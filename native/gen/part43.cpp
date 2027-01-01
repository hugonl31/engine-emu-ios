#include "game.hpp"
// at19 10834
Value f74(double i_9161, double j_9162, double N8_9157, double M7_9158, Value m3_9159) { Globals& G = *now_; 
double a2_9163 = (((i_9161 / N8_9157) * 2.0) * M_PI); double b_9164 = (((j_9162 / M7_9158) - 0.5) * M_PI); double r4_9165 = (truthy(Jmod(j_9162, M7_9158)) ? (0.9 + (0.16 * num(({ const Value t838[] = {add(m3_9159, Value(3.0)), Value(Jmod(i_9161, N8_9157)), Value(j_9162)}; call(G.hash_268, undefined, t838, uint32_t(3)); })))) : 1.0); double x_9166 = (std::cos(b_9164) * std::cos(a2_9163)); double z_9167 = (std::cos(b_9164) * std::sin(a2_9163)); double y_9168 = std::sin(b_9164);
return made(SHAPE(7), {listed({Value((num(m3_9159) * (27.0 + ((17.0 * r4_9165) * x_9166)))), Value((107.0 + ((33.0 * y_9168) * (truthy(Jmod(j_9162, M7_9158)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r4_9165) * z_9167)))}), ({ const Value t839[] = {listed({Value(((num(m3_9159) * x_9166) / 15.0)), Value((y_9168 / 35.0)), Value((z_9167 / 41.0))})}; call(G.n1_412, undefined, t839, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_9167) * (std::fabs(x_9166) + 0.5)) / 1.5)) + ((x_9166 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_9168)))})});
}
// lug 14889
Value f138(Value P15_9499, double x_9500, double r4_9501, double w_9502, Value small11_9503) { Globals& G = *now_; 
(void)({ const Value t1809 = P15_9499; ({ const Value t1810[] = {Value(x_9500), Value(r4_9501), Value(w_9502)}; invoke(t1809, NM(150), SITE(824), t1810, uint32_t(3)); }); });
Value d_9504 = ({ const Value t1811[] = {Value((x_9500 - (w_9502 / 2.0))), Value(0.0), Value((x_9500 + (w_9502 / 2.0))), Value((2.0 * r4_9501)), Value((w_9502 * 0.22))}; call(G.bx3_445, undefined, t1811, uint32_t(5)); });
(void)({ const Value t1812 = P15_9499; ({ const Value t1813[] = {d_9504, TX(154)}; invoke(t1812, NM(129), SITE(825), t1813, uint32_t(2)); }); });
double n3_9505 = (truthy(small11_9503) ? 9.0 : 11.0);
{ double i_9506 = 0.0;
for (; (i_9506 < n3_9505); (i_9506 = (i_9506 + 1.0))) {
{
Value y_9507 = ({ const Value t1815[] = {Value(4.0), Value(((2.0 * r4_9501) - 8.0)), Value((i_9506 / (n3_9505 - 1.0)))}; call(G.I_443, undefined, t1815, uint32_t(3)); }); double k_9508 = (std::cos((((num(y_9507) / r4_9501) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t1816 = P15_9499; ({ const Value t1817[] = {glue({TX(89), Value(((x_9500 - (w_9502 / 2.0)) + 1.0)), TX(1), ({ const Value t1818[] = {Value((num(y_9507) - (k_9508 * 0.2)))}; call(G.N2_442, undefined, t1818, uint32_t(1)); }), TX(69), Value((x_9500 - 1.0)), TX(1), ({ const Value t1819[] = {add(y_9507, Value(k_9508))}; call(G.N2_442, undefined, t1819, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1816, NM(128), SITE(826), t1817, uint32_t(4)); }); });
(void)({ const Value t1820 = P15_9499; ({ const Value t1821[] = {glue({TX(89), Value(((x_9500 + (w_9502 / 2.0)) - 1.0)), TX(1), ({ const Value t1822[] = {Value(((num(y_9507) - (k_9508 * 0.2)) + 3.0))}; call(G.N2_442, undefined, t1822, uint32_t(1)); }), TX(69), Value((x_9500 + 1.0)), TX(1), ({ const Value t1823[] = {add(add(y_9507, Value(k_9508)), Value(3.0))}; call(G.N2_442, undefined, t1823, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1820, NM(128), SITE(827), t1821, uint32_t(4)); }); });
}
} }
(void)({ const Value t1824 = P15_9499; ({ const Value t1825[] = {d_9504, Value(0.0), Value((2.0 * r4_9501)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1824, NM(135), SITE(828), t1825, uint32_t(4)); }); });
return undefined;
}
// at19 16243
Value f150(double i_9566, Value shut3_9560, Value p_9559, Value n3_9561) { 
return (truthy(shut3_9560) ? element(p_9559, Jmod(num(add(Value(i_9566), n3_9561)), num(n3_9561))) : element(p_9559, i_9566));
}
// function 23624
Value w262(const Call& c) { (void)c;     Value x_10517 = c[0]; 
return (truthy(({ const Value t3684[] = {x_10517}; call(global(NM(344), SITE(1893)), undefined, t3684, uint32_t(1)); })) ? x_10517 : Value(num(x_10517)));
}
// function 23857
Value w279(const Call& c) { (void)c;   const Value b_10639 = c.fn->held_()[0]; const Value c2_10640 = c.fn->held_()[1]; const Value a2_10638 = c.fn->held_()[2]; const double t_10637 = num(c.fn->held_()[3]); const Value d_10641 = c.fn->held_()[4];  Value j_10642 = c[0]; 
return Value((0.5 * ({ double t3871 = ({ double t3867 = ({ double t3863 = (2.0 * num(element(b_10639, j_10642))); (t3863 + (({ Value t3862 = element(c2_10640, j_10642); (num(t3862) - num(element(a2_10638, j_10642))); }) * t_10637)); }); (t3867 + ((({ double t3866 = ({ double t3865 = ({ double t3864 = (2.0 * num(element(a2_10638, j_10642))); (t3864 - (5.0 * num(element(b_10639, j_10642)))); }); (t3865 + (4.0 * num(element(c2_10640, j_10642)))); }); (t3866 - num(element(d_10641, j_10642))); }) * t_10637) * t_10637)); }); (t3871 + (num(({ double t3870 = ({ double t3869 = ({ double t3868 = (3.0 * num(element(b_10639, j_10642))); (t3868 - num(element(a2_10638, j_10642))); }); (t3869 - (3.0 * num(element(c2_10640, j_10642)))); }); add(Value(t3870), element(d_10641, j_10642)); })) * Jpow(t_10637, 3.0))); })));
}
// function 25217
Value w356(const Call& c) { (void)c;   const Value ctx_10712 = c.fn->held_()[0]; const Value rgb12_10750 = c.fn->held_()[1]; const Value base11_10740 = c.fn->held_()[2]; const double fin2_10727 = num(c.fn->held_()[3]); const double u_10738 = num(c.fn->held_()[4]);  Value q2_11099 = c[0]; 
return f323(q2_11099, 1.0, ctx_10712, rgb12_10750, base11_10740, fin2_10727, u_10738);
}
// function 37314
Value w372(const Call& c) { (void)c;     const Value t5784 = listOf(c[0]); Value x_11217 = element(t5784, 0.0); Value y_11218 = element(t5784, 1.0); Value n3_11219 = c[1]; 
return ({ Value t5790 = add(({ Value t5787 = (truthy(n3_11219) ? TX(473) : TX(89)); add(t5787, ({ const Value t5785 = x_11217; ({ const Value t5786[] = {Value(2.0)}; invoke(t5785, NM(437), SITE(3484), t5786, uint32_t(1)); }); })); }), TX(1)); add(t5790, ({ const Value t5788 = y_11218; ({ const Value t5789[] = {Value(2.0)}; invoke(t5788, NM(437), SITE(3485), t5789, uint32_t(1)); }); })); });
}
// disc 39660
Value w487(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11875 = c.fn->held_()[0]; const Value X_11886 = c.fn->held_()[1]; const Value Y_11887 = c.fn->held_()[2]; const double m3_11880 = num(c.fn->held_()[3]); const Value col_11891 = c.fn->held_()[4]; const bool edge7_11889 = truthy(c.fn->held_()[5]); const Value ink2_11884 = c.fn->held_()[6]; const double w0_11888 = num(c.fn->held_()[7]); const Value x_11882 = c.fn->held_()[8]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11881 = c.fn->held_()[10]; const double y_11883 = num(c.fn->held_()[11]); const Value mat5_11885 = c.fn->held_()[12];  Value a2_11924 = c[0]; Value b_11925 = c[1]; Value r4_11926 = c[2]; Value q2_11927 = c[3]; Value t6762 = c[4]; if (t6762.undef()) t6762 = Value(true); Value s2_11928 = t6762; 
(void)({ const Value t6763 = c2_11875; invoke(t6763, NM(119), SITE(4230), nullptr, uint32_t(0)); });
(void)({ const Value t6764 = c2_11875; ({ const Value t6765[] = {f478(a2_11924, x_11882, ox_11892, m3_11880, dir_11881), Value(f479(b_11925, y_11883, m3_11880)), Value(Jmax(0.6, (num(r4_11926) * m3_11880))), Value(0.0), Value(G.TAU8_1155)}; invoke(t6764, NM(275), SITE(4231), t6765, uint32_t(5)); }); });
if (truthy(q2_11927)) {
{
(void)({ const Value t6766 = f480(q2_11927, mat5_11885); set(c2_11875, NM(27), t6766, SITE(4232)); t6766; });
(void)({ const Value t6767 = c2_11875; invoke(t6767, NM(204), SITE(4233), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6768 = s2_11928; !truthy(t6768) ? t6768 : Value((edge7_11889 || !truthy(q2_11927))); }))) {
{
(void)({ const Value t6769 = ink2_11884; set(c2_11875, NM(289), t6769, SITE(4234)); t6769; });
(void)({ const double t6770 = w0_11888; set(c2_11875, NM(290), Value(t6770), SITE(4235)); t6770; });
(void)({ const Value t6771 = c2_11875; invoke(t6771, NM(291), SITE(4236), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// chimney3 46435
Value f636(Value form2_13218, Value r4_13201, Value P15_13202, Value w_13208, double H7_13212, bool behind6_13219, Value o_13199) { 
if ((!equal(form2_13218, TX(606)) && less(({ const Value t9706[] = {Value(5.0)}; call(r4_13201, undefined, t9706, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t9707 = P15_13202; ({ const Value t9708[] = {Value((num(w_13208) * (less(({ const Value t9711[] = {Value(19.0)}; call(r4_13201, undefined, t9711, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t9709[] = {Value(6.0)}; call(r4_13201, undefined, t9709, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t9710[] = {Value(6.0)}; call(r4_13201, undefined, t9710, uint32_t(1)); }))))))), Value((H7_13212 + (behind6_13219 ? (num(w_13208) * 0.2) : Jmin(2.2, (truthy(get(o_13199, NM(654), SITE(6029))) ? (num(get(o_13199, NM(654), SITE(6028))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_13219 ? (2.4 + (num(w_13208) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t9707, NM(476), SITE(6030), t9708, uint32_t(5)); }); });
}
return undefined;
}
// hard 48488
Value w662(const Call& c) { (void)c;   const Value F6_13368 = c.fn->held_()[0]; const Value d_13363 = c.fn->held_()[1]; Box* x_13372 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* side8_13374 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13371 = num(c.fn->held_()[4]); Box* over25_13375 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13369 = c.fn->held_()[6]; Box* psi_13373 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13364 = c.fn->held_()[8]; const Value turn8_13365 = c.fn->held_()[9]; const Value calm2_13370 = c.fn->held_()[10];   
(void)f660(get(F6_13368, NM(617), SITE(6145)), d_13363, x_13372);
(void)({ double t9902 = ({ Value t9901 = f659(1.0, 1.45, d_13363); (num(t9901) * num(get(F6_13368, NM(319), SITE(6146)))); }); f657(t9902, f659(0.8, 1.5, d_13363), 0.0, F6_13368, side8_13374, d_13363, x_13372, stop2_13371, over25_13375, arcs_13369, psi_13373, L5_13364, turn8_13365, calm2_13370); });
(void)f660(get(F6_13368, NM(359), SITE(6147)), d_13363, x_13372);
return undefined;
}
// houses 49600
Value f841(Value c2_14291, Value q2_14292, Value T6_14293, Value k_14294) { Globals& G = *now_; 
if (truthy(({ const Value t11329 = ({ const Value t11328 = ({ const Value t11327 = ({ const Value t11326 = get(q2_14292, NM(162), SITE(7179)); truthy(t11326) ? t11326 : get(q2_14292, NM(795), SITE(7180)); }); truthy(t11327) ? t11327 : get(q2_14292, NM(294), SITE(7181)); }); truthy(t11328) ? t11328 : Value(isIn(k_14294, G.RIDER_1570)); }); truthy(t11329) ? t11329 : Value(equal(k_14294, TX(651))); }))) {
return undefined;
}
Value sill3_14295 = ({ const Value t11331 = ({ const Value t11330 = get(q2_14292, NM(796), SITE(7182)); truthy(t11330) ? t11330 : element(G.SILL_1552, k_14294); }); truthy(t11331) ? t11331 : Value(0.0); });
(void)({ const Value t11333 = ({ const Value t11332[] = {TX(451)}; call(T6_14293, undefined, t11332, uint32_t(1)); }); set(c2_14291, NM(27), t11333, SITE(7183)); t11333; });
(void)({ const Value t11334 = c2_14291; invoke(t11334, NM(119), SITE(7184), nullptr, uint32_t(0)); });
for (Walk t11335(get(q2_14292, NM(4), SITE(7185))); t11335.next();) { const Value t11336 = listOf(t11335.now()); Value x_14296 = element(t11336, 0.0); Value r4_14297 = element(t11336, 1.0);
{
Value R6_14298 = add(r4_14297, ({ const Value t11337 = get(q2_14292, NM(797), SITE(7186)); !t11337.none() ? t11337 : Value(0.13); })); Value y_14299 = add(r4_14297, Value(0.03)); double u_14300 = std::asin(num(({ const Value t11338[] = {Value(0.9), Value((num(({ const Value t11339[] = {Value(0.0), Value((num(sill3_14295) - num(y_14299)))}; call(G.max_1536, undefined, t11339, uint32_t(2)); })) / num(R6_14298)))}; call(G.min_1535, undefined, t11338, uint32_t(2)); })));
(void)({ const Value t11340 = c2_14291; ({ const Value t11341[] = {add(x_14296, Value((num(R6_14298) * num(({ const Value t11342[] = {Value(u_14300)}; call(G.cos_1540, undefined, t11342, uint32_t(1)); }))))), add(y_14299, Value((num(R6_14298) * num(({ const Value t11343[] = {Value(u_14300)}; call(G.sin_1539, undefined, t11343, uint32_t(1)); })))))}; invoke(t11340, NM(326), SITE(7187), t11341, uint32_t(2)); }); });
(void)({ const Value t11344 = c2_14291; ({ const Value t11345[] = {x_14296, y_14299, R6_14298, Value(u_14300), Value((M_PI - u_14300))}; invoke(t11344, NM(275), SITE(7188), t11345, uint32_t(5)); }); });
(void)({ const Value t11346 = c2_14291; invoke(t11346, NM(277), SITE(7189), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11347 = sill3_14295; !truthy(t11347) ? t11347 : Value(equal(lengthOf(get(q2_14292, NM(4), SITE(7190)), SITE(7191)), Value(2.0))); }))) {
{
const Value t11348 = listOf(get(q2_14292, NM(4), SITE(7192))); Value a2_14301 = element(t11348, 0.0); Value b_14302 = element(t11348, 1.0);
(void)({ const Value t11349 = c2_14291; ({ const Value t11350[] = {element(a2_14301, 0.0), Value((num(sill3_14295) - 0.06)), Value(({ Value t11351 = element(b_14302, 0.0); (num(t11351) - num(element(a2_14301, 0.0))); })), Value(0.16)}; invoke(t11349, NM(120), SITE(7193), t11350, uint32_t(4)); }); });
}
}
(void)({ const Value t11352 = c2_14291; invoke(t11352, NM(204), SITE(7194), nullptr, uint32_t(0)); });
return undefined;
}
// rect 57284
Value f963(Value a2_15335, Value b_15336, double W9_15337, double H7_15338, Value col_15339, Value ink2_15340, Value area6_15323) { if (missing(ink2_15340)) ink2_15340 = Value(true); 
return ({ const Value t13836[] = {listed({listed({a2_15335, b_15336}), listed({add(a2_15335, Value(W9_15337)), b_15336}), listed({add(a2_15335, Value(W9_15337)), add(b_15336, Value(H7_15338))}), listed({a2_15335, add(b_15336, Value(H7_15338))})}), col_15339, ink2_15340}; call(area6_15323, undefined, t13836, uint32_t(3)); });
}
// tyre 57663
Value w1056(const Call& c) { (void)c;   const Value disc2_15324 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3];   
(void)({ const Value t14292[] = {add(x_15328, Value(0.06)), Value((num(y_15329) - 0.1)), Value(0.31), ({ const Value t14293[] = {TX(892)}; call(tint4_15320, undefined, t14293, uint32_t(1)); })}; call(disc2_15324, undefined, t14292, uint32_t(4)); });
(void)({ const Value t14294[] = {add(x_15328, Value(0.06)), Value((num(y_15329) - 0.1)), Value(0.16), ({ const Value t14295[] = {TX(520)}; call(tint4_15320, undefined, t14295, uint32_t(1)); }), Value(false)}; call(disc2_15324, undefined, t14294, uint32_t(5)); });
return undefined;
}
// monkey 59709
Value f1121(Value c2_15979_p, Value x_15980, Value y_15981, Value m0_15982, Value o_15983, Value q2_15984, double walks2_15985) { Globals& G = *now_; Box* c2_15979 = box(c2_15979_p); 
Value K2_15986 = f1113(c2_15979->v, x_15980, y_15981, m0_15982, o_15983); const Value t16705 = K2_15986; needObject(t16705); Value id_15987 = get(t16705, NM(80), SITE(10613)); Value T6_15988 = get(t16705, NM(790), SITE(10614)); Value base11_15989 = get(t16705, NM(481), SITE(10615)); Value far8_15990 = get(t16705, NM(57), SITE(10616)); Value near15_15991 = get(t16705, NM(450), SITE(10617)); Value fine2_15992 = get(t16705, NM(285), SITE(10618)); Value close3_15993 = get(t16705, NM(1049), SITE(10619)); Value al_15994 = get(t16705, NM(265), SITE(10620)); Value eat_15995 = get(t16705, NM(990), SITE(10621)); Value red_15996 = ({ const Value t16706 = K2_15986; ({ const Value t16707[] = {get(q2_15984, NM(284), SITE(10622))}; invoke(t16706, NM(193), SITE(10623), t16707, uint32_t(1)); }); }); Value skin4_15997 = (truthy(get(q2_15984, NM(1006), SITE(10624))) ? red_15996 : ({ const Value t16708[] = {red_15996, base11_15989, Value(0.12)}; call(G.blend3_1878, undefined, t16708, uint32_t(3)); })); Value hand7_15998 = (truthy(get(q2_15984, NM(1006), SITE(10625))) ? ({ const Value t16709[] = {({ const Value t16710[] = {base11_15989, TX(1022), Value(0.45)}; call(G.blend3_1878, undefined, t16710, uint32_t(3)); }), red_15996, Value(0.3)}; call(G.blend3_1878, undefined, t16709, uint32_t(3)); }) : ({ const Value t16711[] = {red_15996, TX(1023), Value(0.35)}; call(G.blend3_1878, undefined, t16711, uint32_t(3)); })); Value B14_15999 = get(q2_15984, NM(1053), SITE(10626));
(void)({ const Value t16712[] = {q2_15984}; call(G.ready_1935, undefined, t16712, uint32_t(1)); });
Value look7_16000 = (truthy(({ const Value t16715 = get(K2_15986, NM(989), SITE(10628)); truthy(t16715) ? t16715 : Value((less(eat_15995, Value(0.2), 1) && !truthy(get(o_15983, NM(256), SITE(10629))))); })) ? Value(0.0) : ({ const Value t16714 = get(o_15983, NM(256), SITE(10627)); !t16714.none() ? t16714 : ({ const Value t16713[] = {T6_15988, id_15987, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1903, undefined, t16713, uint32_t(8)); }); })); Value itch_16001 = (truthy(({ const Value t16717 = get(K2_15986, NM(989), SITE(10630)); truthy(t16717) ? t16717 : eat_15995; })) ? Value(0.0) : ({ const Value t16716[] = {T6_15988, id_15987, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1903, undefined, t16716, uint32_t(8)); }));
double ph_16002 = (truthy(walks2_15985) ? ({ Value t16719 = ({ const Value t16718 = get(o_15983, NM(496), SITE(10631)); truthy(t16718) ? t16718 : Value(0.0); }); (num(t16719) / G.TAU18_1915); }) : 0.0); Value going2_16003 = ({ const double t16721 = walks2_15985; !truthy(t16721) ? Value(t16721) : Value(({ Value t16720 = get(o_15983, NM(496), SITE(10632)); !equal(t16720, ({ 0.0; undefined; })); })); }); double bob_16004 = (truthy(going2_16003) ? (0.009 * num(({ const Value t16722[] = {Value(((ph_16002 * G.TAU18_1915) * 2.0))}; call(G.sin5_1916, undefined, t16722, uint32_t(1)); }))) : 0.0); Value legs_16005 = Value(array()); Value arms_16006 = Value(array()); Value paws_16007 = Value(array());
Box* N8_16008 = box(undefined); Value turn8_16009 = undefined;
if (truthy(walks2_15985)) {
{
Value e_16019 = eat_15995;
(void)(N8_16008->v = listed({({ const Value t16723[] = {Value(0.258), Value(0.3), e_16019}; call(G.mix3_265, undefined, t16723, uint32_t(3)); }), add(({ const Value t16724[] = {Value(0.4), Value(0.235), e_16019}; call(G.mix3_265, undefined, t16724, uint32_t(3)); }), Value((bob_16004 * 0.6)))}));
(void)(turn8_16009 = Value(((-0.1) - (0.75 * num(e_16019)))));
for (Walk t16725(listed({Value(1.0), Value(0.0)})); t16725.next();) { Value f3_16020 = t16725.now();
{

Value h4_16022 = f1122((truthy(f3_16020) ? 0.5 : 0.0), 0.125, 0.055, going2_16003, f3_16020, ph_16002); Value a2_16023 = f1122((truthy(f3_16020) ? 0.75 : 0.25), 0.125, 0.05, going2_16003, f3_16020, ph_16002); Value H7_16024 = listed({Value(((-0.215) + (truthy(f3_16020) ? 0.025 : 0.0))), Value((0.355 + bob_16004))}); Value A4_16025 = listed({Value((0.195 + (truthy(f3_16020) ? 0.025 : 0.0))), Value(((0.37 + bob_16004) - (num(e_16019) * 0.05)))}); Value F6_16026 = listed({Value((num(({ Value t16726 = element(H7_16024, 0.0); add(t16726, element(h4_16022, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_16022, 1.0))}); Value W9_16027 = listed({add(({ Value t16727 = element(A4_16025, 0.0); add(t16727, element(a2_16023, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_16023, 1.0))}); Value kn_16028 = ({ const Value t16728[] = {element(H7_16024, 0.0), element(H7_16024, 1.0), element(F6_16026, 0.0), element(F6_16026, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1896, undefined, t16728, uint32_t(7)); }); Value el2_16029 = ({ const Value t16729[] = {element(A4_16025, 0.0), element(A4_16025, 1.0), element(W9_16027, 0.0), element(W9_16027, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1896, undefined, t16729, uint32_t(7)); }); double lift6_16030 = (num(element(h4_16022, 1.0)) * 1.6); double l2_16031 = (num(element(a2_16023, 1.0)) * 1.4);
(void)({ const Value t16734 = listed({listed({listed({H7_16024, listed({({ const Value t16730[] = {element(H7_16024, 0.0), element(kn_16028, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16730, uint32_t(3)); }), ({ const Value t16731[] = {element(H7_16024, 1.0), element(kn_16028, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16731, uint32_t(3)); })}), kn_16028, listed({({ const Value t16732[] = {element(kn_16028, 0.0), element(F6_16026, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t16732, uint32_t(3)); }), ({ const Value t16733[] = {element(kn_16028, 1.0), element(F6_16026, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16733, uint32_t(3)); })}), F6_16026}), listed({Value((0.076 * num(B14_15999))), Value((0.062 * num(B14_15999))), Value((0.044 * num(B14_15999))), Value((0.032 * num(B14_15999))), Value((0.019 * num(B14_15999)))})})}); put(legs_16005, f3_16020, t16734); t16734; });
(void)({ const Value t16739 = listed({listed({listed({listed({Value((num(element(A4_16025, 0.0)) - 0.01)), add(element(A4_16025, 1.0), Value(0.02))}), listed({({ const Value t16735[] = {element(A4_16025, 0.0), element(el2_16029, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16735, uint32_t(3)); }), ({ const Value t16736[] = {element(A4_16025, 1.0), element(el2_16029, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16736, uint32_t(3)); })}), el2_16029, listed({({ const Value t16737[] = {element(el2_16029, 0.0), element(W9_16027, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16737, uint32_t(3)); }), ({ const Value t16738[] = {element(el2_16029, 1.0), element(W9_16027, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16738, uint32_t(3)); })}), W9_16027}), listed({Value((0.06 * num(B14_15999))), Value((0.046 * num(B14_15999))), Value((0.036 * num(B14_15999))), Value((0.029 * num(B14_15999))), Value((0.017 * num(B14_15999)))})})}); put(arms_16006, f3_16020, t16739); t16739; });
(void)({ const Value t16743 = listed({listed({listed({Value((num(element(F6_16026, 0.0)) - 0.024)), Value((num(element(F6_16026, 1.0)) - 0.024))}), listed({add(element(F6_16026, 0.0), Value(0.02)), Value(((num(element(F6_16026, 1.0)) - 0.024) - (lift6_16030 * 0.2)))}), listed({add(element(F6_16026, 0.0), Value(0.072)), ({ const Value t16740[] = {Value(0.011), Value(((num(element(F6_16026, 1.0)) - 0.031) - lift6_16030))}; call(G.max5_1918, undefined, t16740, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_16027, 0.0)) - 0.008)), Value((num(element(W9_16027, 1.0)) - 0.012))}), listed({add(element(W9_16027, 0.0), Value(0.024)), ({ const Value t16741[] = {Value(0.012), Value((num(element(W9_16027, 1.0)) - 0.02))}; call(G.max5_1918, undefined, t16741, uint32_t(2)); })}), listed({add(element(W9_16027, 0.0), Value(0.056)), ({ const Value t16742[] = {Value(0.01), Value(((num(element(W9_16027, 1.0)) - 0.025) - l2_16031))}; call(G.max5_1918, undefined, t16742, uint32_t(2)); })})})}); put(paws_16007, f3_16020, t16743); t16743; });
}
}
}
} else {
{
(void)(N8_16008->v = listed({Value(0.03), Value((0.438 + (truthy(near15_15991) ? (0.004 * num(({ const Value t16744[] = {add(Value((num(T6_15988) * 1.7)), id_15987)}; call(G.sin5_1916, undefined, t16744, uint32_t(1)); }))) : 0.0)))}));
(void)(turn8_16009 = Value(((-0.12) * num(eat_15995))));
double s2_16039 = (truthy(eat_15995) ? (num(eat_15995) * num(({ const Value t16745[] = {({ const Value t16746[] = {add(Value((num(T6_15988) * 1.25)), id_15987)}; call(G.sin5_1916, undefined, t16746, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t16745, uint32_t(3)); }))) : 0.0);
for (Walk t16747(listed({Value(1.0), Value(0.0)})); t16747.next();) { Value f3_16040 = t16747.now();
{
double d_16041 = (truthy(f3_16040) ? 0.045 : 0.0); Value H7_16042 = listed({Value(((-0.09) + d_16041)), Value(0.105)}); Value kn_16043 = listed({Value((0.13 + d_16041)), Value((0.262 + (truthy(f3_16040) ? 0.012 : 0.0)))}); Value F6_16044 = listed({Value((0.088 + d_16041)), Value(0.045)}); Value A4_16045 = listed({Value((0.022 + (d_16041 * 0.6))), Value(0.375)});
Value W9_16046 = listed({Value((0.165 + d_16041)), Value((0.292 + (truthy(f3_16040) ? 0.012 : 0.0)))}); Value tip2_16047 = listed({Value((0.206 + d_16041)), Value(0.246)});
if (!truthy(f3_16040)) {
{
Value to2_16049 = (truthy(eat_15995) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_16050 = (truthy(eat_15995) ? Value(s2_16039) : itch_16001);
(void)(W9_16046 = listed({({ const Value t16748[] = {element(W9_16046, 0.0), element(to2_16049, 0.0), k_16050}; call(G.mix3_265, undefined, t16748, uint32_t(3)); }), ({ Value t16751 = ({ const Value t16749[] = {element(W9_16046, 1.0), element(to2_16049, 1.0), k_16050}; call(G.mix3_265, undefined, t16749, uint32_t(3)); }); add(t16751, Value((truthy(itch_16001) ? ((0.014 * num(({ const Value t16750[] = {Value((num(T6_15988) * 34.0))}; call(G.sin5_1916, undefined, t16750, uint32_t(1)); }))) * num(itch_16001)) : 0.0))); })}));
(void)(tip2_16047 = listed({({ const Value t16752[] = {element(tip2_16047, 0.0), ({ Value t16753 = element(to2_16049, 0.0); add(t16753, Value((truthy(eat_15995) ? 0.042 : 0.012))); }), k_16050}; call(G.mix3_265, undefined, t16752, uint32_t(3)); }), ({ Value t16757 = ({ const Value t16754[] = {element(tip2_16047, 1.0), ({ Value t16755 = element(to2_16049, 1.0); add(t16755, Value((truthy(eat_15995) ? 0.016 : 0.04))); }), k_16050}; call(G.mix3_265, undefined, t16754, uint32_t(3)); }); add(t16757, Value((truthy(itch_16001) ? ((0.018 * num(({ const Value t16756[] = {Value((num(T6_15988) * 34.0))}; call(G.sin5_1916, undefined, t16756, uint32_t(1)); }))) * num(itch_16001)) : 0.0))); })}));
}
}
Value el2_16048 = ({ const Value t16758[] = {element(A4_16045, 0.0), element(A4_16045, 1.0), element(W9_16046, 0.0), element(W9_16046, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1896, undefined, t16758, uint32_t(7)); });
(void)({ const Value t16763 = listed({listed({listed({H7_16042, listed({({ const Value t16759[] = {element(H7_16042, 0.0), element(kn_16043, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16759, uint32_t(3)); }), ({ const Value t16760[] = {element(H7_16042, 1.0), element(kn_16043, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16760, uint32_t(3)); })}), kn_16043}), listed({Value((0.085 * num(B14_15999))), Value((0.07 * num(B14_15999))), Value((0.044 * num(B14_15999)))})}), listed({listed({listed({Value((num(element(kn_16043, 0.0)) - 0.02)), add(element(kn_16043, 1.0), Value(0.008))}), listed({add(element(kn_16043, 0.0), Value(0.004)), Value((num(element(kn_16043, 1.0)) - 0.03))}), listed({add(({ const Value t16761[] = {element(kn_16043, 0.0), element(F6_16044, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16761, uint32_t(3)); }), Value(0.006)), ({ const Value t16762[] = {element(kn_16043, 1.0), element(F6_16044, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16762, uint32_t(3)); })}), F6_16044}), listed({Value((0.03 * num(B14_15999))), Value((0.042 * num(B14_15999))), Value((0.034 * num(B14_15999))), Value((0.02 * num(B14_15999)))})})}); put(legs_16005, f3_16040, t16763); t16763; });
(void)({ const Value t16768 = listed({listed({listed({A4_16045, listed({({ const Value t16764[] = {element(A4_16045, 0.0), element(el2_16048, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16764, uint32_t(3)); }), ({ const Value t16765[] = {element(A4_16045, 1.0), element(el2_16048, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16765, uint32_t(3)); })}), el2_16048, listed({({ const Value t16766[] = {element(el2_16048, 0.0), element(W9_16046, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16766, uint32_t(3)); }), ({ const Value t16767[] = {element(el2_16048, 1.0), element(W9_16046, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16767, uint32_t(3)); })}), W9_16046}), listed({Value((0.054 * num(B14_15999))), Value((0.046 * num(B14_15999))), Value((0.038 * num(B14_15999))), Value((0.031 * num(B14_15999))), Value((0.017 * num(B14_15999)))})})}); put(arms_16006, f3_16040, t16768); t16768; });
(void)({ const Value t16771 = listed({listed({listed({Value((num(element(F6_16044, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_16044, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_16044, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_16046, listed({({ const Value t16769[] = {element(W9_16046, 0.0), element(tip2_16047, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16769, uint32_t(3)); }), add(({ const Value t16770[] = {element(W9_16046, 1.0), element(tip2_16047, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16770, uint32_t(3)); }), Value(0.006))}), tip2_16047})}); put(paws_16007, f3_16040, t16771); t16771; });
}
}
}
}

if (truthy(({ const Value t16772 = fine2_15992; truthy(t16772) ? t16772 : get(q2_15984, NM(394), SITE(10633)); }))) {
{
(void)({ const Value t16773 = c2_15979->v; invoke(t16773, NM(119), SITE(10634), nullptr, uint32_t(0)); });
double s2_16055 = (0.05 * num(({ const Value t16774[] = {add(Value((num(({ const Value t16775 = get(o_15983, NM(983), SITE(10635)); truthy(t16775) ? t16775 : T6_15988; })) * 1.1)), id_15987)}; call(G.sin5_1916, undefined, t16774, uint32_t(1)); })));
if (!truthy(get(q2_15984, NM(394), SITE(10636)))) {
{
if (truthy(walks2_15985)) {
(void)({ Value t16776 = c2_15979->v; Value t16777 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_16055 * 0.3)))})}); f1060(t16776, t16777, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t16778 = c2_15979->v; Value t16779 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f1060(t16778, t16779, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_15985)) {
(void)({ Value t16780 = c2_15979->v; Value t16781 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_16055)), Value(0.69)}), listed({Value(((-0.44) + (s2_16055 * 1.6))), Value(0.765)})}); f1060(t16780, t16781, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t16782 = c2_15979->v; Value t16783 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_16055 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_16055))})}); f1060(t16782, t16783, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t16784 = K2_15986; invoke(t16784, NM(48), SITE(10637), nullptr, uint32_t(0)); });
(void)({ const Value t16785 = K2_15986; ({ const Value t16786[] = {(truthy(get(q2_15984, NM(1006), SITE(10638))) ? base11_15989 : ({ const Value t16787[] = {base11_15989, TX(911), Value(0.12)}; call(G.blend3_1878, undefined, t16787, uint32_t(3)); }))}; invoke(t16785, NM(204), SITE(10639), t16786, uint32_t(1)); }); });
}
}
(void)({ const Value t16788 = c2_15979->v; invoke(t16788, NM(119), SITE(10640), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16005, 1.0), c2_15979);
(void)f1123(element(arms_16006, 1.0), c2_15979);
(void)({ const Value t16789 = K2_15986; invoke(t16789, NM(48), SITE(10641), nullptr, uint32_t(0)); });
(void)({ const Value t16790 = K2_15986; ({ const Value t16791[] = {far8_15990}; invoke(t16790, NM(204), SITE(10642), t16791, uint32_t(1)); }); });
if (truthy(fine2_15992)) {
(void)f1124(1.0, c2_15979, paws_16007, K2_15986, hand7_15998);
}

Value body3_16013 = (truthy(walks2_15985) ? get(q2_15984, NM(997), SITE(10643)) : get(q2_15984, NM(846), SITE(10644)));
if (truthy(fine2_15992)) {
{
(void)({ Value t16793 = c2_15979->v; ({ const double t16792 = (num(al_15994) * num(get(K2_15986, NM(452), SITE(10645)))); set(t16793, NM(30), Value(t16792), SITE(10646)); t16792; }); });
(void)({ Value t16795 = c2_15979->v; ({ const Value t16794 = get(K2_15986, NM(49), SITE(10647)); set(t16795, NM(289), t16794, SITE(10648)); t16794; }); });
(void)({ Value t16797 = c2_15979->v; ({ const double t16796 = (num(get(K2_15986, NM(1048), SITE(10649))) * 2.0); set(t16797, NM(290), Value(t16796), SITE(10650)); t16796; }); });
if (truthy(bob_16004)) {
(void)({ const Value t16798 = c2_15979->v; ({ const Value t16799[] = {Value(0.0), Value(bob_16004)}; invoke(t16798, NM(187), SITE(10651), t16799, uint32_t(2)); }); });
}
(void)({ const Value t16800 = c2_15979->v; ({ const Value t16801[] = {body3_16013}; invoke(t16800, NM(291), SITE(10652), t16801, uint32_t(1)); }); });
if (truthy(bob_16004)) {
(void)({ const Value t16802 = c2_15979->v; ({ const Value t16803[] = {Value(0.0), Value((-bob_16004))}; invoke(t16802, NM(187), SITE(10653), t16803, uint32_t(2)); }); });
}
(void)({ const Value t16804 = al_15994; set(c2_15979->v, NM(30), t16804, SITE(10654)); t16804; });
(void)({ const Value t16805 = c2_15979->v; invoke(t16805, NM(119), SITE(10655), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16005, 0.0), c2_15979);
if (truthy(walks2_15985)) {
(void)f1123(element(arms_16006, 0.0), c2_15979);
}
(void)({ const Value t16806 = K2_15986; invoke(t16806, NM(48), SITE(10656), nullptr, uint32_t(0)); });
(void)f1125(c2_15979, walks2_15985, bob_16004, eat_15995, N8_16008, B14_15999);
(void)({ const Value t16807 = K2_15986; invoke(t16807, NM(48), SITE(10657), nullptr, uint32_t(0)); });
}
}
Box* A3_16014 = box(al_15994);

if (truthy(bob_16004)) {
(void)({ const Value t16808 = c2_15979->v; ({ const Value t16809[] = {Value(0.0), Value(bob_16004)}; invoke(t16808, NM(187), SITE(10658), t16809, uint32_t(2)); }); });
}
(void)({ Value t16810 = add(TX(74), Value(walks2_15985)); Value t16811 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f1126(t16810, t16811, Value(function(w1128, "", 0, {base11_15989, Value(reinterpret_cast<uint64_t>(c2_15979), 0), body3_16013, fine2_15992, Value(walks2_15985)}, 2)), c2_15979, q2_15984, base11_15989, fine2_15992, near15_15991, close3_15993, al_15994, A3_16014, K2_15986); });
if (truthy(bob_16004)) {
(void)({ const Value t16812 = c2_15979->v; ({ const Value t16813[] = {Value(0.0), Value((-bob_16004))}; invoke(t16812, NM(187), SITE(10659), t16813, uint32_t(2)); }); });
}
if (truthy(({ const Value t16815 = ({ const Value t16814 = get(q2_15984, NM(1006), SITE(10660)); !truthy(t16814) ? t16814 : fine2_15992; }); !truthy(t16815) ? t16815 : Value(walks2_15985); }))) {
{
(void)({ const Value t16816 = c2_15979->v; invoke(t16816, NM(119), SITE(10661), nullptr, uint32_t(0)); });
(void)({ const Value t16817 = c2_15979->v; ({ const Value t16818[] = {Value((-0.318)), Value((0.372 + bob_16004)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t16817, NM(324), SITE(10662), t16818, uint32_t(7)); }); });
(void)({ const Value t16819 = K2_15986; ({ const Value t16820[] = {({ const Value t16821[] = {red_15996, base11_15989, Value(0.25)}; call(G.blend3_1878, undefined, t16821, uint32_t(3)); })}; invoke(t16819, NM(204), SITE(10663), t16820, uint32_t(1)); }); });
}
}
(void)({ const Value t16822 = c2_15979->v; invoke(t16822, NM(119), SITE(10664), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16005, 0.0), c2_15979);
if (truthy(walks2_15985)) {
(void)f1123(element(arms_16006, 0.0), c2_15979);
}
(void)({ const Value t16823 = K2_15986; ({ const Value t16824[] = {base11_15989}; invoke(t16823, NM(204), SITE(10665), t16824, uint32_t(1)); }); });
if (truthy(fine2_15992)) {
(void)({ const Value t16825 = K2_15986; ({ const Value t16826[] = {Value((truthy(walks2_15985) ? 0.42 : 0.34)), Value(0.3)}; invoke(t16825, NM(1052), SITE(10666), t16826, uint32_t(2)); }); });
}
if (truthy(close3_15993)) {
{
(void)({ const Value t16827 = c2_15979->v; invoke(t16827, NM(119), SITE(10667), nullptr, uint32_t(0)); });
if (truthy(walks2_15985)) {
{
(void)({ const Value t16828 = c2_15979->v; ({ const Value t16829[] = {Value((-0.13)), Value((0.3 + bob_16004))}; invoke(t16828, NM(326), SITE(10668), t16829, uint32_t(2)); }); });
(void)({ const Value t16830 = c2_15979->v; ({ const Value t16831[] = {Value((-0.115)), Value((0.38 + bob_16004)), Value((-0.17)), Value((0.42 + bob_16004))}; invoke(t16830, NM(327), SITE(10669), t16831, uint32_t(4)); }); });
(void)({ const Value t16832 = c2_15979->v; ({ const Value t16833[] = {Value(0.125), Value((0.3 + bob_16004))}; invoke(t16832, NM(326), SITE(10670), t16833, uint32_t(2)); }); });
(void)({ const Value t16834 = c2_15979->v; ({ const Value t16835[] = {Value(0.115), Value((0.38 + bob_16004)), Value(0.16), Value((0.43 + bob_16004))}; invoke(t16834, NM(327), SITE(10671), t16835, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t16836 = c2_15979->v; ({ const Value t16837[] = {Value((-0.165)), Value(0.17)}; invoke(t16836, NM(326), SITE(10672), t16837, uint32_t(2)); }); });
(void)({ const Value t16838 = c2_15979->v; ({ const Value t16839[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t16838, NM(327), SITE(10673), t16839, uint32_t(4)); }); });
(void)({ const Value t16840 = c2_15979->v; ({ const Value t16841[] = {Value(0.02), Value(0.1)}; invoke(t16840, NM(326), SITE(10674), t16841, uint32_t(2)); }); });
(void)({ const Value t16842 = c2_15979->v; ({ const Value t16843[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t16842, NM(327), SITE(10675), t16843, uint32_t(4)); }); });
}
}
(void)({ const Value t16844 = K2_15986; ({ const Value t16845[] = {TX(1024), Value(0.006)}; invoke(t16844, NM(451), SITE(10676), t16845, uint32_t(2)); }); });
}
}
(void)f1125(c2_15979, walks2_15985, bob_16004, eat_15995, N8_16008, B14_15999);
(void)({ const Value t16846 = K2_15986; ({ const Value t16847[] = {base11_15989}; invoke(t16846, NM(204), SITE(10677), t16847, uint32_t(1)); }); });
if (truthy(fine2_15992)) {
(void)f1124(0.0, c2_15979, paws_16007, K2_15986, hand7_15998);
}
bool front7_16016 = less(look7_16000, Value(0.5), 1); double sq_16017 = (less(look7_16000, Value(0.0), 1) ? (front7_16016 ? (0.55 + ((0.45 * (num(look7_16000) - 0.5)) * 2.0)) : (1.0 - (num(look7_16000) * 0.8))) : 1.0); double hs_16018 = ({ double t16848 = (truthy(get(K2_15986, NM(1050), SITE(10678))) ? 1.24 : 1.0); (t16848 * (truthy(get(q2_15984, NM(1006), SITE(10679))) ? 1.06 : 1.04)); });
(void)({ const Value t16849 = c2_15979->v; invoke(t16849, NM(35), SITE(10680), nullptr, uint32_t(0)); });
(void)({ const Value t16850 = c2_15979->v; ({ const Value t16851[] = {element(N8_16008->v, 0.0), element(N8_16008->v, 1.0)}; invoke(t16850, NM(187), SITE(10681), t16851, uint32_t(2)); }); });
if (front7_16016) {
(void)({ const Value t16852 = c2_15979->v; ({ const Value t16853[] = {Value(0.022), Value(0.0)}; invoke(t16852, NM(187), SITE(10682), t16853, uint32_t(2)); }); });
} else {
(void)({ const Value t16854 = c2_15979->v; ({ const Value t16855[] = {turn8_16009}; invoke(t16854, NM(279), SITE(10683), t16855, uint32_t(1)); }); });
}
(void)({ const Value t16856 = c2_15979->v; ({ const Value t16857[] = {Value((hs_16018 * sq_16017)), Value(hs_16018)}; invoke(t16856, NM(188), SITE(10684), t16857, uint32_t(2)); }); });
if (front7_16016) {
(void)f1130(c2_15979->v, K2_15986, q2_15984, skin4_15997, base11_15989);
} else {
{
(void)({ Value t16859 = ({ Value t16858 = add(TX(975), skin4_15997); add(t16858, get(K2_15986, NM(49), SITE(10685))); }); Value t16860 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f1126(t16859, t16860, Value(function(w1129, "", 0, {q2_15984, Value(reinterpret_cast<uint64_t>(A3_16014), 0), K2_15986, Value(reinterpret_cast<uint64_t>(c2_15979), 0), fine2_15992, base11_15989, m0_15982, skin4_15997, near15_15991}, 2)), c2_15979, q2_15984, base11_15989, fine2_15992, near15_15991, close3_15993, al_15994, A3_16014, K2_15986); });
(void)({ const Value t16861 = K2_15986; ({ const Value t16862[] = {Value(0.074), Value(0.1), Value(0.0098), TX(1025)}; invoke(t16861, NM(287), SITE(10686), t16862, uint32_t(4)); }); });
if (truthy(near15_15991)) {
{
(void)({ const Value t16863 = c2_15979->v; invoke(t16863, NM(119), SITE(10687), nullptr, uint32_t(0)); });
(void)({ const Value t16864 = c2_15979->v; ({ const Value t16865[] = {Value(0.121), Value(0.056)}; invoke(t16864, NM(326), SITE(10688), t16865, uint32_t(2)); }); });
(void)({ const Value t16866 = c2_15979->v; ({ const Value t16867[] = {Value(0.114), Value(0.05)}; invoke(t16866, NM(276), SITE(10689), t16867, uint32_t(2)); }); });
(void)({ const Value t16868 = K2_15986; ({ const Value t16869[] = {TX(1026), Value(0.006)}; invoke(t16868, NM(451), SITE(10690), t16869, uint32_t(2)); }); });
double op_16065 = (truthy(eat_15995) ? (0.006 * num(add(Value(1.0), ({ const Value t16870[] = {Value((num(T6_15988) * 9.0))}; call(G.sin5_1916, undefined, t16870, uint32_t(1)); })))) : 0.0);
(void)({ const Value t16871 = c2_15979->v; invoke(t16871, NM(119), SITE(10691), nullptr, uint32_t(0)); });
(void)({ const Value t16872 = c2_15979->v; ({ const Value t16873[] = {Value((truthy(get(q2_15984, NM(1006), SITE(10692))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t16872, NM(326), SITE(10693), t16873, uint32_t(2)); }); });
(void)({ const Value t16874 = c2_15979->v; ({ const Value t16875[] = {Value(0.108), Value((0.013 - op_16065)), Value(0.088), Value(0.023)}; invoke(t16874, NM(327), SITE(10694), t16875, uint32_t(4)); }); });
(void)({ const Value t16876 = K2_15986; ({ const Value t16877[] = {TX(1027), Value(0.0055)}; invoke(t16876, NM(451), SITE(10695), t16877, uint32_t(2)); }); });
(void)({ const Value t16878 = c2_15979->v; invoke(t16878, NM(119), SITE(10696), nullptr, uint32_t(0)); });
(void)({ const Value t16879 = c2_15979->v; ({ const Value t16880[] = {Value(0.087), Value(0.088)}; invoke(t16879, NM(326), SITE(10697), t16880, uint32_t(2)); }); });
(void)({ const Value t16881 = c2_15979->v; ({ const Value t16882[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t16881, NM(327), SITE(10698), t16882, uint32_t(4)); }); });
(void)({ const Value t16883 = K2_15986; ({ const Value t16884[] = {TX(1028), Value(0.005)}; invoke(t16883, NM(451), SITE(10699), t16884, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t16885 = c2_15979->v; invoke(t16885, NM(40), SITE(10700), nullptr, uint32_t(0)); });
if (!truthy(walks2_15985)) {
{
(void)({ const Value t16886 = c2_15979->v; invoke(t16886, NM(119), SITE(10701), nullptr, uint32_t(0)); });
(void)f1123(element(arms_16006, 0.0), c2_15979);
(void)({ const Value t16887 = K2_15986; invoke(t16887, NM(48), SITE(10702), nullptr, uint32_t(0)); });
(void)({ const Value t16888 = K2_15986; ({ const Value t16889[] = {base11_15989}; invoke(t16888, NM(204), SITE(10703), t16889, uint32_t(1)); }); });
(void)({ const Value t16890 = K2_15986; ({ const Value t16891[] = {Value(0.4), Value(0.22)}; invoke(t16890, NM(1052), SITE(10704), t16891, uint32_t(2)); }); });
if (truthy(fine2_15992)) {
{
(void)({ const Value t16892 = c2_15979->v; invoke(t16892, NM(119), SITE(10705), nullptr, uint32_t(0)); });
(void)({ Value t16893 = c2_15979->v; Value t16894 = element(element(paws_16007, 0.0), 1.0); f1060(t16893, t16894, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t16895 = K2_15986; ({ const Value t16896[] = {hand7_15998}; invoke(t16895, NM(204), SITE(10706), t16896, uint32_t(1)); }); });
if (truthy(({ const bool t16897 = less(eat_15995, Value(0.3), 1); !t16897 ? Value(t16897) : near15_15991; }))) {
{
Value t_16066 = element(element(element(paws_16007, 0.0), 1.0), 2.0);
(void)({ const Value t16898 = c2_15979->v; invoke(t16898, NM(119), SITE(10707), nullptr, uint32_t(0)); });
(void)({ const Value t16899 = c2_15979->v; ({ const Value t16900[] = {add(element(t_16066, 0.0), Value(0.004)), add(element(t_16066, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_1915)}; invoke(t16899, NM(275), SITE(10708), t16900, uint32_t(5)); }); });
(void)({ const Value t16901 = K2_15986; ({ const Value t16902[] = {({ const Value t16903 = K2_15986; ({ const Value t16904[] = {TX(1029)}; invoke(t16903, NM(193), SITE(10709), t16904, uint32_t(1)); }); })}; invoke(t16901, NM(204), SITE(10710), t16902, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_15993)) {
for (Walk t16905(({ const Value t16906 = element(paws_16007, 0.0); ({ const Value t16907[] = {Value(0.0), Value((truthy(walks2_15985) ? 2.0 : 1.0))}; invoke(t16906, NM(74), SITE(10711), t16907, uint32_t(2)); }); })); t16905.next();) { Value p_16067 = t16905.now();
{
(void)({ const Value t16908 = c2_15979->v; invoke(t16908, NM(119), SITE(10712), nullptr, uint32_t(0)); });
for (Walk t16909(listed({Value(0.0), Value(0.014)})); t16909.next();) { Value e_16068 = t16909.now();
{
(void)({ const Value t16910 = c2_15979->v; ({ const Value t16911[] = {Value(((num(element(element(p_16067, 2.0), 0.0)) - num(e_16068)) - 0.022)), add(element(element(p_16067, 2.0), 1.0), Value(0.009))}; invoke(t16910, NM(326), SITE(10713), t16911, uint32_t(2)); }); });
(void)({ const Value t16912 = c2_15979->v; ({ const Value t16913[] = {Value(((num(element(element(p_16067, 2.0), 0.0)) - num(e_16068)) - 0.006)), Value((num(element(element(p_16067, 2.0), 1.0)) - 0.004))}; invoke(t16912, NM(276), SITE(10714), t16913, uint32_t(2)); }); });
}
}
(void)({ const Value t16914 = K2_15986; ({ const Value t16915[] = {TX(1030), Value(0.004)}; invoke(t16914, NM(451), SITE(10715), t16915, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16916 = c2_15979->v; invoke(t16916, NM(40), SITE(10716), nullptr, uint32_t(0)); });
return undefined;
}
// run9 62463
Value f1226(Value z_16816, double al_16817, double w_16818, Value c2_16786, double n3_16800, Value XS_16799, Value PX_16791, Value PY_16792, Value world_16787, Value css12_16788, Value mark3_16805) { 
(void)({ const Value t19064 = c2_16786; invoke(t19064, NM(119), SITE(12101), nullptr, uint32_t(0)); });
{ double q2_16819 = 0.0;
for (; (q2_16819 <= n3_16800); (q2_16819 = (q2_16819 + 1.0))) {
{
Value X_16820 = element(XS_16799, q2_16819); Value Z7_16821 = ({ const Value t19066[] = {X_16820}; call(z_16816, undefined, t19066, uint32_t(1)); });
(void)({ const Value t19067 = c2_16786; const Value t19068 = element(t19067, (truthy(q2_16819) ? TX(257) : TX(258))); ({ const Value t19069[] = {({ const Value t19070[] = {X_16820, Z7_16821}; call(PX_16791, undefined, t19070, uint32_t(2)); }), ({ const Value t19071[] = {({ const Value t19072 = world_16787; ({ const Value t19073[] = {X_16820}; invoke(t19072, NM(42), SITE(12102), t19073, uint32_t(1)); }); }), Z7_16821}; call(PY_16792, undefined, t19071, uint32_t(2)); })}; call(t19068, t19067, t19069, uint32_t(2)); }); });
}
} }
(void)({ const Value t19075 = ({ const Value t19074[] = {mark3_16805, Value(al_16817)}; call(css12_16788, undefined, t19074, uint32_t(2)); }); set(c2_16786, NM(289), t19075, SITE(12103)); t19075; });
(void)({ const double t19076 = w_16818; set(c2_16786, NM(290), Value(t19076), SITE(12104)); t19076; });
(void)({ const Value t19077 = c2_16786; invoke(t19077, NM(291), SITE(12105), nullptr, uint32_t(0)); });
return undefined;
}
// lanes 62497
Value f1230(Value K2_16834, Value i_16835, Value slab4_16836, Value mark3_16837, Value lines7_16838, Value arrows2_16839, double reach9_16840) { if (missing(reach9_16840)) reach9_16840 = 46.0; 
const Value t19107 = K2_16834; needObject(t19107); Value c2_16841 = get(t19107, NM(186), SITE(12118)); Value world_16842 = get(t19107, NM(500), SITE(12119)); Value css12_16843 = get(t19107, NM(555), SITE(12120)); Value PX_16844 = get(t19107, NM(592), SITE(12121)); Value PY_16845 = get(t19107, NM(593), SITE(12122)); Value X0_16846 = get(t19107, NM(498), SITE(12123)); Value X1_16847 = get(t19107, NM(499), SITE(12124));
for (Walk t19108(lines7_16838); t19108.next();) { const Value t19109 = listOf(t19108.now()); Value z_16848 = element(t19109, 0.0); Value al_16849 = element(t19109, 1.0);
{ double X_16850 = (num(get(i_16835, NM(103), SITE(12125))) - reach9_16840);
for (; ({ double t19111 = X_16850; less(Value(t19111), add(get(i_16835, NM(103), SITE(12126)), Value(reach9_16840)), 0); }); (void)(X_16850 = (X_16850 + 4.5))) {
(void)({ const Value t19112[] = {Value(X_16850), Value((X_16850 + 2.4)), Value((num(z_16848) - 0.06)), add(z_16848, Value(0.06)), mark3_16837, Value((0.62 * num(al_16849)))}; call(slab4_16836, undefined, t19112, uint32_t(6)); });
} }
}
for (Walk t19113(arrows2_16839); t19113.next();) { Value z_16851 = t19113.now();
for (Walk t19114(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t19114.next();) { Value x_16852 = t19114.now();
{
Value X_16853 = add(get(i_16835, NM(103), SITE(12127)), x_16852);
if ((less(X_16853, Value((num(X0_16846) - 3.0)), 0) || less(X_16853, add(X1_16847, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t19115 = c2_16841; invoke(t19115, NM(119), SITE(12128), nullptr, uint32_t(0)); });
(void)({ const Value t19116 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t19117[] = {Value(function(w1232, "", 2, {c2_16841, PX_16844, X_16853, z_16851, PY_16845, world_16842}, 2))}; invoke(t19116, NM(21), SITE(12129), t19117, uint32_t(1)); }); });
(void)({ const Value t19118 = c2_16841; invoke(t19118, NM(277), SITE(12130), nullptr, uint32_t(0)); });
(void)({ const Value t19120 = ({ const Value t19119[] = {mark3_16837, Value(0.5)}; call(css12_16843, undefined, t19119, uint32_t(2)); }); set(c2_16841, NM(27), t19120, SITE(12131)); t19120; });
(void)({ const Value t19121 = c2_16841; invoke(t19121, NM(204), SITE(12132), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// glow 62604
Value w1251(const Call& c) { (void)c;   const Value css12_16943 = c.fn->held_()[0]; const Value L5_16945 = c.fn->held_()[1];  Value t19296 = c[0]; if (t19296.undef()) t19296 = Value(1.0); Value al_16958 = t19296; 
return ({ const Value t19297[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_16945, NM(65), SITE(12256))))) * num(al_16958)))}; call(css12_16943, undefined, t19297, uint32_t(2)); });
}
// function 64218
Value w1397(const Call& c) { (void)c;     Value b_17476 = c[0]; 
return ({ const Value t21208 = b_17476; ({ const Value t21209[] = {Value(1.0)}; invoke(t21208, NM(143), SITE(13403), t21209, uint32_t(1)); }); });
}
// function 64746
Value w1486(const Call& c) { (void)c;     Value S45_17658 = c[0]; 
return ({ Obj* t22347 = object(6); copyInto(t22347, ({ const Value t22348 = S45_17658; ({ const Value t22349[] = {({ const Value t22350 = S45_17658; ({ const Value t22351[] = {TX(1119), TX(1342), TX(53), TX(1118)}; invoke(t22350, NM(1128), SITE(14219), t22351, uint32_t(4)); }); })}; invoke(t22348, NM(425), SITE(14220), t22349, uint32_t(1)); }); })); t22347->put(NM(297), Value(2.0)); t22347->put(NM(469), TX(1501)); t22347->put(NM(460), TX(1502)); t22347->put(NM(258), TX(1503)); t22347->put(NM(462), Value(1.0)); Value{t22347}; });
}
// function 64885
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17715 = c[0]; 
Value a2_17716 = ({ const Value t22701 = S44_17715; ({ const Value t22702[] = {({ const Value t22703 = S44_17715; ({ const Value t22704[] = {TX(1119), made(SHAPE(301), {TX(1510), TX(1510), Value(1.0), Value(1.0), Value(6.0), TX(1511), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t22703, NM(425), SITE(14434), t22704, uint32_t(2)); }); }), TX(13)}; invoke(t22701, NM(1129), SITE(14435), t22702, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22705 = a2_17716; ({ const Value t22706[] = {get(S44_17715, NM(7), SITE(14436)), get(S44_17715, NM(493), SITE(14437))}; invoke(t22705, NM(1127), SITE(14438), t22706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22707 = a2_17716; ({ const Value t22708[] = {TX(1512), Value(6.0)}; invoke(t22707, NM(1131), SITE(14439), t22708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22709 = a2_17716; ({ const Value t22710[] = {TX(1364), Value(3.4)}; invoke(t22709, NM(1131), SITE(14440), t22710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22711 = a2_17716; ({ const Value t22712[] = {Value(1.0)}; invoke(t22711, NM(143), SITE(14441), t22712, uint32_t(1)); }); })});
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65188
static Sleeper g1553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17804 = c[0]; 
Value a2_17805 = ({ const Value t23373 = S44_17804; ({ const Value t23374[] = {TX(1165), TX(13)}; invoke(t23373, NM(1129), SITE(14857), t23374, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23375 = a2_17805; ({ const Value t23376[] = {get(S44_17804, NM(7), SITE(14858)), get(S44_17804, NM(493), SITE(14859))}; invoke(t23375, NM(1127), SITE(14860), t23376, uint32_t(2)); }); })});
(void)({ const Value t23377 = S44_17804; ({ const Value t23378[] = {({ const Value t23379 = a2_17805; ({ const Value t23380[] = {TX(1427), Value(26.0)}; invoke(t23379, NM(1131), SITE(14861), t23380, uint32_t(2)); }); })}; invoke(t23377, NM(453), SITE(14862), t23378, uint32_t(1)); }); });
Value l_17806 = Value(array());
{ double i_17807 = 0.0;
for (; (i_17807 < 5.0); (i_17807 = (i_17807 + 1.0))) {
{
Value b_17808 = ({ const Value t23382 = S44_17804; ({ const Value t23383[] = {TX(1131), ({ const Value t23384 = S44_17804; ({ const Value t23385[] = {TX(13), TX(9)}; invoke(t23384, NM(1128), SITE(14863), t23385, uint32_t(2)); }); })}; invoke(t23382, NM(1129), SITE(14864), t23383, uint32_t(2)); }); });
(void)({ const Value t23386 = l_17806; ({ const Value t23387[] = {b_17808}; invoke(t23386, NM(2), SITE(14865), t23387, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23388 = b_17808; ({ const Value t23389[] = {({ Value t23391 = get(S44_17804, NM(7), SITE(14866)); add(t23391, Value(({ double t23390 = (truthy(double(i32(i_17807) & i32(1.0))) ? 1.0 : (-1.0)); (t23390 * (0.9 + (double(i32(i_17807) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S44_17804, NM(493), SITE(14867))}; invoke(t23388, NM(1127), SITE(14868), t23389, uint32_t(2)); }); })});
(void)({ const double t23392 = 1.0; set(b_17808, NM(370), Value(t23392), SITE(14869)); t23392; });
(void)({ const Value t23393 = S44_17804; ({ const Value t23394[] = {({ const Value t23395 = b_17808; ({ const Value t23396[] = {TX(1427), Value((26.0 - (i_17807 * 3.0)))}; invoke(t23395, NM(1131), SITE(14870), t23396, uint32_t(2)); }); })}; invoke(t23393, NM(453), SITE(14871), t23394, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t23397 = S44_17804; ({ const Value t23398[] = {Value(4.0)}; invoke(t23397, NM(1069), SITE(14872), t23398, uint32_t(1)); }); })});
for (Walk t23399(listed({TX(1429), TX(1428), TX(286)})); t23399.next();) { Value p_17809 = t23399.now();
(void)(co_await Each{({ const Value t23400 = S44_17804; ({ Arr* t23401 = array(1); spread(t23401, ({ const Value t23402 = l_17806; ({ const Value t23403[] = {Value(function(w1554, "", 1, {p_17809}, 2))}; invoke(t23402, NM(16), SITE(14873), t23403, uint32_t(1)); }); })); const Value t23401r = invoke(t23400, NM(292), SITE(14874), t23401->a, uint32_t(t23401->n)); keep(t23401); t23401r; }); })});
}
(void)({ const Value t23404 = S44_17804; ({ const Value t23405[] = {TX(1236), Value((-14.0)), a2_17805}; invoke(t23404, NM(1113), SITE(14875), t23405, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23406 = S44_17804; ({ Arr* t23407 = array(2); t23407->push(({ const Value t23408 = a2_17805; ({ const Value t23409[] = {TX(1364), Value(2.0)}; invoke(t23408, NM(1131), SITE(14876), t23409, uint32_t(2)); }); })); spread(t23407, ({ const Value t23410 = l_17806; ({ const Value t23411[] = {Value(function(w1555, "", 1, {}, 2))}; invoke(t23410, NM(16), SITE(14877), t23411, uint32_t(1)); }); })); const Value t23407r = invoke(t23406, NM(292), SITE(14878), t23407->a, uint32_t(t23407->n)); keep(t23407); t23407r; }); })});
(void)(co_await Each{({ const Value t23412 = S44_17804; ({ Arr* t23413 = array(2); t23413->push(({ const Value t23414 = a2_17805; ({ const Value t23415[] = {Value(1.0)}; invoke(t23414, NM(143), SITE(14879), t23415, uint32_t(1)); }); })); spread(t23413, ({ const Value t23416 = l_17806; ({ const Value t23417[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t23416, NM(16), SITE(14880), t23417, uint32_t(1)); }); })); const Value t23413r = invoke(t23412, NM(292), SITE(14881), t23413->a, uint32_t(t23413->n)); keep(t23413); t23413r; }); })});
co_return undefined;
}
Value w1553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65235
static Sleeper g1558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17819 = c[0]; 
Value r4_17820 = ({ const Value t23462 = S44_17819; ({ const Value t23463[] = {TX(1368), TX(13)}; invoke(t23462, NM(1129), SITE(14915), t23463, uint32_t(2)); }); }); Value c2_17821 = ({ const Value t23464 = S44_17819; ({ const Value t23465[] = {TX(1165), TX(13)}; invoke(t23464, NM(1129), SITE(14916), t23465, uint32_t(2)); }); }); Value s2_17822 = ({ const Value t23466 = S44_17819; ({ const Value t23467[] = {TX(1342), TX(13)}; invoke(t23466, NM(1129), SITE(14917), t23467, uint32_t(2)); }); });
(void)({ const Value t23468 = TX(1075); set(c2_17821, NM(84), t23468, SITE(14918)); t23468; });
(void)({ const Value t23469 = c2_17821; const Value t23471 = get(t23469, NM(7), SITE(14919)); const Value t23472 = add(t23471, Value(1.0)); set(t23469, NM(7), t23472, SITE(14920)); t23472; });
(void)(co_await Each{({ const Value t23473 = S44_17819; ({ const Value t23474[] = {({ const Value t23475 = r4_17820; ({ const Value t23476[] = {Value((num(get(S44_17819, NM(7), SITE(14921))) - 1.2)), get(S44_17819, NM(493), SITE(14922))}; invoke(t23475, NM(1127), SITE(14923), t23476, uint32_t(2)); }); }), ({ const Value t23477 = c2_17821; ({ const Value t23478[] = {add(get(S44_17819, NM(7), SITE(14924)), Value(1.2)), get(S44_17819, NM(493), SITE(14925))}; invoke(t23477, NM(1127), SITE(14926), t23478, uint32_t(2)); }); }), ({ const Value t23479 = s2_17822; ({ const Value t23480[] = {add(get(S44_17819, NM(7), SITE(14927)), Value(2.1)), get(S44_17819, NM(493), SITE(14928))}; invoke(t23479, NM(1127), SITE(14929), t23480, uint32_t(2)); }); })}; invoke(t23473, NM(292), SITE(14930), t23474, uint32_t(3)); }); })});
(void)({ const double t23481 = 1.0; set(r4_17820, NM(370), Value(t23481), SITE(14931)); t23481; });
(void)({ const double t23483 = ({ const double t23482 = (-1.0); set(s2_17822, NM(370), Value(t23482), SITE(14932)); t23482; }); set(c2_17821, NM(370), Value(t23483), SITE(14933)); t23483; });
{ double i_17823 = 0.0;
for (; (i_17823 < 3.0); (i_17823 = (i_17823 + 1.0))) {
{
(void)({ const Value t23485 = S44_17819; ({ const Value t23486[] = {({ const Value t23487 = c2_17821; ({ const Value t23488[] = {TX(1071), Value(9.0), made(SHAPE(181), {TX(1075)})}; invoke(t23487, NM(1131), SITE(14934), t23488, uint32_t(3)); }); })}; invoke(t23485, NM(453), SITE(14935), t23486, uint32_t(1)); }); });
(void)({ const Value t23489 = S44_17819; ({ const Value t23490[] = {({ const Value t23491 = s2_17822; ({ const Value t23492[] = {TX(1375), Value(9.0)}; invoke(t23491, NM(1131), SITE(14936), t23492, uint32_t(2)); }); })}; invoke(t23489, NM(453), SITE(14937), t23490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23493 = r4_17820; ({ const Value t23494[] = {TX(1184), Value(6.0), made(SHAPE(181), {TX(1448)})}; invoke(t23493, NM(1131), SITE(14938), t23494, uint32_t(3)); }); })});
if ((i_17823 < 2.0)) {
{
Value p_17824 = ({ const Value t23495 = S44_17819; ({ const Value t23496[] = {TX(1131), ({ const Value t23497 = S44_17819; ({ const Value t23498[] = {TX(13), TX(9)}; invoke(t23497, NM(1128), SITE(14939), t23498, uint32_t(2)); }); })}; invoke(t23495, NM(1129), SITE(14940), t23496, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23499 = p_17824; ({ const Value t23500[] = {add(get(S44_17819, NM(7), SITE(14941)), Value(0.1)), get(S44_17819, NM(493), SITE(14942)), made(SHAPE(270), {Value(1.8)})}; invoke(t23499, NM(1127), SITE(14943), t23500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23501 = p_17824; ({ const Value t23502[] = {TX(1413), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t23501, NM(1131), SITE(14944), t23502, uint32_t(3)); }); })});
(void)({ const Value t23503 = S44_17819; ({ const Value t23504[] = {TX(1506), Value((-16.0)), r4_17820}; invoke(t23503, NM(1113), SITE(14945), t23504, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23505 = S44_17819; ({ const Value t23506[] = {({ const Value t23507 = r4_17820; ({ const Value t23508[] = {TX(1379), Value(2.4)}; invoke(t23507, NM(1131), SITE(14946), t23508, uint32_t(2)); }); }), ({ const Value t23509 = c2_17821; ({ const Value t23510[] = {TX(1382), Value(2.0)}; invoke(t23509, NM(1131), SITE(14947), t23510, uint32_t(2)); }); })}; invoke(t23505, NM(292), SITE(14948), t23506, uint32_t(2)); }); })});
(void)({ const Value t23511 = S44_17819; ({ const Value t23512[] = {({ const Value t23513 = p_17824; invoke(t23513, NM(143), SITE(14949), nullptr, uint32_t(0)); })}; invoke(t23511, NM(453), SITE(14950), t23512, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t23514 = S44_17819; ({ const Value t23515[] = {({ const Value t23516 = r4_17820; ({ const Value t23517[] = {TX(1261), Value(2.0)}; invoke(t23516, NM(1131), SITE(14951), t23517, uint32_t(2)); }); }), ({ const Value t23518 = c2_17821; ({ const Value t23519[] = {TX(1261), Value(2.0)}; invoke(t23518, NM(1131), SITE(14952), t23519, uint32_t(2)); }); }), ({ const Value t23520 = s2_17822; ({ const Value t23521[] = {TX(1428), Value(2.0)}; invoke(t23520, NM(1131), SITE(14953), t23521, uint32_t(2)); }); })}; invoke(t23514, NM(292), SITE(14954), t23515, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23522 = S44_17819; ({ const Value t23523[] = {({ const Value t23524 = r4_17820; ({ const Value t23525[] = {Value((-1.0))}; invoke(t23524, NM(143), SITE(14955), t23525, uint32_t(1)); }); }), ({ const Value t23526 = c2_17821; ({ const Value t23527[] = {Value(1.0)}; invoke(t23526, NM(143), SITE(14956), t23527, uint32_t(1)); }); }), ({ const Value t23528 = s2_17822; ({ const Value t23529[] = {Value(1.0)}; invoke(t23528, NM(143), SITE(14957), t23529, uint32_t(1)); }); })}; invoke(t23522, NM(292), SITE(14958), t23523, uint32_t(3)); }); })});
co_return undefined;
}
Value w1558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65458
Value w1589(const Call& c) { (void)c;     Value a2_17896 = c[0]; 
return Value(({ const bool t24081 = true; set(a2_17896, NM(1158), Value(t24081), SITE(15354)); t24081; }));
}
// function 66154
static Sleeper g1658(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18038 = c[0]; 
Value a2_18039 = ({ const Value t25357 = S44_18038; ({ const Value t25358[] = {({ Obj* t25359 = object(6); copyInto(t25359, ({ const Value t25360 = S44_18038; ({ const Value t25361[] = {TX(1119)}; invoke(t25360, NM(425), SITE(16271), t25361, uint32_t(1)); }); })); t25359->put(NM(460), TX(1615)); t25359->put(NM(258), TX(1615)); t25359->put(NM(466), Value(0.0)); t25359->put(NM(462), Value(0.0)); t25359->put(NM(297), Value(0.0)); Value{t25359}; }), TX(13)}; invoke(t25357, NM(1129), SITE(16272), t25358, uint32_t(2)); }); }); Value c2_18040 = listed({({ const Value t25362 = S44_18038; ({ const Value t25363[] = {({ const Value t25364 = S44_18038; invoke(t25364, NM(1159), SITE(16273), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25362, NM(1129), SITE(16274), t25363, uint32_t(2)); }); }), ({ const Value t25365 = S44_18038; ({ const Value t25366[] = {({ const Value t25367 = S44_18038; invoke(t25367, NM(1159), SITE(16275), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25365, NM(1129), SITE(16276), t25366, uint32_t(2)); }); })});
(void)({ const Value t25368 = element(c2_18040, 0.0); const Value t25370 = get(t25368, NM(7), SITE(16277)); const double t25371 = (num(t25370) - 5.0); set(t25368, NM(7), Value(t25371), SITE(16278)); t25371; });
(void)({ const Value t25372 = element(c2_18040, 1.0); const Value t25374 = get(t25372, NM(7), SITE(16279)); const double t25375 = (num(t25374) - 7.0); set(t25372, NM(7), Value(t25375), SITE(16280)); t25375; });
(void)({ const Value t25376 = S44_18038; ({ const Value t25377[] = {TX(1506), Value((-8.0)), element(c2_18040, 0.0)}; invoke(t25376, NM(1113), SITE(16281), t25377, uint32_t(3)); }); });
(void)({ const Value t25378 = S44_18038; ({ const Value t25379[] = {TX(1616), Value((-12.0)), a2_18039}; invoke(t25378, NM(1113), SITE(16282), t25379, uint32_t(3)); }); });
Value hide_18041 = ({ const bool t25384 = ((equal(get(get(S44_18038, NM(1136), SITE(16283)), NM(83), SITE(16284)), TX(55)) && ({ double t25380 = G.BINS_2156; less(Value(t25380), add(element(get(S44_18038, NM(603), SITE(16285)), 0.0), Value(2.0)), 1); })) && ({ double t25381 = G.BINS_2156; (t25381 < (num(element(get(S44_18038, NM(603), SITE(16286)), 1.0)) - 2.0)); })); !t25384 ? Value(t25384) : ({ const Value t25382 = S44_18038; ({ const Value t25383[] = {Value(0.6)}; invoke(t25382, NM(124), SITE(16287), t25383, uint32_t(1)); }); }); }); Value X_18042 = (truthy(hide_18041) ? Value(G.BINS_2156) : get(S44_18038, NM(7), SITE(16288))); Value z_18043 = (truthy(hide_18041) ? get(G.Z_2151, NM(496), SITE(16289)) : get(S44_18038, NM(493), SITE(16290)));
(void)({ const Value t25385 = S44_18038; ({ const Value t25386[] = {({ const Value t25387 = S44_18038; ({ Arr* t25388 = array(1); spread(t25388, ({ const Value t25389 = c2_18040; ({ const Value t25390[] = {Value(function(w1659, "", 2, {X_18042, z_18043}, 2))}; invoke(t25389, NM(16), SITE(16291), t25390, uint32_t(1)); }); })); const Value t25388r = invoke(t25387, NM(292), SITE(16292), t25388->a, uint32_t(t25388->n)); keep(t25388); t25388r; }); })}; invoke(t25385, NM(453), SITE(16293), t25386, uint32_t(1)); }); });
if (truthy(hide_18041)) {
{
Value b_18046 = made(SHAPE(287), {Value(G.BINS_2156), Value(24.5)});
(void)(co_await Each{({ const Value t25391 = a2_18039; ({ const Value t25392[] = {Value((num(X_18042) - 0.5)), z_18043, made(SHAPE(270), {Value(4.6)})}; invoke(t25391, NM(1127), SITE(16294), t25392, uint32_t(3)); }); })});
(void)({ const bool t25393 = true; set(a2_18039, NM(1158), Value(t25393), SITE(16295)); t25393; });
(void)(co_await Each{({ const Value t25394 = S44_18038; ({ const Value t25395[] = {Value(4.5)}; invoke(t25394, NM(1069), SITE(16296), t25395, uint32_t(1)); }); })});
(void)({ const Value t25396 = c2_18040; ({ const Value t25397[] = {Value(function(w1660, "", 2, {}, 2))}; invoke(t25396, NM(21), SITE(16297), t25397, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25398 = S44_18038; ({ Arr* t25399 = array(1); spread(t25399, ({ const Value t25400 = c2_18040; ({ const Value t25401[] = {Value(function(w1661, "", 1, {}, 2))}; invoke(t25400, NM(16), SITE(16298), t25401, uint32_t(1)); }); })); const Value t25399r = invoke(t25398, NM(292), SITE(16299), t25399->a, uint32_t(t25399->n)); keep(t25399); t25399r; }); })});
(void)({ const Value t25402 = S44_18038; ({ const Value t25403[] = {TX(1470), Value((-10.0)), b_18046}; invoke(t25402, NM(1113), SITE(16300), t25403, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25404 = S44_18038; ({ const Value t25405[] = {Value(1.4)}; invoke(t25404, NM(1069), SITE(16301), t25405, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25406 = S44_18038; ({ Arr* t25407 = array(1); spread(t25407, ({ const Value t25408 = c2_18040; ({ const Value t25409[] = {Value(function(w1662, "", 2, {b_18046, z_18043}, 2))}; invoke(t25408, NM(16), SITE(16302), t25409, uint32_t(1)); }); })); const Value t25407r = invoke(t25406, NM(292), SITE(16303), t25407->a, uint32_t(t25407->n)); keep(t25407); t25407r; }); })});
(void)({ const bool t25410 = false; set(a2_18039, NM(1158), Value(t25410), SITE(16304)); t25410; });
(void)({ const Value t25412 = ({ const Value t25411 = TX(286); set(a2_18039, NM(361), t25411, SITE(16305)); t25411; }); set(a2_18039, NM(723), t25412, SITE(16306)); t25412; });
(void)(co_await Each{({ const Value t25413 = S44_18038; ({ const Value t25414[] = {Value(1.6)}; invoke(t25413, NM(1069), SITE(16307), t25414, uint32_t(1)); }); })});
(void)({ const double t25415 = 0.0; set(a2_18039, NM(723), Value(t25415), SITE(16308)); t25415; });
(void)(co_await Each{({ const Value t25416[] = {S44_18038, element(c2_18040, 0.0), a2_18039}; call(G.cuff_7481, undefined, t25416, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25417 = S44_18038; ({ const Value t25418[] = {({ const Value t25419 = a2_18039; ({ const Value t25420[] = {Value((-1.0)), made(SHAPE(275), {Value(true), Value(1.1)})}; invoke(t25419, NM(143), SITE(16309), t25420, uint32_t(2)); }); }), ({ const Value t25421 = element(c2_18040, 0.0); ({ const Value t25422[] = {Value((-1.0)), made(SHAPE(270), {Value(1.1)})}; invoke(t25421, NM(143), SITE(16310), t25422, uint32_t(2)); }); }), ({ const Value t25423 = element(c2_18040, 1.0); ({ const Value t25424[] = {Value((-1.0)), made(SHAPE(270), {Value(1.1)})}; invoke(t25423, NM(143), SITE(16311), t25424, uint32_t(2)); }); })}; invoke(t25417, NM(292), SITE(16312), t25418, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25425 = S44_18038; ({ const Value t25426[] = {({ const Value t25427 = a2_18039; ({ const Value t25428[] = {Value(1.0), made(SHAPE(270), {Value(4.6)})}; invoke(t25427, NM(143), SITE(16313), t25428, uint32_t(2)); }); })}; invoke(t25425, NM(453), SITE(16314), t25426, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25429 = S44_18038; ({ const Value t25430[] = {Value(4.0)}; invoke(t25429, NM(1069), SITE(16315), t25430, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25431 = element(c2_18040, 1.0); ({ const Value t25432[] = {TX(1494), Value(4.0)}; invoke(t25431, NM(1131), SITE(16316), t25432, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25433 = element(c2_18040, 0.0); ({ const Value t25434[] = {TX(1183), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t25433, NM(1131), SITE(16317), t25434, uint32_t(3)); }); })});
(void)({ const Value t25435 = S44_18038; ({ const Value t25436[] = {TX(1520), Value((-14.0)), element(c2_18040, 0.0)}; invoke(t25435, NM(1113), SITE(16318), t25436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25437 = S44_18038; ({ Arr* t25438 = array(1); spread(t25438, ({ const Value t25439 = c2_18040; ({ const Value t25440[] = {Value(function(w1663, "", 1, {}, 2))}; invoke(t25439, NM(16), SITE(16319), t25440, uint32_t(1)); }); })); const Value t25438r = invoke(t25437, NM(292), SITE(16320), t25438->a, uint32_t(t25438->n)); keep(t25438); t25438r; }); })});
}
}
co_return undefined;
}
Value w1658(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1658(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66414
static Sleeper g1684(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18115 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25817 = S44_18115; ({ const Value t25818[] = {Value(0.1)}; invoke(t25817, NM(1069), SITE(16531), t25818, uint32_t(1)); }); })});
co_return undefined;
}
Value w1684(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1684(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66519
static Sleeper g1702(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18158 = c[0]; 
Value a2_18159 = ({ const Value t26062 = S44_18158; ({ const Value t26063[] = {({ const Value t26064 = S44_18158; ({ const Value t26065[] = {TX(1119), TX(1135), TX(1165), TX(1342)}; invoke(t26064, NM(1128), SITE(16680), t26065, uint32_t(4)); }); }), ({ const Value t26066 = S44_18158; ({ const Value t26067[] = {TX(13), TX(9)}; invoke(t26066, NM(1128), SITE(16681), t26067, uint32_t(2)); }); })}; invoke(t26062, NM(1129), SITE(16682), t26063, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26068 = a2_18159; ({ const Value t26069[] = {get(S44_18158, NM(7), SITE(16683)), get(S44_18158, NM(493), SITE(16684))}; invoke(t26068, NM(1127), SITE(16685), t26069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26070 = a2_18159; ({ const Value t26071[] = {TX(117), Value(1.6)}; invoke(t26070, NM(1131), SITE(16686), t26071, uint32_t(2)); }); })});
Value b_18160 = ({ const Value t26072 = S44_18158; ({ const Value t26073[] = {TX(1394), get(S44_18158, NM(7), SITE(16687)), add(get(S44_18158, NM(493), SITE(16688)), Value(0.1)), made(SHAPE(279), {({ const Value t26074 = S44_18158; ({ const Value t26075[] = {TX(1665), TX(1666), TX(1667)}; invoke(t26074, NM(1128), SITE(16689), t26075, uint32_t(3)); }); })})}; invoke(t26072, NM(411), SITE(16690), t26073, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26076 = a2_18159; ({ const Value t26077[] = {TX(1079), Value(3.0)}; invoke(t26076, NM(1131), SITE(16691), t26077, uint32_t(2)); }); })});
Value t0_18161 = get(S44_18158, NM(174), SITE(16692)); Value T6_18162 = ({ const Value t26078 = S44_18158; ({ const Value t26079[] = {Value(35.0), Value(80.0)}; invoke(t26078, NM(126), SITE(16693), t26079, uint32_t(2)); }); });
while (less(Value((num(get(S44_18158, NM(174), SITE(16694))) - num(t0_18161))), T6_18162, 0)) {
{
(void)(co_await Each{({ const Value t26080 = a2_18159; ({ const Value t26081[] = {TX(1668), Value(8.0)}; invoke(t26080, NM(1131), SITE(16695), t26081, uint32_t(2)); }); })});
if (truthy(({ const Value t26082 = S44_18158; ({ const Value t26083[] = {Value(0.6)}; invoke(t26082, NM(124), SITE(16696), t26083, uint32_t(1)); }); }))) {
(void)({ const Value t26084 = S44_18158; ({ const Value t26085[] = {TX(1461), Value((-28.0)), a2_18159}; invoke(t26084, NM(1113), SITE(16697), t26085, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t26086 = a2_18159; ({ const Value t26087[] = {TX(1079), Value(2.0)}; invoke(t26086, NM(1131), SITE(16698), t26087, uint32_t(2)); }); })});
(void)({ const Value t26088 = a2_18159; ({ const Value t26089[] = {TX(1669), Value((-24.0))}; invoke(t26088, NM(1173), SITE(16699), t26089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26090 = a2_18159; ({ const Value t26091[] = {TX(1178), Value(3.3)}; invoke(t26090, NM(1131), SITE(16700), t26091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26092 = a2_18159; ({ const Value t26093[] = {TX(117), Value(1.6)}; invoke(t26092, NM(1131), SITE(16701), t26093, uint32_t(2)); }); })});
(void)({ const bool t26094 = true; set(b_18160, NM(1135), Value(t26094), SITE(16702)); t26094; });
(void)(co_await Each{({ const Value t26095 = a2_18159; invoke(t26095, NM(143), SITE(16703), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1702(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1702(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69130
static Sleeper g1883(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18716 = c.fn->held_()[0]; const Value b_18718 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29502 = S44_18716; ({ const Value t29503[] = {Value(1.6)}; invoke(t29502, NM(1069), SITE(18935), t29503, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29504 = b_18718; ({ const Value t29505[] = {Value((-1.0))}; invoke(t29504, NM(143), SITE(18936), t29505, uint32_t(1)); }); })});
co_return undefined;
}
Value w1883(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1883(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69146
Value w1890(const Call& c) { (void)c;     Value a2_18731 = c[0]; 
return ({ const Value t29549 = a2_18731; ({ const Value t29550[] = {Value(0.0)}; invoke(t29549, NM(143), SITE(18959), t29550, uint32_t(1)); }); });
}
// engine 77801
Value f2035(Value p_20358, Value place9_20359, Value s2_20360) { Globals& G = *now_; if (missing(s2_20360)) s2_20360 = Value(object()); 
Value i_20361 = ({ const Value t32702[] = {place9_20359}; call(G.engineOf_128, undefined, t32702, uint32_t(1)); });
const Value t32704 = listOf(({ const Value t32703 = element(G.ENGINES_2421, i_20361); truthy(t32703) ? t32703 : listed({Value(4.0), TX(1825)}); })); Value n3_20362 = element(t32704, 0.0); Value kind3_20363 = element(t32704, 1.0); Value across4_20364 = element(t32704, 2.0); Value blower2_20365 = element(t32704, 3.0); const Value t32706 = listOf(({ const Value t32705[] = {i_20361}; call(G.engineSize_2425, undefined, t32705, uint32_t(1)); })); Value W9_20366 = element(t32706, 0.0); Value H7_20367 = element(t32706, 1.0); Value bank7_20368 = ((equal(kind3_20363, TX(1826)) || equal(kind3_20363, TX(1827))) ? Value((num(n3_20362) / 2.0)) : n3_20362); Value C7_20369 = (truthy(get(s2_20360, NM(1389), SITE(21162))) ? TX(1828) : ({ Value t32707 = listed({TX(1829), TX(1830), TX(1831)}); element(t32707, Jmod(num(i_20361), 3.0)); })); Value cover3_20370 = ({ const Value t32709 = get(s2_20360, NM(1063), SITE(21163)); truthy(t32709) ? t32709 : ({ Value t32708 = listed({TX(1832), TX(1833), TX(1834), TX(1835), TX(1833)}); element(t32708, Jmod(num(i_20361), 5.0)); }); }); double a2_20371 = ((-num(W9_20366)) / 2.0); double b_20372 = (num(W9_20366) / 2.0); Value G22_20373 = ({ const Value t32710 = p_20358; ({ const Value t32711[] = {Value(0.0), Value(0.0), Value(0.0), H7_20367, listed({Value(0.0), TX(689)}), listed({Value(0.5), C7_20369}), listed({Value(1.0), TX(1836)})}; invoke(t32710, NM(127), SITE(21164), t32711, uint32_t(7)); }); });
if (!equal(get(s2_20360, NM(239), SITE(21165)), Value(0.0))) {
(void)({ const Value t32712 = p_20358; ({ const Value t32713[] = {Value(0.0), Value((num(W9_20366) * 0.62)), Value(0.5)}; invoke(t32712, NM(239), SITE(21166), t32713, uint32_t(3)); }); });
}
if (equal(kind3_20363, TX(17))) {
{
(void)({ const Value t32714 = p_20358; ({ const Value t32715[] = {Value(0.0), Value((num(H7_20367) / 2.0)), Value(0.2), G22_20373}; invoke(t32714, NM(171), SITE(21167), t32715, uint32_t(4)); }); });
{ double q2_20374 = 0.0;
for (; (q2_20374 < 9.0); (q2_20374 = (q2_20374 + 1.0))) {
(void)({ const Value t32717 = p_20358; ({ const Value t32718[] = {Value(0.0), Value((num(H7_20367) / 2.0)), Value(function(w2036, "", 1, {C7_20369}, 2)), Value((({ double t32719 = q2_20374; (t32719 * G.TAU29_2397); }) / 9.0))}; invoke(t32717, NM(664), SITE(21168), t32718, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t32720 = across4_20364; !truthy(t32720) ? t32720 : Value(equal(kind3_20363, TX(1825))); }))) {
{
(void)({ const Value t32721 = p_20358; ({ const Value t32722[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1833)}; invoke(t32721, NM(124), SITE(21169), t32722, uint32_t(2)); }); });
(void)({ const Value t32723 = p_20358; ({ const Value t32724[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G22_20373}; invoke(t32723, NM(124), SITE(21170), t32724, uint32_t(2)); }); });
(void)({ const Value t32725 = p_20358; ({ const Value t32726[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1837)}; invoke(t32725, NM(124), SITE(21171), t32726, uint32_t(2)); }); });
(void)({ const Value t32727 = p_20358; ({ const Value t32728[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_20370, Value(1.0), Value(0.025)}; invoke(t32727, NM(61), SITE(21172), t32728, uint32_t(7)); }); });
(void)({ const Value t32729 = p_20358; ({ const Value t32730[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK6_2411}; invoke(t32729, NM(171), SITE(21173), t32730, uint32_t(4)); }); });
(void)({ const Value t32731 = p_20358; ({ const Value t32732[] = {TX(1838), TX(1839)}; invoke(t32731, NM(550), SITE(21174), t32732, uint32_t(2)); }); });
for (Walk t32733(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t32733.next();) { const Value t32734 = listOf(t32733.now()); Value u_20377 = element(t32734, 0.0); Value v_20378 = element(t32734, 1.0); Value r4_20379 = element(t32734, 2.0);
{
(void)({ const Value t32735 = p_20358; ({ const Value t32736[] = {u_20377, v_20378, r4_20379, TX(1840)}; invoke(t32735, NM(171), SITE(21175), t32736, uint32_t(4)); }); });
(void)({ const Value t32737 = p_20358; ({ const Value t32738[] = {u_20377, v_20378, Value((num(r4_20379) * 0.35)), G.BLACK6_2411, Value(0.0)}; invoke(t32737, NM(171), SITE(21176), t32738, uint32_t(5)); }); });
}
}
(void)({ const Value t32739 = get(p_20358, NM(7), SITE(21177)); invoke(t32739, NM(119), SITE(21178), nullptr, uint32_t(0)); });
(void)({ const Value t32740 = get(p_20358, NM(7), SITE(21179)); ({ const Value t32741[] = {Value((-0.07)), Value(0.12)}; invoke(t32740, NM(326), SITE(21180), t32741, uint32_t(2)); }); });
(void)({ const Value t32742 = get(p_20358, NM(7), SITE(21181)); ({ const Value t32743[] = {Value((-0.155)), Value(0.25)}; invoke(t32742, NM(276), SITE(21182), t32743, uint32_t(2)); }); });
(void)({ const Value t32744 = get(p_20358, NM(7), SITE(21183)); ({ const Value t32745[] = {Value(0.05), Value(0.32)}; invoke(t32744, NM(276), SITE(21184), t32745, uint32_t(2)); }); });
(void)({ const Value t32746 = get(p_20358, NM(7), SITE(21185)); ({ const Value t32747[] = {Value(0.175), Value(0.29)}; invoke(t32746, NM(276), SITE(21186), t32747, uint32_t(2)); }); });
(void)({ const Value t32748 = get(p_20358, NM(7), SITE(21187)); ({ const Value t32749[] = {Value(0.07), Value(0.12)}; invoke(t32748, NM(276), SITE(21188), t32749, uint32_t(2)); }); });
(void)({ const Value t32750 = p_20358; ({ const Value t32751[] = {TX(1841), Value(0.012)}; invoke(t32750, NM(190), SITE(21189), t32751, uint32_t(2)); }); });
(void)({ const Value t32752 = p_20358; ({ const Value t32753[] = {TX(1842), (truthy(get(s2_20360, NM(1390), SITE(21190))) ? TX(1843) : G.RUST_2407)}; invoke(t32752, NM(550), SITE(21191), t32753, uint32_t(2)); }); });
(void)({ const Value t32754 = p_20358; ({ const Value t32755[] = {TX(1844), TX(1836)}; invoke(t32754, NM(550), SITE(21192), t32755, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t32756 = p_20358; ({ const Value t32757[] = {listed({listed({Value((a2_20371 + 0.1)), Value(0.0)}), listed({Value((b_20372 - 0.08)), Value(0.0)}), listed({Value((b_20372 - 0.03)), Value(0.1)}), listed({Value((a2_20371 + 0.03)), Value(0.1)})}), TX(1833)}; invoke(t32756, NM(124), SITE(21193), t32757, uint32_t(2)); }); });
if (equal(kind3_20363, TX(1845))) {
{
{ double q2_20380 = 0.0;
for (; less(Value(q2_20380), n3_20362, 0); (q2_20380 = (q2_20380 + 1.0))) {
{
double X_20381 = ((a2_20371 + 0.07) + (({ double t32759 = q2_20380; (t32759 * (num(W9_20366) - 0.14)); }) / num(n3_20362)));
(void)({ const Value t32760 = p_20358; ({ const Value t32761[] = {Value(X_20381), Value(0.1), Value((((num(W9_20366) - 0.14) / num(n3_20362)) - 0.012)), Value(0.32), G22_20373, Value(1.0), Value(0.04)}; invoke(t32760, NM(61), SITE(21194), t32761, uint32_t(7)); }); });
(void)({ const Value t32762 = p_20358; ({ const Value t32763[] = {Value((X_20381 + (((num(W9_20366) - 0.14) / num(n3_20362)) / 2.0))), Value(0.26), Value(0.035), TX(1846)}; invoke(t32762, NM(171), SITE(21195), t32763, uint32_t(4)); }); });
}
} }
(void)({ const Value t32764 = p_20358; ({ const Value t32765[] = {Value(a2_20371), Value(0.13), Value(0.07), Value(0.26), C7_20369}; invoke(t32764, NM(61), SITE(21196), t32765, uint32_t(5)); }); });
(void)({ const Value t32766 = p_20358; ({ const Value t32767[] = {Value((a2_20371 + 0.06)), Value(0.42), Value((num(W9_20366) - 0.16)), Value(0.04), TX(1836)}; invoke(t32766, NM(61), SITE(21197), t32767, uint32_t(5)); }); });
}
} else {
if (equal(kind3_20363, TX(1827))) {
{
(void)({ const Value t32768 = p_20358; ({ const Value t32769[] = {Value(a2_20371), Value(0.1), W9_20366, Value(0.13), G22_20373, Value(1.0), Value(0.02)}; invoke(t32768, NM(61), SITE(21198), t32769, uint32_t(7)); }); });
{ double q2_20382 = 0.0;
for (; less(Value(q2_20382), bank7_20368, 0); (q2_20382 = (q2_20382 + 1.0))) {
(void)({ const Value t32771 = p_20358; ({ const Value t32772[] = {Value(((a2_20371 + 0.03) + (({ double t32773 = q2_20382; (t32773 * (num(W9_20366) - 0.06)); }) / num(bank7_20368)))), Value(0.12), Value((((num(W9_20366) - 0.06) / num(bank7_20368)) - 0.02)), Value(0.09), cover3_20370, Value(1.0), Value(0.015)}; invoke(t32771, NM(61), SITE(21199), t32772, uint32_t(7)); }); });
} }
(void)({ const Value t32774 = p_20358; ({ const Value t32775[] = {Value((a2_20371 + 0.02)), Value(0.23), Value((num(W9_20366) - 0.06)), Value(0.06), TX(1840)}; invoke(t32774, NM(61), SITE(21200), t32775, uint32_t(5)); }); });
(void)({ const Value t32776 = p_20358; ({ const Value t32777[] = {glue({TX(89), Value((a2_20371 + 0.05)), TX(1847), Value((b_20372 - 0.07)), TX(1848)}), TX(1836)}; invoke(t32776, NM(550), SITE(21201), t32777, uint32_t(2)); }); });
if (((equal(n3_20362, Value(6.0)) || equal(i_20361, Value(22.0))) || equal(i_20361, Value(30.0)))) {
{
(void)({ const Value t32778 = p_20358; ({ const Value t32779[] = {Value((b_20372 - 0.06)), Value(0.32), Value(0.1), TX(1835)}; invoke(t32778, NM(171), SITE(21202), t32779, uint32_t(4)); }); });
{ double e_20383 = 0.0;
for (; (e_20383 < 7.0); (e_20383 = (e_20383 + 1.0))) {
(void)({ const Value t32781 = p_20358; ({ const Value t32782[] = {listed({listed({Value((b_20372 - 0.06)), Value(0.32)}), listed({Value(((b_20372 - 0.06) + (std::cos((({ double t32783 = e_20383; (t32783 * G.TAU29_2397); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t32784 = e_20383; (t32784 * G.TAU29_2397); }) / 7.0)) * 0.09)))})}), G.BLACK6_2411, Value(0.01)}; invoke(t32781, NM(117), SITE(21203), t32782, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_20363, TX(1826))) {
{
(void)({ const Value t32785 = p_20358; ({ const Value t32786[] = {Value((a2_20371 + 0.02)), Value(0.1), Value((num(W9_20366) - 0.05)), Value(0.17), G22_20373}; invoke(t32785, NM(61), SITE(21204), t32786, uint32_t(5)); }); });
(void)({ const Value t32787 = p_20358; ({ const Value t32788[] = {listed({listed({Value((a2_20371 + 0.03)), Value(0.27)}), listed({Value((b_20372 - 0.05)), Value(0.27)}), listed({Value((b_20372 - 0.03)), Value(0.42)}), listed({Value((a2_20371 + 0.02)), Value(0.42)})}), C7_20369}; invoke(t32787, NM(124), SITE(21205), t32788, uint32_t(2)); }); });
{ double q2_20384 = 0.0;
for (; less(Value(q2_20384), bank7_20368, 0); (q2_20384 = (q2_20384 + 1.0))) {
{
double X_20385 = ((a2_20371 + 0.07) + (({ double t32790 = q2_20384; (t32790 * (num(W9_20366) - 0.15)); }) / num(bank7_20368)));
(void)({ const Value t32791 = p_20358; ({ const Value t32792[] = {glue({TX(89), Value(X_20385), TX(1849), Value((X_20385 + 0.02)), TX(1850), Value((X_20385 + 0.05)), TX(1851)}), Value(0.0), G.RUST_2407, Value(0.035)}; invoke(t32791, NM(550), SITE(21206), t32792, uint32_t(4)); }); });
}
} }
(void)({ const Value t32793 = p_20358; ({ const Value t32794[] = {Value((a2_20371 + 0.02)), Value(0.42), Value((num(W9_20366) - 0.07)), Value(0.065), cover3_20370, Value(1.0), Value(0.02)}; invoke(t32793, NM(61), SITE(21207), t32794, uint32_t(7)); }); });
(void)({ const Value t32795 = p_20358; ({ const Value t32796[] = {listed({listed({Value((a2_20371 + 0.06)), Value(0.465)}), listed({Value((b_20372 - 0.09)), Value(0.465)})}), TX(1852), Value(0.01)}; invoke(t32795, NM(117), SITE(21208), t32796, uint32_t(3)); }); });
if (less(n3_20362, Value(8.0), 1)) {
{
{ double q2_20386 = 0.0;
for (; less(Value(q2_20386), bank7_20368, 0); (q2_20386 = (q2_20386 + 1.0))) {
(void)({ const Value t32798 = p_20358; ({ const Value t32799[] = {glue({TX(89), Value(((a2_20371 + 0.06) + (({ double t32800 = q2_20386; (t32800 * (num(W9_20366) - 0.16)); }) / num(bank7_20368)))), TX(1853), Value(((a2_20371 + 0.06) + (({ double t32801 = q2_20386; (t32801 * (num(W9_20366) - 0.16)); }) / num(bank7_20368)))), TX(1854), Value(((a2_20371 + 0.1) + (({ double t32802 = q2_20386; (t32802 * (num(W9_20366) - 0.16)); }) / num(bank7_20368)))), TX(1855)}), Value(0.0), TX(1835), Value(0.035)}; invoke(t32798, NM(550), SITE(21209), t32799, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t32803 = p_20358; ({ const Value t32804[] = {Value((a2_20371 + 0.1)), Value(0.485), Value((num(W9_20366) - 0.24)), Value(0.035), TX(1836)}; invoke(t32803, NM(61), SITE(21210), t32804, uint32_t(5)); }); });
(void)({ const Value t32805 = p_20358; ({ const Value t32806[] = {Value((a2_20371 + (num(W9_20366) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_20361, Value(0.0)) ? TX(1833) : TX(1835))}; invoke(t32805, NM(549), SITE(21211), t32806, uint32_t(5)); }); });
}
}
if (truthy(blower2_20365)) {
{
(void)({ const Value t32807 = p_20358; ({ const Value t32808[] = {Value((a2_20371 + 0.05)), Value(0.5), Value((num(W9_20366) - 0.18)), Value(0.17), TX(1835), Value(1.0), Value(0.02)}; invoke(t32807, NM(61), SITE(21212), t32808, uint32_t(7)); }); });
{ double e_20387 = 0.0;
for (; (e_20387 < 6.0); (e_20387 = (e_20387 + 1.0))) {
(void)({ const Value t32810 = p_20358; ({ const Value t32811[] = {listed({listed({Value(((a2_20371 + 0.08) + (e_20387 * 0.06))), Value(0.51)}), listed({Value(((a2_20371 + 0.08) + (e_20387 * 0.06))), Value(0.66)})}), TX(1830), Value(0.008)}; invoke(t32810, NM(117), SITE(21213), t32811, uint32_t(3)); }); });
} }
(void)({ const Value t32812 = p_20358; ({ const Value t32813[] = {Value((a2_20371 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED8_2412}; invoke(t32812, NM(61), SITE(21214), t32813, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t32814 = p_20358; ({ const Value t32815[] = {Value((a2_20371 + 0.02)), Value(0.1), Value((num(W9_20366) - 0.05)), Value(0.28), G22_20373}; invoke(t32814, NM(61), SITE(21215), t32815, uint32_t(5)); }); });
{ double q2_20388 = 0.0;
for (; (q2_20388 < Jmax(1.0, num(bank7_20368))); (q2_20388 = (q2_20388 + 1.0))) {
{
double X_20389 = ((a2_20371 + 0.05) + (({ double t32817 = q2_20388; (t32817 * (num(W9_20366) - 0.12)); }) / num(bank7_20368)));
(void)({ const Value t32818 = p_20358; ({ const Value t32819[] = {glue({TX(89), Value((X_20389 + 0.02)), TX(1856), Value((X_20389 + 0.03)), TX(1857), Value(((X_20389 + 0.05) + (less(bank7_20368, Value(2.0), 1) ? 0.03 : 0.0))), TX(1858)}), Value(0.0), (truthy(get(s2_20360, NM(1390), SITE(21216))) ? TX(1843) : G.RUST_2407), Value(0.035)}; invoke(t32818, NM(550), SITE(21217), t32819, uint32_t(4)); }); });
}
} }
(void)({ const Value t32820 = p_20358; ({ const Value t32821[] = {Value((a2_20371 + 0.02)), Value(0.38), Value((num(W9_20366) - 0.05)), Value(0.11), TX(1837)}; invoke(t32820, NM(61), SITE(21218), t32821, uint32_t(5)); }); });
(void)({ const Value t32822 = p_20358; ({ const Value t32823[] = {Value((a2_20371 + 0.03)), Value(0.49), Value((num(W9_20366) - 0.08)), Value(0.075), cover3_20370, Value(1.0), Value(0.025)}; invoke(t32822, NM(61), SITE(21219), t32823, uint32_t(7)); }); });
(void)({ const Value t32824 = p_20358; ({ const Value t32825[] = {listed({listed({Value((a2_20371 + 0.08)), Value(0.545)}), listed({Value((b_20372 - 0.12)), Value(0.545)})}), TX(1852), Value(0.01)}; invoke(t32824, NM(117), SITE(21220), t32825, uint32_t(3)); }); });
{ double q2_20390 = 0.0;
for (; less(Value(q2_20390), bank7_20368, 0); (q2_20390 = (q2_20390 + 1.0))) {
(void)({ const Value t32827 = p_20358; ({ const Value t32828[] = {Value(((a2_20371 + 0.06) + (({ double t32829 = q2_20390; (t32829 * (num(W9_20366) - 0.12)); }) / num(bank7_20368)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK6_2411, Value(0.0)}; invoke(t32827, NM(61), SITE(21221), t32828, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t32830 = p_20358; ({ const Value t32831[] = {Value(a2_20371), Value(0.12), Value(0.035), Value(0.26), TX(1836)}; invoke(t32830, NM(61), SITE(21222), t32831, uint32_t(5)); }); });
(void)({ const Value t32832 = p_20358; ({ const Value t32833[] = {Value((b_20372 - 0.005)), Value(0.17), Value(0.065), TX(1840)}; invoke(t32832, NM(171), SITE(21223), t32833, uint32_t(4)); }); });
(void)({ const Value t32834 = p_20358; ({ const Value t32835[] = {Value((b_20372 - 0.005)), Value(0.17), Value(0.02), G.BLACK6_2411, Value(0.0)}; invoke(t32834, NM(171), SITE(21224), t32835, uint32_t(5)); }); });
if ((!equal(kind3_20363, TX(1827)) && !equal(kind3_20363, TX(1845)))) {
{
(void)({ const Value t32836 = p_20358; ({ const Value t32837[] = {Value(b_20372), Value(0.34), Value(0.035), TX(1840)}; invoke(t32836, NM(171), SITE(21225), t32837, uint32_t(4)); }); });
(void)({ const Value t32838 = p_20358; ({ const Value t32839[] = {listed({listed({Value((b_20372 + 0.05)), Value(0.16)}), listed({Value((b_20372 + 0.03)), Value(0.35)})}), TX(1841), Value(0.014)}; invoke(t32838, NM(117), SITE(21226), t32839, uint32_t(3)); }); });
}
}
return undefined;
}
Value w2035(const Call& c) { (void)c;  return Value(f2035(c[0], c[1], c[2])); }
// function 79002
Value w2081(const Call& c) { (void)c;   const double w_20628 = num(c.fn->held_()[0]); const Value c2_20532 = c.fn->held_()[1]; const Value PX_20536 = c.fn->held_()[2]; const Value z_20542 = c.fn->held_()[3]; const Value m3_20543 = c.fn->held_()[4]; const Value PY_20537 = c.fn->held_()[5]; const Value world_20538 = c.fn->held_()[6];  const Value t33539 = listOf(c[0]); Value x_20632 = element(t33539, 0.0); Value v_20633 = element(t33539, 1.0); Value e_20634 = c[1]; 
Value g_20635 = f2074(Value((num(x_20632) - ((w_20628 * num(e_20634)) / 4.0))), v_20633, PX_20536, z_20542, m3_20543, PY_20537, world_20538);
(void)({ const Value t33540 = c2_20532; const Value t33541 = element(t33540, (truthy(e_20634) ? TX(257) : TX(258))); ({ const Value t33542[] = {element(g_20635, 0.0), element(g_20635, 1.0)}; call(t33541, t33540, t33542, uint32_t(2)); }); });
return undefined;
}
// at19 79052
Value f2083(Value X_20661, Value v_20662, Value PX_20536, Value z_20542, Value m3_20543, Value PY_20537, Value world_20538) { 
return listed({({ const Value t33552[] = {X_20661, z_20542}; call(PX_20536, undefined, t33552, uint32_t(2)); }), Value(({ Value t33553 = f2065(X_20661, PY_20537, world_20538, z_20542); (num(t33553) - (num(v_20662) * num(m3_20543))); }))});
}
// grey_ 80664
Value f2233(Value v_21716) { Globals& G = *now_; 
(void)(v_21716 = ({ const Value t35343[] = {v_21716, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t35343, uint32_t(3)); }));
return element(({ const Value t35344[] = {listed({v_21716, v_21716, v_21716})}; call(G.lab_2565, undefined, t35344, uint32_t(1)); }), 0.0);
}
// function 83809
Value w2374(const Call& c) { (void)c;   const double X_23195 = num(c.fn->held_()[0]); const Value z_23196 = c.fn->held_()[1]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23197 = c[0]; 
return Value((((!truthy(get(b_23197, NM(137), SITE(24883))) && less(get(b_23197, NM(718), SITE(24884)), Value(15.0), 3)) && (std::fabs((X_23195 - num(f2372(b_23197, z_23196, land2_22030)))) < 13.0)) && ({ Value t39159 = ({ const Value t39157 = land2_22030->v; ({ const Value t39158[] = {Value(X_23195), z_23196}; invoke(t39157, NM(599), SITE(24885), t39158, uint32_t(2)); }); }); less(t39159, Value((num(get(b_23197, NM(718), SITE(24886))) * 0.4)), 1); })));
}
// footLow 84205
Value f2414(Value what_23483, Value X_23484, Value z_23485, Value st6_22015, Box* land2_22030) { Globals& G = *now_; 
Value w2_23486 = (truthy(get(st6_22015, NM(224), SITE(25289))) ? Value(0.0) : element(G.SPAN2_2662, what_23483));
if (!truthy(w2_23486)) {
return ({ const Value t39798 = land2_22030->v; ({ const Value t39799[] = {X_23484, z_23485}; invoke(t39798, NM(81), SITE(25290), t39799, uint32_t(2)); }); });
}
double low9_23487 = 1000000000.0;
{ double e_23488 = (-4.0);
for (; (e_23488 <= 4.0); (e_23488 = (e_23488 + 1.0))) {
(void)(low9_23487 = ({ double t39803 = low9_23487; Jmin(t39803, num(({ const Value t39801 = land2_22030->v; ({ const Value t39802[] = {add(X_23484, Value(((e_23488 * num(w2_23486)) / 4.0))), z_23485}; invoke(t39801, NM(81), SITE(25291), t39802, uint32_t(2)); }); }))); }));
} }
return Value(low9_23487);
}
// lift6 85521
Value f2497(Value X_24084, Value world_22014) { 
return ({ const Value t41776 = world_22014; ({ const Value t41777[] = {X_24084}; invoke(t41776, NM(42), SITE(26430), t41777, uint32_t(1)); }); });
}
// shines 86028
Value f2536(Value q2_24365, Value T_2_24350, Box* L5_22070, Value z_24332, Box* airy2_22111, Value st6_22015, Box* here3_22040, double kin6_24336, Box* tone3_22113, Value o_24331, double lit__24337, Box* ground8_22106) { Globals& G = *now_; 
Value b_24366 = f2532(q2_24365, L5_22070, z_24332, airy2_22111, st6_22015, here3_22040); Value l_24367 = listed({made(SHAPE(486), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t42459[] = {({ const Value t42460[] = {b_24366, f2532(f2531(TX(309), kin6_24336, tone3_22113, z_24332, L5_22070, o_24331, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040), L5_22070, z_24332, airy2_22111, st6_22015, here3_22040), Value(0.55)}; call(G.mixc3_2555, undefined, t42460, uint32_t(3)); })}; call(G.css2_2554, undefined, t42459, uint32_t(1)); })})});
if (truthy(T_2_24350)) {
(void)({ const Value t42461 = l_24367; ({ const Value t42462[] = {made(SHAPE(487), {get(T_2_24350, NM(7), SITE(26892)), get(T_2_24350, NM(8), SITE(26893)), get(T_2_24350, NM(152), SITE(26894)), ({ const Value t42463[] = {({ const Value t42464[] = {b_24366, ({ const Value t42465[] = {get(T_2_24350, NM(186), SITE(26895))}; call(G.hex5_2553, undefined, t42465, uint32_t(1)); }), Value(0.55)}; call(G.mixc3_2555, undefined, t42464, uint32_t(3)); })}; call(G.css2_2554, undefined, t42463, uint32_t(1)); })})}; invoke(t42461, NM(2), SITE(26896), t42462, uint32_t(1)); }); });
}
return l_24367;
}
// blocked 82513
bool f2628(Value X_24823, Box* tunnels_22166, Box* stations_22167) { 
for (Walk t43362(tunnels_22166->v); t43362.next();) { Value i_24824 = t43362.now();
if ((less(X_24823, Value((num(get(i_24824, NM(103), SITE(27383))) - 6.0)), 1) && less(X_24823, add(get(i_24824, NM(101), SITE(27384)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t43363(stations_22167->v); t43363.next();) { Value i_24825 = t43363.now();
if ((std::fabs((num(X_24823) - num(get(i_24825, NM(103), SITE(27385))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2628(const Call& c) { (void)c; Box* tunnels_22166 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_22167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2628(c[0], tunnels_22166, stations_22167)); }
// laneSign 82591
Value w2645(const Call& c) { (void)c;   Box* board10_22268 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_22269 = c.fn->held_()[1]; const Value st6_22015 = c.fn->held_()[2]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22013 = c.fn->held_()[11]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22014 = c.fn->held_()[13]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_24873 = c[0]; 
return ({ Value t43430 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); f2219(t43430, e_24873, board10_22268->v, laneTxt_22269, f2617(get(e_24873, NM(103), SITE(27430)), world_22014, land2_22030)); });
}
// x 86140
Value f2688(Value X_25111, Value z_25112, Box* PX_22048, Value box11_22013, Box* right2_22047, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025) { Globals& G = *now_; 
return ({ const Value t43563[] = {f2571(X_25111, z_25112, carX_22043, s2_22035, f3_22033, dz_22025), Value((num(get(box11_22013, NM(7), SITE(27497))) - 9.0)), add(right2_22047->v, Value(9.0))}; call(G.clamp4_264, undefined, t43563, uint32_t(3)); });
}
// piste 87768
Value f2723(Value K2_25316, Value i_25317, Value T6_25318) { Globals& G = *now_; 
const Value t43975 = K2_25316; needObject(t43975); Value c2_25319 = get(t43975, NM(186), SITE(27889)); Value css12_25320 = get(t43975, NM(555), SITE(27890)); Value L5_25321 = get(t43975, NM(207), SITE(27891)); Value R6_25322 = ({ const Value t43976[] = {i_25317}; call(G.runOf_2731, undefined, t43976, uint32_t(1)); }); Value white2_25323 = ({ const Value t43977[] = {K2_25316}; call(G.snowy_2718, undefined, t43977, uint32_t(1)); }); Value zs_25324 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_25326 = f2724((-1.0), zs_25324, K2_25316, R6_25322); Value r4_25327 = f2724(1.0, zs_25324, K2_25316, R6_25322);
if ((({ Value t43982 = ({ const Value t43978 = global(NM(14), SITE(27892)); ({ Arr* t43979 = array(1); spread(t43979, ({ const Value t43980 = l_25326; ({ const Value t43981[] = {Value(function(w2726, "", 1, {}, 2))}; invoke(t43980, NM(16), SITE(27893), t43981, uint32_t(1)); }); })); const Value t43979r = invoke(t43978, NM(134), SITE(27894), t43979->a, uint32_t(t43979->n)); keep(t43979); t43979r; }); }); less(t43982, add(get(K2_25316, NM(595), SITE(27895)), Value(60.0)), 1); }) || ({ Value t43987 = ({ const Value t43983 = global(NM(14), SITE(27896)); ({ Arr* t43984 = array(1); spread(t43984, ({ const Value t43985 = r4_25327; ({ const Value t43986[] = {Value(function(w2727, "", 1, {}, 2))}; invoke(t43985, NM(16), SITE(27897), t43986, uint32_t(1)); }); })); const Value t43984r = invoke(t43983, NM(130), SITE(27898), t43984->a, uint32_t(t43984->n)); keep(t43984); t43984r; }); }); less(t43987, Value((num(get(get(K2_25316, NM(476), SITE(27899)), NM(7), SITE(27900))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t43988(listed({l_25326, r4_25327})); t43988.next();) { Value q2_25337 = t43988.now();
{ double n3_25338 = 1.0;
for (; ({ double t43990 = n3_25338; less(Value(t43990), lengthOf(q2_25337, SITE(27901)), 0); }); (n3_25338 = (n3_25338 + 1.0))) {
(void)({ Value t43993 = element(q2_25337, n3_25338); ({ const double t43992 = ({ Value t43991 = element(element(q2_25337, n3_25338), 1.0); Jmin(num(t43991), (num(element(element(q2_25337, (n3_25338 - 1.0)), 1.0)) - 0.3)); }); put(t43993, Value(1.0), Value(t43992)); t43992; }); });
} }
}
(void)({ const Value t43994 = c2_25319; invoke(t43994, NM(119), SITE(27902), nullptr, uint32_t(0)); });
(void)({ const Value t43995 = l_25326; ({ const Value t43996[] = {Value(function(w2728, "", 2, {c2_25319}, 2))}; invoke(t43995, NM(21), SITE(27903), t43996, uint32_t(1)); }); });
(void)({ const Value t43999 = ({ const Value t43998 = ({ const Value t43997 = r4_25327; invoke(t43997, NM(74), SITE(27904), nullptr, uint32_t(0)); }); invoke(t43998, NM(59), SITE(27905), nullptr, uint32_t(0)); }); ({ const Value t44000[] = {Value(function(w2729, "", 1, {c2_25319}, 2))}; invoke(t43999, NM(21), SITE(27906), t44000, uint32_t(1)); }); });
(void)({ const Value t44001 = c2_25319; invoke(t44001, NM(277), SITE(27907), nullptr, uint32_t(0)); });
Value g_25328 = ({ const Value t44002 = c2_25319; ({ const Value t44003[] = {Value(0.0), element(element(l_25326, 0.0), 1.0), Value(0.0), element(({ const Value t44004 = l_25326; ({ const Value t44005[] = {Value((-1.0))}; invoke(t44004, NM(81), SITE(27908), t44005, uint32_t(1)); }); }), 1.0)}; invoke(t44002, NM(301), SITE(27909), t44003, uint32_t(4)); }); }); Value a2_25329 = (truthy(white2_25323) ? ({ const Value t44006 = K2_25316; ({ const Value t44007[] = {get(L5_25321, NM(104), SITE(27910)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L5_25321, NM(576), SITE(27911))))))}; invoke(t44006, NM(556), SITE(27912), t44007, uint32_t(3)); }); }) : ({ const Value t44008 = L5_25321; ({ const Value t44009[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t44008, NM(193), SITE(27913), t44009, uint32_t(1)); }); })); Value b_25330 = (truthy(white2_25323) ? ({ const Value t44010 = K2_25316; ({ const Value t44011[] = {a2_25329, get(L5_25321, NM(579), SITE(27914)), Value(0.35)}; invoke(t44010, NM(556), SITE(27915), t44011, uint32_t(3)); }); }) : ({ const Value t44012 = K2_25316; ({ const Value t44013[] = {({ const Value t44014 = L5_25321; ({ const Value t44015[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t44014, NM(193), SITE(27916), t44015, uint32_t(1)); }); }), get(L5_25321, NM(579), SITE(27917)), Value(0.3)}; invoke(t44012, NM(556), SITE(27918), t44013, uint32_t(3)); }); }));
(void)({ const Value t44016 = g_25328; ({ const Value t44017[] = {Value(0.0), ({ const Value t44018[] = {({ const Value t44019 = K2_25316; ({ const Value t44020[] = {a2_25329, get(L5_25321, NM(104), SITE(27919)), Value((truthy(white2_25323) ? 0.0 : (0.3 * (1.0 - num(get(L5_25321, NM(576), SITE(27920)))))))}; invoke(t44019, NM(556), SITE(27921), t44020, uint32_t(3)); }); })}; call(css12_25320, undefined, t44018, uint32_t(1)); })}; invoke(t44016, NM(45), SITE(27922), t44017, uint32_t(2)); }); });
(void)({ const Value t44021 = g_25328; ({ const Value t44022[] = {Value(1.0), ({ const Value t44023[] = {({ const Value t44024 = K2_25316; ({ const Value t44025[] = {b_25330, get(L5_25321, NM(104), SITE(27923)), Value((truthy(white2_25323) ? 0.0 : (0.3 * (1.0 - num(get(L5_25321, NM(576), SITE(27924)))))))}; invoke(t44024, NM(556), SITE(27925), t44025, uint32_t(3)); }); })}; call(css12_25320, undefined, t44023, uint32_t(1)); })}; invoke(t44021, NM(45), SITE(27926), t44022, uint32_t(2)); }); });
(void)({ const Value t44026 = g_25328; set(c2_25319, NM(27), t44026, SITE(27927)); t44026; });
(void)({ const Value t44027 = c2_25319; invoke(t44027, NM(204), SITE(27928), nullptr, uint32_t(0)); });
if (truthy(white2_25323)) {
{
(void)({ const Value t44028 = c2_25319; invoke(t44028, NM(119), SITE(27929), nullptr, uint32_t(0)); });
{ Box* u_25342 = box(Value((-3.0)));
for (bool t44029 = false;; t44029 = true) { if (t44029) { u_25342 = box(u_25342->v); (u_25342->v = Value((num(u_25342->v) + 1.0)));
 } if (!less(u_25342->v, Value(3.0), 2)) break;
(void)({ const Value t44032 = ({ const Value t44030 = zs_25324; ({ const Value t44031[] = {Value(0.0), Value(9.0)}; invoke(t44030, NM(74), SITE(27930), t44031, uint32_t(2)); }); }); ({ const Value t44033[] = {Value(function(w2730, "", 2, {R6_25322, Value(reinterpret_cast<uint64_t>(u_25342), 0), c2_25319, K2_25316}, 2))}; invoke(t44032, NM(21), SITE(27931), t44033, uint32_t(1)); }); });
} }
(void)({ const Value t44037 = ({ const Value t44034[] = {({ const Value t44035 = K2_25316; ({ const Value t44036[] = {get(L5_25321, NM(104), SITE(27932)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L5_25321, NM(576), SITE(27933))))))}; invoke(t44035, NM(556), SITE(27934), t44036, uint32_t(3)); }); }), Value(0.3)}; call(css12_25320, undefined, t44034, uint32_t(2)); }); set(c2_25319, NM(289), t44037, SITE(27935)); t44037; });
(void)({ const double t44038 = 0.8; set(c2_25319, NM(290), Value(t44038), SITE(27936)); t44038; });
(void)({ const Value t44039 = c2_25319; invoke(t44039, NM(291), SITE(27937), nullptr, uint32_t(0)); });
}
}
for (Walk t44040(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t44040.next();) { Value z_25346 = t44040.now();
for (Walk t44041(listed({Value((-1.0)), Value(1.0)})); t44041.next();) { Value d_25347 = t44041.now();
{
Value P15_25348 = ({ const Value t44042[] = {K2_25316, ({ Value t44047 = ({ const Value t44043 = R6_25322; ({ const Value t44044[] = {z_25346}; invoke(t44043, NM(477), SITE(27938), t44044, uint32_t(1)); }); }); add(t44047, Value((num(d_25347) * ((num(({ const Value t44045 = R6_25322; ({ const Value t44046[] = {z_25346}; invoke(t44045, NM(4), SITE(27939), t44046, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_25346, get(i_25317, NM(492), SITE(27940))}; call(G.at7_2717, undefined, t44042, uint32_t(4)); });
(void)({ const Value t44048 = P15_25348; ({ const Value t44049[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_25323) ? (less(d_25347, Value(0.0), 1) ? G.RED10_2712 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_25348, NM(302), SITE(27941))))))}; invoke(t44048, NM(210), SITE(27942), t44049, uint32_t(3)); }); });
}
}
}
bool lateRun_25331 = (Jmod(Jmod(num(({ Value t44050 = get(get(K2_25316, NM(500), SITE(27943)), NM(629), SITE(27944)); add(t44050, Value(double(i32((num(get(get(K2_25316, NM(268), SITE(27945)), NM(174), SITE(27946))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_25332 = (((less(get(L5_25321, NM(65), SITE(27947)), Value(0.3), 1) && lateRun_25331) && less(get(K2_25316, NM(488), SITE(27948)), Value(16.0), 1)) && less(get(K2_25316, NM(488), SITE(27949)), Value(21.6), 0));
if (truthy(({ const Value t44051 = white2_25323; !truthy(t44051) ? t44051 : Value(night11_25332); }))) {
for (Walk t44052(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t44052.next();) { Value z_25349 = t44052.now();
{
Value P15_25350 = ({ const Value t44053[] = {K2_25316, Value((({ Value t44058 = ({ const Value t44054 = R6_25322; ({ const Value t44055[] = {z_25349}; invoke(t44054, NM(477), SITE(27950), t44055, uint32_t(1)); }); }); (num(t44058) - (num(({ const Value t44056 = R6_25322; ({ const Value t44057[] = {z_25349}; invoke(t44056, NM(4), SITE(27951), t44057, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_25349, Value(3.0)}; call(G.at7_2717, undefined, t44053, uint32_t(4)); });
(void)({ const Value t44059 = P15_25350; ({ const Value t44060[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t44059, NM(210), SITE(27952), t44060, uint32_t(3)); }); });
(void)({ const Value t44061 = P15_25350; ({ const Value t44062[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t44061, NM(133), SITE(27953), t44062, uint32_t(5)); }); });
(void)({ const Value t44063 = P15_25350; ({ const Value t44064[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t44063, NM(572), SITE(27954), t44064, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t44066 = ({ const Value t44065 = white2_25323; !truthy(t44065) ? t44065 : Value(less(get(L5_25321, NM(65), SITE(27955)), Value(0.3), 1)); }); !truthy(t44066) ? t44066 : Value(!night11_25332); }))) {
{
Value a3_25351 = ({ const Value t44067[] = {K2_25316, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_1164, undefined, t44067, uint32_t(4)); }); double z_25352 = (150.0 + ((130.0 * num(add(get(a3_25351, NM(7), SITE(27956)), Value(1.0)))) / 2.0)); Value P15_25353 = ({ const Value t44068[] = {K2_25316, add(({ const Value t44069 = R6_25322; ({ const Value t44070[] = {Value(z_25352)}; invoke(t44069, NM(477), SITE(27957), t44070, uint32_t(1)); }); }), Value(6.0)), Value(z_25352)}; call(G.at7_2717, undefined, t44068, uint32_t(3)); });
(void)({ const Value t44071 = P15_25353; ({ const Value t44072[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED10_2712}; invoke(t44071, NM(476), SITE(27958), t44072, uint32_t(5)); }); });
(void)({ const Value t44073 = P15_25353; ({ const Value t44074[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t44073, NM(476), SITE(27959), t44074, uint32_t(5)); }); });
(void)({ const Value t44075 = P15_25353; ({ const Value t44076[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t44075, NM(476), SITE(27960), t44076, uint32_t(5)); }); });
(void)({ const Value t44077 = P15_25353; ({ const Value t44078[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t44077, NM(133), SITE(27961), t44078, uint32_t(5)); }); });
(void)({ const Value t44079 = P15_25353; ({ const Value t44080[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t44079, NM(572), SITE(27962), t44080, uint32_t(5)); }); });
}
}
if (truthy(white2_25323)) {
{
if ((less(get(L5_25321, NM(630), SITE(27963)), Value(0.0), 1) || night11_25332)) {
{ Box* j_25354 = box(Value(15.0));
for (bool t44081 = false;; t44081 = true) { if (t44081) { j_25354 = box(j_25354->v); (j_25354->v = Value((num(j_25354->v) - 1.0)));
 } if (!less(j_25354->v, Value(0.0), 3)) break;
{
double u_25356 = Jmod(num(({ double t44083 = ({ Value t44082 = get(K2_25316, NM(502), SITE(27964)); (num(t44082) / (40.0 + (26.0 * num(f2731(1.0, i_25317, j_25354))))); }); add(Value(t44083), f2731(2.0, i_25317, j_25354)); })), 1.0); double z_25357 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_25356)))); double f3_25358 = ({ double t44085 = ({ Value t44084 = get(K2_25316, NM(502), SITE(27965)); (num(t44084) * (1.1 + (0.5 * num(f2731(3.0, i_25317, j_25354))))); }); (t44085 + (6.0 * num(f2731(4.0, i_25317, j_25354)))); }); Value w_25359 = ({ const Value t44086 = R6_25322; ({ const Value t44087[] = {Value(z_25357)}; invoke(t44086, NM(4), SITE(27966), t44087, uint32_t(1)); }); }); Value X_25360 = ({ Value t44090 = ({ const Value t44088 = R6_25322; ({ const Value t44089[] = {Value(z_25357)}; invoke(t44088, NM(477), SITE(27967), t44089, uint32_t(1)); }); }); add(t44090, Value((num(w_25359) * ((0.22 * std::sin(f3_25358)) + (0.22 * (num(f2731(5.0, i_25317, j_25354)) - 0.5)))))); }); double m3_25361 = ({ Value t44091 = get(K2_25316, NM(116), SITE(27968)); (num(t44091) / num(add(Value(z_25357), get(K2_25316, NM(587), SITE(27969))))); }); double s2_25362 = ((1.72 * m3_25361) * (less(f2731(6.0, i_25317, j_25354), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_25362 < 1.6)) {
continue;
}
Value x_25363 = ({ const Value t44092 = K2_25316; ({ const Value t44093[] = {X_25360, Value(z_25357)}; invoke(t44092, NM(592), SITE(27970), t44093, uint32_t(2)); }); }); Value y_25364 = ({ const Value t44094 = K2_25316; ({ const Value t44095[] = {({ const Value t44096 = get(K2_25316, NM(104), SITE(27971)); ({ const Value t44097[] = {X_25360, Value(z_25357)}; invoke(t44096, NM(81), SITE(27972), t44097, uint32_t(2)); }); }), Value(z_25357)}; invoke(t44094, NM(593), SITE(27973), t44095, uint32_t(2)); }); }); double lean6_25365 = std::cos(f3_25358);
if (((s2_25362 > 5.0) && (std::fabs(lean6_25365) < 0.55))) {
(void)({ double t44098 = (num(x_25363) - ((Jsign(std::sin(f3_25358)) * s2_25362) * 0.3)); double t44099 = (num(y_25364) - (s2_25362 * 0.08)); Value t44100 = listed({Value(236.0), Value(240.0), Value(244.0)}); f425(c2_25319, Value(t44098), Value(t44099), (s2_25362 * 0.22), t44100, Value(0.4), j_25354->v); });
}
(void)({ const Value t44101[] = {K2_25316, x_25363, y_25364, Value(s2_25362), Value(lean6_25365), ({ const Value t44102[] = {({ const Value t44103 = L5_25321; ({ const Value t44104[] = {({ const Value t44105[] = {({ Value t44107 = G.SUITS2_2715; element(t44107, Jmod(num(({ Value t44106 = j_25354->v; add(t44106, get(i_25317, NM(492), SITE(27974))); })), 9.0)); })}; call(G.hex6_2733, undefined, t44105, uint32_t(1)); })}; invoke(t44103, NM(193), SITE(27975), t44104, uint32_t(1)); }); })}; call(css12_25320, undefined, t44102, uint32_t(1)); }), Value(less(f2731(7.0, i_25317, j_25354), Value(0.3), 0))}; call(G.rider3_2732, undefined, t44101, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t44108 = c2_25319; invoke(t44108, NM(119), SITE(27976), nullptr, uint32_t(0)); });
{ double n3_25367 = 0.0;
for (; (n3_25367 <= 60.0); (n3_25367 = (n3_25367 + 1.0))) {
{
double z_25368 = (95.0 * std::exp(((std::log(5.0) * n3_25367) / 60.0))); Value X_25369 = ({ Value t44115 = ({ const Value t44110 = R6_25322; ({ const Value t44111[] = {Value(z_25368)}; invoke(t44110, NM(477), SITE(27977), t44111, uint32_t(1)); }); }); add(t44115, Value(({ double t44114 = (num(({ const Value t44112 = R6_25322; ({ const Value t44113[] = {Value(z_25368)}; invoke(t44112, NM(4), SITE(27978), t44113, uint32_t(1)); }); })) * 0.36); (t44114 * std::sin((n3_25367 * 0.62))); }))); });
(void)({ const Value t44116 = c2_25319; const Value t44117 = element(t44116, (truthy(n3_25367) ? TX(257) : TX(258))); ({ const Value t44118[] = {({ const Value t44119 = K2_25316; ({ const Value t44120[] = {X_25369, Value(z_25368)}; invoke(t44119, NM(592), SITE(27979), t44120, uint32_t(2)); }); }), ({ const Value t44121 = K2_25316; ({ const Value t44122[] = {({ const Value t44123 = get(K2_25316, NM(104), SITE(27980)); ({ const Value t44124[] = {X_25369, Value(z_25368)}; invoke(t44123, NM(81), SITE(27981), t44124, uint32_t(2)); }); }), Value(z_25368)}; invoke(t44121, NM(593), SITE(27982), t44122, uint32_t(2)); }); })}; call(t44117, t44116, t44118, uint32_t(2)); }); });
}
} }
(void)({ const Value t44127 = ({ const Value t44125 = T6_25318; ({ const Value t44126[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t44125, NM(559), SITE(27983), t44126, uint32_t(1)); }); }); set(c2_25319, NM(289), t44127, SITE(27984)); t44127; });
(void)({ const double t44128 = 2.2; set(c2_25319, NM(290), Value(t44128), SITE(27985)); t44128; });
(void)({ const Value t44129 = TX(225); set(c2_25319, NM(303), t44129, SITE(27986)); t44129; });
(void)({ const Value t44130 = c2_25319; invoke(t44130, NM(291), SITE(27987), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44132 = ({ const Value t44131[] = {K2_25316}; call(G.out3_2719, undefined, t44131, uint32_t(1)); }); !truthy(t44132) ? t44132 : Value(less(get(L5_25321, NM(630), SITE(27988)), Value(0.0), 1)); }))) {
{ double j_25370 = 0.0;
for (; (j_25370 < 5.0); (j_25370 = (j_25370 + 1.0))) {
{
double u_25371 = Jmod(({ double t44136 = (num(get(K2_25316, NM(502), SITE(27989))) / 48.0); (t44136 + (({ double t44135 = j_25370; (t44135 + (0.8 * num(({ const Value t44134[] = {Value(j_25370), get(i_25317, NM(492), SITE(27990))}; call(G.hash_268, undefined, t44134, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_25372 = (60.0 * (1.0 - u_25371)); double z_25373 = (95.0 * std::exp(((std::log(5.0) * n3_25372) / 60.0))); Value X_25374 = ({ Value t44141 = ({ const Value t44137 = R6_25322; ({ const Value t44138[] = {Value(z_25373)}; invoke(t44137, NM(477), SITE(27991), t44138, uint32_t(1)); }); }); add(t44141, Value(((num(({ const Value t44139 = R6_25322; ({ const Value t44140[] = {Value(z_25373)}; invoke(t44139, NM(4), SITE(27992), t44140, uint32_t(1)); }); })) * 0.36) * std::sin((n3_25372 * 0.62))))); }); Value P15_25375 = ({ const Value t44142[] = {K2_25316, X_25374, Value(z_25373), Value(j_25370)}; call(G.at7_2717, undefined, t44142, uint32_t(4)); }); double dir_25376 = ((std::cos((n3_25372 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_25377 = ((std::fabs(std::sin((n3_25372 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_25375, NM(302), SITE(27993)), Value(1.1), 0)) {
continue;
}
for (Walk t44143(listed({Value((-0.55)), Value(0.55)})); t44143.next();) { Value b2_25378 = t44143.now();
(void)({ const Value t44144 = P15_25375; ({ const Value t44145[] = {b2_25378, Value((0.36 + f3_25377)), Value(0.34), null}; invoke(t44144, NM(349), SITE(27994), t44145, uint32_t(4)); }); });
}
(void)({ const Value t44146 = P15_25375; ({ const Value t44147[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_25377))}), listed({Value((-0.1)), Value((0.85 + f3_25377))}), listed({Value(0.4), Value((0.9 + f3_25377))}), listed({Value(0.55), Value((0.36 + f3_25377))})})}), ({ Value t44148 = G.SUITS__2730; element(t44148, Jmod(j_25370, 6.0)); }), Value(1.2)}; invoke(t44146, NM(210), SITE(27995), t44147, uint32_t(3)); }); });
(void)({ const Value t44149 = P15_25375; ({ const Value t44150[] = {Value((-0.2)), Value((0.95 + f3_25377)), Value((0.25 * dir_25376)), Value((1.5 + f3_25377)), Value(0.36), ({ Value t44151 = G.SUITS__2730; element(t44151, Jmod((j_25370 + 2.0), 6.0)); })}; invoke(t44149, NM(563), SITE(27996), t44150, uint32_t(6)); }); });
(void)({ const Value t44152 = P15_25375; ({ const Value t44153[] = {Value((0.34 * dir_25376)), Value((1.72 + f3_25377)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t44152, NM(349), SITE(27997), t44153, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2723(const Call& c) { (void)c;  return Value(f2723(c[0], c[1], c[2])); }
// function 90103
Value w2786(const Call& c) { (void)c;     Value q2_25705 = c[0]; 
return Value((truthy(get(q2_25705, NM(342), SITE(28481))) ? 1.0 : 0.0));
}
// stucco 92240
Value f2894(Value P15_26435, double w_26436, double s2_26437, bool big4_26438) { Globals& G = *now_; 
Value q2_26440 = ({ Value t46390 = G.STUCCO_2932; element(t46390, double(i32((num(f2895(1.0, s2_26437)) * 5.0)) | i32(0.0))); }); Value t_26441 = ({ Value t46391 = G.ROOFS3_2933; element(t46391, double(i32((num(f2895(2.0, s2_26437)) * 4.0)) | i32(0.0))); }); bool two11_26442 = (big4_26438 || less(f2895(3.0, s2_26437), Value(0.5), 0)); double H7_26443 = (two11_26442 ? 6.0 : 3.1); double g_26444 = 5.6;
(void)({ const Value t46392 = P15_26435; ({ const Value t46393[] = {Value(0.0), Value((-0.3)), Value((w_26436 - g_26444)), Value((H7_26443 + 0.3)), q2_26440}; invoke(t46392, NM(476), SITE(29356), t46393, uint32_t(5)); }); });
(void)f2896(0.0, H7_26443, (w_26436 - g_26444), 1.5, 2.0, P15_26435, t_26441);
(void)({ const Value t46394 = P15_26435; ({ const Value t46395[] = {Value((w_26436 - g_26444)), Value((-0.3)), Value(g_26444), Value(3.2), q2_26440}; invoke(t46394, NM(476), SITE(29357), t46395, uint32_t(5)); }); });
(void)f2896(((w_26436 - g_26444) - 0.2), 2.9, (g_26444 + 0.2), 1.2, 1.5, P15_26435, t_26441);
(void)({ const Value t46396 = P15_26435; ({ const Value t46397[] = {Value(((w_26436 - g_26444) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t46396, NM(476), SITE(29358), t46397, uint32_t(5)); }); });
(void)({ const Value t46398 = P15_26435; ({ const Value t46399[] = {({ const Value t46400 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t46401[] = {Value(function(w2899, "", 1, {Value(w_26436), Value(g_26444)}, 2))}; invoke(t46400, NM(16), SITE(29359), t46401, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t46398, NM(210), SITE(29360), t46399, uint32_t(3)); }); });
(void)({ const Value t46402 = P15_26435; ({ const Value t46403[] = {Value((w_26436 - 0.4)), Value(2.4), Value(2.0)}; invoke(t46402, NM(133), SITE(29361), t46403, uint32_t(3)); }); });
double n3_26446 = Jmax(1.0, double(i32((((w_26436 - g_26444) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_26457 = 0.0;
for (; (f3_26457 < (two11_26442 ? 2.0 : 1.0)); (f3_26457 = (f3_26457 + 1.0))) {
(void)({ const Value t46405 = P15_26435; ({ const Value t46406[] = {Value((0.9 + (truthy(f3_26457) ? 0.0 : 2.2))), Value((0.9 + (f3_26457 * 2.9))), Value((truthy(f3_26457) ? (n3_26446 + 1.0) : n3_26446)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_26437 * 3.0) + f3_26457)), made(SHAPE(81), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t46405, NM(569), SITE(29362), t46406, uint32_t(10)); }); });
} }
(void)({ const Value t46407 = P15_26435; ({ const Value t46408[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t46409 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t46409, double(i32((num(f2895(5.0, s2_26437)) * 2.0)) | i32(0.0))); })}; invoke(t46407, NM(562), SITE(29363), t46408, uint32_t(2)); }); });
if (less(f2895(6.0, s2_26437), Value(0.4), 0)) {
(void)({ const Value t46410 = P15_26435; ({ const Value t46411[] = {listed({listed({listed({Value(((w_26436 - g_26444) - 1.2)), Value((H7_26443 + 1.4))}), listed({Value(((w_26436 - g_26444) - 1.2)), Value((H7_26443 + 2.0))})})}), get(P15_26435, NM(190), SITE(29364)), Value(1.0)}; invoke(t46410, NM(210), SITE(29365), t46411, uint32_t(3)); }); });
}
return undefined;
}
// function 99423
Value w3017(const Call& c) { (void)c;   const Value c2_27219 = c.fn->held_()[0];  const Value t48242 = listOf(c[0]); Value x_27255 = element(t48242, 0.0); Value y_27256 = element(t48242, 1.0); Value e_27257 = c[1]; 
return ({ const Value t48243 = c2_27219; const Value t48244 = element(t48243, (truthy(e_27257) ? TX(257) : TX(258))); ({ const Value t48245[] = {x_27255, y_27256}; call(t48244, t48243, t48245, uint32_t(2)); }); });
}
// pick 99865
Value w3038(const Call& c) { (void)c;   const Value r4_27464 = c.fn->held_()[0]; const double i_27457 = num(c.fn->held_()[1]);  Value l_27479 = c[0]; Value n3_27480 = c[1]; 
return element(l_27479, double(i32(({ Value t48672 = f3036(n3_27480, i_27457); (num(t48672) * num(lengthOf(l_27479, SITE(30740)))); })) | i32(0.0)));
}
// function 102998
Value w3147(const Call& c) { (void)c;   const double X_28340 = num(c.fn->held_()[0]); const Value wide4_28338 = c.fn->held_()[1];  Value q2_28344 = c[0]; 
return Value(((equal(get(q2_28344, NM(83), SITE(31800)), TX(616)) && less(get(q2_28344, NM(493), SITE(31801)), Value(90.0), 0)) && ({ double t50451 = std::fabs(((X_28340 + 2.6) - num(get(q2_28344, NM(103), SITE(31802))))); less(Value(t50451), ({ const Value t50450 = element(wide4_28338, get(q2_28344, NM(478), SITE(31803))); truthy(t50450) ? t50450 : Value(9.0); }), 0); })));
}
// plume 103318
Value f3152(Value K2_28415) { Globals& G = *now_; 
const Value t50682 = K2_28415; needObject(t50682); Value c2_28416 = get(t50682, NM(186), SITE(31905)); Value L5_28417 = get(t50682, NM(207), SITE(31906)); Value css12_28418 = get(t50682, NM(555), SITE(31907)); Value mixc18_28419 = get(t50682, NM(556), SITE(31908));
for (Walk t50683(({ const Value t50685[] = {get(get(K2_28415, NM(500), SITE(31909)), NM(492), SITE(31910)), get(K2_28415, NM(103), SITE(31911))}; call(G.cones_3262, undefined, t50685, uint32_t(2)); })); t50683.next();) { const Value t50684 = listOf(t50683.now()); Value cx_28420 = element(t50684, 0.0); Value H7_28421 = element(t50684, 1.0);
{
double on14_28422 = ({ Value t50690 = ({ const Value t50686 = get(K2_28415, NM(500), SITE(31912)); ({ const Value t50687[] = {({ const Value t50688[] = {cx_28420, Value((num(get(K2_28415, NM(103), SITE(31913))) - 9000.0)), add(get(K2_28415, NM(103), SITE(31914)), Value(9000.0))}; call(G.clamp4_264, undefined, t50688, uint32_t(3)); }), Value(function(w3153, "", 1, {}, 2))}; invoke(t50686, NM(267), SITE(31915), t50687, uint32_t(2)); }); }); (num(t50690) * num(({ const Value t50689[] = {Value(std::fabs((num(cx_28420) - num(get(K2_28415, NM(103), SITE(31916)))))), Value(13000.0), Value(9000.0)}; call(G.ease_267, undefined, t50689, uint32_t(3)); }))); }); Value x_28423 = ({ const Value t50691 = K2_28415; ({ const Value t50692[] = {cx_28420, Value(G.PEAK2_3261)}; invoke(t50691, NM(592), SITE(31917), t50692, uint32_t(2)); }); }); double m3_28424 = ({ Value t50694 = get(K2_28415, NM(116), SITE(31918)); (num(t50694) / num(({ double t50693 = G.PEAK2_3261; add(Value(t50693), get(K2_28415, NM(587), SITE(31919))); }))); });
if ((((on14_28422 < 0.02) || less(x_28423, Value((num(get(get(K2_28415, NM(476), SITE(31920)), NM(7), SITE(31921))) - 90.0)), 0)) || less(x_28423, add(get(K2_28415, NM(595), SITE(31922)), Value(90.0)), 1))) {
continue;
}
Value y_28425 = ({ const Value t50695 = K2_28415; ({ const Value t50696[] = {({ Value t50699 = ({ const Value t50697 = get(K2_28415, NM(104), SITE(31923)); ({ const Value t50698[] = {cx_28420, Value(G.PEAK2_3261)}; invoke(t50697, NM(81), SITE(31924), t50698, uint32_t(2)); }); }); add(t50699, Value((num(H7_28421) * 0.03))); }), Value(G.PEAK2_3261)}; invoke(t50695, NM(593), SITE(31925), t50696, uint32_t(2)); }); }); double T6_28426 = (num(get(K2_28415, NM(502), SITE(31926))) * 0.011); double burst_28427 = Jmod(num(({ Value t50701 = get(K2_28415, NM(502), SITE(31927)); add(t50701, Value((977.0 * num(({ const Value t50700[] = {get(get(K2_28415, NM(500), SITE(31928)), NM(492), SITE(31929)), Value(2305.0)}; call(G.hash_268, undefined, t50700, uint32_t(2)); }))))); })), 260.0); double k_28428 = ((burst_28427 < 26.0) ? std::sin(((burst_28427 / 26.0) * M_PI)) : 0.0);
{ double i_28430 = 0.0;
for (; (i_28430 < 17.0); (i_28430 = (i_28430 + 1.0))) {
{
double u_28431 = Jmod(((i_28430 / 17.0) + T6_28426), 1.0); double w_28432 = (2.0 * num(({ const Value t50703[] = {get(get(K2_28415, NM(500), SITE(31930)), NM(492), SITE(31931)), Value(2302.0), Value(((u_28431 * 3.0) + (i_28430 * 0.7)))}; call(G.noise_269, undefined, t50703, uint32_t(3)); }))); double X_28433 = (((90.0 * w_28432) + ((1500.0 * u_28431) * u_28431)) * m3_28424); double Y_28434 = ((90.0 + ((1150.0 * Jpow(u_28431, 0.8)) * (1.0 + (0.3 * k_28428)))) * m3_28424); double R6_28435 = (((120.0 + (430.0 * u_28431)) * m3_28424) * (1.0 + (0.25 * k_28428)));
(void)({ Value t50708 = add(x_28423, Value(X_28433)); double t50709 = (num(y_28425) - Y_28434); Value t50710 = ({ const Value t50704[] = {({ const Value t50705[] = {get(L5_28417, NM(579), SITE(31932)), G.WHITE15_3250, Value((0.5 * num(get(L5_28417, NM(576), SITE(31933)))))}; call(mixc18_28419, undefined, t50705, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_28428) * (1.0 - u_28431))))}; call(mixc18_28419, undefined, t50704, uint32_t(3)); }); double t50711 = ({ double t50707 = (((on14_28422 * 0.8) * (1.0 - u_28431)) * num(({ const Value t50706[] = {Value(u_28431), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t50706, uint32_t(3)); }))); (t50707 * ((0.5 + (0.5 * num(get(L5_28417, NM(576), SITE(31934))))) + (0.4 * k_28428))); }); f425(c2_28416, t50708, Value(t50709), R6_28435, t50710, Value(t50711), Value(i_28430)); });
}
} }
if (less(get(L5_28417, NM(65), SITE(31935)), Value(0.01), 1)) {
{
(void)({ const Value t50712[] = {K2_28415, x_28423, Value((num(y_28425) - (90.0 * m3_28424))), Value(((520.0 + (500.0 * k_28428)) * m3_28424)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t50713 = (on14_28422 * num(get(L5_28417, NM(65), SITE(31936)))); (t50713 * ((0.55 + (0.12 * std::sin((num(get(K2_28415, NM(502), SITE(31937))) * 0.9)))) + (0.3 * k_28428))); }))}; call(G.glow3_3175, undefined, t50712, uint32_t(6)); });
if ((k_28428 > 0.02)) {
{
(void)({ const Value t50714 = c2_28416; invoke(t50714, NM(119), SITE(31938), nullptr, uint32_t(0)); });
{ double i_28436 = 0.0;
for (; (i_28436 < 18.0); (i_28436 = (i_28436 + 1.0))) {
{
const Value t50717 = listOf(({ Value t50716 = get(K2_28415, NM(502), SITE(31939)); f418(t50716, Value(0.16), Value(i_28436), Value(23.0)); })); Value u_28437 = element(t50717, 0.0); Value r4_28438 = element(t50717, 1.0); double a2_28439 = ((num(({ const Value t50718[] = {Value(1.0)}; call(r4_28438, undefined, t50718, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_28440 = add(x_28423, Value((((a2_28439 * 520.0) * num(u_28437)) * m3_28424))); double py2_28441 = (num(y_28425) - ({ double t50721 = (({ double t50719 = (900.0 * num(u_28437)); (t50719 - ((1050.0 * num(u_28437)) * num(u_28437))); }) * m3_28424); (t50721 * (0.6 + (0.6 * num(({ const Value t50720[] = {Value(2.0)}; call(r4_28438, undefined, t50720, uint32_t(1)); }))))); }));
(void)({ const Value t50722 = c2_28416; ({ const Value t50723[] = {px3_28440, Value(py2_28441), Value(1.3), Value(1.3)}; invoke(t50722, NM(120), SITE(31940), t50723, uint32_t(4)); }); });
}
} }
(void)({ const Value t50725 = ({ const Value t50724[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on14_28422 * k_28428) * num(get(L5_28417, NM(65), SITE(31941)))))}; call(css12_28418, undefined, t50724, uint32_t(2)); }); set(c2_28416, NM(27), t50725, SITE(31942)); t50725; });
(void)({ const Value t50726 = c2_28416; invoke(t50726, NM(204), SITE(31943), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 111231
Value w3299(const Call& c) { (void)c;   const double X_29798 = num(c.fn->held_()[0]); const double G22_29792 = num(c.fn->held_()[1]); const Value wide4_29789 = c.fn->held_()[2];  Value q2_29802 = c[0]; 
return Value(((equal(get(q2_29802, NM(83), SITE(33523)), TX(616)) && less(get(q2_29802, NM(493), SITE(33524)), Value(90.0), 0)) && ({ double t53500 = std::fabs(((X_29798 + (G22_29792 / 2.0)) - num(get(q2_29802, NM(103), SITE(33525))))); less(Value(t53500), add(({ const Value t53499 = element(wide4_29789, get(q2_29802, NM(478), SITE(33526))); truthy(t53499) ? t53499 : Value(12.0); }), Value((G22_29792 * 0.4))), 0); })));
}
// id 116596
double f3399(Value k_30703, Value Q6_30690, Value i_30696) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t55691[] = {get(Q6_30690, NM(492), SITE(34733)), add(Value(7950.0), k_30703), i_30696}; call(G.hash_268, undefined, t55691, uint32_t(3)); }))));
}
// cells4 117194
Value f3457(Value z_31134, Value G22_31135, Value f__31136, Value K2_31112, Value Q6_31113) { Globals& G = *now_; 
const Value t56682 = listOf(({ const Value t56681[] = {K2_31112, z_31134, G22_31135}; call(G.span3_3681, undefined, t56681, uint32_t(3)); })); Value x02_31137 = element(t56682, 0.0); Value x12_31138 = element(t56682, 1.0);
{ Box* i_31139 = box(Value(std::floor((num(x02_31137) / num(G22_31135)))));
for (bool t56683 = false;; t56683 = true) { if (t56683) { i_31139 = box(i_31139->v); (i_31139->v = Value((num(i_31139->v) + 1.0)));
 } if (!({ Value t56684 = i_31139->v; less(t56684, Value(std::ceil((num(x12_31138) / num(G22_31135)))), 2); })) break;
(void)({ const Value t56685[] = {i_31139->v, Value(function(w3458, "", 1, {Q6_31113, z_31134, Value(reinterpret_cast<uint64_t>(i_31139), 0)}, 2))}; call(f__31136, undefined, t56685, uint32_t(2)); });
} }
return undefined;
}
Value w3457(const Call& c) { (void)c; const Value K2_31112 = c.fn->held_()[0]; const Value Q6_31113 = c.fn->held_()[1]; return Value(f3457(c[0], c[1], c[2], K2_31112, Q6_31113)); }
// belt 117564
Value f3516(Value K2_31387, Value Q6_31388, Value U2_31389, double z_31390) { Globals& G = *now_; 
if (truthy(get(K2_31387, NM(1720), SITE(35715)))) {
{
(void)({ const Value t57307 = K2_31387; ({ const Value t57308[] = {TX(962), made(SHAPE(564), {Value(z_31390), Value(5.2)})}; invoke(t57307, NM(1720), SITE(35716), t57308, uint32_t(2)); }); });
return undefined;
}
}
const Value t57309 = K2_31387; needObject(t57309); Value c2_31391 = get(t57309, NM(186), SITE(35717)); Value time_31392 = get(t57309, NM(502), SITE(35718)); const Value t57311 = listOf(({ const Value t57310[] = {K2_31387, Value(z_31390), Value(6.0)}; call(G.span3_3681, undefined, t57310, uint32_t(3)); })); Value x02_31393 = element(t57311, 0.0); Value x12_31394 = element(t57311, 1.0); double a2_31395 = Jmax(num(x02_31393), num(add(({ const Value t57312 = Q6_31388; ({ const Value t57313[] = {Value(z_31390)}; invoke(t57312, NM(60), SITE(35719), t57313, uint32_t(1)); }); }), Value(14.0)))); double b_31396 = Jmin(num(x12_31394), (num(({ const Value t57314 = Q6_31388; ({ const Value t57315[] = {Value(z_31390)}; invoke(t57314, NM(129), SITE(35720), t57315, uint32_t(1)); }); })) - 14.0)); double m3_31397 = ({ Value t57316 = get(K2_31387, NM(116), SITE(35721)); (num(t57316) / num(add(Value(z_31390), get(K2_31387, NM(587), SITE(35722))))); }); double H7_31398 = 5.2;
if ((b_31396 <= a2_31395)) {
return undefined;
}

(void)({ const Value t57317 = c2_31391; invoke(t57317, NM(119), SITE(35723), nullptr, uint32_t(0)); });
{ double X_31404 = (std::ceil((a2_31395 / 9.0)) * 9.0);
for (; (X_31404 < b_31396); (void)(X_31404 = (X_31404 + 9.0))) {
{
(void)({ const Value t57319 = c2_31391; ({ const Value t57320[] = {({ const Value t57321 = K2_31387; ({ const Value t57322[] = {Value((X_31404 - 0.7)), Value(z_31390)}; invoke(t57321, NM(592), SITE(35724), t57322, uint32_t(2)); }); }), f3517(X_31404, 0.0, K2_31387, Q6_31388, z_31390)}; invoke(t57319, NM(326), SITE(35725), t57320, uint32_t(2)); }); });
(void)({ const Value t57323 = c2_31391; ({ const Value t57324[] = {({ const Value t57325 = K2_31387; ({ const Value t57326[] = {Value(X_31404), Value(z_31390)}; invoke(t57325, NM(592), SITE(35726), t57326, uint32_t(2)); }); }), f3517(X_31404, H7_31398, K2_31387, Q6_31388, z_31390)}; invoke(t57323, NM(276), SITE(35727), t57324, uint32_t(2)); }); });
(void)({ const Value t57327 = c2_31391; ({ const Value t57328[] = {({ const Value t57329 = K2_31387; ({ const Value t57330[] = {Value((X_31404 + 0.7)), Value(z_31390)}; invoke(t57329, NM(592), SITE(35728), t57330, uint32_t(2)); }); }), f3517(X_31404, 0.0, K2_31387, Q6_31388, z_31390)}; invoke(t57327, NM(276), SITE(35729), t57328, uint32_t(2)); }); });
}
} }
(void)({ const Value t57331 = f3518(listed({Value(112.0), Value(118.0), Value(124.0)}), K2_31387, U2_31389); set(c2_31391, NM(289), t57331, SITE(35730)); t57331; });
(void)({ const double t57332 = Jmax(1.2, (0.16 * m3_31397)); set(c2_31391, NM(290), Value(t57332), SITE(35731)); t57332; });
(void)({ const Value t57333 = c2_31391; invoke(t57333, NM(291), SITE(35732), nullptr, uint32_t(0)); });
{ double i_31405 = std::floor(((a2_31395 - (num(time_31392) * 1.9)) / 1.3));
for (; ({ double t57335 = i_31405; (t57335 < ((b_31396 - (num(time_31392) * 1.9)) / 1.3)); }); (i_31405 = (i_31405 + 1.0))) {
{
Value r4_31406 = ({ const Value t57336[] = {Value(77.0), Value(i_31405)}; call(G.hash_268, undefined, t57336, uint32_t(2)); });
if (less(r4_31406, Value(0.8), 1)) {
continue;
}
double X_31407 = ({ double t57337 = (i_31405 * 1.3); (t57337 + (num(time_31392) * 1.9)); });
if (((X_31407 < a2_31395) || (X_31407 > b_31396))) {
continue;
}
(void)({ const Value t57338 = f3518((less(r4_31406, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K2_31387, U2_31389); set(c2_31391, NM(27), t57338, SITE(35733)); t57338; });
(void)({ const Value t57339 = c2_31391; invoke(t57339, NM(119), SITE(35734), nullptr, uint32_t(0)); });
{ double e_31408 = 0.0;
for (; (e_31408 < 6.0); (e_31408 = (e_31408 + 1.0))) {
{
double a3_31409 = ({ double t57343 = (({ double t57342 = e_31408; (t57342 + (0.5 * num(({ const Value t57341[] = {Value(i_31405), Value(78.0), Value(e_31408)}; call(G.hash_268, undefined, t57341, uint32_t(3)); })))); }) / 6.0); (t57343 * G.TAU49_3677); }); double R6_31410 = (({ double t57345 = (0.26 + (0.3 * num(r4_31406))); (t57345 * (0.8 + (0.4 * num(({ const Value t57344[] = {Value(i_31405), Value(79.0), Value(e_31408)}; call(G.hash_268, undefined, t57344, uint32_t(3)); }))))); }) * m3_31397);
(void)({ const Value t57346 = c2_31391; ({ const Value t57347[] = {add(({ const Value t57348 = K2_31387; ({ const Value t57349[] = {Value(X_31407), Value(z_31390)}; invoke(t57348, NM(592), SITE(35735), t57349, uint32_t(2)); }); }), Value(((std::cos(a3_31409) * R6_31410) * 1.15))), add(f3517(X_31407, ((H7_31398 + 0.45) + (0.28 * num(r4_31406))), K2_31387, Q6_31388, z_31390), Value(((std::sin(a3_31409) * R6_31410) * 0.9)))}; invoke(t57346, NM(276), SITE(35736), t57347, uint32_t(2)); }); });
}
} }
(void)({ const Value t57350 = c2_31391; invoke(t57350, NM(277), SITE(35737), nullptr, uint32_t(0)); });
(void)({ const Value t57351 = c2_31391; invoke(t57351, NM(204), SITE(35738), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57352 = c2_31391; invoke(t57352, NM(119), SITE(35739), nullptr, uint32_t(0)); });
(void)({ const Value t57353 = c2_31391; ({ const Value t57354[] = {({ const Value t57355 = K2_31387; ({ const Value t57356[] = {Value(a2_31395), Value(z_31390)}; invoke(t57355, NM(592), SITE(35740), t57356, uint32_t(2)); }); }), f3517(a2_31395, H7_31398, K2_31387, Q6_31388, z_31390)}; invoke(t57353, NM(326), SITE(35741), t57354, uint32_t(2)); }); });
(void)({ const Value t57357 = c2_31391; ({ const Value t57358[] = {({ const Value t57359 = K2_31387; ({ const Value t57360[] = {Value(b_31396), Value(z_31390)}; invoke(t57359, NM(592), SITE(35742), t57360, uint32_t(2)); }); }), f3517(b_31396, H7_31398, K2_31387, Q6_31388, z_31390)}; invoke(t57357, NM(276), SITE(35743), t57358, uint32_t(2)); }); });
(void)({ const Value t57361 = f3518(listed({Value(62.0), Value(66.0), Value(72.0)}), K2_31387, U2_31389); set(c2_31391, NM(289), t57361, SITE(35744)); t57361; });
(void)({ const double t57362 = Jmax(2.4, (0.5 * m3_31397)); set(c2_31391, NM(290), Value(t57362), SITE(35745)); t57362; });
(void)({ const Value t57363 = c2_31391; invoke(t57363, NM(291), SITE(35746), nullptr, uint32_t(0)); });
(void)({ const Value t57364 = c2_31391; invoke(t57364, NM(119), SITE(35747), nullptr, uint32_t(0)); });
(void)({ const Value t57365 = c2_31391; ({ const Value t57366[] = {({ const Value t57367 = K2_31387; ({ const Value t57368[] = {Value(a2_31395), Value(z_31390)}; invoke(t57367, NM(592), SITE(35748), t57368, uint32_t(2)); }); }), f3517(a2_31395, (H7_31398 + 0.3), K2_31387, Q6_31388, z_31390)}; invoke(t57365, NM(326), SITE(35749), t57366, uint32_t(2)); }); });
(void)({ const Value t57369 = c2_31391; ({ const Value t57370[] = {({ const Value t57371 = K2_31387; ({ const Value t57372[] = {Value(b_31396), Value(z_31390)}; invoke(t57371, NM(592), SITE(35750), t57372, uint32_t(2)); }); }), f3517(b_31396, (H7_31398 + 0.3), K2_31387, Q6_31388, z_31390)}; invoke(t57369, NM(276), SITE(35751), t57370, uint32_t(2)); }); });
(void)({ const Value t57373 = f3518(listed({Value(214.0), Value(164.0), Value(62.0)}), K2_31387, U2_31389); set(c2_31391, NM(289), t57373, SITE(35752)); t57373; });
(void)({ const double t57374 = 1.0; set(c2_31391, NM(290), Value(t57374), SITE(35753)); t57374; });
(void)({ const Value t57375 = c2_31391; invoke(t57375, NM(291), SITE(35754), nullptr, uint32_t(0)); });
return undefined;
}
// squeeze2 118652
double f3627(double az_32139, double k_32140, double view10_32134) { Globals& G = *now_; if (missing(k_32140)) k_32140 = 0.3; 
double d_32141 = (az_32139 - view10_32134);
(void)(d_32141 = ({ double t59032 = d_32141; (t59032 - ({ double t59031 = G.TAU50_3726; (t59031 * Jround(({ double t59030 = d_32141; (t59030 / G.TAU50_3726); }))); })); }));
return (view10_32134 + (d_32141 * k_32140));
}
// function 118765
Value w3633(const Call& c) { (void)c;   const Value c2_32176 = c.fn->held_()[0];  Value p_32225 = c[0]; Value i_32226 = c[1]; 
return ({ const Value t59174 = c2_32176; const Value t59175 = element(t59174, (truthy(i_32226) ? TX(257) : TX(258))); ({ const Value t59176[] = {element(p_32225, 0.0), element(p_32225, 1.0)}; call(t59175, t59174, t59176, uint32_t(2)); }); });
}
// strip6 119340
Value f3656(Value a2_32448, Value b_32449, double d0_32450, double d1_32451, Value col_32452, Value c2_32445, Value p_32446) { 
(void)({ const Value t59686 = c2_32445; invoke(t59686, NM(119), SITE(37197), nullptr, uint32_t(0)); });
(void)({ const Value t59687 = c2_32445; ({ Arr* t59688 = array(1); spread(t59688, ({ const Value t59689[] = {a2_32448, Value(0.02), Value(d0_32450)}; call(p_32446, undefined, t59689, uint32_t(3)); })); const Value t59688r = invoke(t59687, NM(326), SITE(37198), t59688->a, uint32_t(t59688->n)); keep(t59688); t59688r; }); });
(void)({ const Value t59690 = c2_32445; ({ Arr* t59691 = array(1); spread(t59691, ({ const Value t59692[] = {b_32449, Value(0.02), Value(d0_32450)}; call(p_32446, undefined, t59692, uint32_t(3)); })); const Value t59691r = invoke(t59690, NM(276), SITE(37199), t59691->a, uint32_t(t59691->n)); keep(t59691); t59691r; }); });
(void)({ const Value t59693 = c2_32445; ({ Arr* t59694 = array(1); spread(t59694, ({ const Value t59695[] = {b_32449, Value(0.02), Value(d1_32451)}; call(p_32446, undefined, t59695, uint32_t(3)); })); const Value t59694r = invoke(t59693, NM(276), SITE(37200), t59694->a, uint32_t(t59694->n)); keep(t59694); t59694r; }); });
(void)({ const Value t59696 = c2_32445; ({ Arr* t59697 = array(1); spread(t59697, ({ const Value t59698[] = {a2_32448, Value(0.02), Value(d1_32451)}; call(p_32446, undefined, t59698, uint32_t(3)); })); const Value t59697r = invoke(t59696, NM(276), SITE(37201), t59697->a, uint32_t(t59697->n)); keep(t59697); t59697r; }); });
(void)({ const Value t59699 = c2_32445; invoke(t59699, NM(277), SITE(37202), nullptr, uint32_t(0)); });
(void)({ const Value t59700 = col_32452; set(c2_32445, NM(27), t59700, SITE(37203)); t59700; });
(void)({ const Value t59701 = c2_32445; invoke(t59701, NM(204), SITE(37204), nullptr, uint32_t(0)); });
return undefined;
}
// lattice 120802
Value f3723(Value P15_32965, Value x_32966, double w0_32967, double w1_32968, Value h4_32969, double n3_32970) { 
Value l_32971 = listed({listed({listed({Value((num(x_32966) - w0_32967)), Value(0.0)}), listed({Value((num(x_32966) - w1_32968)), h4_32969})}), listed({listed({add(x_32966, Value(w0_32967)), Value(0.0)}), listed({add(x_32966, Value(w1_32968)), h4_32969})})});
{ double i_32972 = 0.0;
for (; (i_32972 < n3_32970); (i_32972 = (i_32972 + 1.0))) {
{
double a2_32973 = ((num(h4_32969) * i_32972) / n3_32970); double b_32974 = ((num(h4_32969) * (i_32972 + 1.0)) / n3_32970);
(void)({ const Value t60814 = l_32971; ({ const Value t60815[] = {listed({listed({Value((num(x_32966) - num(f3724(a2_32973, w0_32967, w1_32968, h4_32969)))), Value(a2_32973)}), listed({add(x_32966, f3724(b_32974, w0_32967, w1_32968, h4_32969)), Value(b_32974)})}), listed({listed({add(x_32966, f3724(a2_32973, w0_32967, w1_32968, h4_32969)), Value(a2_32973)}), listed({Value((num(x_32966) - num(f3724(b_32974, w0_32967, w1_32968, h4_32969)))), Value(b_32974)})}), listed({listed({Value((num(x_32966) - num(f3724(b_32974, w0_32967, w1_32968, h4_32969)))), Value(b_32974)}), listed({add(x_32966, f3724(b_32974, w0_32967, w1_32968, h4_32969)), Value(b_32974)})})}; invoke(t60814, NM(2), SITE(37907), t60815, uint32_t(3)); }); });
}
} }
return l_32971;
}
// paint4 122201
Value f3749(Value c2_33090, double al_33108, Value x_33101, double u_33102, Value base11_33105, Value css12_33092, Value rock3_33110, Value mixc18_33093, Value L5_33091, Value d_33104, Value snow2_33111, Value far8_33097, Value K2_33089) { Globals& G = *now_; 
(void)({ const Value t61121 = c2_33090; invoke(t61121, NM(35), SITE(38112), nullptr, uint32_t(0)); });
(void)({ const Value t61122 = c2_33090; const Value t61124 = get(t61122, NM(30), SITE(38113)); const double t61125 = (num(t61124) * al_33108); set(t61122, NM(30), Value(t61125), SITE(38114)); t61125; });
double R6_33124 = 24.0; double n3_33125 = 90.0;
(void)({ const Value t61126 = c2_33090; invoke(t61126, NM(119), SITE(38115), nullptr, uint32_t(0)); });
{ double i_33131 = 0.0;
for (; (i_33131 <= n3_33125); (i_33131 = (i_33131 + 1.0))) {
(void)({ const Value t61128 = c2_33090; const Value t61129 = element(t61128, (truthy(i_33131) ? TX(257) : TX(258))); ({ const Value t61130[] = {add(x_33101, Value((f3750(i_33131, n3_33125, R6_33124) * u_33102))), Value(f3747((f3748(Value(f3750(i_33131, n3_33125, R6_33124)), far8_33097) - 380.0), base11_33105, u_33102))}; call(t61129, t61128, t61130, uint32_t(2)); }); });
} }
(void)({ const Value t61131 = c2_33090; ({ const Value t61132[] = {add(x_33101, Value((R6_33124 * u_33102))), add(base11_33105, Value(40.0))}; invoke(t61131, NM(276), SITE(38116), t61132, uint32_t(2)); }); });
(void)({ const Value t61133 = c2_33090; ({ const Value t61134[] = {Value((num(x_33101) - (R6_33124 * u_33102))), add(base11_33105, Value(40.0))}; invoke(t61133, NM(276), SITE(38117), t61134, uint32_t(2)); }); });
(void)({ const Value t61135 = c2_33090; invoke(t61135, NM(277), SITE(38118), nullptr, uint32_t(0)); });
Value g_33127 = ({ const Value t61136 = c2_33090; ({ const Value t61137[] = {Value(0.0), Value(f3747(3400.0, base11_33105, u_33102)), Value(0.0), add(base11_33105, Value(6.0))}; invoke(t61136, NM(301), SITE(38119), t61137, uint32_t(4)); }); });
(void)({ const Value t61138 = g_33127; ({ const Value t61139[] = {Value(0.0), ({ const Value t61140[] = {rock3_33110}; call(css12_33092, undefined, t61140, uint32_t(1)); })}; invoke(t61138, NM(45), SITE(38120), t61139, uint32_t(2)); }); });
(void)({ const Value t61141 = g_33127; ({ const Value t61142[] = {Value(0.6), ({ const Value t61143[] = {({ const Value t61144[] = {rock3_33110, get(L5_33091, NM(579), SITE(38121)), Value(0.12)}; call(mixc18_33093, undefined, t61144, uint32_t(3)); })}; call(css12_33092, undefined, t61143, uint32_t(1)); })}; invoke(t61141, NM(45), SITE(38122), t61142, uint32_t(2)); }); });
(void)({ const Value t61145 = g_33127; ({ const Value t61146[] = {Value(1.0), ({ const Value t61147[] = {({ const Value t61148[] = {rock3_33110, get(L5_33091, NM(579), SITE(38123)), Value(0.55)}; call(mixc18_33093, undefined, t61148, uint32_t(3)); })}; call(css12_33092, undefined, t61147, uint32_t(1)); })}; invoke(t61145, NM(45), SITE(38124), t61146, uint32_t(2)); }); });
(void)({ const Value t61149 = g_33127; set(c2_33090, NM(27), t61149, SITE(38125)); t61149; });
(void)({ const Value t61150 = c2_33090; invoke(t61150, NM(204), SITE(38126), nullptr, uint32_t(0)); });
Value line10_33128 = ({ const Value t61151[] = {d_33104}; call(G.snowOn2_3948, undefined, t61151, uint32_t(1)); });
if (less(line10_33128, Value(3780.0), 0)) {
{
(void)({ const Value t61152 = c2_33090; invoke(t61152, NM(119), SITE(38127), nullptr, uint32_t(0)); });
Value l_33132 = Value(array());
{ double i_33133 = 0.0;
for (; (i_33133 <= n3_33125); (i_33133 = (i_33133 + 1.0))) {
{
double r4_33134 = f3750(i_33133, n3_33125, R6_33124);
if (({ double t61154 = f3748(Value(r4_33134), far8_33097); (t61154 > (num(line10_33128) - 260.0)); })) {
(void)({ const Value t61155 = l_33132; ({ const Value t61156[] = {Value(r4_33134)}; invoke(t61155, NM(2), SITE(38128), t61156, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_33132, SITE(38129)), Value(2.0), 1)) {
{
(void)({ const Value t61157 = l_33132; ({ const Value t61158[] = {Value(function(w3751, "", 2, {c2_33090, x_33101, Value(u_33102), far8_33097, base11_33105}, 2))}; invoke(t61157, NM(21), SITE(38130), t61158, uint32_t(1)); }); });
Value a2_33135 = element(l_33132, 0.0); Value b_33136 = ({ const Value t61159 = l_33132; ({ const Value t61160[] = {Value((-1.0))}; invoke(t61159, NM(81), SITE(38131), t61160, uint32_t(1)); }); }); double k_33137 = 46.0;
{ double i_33140 = k_33137;
for (; (i_33140 >= 0.0); (i_33140 = (i_33140 - 1.0))) {
{
Value r4_33141 = ({ const Value t61162[] = {a2_33135, b_33136, Value((i_33140 / k_33137))}; call(G.mix3_265, undefined, t61162, uint32_t(3)); }); double t_33142 = (truthy(double(i32(i_33140) & i32(1.0))) ? 1.0 : 0.0); double h4_33143 = ({ double t61166 = f3748(r4_33141, far8_33097); Jmin(t61166, num(({ Value t61165 = add(line10_33128, Value(((truthy(t_33142) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t61163[] = {Value(9.0), Value(i_33140)}; call(G.hash_268, undefined, t61163, uint32_t(2)); }))))))); add(t61165, Value((160.0 * num(({ const Value t61164[] = {Value(3.0), Value(8.0), Value((num(r4_33141) * 2.0))}; call(G.noise_269, undefined, t61164, uint32_t(3)); }))))); }))); });
(void)({ const Value t61167 = c2_33090; ({ const Value t61168[] = {add(x_33101, Value(({ double t61170 = (num(r4_33141) * u_33102); (t61170 * num(({ const Value t61169[] = {Value(0.9), Value(1.0), Value(t_33142)}; call(G.mix3_265, undefined, t61169, uint32_t(3)); }))); }))), Value(f3747((h4_33143 - 380.0), base11_33105, u_33102))}; invoke(t61167, NM(276), SITE(38132), t61168, uint32_t(2)); }); });
}
} }
(void)({ const Value t61171 = c2_33090; invoke(t61171, NM(277), SITE(38133), nullptr, uint32_t(0)); });
(void)({ const Value t61173 = ({ const Value t61172[] = {snow2_33111}; call(css12_33092, undefined, t61172, uint32_t(1)); }); set(c2_33090, NM(27), t61173, SITE(38134)); t61173; });
(void)({ const Value t61174 = c2_33090; invoke(t61174, NM(204), SITE(38135), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far8_33097)) {
{
(void)({ const Value t61175[] = {({ const Value t61176[] = {K2_33089}; call(G.sunSide_1153, undefined, t61176, uint32_t(1)); }), Value(function(w3752, "", 2, {c2_33090, x_33101, Value(u_33102), base11_33105, css12_33092, mixc18_33093, rock3_33110, L5_33091, far8_33097}, 2))}; call(G.halves_1154, undefined, t61175, uint32_t(2)); });
(void)({ const Value t61177 = c2_33090; invoke(t61177, NM(119), SITE(38136), nullptr, uint32_t(0)); });
{ double i_33148 = 0.0;
for (; (i_33148 < 13.0); (i_33148 = (i_33148 + 1.0))) {
{
double q2_33149 = (((i_33148 / 12.0) * 2.0) - 1.0); double r0_33150 = (q2_33149 * 0.9); double r12_33151 = (q2_33149 * (2.4 + (1.4 * num(({ const Value t61179[] = {Value(4.0), Value(i_33148)}; call(G.hash_268, undefined, t61179, uint32_t(2)); }))))); double h0_33152 = ({ double t61181 = ((f3748(Value(r0_33150), far8_33097) - 380.0) - 250.0); (t61181 - (300.0 * num(({ const Value t61180[] = {Value(5.0), Value(i_33148)}; call(G.hash_268, undefined, t61180, uint32_t(2)); })))); });
(void)({ const Value t61182 = c2_33090; ({ const Value t61183[] = {add(x_33101, Value((r0_33150 * u_33102))), Value(f3747(Jmin(h0_33152, (f3748(Value(r0_33150), far8_33097) - 420.0)), base11_33105, u_33102))}; invoke(t61182, NM(326), SITE(38137), t61183, uint32_t(2)); }); });
(void)({ const Value t61184 = c2_33090; ({ const Value t61185[] = {add(x_33101, Value((r12_33151 * u_33102))), Value(f3747(({ double t61187 = (f3748(Value(r12_33151), far8_33097) - 520.0); Jmin(t61187, ((h0_33152 - 700.0) - (500.0 * num(({ const Value t61186[] = {Value(6.0), Value(i_33148)}; call(G.hash_268, undefined, t61186, uint32_t(2)); }))))); }), base11_33105, u_33102))}; invoke(t61184, NM(276), SITE(38138), t61185, uint32_t(2)); }); });
}
} }
(void)({ const Value t61190 = ({ const Value t61188[] = {({ const Value t61189[] = {rock3_33110, get(L5_33091, NM(13), SITE(38139)), Value(0.5)}; call(mixc18_33093, undefined, t61189, uint32_t(3)); }), Value(0.22)}; call(css12_33092, undefined, t61188, uint32_t(2)); }); set(c2_33090, NM(289), t61190, SITE(38140)); t61190; });
(void)({ const double t61191 = 0.9; set(c2_33090, NM(290), Value(t61191), SITE(38141)); t61191; });
(void)({ const Value t61192 = c2_33090; invoke(t61192, NM(291), SITE(38142), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61193 = c2_33090; invoke(t61193, NM(40), SITE(38143), nullptr, uint32_t(0)); });
return undefined;
}
// function 123540
Value w3882(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34082 = c.fn->held_()[0];  Value X_34119 = c[0]; 
return ({ const Value t63529[] = {K2_34082, X_34119}; call(G.lookAt2_3961, undefined, t63529, uint32_t(2)); });
}
// function 129456
Value w4095(const Call& c) { (void)c;     Value t_35853 = c[0]; 
return get(t_35853, NM(140), SITE(41306));
}
// land 129708
Value f4127(Value sc_36082, Value L5_36083, Value l_36084, Value K2_36085, Value side8_36086, Value o_36087, double j_36088) { 
Value W9_36089 = get(o_36087, NM(997), SITE(41665)); double wood5_36090 = ({ Value t67841 = get(element(K2_36085, 0.0), NM(334), SITE(41666)); Value t67842 = get(element(K2_36085, 1.0), NM(334), SITE(41667)); Value t67843 = get(element(K2_36085, 2.0), NM(334), SITE(41668)); Jmax(Jmax(Jmax(num(t67841), num(t67842)), num(t67843)), num(get(element(K2_36085, 3.0), NM(334), SITE(41669)))); }); Value R6_36091 = get(get(element(K2_36085, 0.0), NM(794), SITE(41670)), NM(329), SITE(41671));
if (truthy(get(o_36087, NM(891), SITE(41672)))) {
{
(void)f4120(L5_36083, l_36084, 0.0, Value(function(w4128, "", 0, {o_36087}, 2)), W9_36089, undefined, undefined);
return undefined;
}
}
if (((((j_36088 == 0.0) && !truthy(get(o_36087, NM(159), SITE(41673)))) && !truthy(({ Value t67846 = ({ Value t67845 = ({ Value t67844 = get(element(K2_36085, 0.0), NM(1733), SITE(41674)); add(t67844, get(element(K2_36085, 1.0), NM(1733), SITE(41675))); }); add(t67845, get(element(K2_36085, 2.0), NM(1733), SITE(41676))); }); add(t67846, get(element(K2_36085, 3.0), NM(1733), SITE(41677))); }))) || ((((((j_36088 == 1.0) && !truthy(get(o_36087, NM(159), SITE(41678)))) && !truthy(get(element(K2_36085, 0.0), NM(1733), SITE(41679)))) && !truthy(get(element(K2_36085, 1.0), NM(1733), SITE(41680)))) && !truthy(get(element(K2_36085, 2.0), NM(1733), SITE(41681)))) && !truthy(get(element(K2_36085, 3.0), NM(1733), SITE(41682)))))) {
{
(void)({ Value t67847 = Value(function(w4129, "", 1, {sc_36082}, 2)); Value t67848 = Value(function(w4130, "", 1, {sc_36082}, 2)); f4120(L5_36083, l_36084, 0.0, t67847, W9_36089, t67848, Value(function(w4131, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_36092 = ({ Value t67851 = ({ Value t67850 = ({ Value t67849 = get(element(K2_36085, 0.0), NM(1733), SITE(41683)); add(t67849, get(element(K2_36085, 1.0), NM(1733), SITE(41684))); }); add(t67850, get(element(K2_36085, 2.0), NM(1733), SITE(41685))); }); add(t67851, get(element(K2_36085, 3.0), NM(1733), SITE(41686))); });
if (truthy(P15_36092)) {
{
Value c2_36101 = get(o_36087, NM(1525), SITE(41687)); Value W10_36102 = get(o_36087, NM(212), SITE(41688)); Value tiled2_36103 = ({ const Value t67855 = ({ const Value t67854 = ({ const Value t67853 = ({ const Value t67852 = get(o_36087, NM(1798), SITE(41689)); !truthy(t67852) ? t67852 : Value(less(get(element(l_36084, 0.0), NM(550), SITE(41690)), Value(9.0), 0)); }); !truthy(t67853) ? t67853 : Value(less(get(element(l_36084, 1.0), NM(550), SITE(41691)), Value(9.1), 0)); }); !truthy(t67854) ? t67854 : Value(less(get(element(l_36084, 2.0), NM(550), SITE(41692)), Value(9.1), 0)); }); !truthy(t67855) ? t67855 : Value(less(get(element(l_36084, 3.0), NM(550), SITE(41693)), Value(9.1), 0)); });

if (equal(P15_36092, Value(4.0))) {
{
(void)({ double t67856 = (truthy(tiled2_36103) ? 5.0 : 0.0); f4120(L5_36083, l_36084, t67856, Value(function(w4133, "", 1, {sc_36082, tiled2_36103, Value(j_36088), c2_36101}, 2)), W10_36102, undefined, undefined); });
return undefined;
}
}
(void)({ double t67857 = (truthy(tiled2_36103) ? 5.0 : 20.0); Value t67858 = Value(function(w4134, "", 1, {sc_36082}, 2)); Value t67859 = Value(function(w4135, "", 1, {sc_36082, tiled2_36103, Value(j_36088), c2_36101}, 2)); f4120(L5_36083, l_36084, t67857, t67858, W10_36102, t67859, Value(function(w4136, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_36093 = (equal(get(get(get(sc_36082, NM(4), SITE(41694)), NM(104), SITE(41695)), NM(80), SITE(41696)), TX(509)) || equal(get(get(get(sc_36082, NM(4), SITE(41697)), NM(104), SITE(41698)), NM(80), SITE(41699)), TX(560))); Value damp_36094 = ({ const Value t67866 = ({ const Value t67865 = ({ const Value t67864 = ({ const Value t67863 = ({ const Value t67862 = ({ const Value t67861 = ({ const bool t67860 = wet7_36093; !t67860 ? Value(t67860) : get(o_36087, NM(285), SITE(41700)); }); !truthy(t67861) ? t67861 : get(o_36087, NM(1792), SITE(41701)); }); !truthy(t67862) ? t67862 : Value(!truthy(get(sc_36082, NM(606), SITE(41702)))); }); !truthy(t67863) ? t67863 : Value(!truthy(get(element(K2_36085, 0.0), NM(586), SITE(41703)))); }); !truthy(t67864) ? t67864 : Value(!truthy(get(element(K2_36085, 1.0), NM(586), SITE(41704)))); }); !truthy(t67865) ? t67865 : Value(!truthy(get(element(K2_36085, 2.0), NM(586), SITE(41705)))); }); !truthy(t67866) ? t67866 : Value(!truthy(get(element(K2_36085, 3.0), NM(586), SITE(41706)))); });
if (truthy(({ const Value t67870 = damp_36094; !truthy(t67870) ? t67870 : Value(less(({ Value t67869 = ({ Value t67868 = ({ Value t67867 = get(element(K2_36085, 0.0), NM(61), SITE(41707)); add(t67867, get(element(K2_36085, 1.0), NM(61), SITE(41708))); }); add(t67868, get(element(K2_36085, 2.0), NM(61), SITE(41709))); }); add(t67869, get(element(K2_36085, 3.0), NM(61), SITE(41710))); }), Value(2.2), 1)); }))) {
{
(void)f4167(sc_36082, L5_36083, l_36084, o_36087, W9_36089, Value(function(w4137, "", 1, {sc_36082}, 2)));
return undefined;
}
}
if (truthy(({ const bool t67875 = (wood5_36090 > 0.12); t67875 ? Value(t67875) : ({ const Value t67874 = damp_36094; !truthy(t67874) ? t67874 : Value(((wood5_36090 + ({ Value t67871 = get(element(K2_36085, 0.0), NM(1405), SITE(41711)); Value t67872 = get(element(K2_36085, 1.0), NM(1405), SITE(41712)); Value t67873 = get(element(K2_36085, 2.0), NM(1405), SITE(41713)); Jmax(Jmax(Jmax(num(t67871), num(t67872)), num(t67873)), num(get(element(K2_36085, 3.0), NM(1405), SITE(41714)))); })) > 0.03)); }); }))) {
{
(void)({ Value t67876 = (wet7_36093 ? Value(function(w4138, "", 1, {damp_36094, sc_36082}, 2)) : Value(function(w4139, "", 1, {sc_36082}, 2))); Value t67877 = Value(function(w4140, "", 1, {K2_36085, sc_36082}, 2)); f4120(L5_36083, l_36084, 4.0, t67876, W9_36089, t67877, Value(function(w4141, "", 1, {}, 2))); });
return undefined;
}
}
if ((((equal(get(R6_36091, NM(1633), SITE(41715)), TX(2137)) && !truthy(get(sc_36082, NM(606), SITE(41716)))) && !(({ Value t67882 = ({ const Value t67878 = get(element(l_36084, 0.0), NM(296), SITE(41717)); truthy(t67878) ? t67878 : Value(0.0); }); Value t67883 = ({ const Value t67879 = get(element(l_36084, 1.0), NM(296), SITE(41718)); truthy(t67879) ? t67879 : Value(0.0); }); Value t67884 = ({ const Value t67880 = get(element(l_36084, 2.0), NM(296), SITE(41719)); truthy(t67880) ? t67880 : Value(0.0); }); Jmax(Jmax(Jmax(num(t67882), num(t67883)), num(t67884)), num(({ const Value t67881 = get(element(l_36084, 3.0), NM(296), SITE(41720)); truthy(t67881) ? t67881 : Value(0.0); }))); }) > 0.3)) && less(({ Value t67887 = ({ Value t67886 = ({ Value t67885 = get(element(l_36084, 0.0), NM(550), SITE(41721)); add(t67885, get(element(l_36084, 1.0), NM(550), SITE(41722))); }); add(t67886, get(element(l_36084, 2.0), NM(550), SITE(41723))); }); add(t67887, get(element(l_36084, 3.0), NM(550), SITE(41724))); }), Value(40.0), 1))) {
{
Value wall6_36117 = f4166(o_36087, l_36084);
if ((less(wall6_36117, Value(0.0), 1) || (({ Value t67888 = get(element(K2_36085, 0.0), NM(61), SITE(41725)); Value t67889 = get(element(K2_36085, 1.0), NM(61), SITE(41726)); Value t67890 = get(element(K2_36085, 2.0), NM(61), SITE(41727)); Jmax(Jmax(Jmax(num(t67888), num(t67889)), num(t67890)), num(get(element(K2_36085, 3.0), NM(61), SITE(41728)))); }) > 0.02))) {
{
(void)({ Value t67891 = Value(function(w4142, "", 1, {sc_36082, wall6_36117}, 2)); Value t67892 = Value(function(w4143, "", 1, {o_36087, sc_36082}, 2)); Value t67893 = Value(function(w4144, "", 1, {sc_36082}, 2)); f4120(L5_36083, l_36084, 6.0, t67891, t67892, t67893, Value(function(w4145, "", 1, {wall6_36117}, 2))); });
return undefined;
}
}
}
}
if (truthy(({ const Value t67912 = ({ const Value t67896 = ({ const Value t67894 = get(o_36087, NM(285), SITE(41729)); !truthy(t67894) ? t67894 : Value(!truthy(get(sc_36082, NM(606), SITE(41730)))); }); !truthy(t67896) ? t67896 : Value(!truthy(({ const Value t67895 = get(element(K2_36085, 0.0), NM(586), SITE(41731)); !truthy(t67895) ? t67895 : get(get(element(K2_36085, 0.0), NM(586), SITE(41732)), NM(869), SITE(41733)); }))); }); !truthy(t67912) ? t67912 : Value((truthy(get(o_36087, NM(1792), SITE(41754))) ? ((({ Value t67897 = get(element(K2_36085, 0.0), NM(61), SITE(41734)); Value t67898 = get(element(K2_36085, 1.0), NM(61), SITE(41735)); Value t67899 = get(element(K2_36085, 2.0), NM(61), SITE(41736)); Jmax(Jmax(Jmax(num(t67897), num(t67898)), num(t67899)), num(get(element(K2_36085, 3.0), NM(61), SITE(41737)))); }) > 0.003) && (less(({ Value t67902 = ({ Value t67901 = ({ Value t67900 = get(element(K2_36085, 0.0), NM(296), SITE(41738)); add(t67900, get(element(K2_36085, 1.0), NM(296), SITE(41739))); }); add(t67901, get(element(K2_36085, 2.0), NM(296), SITE(41740))); }); add(t67902, get(element(K2_36085, 3.0), NM(296), SITE(41741))); }), Value(1.0), 1) || (({ Value t67903 = get(element(K2_36085, 0.0), NM(700), SITE(41742)); Value t67904 = get(element(K2_36085, 1.0), NM(700), SITE(41743)); Value t67905 = get(element(K2_36085, 2.0), NM(700), SITE(41744)); Jmax(Jmax(Jmax(num(t67903), num(t67904)), num(t67905)), num(get(element(K2_36085, 3.0), NM(700), SITE(41745)))); }) > 0.6))) : ((({ Value t67906 = get(element(K2_36085, 0.0), NM(61), SITE(41746)); Value t67907 = get(element(K2_36085, 1.0), NM(61), SITE(41747)); Value t67908 = get(element(K2_36085, 2.0), NM(61), SITE(41748)); Jmax(Jmax(Jmax(num(t67906), num(t67907)), num(t67908)), num(get(element(K2_36085, 3.0), NM(61), SITE(41749)))); }) > 0.3) && (({ Value t67909 = get(element(K2_36085, 0.0), NM(700), SITE(41750)); Value t67910 = get(element(K2_36085, 1.0), NM(700), SITE(41751)); Value t67911 = get(element(K2_36085, 2.0), NM(700), SITE(41752)); Jmax(Jmax(Jmax(num(t67909), num(t67910)), num(t67911)), num(get(element(K2_36085, 3.0), NM(700), SITE(41753)))); }) > 0.8)))); }))) {
{
(void)f4167(sc_36082, L5_36083, l_36084, o_36087, W9_36089, undefined);
return undefined;
}
}
Value f3_36095 = get(element(K2_36085, 0.0), NM(116), SITE(41755));
if (((!equal(get(element(K2_36085, 1.0), NM(116), SITE(41756)), f3_36095) || !equal(get(element(K2_36085, 2.0), NM(116), SITE(41757)), f3_36095)) || !equal(get(element(K2_36085, 3.0), NM(116), SITE(41758)), f3_36095))) {
{
Box* I2_36122 = box(f3_36095); double most2_36123 = 0.0;
for (Walk t67913(K2_36085); t67913.next();) { Value k_36131 = t67913.now();
{
double n3_36132 = 0.0;
for (Walk t67914(K2_36085); t67914.next();) { Value q2_36133 = t67914.now();
if (({ Value t67915 = get(q2_36133, NM(116), SITE(41759)); equal(t67915, get(k_36131, NM(116), SITE(41760))); })) {
(n3_36132 = (n3_36132 + 1.0));
}
}
if (({ double t67916 = n3_36132; (t67916 > most2_36123); })) {
{
(void)(most2_36123 = n3_36132);
(void)(I2_36122->v = get(k_36131, NM(116), SITE(41761)));
}
}
}
}
Box* near15_36124 = box(null);
for (Walk t67917(K2_36085); t67917.next();) { Value k_36134 = t67917.now();
if (({ Value t67918 = get(k_36134, NM(116), SITE(41762)); equal(t67918, I2_36122->v); })) {
(void)(near15_36124->v = k_36134);
}
}
Box* far8_36125 = box(null);
for (Walk t67919(K2_36085); t67919.next();) { Value k_36135 = t67919.now();
if (({ Value t67920 = get(k_36135, NM(116), SITE(41763)); !equal(t67920, I2_36122->v); })) {
(void)(far8_36125->v = k_36135);
}
}
Value A3_36127 = ({ const Value t67921 = get(near15_36124->v, NM(586), SITE(41764)); truthy(t67921) ? t67921 : get(far8_36125->v, NM(586), SITE(41765)); }); Value own9_36128 = ({ const Value t67922 = l_36084; ({ const Value t67923[] = {Value(function(w4147, "", 1, {A3_36127}, 2))}; invoke(t67922, NM(208), SITE(41766), t67923, uint32_t(1)); }); }); Value fine2_36129 = ({ const Value t67928 = ({ const Value t67927 = ({ const Value t67925 = A3_36127; !truthy(t67925) ? t67925 : Value(({ Value t67924 = get(A3_36127, NM(117), SITE(41767)); !equal(t67924, ({ 0.0; undefined; })); })); }); !truthy(t67927) ? t67927 : Value(({ Value t67926 = get(A3_36127, NM(61), SITE(41768)); !equal(t67926, ({ 0.0; undefined; })); })); }); !truthy(t67928) ? t67928 : Value(!truthy(get(A3_36127, NM(855), SITE(41769)))); }); Value S44_36130 = (truthy(fine2_36129) ? ({ const Value t67929 = Value(function(w4148, "", 0, {own9_36128, A3_36127, Value(reinterpret_cast<uint64_t>(near15_36124), 0), l_36084}, 2)); call(t67929, undefined, nullptr, uint32_t(0)); }) : ({ const Value t67930 = l_36084; ({ const Value t67931[] = {Value(function(w4151, "", 2, {l_36084, Value(reinterpret_cast<uint64_t>(I2_36122), 0)}, 2))}; invoke(t67930, NM(16), SITE(41770), t67931, uint32_t(1)); }); }));
(void)({ Value t67932 = Value(function(w4152, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36122), 0), Value(reinterpret_cast<uint64_t>(near15_36124), 0), sc_36082}, 2)); Value t67933 = Value(function(w4153, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36122), 0), Value(reinterpret_cast<uint64_t>(far8_36125), 0), sc_36082}, 2)); f4120(L5_36083, l_36084, 20.0, t67932, W9_36089, t67933, Value(function(w4154, "", 2, {S44_36130}, 2))); });
return undefined;
}
}
Value F6_36096 = get(element(K2_36085, 0.0), NM(586), SITE(41771)); double r4_36097 = ({ Value t67934 = get(element(K2_36085, 0.0), NM(61), SITE(41772)); Value t67935 = get(element(K2_36085, 1.0), NM(61), SITE(41773)); Value t67936 = get(element(K2_36085, 2.0), NM(61), SITE(41774)); Jmax(Jmax(Jmax(num(t67934), num(t67935)), num(t67936)), num(get(element(K2_36085, 3.0), NM(61), SITE(41775)))); });
if (truthy(({ const Value t67938 = ({ const Value t67937 = F6_36096; !truthy(t67937) ? t67937 : get(F6_36096, NM(855), SITE(41776)); }); !truthy(t67938) ? t67938 : Value((r4_36097 < 0.75)); }))) {
{
(void)({ Value t67939 = Value(function(w4155, "", 1, {sc_36082}, 2)); f4120(L5_36083, l_36084, 7.0, t67939, (truthy(get(F6_36096, NM(993), SITE(41777))) ? Value(function(w4156, "", 1, {o_36087, F6_36096}, 2)) : Value(function(w4157, "", 1, {o_36087, F6_36096, sc_36082}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t67952 = ({ const Value t67948 = ({ const Value t67940 = get(R6_36091, NM(1633), SITE(41778)); !truthy(t67940) ? t67940 : Value((r4_36097 > 0.02)); }); !truthy(t67948) ? t67948 : Value(!(({ Value t67945 = ({ const Value t67941 = get(element(l_36084, 0.0), NM(296), SITE(41779)); truthy(t67941) ? t67941 : Value(0.0); }); Value t67946 = ({ const Value t67942 = get(element(l_36084, 1.0), NM(296), SITE(41780)); truthy(t67942) ? t67942 : Value(0.0); }); Value t67947 = ({ const Value t67943 = get(element(l_36084, 2.0), NM(296), SITE(41781)); truthy(t67943) ? t67943 : Value(0.0); }); Jmax(Jmax(Jmax(num(t67945), num(t67946)), num(t67947)), num(({ const Value t67944 = get(element(l_36084, 3.0), NM(296), SITE(41782)); truthy(t67944) ? t67944 : Value(0.0); }))); }) > 0.3)); }); !truthy(t67952) ? t67952 : Value(less(({ Value t67951 = ({ Value t67950 = ({ Value t67949 = get(element(l_36084, 0.0), NM(550), SITE(41783)); add(t67949, get(element(l_36084, 1.0), NM(550), SITE(41784))); }); add(t67950, get(element(l_36084, 2.0), NM(550), SITE(41785))); }); add(t67951, get(element(l_36084, 3.0), NM(550), SITE(41786))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t67953 = Value(function(w4158, "", 1, {sc_36082}, 2)); Value t67954 = Value(function(w4159, "", 1, {o_36087}, 2)); Value t67955 = Value(function(w4160, "", 1, {sc_36082}, 2)); f4120(L5_36083, l_36084, 6.0, t67953, t67954, t67955, Value(function(w4161, "", 1, {}, 2))); });
return undefined;
}
}
if ((r4_36097 > 0.003)) {
(void)({ Value t67956 = Value(function(w4162, "", 1, {sc_36082}, 2)); Value t67957 = Value(function(w4163, "", 1, {sc_36082}, 2)); f4120(L5_36083, l_36084, 0.0, t67956, W9_36089, t67957, Value(function(w4164, "", 1, {}, 2))); });
} else {
(void)f4120(L5_36083, l_36084, 0.0, Value(function(w4165, "", 1, {sc_36082}, 2)), W9_36089, undefined, undefined);
}
return undefined;
}
// function 129819
Value w4174(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36182 = c.fn->held_()[0];  Value e_36189 = c[0]; 
return ({ const Value t68065[] = {sc_36182, get(e_36189, NM(1195), SITE(41943))}; call(G.R__4209, undefined, t68065, uint32_t(2)); });
}
// share9 129838
Value f4180(Value e_36222, Value o_36195) { Globals& G = *now_; 
return (truthy(get(e_36222, NM(58), SITE(42010))) ? Value(0.97) : (truthy(get(o_36195, NM(48), SITE(42009))) ? ({ const Value t68106[] = {Value((1.1 - (({ Value t68107 = get(e_36222, NM(140), SITE(42007)); (num(t68107) - num(get(o_36195, NM(702), SITE(42008)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t68106, uint32_t(3)); }) : Value(0.0)));
}
Value w4180(const Call& c) { (void)c; const Value o_36195 = c.fn->held_()[0]; return Value(f4180(c[0], o_36195)); }
// facet 129916
Value f4194(Value p_36328, Value q2_36329, Value r4_36330, double bx4_36264, double bz_36265, Value Q6_36239, double dx_36259, double dz_36260) { Globals& G = *now_; 
Value u_36331 = listed({Value(({ Value t68268 = element(q2_36329, 0.0); (num(t68268) - num(element(p_36328, 0.0))); })), Value(({ Value t68269 = element(q2_36329, 1.0); (num(t68269) - num(element(p_36328, 1.0))); })), Value(({ Value t68270 = element(q2_36329, 2.0); (num(t68270) - num(element(p_36328, 2.0))); }))}); Value v_36332 = listed({Value(({ Value t68271 = element(r4_36330, 0.0); (num(t68271) - num(element(p_36328, 0.0))); })), Value(({ Value t68272 = element(r4_36330, 1.0); (num(t68272) - num(element(p_36328, 1.0))); })), Value(({ Value t68273 = element(r4_36330, 2.0); (num(t68273) - num(element(p_36328, 2.0))); }))}); double nx_36333 = ({ double t68276 = ({ Value t68274 = element(u_36331, 1.0); (num(t68274) * num(element(v_36332, 2.0))); }); (t68276 - ({ Value t68275 = element(u_36331, 2.0); (num(t68275) * num(element(v_36332, 1.0))); })); }); double ny_36334 = ({ double t68279 = ({ Value t68277 = element(u_36331, 2.0); (num(t68277) * num(element(v_36332, 0.0))); }); (t68279 - ({ Value t68278 = element(u_36331, 0.0); (num(t68278) * num(element(v_36332, 2.0))); })); }); double nz_36335 = ({ double t68282 = ({ Value t68280 = element(u_36331, 0.0); (num(t68280) * num(element(v_36332, 1.0))); }); (t68282 - ({ Value t68281 = element(u_36331, 1.0); (num(t68281) * num(element(v_36332, 0.0))); })); }); double l_36336 = ({ const double t68283 = Jhypot({nx_36333, ny_36334, nz_36335}); truthy(t68283) ? t68283 : 1.0; }); double s2_36337 = ((((nx_36333 * bx4_36264) + (nz_36335 * bz_36265)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t68284[] = {Value((1.0 + (num(get(Q6_36239, NM(485), SITE(42134))) * ((0.42 * (((s2_36337 * ny_36334) / l_36336) - 0.28)) + (((0.3 * s2_36337) * ((nx_36333 * dx_36259) + (nz_36335 * dz_36260))) / l_36336))))), Value(0.58), Value(1.3)}; call(G.clamp4_264, undefined, t68284, uint32_t(3)); });
}
// function 130005
Value w4205(const Call& c) { (void)c;   const Value L5_36391 = c.fn->held_()[0]; const Value w_36408 = c.fn->held_()[1];  Value v_36432 = c[0]; Value n3_36433 = c[1]; 
return ({ const Value t68411 = L5_36391; ({ const Value t68412[] = {element(v_36432, 0.0), element(v_36432, 1.0), Value(0.0), element(element(w_36408, n3_36433), 0.0), element(element(w_36408, n3_36433), 1.0)}; invoke(t68411, NM(716), SITE(42201), t68412, uint32_t(5)); }); });
}
// r4 130080
Value f4210(Value e_36559, Value sd_36485, Box* i_36503, Box* j_36499, Value side8_36501) { Globals& G = *now_; 
return ({ const Value t68655[] = {sd_36485, add(Value(1650.0), e_36559), ({ double t68656 = (num(i_36503->v) * 128.0); add(Value(t68656), j_36499->v); }), side8_36501}; call(G.hash_268, undefined, t68655, uint32_t(4)); });
}
Value w4210(const Call& c) { (void)c; const Value sd_36485 = c.fn->held_()[0]; Box* i_36503 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36499 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36501 = c.fn->held_()[3]; return Value(f4210(c[0], sd_36485, i_36503, j_36499, side8_36501)); }
// fruit2 130457
Value w4281(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37098 = c[0]; Value out10_37099 = c[1]; Value S03_37100 = c[2]; Value S110_37101 = c[3]; Value all6_37102 = c[4]; const Value t69494 = c[5]; needObject(t69494); Value tun_37103 = get(t69494, NM(1793), SITE(42890)); Value bri_37104 = get(t69494, NM(1810), SITE(42891)); Value town2_37105 = get(t69494, NM(487), SITE(42892)); Value stops2_37106 = get(t69494, NM(1811), SITE(42893)); 
Value w_37107 = get(sc_37098, NM(4), SITE(42894)); Value sd_37108 = get(w_37107, NM(492), SITE(42895)); Value look7_37109 = ({ Value t69496 = (less(get(sc_37098, NM(613), SITE(42896)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69496, ({ const Value t69495 = get(get(sc_37098, NM(268), SITE(42897)), NM(1460), SITE(42898)); truthy(t69495) ? t69495 : TX(2); })); }); Value keep4_37110 = f4221(sc_37098, S03_37100, S110_37101);
for (Walk t69497(listed({Value((-1.0)), Value(1.0)})); t69497.next();) { Value side8_37111 = t69497.now();
{ Value s2_37112 = S03_37100;
for (; less(s2_37112, S110_37101, 0); ) {
{
Value P15_37113 = f2057(w_37107, s2_37112, side8_37111);
if (!truthy(P15_37113)) {
{
(void)(s2_37112 = add(s2_37112, Value(4.0)));
continue;
}
}
double end2_37114 = Jmin(num(S110_37101), num(get(P15_37113, NM(61), SITE(42899)))); bool cane2_37115 = (equal(get(P15_37113, NM(83), SITE(42900)), TX(2561)) && !truthy(({ const Value t69499[] = {P15_37113, get(sc_37098, NM(614), SITE(42901))}; call(G.cutNow_2507, undefined, t69499, uint32_t(2)); })));
bool orange_37116 = equal(get(P15_37113, NM(83), SITE(42902)), TX(1948));
if ((equal(get(P15_37113, NM(83), SITE(42903)), TX(1947)) || equal(get(P15_37113, NM(83), SITE(42904)), TX(1945)))) {
(void)({ Value t69500 = s2_37112; f4266(sc_37098, out10_37099, P15_37113, t69500, end2_37114, side8_37111, all6_37102, look7_37109, keep4_37110, Value(function(w4282, "", 2, {tun_37103, bri_37104, town2_37105, stops2_37106}, 2))); });
}
if (((!equal(get(P15_37113, NM(83), SITE(42905)), TX(1946)) && !orange_37116) && !cane2_37115)) {
{
(void)(s2_37112 = add(get(P15_37113, NM(61), SITE(42906)), Value(0.1)));
continue;
}
}
Value G22_37117 = (cane2_37115 ? Value(2.4) : get(get(P15_37113, NM(1195), SITE(42907)), NM(1494), SITE(42908))); Value D11_37118 = (cane2_37115 ? listed({Value((num(get(get(P15_37113, NM(1195), SITE(42909)), NM(123), SITE(42910))) - 0.2))}) : ({ const Value t69503 = ({ const Value t69501 = row({0.0, 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.5, 9.2, 11.2, 13.5, 16.2, 19.4}); ({ const Value t69502[] = {Value(function(w4287, "", 1, {P15_37113}, 2))}; invoke(t69501, NM(16), SITE(42911), t69502, uint32_t(1)); }); }); ({ const Value t69504[] = {Value(function(w4288, "", 1, {P15_37113}, 2))}; invoke(t69503, NM(70), SITE(42912), t69504, uint32_t(1)); }); })); Value F6_37119 = ({ Value t69505 = get(P15_37113, NM(83), SITE(42913)); f2061(t69505, get(sc_37098, NM(614), SITE(42914))); });
{ Box* i_37128 = box(Value(std::ceil((({ Value t69507 = s2_37112; (num(t69507) - num(get(P15_37113, NM(117), SITE(42915)))); }) / num(G22_37117)))));
for (bool t69506 = false;; t69506 = true) { if (t69506) { i_37128 = box(i_37128->v); (i_37128->v = Value((num(i_37128->v) + 1.0)));
 } if (!less(({ Value t69508 = get(P15_37113, NM(117), SITE(42916)); add(t69508, Value((num(i_37128->v) * num(G22_37117)))); }), Value(end2_37114), 0)) break;
{ Box* j_37129 = box(Value(0.0));
for (bool t69509 = false;; t69509 = true) { if (t69509) { j_37129 = box(j_37129->v); (j_37129->v = Value((num(j_37129->v) + 1.0)));
 } if (!({ Value t69510 = j_37129->v; less(t69510, lengthOf(D11_37118, SITE(42917)), 0); })) break;
{
Value X_37131 = ({ Value t69511 = get(P15_37113, NM(117), SITE(42918)); add(t69511, Value((num(i_37128->v) * num(G22_37117)))); }); Value d_37132 = ({ Value t69512 = element(D11_37118, j_37129->v); add(t69512, Value((0.5 * (num(f4289(Value(0.0), sd_37108, P15_37113, i_37128, j_37129)) - 0.5)))); });
if (less(({ const Value t69513 = get(out10_37099, NM(1806), SITE(42919)); truthy(t69513) ? t69513 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
if (truthy(({ const Value t69528 = ({ const Value t69525 = ({ const Value t69521 = ({ const Value t69518 = ({ const bool t69515 = (!cane2_37115 && less(f4289(Value(1.0), sd_37108, P15_37113, i_37128, j_37129), Value(0.96), 1)); t69515 ? Value(t69515) : ({ const Value t69514[] = {keep4_37110, X_37131, d_37132, side8_37111}; call(G.held3_4242, undefined, t69514, uint32_t(4)); }); }); truthy(t69518) ? t69518 : ({ const Value t69516 = tun_37103; ({ const Value t69517[] = {Value(function(w4290, "", 1, {X_37131}, 2))}; invoke(t69516, NM(73), SITE(42920), t69517, uint32_t(1)); }); }); }); truthy(t69521) ? t69521 : ({ const Value t69519 = bri_37104; ({ const Value t69520[] = {Value(function(w4291, "", 1, {X_37131}, 2))}; invoke(t69519, NM(73), SITE(42921), t69520, uint32_t(1)); }); }); }); truthy(t69525) ? t69525 : ({ const bool t69524 = less(side8_37111, Value(0.0), 1); !t69524 ? Value(t69524) : ({ const Value t69522 = stops2_37106; ({ const Value t69523[] = {Value(function(w4292, "", 1, {X_37131}, 2))}; invoke(t69522, NM(73), SITE(42922), t69523, uint32_t(1)); }); }); }); }); truthy(t69528) ? t69528 : ({ const Value t69526 = town2_37105; ({ const Value t69527[] = {Value(function(w4293, "", 1, {X_37131}, 2))}; invoke(t69526, NM(73), SITE(42923), t69527, uint32_t(1)); }); }); }))) {
continue;
}
Value p_37133 = ({ const Value t69529 = sc_37098; ({ const Value t69530[] = {X_37131, out10_37099}; invoke(t69529, NM(178), SITE(42924), t69530, uint32_t(2)); }); }); Value o_37134 = add((less(side8_37111, Value(0.0), 0) ? get(p_37133, NM(1784), SITE(42925)) : get(p_37133, NM(1785), SITE(42926))), d_37132); Value z_37135 = ({ const Value t69531 = sc_37098; ({ const Value t69532[] = {p_37133, Value((num(side8_37111) * num(o_37134)))}; invoke(t69531, NM(1807), SITE(42927), t69532, uint32_t(2)); }); }); Value h4_37136 = ({ const Value t69533 = sc_37098; ({ const Value t69534[] = {p_37133, side8_37111, o_37134, X_37131}; invoke(t69533, NM(1264), SITE(42928), t69534, uint32_t(4)); }); });
if ((less(({ const Value t69535 = get(sc_37098, NM(104), SITE(42929)); ({ const Value t69536[] = {X_37131, z_37135, side8_37111}; invoke(t69535, NM(599), SITE(42930), t69536, uint32_t(3)); }); }), Value(1.0), 1) || !equal(({ const Value t69537 = sc_37098; ({ const Value t69538[] = {X_37131, z_37135, h4_37136}; invoke(t69537, NM(1592), SITE(42931), t69538, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37137 = (num(({ const Value t69539 = sc_37098; ({ const Value t69540[] = {({ const Value t69541 = sc_37098; ({ const Value t69542[] = {add(X_37131, Value(2.0)), out10_37099}; invoke(t69541, NM(178), SITE(42932), t69542, uint32_t(2)); }); }), side8_37111, o_37134, add(X_37131, Value(2.0))}; invoke(t69539, NM(1264), SITE(42933), t69540, uint32_t(4)); }); })) - num(h4_37136)); double hd_37138 = (num(({ const Value t69543 = sc_37098; ({ const Value t69544[] = {p_37133, side8_37111, add(o_37134, Value(2.0)), X_37131}; invoke(t69543, NM(1264), SITE(42934), t69544, uint32_t(4)); }); })) - num(h4_37136));
if ((Jhypot(hx7_37137, hd_37138) > 1.4)) {
continue;
}
(void)({ Value t69548 = get(sc_37098, NM(268), SITE(42935)); double t69549 = (cane2_37115 ? ({ double t69546 = ({ Value t69545 = get(get(P15_37113, NM(1195), SITE(42936)), NM(227), SITE(42937)); (num(t69545) * num(get(F6_37119, NM(145), SITE(42938)))); }); (t69546 * (1.02 + (0.22 * num(f4289(Value(2.0), sd_37108, P15_37113, i_37128, j_37129))))); }) : ({ Value t69547 = get(get(P15_37113, NM(1195), SITE(42939)), NM(227), SITE(42940)); (num(t69547) * (orange_37116 ? (0.84 + (0.2 * num(f4289(Value(2.0), sd_37108, P15_37113, i_37128, j_37129)))) : (1.02 + (0.24 * num(f4289(Value(2.0), sd_37108, P15_37113, i_37128, j_37129)))))); })); Value t69550 = Value(function(w4294, "", 1, {sd_37108, P15_37113, Value(reinterpret_cast<uint64_t>(i_37128), 0), Value(reinterpret_cast<uint64_t>(j_37129), 0)}, 2)); Value t69551 = i_37128->v; f4225(out10_37099, all6_37102, t69548, p_37133, side8_37111, o_37134, X_37131, h4_37136, hx7_37137, hd_37138, (cane2_37115 ? TX(2573) : (orange_37116 ? TX(1959) : TX(2574))), Value(t69549), Value(0.01), t69550, num(t69551), look7_37109, Value(0.0), Value(!cane2_37115), Value((!cane2_37115 && less(d_37132, Value(30.0), 0)))); });
if (truthy(({ const Value t69553 = ({ const bool t69552 = orange_37116; !t69552 ? Value(t69552) : get(F6_37119, NM(1396), SITE(42941)); }); !truthy(t69553) ? t69553 : Value(less(d_37132, Value(22.0), 0)); }))) {
(void)({ Value t69554 = get(get(P15_37113, NM(1195), SITE(42942)), NM(227), SITE(42943)); Value t69555 = Value(function(w4295, "", 1, {sd_37108, P15_37113, Value(reinterpret_cast<uint64_t>(i_37128), 0), Value(reinterpret_cast<uint64_t>(j_37129), 0)}, 2)); f4278(sc_37098, out10_37099, p_37133, side8_37111, o_37134, X_37131, h4_37136, t69554, t69555, get(F6_37119, NM(1396), SITE(42944)), MISSING); });
}
if (((((!orange_37116 && !cane2_37115) && less(d_37132, Value(20.0), 0)) && less(get(sc_37098, NM(614), SITE(42945)), Value(232.0), 1)) && less(get(sc_37098, NM(614), SITE(42946)), Value(284.0), 0))) {
(void)({ Value t69556 = get(get(P15_37113, NM(1195), SITE(42947)), NM(227), SITE(42948)); f4278(sc_37098, out10_37099, p_37133, side8_37111, o_37134, X_37131, h4_37136, t69556, Value(function(w4296, "", 1, {sd_37108, P15_37113, Value(reinterpret_cast<uint64_t>(i_37128), 0), Value(reinterpret_cast<uint64_t>(j_37129), 0)}, 2)), Value(0.9), 1.0); });
}
}
} }
} }
(void)(s2_37112 = add(get(P15_37113, NM(61), SITE(42949)), Value(0.1)));
}
} }
}
return undefined;
}
// function 130577
Value w4306(const Call& c) { (void)c;     Value q2_37268 = c[0]; 
return Value((truthy(get(q2_37268, NM(487), SITE(43170))) ? 1.0 : 0.0));
}
// P15 130629
Value f4318(Value p_37331, double o_37332, Value h4_37333, Value at19_37300, Value side8_37323) { Globals& G = *now_; 
return ({ const Value t69907[] = {p_37331, Value((num(side8_37323) * num(add(({ Value t69908 = f4314(p_37331, side8_37323); add(t69908, get(G.WALL_1802, NM(442), SITE(43230))); }), Value(o_37332))))), add(get(p_37331, NM(542), SITE(43231)), h4_37333)}; call(at19_37300, undefined, t69907, uint32_t(3)); });
}
// limb4 132349
Value f4427(Value p_38282, double w_38283, Value col_38284, Value L5_38254) { 
return ({ const Value t71441 = L5_38254; ({ const Value t71442[] = {listed({Value(0.0), p_38282, Value(w_38283), col_38284})}; invoke(t71441, NM(2), SITE(43999), t71442, uint32_t(1)); }); });
}
// bush2 134456
Value f4442(Value K2_38396, Value X_38397, double d_38398) { Globals& G = *now_; 
Value c2_38399 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t71573 = K2_38396; ({ const Value t71574[] = {listed({listed({X_38397, Value(1.05), Value(d_38398)}), listed({add(X_38397, Value(2.2)), Value(0.85), Value(d_38398)}), listed({add(X_38397, Value(2.2)), Value(1.75), Value(d_38398)}), listed({add(X_38397, Value(0.2)), Value(1.6), Value(d_38398)})}), c2_38399}; invoke(t71573, NM(169), SITE(44074), t71574, uint32_t(2)); }); });
(void)({ const Value t71575 = K2_38396; ({ const Value t71576[] = {listed({listed({add(X_38397, Value(2.2)), Value(0.85), Value(d_38398)}), listed({add(X_38397, Value(7.6)), Value(1.45), Value(d_38398)}), listed({add(X_38397, Value(7.6)), Value(1.75), Value(d_38398)}), listed({add(X_38397, Value(2.2)), Value(1.75), Value(d_38398)})}), ({ const Value t71577[] = {c2_38399, Value(0.95)}; call(G.dim10_4378, undefined, t71577, uint32_t(2)); })}; invoke(t71575, NM(169), SITE(44075), t71576, uint32_t(2)); }); });
(void)({ const Value t71578 = K2_38396; ({ const Value t71579[] = {add(X_38397, Value(0.3)), add(X_38397, Value(7.4)), Value(1.32), Value(1.42), Value((d_38398 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71578, NM(621), SITE(44076), t71579, uint32_t(6)); }); });
(void)({ const Value t71580 = K2_38396; ({ const Value t71581[] = {listed({listed({add(X_38397, Value(1.5)), Value(1.75), Value(d_38398)}), listed({add(X_38397, Value(3.7)), Value(1.7), Value(d_38398)}), listed({add(X_38397, Value(3.4)), Value(2.35), Value(d_38398)}), listed({add(X_38397, Value(1.9)), Value(2.35), Value(d_38398)})}), get(G.C2_4379, NM(228), SITE(44077))}; invoke(t71580, NM(169), SITE(44078), t71581, uint32_t(2)); }); });
(void)({ const Value t71582 = K2_38396; ({ const Value t71583[] = {add(X_38397, Value(1.7)), add(X_38397, Value(3.3)), Value((d_38398 - 5.2)), Value((d_38398 + 5.2)), Value(2.5), Value(2.5), c2_38399}; invoke(t71582, NM(700), SITE(44079), t71583, uint32_t(7)); }); });
(void)({ const Value t71584 = K2_38396; ({ const Value t71585[] = {add(X_38397, Value(1.7)), add(X_38397, Value(3.3)), Value(2.4), Value(2.52), Value((d_38398 - 5.2)), ({ const Value t71586[] = {c2_38399, Value(0.8)}; call(G.dim10_4378, undefined, t71586, uint32_t(2)); })}; invoke(t71584, NM(621), SITE(44080), t71585, uint32_t(6)); }); });
(void)({ const Value t71587 = K2_38396; ({ const Value t71588[] = {listed({listed({add(X_38397, Value(6.7)), Value(1.6), Value(d_38398)}), listed({add(X_38397, Value(7.6)), Value(1.6), Value(d_38398)}), listed({add(X_38397, Value(7.8)), Value(2.9), Value(d_38398)}), listed({add(X_38397, Value(7.2)), Value(2.9), Value(d_38398)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71587, NM(169), SITE(44081), t71588, uint32_t(2)); }); });
(void)({ const Value t71589 = K2_38396; ({ const Value t71590[] = {add(X_38397, Value(1.5)), Value(0.35), Value(0.35), Value((d_38398 - 0.3)), get(G.C2_4379, NM(979), SITE(44082))}; invoke(t71589, NM(349), SITE(44083), t71590, uint32_t(5)); }); });
(void)({ const Value t71591 = K2_38396; ({ const Value t71592[] = {add(X_38397, Value(1.5)), Value(0.5), Value((d_38398 - 0.28)), add(X_38397, Value(2.2)), Value(0.95), Value(d_38398), Value(0.08), get(G.C2_4379, NM(1847), SITE(44084))}; invoke(t71591, NM(146), SITE(44085), t71592, uint32_t(8)); }); });
(void)({ const Value t71593 = K2_38396; ({ const Value t71594[] = {add(X_38397, Value(7.4)), Value(1.05), Value(0.14), Value(d_38398), get(G.C2_4379, NM(979), SITE(44086))}; invoke(t71593, NM(349), SITE(44087), t71594, uint32_t(5)); }); });
(void)({ const Value t71595 = K2_38396; ({ const Value t71596[] = {Value((num(X_38397) - 0.12)), Value((num(X_38397) - 0.04)), Value(0.5), Value(2.2), Value(d_38398), get(G.C2_4379, NM(65), SITE(44088))}; invoke(t71595, NM(621), SITE(44089), t71596, uint32_t(6)); }); });
return undefined;
}
// line10 134893
Value f4509(Value p_38810, Value wide4_38811, Value f3_38812, Value shut3_38813, double step5_38719, double S03_38714, Value S110_38715, Value V5_38718, Value P15_38712, Value at19_38713) { Globals& G = *now_; 
Value l_38814 = Value(array());
for (Walk t72201(({ const Value t72203 = p_38810; invoke(t72203, NM(71), SITE(44279), nullptr, uint32_t(0)); })); t72201.next();) { const Value t72202 = listOf(t72201.now()); Value i_38819 = element(t72202, 0.0); Value q2_38820 = element(t72202, 1.0);
{
if (truthy(i_38819)) {
{
Value r4_38821 = element(p_38810, (num(i_38819) - 1.0)); double d_38822 = ({ Value t72204 = element(q2_38820, 0.0); (num(t72204) - num(element(r4_38821, 0.0))); }); Value n3_38823 = ({ const Value t72205[] = {Value(1.0), ({ const Value t72206[] = {Value((std::fabs(d_38822) / step5_38719))}; call(G.ceil_4408, undefined, t72206, uint32_t(1)); }), Value(((std::fabs(({ Value t72207 = element(q2_38820, 1.0); (num(t72207) - num(element(r4_38821, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_4406, undefined, t72205, uint32_t(3)); });
{ double k_38824 = 1.0;
for (; less(Value(k_38824), n3_38823, 0); (k_38824 = (k_38824 + 1.0))) {
(void)({ const Value t72209 = l_38814; ({ const Value t72210[] = {listed({({ Value t72211 = element(r4_38821, 0.0); add(t72211, Value(((d_38822 * k_38824) / num(n3_38823)))); }), ({ Value t72214 = element(r4_38821, 1.0); add(t72214, Value((({ double t72213 = ({ Value t72212 = element(q2_38820, 1.0); (num(t72212) - num(element(r4_38821, 1.0))); }); (t72213 * k_38824); }) / num(n3_38823)))); })})}; invoke(t72209, NM(2), SITE(44280), t72210, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t72215 = l_38814; ({ const Value t72216[] = {q2_38820}; invoke(t72215, NM(2), SITE(44281), t72216, uint32_t(1)); }); });
}
}
if (truthy(shut3_38813)) {
(void)({ const Value t72217 = l_38814; ({ const Value t72218[] = {element(l_38814, 0.0)}; invoke(t72217, NM(2), SITE(44282), t72218, uint32_t(1)); }); });
}
Value c2_38815 = f4496(f3_38812, undefined); Value N8_38816 = lengthOf(l_38814, SITE(44283)); Value X_38817 = ({ const Value t72219 = l_38814; ({ const Value t72220[] = {Value(function(w4510, "", 1, {Value(S03_38714), S110_38715, P15_38712, Value(step5_38719), at19_38713}, 2))}; invoke(t72219, NM(16), SITE(44284), t72220, uint32_t(1)); }); });
{ Box* i_38833 = box(Value(1.0));
for (bool t72221 = false;; t72221 = true) { if (t72221) { i_38833 = box(i_38833->v); (i_38833->v = Value((num(i_38833->v) + 1.0)));
 } if (!less(i_38833->v, N8_38816, 0)) break;
{
Value a2_38834 = element(X_38817, (num(i_38833->v) - 1.0)); Value b_38835 = element(X_38817, i_38833->v); Value n3_38836 = ({ double t72222 = (num(i_38833->v) - 1.0); f4511(t72222, num(i_38833->v), X_38817); });
if (!truthy(n3_38836)) {
continue;
}
Value p2_38838 = f4512((num(i_38833->v) - 1.0), N8_38816, i_38833, n3_38836, X_38817); Value q2_38839 = f4512(num(i_38833->v), N8_38816, i_38833, n3_38836, X_38817); double h4_38840 = (num(wide4_38811) / 2.0);
for (Walk t72223(listed({listed({a2_38834, p2_38838, Value((-1.0))}), listed({a2_38834, p2_38838, Value(1.0)}), listed({b_38835, q2_38839, Value(1.0)}), listed({a2_38834, p2_38838, Value((-1.0))}), listed({b_38835, q2_38839, Value(1.0)}), listed({b_38835, q2_38839, Value((-1.0))})})); t72223.next();) { const Value t72224 = listOf(t72223.now()); Value v_38846 = element(t72224, 0.0); Value m3_38847 = element(t72224, 1.0); Value e_38848 = element(t72224, 2.0);
(void)({ double t72225 = (num(element(m3_38847, 0.0)) * num(e_38848)); double t72226 = (num(element(m3_38847, 1.0)) * num(e_38848)); f4495(v_38846, t72225, t72226, (h4_38840 * (less(e_38848, Value(0.0), 0) ? (-1.0) : 1.0)), c2_38815, V5_38718); });
}
}
} }
return undefined;
}
// under8 134966
double f4517(Value v_38870, double d_38871, double across4_38872) { Globals& G = *now_; 
double W9_38873 = ((2.0 * G.ROWS7_4417) + 1.0); double u_38874 = Jmax(0.0, ({ double t72249 = ((2.0 * G.FEET_4415) - 0.001); Jmin(t72249, ({ double t72248 = (d_38871 / G.STEP10_4416); (t72248 + G.FEET_4415); })); })); double q2_38875 = Jmax(0.0, ({ double t72251 = ((2.0 * G.ROWS7_4417) - 0.001); Jmin(t72251, ({ double t72250 = (across4_38872 / G.APART4_4418); (t72250 + G.ROWS7_4417); })); })); double i_38876 = std::floor(u_38874); double j_38877 = std::floor(q2_38875); double a2_38878 = (u_38874 - i_38876); double b_38879 = (q2_38875 - j_38877); Value F6_38880 = get(v_38870, NM(1853), SITE(44295)); double n3_38881 = ((i_38876 * W9_38873) + j_38877);
return ({ double t72254 = (({ double t72252 = (num(element(F6_38880, n3_38881)) * (1.0 - b_38879)); (t72252 + (num(element(F6_38880, (n3_38881 + 1.0))) * b_38879)); }) * (1.0 - a2_38878)); (t72254 + (({ double t72253 = (num(element(F6_38880, (n3_38881 + W9_38873))) * (1.0 - b_38879)); (t72253 + (num(element(F6_38880, ((n3_38881 + W9_38873) + 1.0))) * b_38879)); }) * a2_38878)); });
}
// function 138182
Value w4723(const Call& c) { (void)c;     Value s2_40226 = c[0]; Value i_40227 = c[1]; 
(void)({ const Value t74682 = i_40227; set(s2_40226, NM(1310), t74682, SITE(46287)); t74682; });
return undefined;
}
// function 138376
Value w4759(const Call& c) { (void)c;   const Value t_40450 = c.fn->held_()[0];  Value v_40462 = c[0]; Value k_40463 = c[1]; 
return Value(({ double t74943 = (num(v_40462) * 0.55); (t74943 + (num(element(get(t_40450, NM(1104), SITE(46522)), k_40463)) * 0.25)); }));
}
// e 138450
Value f4773(Value x_40547, Value g_40530, Value P15_40504, Value mid6_40527) { 
return listed({({ Value t75074 = element(g_40530, 0.0); add(t75074, Value(({ Value t75073 = element(get(P15_40504, NM(1880), SITE(46677)), 0.0); (num(t75073) * (num(x_40547) - num(mid6_40527))); }))); }), ({ Value t75076 = element(g_40530, 2.0); add(t75076, Value(({ Value t75075 = element(get(P15_40504, NM(1880), SITE(46678)), 1.0); (num(t75075) * (num(x_40547) - num(mid6_40527))); }))); })});
}
// small9 139169
Value w4798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40730 = c[0]; const Value t75560 = c[1]; needObject(t75560); Value X_40731 = get(t75560, NM(477), SITE(47005)); Value d_40732 = get(t75560, NM(550), SITE(47006)); 
(void)({ const Value t75561 = K2_40730; ({ const Value t75562[] = {X_40731, d_40732, get(G.C3_4584, NM(1137), SITE(47007))}; invoke(t75561, NM(1137), SITE(47008), t75562, uint32_t(3)); }); });
Value e_40733 = add(d_40732, Value(0.05));
(void)({ const Value t75563 = K2_40730; ({ const Value t75564[] = {add(X_40731, Value(2.15)), Value(1.1), Value(0.13), e_40733, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t75563, NM(349), SITE(47009), t75564, uint32_t(5)); }); });
(void)f4799(2.0, 2.31, 1.16, 1.25, get(G.C3_4584, NM(440), SITE(47010)), 0.01, K2_40730, X_40731, e_40733);
(void)f4799(2.24, 2.4, 1.15, 1.19, ({ const Value t75565[] = {get(G.C3_4584, NM(440), SITE(47011)), Value(0.8)}; call(G.dim13_4583, undefined, t75565, uint32_t(2)); }), 0.015, K2_40730, X_40731, e_40733);
(void)f4799(1.98, 2.34, 0.88, 0.99, get(G.C3_4584, NM(1899), SITE(47012)), 0.01, K2_40730, X_40731, e_40733);
(void)({ const Value t75566 = K2_40730; ({ const Value t75567[] = {add(X_40731, Value(1.62)), Value(1.12), Value(0.11), e_40733, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t75566, NM(349), SITE(47013), t75567, uint32_t(5)); }); });
(void)f4799(1.5, 1.72, 0.88, 0.98, get(G.C3_4584, NM(1003), SITE(47014)), 0.01, K2_40730, X_40731, e_40733);
(void)f4799(1.84, 1.9, 0.88, 1.38, ({ const Value t75568[] = {get(G.C3_4584, NM(1137), SITE(47015)), Value(0.8)}; call(G.dim13_4583, undefined, t75568, uint32_t(2)); }), 0.03, K2_40730, X_40731, e_40733);
double f3_40735 = (num(d_40732) - 1.1);
{ double i_40742 = 0.0;
for (; (i_40742 < 4.0); (i_40742 = (i_40742 + 1.0))) {
(void)({ const Value t75570 = K2_40730; ({ const Value t75571[] = {Value(((-4.6) + (i_40742 * 2.85))), Value(f3_40735), Value(0.0), Value(1.75), Value(0.06), get(G.C3_4584, NM(1889), SITE(47016))}; invoke(t75570, NM(725), SITE(47017), t75571, uint32_t(6)); }); });
} }
for (Walk t75572(listed({Value(0.12), Value(0.9), Value(1.7)})); t75572.next();) { Value y_40743 = t75572.now();
(void)({ const Value t75573 = K2_40730; ({ const Value t75574[] = {Value((-4.6)), y_40743, Value(f3_40735), Value(3.95), y_40743, Value(f3_40735), Value(0.022), get(G.C3_4584, NM(1889), SITE(47018))}; invoke(t75573, NM(146), SITE(47019), t75574, uint32_t(8)); }); });
}
{ double i_40744 = 0.0;
for (; (i_40744 < 22.0); (i_40744 = (i_40744 + 1.0))) {
{
double x_40745 = ((-4.6) + (i_40744 * 0.39));
(void)({ const Value t75576 = K2_40730; ({ const Value t75577[] = {Value(x_40745), Value(0.12), Value(f3_40735), Value((x_40745 + 0.36)), Value(1.7), Value(f3_40735), Value(0.012), ({ const Value t75578[] = {get(G.C3_4584, NM(1889), SITE(47020)), Value(0.92)}; call(G.dim13_4583, undefined, t75578, uint32_t(2)); })}; invoke(t75576, NM(146), SITE(47021), t75577, uint32_t(8)); }); });
(void)({ const Value t75579 = K2_40730; ({ const Value t75580[] = {Value((x_40745 + 0.36)), Value(0.12), Value(f3_40735), Value(x_40745), Value(1.7), Value(f3_40735), Value(0.012), ({ const Value t75581[] = {get(G.C3_4584, NM(1889), SITE(47022)), Value(0.92)}; call(G.dim13_4583, undefined, t75581, uint32_t(2)); })}; invoke(t75579, NM(146), SITE(47023), t75580, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 139629
Value w4835(const Call& c) { (void)c;   const Value y_40907 = c.fn->held_()[0]; const Value s2_40892 = c.fn->held_()[1]; const Value out10_40850 = c.fn->held_()[2]; const Value cache2_40855 = c.fn->held_()[3]; const Value sc_40848 = c.fn->held_()[4]; const Value S03_40852 = c.fn->held_()[5];  Value v_40909 = c[0]; 
return ({ Value t76179 = element(v_40909, 0.0); Value t76180 = f4833(element(v_40909, 2.0), s2_40892); f4847(t76179, t76180, add(element(v_40909, 1.0), y_40907), out10_40850, cache2_40855, sc_40848, S03_40852); });
}
// function 140470
Value w4947(const Call& c) { (void)c;   const Value near15_41700 = c.fn->held_()[0]; const Value hh_41699 = c.fn->held_()[1]; const double H7_41683 = num(c.fn->held_()[2]); const Value a0_41695 = c.fn->held_()[3]; const Value b0_41696 = c.fn->held_()[4];  Value p_41719 = c[0]; 
return Value((f4942(p_41719, hh_41699, H7_41683, a0_41695, b0_41696) - 0.3));
}
// any2 140613
bool f4981(Value k_41918, Value S03_41878, Value S110_41879, Value w_41876) { 
return less(({ Value t77575 = ({ Value t77574 = f4979(S03_41878, k_41918, w_41876); add(t77574, f4979(Value((num(add(S03_41878, S110_41879)) / 2.0)), k_41918, w_41876)); }); add(t77575, f4979(S110_41879, k_41918, w_41876)); }), Value(0.4), 1);
}
// function 144738
Value w5198(const Call& c) { (void)c;     Value p_43113 = c[0]; Value q2_43114 = c[1]; 
return (({ Value t79654 = get(q2_43114, NM(7), SITE(49407)); less(t79654, get(p_43113, NM(7), SITE(49408)), 1); }) ? q2_43114 : p_43113);
}
// function 145252
Value w5268(const Call& c) { (void)c;   const Value at19_43503 = c.fn->held_()[0];  Value q2_43525 = c[0]; 
return f5265(({ Arr* t79914 = array(1); spread(t79914, q2_43525); const Value t79914r = call(at19_43503, undefined, t79914->a, uint32_t(t79914->n)); keep(t79914); t79914r; }));
}
// function 146157
Value w5292(const Call& c) { (void)c;     Value h4_43630 = c[0]; 
return listed({add(get(h4_43630, NM(60), SITE(49624)), Value(20.0)), Value((num(get(h4_43630, NM(129), SITE(49625))) - 20.0))});
}
// rub 156490
Value f5434(Value o_44784, Value foe_44785, double x_44786) { Globals& G = *now_; 
if ((({ Value t82455 = get(o_44784, NM(2033), SITE(51264)); equal(t82455, ({ 0.0; undefined; })); }) || less(get(o_44784, NM(502), SITE(51265)), Value(0.0), 1))) {
return undefined;
}
if ((!equal(get(o_44784, NM(2042), SITE(51266)), foe_44785) || (({ Value t82456 = G.T4_5196; (num(t82456) - num(get(o_44784, NM(2043), SITE(51267)))); }) > 5.0))) {
{
(void)({ const Value t82457 = foe_44785; set(o_44784, NM(2042), t82457, SITE(51268)); t82457; });
(void)({ const double t82458 = 0.0; set(o_44784, NM(2044), Value(t82458), SITE(51269)); t82458; });
}
}
(void)({ const Value t82459 = G.T4_5196; set(o_44784, NM(2043), t82459, SITE(51270)); t82459; });
(void)(x_44786 = ({ double t82460 = x_44786; Jmin(t82460, (3.0 - num(get(o_44784, NM(2044), SITE(51271))))); }));
if ((x_44786 > 0.0)) {
{
(void)({ const Value t82461 = o_44784; const Value t82463 = get(t82461, NM(2044), SITE(51272)); const Value t82464 = add(t82463, Value(x_44786)); set(t82461, NM(2044), t82464, SITE(51273)); t82464; });
(void)({ const double t82466 = Jmax(0.0, ({ Value t82465 = get(o_44784, NM(2033), SITE(51274)); (num(t82465) - x_44786); })); set(o_44784, NM(2033), Value(t82466), SITE(51275)); t82466; });
}
}
return undefined;
}
// wall5 156532
Value f5437(Value o_44812, Value track3_44813, Value damage_44814, double round14_44815) { Globals& G = *now_; 
if (!truthy(track3_44813)) {
return undefined;
}
double x_44816 = ({ Value t82512 = get(o_44812, NM(103), SITE(51321)); (num(t82512) - num(get(track3_44813, NM(486), SITE(51322)))); }); Value k_44817 = ({ const Value t82513 = track3_44813; ({ const Value t82514[] = {Value(x_44816)}; invoke(t82513, NM(152), SITE(51323), t82514, uint32_t(1)); }); }); Value h4_44818 = ({ const Value t82515[] = {o_44812}; call(G.halfWide_5192, undefined, t82515, uint32_t(1)); });
(void)({ const Value t82516 = add(element(get(track3_44813, NM(2048), SITE(51324)), k_44817), h4_44818); set(o_44812, NM(2046), t82516, SITE(51325)); t82516; });
(void)({ const double t82517 = (num(element(get(track3_44813, NM(2049), SITE(51326)), k_44817)) - num(h4_44818)); set(o_44812, NM(2045), Value(t82517), SITE(51327)); t82517; });
if (truthy(get(o_44812, NM(1062), SITE(51328)))) {
return undefined;
}
bool low9_44819 = ({ Value t82518 = get(o_44812, NM(8), SITE(51329)); less(t82518, get(o_44812, NM(2046), SITE(51330)), 0); }); bool high4_44820 = ({ Value t82519 = get(o_44812, NM(8), SITE(51331)); less(t82519, get(o_44812, NM(2045), SITE(51332)), 1); });
if ((!low9_44819 && !high4_44820)) {
return undefined;
}
(void)({ const Value t82520 = (low9_44819 ? get(o_44812, NM(2046), SITE(51333)) : get(o_44812, NM(2045), SITE(51334))); set(o_44812, NM(8), t82520, SITE(51335)); t82520; });
Value u_44821 = (low9_44819 ? Value((-num(get(o_44812, NM(850), SITE(51336))))) : get(o_44812, NM(850), SITE(51337)));
if ((less(u_44821, Value(0.0), 1) && !truthy(round14_44815))) {
{
if (less(u_44821, Value(G.FREE2_5199), 3)) {
(void)f5429(o_44812, G.WALL6_5195, u_44821, damage_44814);
}
(void)({ const double t82523 = Jmax(0.0, ({ Value t82522 = get(o_44812, NM(296), SITE(51338)); (num(t82522) - ({ Value t82521 = get(o_44812, NM(296), SITE(51339)); Jmin(num(t82521), (0.5 * num(u_44821))); })); })); set(o_44812, NM(296), Value(t82523), SITE(51340)); t82523; });
(void)({ const double t82524 = ((low9_44819 ? 1.0 : (-1.0)) * Jmin(1.0, (0.2 * num(u_44821)))); set(o_44812, NM(850), Value(t82524), SITE(51341)); t82524; });
}
} else {
if (less(u_44821, Value(0.0), 1)) {
(void)({ const double t82525 = 0.0; set(o_44812, NM(850), Value(t82525), SITE(51342)); t82525; });
}
}
return undefined;
}
// function 169958
Value w5532(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_45402 = c.fn->held_()[0];  Value c2_45403 = c[0]; 
return ({ const Value t83606[] = {get(q3_45402, NM(186), SITE(52247)), c2_45403}; call(G.unlike2_5645, undefined, t83606, uint32_t(2)); });
}
// function 170570
Value w5548(const Call& c) { (void)c;   const Value c2_45526 = c.fn->held_()[0]; Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45530 = c.fn->held_()[2]; Box* canHave2_45469 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_45534 = c.fn->held_()[4];  Value f3_45546 = c[0]; 
return ({ const Value t83765 = f5546(f3_45546, canHave2_45469, place9_45534); !truthy(t83765) ? t83765 : Value(!truthy(({ const Value t83763 = get(c2_45526, NM(2131), SITE(52470)); ({ const Value t83764[] = {Value(function(w5549, "", 1, {f3_45546, Value(reinterpret_cast<uint64_t>(FAULTS2_45431), 0), b_45530}, 2))}; invoke(t83763, NM(73), SITE(52471), t83764, uint32_t(1)); }); }))); });
}
// week2 170847
Value f5558(Value s2_45573, Box* stamp3_45441, Box* die2_45447, Box* own9_45442, Box* fell_45497, Box* note2_45434, Box* cap5_45459, Box* RIVALS2_45433, Box* he2_45457, Box* his2_45458, Box* a2_45455) { Globals& G = *now_; 
Value now4_45574 = ({ const Value t83860[] = {s2_45573}; call(stamp3_45441->v, undefined, t83860, uint32_t(1)); }); Value f3_45575 = get(s2_45573, NM(2142), SITE(52577)); Value d_45576 = get(f3_45575, NM(2145), SITE(52578));
if (truthy(d_45576)) {
{
Value D11_45580 = ({ Value t83861 = G.DOOMED_131; element(t83861, get(d_45576, NM(152), SITE(52579))); }); Value c2_45581 = ({ const Value t83862[] = {s2_45573, get(d_45576, NM(80), SITE(52580))}; call(own9_45442->v, undefined, t83862, uint32_t(2)); });
if (truthy(({ const Value t83867 = ({ const Value t83866 = ({ Value t83864; t83864 = ({ const Value t83865 = c2_45581; if (t83865.none()) goto L83863; get(t83865, NM(2145), SITE(52581)); }); L83863: t83864; }); !truthy(t83866) ? t83866 : Value(equal(get(d_45576, NM(1613), SITE(52582)), TX(272))); }); !truthy(t83867) ? t83867 : Value((less(get(c2_45581, NM(2000), SITE(52583)), Value(0.0), 2) || less(get(c2_45581, NM(2007), SITE(52584)), Value(0.0), 2))); }))) {
(void)f5551(s2_45573, c2_45581, TX(3061), stamp3_45441, note2_45434);
}
if ((!truthy(c2_45581) && !equal(get(d_45576, NM(1613), SITE(52585)), TX(3057)))) {
{
if ((equal(get(d_45576, NM(1613), SITE(52586)), TX(272)) || equal(get(d_45576, NM(1613), SITE(52587)), TX(3028)))) {
(void)f5552(s2_45573, get(d_45576, NM(152), SITE(52588)));
} else {
(void)({ const Value t83868 = null; set(f3_45575, NM(2145), t83868, SITE(52589)); t83868; });
}
}
} else {
if (equal(get(d_45576, NM(1613), SITE(52590)), TX(3028))) {
(void)({ const Value t83869 = made(SHAPE(842), {TX(3056), get(d_45576, NM(152), SITE(52591)), get(D11_45580, NM(2155), SITE(52592)), get(D11_45580, NM(2156), SITE(52593)), listed({TX(3062), TX(3063)}), listed({TX(3064), TX(3065)})}); set(s2_45573, NM(244), t83869, SITE(52594)); t83869; });
} else {
if (truthy(({ const bool t83870 = ((equal(get(d_45576, NM(1613), SITE(52595)), TX(3066)) && less(get(d_45576, NM(81), SITE(52596)), now4_45574, 2)) && !truthy(get(s2_45573, NM(244), SITE(52597)))); !t83870 ? Value(t83870) : f5645(s2_45573, own9_45442, stamp3_45441); }))) {
(void)({ const Value t83871 = made(SHAPE(842), {TX(3041), get(d_45576, NM(152), SITE(52598)), (equal(get(D11_45580, NM(1625), SITE(52599)), TX(3069)) ? TX(3067) : TX(3068)), get(D11_45580, NM(2157), SITE(52600)), listed({TX(3070), get(D11_45580, NM(2158), SITE(52601))}), listed({TX(3071), TX(3072)})}); set(s2_45573, NM(244), t83871, SITE(52602)); t83871; });
} else {
if ((equal(get(d_45576, NM(1613), SITE(52603)), TX(3057)) && less(get(d_45576, NM(81), SITE(52604)), now4_45574, 2))) {
{
Value l_45582 = ({ const Value t83874 = ({ const Value t83872 = global(NM(50), SITE(52605)); ({ const Value t83873[] = {get(s2_45573, NM(2159), SITE(52606))}; invoke(t83872, NM(1411), SITE(52607), t83873, uint32_t(1)); }); }); invoke(t83874, NM(212), SITE(52608), nullptr, uint32_t(0)); }); Value n3_45583 = ({ const Value t83879 = ({ Value t83876; t83876 = ({ const Value t83878 = element(l_45582, std::floor(({ Value t83877 = f5559(Value(5.0), die2_45447, s2_45573, now4_45574); (num(t83877) * num(lengthOf(l_45582, SITE(52609)))); }))); if (t83878.none()) goto L83875; get(t83878, NM(126), SITE(52610)); }); L83875: t83876; }); truthy(t83879) ? t83879 : TX(3073); });
(void)({ const Value t83880[] = {s2_45573, glue({TX(3074), n3_45583, TX(3037), ({ const Value t83881[] = {get(D11_45580, NM(466), SITE(52611))}; call(cap5_45459->v, undefined, t83881, uint32_t(1)); }), TX(67), get(D11_45580, NM(2160), SITE(52612)), TX(2883)})}; call(note2_45434->v, undefined, t83880, uint32_t(2)); });
(void)f5552(s2_45573, get(d_45576, NM(152), SITE(52613)));
}
}
}
}
}
}
}
Value t_45578 = ({ Value t83883; t83883 = ({ const Value t83884 = get(f3_45575, NM(2151), SITE(52614)); if (t83884.none()) goto L83882; ({ const Value t83885[] = {Value(function(w5560, "", 1, {now4_45574}, 2))}; invoke(t83884, NM(208), SITE(52615), t83885, uint32_t(1)); }); }); L83882: t83883; });
if (truthy(t_45578)) {
{
(void)({ const Value t83886[] = {s2_45573, ({ Value t83892 = get(({ Value t83887 = G.DOOMED_131; element(t83887, get(t_45578, NM(152), SITE(52616))); }), NM(2161), SITE(52617)); element(t83892, ({ const Value t83888 = t_45578; const double t83890 = num(get(t83888, NM(126), SITE(52618))); const double t83891 = (t83890 + 1.0); set(t83888, NM(126), Value(t83891), SITE(52619)); t83890; })); })}; call(note2_45434->v, undefined, t83886, uint32_t(2)); });
(void)({ const Value t83894 = ({ Value t83893 = add(now4_45574, Value(5.0)); add(t83893, Value(std::floor((num(f5559(Value(6.0), die2_45447, s2_45573, now4_45574)) * 6.0)))); }); set(t_45578, NM(81), t83894, SITE(52620)); t83894; });
}
}
if ((!truthy(get(s2_45573, NM(244), SITE(52621))) && less(now4_45574, Value(3.0), 1))) {
for (Keys t83895(G.KITS_130); t83895.next();) { Value k_45585 = t83895.now();
{
if (truthy(({ const Value t83902 = ({ const Value t83900 = element(f5593(s2_45573), k_45585); truthy(t83900) ? t83900 : Value(less(({ const Value t83899 = ({ Value t83897; t83897 = ({ const Value t83898 = get(f3_45575, NM(2153), SITE(52622)); if (t83898.none()) goto L83896; element(t83898, k_45585); }); L83896: t83897; }); truthy(t83899) ? t83899 : Value(0.0); }), now4_45574, 1)); }); truthy(t83902) ? t83902 : Value(({ Value t83901 = get(s2_45573, NM(91), SITE(52623)); less(t83901, Value((12.0 * num(get(element(G.KITS_130, k_45585), NM(2162), SITE(52624))))), 0); })); }))) {
continue;
}
Value mine7_45586 = ({ const Value t83903 = get(s2_45573, NM(1508), SITE(52625)); ({ const Value t83904[] = {Value(function(w5561, "", 1, {k_45585}, 2))}; invoke(t83903, NM(73), SITE(52626), t83904, uint32_t(1)); }); });
if (({ Value t83907 = f5559(get(element(G.KITS_130, k_45585), NM(6), SITE(52627)), die2_45447, s2_45573, now4_45574); less(t83907, Value((truthy(mine7_45586) ? 0.4 : (0.25 / num(lengthOf(({ const Value t83905 = global(NM(50), SITE(52628)); ({ const Value t83906[] = {G.KITS_130}; invoke(t83905, NM(112), SITE(52629), t83906, uint32_t(1)); }); }), SITE(52630)))))), 1); })) {
continue;
}
Value r4_45587 = ({ const Value t83910 = ({ const Value t83908 = global(NM(50), SITE(52631)); ({ const Value t83909[] = {RIVALS2_45433->v}; invoke(t83908, NM(112), SITE(52632), t83909, uint32_t(1)); }); }); ({ const Value t83911[] = {Value(function(w5562, "", 1, {s2_45573}, 2))}; invoke(t83910, NM(70), SITE(52633), t83911, uint32_t(1)); }); }); Value ways3_45588 = ({ Arr* t83912 = array(4); t83912->push(TX(2617)); spread(t83912, (less(get(get(s2_45573, NM(2163), SITE(52634)), NM(2164), SITE(52635)), Value(0.0), 0) ? listed({TX(1589)}) : Value(array()))); spread(t83912, (truthy(lengthOf(get(s2_45573, NM(1508), SITE(52636)), SITE(52637))) ? listed({TX(650)}) : Value(array()))); spread(t83912, (truthy(lengthOf(r4_45587, SITE(52638))) ? listed({TX(3075)}) : Value(array()))); Value{t83912}; }); Value w_45589 = element(ways3_45588, std::floor(({ Value t83913 = f5559(Value(9.0), die2_45447, s2_45573, now4_45574); (num(t83913) * num(lengthOf(ways3_45588, SITE(52639)))); }))); Value R6_45590 = element(RIVALS2_45433->v, element(r4_45587, std::floor(({ Value t83914 = f5559(Value(11.0), die2_45447, s2_45573, now4_45574); (num(t83914) * num(lengthOf(r4_45587, SITE(52640)))); })))); const Value t83915 = listOf(element(get(element(G.KITS_130, k_45585), NM(2115), SITE(52641)), w_45589)); Value title_45592 = element(t83915, 0.0); Value text2_45593 = element(t83915, 1.0);
(void)({ const Value t83917 = made(SHAPE(844), {TX(3038), k_45585, f5563(title_45592, R6_45590, he2_45457, his2_45458), f5563(text2_45593, R6_45590, he2_45457, his2_45458), listed({TX(3076), (truthy(mine7_45586) ? TX(3077) : glue({TX(3078), ({ const Value t83916[] = {get(element(G.KITS_130, k_45585), NM(6), SITE(52642))}; call(a2_45455->v, undefined, t83916, uint32_t(1)); }), TX(2883)}))}), listed({TX(3079), TX(3080)})}); set(s2_45573, NM(244), t83917, SITE(52643)); t83917; });
break;
}
}
}
return undefined;
}
Value w5558(const Call& c) { (void)c; Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_45447 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_45497 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_45434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap5_45459 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_45433 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_45457 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_45458 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_45455 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5558(c[0], stamp3_45441, die2_45447, own9_45442, fell_45497, note2_45434, cap5_45459, RIVALS2_45433, he2_45457, his2_45458, a2_45455)); }
// function 170872
Value w5562(const Call& c) { (void)c;   const Value s2_45573 = c.fn->held_()[0];  Value id_45595 = c[0]; 
return Value(less(get(element(get(s2_45573, NM(2165), SITE(52653)), id_45595), NM(117), SITE(52654)), Value(0.0), 1));
}
// function 172992
Value w5805(const Call& c) { (void)c;     Value x_46384 = c[0]; 
return element(x_46384, 0.0);
}
// function 173067
Value w5810(const Call& c) { (void)c;   const Value j_46353 = c.fn->held_()[0];  Value x_46397 = c[0]; 
return Value(!equal(x_46397, j_46353));
}
// driveOffers 173232
Value f5836(Value s2_46478) { Globals& G = *now_; 
if ((less(get(s2_46478, NM(91), SITE(54902)), Value(30.0), 0) || !truthy(({ const Value t86352[] = {s2_46478, Value((0.22 + (num(get(s2_46478, NM(91), SITE(54903))) / 300.0)))}; call(G.hit_5712, undefined, t86352, uint32_t(2)); })))) {
return Value(array());
}
Value sat_46479 = ({ const Value t86353[] = {get(s2_46478, NM(2120), SITE(54904))}; call(G.SATURDAY_5761, undefined, t86353, uint32_t(1)); }); Value o_46480 = Value(array());
if (truthy(({ const Value t86354 = sat_46479; ({ const Value t86355[] = {TX(3490)}; invoke(t86354, NM(443), SITE(54905), t86355, uint32_t(1)); }); }))) {
(void)({ const Value t86356 = o_46480; ({ Arr* t86357 = array(3); spread(t86357, (less(get(s2_46478, NM(91), SITE(54906)), Value(45.0), 3) ? listed({made(SHAPE(936), {({ const Value t86358[] = {s2_46478, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5710, undefined, t86358, uint32_t(2)); }), TX(3491), TX(3492)})}) : Value(array()))); spread(t86357, (less(get(s2_46478, NM(91), SITE(54907)), Value(38.0), 3) ? listed({made(SHAPE(936), {Value(1.0), TX(2649), TX(3493)})}) : Value(array()))); t86357->push(made(SHAPE(936), {Value(7.0), TX(3494), TX(3495)})); const Value t86357r = invoke(t86356, NM(2), SITE(54908), t86357->a, uint32_t(t86357->n)); keep(t86357); t86357r; }); });
}
if (truthy(({ const Value t86361 = ({ const Value t86359 = sat_46479; ({ const Value t86360[] = {TX(981)}; invoke(t86359, NM(443), SITE(54909), t86360, uint32_t(1)); }); }); !truthy(t86361) ? t86361 : Value(less(get(s2_46478, NM(91), SITE(54910)), Value(40.0), 3)); }))) {
(void)({ const Value t86362 = o_46480; ({ const Value t86363[] = {made(SHAPE(936), {Value(1.0), TX(2649), TX(3496)}), made(SHAPE(936), {Value(13.0), TX(2651), TX(3496)})}; invoke(t86362, NM(2), SITE(54911), t86363, uint32_t(2)); }); });
}
Value d_46481 = ({ const Value t86364[] = {s2_46478, (truthy(lengthOf(o_46480, SITE(54912))) ? o_46480 : listed({null}))}; call(G.pick4_5710, undefined, t86364, uint32_t(2)); });
if ((!truthy(d_46481) || ({ Value t86367 = get(({ Value t86365 = get(s2_46478, NM(2165), SITE(54913)); element(t86365, get(d_46481, NM(1913), SITE(54914))); }), NM(143), SITE(54915)); less(t86367, ({ const Value t86366[] = {s2_46478}; call(G.stamp2_5819, undefined, t86366, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t86368 = object(3); copyInto(t86368, d_46481); t86368->put(NM(87), Value(0.4)); t86368->put(NM(2270), ({ const Value t86369[] = {Value(Jmin(2500.0, (num(get(({ Value t86370 = G.CARS6_5716; element(t86370, get(d_46481, NM(495), SITE(54916))); }), NM(2245), SITE(54917))) * 0.03)))}; call(G.round52_5706, undefined, t86369, uint32_t(1)); })); Value{t86368}; })});
}
// function 177371
Value w6110(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47451 = c.fn->held_()[0]; const double v_47461 = num(c.fn->held_()[1]);  Value p2_47469 = c[0]; 
return ({ const Value t89638[] = {p2_47469, made(SHAPE(1005), {get(G22_47451, NM(497), SITE(57873)), Value((v_47461 > 0.5))})}; call(G.gearbox_2426, undefined, t89638, uint32_t(2)); });
}
// function 177432
Value w6130(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47523 = c[0]; 
return ({ const Value t89734[] = {p2_47523, made(SHAPE(1006), {Value(1.0)})}; call(G.silencer_2429, undefined, t89734, uint32_t(2)); });
}
// function 177704
Value w6145(const Call& c) { (void)c;   const Value w_47585 = c.fn->held_()[0]; const Value k_47582 = c.fn->held_()[1]; const double top3_47590 = num(c.fn->held_()[2]); const Value X_47583 = c.fn->held_()[3]; const Value P15_47580 = c.fn->held_()[4];  Value p2_47603 = c[0]; 
double L5_47604 = (num(w_47585) / num(k_47582)); double up6_47605 = (top3_47590 / num(k_47582));
{ double a2_47606 = (Jmod((num(({ const Value t89918[] = {get(P15_47580, NM(186), SITE(58023))}; call(X_47583, undefined, t89918, uint32_t(1)); })) / num(k_47582)), 1.5) - 1.5);
for (; (a2_47606 < L5_47604); (void)(a2_47606 = (a2_47606 + 1.5))) {
{
(void)({ const Value t89919 = p2_47603; ({ const Value t89920[] = {Value(a2_47606), Value(0.0), Value(0.12), Value(up6_47605), TX(4277), Value(0.0)}; invoke(t89919, NM(61), SITE(58024), t89920, uint32_t(6)); }); });
if ((up6_47605 > 0.5)) {
(void)({ const Value t89921 = p2_47603; ({ const Value t89922[] = {listed({listed({Value((a2_47606 + 0.06)), Value(0.0)}), listed({Value((a2_47606 + 0.8)), Value(Jmin(up6_47605, 0.8))}), listed({Value((a2_47606 + 1.56)), Value(0.0)})}), TX(4278), Value(0.06)}; invoke(t89921, NM(117), SITE(58025), t89922, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 177729
Value w6148(const Call& c) { (void)c;   const Value w_47585 = c.fn->held_()[0]; const Value k_47582 = c.fn->held_()[1]; const Value X_47583 = c.fn->held_()[2]; const Value P15_47580 = c.fn->held_()[3];  Value p2_47612 = c[0]; 
double L5_47613 = (num(w_47585) / num(k_47582));
(void)({ const Value t89946 = p2_47612; ({ const Value t89947[] = {Value(0.0), Value(0.02), Value(L5_47613), Value(0.11), TX(4287)}; invoke(t89946, NM(61), SITE(58037), t89947, uint32_t(5)); }); });
(void)({ const Value t89948 = p2_47612; ({ const Value t89949[] = {Value(0.0), Value(0.0), Value(L5_47613), Value(0.025), TX(4288)}; invoke(t89948, NM(61), SITE(58038), t89949, uint32_t(5)); }); });
(void)({ const Value t89950 = p2_47612; ({ const Value t89951[] = {Value(0.0), Value(0.125), Value(L5_47613), Value(0.02), TX(4289)}; invoke(t89950, NM(61), SITE(58039), t89951, uint32_t(5)); }); });
(void)({ const Value t89952 = p2_47612; ({ const Value t89953[] = {TX(4290), Value((num(({ const Value t89954[] = {Value((num(get(P15_47580, NM(186), SITE(58040))) - 0.2))}; call(X_47583, undefined, t89954, uint32_t(1)); })) / num(k_47582))), Value(0.05), Value(0.055), TX(4291)}; invoke(t89952, NM(174), SITE(58041), t89953, uint32_t(5)); }); });
return undefined;
}
// function 177795
Value w6159(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47581 = c.fn->held_()[0];  Value p2_47644 = c[0]; 
(void)({ const Value t89995 = p2_47644; ({ const Value t89996[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4303)}; invoke(t89995, NM(61), SITE(58062), t89996, uint32_t(5)); }); });
{ double r4_47645 = 0.0;
for (; (r4_47645 < 4.0); (r4_47645 = (r4_47645 + 1.0))) {
{ double c2_47646 = 0.0;
for (; (c2_47646 < 6.0); (c2_47646 = (c2_47646 + 1.0))) {
{
double n3_47647 = ({ double t89999 = (r4_47645 * 6.0); (t89999 + c2_47646); }); double a2_47648 = (0.01 + (c2_47646 * 0.198)); double b_47649 = (0.5 - (r4_47645 * 0.163)); bool out10_47650 = equal(Value(n3_47647), ({ const Value t90000 = get(s2_47581, NM(137), SITE(58063)); !t90000.none() ? t90000 : Value(9.0); }));
(void)({ const Value t90001 = p2_47644; ({ const Value t90002[] = {Value(a2_47648), Value(b_47649), Value(0.186), Value(0.15), ({ const Value t90003 = p2_47644; ({ const Value t90004[] = {Value(0.0), Value(b_47649), Value(0.0), Value((b_47649 + 0.15)), listed({Value(0.0), TX(4304)}), listed({Value(1.0), TX(4305)})}; invoke(t90003, NM(127), SITE(58064), t90004, uint32_t(6)); }); })}; invoke(t90001, NM(61), SITE(58065), t90002, uint32_t(5)); }); });
(void)({ const Value t90005 = p2_47644; ({ const Value t90006[] = {Value((a2_47648 + 0.025)), Value((b_47649 + 0.075)), Value(0.136), Value(0.048), TX(4306), TX(4307), Value(0.005)}; invoke(t90005, NM(61), SITE(58066), t90006, uint32_t(7)); }); });
(void)({ const Value t90007 = p2_47644; ({ const Value t90008[] = {element(G.LABEL_6083, n3_47647), Value((a2_47648 + 0.093)), Value((b_47649 + 0.087)), Value((less(lengthOf(element(G.LABEL_6083, n3_47647), SITE(58067)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4308)}; invoke(t90007, NM(174), SITE(58068), t90008, uint32_t(5)); }); });
(void)({ const Value t90009 = p2_47644; ({ const Value t90010[] = {Value((a2_47648 + 0.093)), Value((b_47649 + 0.035)), Value(0.012), G.BRASS_6065}; invoke(t90009, NM(171), SITE(58069), t90010, uint32_t(4)); }); });
if (out10_47650) {
{
(void)({ const Value t90011 = p2_47644; ({ const Value t90012[] = {Value((a2_47648 - 0.006)), Value((b_47649 - 0.012)), Value(0.198), Value(0.03), TX(4309)}; invoke(t90011, NM(61), SITE(58070), t90012, uint32_t(5)); }); });
(void)({ const Value t90013 = p2_47644; ({ const Value t90014[] = {Value(a2_47648), Value((b_47649 + 0.138)), Value(0.186), Value(0.02), TX(4310), Value(0.0)}; invoke(t90013, NM(61), SITE(58071), t90014, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 177818
Value w6162(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47581 = c.fn->held_()[0];  Value p2_47657 = c[0]; 
(void)({ const Value t90029 = p2_47657; ({ const Value t90030[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4296)}; invoke(t90029, NM(61), SITE(58078), t90030, uint32_t(5)); }); });
(void)({ const Value t90031 = p2_47657; ({ const Value t90032[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4323)}; invoke(t90031, NM(61), SITE(58079), t90032, uint32_t(5)); }); });
(void)({ const Value t90033 = p2_47657; ({ const Value t90034[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4324), Value(0.0)}; invoke(t90033, NM(549), SITE(58080), t90034, uint32_t(6)); }); });
Value C7_47658 = TX(4325); Value q3_47659 = ({ const Value t90037 = ({ Value t90036 = G.SAID_6082; element(t90036, ({ const Value t90035 = get(s2_47581, NM(2423), SITE(58081)); !t90035.none() ? t90035 : Value(0.0); })); }); ({ const Value t90038[] = {TX(254)}; invoke(t90037, NM(20), SITE(58082), t90038, uint32_t(1)); }); });
(void)({ const Value t90039 = p2_47657; ({ const Value t90040[] = {element(q3_47659, 0.0), Value(0.43), Value(0.45), Value(0.095), C7_47658}; invoke(t90039, NM(174), SITE(58083), t90040, uint32_t(5)); }); });
(void)({ const Value t90041 = p2_47657; ({ const Value t90042[] = {element(q3_47659, 1.0), Value(0.43), Value(0.33), Value(0.095), C7_47658}; invoke(t90041, NM(174), SITE(58084), t90042, uint32_t(5)); }); });
(void)({ const Value t90043 = p2_47657; ({ const Value t90044[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4326), Value(0.008)}; invoke(t90043, NM(117), SITE(58085), t90044, uint32_t(3)); }); });
(void)({ const Value t90045 = p2_47657; ({ const Value t90046[] = {TX(4327), Value(0.2), Value(0.17), Value(0.06), TX(4328)}; invoke(t90045, NM(174), SITE(58086), t90046, uint32_t(5)); }); });
(void)({ const Value t90047 = p2_47657; ({ const Value t90048[] = {TX(4329), Value(0.2), Value(0.1), Value(0.06), TX(4328)}; invoke(t90047, NM(174), SITE(58087), t90048, uint32_t(5)); }); });
(void)({ const Value t90049 = p2_47657; ({ const Value t90050[] = {TX(4330), Value(0.2), Value(0.03), Value(0.06), TX(4328)}; invoke(t90049, NM(174), SITE(58088), t90050, uint32_t(5)); }); });
{ double n3_47660 = 0.0;
for (; ({ double t90053 = n3_47660; less(Value(t90053), ({ const Value t90052 = get(s2_47581, NM(2424), SITE(58089)); truthy(t90052) ? t90052 : Value(1.0); }), 0); }); (n3_47660 = (n3_47660 + 1.0))) {
{
double a2_47661 = ({ double t90054 = (0.46 + (n3_47660 * 0.035)); (t90054 + (double(i32((n3_47660 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_47660, 5.0) == 4.0)) {
(void)({ const Value t90055 = p2_47657; ({ const Value t90056[] = {listed({listed({Value((a2_47661 - 0.13)), Value(0.07)}), listed({Value((a2_47661 - 0.02)), Value(0.15)})}), C7_47658, Value(0.008)}; invoke(t90055, NM(117), SITE(58090), t90056, uint32_t(3)); }); });
} else {
(void)({ const Value t90057 = p2_47657; ({ const Value t90058[] = {listed({listed({Value(a2_47661), Value(0.06)}), listed({Value((a2_47661 + 0.004)), Value(0.16)})}), C7_47658, Value(0.008)}; invoke(t90057, NM(117), SITE(58091), t90058, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t90059 = p2_47657; ({ const Value t90060[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4331)}; invoke(t90059, NM(61), SITE(58092), t90060, uint32_t(5)); }); });
(void)({ const Value t90061 = p2_47657; ({ const Value t90062[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4332)}; invoke(t90061, NM(61), SITE(58093), t90062, uint32_t(5)); }); });
return undefined;
}
// act3 178345
Value f6215(Value id_47825, Value c2_47826, Value ACTS3_47827) { Globals& G = *now_; 
Value G22_47828 = get(c2_47826, NM(703), SITE(58285));
if (truthy(get(G22_47828, NM(461), SITE(58286)))) {
return null;
}
if (!truthy(({ const Value t90430[] = {G22_47828}; call(G.fits_6070, undefined, t90430, uint32_t(1)); }))) {
return f6105(id_47825, c2_47826, ACTS3_47827);
}
Value up6_47829 = ({ const Value t90431[] = {G22_47828}; call(G.raised_6103, undefined, t90431, uint32_t(1)); }); Value on__47830 = ({ Obj* t90432 = object(2); copyInto(t90432, c2_47826); t90432->put(NM(703), up6_47829); Value{t90432}; });
if ((equal(id_47825, TX(3004)) || equal(id_47825, TX(3005)))) {
return f6204(c2_47826, id_47825);
}
if ((equal(id_47825, TX(1563)) || equal(id_47825, TX(3018)))) {
return (truthy(get(G22_47828, NM(1933), SITE(58287))) ? ({ const Value t90433[] = {({ const Value t90434 = ACTS3_47827; const Value t90435 = element(t90434, id_47825); ({ const Value t90436[] = {({ Obj* t90437 = object(2); copyInto(t90437, c2_47826); t90437->put(NM(425), TX(3159)); Value{t90437}; })}; call(t90435, t90434, t90436, uint32_t(1)); }); })}; call(G.mine4_6104, undefined, t90433, uint32_t(1)); }) : ({ const Value t90438 = (equal(id_47825, TX(1563)) ? G.engine2_8334 : G.swap2_8335); ({ const Value t90439[] = {c2_47826}; call(t90438, undefined, t90439, uint32_t(1)); }); }));
}
if (equal(id_47825, TX(4238))) {
{
Value a2_47831 = ({ const Value t90440[] = {({ const Value t90441 = ACTS3_47827; ({ const Value t90442[] = {({ Obj* t90443 = object(3); copyInto(t90443, c2_47826); t90443->put(NM(425), TX(3159)); t90443->put(NM(703), ({ Obj* t90444 = object(2); copyInto(t90444, G22_47828); t90444->put(NM(2405), ({ Value t90445 = get(G22_47828, NM(2405), SITE(58288)); add(t90445, Value(G.DECK3_6061)); })); Value{t90444}; })); Value{t90443}; })}; invoke(t90441, NM(2416), SITE(58289), t90442, uint32_t(1)); }); })}; call(G.mine4_6104, undefined, t90440, uint32_t(1)); });
return a2_47831;
}
}
if (equal(id_47825, TX(4239))) {
return ({ const Value t90446[] = {({ const Value t90447 = ACTS3_47827; ({ const Value t90448[] = {({ Obj* t90449 = object(2); copyInto(t90449, c2_47826); t90449->put(NM(425), TX(3159)); Value{t90449}; })}; invoke(t90447, NM(313), SITE(58290), t90448, uint32_t(1)); }); })}; call(G.mine4_6104, undefined, t90446, uint32_t(1)); });
}
if ((equal(id_47825, TX(3301)) || equal(id_47825, TX(4393)))) {
return ({ const Value t90450[] = {({ const Value t90451 = ACTS3_47827; const Value t90452 = element(t90451, id_47825); ({ const Value t90453[] = {({ Obj* t90454 = object(3); copyInto(t90454, c2_47826); t90454->put(NM(425), TX(3159)); t90454->put(NM(145), Value(0.6)); Value{t90454}; })}; call(t90452, t90451, t90453, uint32_t(1)); }); }), made(SHAPE(1031), {Value(0.5)})}; call(G.mine4_6104, undefined, t90450, uint32_t(2)); });
}
if (equal(id_47825, TX(913))) {
{
double h4_47832 = 0.45; Value a2_47833 = ({ const Value t90455 = ACTS3_47827; ({ const Value t90456[] = {({ Obj* t90457 = object(2); copyInto(t90457, c2_47826); t90457->put(NM(703), ({ Obj* t90458 = object(2); copyInto(t90458, G22_47828); t90458->put(NM(796), add(get(G22_47828, NM(796), SITE(58291)), Value(h4_47832))); Value{t90458}; })); Value{t90457}; })}; invoke(t90455, NM(895), SITE(58292), t90456, uint32_t(1)); }); });
return ({ Obj* t90459 = object(2); copyInto(t90459, a2_47833); t90459->put(NM(81), Value(function(w6216, "at", 1, {a2_47833, Value(h4_47832)}, 2))); Value{t90459}; });
}
}
return (truthy(element(ACTS3_47827, id_47825)) ? ({ const Value t90460 = ACTS3_47827; const Value t90461 = element(t90460, id_47825); ({ const Value t90462[] = {on__47830}; call(t90461, t90460, t90462, uint32_t(1)); }); }) : null);
}
Value w6215(const Call& c) { (void)c;  return Value(f6215(c[0], c[1], c[2])); }
// function 179545
Value w6301(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48106 = c.fn->held_()[0]; const double L5_48103 = num(c.fn->held_()[1]);   
return ({ const Value t91501[] = {p3_48106, Value(L5_48103), TX(376)}; call(G.spanner_2439, undefined, t91501, uint32_t(3)); });
}
// function 179879
Value w6333(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48153 = c.fn->held_()[0];  Value p4_48175 = c[0]; 
return ({ const Value t91701[] = {p4_48175, made(SHAPE(927), {t_48153})}; call(G.mouse_2457, undefined, t91701, uint32_t(2)); });
}
// at 180627
Value w6358(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48264 = c.fn->held_()[0]; const Value y_48265 = c.fn->held_()[1]; const Value X_48263 = c.fn->held_()[2];  Value t_48267 = c[0]; 
Value u_48268 = ({ const Value t91951[] = {t_48267, Value(3.0), Value(4.2)}; call(G.S37_6191, undefined, t91951, uint32_t(3)); }); Value M7_48269 = listed({({ const Value t91952 = r4_48264; ({ const Value t91953[] = {t_48267}; invoke(t91952, NM(81), SITE(59070), t91953, uint32_t(1)); }); }), ({ const Value t91954 = y_48265; ({ const Value t91955[] = {t_48267}; invoke(t91954, NM(81), SITE(59071), t91955, uint32_t(1)); }); })});
if (truthy(({ const Value t91956[] = {t_48267, Value(3.0), Value(4.2)}; call(G.on7_6192, undefined, t91956, uint32_t(3)); }))) {
(void)({ Value t91959 = element(M7_48269, 0.0); Value t91960 = ({ const Value t91957[] = {add(X_48263, Value(0.75)), add(X_48263, Value(1.0)), u_48268}; call(G.mix24_6186, undefined, t91957, uint32_t(3)); }); Value t91961 = ({ const Value t91958[] = {Value(1.0), Value(0.95), u_48268}; call(G.mix24_6186, undefined, t91958, uint32_t(3)); }); f6104(t91959, t91960, t91961, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t91962[] = {t_48267, Value(4.2), Value(10.6)}; call(G.on7_6192, undefined, t91962, uint32_t(3)); }))) {
(void)({ Value t91963 = element(M7_48269, 0.0); Value t91964 = add(X_48263, Value(1.02)); f6104(t91963, t91964, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t91965[] = {t_48267, Value(10.7), Value(12.4)}; call(G.on7_6192, undefined, t91965, uint32_t(3)); }))) {
{
(void)({ const Value t91966 = TX(1470); set(element(M7_48269, 1.0), NM(361), t91966, SITE(59072)); t91966; });
(void)({ Value t91968 = element(M7_48269, 1.0); ({ const double t91967 = (num(t_48267) - 10.7); set(t91968, NM(174), Value(t91967), SITE(59073)); t91967; }); });
}
} else {
if (less(t_48267, Value(12.4), 1)) {
(void)({ const Value t91969 = TX(1442); set(element(M7_48269, 1.0), NM(361), t91969, SITE(59074)); t91969; });
}
}
return made(SHAPE(1042), {Value(1.0), M7_48269, listed({Value(function(w6359, "", 1, {X_48263}, 2))}), listed({Value(function(w6361, "", 1, {t_48267, X_48263, u_48268}, 2))})});
}
// view 180665
Value w6373(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48291 = c.fn->held_()[0];  Value t_48294 = c[0]; 
return (less(t_48294, Value(7.2), 0) ? listed({Value((num(X_48291) - 0.1)), Value(1.0), ({ const Value t92071[] = {Value(1.5), Value(1.75), ({ const Value t92072[] = {t_48294, Value(0.0), Value(6.0)}; call(G.S37_6191, undefined, t92072, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92071, uint32_t(3)); })}) : (less(t_48294, Value(12.2), 0) ? listed({({ const Value t92073[] = {add(X_48291, Value(0.16)), add(X_48291, Value(0.34)), ({ const Value t92074[] = {t_48294, Value(9.6), Value(10.8)}; call(G.S37_6191, undefined, t92074, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92073, uint32_t(3)); }), ({ const Value t92075[] = {Value(1.02), Value(0.66), ({ const Value t92076[] = {t_48294, Value(9.6), Value(10.8)}; call(G.S37_6191, undefined, t92076, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92075, uint32_t(3)); }), ({ const Value t92077[] = {Value(5.4), Value(5.8), ({ const Value t92078[] = {t_48294, Value(9.6), Value(10.8)}; call(G.S37_6191, undefined, t92078, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92077, uint32_t(3)); })}) : listed({X_48291, Value(1.0), Value(1.7)})));
}
// function 180849
Value w6411(const Call& c) { (void)c;   const bool v_48407 = truthy(c.fn->held_()[0]); const Value t_48416 = c.fn->held_()[1]; const double dead2_48409 = num(c.fn->held_()[2]); const Value G22_48406 = c.fn->held_()[3]; const double dx_48417 = num(c.fn->held_()[4]);  Value p_48420 = c[0]; 
if ((v_48407 && less(t_48416, Value(dead2_48409), 1))) {
{
Value a2_48421 = ({ double t92287 = f6407(Value(dead2_48409)); add(Value(t92287), get(G22_48406, NM(2133), SITE(59279))); });
(void)({ const Value t92288 = p_48420; ({ const Value t92289[] = {listed({listed({a2_48421, Value(0.02)}), listed({add(Value(dx_48417), get(G22_48406, NM(2133), SITE(59280))), Value(0.02)})}), TX(4704), Value(0.02)}; invoke(t92288, NM(117), SITE(59281), t92289, uint32_t(3)); }); });
}
}
return undefined;
}
// x 180911
double f6429(Value t_48477) { Globals& G = *now_; 
return ((-9.0) * ({ double t92362 = (1.0 - (num(({ const Value t92360[] = {Value(Jmin(1.0, (num(t_48477) / 4.0)))}; call(G.ease21_6188, undefined, t92360, uint32_t(1)); })) * 0.2)); (t92362 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92361[] = {Value((num(t_48477) / 4.0))}; call(G.clamp49_6187, undefined, t92361, uint32_t(1)); }))), 2.0)))); }));
}
// caught 181031
Value f6475(Value c2_48607) { Globals& G = *now_; 
const Value t92585 = c2_48607; needObject(t92585); Value P15_48608 = get(t92585, NM(876), SITE(59501)); Value G22_48609 = get(t92585, NM(703), SITE(59502)); double hit3_48610 = 1.3; double len3_48613 = 13.6; Value d_48614 = ({ const Value t92586[] = {TX(4718), Value((num(get(G22_48609, NM(186), SITE(59503))) - 0.25)), made(SHAPE(1078), {Value(4.0), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t92586, uint32_t(3)); });
(void)({ const Value t92595 = ({ const Value t92593 = ({ const Value t92591 = ({ const Value t92589 = ({ const Value t92587 = d_48614; ({ const Value t92588[] = {Value((num(get(G22_48609, NM(394), SITE(59504))) - 0.45)), Value(0.9)}; invoke(t92587, NM(1127), SITE(59505), t92588, uint32_t(2)); }); }); ({ const Value t92590[] = {Value(1.0)}; invoke(t92589, NM(169), SITE(59506), t92590, uint32_t(1)); }); }); ({ const Value t92592[] = {TX(500), Value(0.8)}; invoke(t92591, NM(1131), SITE(59507), t92592, uint32_t(2)); }); }); ({ const Value t92594[] = {TX(1121), Value(40.0), made(SHAPE(181), {TX(1074)})}; invoke(t92593, NM(1131), SITE(59508), t92594, uint32_t(3)); }); }); invoke(t92595, NM(101), SITE(59509), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(len3_48613), listed({Value(9.6)}), Value(function(w6478, "view", 1, {P15_48608, G22_48609}, 2)), Value(array()), listed({listed({Value(0.0), TX(4720), Value(0.0), Value(0.6), Value((hit3_48610 + 1.26))}), listed({Value((hit3_48610 + 0.02)), TX(4708), Value(5.0), Value(0.1), Value((hit3_48610 + 0.88))}), listed({Value((hit3_48610 + 0.02)), TX(4721), Value(4.0), Value(0.15)}), listed({Value((hit3_48610 + 0.9)), TX(4245), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1419), Value(3.0)})}), Value(function(w6479, "at", 1, {P15_48608, G22_48609, Value(hit3_48610), d_48614}, 0))});
}
Value w6475(const Call& c) { (void)c;  return Value(f6475(c[0])); }
// ditched 181053
Value f6486(Value c2_48636) { 
const Value t92640 = c2_48636; needObject(t92640); Value P15_48637 = get(t92640, NM(876), SITE(59542)); Value G22_48638 = get(t92640, NM(703), SITE(59543)); Value X_48639 = get(P15_48637, NM(7), SITE(59544)); double len3_48640 = 13.0;

return made(SHAPE(1041), {Value(len3_48640), listed({Value(6.8)}), Value(function(w6488, "view", 1, {P15_48637}, 2)), listed({listed({Value(2.6), TX(3050), TX(4730)}), listed({Value(8.6), TX(3635), TX(4731)})}), listed({listed({Value(0.1), TX(4725), Value(0.0), Value(0.5), Value(len3_48640)}), listed({Value(1.0), TX(4732), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4726), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(2059), Value(0.0), Value(0.2), Value(len3_48640)})}), Value(function(w6489, "at", 1, {P15_48637, X_48639}, 0))});
}
Value w6486(const Call& c) { (void)c;  return Value(f6486(c[0])); }
// function 181077
Value w6495(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48665 = c[0]; 
(void)({ const Value t92678 = p2_48665; ({ const Value t92679[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4447), G.INK14_6190, Value(0.03)}; invoke(t92678, NM(61), SITE(59569), t92679, uint32_t(7)); }); });
(void)({ const Value t92680 = p2_48665; ({ const Value t92681[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1864)}; invoke(t92680, NM(61), SITE(59570), t92681, uint32_t(5)); }); });
return undefined;
}
// paint3 181228
Value f6520(Value c2_48755) { 
Value old3_48756 = ({ const Value t92886 = get(c2_48755, NM(123), SITE(59711)); !t92886.none() ? t92886 : Value(0.0); }); Value wild3_48757 = ({ const bool t92889 = equal(Value(kindOf(get(c2_48755, NM(1223), SITE(59712)))), TX(523)); !t92889 ? Value(t92889) : ({ const Value t92887 = get(c2_48755, NM(1223), SITE(59713)); ({ const Value t92888[] = {TX(4766)}; invoke(t92887, NM(201), SITE(59714), t92888, uint32_t(1)); }); }); });
return ((equal(get(c2_48755, NM(425), SITE(59715)), TX(3157)) && !truthy(wild3_48757)) ? f6521(c2_48755, old3_48756) : f6529(c2_48755, old3_48756, wild3_48757));
}
// function 181561
Value w6591(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh5_49057 = truthy(c.fn->held_()[0]);  Value p2_49064 = c[0]; 
return ({ const Value t93424[] = {p2_49064, made(SHAPE(1006), {Value(fresh5_49057)})}; call(G.clutch_2427, undefined, t93424, uint32_t(2)); });
}
// at 184377
Value w6722(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49606 = c.fn->held_()[0]; const double t1_49608 = num(c.fn->held_()[1]); const double off3_49610 = num(c.fn->held_()[2]); const double up6_49609 = num(c.fn->held_()[3]); const bool first4_49605 = truthy(c.fn->held_()[4]); const Value hx7_49613 = c.fn->held_()[5]; const double h4_49607 = num(c.fn->held_()[6]); const Value shots_49612 = c.fn->held_()[7]; const Value d_49602 = c.fn->held_()[8]; const Value P15_49603 = c.fn->held_()[9];  Value t_49616 = c[0]; 
Value y_49617 = made(SHAPE(1077), {TX(3153), a2_49606, Value(1.0), TX(500), t_49616}); Value o_49618 = ({ Value t94394 = listed({listed({Value(0.0), add(a2_49606, Value(0.86)), TX(500)}), listed({Value((t1_49608 + 1.1)), add(a2_49606, Value(0.86)), TX(1428)}), listed({Value((off3_49610 + 0.5)), add(a2_49606, Value(0.86)), TX(500)})}); f6103(t_49616, TX(4728), t94394, made(SHAPE(272), {Value((-1.0))})); }); Value f3_49619 = made(SHAPE(1176), {TX(4733), add(a2_49606, Value(1.36)), Value((-1.0)), TX(1071), TX(1075), t_49616}); Value u_49620 = ({ const Value t94395[] = {t_49616, Value(t1_49608), Value((t1_49608 + 0.9))}; call(G.S42_6361, undefined, t94395, uint32_t(3)); }); double w_49621 = ({ Value t94398 = ({ const Value t94396[] = {t_49616, Value(up6_49609), Value((up6_49609 + 0.6))}; call(G.S42_6361, undefined, t94396, uint32_t(3)); }); (num(t94398) * (1.0 - num(({ const Value t94397[] = {t_49616, Value((off3_49610 + 0.9)), Value((off3_49610 + 1.5))}; call(G.S42_6361, undefined, t94397, uint32_t(3)); })))); }); Value Y_49622 = ({ const Value t94399[] = {Value(0.98), Value((first4_49605 ? 1.62 : 1.66)), Value(w_49621)}; call(G.mix30_6358, undefined, t94399, uint32_t(3)); }); Value X_49623 = ({ const Value t94400[] = {Value((num(add(a2_49606, Value(0.86))) - 0.42)), Value((num(hx7_49613) - (0.1 * w_49621))), u_49620}; call(G.mix30_6358, undefined, t94400, uint32_t(3)); });
if (less(t_49616, Value((t1_49608 + 1.0)), 0)) {
(void)({ Value t94401 = add(X_49623, Value(0.06)); f6104(o_49618, t94401, Value(1.02), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_49616, Value((t1_49608 - 0.3)), 1)) {
(void)({ double t94402 = (num(X_49623) - 0.05); Value t94403 = add(Y_49622, Value(0.06)); f6104(y_49617, Value(t94402), t94403, made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_49616, Value((off3_49610 + 0.5)), 1)) {
(void)({ const Value t94405 = ({ Obj* t94404 = object(2); copyInto(t94404, get(y_49617, NM(876), SITE(60713))); t94404->put(NM(849), Value(0.35)); Value{t94404}; }); set(y_49617, NM(876), t94405, SITE(60714)); t94405; });
}
if (less(t_49616, Value((off3_49610 + 1.4)), 1)) {
(void)({ const Value t94406 = TX(500); set(y_49617, NM(361), t94406, SITE(60715)); t94406; });
}
double v_49624 = (num(t_49616) - off3_49610); Value lx2_49625 = add(X_49623, Value((0.5 * num(({ const Value t94407[] = {Value(v_49624), Value(0.0), Value(0.9)}; call(G.clamp55_6357, undefined, t94407, uint32_t(3)); }))))); double g_49626 = Jmax(0.0, v_49624); Value y02_49627 = add(Y_49622, Value((0.86 * h4_49607))); Value lit8_49628 = ({ const Value t94408 = shots_49612; ({ const Value t94409[] = {Value(function(w6723, "", 1, {t_49616}, 2))}; invoke(t94408, NM(73), SITE(60716), t94409, uint32_t(1)); }); }); double fall3_49629 = (num(y02_49627) - ((4.9 * g_49626) * g_49626)); double land2_49630 = std::sqrt((num(y02_49627) / 4.9)); double ly2_49631 = ((g_49626 < land2_49630) ? fall3_49629 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t94410[] = {Value(((g_49626 - land2_49630) / 0.34))}; call(G.clamp55_6357, undefined, t94410, uint32_t(1)); })) * M_PI))))); bool open11_49632 = less(t_49616, Value(off3_49610), 1);
return made(SHAPE(1177), {made(SHAPE(986), {Value(false)}), made(SHAPE(1178), {lit8_49628}), ({ Arr* t94411 = array(4); spread(t94411, (first4_49605 ? Value(array()) : listed({made(SHAPE(1167), {TX(3159), Value((num(a2_49606) - 0.5)), Value(1.0), (less(t_49616, Value((off3_49610 + 0.6)), 0) ? TX(1428) : TX(1396)), t_49616, Value(1.0)}), made(SHAPE(1167), {TX(3157), add(a2_49606, Value(0.42)), Value(1.0), (less(t_49616, Value((off3_49610 + 0.4)), 0) ? TX(1236) : TX(1442)), t_49616, Value(1.0)})}))); t94411->push(f3_49619); t94411->push(o_49618); t94411->push(y_49617); Value{t94411}; }), made(SHAPE(1175), {get(d_49602, NM(2089), SITE(60717)), Value((first4_49605 ? 0.0 : (less(t_49616, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6724, "", 1, {X_49623, Y_49622, Value(h4_49607), Value(open11_49632), Value(first4_49605), Value(g_49626), Value(land2_49630), Value(ly2_49631), t_49616, P15_49603}, 2))}), Value(function(w6728, "fx", 2, {t_49616, shots_49612}, 2))});
}
// function 184473
Value w6746(const Call& c) { (void)c;     Value p2_49705 = c[0]; 
(void)({ const Value t94507 = p2_49705; ({ const Value t94508[] = {TX(4920), TX(4921)}; invoke(t94507, NM(550), SITE(60772), t94508, uint32_t(2)); }); });
(void)({ const Value t94509 = p2_49705; ({ const Value t94510[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4921), Value(0.026)}; invoke(t94509, NM(117), SITE(60773), t94510, uint32_t(3)); }); });
(void)({ const Value t94511 = p2_49705; ({ const Value t94512[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(652), Value(0.014)}; invoke(t94511, NM(275), SITE(60774), t94512, uint32_t(7)); }); });
return undefined;
}
// function 193514
Value w6820(const Call& c) { Globals& G = *now_; (void)c;     const Value t95337 = listOf(c[0]); Value k_49994 = element(t95337, 0.0); Value v_49995 = element(t95337, 1.0); 
return ({ const Value t95338 = G.host4_6740; ({ const Value t95339[] = {TX(3008), made(SHAPE(1209), {k_49994, Value((truthy(({ const Value t95342 = ({ const Value t95340 = G.MUTE_6787; ({ const Value t95341[] = {k_49994}; invoke(t95340, NM(84), SITE(61553), t95341, uint32_t(1)); }); }); !truthy(t95342) ? t95342 : call(G.mutedHere_6788, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_49995)))})}; invoke(t95338, NM(2527), SITE(61554), t95339, uint32_t(2)); }); });
}
// keepHeat 196293
Value f6883(Value h4_50195) { Globals& G = *now_; 
if (truthy(({ const Value t96352 = ({ const Value t96351 = get(h4_50195, NM(2556), SITE(62631)); truthy(t96351) ? t96351 : get(h4_50195, NM(2069), SITE(62632)); }); truthy(t96352) ? t96352 : get(G.S43_6759, NM(680), SITE(62633)); }))) {
return get(h4_50195, NM(2556), SITE(62634));
}
Value level2_50196 = (truthy(get(h4_50195, NM(1308), SITE(62636))) ? Value(0.0) : get(h4_50195, NM(702), SITE(62635))); Value old3_50197 = ({ const Value t96353[] = {get(get(h4_50195, NM(1830), SITE(62637)), NM(80), SITE(62638)), level2_50196}; call(G.heatBest_7107, undefined, t96353, uint32_t(2)); }); Value t_50198 = (truthy(({ const Value t96355 = get(get(h4_50195, NM(219), SITE(62641)), NM(143), SITE(62642)); truthy(t96355) ? t96355 : get(get(h4_50195, NM(219), SITE(62643)), NM(2252), SITE(62644)); })) ? Value(0.0) : ({ const Value t96354 = get(get(h4_50195, NM(1062), SITE(62639)), NM(502), SITE(62640)); truthy(t96354) ? t96354 : Value(0.0); })); bool fresh5_50199 = (less(t_50198, Value(0.0), 1) && !truthy(({ const Value t96356 = old3_50197; !truthy(t96356) ? t96356 : Value(less(get(old3_50197, NM(174), SITE(62645)), t_50198, 2)); })));
if (fresh5_50199) {
(void)({ const Value t96357 = G.store4_5144; ({ const Value t96358[] = {({ const Value t96359[] = {get(get(h4_50195, NM(1830), SITE(62646)), NM(80), SITE(62647)), level2_50196}; call(G.heatKey_7106, undefined, t96359, uint32_t(2)); }), made(SHAPE(1239), {t_50198, get(G.S43_6759, NM(495), SITE(62648))})}; invoke(t96357, NM(76), SITE(62649), t96358, uint32_t(2)); }); });
}
return ({ const Value t96364 = made(SHAPE(1240), {(fresh5_50199 ? t_50198 : ({ const Value t96363 = ({ Value t96361; t96361 = ({ const Value t96362 = old3_50197; if (t96362.none()) goto L96360; get(t96362, NM(174), SITE(62650)); }); L96360: t96361; }); truthy(t96363) ? t96363 : Value(0.0); })), Value(fresh5_50199)}); set(h4_50195, NM(2556), t96364, SITE(62651)); t96364; });
}
// send 197392
Value w6905(const Call& c) { Globals& G = *now_; (void)c;     Value k_50329 = c[0]; Value v_50330 = c[1]; 
return ({ const Value t97469 = G.host4_6740; ({ const Value t97470[] = {TX(3008), made(SHAPE(1209), {k_50329, v_50330})}; invoke(t97469, NM(2527), SITE(63897), t97470, uint32_t(2)); }); });
}
// passOn 323
Value w6965(const Call& c) { (void)c;     Value F6_50429 = c[0]; 
for (Walk t97810(listed({TX(5106), TX(5107), TX(5108), TX(5109), TX(4712), TX(5379)})); t97810.next();) { Value k_50430 = t97810.now();
(void)({ const Value t97811 = get(F6_50429, NM(872), SITE(64217)); ({ const Value t97812[] = {k_50430, Value(function(w6966, "", 1, {F6_50429, k_50430}, 2))}; invoke(t97811, NM(2560), SITE(64218), t97812, uint32_t(2)); }); });
}
return undefined;
}
// function 464
Value w6979(const Call& c) { (void)c;   const Value d_50467 = c.fn->held_()[0];  Value k_50468 = c[0]; 
return ({ const Value t97961 = get(d_50467, NM(0), SITE(64407)); ({ const Value t97962[] = {Value(function(w6980, "", 3, {k_50468, d_50467}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t97961, NM(132), SITE(64408), t97962, uint32_t(2)); }); });
}
// live 2375
Value w7218(const Call& c) { (void)c; Value self = c.self;  const Value water5_51173 = c.fn->held_()[0]; const Value fuel2_51174 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value clamp64_51170 = c.fn->held_()[3]; const Value SANS3_51182 = c.fn->held_()[4]; const Value SOFT11_51186 = c.fn->held_()[5]; const Value TOP17_51190 = c.fn->held_()[6]; const Value bodyOf3_51180 = c.fn->held_()[7]; const Value U2_51179 = c.fn->held_()[8];  Value p_51663 = c[0]; Value S44_51664 = c[1]; Value D11_51665 = c[2]; Value v_51666 = c[3]; 
Value t_51667 = get(v_51666, NM(174), SITE(66482)); Value N8_51668 = TX(5827); Value hub2_51669 = TX(5828);
(void)({ const Value t100716 = listed({({ const Value t100714[] = {t_51667}; call(water5_51173, undefined, t100714, uint32_t(1)); }), ({ const Value t100715[] = {t_51667, D11_51665}; call(fuel2_51174, undefined, t100715, uint32_t(2)); })}); ({ const Value t100717[] = {Value(function(w7219, "", 2, {p_51663, clk2_51168, clamp64_51170, N8_51668, hub2_51669, self}, 2))}; invoke(t100716, NM(21), SITE(66483), t100717, uint32_t(1)); }); });
(void)({ const Value t100723 = listed({listed({TX(5829), ({ const Value t100718 = get(v_51666, NM(220), SITE(66484)); !truthy(t100718) ? t100718 : Value(!truthy(get(t_51667, NM(2531), SITE(66485)))); })}), listed({TX(5829), ({ const Value t100721 = ({ const Value t100719 = get(v_51666, NM(220), SITE(66486)); !truthy(t100719) ? t100719 : get(t_51667, NM(2531), SITE(66487)); }); !truthy(t100721) ? t100721 : Value(less(({ const Value t100720 = get(t_51667, NM(2694), SITE(66488)); truthy(t100720) ? t100720 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t100722 = get(v_51666, NM(220), SITE(66489)); !truthy(t100722) ? t100722 : Value(!!truthy(get(t_51667, NM(2695), SITE(66490)))); })}), listed({TX(5829), Value(!!truthy(get(t_51667, NM(1512), SITE(66491))))})}); ({ const Value t100724[] = {Value(function(w7220, "", 2, {p_51663}, 2))}; invoke(t100723, NM(21), SITE(66492), t100724, uint32_t(1)); }); });
(void)f7147(p_51663, get(v_51666, NM(1110), SITE(66493)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ const Value t100725 = p_51663; ({ const Value t100726[] = {get(v_51666, NM(38), SITE(66494)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t100727 = v_51666; ({ const Value t100728[] = {TX(5818), TX(5830)}; invoke(t100727, NM(190), SITE(66495), t100728, uint32_t(2)); }); }), ({ Obj* t100729 = object(2); copyInto(t100729, SANS3_51182); t100729->put(NM(1960), Value(14.0)); Value{t100729}; })}; invoke(t100725, NM(2731), SITE(66496), t100726, uint32_t(6)); }); });
for (Walk t100730(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t100732 = p_51663; ({ const Value t100733[] = {S44_51664, get(v_51666, NM(0), SITE(66497))}; invoke(t100732, NM(1502), SITE(66498), t100733, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t100734[] = {Value(((-126.0) + (252.0 * num(f7152(v_51666, f7148(D11_51665, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t100734, uint32_t(1)); })})})); t100730.next();) { const Value t100731 = listOf(t100730.now()); Value X_51677 = element(t100731, 0.0); Value y_51678 = element(t100731, 1.0); Value L5_51679 = element(t100731, 2.0); Value w_51680 = element(t100731, 3.0);
{
(void)({ const Value t100735 = p_51663; ({ const Value t100736[] = {X_51677, y_51678, w_51680, TX(5533), L5_51679, Value(4.0), N8_51668, Value(6.0)}; invoke(t100735, NM(1512), SITE(66499), t100736, uint32_t(8)); }); });
(void)({ const Value t100737 = p_51663; ({ const Value t100738[] = {X_51677, y_51678, Value(11.0), hub2_51669}; invoke(t100737, NM(349), SITE(66500), t100738, uint32_t(4)); }); });
(void)({ const Value t100739 = p_51663; ({ const Value t100740[] = {X_51677, y_51678, Value(11.0), Value(0.9), TX(4832)}; invoke(t100739, NM(48), SITE(66501), t100740, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3314
Value w7300(const Call& c) { (void)c;     Value r4_52265 = c[0]; 
return Value((std::ceil(((num(r4_52265) * 1.1) / 1000.0)) * 1000.0));
}
// max 3471
Value w7317(const Call& c) { (void)c;     Value r4_52366 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r4_52366) * 1.1) / 1000.0)) * 1000.0)));
}
// ring 4949
Value w7418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53006 = c[0]; Value py2_53007 = c[1]; Value r4_53008 = c[2]; Value w_53009 = c[3]; Value c2_53010 = c[4]; Value t103615 = c[5]; if (t103615.undef()) t103615 = Value(0.0); Value a2_53011 = t103615; Value t103616 = c[6]; if (t103616.undef()) t103616 = Value(G.TAU2_135); Value b_53012 = t103616; 
if ((equal(Value(kindOf(c2_53010)), TX(523)) && (less(get(({ const Value t103617[] = {c2_53010}; call(G.hue_149, undefined, t103617, uint32_t(1)); }), NM(103), SITE(68250)), Value(0.4), 1) || (((num(b_53012) - num(a2_53011)) < 6.2) && less(get(({ const Value t103618[] = {c2_53010}; call(G.hue_149, undefined, t103618, uint32_t(1)); }), NM(117), SITE(68251)), Value(0.4), 1))))) {
(void)({ const Value t103619[] = {px3_53006, py2_53007, r4_53008, w_53009, c2_53010, a2_53011, b_53012}; call(superGet(HOMECLASS, NM(48), false, self), self, t103619, uint32_t(7)); });
}
return undefined;
}
// v 7508
Value w7669(const Call& c) { (void)c;     Value t_54240 = c[0]; 
return Value((truthy(get(t_54240, NM(2531), SITE(71031))) ? 0.55 : 0.0));
}
// X 7711
double f7695(double i_54354, double n3_54348) { 
return ((-13.2) + ((i_54354 / n3_54348) * 26.4));
}
// function 8199
Value w7755(const Call& c) { (void)c;   const Value g_54577 = c.fn->held_()[0]; const Value ink2_54556 = c.fn->held_()[1]; const Value tone3_54548 = c.fn->held_()[2]; const Value glow4_54549 = c.fn->held_()[3];  const Value t108023 = listOf(c[0]); Value a2_54578 = element(t108023, 0.0); Value q2_54579 = element(t108023, 1.0); 
return ({ const Value t108024 = g_54577; ({ const Value t108025[] = {a2_54578, f7753(q2_54579, undefined, undefined, tone3_54548, glow4_54549)}; invoke(t108024, NM(45), SITE(71673), t108025, uint32_t(2)); }); });
}
// function 8780
Value w7823(const Call& c) { (void)c;     Value q2_54903 = c[0]; 
return Value(!equal(q2_54903, TX(2)));
}
// function 8959
Value w7852(const Call& c) { (void)c;     Value p_54981 = c[0]; 
return Value(less(element(p_54981, 1.0), Value(0.999), 0));
}
// function 9050
Value w7868(const Call& c) { (void)c;      
Value g_55053 = ({ const Value t109306[] = {Value(8192.0)}; construct(global(NM(205), SITE(72838)), t109306, uint32_t(1)); });
double q2_55054 = 1234567.0;
{ double i_55055 = 0.0;
for (; (i_55055 < 8192.0); (i_55055 = (i_55055 + 1.0))) {
{
(void)(q2_55054 = double(i32((Jimul(({ double t109308 = q2_55054; double(i32(t109308) ^ i32(double(u32(q2_55054) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t109311 = i_55055; ({ const double t109310 = (double(u32(({ double t109309 = q2_55054; double(i32(t109309) ^ i32(double(u32(q2_55054) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_55053, Value(t109311), Value(t109310)); t109310; }); });
}
} }
return g_55053;
}
// draw 10508
Value w7959(const Call& c) { (void)c;     Value x_55667 = c[0]; Value w_55668 = c[1]; Value h4_55669 = c[2]; 
Value g_55670 = ({ const Value t110439 = x_55667; ({ const Value t110440[] = {Value(0.0), Value(0.0), Value(0.0), h4_55669}; invoke(t110439, NM(301), SITE(73678), t110440, uint32_t(4)); }); });
(void)({ const Value t110441 = listed({listed({TX(6868), Value(0.0)}), listed({TX(6869), Value(0.3)}), listed({TX(6870), Value(0.46)}), listed({TX(4832), Value(0.5)}), listed({TX(6871), Value(0.62)}), listed({TX(6872), Value(0.82)}), listed({TX(6873), Value(1.0)})}); ({ const Value t110442[] = {Value(function(w7960, "", 1, {g_55670}, 2))}; invoke(t110441, NM(21), SITE(73679), t110442, uint32_t(1)); }); });
(void)({ const Value t110443 = g_55670; set(x_55667, NM(27), t110443, SITE(73680)); t110443; });
(void)({ const Value t110444 = x_55667; ({ const Value t110445[] = {Value(0.0), Value(0.0), w_55668, h4_55669}; invoke(t110444, NM(46), SITE(73681), t110445, uint32_t(4)); }); });
return undefined;
}
// function 10594
Value w7970(const Call& c) { (void)c;   const Value v_55714 = c.fn->held_()[0];  Value p_55715 = c[0]; 
return Value(equal(get(p_55715, NM(186), SITE(73735)), v_55714));
}
// function 10687
Value w7991(const Call& c) { (void)c;   const double k_55782 = num(c.fn->held_()[0]);  Value v_55783 = c[0]; 
return Value(Jmin(255.0, (num(v_55783) * k_55782)));
}
// lid 12825
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56380 = c[0]; 
(void)({ const Value t112630 = P15_56380; ({ const Value t112631[] = {({ const Value t112632[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t112632, uint32_t(4)); }), TX(165)}; invoke(t112630, NM(116), SITE(74337), t112631, uint32_t(2)); }); });
(void)({ const Value t112633 = P15_56380; ({ const Value t112634[] = {({ const Value t112635[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx3_445, undefined, t112635, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112633, NM(116), SITE(74338), t112634, uint32_t(3)); }); });
return undefined;
}
// nose 13326
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56465 = c[0]; 
(void)({ Value t113260 = ({ const Value t113259[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_444, undefined, t113259, uint32_t(4)); }); f97(P15_56465, t113260, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t113261 = P15_56465; ({ const Value t113262[] = {TX(143), ({ const Value t113263[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx3_445, undefined, t113263, uint32_t(5)); })}; invoke(t113261, NM(133), SITE(74519), t113262, uint32_t(2)); }); });
(void)({ const Value t113264 = P15_56465; ({ const Value t113265[] = {({ const Value t113266[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113266, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113264, NM(117), SITE(74520), t113265, uint32_t(4)); }); });
(void)({ const Value t113267[] = {P15_56465, ({ const Value t113268[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx3_445, undefined, t113268, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole_470, undefined, t113267, uint32_t(4)); });
(void)({ const Value t113269[] = {P15_56465, Value(38.0)}; call(G.keip_516, undefined, t113269, uint32_t(2)); });
return undefined;
}
// function 14528
Value w8315(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56692 = c.fn->held_()[0];   
(void)({ const Value t114372 = P15_56692; ({ const Value t114373[] = {({ const Value t114374[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_444, undefined, t114374, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t114372, NM(129), SITE(74856), t114373, uint32_t(3)); }); });
return undefined;
}
// trunk 14951
Value w8345(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56779 = c[0]; Value y02_56780 = c[1]; Value y12_56781 = c[2]; Value x02_56782 = c[3]; Value x12_56783 = c[4]; Value col_56784 = c[5]; 
if (truthy(({ const Value t114862 = P15_56779; invoke(t114862, NM(200), SITE(75014), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_56785 = glue({TX(89), Value((-num(x02_56782))), TX(1), y02_56780, TX(124), Value(((-num(x02_56782)) * 0.9)), TX(1), ({ const Value t114863[] = {y02_56780, y12_56781, Value(0.35)}; call(G.I_443, undefined, t114863, uint32_t(3)); }), TX(67), Value(((-num(x12_56783)) * 0.86)), TX(1), ({ const Value t114864[] = {y02_56780, y12_56781, Value(0.5)}; call(G.I_443, undefined, t114864, uint32_t(3)); }), TX(67), Value((-num(x12_56783))), TX(1), Value((num(y12_56781) - 9.0)), TX(124), Value(((-num(x12_56783)) * 0.96)), TX(1), Value((num(y12_56781) - 1.0)), TX(67), Value(((-num(x12_56783)) * 0.5)), TX(1), add(y12_56781, Value(2.0)), TX(160), add(y12_56781, Value(4.0)), TX(124), Value((num(x12_56783) * 0.5)), TX(1), add(y12_56781, Value(2.0)), TX(67), Value((num(x12_56783) * 0.96)), TX(1), Value((num(y12_56781) - 1.0)), TX(67), x12_56783, TX(1), Value((num(y12_56781) - 9.0)), TX(124), Value((num(x12_56783) * 0.86)), TX(1), ({ const Value t114865[] = {y02_56780, y12_56781, Value(0.5)}; call(G.I_443, undefined, t114865, uint32_t(3)); }), TX(67), Value((num(x02_56782) * 0.9)), TX(1), ({ const Value t114866[] = {y02_56780, y12_56781, Value(0.35)}; call(G.I_443, undefined, t114866, uint32_t(3)); }), TX(67), x02_56782, TX(1), y02_56780, TX(91)});
(void)({ const Value t114867 = P15_56779; ({ const Value t114868[] = {d_56785, col_56784}; invoke(t114867, NM(116), SITE(75015), t114868, uint32_t(2)); }); });
(void)({ const Value t114869 = P15_56779; ({ const Value t114870[] = {d_56785, y02_56780, add(y12_56781, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114869, NM(127), SITE(75016), t114870, uint32_t(4)); }); });
(void)({ const Value t114871 = P15_56779; ({ const Value t114872[] = {d_56785, Value((-num(x12_56783))), x12_56783, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.25), TX(70), Value(0.0)}), listed({Value(0.75), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t114871, NM(131), SITE(75017), t114872, uint32_t(4)); }); });
return d_56785;
}
// nose 15352
Value w8366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56863 = c[0]; 
Value c2_56864 = ({ const Value t115466[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_444, undefined, t115466, uint32_t(6)); });
(void)({ const Value t115467 = P15_56863; ({ const Value t115468[] = {({ const Value t115469[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115469, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t115467, NM(116), SITE(75277), t115468, uint32_t(2)); }); });
(void)({ const Value t115470 = P15_56863; ({ const Value t115471[] = {c2_56864, TX(120)}; invoke(t115470, NM(116), SITE(75278), t115471, uint32_t(2)); }); });
(void)({ const Value t115472 = P15_56863; ({ const Value t115473[] = {c2_56864, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t115472, NM(127), SITE(75279), t115473, uint32_t(4)); }); });
(void)({ const Value t115474 = P15_56863; ({ const Value t115475[] = {c2_56864, Value(0.6), TX(123), Value(0.7)}; invoke(t115474, NM(117), SITE(75280), t115475, uint32_t(4)); }); });
(void)f115(P15_56863, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_56865 = ({ const Value t115476[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t115476, uint32_t(7)); });
(void)({ const Value t115477 = P15_56863; ({ const Value t115478[] = {h4_56865, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.3), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t115477, NM(127), SITE(75281), t115478, uint32_t(4)); }); });
(void)({ const Value t115479 = P15_56863; ({ const Value t115480[] = {h4_56865, Value(0.5), TX(123), Value(0.6)}; invoke(t115479, NM(117), SITE(75282), t115480, uint32_t(4)); }); });
(void)({ Value t115482 = ({ const Value t115481[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_444, undefined, t115481, uint32_t(4)); }); f97(P15_56863, t115482, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t115483 = P15_56863; ({ const Value t115484[] = {TX(143), ({ const Value t115485[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_444, undefined, t115485, uint32_t(4)); })}; invoke(t115483, NM(133), SITE(75283), t115484, uint32_t(2)); }); });
Value g_56866 = ({ const Value t115486[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_447, undefined, t115486, uint32_t(5)); });
(void)({ const Value t115487[] = {P15_56863, g_56866, Value(63.0), Value(78.0)}; call(G.hole_470, undefined, t115487, uint32_t(4)); });
(void)({ const Value t115488[] = {P15_56863, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(116), Value(0.9), Value(1.8)}; call(G.slats_469, undefined, t115488, uint32_t(9)); });
(void)({ const Value t115489 = P15_56863; ({ const Value t115490[] = {g_56866, Value(1.0), TX(116), Value(0.9)}; invoke(t115489, NM(117), SITE(75284), t115490, uint32_t(4)); }); });
(void)({ const Value t115491[] = {P15_56863, Value(40.0), Value(56.0), TX(116), Value(87.0), Value(82.0)}; call(G.bump_7226, undefined, t115491, uint32_t(6)); });
(void)({ const Value t115492[] = {P15_56863, Value(48.0), TX(53)}; call(G.plate_7227, undefined, t115492, uint32_t(3)); });
(void)({ const Value t115493 = P15_56863; ({ const Value t115494[] = {({ const Value t115495[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx3_445, undefined, t115495, uint32_t(5)); }), TX(165)}; invoke(t115493, NM(116), SITE(75285), t115494, uint32_t(2)); }); });
(void)({ const Value t115496 = P15_56863; ({ const Value t115497[] = {({ const Value t115498[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx3_445, undefined, t115498, uint32_t(5)); }), TX(120)}; invoke(t115496, NM(116), SITE(75286), t115497, uint32_t(2)); }); });
return undefined;
}
// nose 16076
Value w8429(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57002 = c[0]; 
(void)({ const Value t116222[] = {P15_57002, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_569, undefined, t116222, uint32_t(5)); });
(void)({ const Value t116223[] = {P15_57002, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_566, undefined, t116223, uint32_t(5)); });
return undefined;
}
// draw 17246
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57287 = c[0]; 
Value T6_57288 = ({ const Value t118467[] = {TX(7732)}; call(G.m_577, undefined, t118467, uint32_t(1)); }); Value c2_57289 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t118468 = P15_57287; ({ const Value t118469[] = {T6_57288, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t118468, NM(117), SITE(76260), t118469, uint32_t(4)); }); });
(void)({ const Value t118470 = P15_57287; ({ const Value t118471[] = {T6_57288, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t118470, NM(117), SITE(76261), t118471, uint32_t(4)); }); });
for (Walk t118472(listed({Value((-1.0)), Value(1.0)})); t118472.next();) { Value k_57290 = t118472.now();
(void)({ const Value t118473 = P15_57287; ({ const Value t118474[] = {glue({TX(89), Value((num(k_57290) * 18.1)), TX(7733), Value((num(k_57290) * 21.0)), TX(7734)}), Value(0.3), TX(70), Value(0.7)}; invoke(t118473, NM(117), SITE(76262), t118474, uint32_t(4)); }); });
}
for (Walk t118475(listed({Value((-1.0)), Value(1.0)})); t118475.next();) { Value k_57291 = t118475.now();
{

(void)({ const Value t118476 = P15_57287; ({ const Value t118477[] = {f8488(TX(7735), k_57291), c2_57289}; invoke(t118476, NM(116), SITE(76263), t118477, uint32_t(2)); }); });
(void)({ const Value t118478 = P15_57287; ({ const Value t118479[] = {f8488(TX(7735), k_57291), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t118478, NM(127), SITE(76264), t118479, uint32_t(4)); }); });
(void)({ const Value t118480 = P15_57287; ({ const Value t118481[] = {f8488(TX(7736), k_57291), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118480, NM(116), SITE(76265), t118481, uint32_t(2)); }); });
(void)({ const Value t118482 = P15_57287; ({ const Value t118483[] = {({ const Value t118484[] = {Value((num(k_57291) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box3_580, undefined, t118484, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118482, NM(116), SITE(76266), t118483, uint32_t(2)); }); });
(void)({ const Value t118485 = P15_57287; ({ const Value t118486[] = {glue({TX(89), Value((num(k_57291) * 14.6)), TX(7737)}), Value(0.3), TX(70), Value(0.9)}; invoke(t118485, NM(117), SITE(76267), t118486, uint32_t(4)); }); });
(void)({ const Value t118487 = P15_57287; ({ const Value t118488[] = {glue({TX(89), Value(((num(k_57291) * 12.0) - 0.8)), TX(7738)}), Value(0.4), TX(152), Value(0.8)}; invoke(t118487, NM(117), SITE(76268), t118488, uint32_t(4)); }); });
}
}
(void)({ const Value t118489 = P15_57287; ({ const Value t118490[] = {({ const Value t118491[] = {TX(7739)}; call(G.s_576, undefined, t118491, uint32_t(1)); }), c2_57289}; invoke(t118489, NM(116), SITE(76269), t118490, uint32_t(2)); }); });
(void)({ const Value t118492 = P15_57287; ({ const Value t118493[] = {({ const Value t118494[] = {TX(7740)}; call(G.s_576, undefined, t118494, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118492, NM(116), SITE(76270), t118493, uint32_t(2)); }); });
(void)({ const Value t118495 = P15_57287; ({ const Value t118496[] = {({ const Value t118497[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118497, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t118495, NM(116), SITE(76271), t118496, uint32_t(2)); }); });
(void)({ const Value t118498 = P15_57287; ({ const Value t118499[] = {({ const Value t118500[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118500, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t118498, NM(127), SITE(76272), t118499, uint32_t(4)); }); });
(void)({ const Value t118501 = P15_57287; ({ const Value t118502[] = {({ const Value t118503[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118503, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118501, NM(117), SITE(76273), t118502, uint32_t(4)); }); });
(void)({ const Value t118504 = P15_57287; ({ const Value t118505[] = {({ const Value t118506[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring_579, undefined, t118506, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t118504, NM(117), SITE(76274), t118505, uint32_t(4)); }); });
(void)({ const Value t118507 = P15_57287; ({ const Value t118508[] = {TX(7741), Value(0.3), TX(92), Value(0.2)}; invoke(t118507, NM(117), SITE(76275), t118508, uint32_t(4)); }); });
return undefined;
}
// lineTo 18514
Value w8527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57591 = c[0]; Value y_57592 = c[1]; 
if (!truthy(get(self, NM(806), SITE(77107)))) {
return ({ const Value t120822 = self; ({ const Value t120823[] = {x_57591, y_57592}; invoke(t120822, NM(326), SITE(77108), t120823, uint32_t(2)); }); });
}
const Value t120824 = listOf(get(self, NM(81), SITE(77109))); Value a2_57593 = element(t120824, 0.0); Value b_57594 = element(t120824, 1.0); double n3_57595 = Jmax(1.0, std::ceil((({ double t120825 = (num(x_57591) - num(a2_57593)); Jhypot(t120825, (num(y_57592) - num(b_57594))); }) / 3.0)));
{ double e_57596 = 1.0;
for (; (e_57596 <= n3_57595); (e_57596 = (e_57596 + 1.0))) {
(void)({ const Value t120827 = get(self, NM(806), SITE(77110)); ({ const Value t120828[] = {listed({add(a2_57593, Value((({ double t120829 = (num(x_57591) - num(a2_57593)); (t120829 * e_57596); }) / n3_57595))), add(b_57594, Value((({ double t120830 = (num(y_57592) - num(b_57594)); (t120830 * e_57596); }) / n3_57595)))})}; invoke(t120827, NM(2), SITE(77111), t120828, uint32_t(1)); }); });
} }
return undefined;
}
// function 24008
Value w8664(const Call& c) { (void)c;     Value v_58015 = c[0]; 
return ({ const Value t121657 = ({ const Value t121655 = Value(Jround(num(v_58015))); ({ const Value t121656[] = {Value(16.0)}; invoke(t121655, NM(1193), SITE(77594), t121656, uint32_t(1)); }); }); ({ const Value t121658[] = {Value(2.0), TX(10)}; invoke(t121657, NM(1194), SITE(77595), t121658, uint32_t(2)); }); });
}
// bonnet 25896
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58283 = c[0]; 
Value b_58284 = ({ const Value t122832[] = {TX(8352)}; call(G.shut_739, undefined, t122832, uint32_t(1)); });
(void)({ const Value t122833 = P15_58283; ({ const Value t122834[] = {b_58284, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122833, NM(127), SITE(77995), t122834, uint32_t(4)); }); });
(void)({ const Value t122835 = P15_58283; ({ const Value t122836[] = {({ const Value t122837[] = {TX(8353)}; call(G.run2_740, undefined, t122837, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122835, NM(117), SITE(77996), t122836, uint32_t(4)); }); });
(void)({ const Value t122838 = P15_58283; ({ const Value t122839[] = {({ const Value t122840[] = {TX(8354)}; call(G.run2_740, undefined, t122840, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122838, NM(117), SITE(77997), t122839, uint32_t(4)); }); });
(void)({ const Value t122841 = P15_58283; ({ const Value t122842[] = {({ const Value t122843[] = {TX(8355)}; call(G.run2_740, undefined, t122843, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122841, NM(117), SITE(77998), t122842, uint32_t(4)); }); });
for (Walk t122844(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t122844.next();) { Value y_58285 = t122844.now();
(void)({ const Value t122845 = P15_58283; ({ const Value t122846[] = {glue({TX(8356), y_58285, TX(8357)}), Value(0.45), TX(70), Value(0.8)}; invoke(t122845, NM(117), SITE(77999), t122846, uint32_t(4)); }); });
}
return undefined;
}
// vent4 29819
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59196 = c[0]; Value x_59197 = c[1]; Value y_59198 = c[2]; Value w_59199 = c[3]; Value h4_59200 = c[4]; Value t129129 = c[5]; if (t129129.undef()) t129129 = Value(4.0); Value n3_59201 = t129129; Value t129130 = c[6]; if (t129130.undef()) t129130 = Value(0.0); Value up6_59202 = t129130; 
(void)({ const Value t129131 = P15_59196; ({ const Value t129132[] = {({ const Value t129133[] = {x_59197, y_59198, w_59199, h4_59200, Value(0.8)}; call(G.rr_837, undefined, t129133, uint32_t(5)); }), TX(70)}; invoke(t129131, NM(116), SITE(80311), t129132, uint32_t(2)); }); });
{ double i_59203 = 1.0;
for (; less(Value(i_59203), n3_59201, 2); (i_59203 = (i_59203 + 1.0))) {
(void)({ const Value t129135 = P15_59196; ({ const Value t129136[] = {glue({TX(89), add(x_59197, Value(0.9)), TX(1), add(y_59198, Value(({ double t129137 = (num(h4_59200) * i_59203); (t129137 / num(add(n3_59201, Value(1.0)))); }))), TX(69), Value((num(add(x_59197, w_59199)) - 0.9)), TX(1), add(y_59198, Value(({ double t129138 = (num(h4_59200) * i_59203); (t129138 / num(add(n3_59201, Value(1.0)))); })))}), Value(((num(h4_59200) / num(add(n3_59201, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t129135, NM(117), SITE(80312), t129136, uint32_t(4)); }); });
} }
if (truthy(up6_59202)) {
(void)({ const Value t129139 = P15_59196; ({ const Value t129140[] = {glue({TX(89), add(x_59197, Value((num(w_59199) / 2.0))), TX(1), add(y_59198, Value(0.5)), TX(69), add(x_59197, Value((num(w_59199) / 2.0))), TX(1), Value((num(add(y_59198, h4_59200)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t129139, NM(117), SITE(80313), t129140, uint32_t(4)); }); });
}
(void)({ const Value t129141 = P15_59196; ({ const Value t129142[] = {({ const Value t129143[] = {x_59197, y_59198, w_59199, h4_59200, Value(0.8)}; call(G.rr_837, undefined, t129143, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t129141, NM(117), SITE(80314), t129142, uint32_t(4)); }); });
return undefined;
}
// dash 30424
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59316 = c[0]; 
(void)({ const Value t130223[] = {P15_59316, TX(9751), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid2_849, undefined, t130223, uint32_t(6)); });
(void)({ const Value t130224 = P15_59316; ({ const Value t130225[] = {TX(9752), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130224, NM(127), SITE(80721), t130225, uint32_t(4)); }); });
(void)({ const Value t130226 = P15_59316; ({ const Value t130227[] = {({ const Value t130228[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_837, undefined, t130228, uint32_t(5)); }), TX(70)}; invoke(t130226, NM(116), SITE(80722), t130227, uint32_t(2)); }); });
{ double i_59318 = 0.0;
for (; (i_59318 < 11.0); (i_59318 = (i_59318 + 1.0))) {
for (Walk t130230(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t130230.next();) { Value y_59319 = t130230.now();
(void)({ const Value t130231 = P15_59316; ({ const Value t130232[] = {({ const Value t130233[] = {Value((39.8 + (i_59318 * 1.36))), y_59319, Value(0.34)}; call(G.el_838, undefined, t130233, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t130231, NM(116), SITE(80723), t130232, uint32_t(2)); }); });
}
} }
Value b_59317 = TX(9753);
(void)({ const Value t130234 = P15_59316; ({ const Value t130235[] = {b_59317, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t130234, NM(116), SITE(80724), t130235, uint32_t(2)); }); });
(void)({ const Value t130236 = P15_59316; ({ const Value t130237[] = {b_59317, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t130236, NM(127), SITE(80725), t130237, uint32_t(4)); }); });
(void)({ const Value t130238 = P15_59316; ({ const Value t130239[] = {b_59317, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t130238, NM(117), SITE(80726), t130239, uint32_t(4)); }); });
for (Walk t130240(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t130240.next();) { Value x_59320 = t130240.now();
{
(void)({ const Value t130241 = P15_59316; ({ const Value t130242[] = {({ const Value t130243[] = {x_59320, Value((-40.6)), Value(1.5)}; call(G.el_838, undefined, t130243, uint32_t(3)); }), TX(70)}; invoke(t130241, NM(116), SITE(80727), t130242, uint32_t(2)); }); });
(void)({ const Value t130244 = P15_59316; ({ const Value t130245[] = {({ const Value t130246[] = {x_59320, Value((-40.4)), Value(0.9)}; call(G.el_838, undefined, t130246, uint32_t(3)); }), TX(116)}; invoke(t130244, NM(116), SITE(80728), t130245, uint32_t(2)); }); });
}
}
(void)({ const Value t130247 = P15_59316; ({ const Value t130248[] = {({ const Value t130249[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130249, uint32_t(3)); }), TX(128)}; invoke(t130247, NM(116), SITE(80729), t130248, uint32_t(2)); }); });
(void)({ const Value t130250 = P15_59316; ({ const Value t130251[] = {({ const Value t130252[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_838, undefined, t130252, uint32_t(3)); }), TX(70)}; invoke(t130250, NM(116), SITE(80730), t130251, uint32_t(2)); }); });
(void)({ const Value t130253 = P15_59316; ({ const Value t130254[] = {TX(9754), Value(0.5), TX(70), Value(0.8)}; invoke(t130253, NM(117), SITE(80731), t130254, uint32_t(4)); }); });
(void)({ const Value t130255[] = {P15_59316, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror2_850, undefined, t130255, uint32_t(5)); });
return undefined;
}
// rear 30778
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59403 = c[0]; 
Value roof6_59404 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t130812 = P15_59403; ({ const Value t130813[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t130812, NM(150), SITE(80947), t130813, uint32_t(3)); }); });
(void)({ const Value t130814 = P15_59403; ({ const Value t130815[] = {TX(9869), TX(70)}; invoke(t130814, NM(116), SITE(80948), t130815, uint32_t(2)); }); });
(void)({ const Value t130816[] = {P15_59403, ({ const Value t130817[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t130817, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1470), {Value(0.5), Value(0.3)})}; call(G.shell2_839, undefined, t130816, uint32_t(5)); });
Value w_59405 = TX(9870);
(void)({ const Value t130818 = P15_59403; ({ const Value t130819[] = {w_59405, TX(120)}; invoke(t130818, NM(129), SITE(80949), t130819, uint32_t(2)); }); });
(void)({ const Value t130820[] = {P15_59403, w_59405, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.2)}), listed({Value(0.45), TX(113), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; call(G.side3_843, undefined, t130820, uint32_t(5)); });
(void)({ const Value t130821 = P15_59403; ({ const Value t130822[] = {w_59405, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.4), TX(1971), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130821, NM(135), SITE(80950), t130822, uint32_t(4)); }); });
(void)({ const Value t130823 = P15_59403; ({ const Value t130824[] = {w_59405, Value(0.5), TX(123), Value(0.7)}; invoke(t130823, NM(128), SITE(80951), t130824, uint32_t(4)); }); });
(void)({ const Value t130825 = P15_59403; ({ const Value t130826[] = {TX(9871), Value(0.4), TX(113), Value(0.5)}; invoke(t130825, NM(128), SITE(80952), t130826, uint32_t(4)); }); });
(void)({ const Value t130827 = P15_59403; ({ const Value t130828[] = {({ const Value t130829[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_838, undefined, t130829, uint32_t(4)); }), TX(70), Value(0.6)}; invoke(t130827, NM(116), SITE(80953), t130828, uint32_t(3)); }); });
(void)({ const Value t130830 = P15_59403; ({ const Value t130831[] = {({ const Value t130832[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t130832, uint32_t(4)); }), TX(116)}; invoke(t130830, NM(116), SITE(80954), t130831, uint32_t(2)); }); });
(void)({ const Value t130833 = P15_59403; ({ const Value t130834[] = {({ const Value t130835[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t130835, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130833, NM(127), SITE(80955), t130834, uint32_t(4)); }); });
Value c2_59406 = ({ const Value t130836[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull2_835, undefined, t130836, uint32_t(1)); });
(void)({ const Value t130837 = P15_59403; ({ const Value t130838[] = {c2_59406, roof6_59404}; invoke(t130837, NM(116), SITE(80956), t130838, uint32_t(2)); }); });
(void)({ const Value t130839 = P15_59403; ({ const Value t130840[] = {c2_59406, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.14), TX(70), Value(0.0)}), listed({Value(0.86), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t130839, NM(131), SITE(80957), t130840, uint32_t(4)); }); });
(void)({ const Value t130841 = P15_59403; ({ const Value t130842[] = {c2_59406, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t130841, NM(127), SITE(80958), t130842, uint32_t(4)); }); });
(void)({ const Value t130843 = P15_59403; ({ const Value t130844[] = {c2_59406, Value(0.5), TX(70), Value(0.8)}; invoke(t130843, NM(117), SITE(80959), t130844, uint32_t(4)); }); });
(void)({ const Value t130845 = P15_59403; ({ const Value t130846[] = {TX(9872), Value(0.4), TX(70), Value(0.5)}; invoke(t130845, NM(117), SITE(80960), t130846, uint32_t(4)); }); });
(void)({ const Value t130847 = P15_59403; ({ const Value t130848[] = {({ const Value t130849[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_838, undefined, t130849, uint32_t(3)); }), TX(152)}; invoke(t130847, NM(129), SITE(80961), t130848, uint32_t(2)); }); });
(void)({ const Value t130850 = P15_59403; ({ const Value t130851[] = {({ const Value t130852[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_838, undefined, t130852, uint32_t(3)); }), TX(152)}; invoke(t130850, NM(129), SITE(80962), t130851, uint32_t(2)); }); });
Value g_59407 = ({ const Value t130853[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull2_835, undefined, t130853, uint32_t(1)); });
(void)({ const Value t130854 = P15_59403; ({ const Value t130855[] = {g_59407, TX(70)}; invoke(t130854, NM(116), SITE(80963), t130855, uint32_t(2)); }); });
(void)({ const Value t130856 = P15_59403; ({ const Value t130857[] = {g_59407, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t130856, NM(127), SITE(80964), t130857, uint32_t(4)); }); });
(void)({ const Value t130858 = P15_59403; ({ const Value t130859[] = {g_59407, Value(1.5), TX(70), Value(1.0)}; invoke(t130858, NM(117), SITE(80965), t130859, uint32_t(4)); }); });
(void)({ const Value t130860 = P15_59403; ({ const Value t130861[] = {g_59407, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t130860, NM(117), SITE(80966), t130861, uint32_t(4)); }); });
Value l_59408 = TX(9873);
(void)({ const Value t130862 = P15_59403; ({ const Value t130863[] = {l_59408, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130862, NM(127), SITE(80967), t130863, uint32_t(4)); }); });
(void)({ const Value t130864 = P15_59403; ({ const Value t130865[] = {l_59408, Value(0.55), TX(123), Value(0.8)}; invoke(t130864, NM(117), SITE(80968), t130865, uint32_t(4)); }); });
(void)({ const Value t130866 = P15_59403; ({ const Value t130867[] = {TX(9874), TX(116)}; invoke(t130866, NM(116), SITE(80969), t130867, uint32_t(2)); }); });
(void)({ const Value t130868 = P15_59403; ({ const Value t130869[] = {TX(9874), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130868, NM(127), SITE(80970), t130869, uint32_t(4)); }); });
(void)({ const Value t130870 = P15_59403; ({ const Value t130871[] = {TX(9875), Value(0.4), TX(70), Value(0.8)}; invoke(t130870, NM(117), SITE(80971), t130871, uint32_t(4)); }); });
for (Walk t130872(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t130872.next();) { Value x_59411 = t130872.now();
{
(void)({ const Value t130873 = P15_59403; ({ const Value t130874[] = {glue({TX(89), Value((num(x_59411) - 0.8)), TX(9876), Value((num(x_59411) - 0.8)), TX(1), Value((truthy(x_59411) ? 65.0 : 74.0))}), Value(0.5), TX(113), Value(0.6)}; invoke(t130873, NM(117), SITE(80972), t130874, uint32_t(4)); }); });
(void)({ const Value t130875 = P15_59403; ({ const Value t130876[] = {glue({TX(89), add(x_59411, Value(0.8)), TX(9876), add(x_59411, Value(0.8)), TX(1), Value((truthy(x_59411) ? 65.0 : 74.0))}), Value(0.5), TX(1971), Value(0.6)}; invoke(t130875, NM(117), SITE(80973), t130876, uint32_t(4)); }); });
}
}
(void)({ const Value t130877 = P15_59403; ({ const Value t130878[] = {({ const Value t130879[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_838, undefined, t130879, uint32_t(3)); }), TX(128)}; invoke(t130877, NM(116), SITE(80974), t130878, uint32_t(2)); }); });
(void)({ const Value t130880 = P15_59403; ({ const Value t130881[] = {TX(9877), TX(116)}; invoke(t130880, NM(116), SITE(80975), t130881, uint32_t(2)); }); });
(void)({ const Value t130882 = P15_59403; ({ const Value t130883[] = {TX(9877), Value(0.3), TX(70), Value(0.5)}; invoke(t130882, NM(117), SITE(80976), t130883, uint32_t(4)); }); });
(void)({ const Value t130884 = P15_59403; ({ const Value t130885[] = {TX(9878), Value(0.4), TX(123), Value(0.4)}; invoke(t130884, NM(117), SITE(80977), t130885, uint32_t(4)); }); });
(void)({ const Value t130886 = P15_59403; ({ const Value t130887[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t130886, NM(136), SITE(80978), t130887, uint32_t(4)); }); });
Value t_59409 = TX(9879);
(void)({ const Value t130888 = P15_59403; ({ const Value t130889[] = {t_59409, TX(70)}; invoke(t130888, NM(129), SITE(80979), t130889, uint32_t(2)); }); });
(void)({ const Value t130890 = P15_59403; ({ const Value t130891[] = {TX(279), TX(9880)}; invoke(t130890, NM(133), SITE(80980), t130891, uint32_t(2)); }); });
(void)({ const Value t130892 = P15_59403; ({ const Value t130893[] = {TX(5215), TX(9881)}; invoke(t130892, NM(133), SITE(80981), t130893, uint32_t(2)); }); });
(void)({ const Value t130894 = P15_59403; ({ const Value t130895[] = {TX(143), TX(9882)}; invoke(t130894, NM(133), SITE(80982), t130895, uint32_t(2)); }); });
{ double x_59412 = 34.6;
for (; (x_59412 < 47.6); (void)(x_59412 = (x_59412 + 1.4))) {
(void)({ const Value t130897 = P15_59403; ({ const Value t130898[] = {glue({TX(89), Value(x_59412), TX(9883), Value(x_59412), TX(9884)}), Value(0.22), TX(70), Value(0.35)}; invoke(t130897, NM(128), SITE(80983), t130898, uint32_t(4)); }); });
} }
for (Walk t130899(listed({Value(53.0), Value(54.8)})); t130899.next();) { Value y_59413 = t130899.now();
(void)({ const Value t130900 = P15_59403; ({ const Value t130901[] = {glue({TX(9885), y_59413, TX(9886), y_59413}), Value(0.22), TX(70), Value(0.3)}; invoke(t130900, NM(128), SITE(80984), t130901, uint32_t(4)); }); });
}
(void)({ const Value t130902 = P15_59403; ({ const Value t130903[] = {t_59409, Value(0.4), TX(70), Value(0.8)}; invoke(t130902, NM(128), SITE(80985), t130903, uint32_t(4)); }); });
Value b_59410 = TX(9887);
(void)({ const Value t130904 = P15_59403; ({ const Value t130905[] = {b_59410, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t130904, NM(116), SITE(80986), t130905, uint32_t(2)); }); });
(void)({ const Value t130906 = P15_59403; ({ const Value t130907[] = {b_59410, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t130906, NM(127), SITE(80987), t130907, uint32_t(4)); }); });
(void)({ const Value t130908 = P15_59403; ({ const Value t130909[] = {b_59410, Value(0.45), TX(70), Value(0.7)}; invoke(t130908, NM(117), SITE(80988), t130909, uint32_t(4)); }); });
for (Walk t130910(listed({Value(22.6), Value(29.6)})); t130910.next();) { Value x_59414 = t130910.now();
{
(void)({ const Value t130911 = P15_59403; ({ const Value t130912[] = {({ const Value t130913[] = {x_59414, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t130913, uint32_t(3)); }), TX(128)}; invoke(t130911, NM(129), SITE(80989), t130912, uint32_t(2)); }); });
(void)({ const Value t130914 = P15_59403; ({ const Value t130915[] = {({ const Value t130916[] = {x_59414, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t130916, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t130914, NM(128), SITE(80990), t130915, uint32_t(4)); }); });
}
}
return undefined;
}
// wood 31558
Value w8993(const Call& c) { (void)c;     Value P15_59592 = c[0]; Value d_59593 = c[1]; Value x02_59594 = c[2]; Value x12_59595 = c[3]; Value y02_59596 = c[4]; Value y12_59597 = c[5]; 
(void)({ const Value t132083 = P15_59592; ({ const Value t132084[] = {d_59593, y02_59596, y12_59597, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t132083, NM(127), SITE(81452), t132084, uint32_t(4)); }); });
Value c2_59598 = get(P15_59592, NM(186), SITE(81453));
(void)({ const Value t132085 = c2_59598; invoke(t132085, NM(35), SITE(81454), nullptr, uint32_t(0)); });
(void)({ const Value t132086 = c2_59598; ({ const Value t132087[] = {({ const Value t132088[] = {d_59593}; construct(global(NM(274), SITE(81455)), t132088, uint32_t(1)); })}; invoke(t132086, NM(121), SITE(81456), t132087, uint32_t(1)); }); });
{ Value y_59599 = add(y02_59596, Value(0.5)); double i_59600 = 0.0;
for (; less(y_59599, y12_59597, 0); (void)(y_59599 = add(y_59599, Value(0.72))), (i_59600 = (i_59600 + 1.0))) {
(void)({ const Value t132090 = P15_59592; ({ const Value t132091[] = {glue({TX(89), x02_59594, TX(1), y_59599, TX(124), add(x02_59594, Value(((num(x12_59595) - num(x02_59594)) * 0.3))), TX(1), ({ Value t132092 = y_59599; add(t132092, Value((std::sin((i_59600 * 1.7)) * 0.7))); }), TX(67), add(x02_59594, Value(((num(x12_59595) - num(x02_59594)) * 0.7))), TX(1), Value(({ Value t132093 = y_59599; (num(t132093) - (std::cos((i_59600 * 2.3)) * 0.7)); })), TX(67), x12_59595, TX(1), ({ Value t132094 = y_59599; add(t132094, Value((std::sin(i_59600) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_59600, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t132090, NM(117), SITE(81457), t132091, uint32_t(4)); }); });
} }
(void)({ const Value t132095 = c2_59598; invoke(t132095, NM(40), SITE(81458), nullptr, uint32_t(0)); });
return undefined;
}
// dash 33074
Value w9046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60045 = c[0]; 
Value T6_60046 = TX(10640);
(void)({ const Value t134704 = P15_60045; ({ const Value t134705[] = {T6_60046, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t134704, NM(116), SITE(82493), t134705, uint32_t(2)); }); });
(void)({ const Value t134706 = P15_60045; ({ const Value t134707[] = {TX(10641), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t134706, NM(127), SITE(82494), t134707, uint32_t(4)); }); });
Value B14_60047 = TX(10642);
(void)({ const Value t134708 = P15_60045; ({ const Value t134709[] = {B14_60047, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t134708, NM(127), SITE(82495), t134709, uint32_t(4)); }); });
(void)({ const Value t134710 = P15_60045; ({ const Value t134711[] = {B14_60047, Value(0.4), TX(70), Value(0.9)}; invoke(t134710, NM(117), SITE(82496), t134711, uint32_t(4)); }); });
for (Walk t134712(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t134712.next();) { const Value t134713 = listOf(t134712.now()); Value x_60050 = element(t134713, 0.0); Value w_60051 = element(t134713, 1.0);
{
(void)({ const Value t134714 = P15_60045; ({ const Value t134715[] = {({ const Value t134716[] = {x_60050, Value((-28.0)), w_60051, Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t134716, uint32_t(5)); }), TX(70)}; invoke(t134714, NM(116), SITE(82497), t134715, uint32_t(2)); }); });
{ double i_60052 = 1.0;
for (; (i_60052 < 6.0); (i_60052 = (i_60052 + 1.0))) {
(void)({ const Value t134718 = P15_60045; ({ const Value t134719[] = {glue({TX(89), Value(({ double t134720 = (num(x_60050) - (num(w_60051) / 2.0)); (t134720 + ((num(w_60051) * i_60052) / 6.0)); })), TX(10643), Value(({ double t134721 = (num(x_60050) - (num(w_60051) / 2.0)); (t134721 + ((num(w_60051) * i_60052) / 6.0)); })), TX(10644)}), Value(0.3), TX(129), Value(0.6)}; invoke(t134718, NM(117), SITE(82498), t134719, uint32_t(4)); }); });
} }
(void)({ const Value t134722 = P15_60045; ({ const Value t134723[] = {glue({TX(89), Value(((num(x_60050) - (num(w_60051) / 2.0)) + 0.6)), TX(10645), Value((num(add(x_60050, Value((num(w_60051) / 2.0)))) - 0.6)), TX(10646)}), Value(0.35), TX(152), Value(0.5)}; invoke(t134722, NM(117), SITE(82499), t134723, uint32_t(4)); }); });
}
}
(void)({ const Value t134724 = P15_60045; ({ const Value t134725[] = {({ const Value t134726[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_805, undefined, t134726, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t134724, NM(116), SITE(82500), t134725, uint32_t(2)); }); });
(void)({ const Value t134727 = P15_60045; ({ const Value t134728[] = {({ const Value t134729[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_805, undefined, t134729, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t134727, NM(117), SITE(82501), t134728, uint32_t(4)); }); });
(void)({ const Value t134730 = P15_60045; ({ const Value t134731[] = {({ const Value t134732[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box5_806, undefined, t134732, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t134730, NM(116), SITE(82502), t134731, uint32_t(2)); }); });
(void)({ const Value t134733 = P15_60045; ({ const Value t134734[] = {({ const Value t134735[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box5_806, undefined, t134735, uint32_t(5)); }), TX(70)}; invoke(t134733, NM(116), SITE(82503), t134734, uint32_t(2)); }); });
{ double k_60053 = (-1.0);
for (; (k_60053 < 2.0); (k_60053 = (k_60053 + 1.0))) {
(void)({ const Value t134737 = P15_60045; ({ const Value t134738[] = {glue({TX(10647), Value(((-30.4) + (k_60053 * 1.7))), TX(10648), Value(((-30.4) + (k_60053 * 1.7)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t134737, NM(117), SITE(82504), t134738, uint32_t(4)); }); });
} }
(void)({ const Value t134739 = P15_60045; ({ const Value t134740[] = {TX(10649), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t134739, NM(116), SITE(82505), t134740, uint32_t(2)); }); });
(void)({ const Value t134741 = P15_60045; ({ const Value t134742[] = {TX(10649), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t134741, NM(127), SITE(82506), t134742, uint32_t(4)); }); });
(void)({ const Value t134743 = P15_60045; ({ const Value t134744[] = {TX(10650), Value(0.5), TX(70), Value(0.8)}; invoke(t134743, NM(117), SITE(82507), t134744, uint32_t(4)); }); });
Value C7_60048 = TX(10651);
(void)({ const Value t134745 = P15_60045; ({ const Value t134746[] = {C7_60048, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t134745, NM(116), SITE(82508), t134746, uint32_t(2)); }); });
(void)({ const Value t134747 = P15_60045; ({ const Value t134748[] = {C7_60048, Value(0.4), TX(70), Value(0.8)}; invoke(t134747, NM(117), SITE(82509), t134748, uint32_t(4)); }); });
for (Walk t134749(listed({TX(10652), TX(10653)})); t134749.next();) { Value d_60054 = t134749.now();
{
(void)({ const Value t134750 = P15_60045; ({ const Value t134751[] = {d_60054, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t134750, NM(127), SITE(82510), t134751, uint32_t(4)); }); });
(void)({ const Value t134752 = P15_60045; ({ const Value t134753[] = {d_60054, Value(0.3), TX(70), Value(0.8)}; invoke(t134752, NM(117), SITE(82511), t134753, uint32_t(4)); }); });
}
}
for (Walk t134754(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t134754.next();) { const Value t134755 = listOf(t134754.now()); Value x_60055 = element(t134755, 0.0); Value y_60056 = element(t134755, 1.0);
{
(void)({ const Value t134756 = P15_60045; ({ const Value t134757[] = {({ const Value t134758[] = {x_60055, y_60056, Value(1.2), Value(0.95)}; call(G.ell_805, undefined, t134758, uint32_t(4)); }), TX(70)}; invoke(t134756, NM(116), SITE(82512), t134757, uint32_t(2)); }); });
(void)({ const Value t134759 = P15_60045; ({ const Value t134760[] = {({ const Value t134761[] = {x_60055, add(y_60056, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_805, undefined, t134761, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t134759, NM(116), SITE(82513), t134760, uint32_t(3)); }); });
}
}
(void)({ const Value t134762 = P15_60045; ({ const Value t134763[] = {({ const Value t134764[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box5_806, undefined, t134764, uint32_t(5)); }), TX(70)}; invoke(t134762, NM(116), SITE(82514), t134763, uint32_t(2)); }); });
(void)({ const Value t134765 = P15_60045; ({ const Value t134766[] = {({ const Value t134767[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_806, undefined, t134767, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t134765, NM(116), SITE(82515), t134766, uint32_t(2)); }); });
(void)({ const Value t134768 = P15_60045; ({ const Value t134769[] = {({ const Value t134770[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t134770, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134768, NM(116), SITE(82516), t134769, uint32_t(2)); }); });
(void)({ const Value t134771 = P15_60045; ({ const Value t134772[] = {({ const Value t134773[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t134773, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134771, NM(116), SITE(82517), t134772, uint32_t(2)); }); });
(void)({ const Value t134774 = P15_60045; ({ const Value t134775[] = {({ const Value t134776[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_805, undefined, t134776, uint32_t(4)); }), TX(152)}; invoke(t134774, NM(116), SITE(82518), t134775, uint32_t(2)); }); });
(void)({ const Value t134777 = P15_60045; ({ const Value t134778[] = {({ const Value t134779[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_805, undefined, t134779, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134777, NM(116), SITE(82519), t134778, uint32_t(2)); }); });
(void)({ const Value t134780[] = {P15_60045, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_832, undefined, t134780, uint32_t(6)); });
Value H7_60049 = TX(10654);
(void)({ const Value t134781 = P15_60045; ({ const Value t134782[] = {H7_60049, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t134781, NM(116), SITE(82520), t134782, uint32_t(2)); }); });
(void)({ const Value t134783 = P15_60045; ({ const Value t134784[] = {H7_60049, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t134783, NM(127), SITE(82521), t134784, uint32_t(4)); }); });
(void)({ const Value t134785 = P15_60045; ({ const Value t134786[] = {TX(10655), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t134785, NM(116), SITE(82522), t134786, uint32_t(2)); }); });
(void)({ const Value t134787[] = {P15_60045, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror_811, undefined, t134787, uint32_t(5)); });
(void)({ const Value t134788 = P15_60045; ({ const Value t134789[] = {({ const Value t134790[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t134790, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t134788, NM(116), SITE(82523), t134789, uint32_t(2)); }); });
(void)({ const Value t134791 = P15_60045; ({ const Value t134792[] = {({ const Value t134793[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t134793, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134791, NM(117), SITE(82524), t134792, uint32_t(4)); }); });
{ double i_60057 = (-1.0);
for (; (i_60057 < 2.0); (i_60057 = (i_60057 + 1.0))) {
(void)({ const Value t134795 = P15_60045; ({ const Value t134796[] = {glue({TX(89), Value((23.6 + i_60057)), TX(10656), Value((23.6 + i_60057)), TX(10449)}), Value(0.25), TX(70), Value(0.6)}; invoke(t134795, NM(117), SITE(82525), t134796, uint32_t(4)); }); });
} }
return undefined;
}
// draw 33507
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60135 = c[0]; 
Value c2_60136 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_60137 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t135523[] = {P15_60135, Value(4.0), Value(25.0)}; call(G.stalks_751, undefined, t135523, uint32_t(3)); });
for (Walk t135524(listed({Value((-1.0)), Value(1.0)})); t135524.next();) { Value k_60139 = t135524.now();
{
(void)({ const Value t135525[] = {P15_60135, listed({listed({Value((num(k_60139) * 4.0)), Value(0.4)}), listed({Value((num(k_60139) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_60136}; call(G.spoke2_749, undefined, t135525, uint32_t(5)); });
(void)({ const Value t135526[] = {P15_60135, listed({listed({Value((num(k_60139) * 3.0)), Value((-3.0))}), listed({Value((num(k_60139) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_60136}; call(G.spoke2_749, undefined, t135526, uint32_t(5)); });
(void)({ const Value t135527 = P15_60135; ({ const Value t135528[] = {glue({TX(89), Value((num(k_60139) * 7.0)), TX(10793), Value((num(k_60139) * 17.0)), TX(10794)}), Value(0.8), e_60137, Value(0.9)}; invoke(t135527, NM(117), SITE(82771), t135528, uint32_t(4)); }); });
(void)({ const Value t135529 = P15_60135; ({ const Value t135530[] = {glue({TX(89), Value((num(k_60139) * 5.6)), TX(10795), Value((num(k_60139) * 10.4)), TX(10796)}), Value(0.8), e_60137, Value(0.9)}; invoke(t135529, NM(117), SITE(82772), t135530, uint32_t(4)); }); });
}
}
(void)({ const Value t135531[] = {P15_60135, Value(19.4), Value(2.5), c2_60136}; call(G.rim_748, undefined, t135531, uint32_t(4)); });
Value h4_60138 = ({ const Value t135532[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov4_741, undefined, t135532, uint32_t(3)); });
(void)({ const Value t135533 = P15_60135; ({ const Value t135534[] = {h4_60138, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t135533, NM(127), SITE(82773), t135534, uint32_t(4)); }); });
(void)({ const Value t135535 = P15_60135; ({ const Value t135536[] = {h4_60138, Value(0.4), TX(70), Value(0.8)}; invoke(t135535, NM(117), SITE(82774), t135536, uint32_t(4)); }); });
(void)({ const Value t135537 = P15_60135; ({ const Value t135538[] = {({ const Value t135539[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov4_741, undefined, t135539, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t135537, NM(117), SITE(82775), t135538, uint32_t(4)); }); });
return undefined;
}
// function 35806
Value w9254(const Call& c) { (void)c;   const double low9_61202 = num(c.fn->held_()[0]);  Value p_61213 = c[0]; 
return Value(less(element(p_61213, 1.0), Value(low9_61202), 0));
}
// crank 35865
Value w9259(const Call& c) { (void)c;     Value D11_61228 = c[0]; Value b_61229 = c[1]; Value h4_61230 = c[2]; Value x_61231 = c[3]; Value y_61232 = c[4]; Value t139950 = c[5]; if (t139950.undef()) t139950 = TX(152); Value col_61233 = t139950; 
(void)({ const Value t139951 = D11_61228; ({ const Value t139952[] = {({ const Value t139953 = D11_61228; ({ const Value t139954[] = {b_61229, h4_61230, Value(2.4)}; invoke(t139953, NM(15), SITE(84256), t139954, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t139951, NM(116), SITE(84257), t139952, uint32_t(4)); }); });
(void)({ const Value t139955 = D11_61228; ({ const Value t139956[] = {({ const Value t139957 = D11_61228; ({ const Value t139958[] = {b_61229, h4_61230, Value(2.4)}; invoke(t139957, NM(15), SITE(84258), t139958, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t139955, NM(48), SITE(84259), t139956, uint32_t(5)); }); });
(void)({ const Value t139959 = D11_61228; ({ const Value t139960[] = {listed({listed({b_61229, h4_61230}), listed({add(b_61229, x_61231), add(h4_61230, y_61232)})}), Value(1.7), col_61233, Value(1.0), Value(3.0)}; invoke(t139959, NM(117), SITE(84260), t139960, uint32_t(5)); }); });
(void)({ const Value t139961 = D11_61228; ({ const Value t139962[] = {listed({listed({Value((num(b_61229) - 0.3)), h4_61230}), listed({Value((num(add(b_61229, x_61231)) - 0.3)), add(h4_61230, y_61232)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t139961, NM(117), SITE(84261), t139962, uint32_t(5)); }); });
(void)({ const Value t139963 = D11_61228; ({ const Value t139964[] = {({ const Value t139965 = D11_61228; ({ const Value t139966[] = {add(b_61229, x_61231), add(h4_61230, y_61232), Value(2.0)}; invoke(t139965, NM(15), SITE(84262), t139966, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t139963, NM(116), SITE(84263), t139964, uint32_t(4)); }); });
(void)({ const Value t139967 = D11_61228; ({ const Value t139968[] = {({ const Value t139969 = D11_61228; ({ const Value t139970[] = {add(b_61229, x_61231), add(h4_61230, y_61232), Value(2.0)}; invoke(t139969, NM(15), SITE(84264), t139970, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t139967, NM(48), SITE(84265), t139968, uint32_t(5)); }); });
return undefined;
}
// door 36154
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61275 = c[0]; 
Value I2_61276 = TX(11384);
(void)({ const Value t140292 = D11_61275; ({ const Value t140293[] = {I2_61276, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t140292, NM(116), SITE(84418), t140293, uint32_t(2)); }); });
(void)({ const Value t140294 = D11_61275; ({ const Value t140295[] = {I2_61276, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140294, NM(127), SITE(84419), t140295, uint32_t(2)); }); });
(void)({ const Value t140296 = D11_61275; ({ const Value t140297[] = {I2_61276, Value(0.4), TX(70), Value(0.8)}; invoke(t140296, NM(48), SITE(84420), t140297, uint32_t(4)); }); });
(void)({ const Value t140298 = D11_61275; ({ const Value t140299[] = {({ const Value t140300 = D11_61275; ({ const Value t140301[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140300, NM(476), SITE(84421), t140301, uint32_t(5)); }); }), TX(70)}; invoke(t140298, NM(116), SITE(84422), t140299, uint32_t(2)); }); });
(void)({ const Value t140302 = D11_61275; ({ const Value t140303[] = {({ const Value t140304 = D11_61275; ({ const Value t140305[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140304, NM(476), SITE(84423), t140305, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t140302, NM(48), SITE(84424), t140303, uint32_t(4)); }); });
(void)({ const Value t140306 = D11_61275; ({ const Value t140307[] = {({ const Value t140308 = D11_61275; ({ const Value t140309[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t140308, NM(476), SITE(84425), t140309, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t140306, NM(116), SITE(84426), t140307, uint32_t(4)); }); });
(void)({ const Value t140310 = D11_61275; ({ const Value t140311[] = {TX(11385), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t140310, NM(116), SITE(84427), t140311, uint32_t(4)); }); });
(void)({ const Value t140312 = D11_61275; ({ const Value t140313[] = {TX(11386), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t140312, NM(117), SITE(84428), t140313, uint32_t(5)); }); });
for (Walk t140314(listed({Value(14.0), Value(18.0), Value(22.0)})); t140314.next();) { Value b_61277 = t140314.now();
(void)({ const Value t140315 = D11_61275; ({ const Value t140316[] = {({ const Value t140317 = D11_61275; ({ const Value t140318[] = {b_61277, Value(17.3), add(b_61277, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t140317, NM(476), SITE(84429), t140318, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t140315, NM(116), SITE(84430), t140316, uint32_t(4)); }); });
}
(void)({ const Value t140319 = D11_61275; ({ const Value t140320[] = {TX(11387), Value(0.45), TX(70), Value(0.7)}; invoke(t140319, NM(117), SITE(84431), t140320, uint32_t(4)); }); });
(void)({ const Value t140321[] = {D11_61275, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_956, undefined, t140321, uint32_t(4)); });
return undefined;
}
// tukAt 37610
Value w9365(const Call& c) { Globals& G = *now_; (void)c;     Value w_61607 = c[0]; Value X_61608 = c[1]; 
return ({ const Value t141938 = ({ Value t141937 = G.TUK_992; element(t141937, ({ const Value t141936[] = {w_61607, X_61608}; call(G.peopleAt_991, undefined, t141936, uint32_t(2)); })); }); !t141938.none() ? t141938 : TX(2193); });
}
// edge7 38595
Value w9461(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value j_61878 = c[0]; 
return Value(({ Value t142439 = add(j_61878, Value((0.34 * (num(({ const Value t142438[] = {get(self, NM(492), SITE(85589)), Value(1429.0), j_61878}; call(G.hash_268, undefined, t142438, uint32_t(3)); })) - 0.5)))); (num(t142439) * G.LOT_1093); }));
}
// function 39102
Value w9520(const Call& c) { (void)c;   const Value l_62225 = c.fn->held_()[0];  Value c2_62226 = c[0]; 
(void)({ const Value t142910 = c2_62226; invoke(t142910, NM(119), SITE(85971), nullptr, uint32_t(0)); });
for (Walk t142911(l_62225); t142911.next();) { Value p_62227 = t142911.now();
(void)({ const Value t142912 = p_62227; ({ const Value t142913[] = {Value(function(w9521, "", 2, {c2_62226}, 2))}; invoke(t142912, NM(21), SITE(85972), t142913, uint32_t(1)); }); });
}
return undefined;
}
// X 40461
Value f9580(Value a2_62465, Value x_62457, Value m3_62459, Value dir_62461) { 
return add(x_62457, Value(((num(a2_62465) * num(m3_62459)) * num(dir_62461))));
}
Value w9580(const Call& c) { (void)c; const Value x_62457 = c.fn->held_()[0]; const Value m3_62459 = c.fn->held_()[1]; const Value dir_62461 = c.fn->held_()[2]; return Value(f9580(c[0], x_62457, m3_62459, dir_62461)); }
// onion 41108
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62878 = c[0]; Value a2_62879 = c[1]; Value b_62880 = c[2]; Value w_62881 = c[3]; Value q2_62882 = c[4]; 
Value u_62883 = add(a2_62879, Value((num(w_62881) / 2.0))); Value l_62884 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_62885 = (num(w_62881) / 8.0);
(void)({ const Value t144282 = P15_62878; ({ const Value t144283[] = {({ Arr* t144284 = array(2); spread(t144284, ({ const Value t144285 = l_62884; ({ const Value t144286[] = {Value(function(w9639, "", 1, {u_62883, w_62881, b_62880, Value(k_62885)}, 2))}; invoke(t144285, NM(16), SITE(86979), t144286, uint32_t(1)); }); })); spread(t144284, ({ const Value t144289 = ({ const Value t144287 = l_62884; ({ const Value t144288[] = {Value(function(w9640, "", 1, {u_62883, w_62881, b_62880, Value(k_62885)}, 2))}; invoke(t144287, NM(16), SITE(86980), t144288, uint32_t(1)); }); }); invoke(t144289, NM(59), SITE(86981), nullptr, uint32_t(0)); })); Value{t144284}; }), ({ const Value t144290 = P15_62878; ({ const Value t144291[] = {q2_62882}; invoke(t144290, NM(565), SITE(86982), t144291, uint32_t(1)); }); })}; invoke(t144282, NM(562), SITE(86983), t144283, uint32_t(2)); }); });
(void)({ const Value t144292[] = {P15_62878, u_62883, add(b_62880, Value(((7.4 * k_62885) * 1.5))), Value(2.6)}; call(G.cross2_1220, undefined, t144292, uint32_t(4)); });
return undefined;
}
// blocks 41608
Value w9678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63068 = c[0]; Value l_63069 = c[1]; Value T6_63070 = c[2]; 
Value p_63071 = element(l_63069, 0.0); Value P15_63072 = f477(K2_63068, made(SHAPE(88), {get(p_63071, NM(7), SITE(87274)), get(p_63071, NM(8), SITE(87275)), get(T6_63070, NM(302), SITE(87276)), ({ const Value t144871[] = {K2_63068, get(T6_63070, NM(493), SITE(87277))}; call(G.matAt_1241, undefined, t144871, uint32_t(2)); }), get(T6_63070, NM(190), SITE(87278)), get(T6_63070, NM(61), SITE(87279))}), undefined); Value k_63073 = ({ const Value t144872 = T6_63070; ({ const Value t144873[] = {Value(4.0)}; invoke(t144872, NM(61), SITE(87280), t144873, uint32_t(1)); }); }); Value church3_63074 = ({ const bool t144875 = !truthy(get(K2_63068, NM(1719), SITE(87281))); !t144875 ? Value(t144875) : ({ const Value t144874[] = {K2_63068, get(T6_63070, NM(493), SITE(87282)), get(T6_63070, NM(127), SITE(87283)), Value(104.0)}; call(G.kindAt_1233, undefined, t144874, uint32_t(4)); }); });
if (truthy(church3_63074)) {
(void)({ const Value t144876[] = {P15_63072, church3_63074, Value(104.0), get(T6_63070, NM(61), SITE(87284)), Value(double(i32(num(get(T6_63070, NM(127), SITE(87285)))) & i32(511.0)))}; call(G.paintChurch_1231, undefined, t144876, uint32_t(5)); });
} else {
if (less(k_63073, Value(0.1), 0)) {
{
(void)({ const Value t144877 = P15_63072; ({ const Value t144878[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t144877, NM(476), SITE(87286), t144878, uint32_t(5)); }); });
(void)({ const Value t144879 = P15_63072; ({ const Value t144880[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T6_63070, NM(127), SITE(87287)))) & i32(511.0))), made(SHAPE(1526), {Value(0.92)})}; invoke(t144879, NM(569), SITE(87288), t144880, uint32_t(10)); }); });
(void)({ const Value t144881 = P15_63072; ({ const Value t144882[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t144881, NM(133), SITE(87289), t144882, uint32_t(4)); }); });
}
} else {
{ Box* e_63075 = box(Value(0.0));
for (bool t144883 = false;; t144883 = true) { if (t144883) { e_63075 = box(e_63075->v); (e_63075->v = Value((num(e_63075->v) + 1.0)));
 } if (!less(e_63075->v, Value(4.0), 0)) break;
{
double a2_63077 = (num(e_63075->v) * 24.0); double H7_63078 = (17.0 + (7.0 * num(f9679(1.0, T6_63070, e_63075)))); Value q2_63079 = ({ Value t144884 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t144884, double(i32((num(f9679(2.0, T6_63070, e_63075)) * 4.0)) | i32(0.0))); });
(void)({ const Value t144885 = P15_63072; ({ const Value t144886[] = {Value(a2_63077), Value((-3.0)), Value(23.6), Value((H7_63078 + 3.0)), q2_63079}; invoke(t144885, NM(476), SITE(87290), t144886, uint32_t(5)); }); });
if (less(f9679(3.0, T6_63070, e_63075), Value(0.6), 0)) {
(void)({ const Value t144887 = P15_63072; ({ const Value t144888[] = {listed({listed({Value((a2_63077 - 0.4)), Value(H7_63078)}), listed({Value((a2_63077 + 3.0)), Value((H7_63078 + 5.0))}), listed({Value((a2_63077 + 20.6)), Value((H7_63078 + 5.0))}), listed({Value((a2_63077 + 24.0)), Value(H7_63078)})}), ({ const Value t144889 = P15_63072; ({ const Value t144890[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t144889, NM(565), SITE(87291), t144890, uint32_t(1)); }); })}; invoke(t144887, NM(562), SITE(87292), t144888, uint32_t(2)); }); });
}
(void)({ const Value t144891 = P15_63072; ({ const Value t144892[] = {Value((a2_63077 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H7_63078 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t144893 = (num(get(T6_63070, NM(127), SITE(87293))) * 5.0); add(Value(t144893), e_63075->v); }))) & i32(1023.0)))}; invoke(t144891, NM(569), SITE(87294), t144892, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// shine 42290
Value w9780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63510 = c[0]; Value B14_63511 = c[1]; Value T6_63512 = c[2]; Value x_63513 = c[3]; Value y_63514 = c[4]; Value w_63515 = c[5]; Value h4_63516 = c[6]; 
return ({ const Value t145960 = B14_63511; ({ const Value t145961[] = {x_63513, y_63514, w_63515, h4_63516, ({ const Value t145962 = K2_63510; ({ const Value t145963[] = {({ const Value t145964 = K2_63510; ({ const Value t145965[] = {({ const Value t145966 = T6_63512; ({ const Value t145967[] = {G.CREAM3_1283}; invoke(t145966, NM(876), SITE(88029), t145967, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K2_63510, NM(207), SITE(88030)), NM(65), SITE(88031)))))}; invoke(t145964, NM(556), SITE(88032), t145965, uint32_t(3)); }); })}; invoke(t145962, NM(555), SITE(88033), t145963, uint32_t(1)); }); })}; invoke(t145960, NM(120), SITE(88034), t145961, uint32_t(5)); }); });
}
// chamois 43573
Value w9902(const Call& c) { (void)c;     Value K2_64169 = c[0]; Value q2_64170 = c[1]; 
(void)({ const Value t147722 = K2_64169; ({ const Value t147723[] = {q2_64170, TX(2026), made(SHAPE(1543), {Value(12.0), (less(get(K2_64169, NM(613), SITE(89159)), Value(0.4), 1) ? listed({listed({TX(11689)})}) : listed({listed({TX(11690)})}))})}; invoke(t147722, NM(1570), SITE(89160), t147723, uint32_t(3)); }); });
return undefined;
}
// winding 44684
Value w9958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64613 = c[0]; Value i_64614 = c[1]; Value T6_64615 = c[2]; 
Value P15_64616 = f477(K2_64613, T6_64615, made(SHAPE(1557), {Value((less(({ const Value t149257 = T6_64615; ({ const Value t149258[] = {Value(1.0)}; invoke(t149257, NM(61), SITE(90336), t149258, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_64617 = (48.0 + (12.0 * num(({ const Value t149259 = T6_64615; ({ const Value t149260[] = {Value(2.0)}; invoke(t149259, NM(61), SITE(90337), t149260, uint32_t(1)); }); })))); Value red_64618 = (less(({ const Value t149261 = T6_64615; ({ const Value t149262[] = {Value(3.0)}; invoke(t149261, NM(61), SITE(90338), t149262, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_64619 = Jmax(1.1, (1.3 * num(get(T6_64615, NM(302), SITE(90339))))); double t_64620 = (num(get(K2_64613, NM(502), SITE(90340))) * 0.5); bool turn8_64621 = less(get(get(K2_64613, NM(207), SITE(90341)), NM(630), SITE(90342)), Value((-3.0)), 1);
(void)({ const Value t149263 = P15_64616; ({ const Value t149264[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_1159}; invoke(t149263, NM(476), SITE(90343), t149264, uint32_t(5)); }); });
(void)({ const Value t149265 = P15_64616; ({ const Value t149266[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t149265, NM(476), SITE(90344), t149266, uint32_t(5)); }); });
(void)({ const Value t149267 = P15_64616; ({ const Value t149268[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_64614, NM(492), SITE(90345))}; invoke(t149267, NM(569), SITE(90346), t149268, uint32_t(9)); }); });
(void)({ const Value t149269 = P15_64616; ({ const Value t149270[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_64614, NM(492), SITE(90347)), Value(3.0))}; invoke(t149269, NM(569), SITE(90348), t149270, uint32_t(9)); }); });
(void)({ const Value t149271 = P15_64616; ({ const Value t149272[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_1159}; invoke(t149271, NM(476), SITE(90349), t149272, uint32_t(5)); }); });
(void)({ const Value t149273 = P15_64616; ({ const Value t149274[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_64614, NM(492), SITE(90350)), Value(5.0))}; invoke(t149273, NM(569), SITE(90351), t149274, uint32_t(9)); }); });
for (Walk t149275(listed({Value((-1.0)), Value(1.0)})); t149275.next();) { Value d_64622 = t149275.now();
{
(void)({ const Value t149276 = P15_64616; ({ const Value t149277[] = {listed({listed({listed({Value((num(d_64622) * 23.0)), Value(0.0)}), listed({Value((num(d_64622) * 3.4)), Value(h4_64617)})}), listed({listed({Value((num(d_64622) * 15.0)), Value(0.0)}), listed({Value((num(d_64622) * 3.0)), Value((h4_64617 - 5.0))})})}), red_64618, Value((w_64619 * 1.25))}; invoke(t149276, NM(210), SITE(90352), t149277, uint32_t(3)); }); });
(void)({ const Value t149278 = P15_64616; ({ const Value t149279[] = {listed({listed({Value((num(d_64622) * 23.0)), Value(0.0)}), listed({Value((num(d_64622) * 3.4)), Value(h4_64617)})}), listed({listed({Value((num(d_64622) * 15.0)), Value(0.0)}), listed({Value((num(d_64622) * 3.0)), Value((h4_64617 - 5.0))})}), Value(7.0), red_64618, Value((w_64619 * 0.5))}; invoke(t149278, NM(571), SITE(90353), t149279, uint32_t(5)); }); });
}
}
(void)({ const Value t149280 = P15_64616; ({ const Value t149281[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64617)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_64617)})}), Value(9.0), red_64618, Value((w_64619 * 0.6))}; invoke(t149280, NM(571), SITE(90354), t149281, uint32_t(5)); }); });
(void)({ const Value t149282 = P15_64616; ({ const Value t149283[] = {listed({listed({listed({Value((-8.0)), Value((h4_64617 - 6.0))}), listed({Value(8.0), Value((h4_64617 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_64617 - 13.0))}), listed({Value(7.0), Value((h4_64617 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_64617)}), listed({Value(7.0), Value(h4_64617)})})}), red_64618, Value(w_64619)}; invoke(t149282, NM(210), SITE(90355), t149283, uint32_t(3)); }); });
for (Walk t149284(listed({listed({Value((-3.7)), Value((h4_64617 - 2.0))}), listed({Value(3.7), Value((h4_64617 - 2.0))}), listed({Value((-3.7)), Value((h4_64617 - 9.4))}), listed({Value(3.7), Value((h4_64617 - 9.4))})})); t149284.next();) { const Value t149285 = listOf(t149284.now()); Value a2_64623 = element(t149285, 0.0); Value b_64624 = element(t149285, 1.0);
{
(void)({ const Value t149286 = P15_64616; ({ const Value t149287[] = {a2_64623, b_64624, Value(3.4), null}; invoke(t149286, NM(349), SITE(90356), t149287, uint32_t(4)); }); });
Value l_64625 = Value(array());
{ double e_64626 = 0.0;
for (; (e_64626 < 4.0); (e_64626 = (e_64626 + 1.0))) {
{
double q2_64627 = ((({ double t149289 = e_64626; (t149289 * G.TAU8_1155); }) / 8.0) + (turn8_64621 ? (t_64620 * Jsign(num(a2_64623))) : 0.0));
(void)({ const Value t149290 = l_64625; ({ const Value t149291[] = {listed({listed({Value((num(a2_64623) - (std::cos(q2_64627) * 3.4))), Value((num(b_64624) - (std::sin(q2_64627) * 3.4)))}), listed({add(a2_64623, Value((std::cos(q2_64627) * 3.4))), add(b_64624, Value((std::sin(q2_64627) * 3.4)))})})}; invoke(t149290, NM(2), SITE(90357), t149291, uint32_t(1)); }); });
}
} }
(void)({ const Value t149292 = P15_64616; ({ const Value t149293[] = {l_64625, get(P15_64616, NM(190), SITE(90358)), Value(0.6)}; invoke(t149292, NM(210), SITE(90359), t149293, uint32_t(3)); }); });
}
}
(void)({ const Value t149294 = P15_64616; ({ const Value t149295[] = {listed({listed({listed({Value((-7.0)), Value((h4_64617 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_64617 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_64616, NM(190), SITE(90360)), Value(0.7)}; invoke(t149294, NM(210), SITE(90361), t149295, uint32_t(3)); }); });
(void)({ const Value t149296 = P15_64616; ({ const Value t149297[] = {Value(0.0), Value((h4_64617 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t149296, NM(133), SITE(90362), t149297, uint32_t(6)); }); });
(void)({ const Value t149298 = P15_64616; ({ const Value t149299[] = {Value(0.0), Value((h4_64617 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t149298, NM(572), SITE(90363), t149299, uint32_t(5)); }); });
return undefined;
}
// bavfarm 45123
Value w9982(const Call& c) { (void)c;     Value K2_64854 = c[0]; Value i_64855 = c[1]; Value T6_64856 = c[2]; 
Value P15_64857 = f477(K2_64854, T6_64856, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150000 = T6_64856; ({ const Value t150001[] = {Value(1.0)}; invoke(t150000, NM(61), SITE(90791), t150001, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_64858 = ({ Value t150004 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t150004, double(i32((num(({ const Value t150002 = T6_64856; ({ const Value t150003[] = {Value(2.0)}; invoke(t150002, NM(61), SITE(90792), t150003, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_64859 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t150005 = P15_64857; ({ const Value t150006[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_64859, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t150005, NM(282), SITE(90793), t150006, uint32_t(9)); }); });
(void)({ const Value t150007 = P15_64857; ({ const Value t150008[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood5_64858}; invoke(t150007, NM(476), SITE(90794), t150008, uint32_t(5)); }); });
(void)({ const Value t150009 = P15_64857; ({ const Value t150010[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t150009, NM(476), SITE(90795), t150010, uint32_t(5)); }); });
(void)({ const Value t150011 = P15_64857; ({ const Value t150012[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_64859}; invoke(t150011, NM(562), SITE(90796), t150012, uint32_t(2)); }); });
(void)({ const Value t150013 = P15_64857; ({ const Value t150014[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood5_64858}; invoke(t150013, NM(562), SITE(90797), t150014, uint32_t(2)); }); });
(void)({ const Value t150015 = P15_64857; ({ const Value t150016[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_64855, NM(492), SITE(90798)), made(SHAPE(81), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t150015, NM(569), SITE(90799), t150016, uint32_t(10)); }); });
(void)({ const Value t150017 = P15_64857; ({ const Value t150018[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood5_64858}; invoke(t150017, NM(476), SITE(90800), t150018, uint32_t(5)); }); });
if ((less(get(get(K2_64854, NM(207), SITE(90801)), NM(576), SITE(90802)), Value(0.1), 1) && less(get(K2_64854, NM(613), SITE(90803)), Value(0.3), 0))) {
(void)({ const Value t150019 = P15_64857; ({ const Value t150020[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t150023 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t150023, double(i32((num(({ const Value t150021 = T6_64856; ({ const Value t150022[] = {Value(4.0)}; invoke(t150021, NM(61), SITE(90804), t150022, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t150019, NM(476), SITE(90805), t150020, uint32_t(6)); }); });
}
(void)({ const Value t150024 = P15_64857; ({ const Value t150025[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t150026 = P15_64857; ({ const Value t150027[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t150026, NM(565), SITE(90806), t150027, uint32_t(1)); }); })}; invoke(t150024, NM(562), SITE(90807), t150025, uint32_t(2)); }); });
(void)({ const Value t150028 = P15_64857; ({ const Value t150029[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t150028, NM(476), SITE(90808), t150029, uint32_t(5)); }); });
(void)({ const Value t150030 = P15_64857; ({ const Value t150031[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t150030, NM(562), SITE(90809), t150031, uint32_t(2)); }); });
(void)({ const Value t150032 = P15_64857; ({ const Value t150033[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64855, NM(492), SITE(90810))), 6.0))}; invoke(t150032, NM(574), SITE(90811), t150033, uint32_t(5)); }); });
if (less(({ const Value t150034 = T6_64856; ({ const Value t150035[] = {Value(5.0)}; invoke(t150034, NM(61), SITE(90812), t150035, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_64860 = 0.0;
for (; (e_64860 < 5.0); (e_64860 = (e_64860 + 1.0))) {
(void)({ const Value t150037 = P15_64857; ({ const Value t150038[] = {Value((43.0 + (e_64860 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t150037, NM(476), SITE(90813), t150038, uint32_t(5)); }); });
} }
}
return undefined;
}
// avenue 46072
Value w10056(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65462 = c[0]; Value l_65463 = c[1]; Value T6_65464 = c[2]; 
const Value t151800 = K2_65462; needObject(t151800); Value c2_65465 = get(t151800, NM(186), SITE(91831)); Value css12_65466 = get(t151800, NM(555), SITE(91832)); Value mixc18_65467 = get(t151800, NM(556), SITE(91833)); Value L5_65468 = get(t151800, NM(207), SITE(91834)); const Value t151801 = T6_65464; needObject(t151801); Value m3_65469 = get(t151801, NM(302), SITE(91835)); bool naked_65470 = less(get(K2_65462, NM(294), SITE(91836)), Value(0.5), 1);
for (Walk t151802(l_65463); t151802.next();) { Value p_65471 = t151802.now();
{
double h4_65472 = ((13.0 + (4.0 * num(get(p_65471, NM(140), SITE(91837))))) * num(m3_65469)); Value sh4_65473 = ({ Value t151804 = get(get(K2_65462, NM(580), SITE(91838)), NM(15), SITE(91839)); element(t151804, double(i32(({ double t151803 = (num(get(p_65471, NM(495), SITE(91840))) * 5.0); (t151803 + double(i32((num(get(p_65471, NM(140), SITE(91841))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_65470) {
{
(void)({ const Value t151811 = ({ const Value t151805[] = {({ const Value t151806[] = {({ const Value t151807 = K2_65462; ({ const Value t151808[] = {get(T6_65464, NM(493), SITE(91842)), ({ const Value t151809 = L5_65468; ({ const Value t151810[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t151809, NM(193), SITE(91843), t151810, uint32_t(1)); }); })}; invoke(t151807, NM(372), SITE(91844), t151808, uint32_t(2)); }); }), get(L5_65468, NM(104), SITE(91845)), Value((0.4 * (1.0 - num(get(L5_65468, NM(576), SITE(91846))))))}; call(mixc18_65467, undefined, t151806, uint32_t(3)); })}; call(css12_65466, undefined, t151805, uint32_t(1)); }); set(c2_65465, NM(289), t151811, SITE(91847)); t151811; });
(void)({ const Value t151812 = TX(225); set(c2_65465, NM(325), t151812, SITE(91848)); t151812; });
for (Walk t151813(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t151813.next();) { const Value t151814 = listOf(t151813.now()); Value lo_65476 = element(t151814, 0.0); Value hi_65477 = element(t151814, 1.0); Value thick_65478 = element(t151814, 2.0);
{
(void)({ const Value t151815 = c2_65465; invoke(t151815, NM(119), SITE(91849), nullptr, uint32_t(0)); });
for (Walk t151816(({ Value t151818 = get(get(K2_65462, NM(580), SITE(91850)), NM(294), SITE(91851)); element(t151818, Jmod((Jmod(num(get(p_65471, NM(495), SITE(91852))), 6.0) + 6.0), 6.0)); })); t151816.next();) { const Value t151817 = listOf(t151816.now()); Value a2_65479 = element(t151817, 0.0); Value b_65480 = element(t151817, 1.0); Value e_65481 = element(t151817, 2.0); Value g_65482 = element(t151817, 3.0); Value deep4_65483 = element(t151817, 4.0);
if ((less(deep4_65483, lo_65476, 3) && less(deep4_65483, hi_65477, 2))) {
{
(void)({ const Value t151819 = c2_65465; ({ const Value t151820[] = {({ Value t151821 = get(p_65471, NM(7), SITE(91853)); add(t151821, Value((num(a2_65479) * h4_65472))); }), Value(({ Value t151822 = get(p_65471, NM(8), SITE(91854)); (num(t151822) - (num(b_65480) * h4_65472)); }))}; invoke(t151819, NM(326), SITE(91855), t151820, uint32_t(2)); }); });
(void)({ const Value t151823 = c2_65465; ({ const Value t151824[] = {({ Value t151825 = get(p_65471, NM(7), SITE(91856)); add(t151825, Value((num(e_65481) * h4_65472))); }), Value(({ Value t151826 = get(p_65471, NM(8), SITE(91857)); (num(t151826) - (num(g_65482) * h4_65472)); }))}; invoke(t151823, NM(276), SITE(91858), t151824, uint32_t(2)); }); });
}
}
}
(void)({ const double t151827 = Jmax(1.0, (num(thick_65478) * num(m3_65469))); set(c2_65465, NM(290), Value(t151827), SITE(91859)); t151827; });
(void)({ const Value t151828 = c2_65465; invoke(t151828, NM(291), SITE(91860), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151829 = TX(241); set(c2_65465, NM(325), t151829, SITE(91861)); t151829; });
}
} else {
{
(void)({ const Value t151830 = c2_65465; invoke(t151830, NM(119), SITE(91862), nullptr, uint32_t(0)); });
(void)({ const Value t151831 = K2_65462; ({ const Value t151832[] = {c2_65465, sh4_65473, get(p_65471, NM(7), SITE(91863)), get(p_65471, NM(8), SITE(91864)), Value(h4_65472)}; invoke(t151831, NM(581), SITE(91865), t151832, uint32_t(5)); }); });
(void)({ const Value t151841 = ({ const Value t151833[] = {({ const Value t151834[] = {({ const Value t151835 = K2_65462; ({ const Value t151836[] = {get(T6_65464, NM(493), SITE(91866)), ({ const Value t151837 = L5_65468; ({ const Value t151838[] = {({ const Value t151839[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t151840 = get(K2_65462, NM(583), SITE(91867)); (num(t151840) * (0.5 + (0.5 * num(get(p_65471, NM(140), SITE(91868)))))); }))}; call(mixc18_65467, undefined, t151839, uint32_t(3)); })}; invoke(t151837, NM(193), SITE(91869), t151838, uint32_t(1)); }); })}; invoke(t151835, NM(372), SITE(91870), t151836, uint32_t(2)); }); }), get(L5_65468, NM(104), SITE(91871)), Value((0.45 * (1.0 - num(get(L5_65468, NM(576), SITE(91872))))))}; call(mixc18_65467, undefined, t151834, uint32_t(3)); })}; call(css12_65466, undefined, t151833, uint32_t(1)); }); set(c2_65465, NM(27), t151841, SITE(91873)); t151841; });
(void)({ const Value t151842 = c2_65465; invoke(t151842, NM(204), SITE(91874), nullptr, uint32_t(0)); });
(void)({ const Value t151843 = get(T6_65464, NM(190), SITE(91875)); set(c2_65465, NM(289), t151843, SITE(91876)); t151843; });
(void)({ const double t151844 = 0.7; set(c2_65465, NM(290), Value(t151844), SITE(91877)); t151844; });
(void)({ const Value t151845 = c2_65465; invoke(t151845, NM(35), SITE(91878), nullptr, uint32_t(0)); });
(void)({ const Value t151846 = c2_65465; const Value t151848 = get(t151846, NM(30), SITE(91879)); const double t151849 = (num(t151848) * 0.45); set(t151846, NM(30), Value(t151849), SITE(91880)); t151849; });
(void)({ const Value t151850 = c2_65465; invoke(t151850, NM(291), SITE(91881), nullptr, uint32_t(0)); });
(void)({ const Value t151851 = c2_65465; invoke(t151851, NM(40), SITE(91882), nullptr, uint32_t(0)); });
(void)({ const Value t151852 = c2_65465; invoke(t151852, NM(119), SITE(91883), nullptr, uint32_t(0)); });
(void)({ const Value t151853 = K2_65462; ({ const Value t151854[] = {c2_65465, sh4_65473, Value((num(get(p_65471, NM(7), SITE(91884))) - (0.02 * h4_65472))), Value((num(get(p_65471, NM(8), SITE(91885))) - (0.26 * h4_65472))), Value((h4_65472 * 0.66))}; invoke(t151853, NM(581), SITE(91886), t151854, uint32_t(5)); }); });
(void)({ const Value t151856 = ({ const Value t151855[] = {G.WHITE3_1156, Value((0.055 * num(get(L5_65468, NM(576), SITE(91887)))))}; call(css12_65466, undefined, t151855, uint32_t(2)); }); set(c2_65465, NM(27), t151856, SITE(91888)); t151856; });
(void)({ const Value t151857 = c2_65465; invoke(t151857, NM(204), SITE(91889), nullptr, uint32_t(0)); });
}
}
double w_65474 = (0.34 * num(m3_65469));
(void)({ const Value t151860 = ({ const Value t151858 = T6_65464; ({ const Value t151859[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t151858, NM(204), SITE(91890), t151859, uint32_t(1)); }); }); set(c2_65465, NM(27), t151860, SITE(91891)); t151860; });

(void)f10057(0.0, 4.2, w_65474, c2_65465, p_65471, m3_65469);
(void)({ const Value t151863 = ({ const Value t151861 = T6_65464; ({ const Value t151862[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t151861, NM(204), SITE(91892), t151862, uint32_t(1)); }); }); set(c2_65465, NM(27), t151863, SITE(91893)); t151863; });
(void)f10057(0.4, 1.9, w_65474, c2_65465, p_65471, m3_65469);
}
}
return undefined;
}
// fountain 46699
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65715 = c[0]; Value X_65716 = c[1]; Value z_65717 = c[2]; Value h4_65718 = c[3]; 
double m3_65719 = ({ Value t152269 = get(K2_65715, NM(116), SITE(92131)); (num(t152269) / num(add(z_65717, get(K2_65715, NM(587), SITE(92132))))); }); Value P15_65720 = f477(K2_65715, made(SHAPE(88), {({ const Value t152270 = K2_65715; ({ const Value t152271[] = {X_65716, z_65717}; invoke(t152270, NM(592), SITE(92133), t152271, uint32_t(2)); }); }), add(({ const Value t152272 = K2_65715; ({ const Value t152273[] = {({ const Value t152274 = get(K2_65715, NM(500), SITE(92134)); ({ const Value t152275[] = {X_65716}; invoke(t152274, NM(42), SITE(92135), t152275, uint32_t(1)); }); }), z_65717}; invoke(t152272, NM(593), SITE(92136), t152273, uint32_t(2)); }); }), Value(2.0)), Value(m3_65719), ({ const Value t152276[] = {K2_65715}; call(G.near_1192, undefined, t152276, uint32_t(1)); }), get(K2_65715, NM(190), SITE(92137)), Value(function(w10107, "r", 0, {h4_65718}, 2))}), undefined);
(void)({ const Value t152277 = P15_65720; ({ const Value t152278[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152277, NM(476), SITE(92138), t152278, uint32_t(5)); }); });
(void)({ const Value t152279 = P15_65720; ({ const Value t152280[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t152279, NM(570), SITE(92139), t152280, uint32_t(5)); }); });
(void)({ const Value t152281 = P15_65720; ({ const Value t152282[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152281, NM(476), SITE(92140), t152282, uint32_t(5)); }); });
(void)({ const Value t152283 = P15_65720; ({ const Value t152284[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_65719)))}; invoke(t152283, NM(210), SITE(92141), t152284, uint32_t(3)); }); });
(void)({ const Value t152285 = P15_65720; ({ const Value t152286[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t152285, NM(562), SITE(92142), t152286, uint32_t(2)); }); });
(void)({ const Value t152287 = P15_65720; ({ const Value t152288[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152287, NM(562), SITE(92143), t152288, uint32_t(2)); }); });
(void)({ const Value t152289 = P15_65720; ({ const Value t152290[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152289, NM(349), SITE(92144), t152290, uint32_t(4)); }); });
if (less(get(get(K2_65715, NM(501), SITE(92145)), NM(490), SITE(92146)), Value(1.0), 1)) {
for (Walk t152291(listed({Value((-1.0)), Value(1.0)})); t152291.next();) { Value d_65721 = t152291.now();
{
(void)({ const Value t152292 = get(P15_65720, NM(186), SITE(92147)); invoke(t152292, NM(119), SITE(92148), nullptr, uint32_t(0)); });
(void)({ const Value t152293 = get(P15_65720, NM(186), SITE(92149)); ({ const Value t152294[] = {({ const Value t152295 = P15_65720; ({ const Value t152296[] = {Value((num(d_65721) * 0.5))}; invoke(t152295, NM(477), SITE(92150), t152296, uint32_t(1)); }); }), ({ const Value t152297 = P15_65720; ({ const Value t152298[] = {Value(3.6)}; invoke(t152297, NM(560), SITE(92151), t152298, uint32_t(1)); }); })}; invoke(t152293, NM(326), SITE(92152), t152294, uint32_t(2)); }); });
(void)({ const Value t152299 = get(P15_65720, NM(186), SITE(92153)); ({ const Value t152300[] = {({ const Value t152301 = P15_65720; ({ const Value t152302[] = {Value((num(d_65721) * 1.7))}; invoke(t152301, NM(477), SITE(92154), t152302, uint32_t(1)); }); }), ({ const Value t152303 = P15_65720; ({ const Value t152304[] = {Value(3.8)}; invoke(t152303, NM(560), SITE(92155), t152304, uint32_t(1)); }); }), ({ const Value t152305 = P15_65720; ({ const Value t152306[] = {Value((num(d_65721) * 2.1))}; invoke(t152305, NM(477), SITE(92156), t152306, uint32_t(1)); }); }), ({ const Value t152307 = P15_65720; ({ const Value t152308[] = {Value(1.1)}; invoke(t152307, NM(560), SITE(92157), t152308, uint32_t(1)); }); })}; invoke(t152299, NM(327), SITE(92158), t152300, uint32_t(4)); }); });
(void)({ Value t152314 = get(P15_65720, NM(186), SITE(92163)); ({ const Value t152313 = ({ const Value t152309 = K2_65715; ({ const Value t152310[] = {({ const Value t152311 = K2_65715; ({ const Value t152312[] = {get(get(K2_65715, NM(207), SITE(92159)), NM(579), SITE(92160)), G.WHITE3_1156, Value(0.5)}; invoke(t152311, NM(556), SITE(92161), t152312, uint32_t(3)); }); }), Value(0.7)}; invoke(t152309, NM(555), SITE(92162), t152310, uint32_t(2)); }); }); set(t152314, NM(289), t152313, SITE(92164)); t152313; }); });
(void)({ const double t152315 = 1.2; set(get(P15_65720, NM(186), SITE(92165)), NM(290), Value(t152315), SITE(92166)); t152315; });
(void)({ const Value t152316 = get(P15_65720, NM(186), SITE(92167)); invoke(t152316, NM(291), SITE(92168), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// day 46792
Value w10127(const Call& c) { (void)c;     Value e_65783 = c[0]; 
return Value(less(get(e_65783, NM(604), SITE(92272)), Value((-4.0)), 1));
}
// at19 49761
Value f10284(Value v_66493, Value x_66490, Value y_66491) { 
return listed({({ Value t154047 = element(v_66493, 0.0); add(t154047, Value((num(x_66490) * 100.0))); }), ({ Value t154048 = element(v_66493, 1.0); add(t154048, Value((num(y_66491) * 100.0))); }), element(v_66493, 2.0)});
}
// function 50826
Value w10369(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_66737 = c[0]; 
return ({ const Value t154643 = self; ({ const Value t154644[] = {q2_66737, Value(G.TAP_1618), TX(11813)}; invoke(t154643, NM(2942), SITE(93693), t154644, uint32_t(3)); }); });
}
// car 51325
Value w10394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66810 = c[0]; 
Value art2_66811 = ({ Value t154817; t154817 = ({ const Value t154818 = get(get(self, NM(790), SITE(93870)), NM(1510), SITE(93871)); if (t154818.none()) goto L154816; get(t154818, NM(1514), SITE(93872)); }); L154816: t154817; });
Value l_66812 = ({ const Value t154819 = get(q2_66810, NM(1508), SITE(93873)); ({ const Value t154820[] = {Value(function(w10395, "", 1, {art2_66811}, 2))}; invoke(t154819, NM(70), SITE(93874), t154820, uint32_t(1)); }); });
return ({ const Value t154821[] = {(truthy(lengthOf(l_66812, SITE(93876))) ? l_66812 : get(q2_66810, NM(1508), SITE(93875))), ({ const Value t154822 = self; invoke(t154822, NM(1383), SITE(93877), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t154821, uint32_t(2)); });
}
// function 51549
Value w10416(const Call& c) { (void)c;   Box* x_66937 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_66943 = c[0]; 
return ({ const Value t155200 = ({ const Value t155197 = ({ const Value t155194 = listed({TX(54), TX(495), TX(61), TX(622), TX(369), TX(55), TX(623), TX(492)}); ({ const Value t155195[] = {get(i_66943, NM(83), SITE(94263))}; invoke(t155194, NM(443), SITE(94264), t155195, uint32_t(1)); }); }); !truthy(t155197) ? t155197 : Value(({ Value t155196 = get(i_66943, NM(103), SITE(94265)); less(t155196, add(x_66937->v, Value(330.0)), 0); })); }); !truthy(t155200) ? t155200 : Value(({ Value t155199 = ({ const Value t155198 = get(i_66943, NM(101), SITE(94266)); !t155198.none() ? t155198 : get(i_66943, NM(103), SITE(94267)); }); less(t155199, Value((num(x_66937->v) - 330.0)), 1); })); });
}
// step 52354
Value w10492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67325 = c[0]; Value off3_67326 = c[1]; 
Value T6_67327 = get(self, NM(790), SITE(95345));
if (truthy(({ const Value t156179 = ({ const bool t156178 = less(get(T6_67327, NM(224), SITE(95346)), Value(6.0), 1); t156178 ? Value(t156178) : ({ const Value t156177 = off3_67326; !truthy(t156177) ? t156177 : Value(!less(get(T6_67327, NM(224), SITE(95347)), Value(0.0), 1)); }); }); truthy(t156179) ? t156179 : Value(less(dt_67325, Value(0.0), 2)); }))) {
return undefined;
}
Value me_67328 = ({ const Value t156180[] = {T6_67327}; call(G.mine2_1689, undefined, t156180, uint32_t(1)); });
for (Walk t156181(get(T6_67327, NM(117), SITE(95348))); t156181.next();) { Value o_67329 = t156181.now();
{
if (truthy(({ const Value t156185 = get(o_67329, NM(780), SITE(95349)); truthy(t156185) ? t156185 : Value(({ double t156184 = std::fabs(({ Value t156182 = get(o_67329, NM(103), SITE(95350)); (num(t156182) - num(get(T6_67327, NM(103), SITE(95351)))); })); (t156184 > (({ double t156183 = (num(get(o_67329, NM(85), SITE(95352))) / 2.0); (t156183 + (num(get(T6_67327, NM(85), SITE(95353))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_67330 = f896(T6_67327, o_67329, G.B_1695);
{ double n3_67331 = 0.0;
for (; ({ double t156187 = n3_67331; less(Value(t156187), lengthOf(l_67330, SITE(95354)), 0); }); (n3_67331 = (n3_67331 + 1.0))) {
{
Value x_67332 = ({ Value t156188 = me_67328; f898(t156188, element(l_67330, n3_67331)); });
if ((!truthy(x_67332) || less(get(x_67332, NM(64), SITE(95355)), Value(0.0), 2))) {
continue;
}
double u_67333 = ({ Value t156190 = get(T6_67327, NM(296), SITE(95356)); (num(t156190) - ({ Value t156189 = get(o_67329, NM(296), SITE(95357)); (num(t156189) * num(get(o_67329, NM(370), SITE(95358)))); })); }); double weight2_67334 = (truthy(({ const Value t156193 = G.HEAVY2_1697; ({ const Value t156194[] = {get(T6_67327, NM(83), SITE(95364))}; invoke(t156193, NM(84), SITE(95365), t156194, uint32_t(1)); }); })) ? (truthy(get(o_67329, NM(834), SITE(95359))) ? 0.5 : 0.12) : (truthy(({ const Value t156191 = G.LIGHT_1698; ({ const Value t156192[] = {get(T6_67327, NM(83), SITE(95362))}; invoke(t156191, NM(84), SITE(95363), t156192, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_67329, NM(834), SITE(95361))) ? 0.85 : (less(get(o_67329, NM(85), SITE(95360)), Value(2.7), 0) ? 0.1 : 0.5)))); double side8_67335 = (-num(get(x_67332, NM(271), SITE(95366))));
if (truthy(({ const Value t156199 = ({ const Value t156197 = ({ const bool t156196 = ((less(get(o_67329, NM(370), SITE(95367)), Value(0.0), 1) && ({ double t156195 = n3_67331; (t156195 == (num(lengthOf(l_67330, SITE(95368))) - 1.0)); })) && less(get(x_67332, NM(64), SITE(95369)), Value(0.45), 1)); !t156196 ? Value(t156196) : get(x_67332, NM(149), SITE(95370)); }); !truthy(t156197) ? t156197 : Value((u_67333 > 0.0)); }); !truthy(t156199) ? t156199 : Value(({ Value t156198 = get(x_67332, NM(282), SITE(95371)); less(t156198, Value((1.2 + ((u_67333 * num(dt_67325)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t156201 = o_67329; Value t156200 = get(t156201, NM(3010), SITE(95372)); if (t156200.none()) { t156200 = get(o_67329, NM(296), SITE(95374)); set(t156201, NM(3010), t156200, SITE(95373)); } t156200; });
(void)({ const double t156204 = ({ Value t156203 = add(get(T6_67327, NM(296), SITE(95375)), Value(0.6)); Jmin(num(t156203), num(add(({ Value t156202 = get(o_67329, NM(296), SITE(95376)); add(t156202, Value((60.0 * num(dt_67325)))); }), Value((u_67333 * 0.5))))); }); set(o_67329, NM(296), Value(t156204), SITE(95377)); t156204; });
(void)({ const Value t156205 = o_67329; const Value t156207 = get(t156205, NM(103), SITE(95378)); const Value t156208 = add(t156207, Value(({ Value t156209 = get(x_67332, NM(282), SITE(95379)); Jmin(num(t156209), (16.0 * num(dt_67325))); }))); set(t156205, NM(103), t156208, SITE(95380)); t156208; });
}
}
bool held6_67336 = false;
if (truthy(({ const bool t156212 = (((n3_67331 == 0.0) && less(get(x_67332, NM(64), SITE(95381)), Value(0.45), 1)) && ({ Value t156210 = get(x_67332, NM(282), SITE(95382)); less(t156210, Value((1.2 + ((std::fabs(u_67333) * num(dt_67325)) * 2.0))), 0); })); !t156212 ? Value(t156212) : (less(get(o_67329, NM(370), SITE(95386)), Value(0.0), 1) ? Value((!truthy(get(x_67332, NM(149), SITE(95383))) && (u_67333 < 0.0))) : ({ const Value t156211 = get(x_67332, NM(149), SITE(95384)); !truthy(t156211) ? t156211 : Value((std::fabs(num(get(T6_67327, NM(296), SITE(95385)))) < 4.0)); })); }))) {
{
bool came2_67345 = ((less(get(o_67329, NM(370), SITE(95387)), Value(0.0), 0) || less(get(T6_67327, NM(296), SITE(95388)), Value((-0.3)), 1)) || less(get(o_67329, NM(296), SITE(95389)), Value(0.3), 1));
(void)(held6_67336 = true);
(void)({ const double t156213 = 0.0; set(o_67329, NM(296), Value(t156213), SITE(95390)); t156213; });
if (came2_67345) {
(void)({ const Value t156214 = o_67329; const Value t156216 = get(t156214, NM(103), SITE(95391)); const double t156217 = (num(t156216) - ({ Value t156219 = get(o_67329, NM(370), SITE(95392)); (num(t156219) * ({ Value t156218 = get(x_67332, NM(282), SITE(95393)); Jmin(num(t156218), (16.0 * num(dt_67325))); })); })); set(t156214, NM(103), Value(t156217), SITE(95394)); t156217; });
}
}
}
double part3_67337 = (held6_67336 ? 0.0 : ({ Value t156220 = get(x_67332, NM(64), SITE(95395)); Jmin(num(t156220), (7.0 * num(dt_67325))); })); double ours3_67338 = (truthy(off3_67326) ? 0.0 : Jmin((part3_67337 * weight2_67334), (5.5 * num(dt_67325)))); Value y_67339 = add(get(me_67328, NM(8), SITE(95396)), Value((side8_67335 * ours3_67338))); double a2_67340 = ({ double t156222 = (-(num(y_67339) - num(({ const Value t156221 = get(T6_67327, NM(224), SITE(95397)); truthy(t156221) ? t156221 : Value(0.0); })))); (t156222 / G.LANE3_1692); });
const Value t156225 = listOf(({ const Value t156223 = self; ({ const Value t156224[] = {Value(0.0)}; invoke(t156223, NM(673), SITE(95398), t156224, uint32_t(1)); }); })); Value lo_67341 = element(t156225, 0.0); Value hi_67342 = element(t156225, 1.0); bool free4_67343 = (!truthy(off3_67326) && ((side8_67335 > 0.0) ? less(y_67339, add(hi_67342, Value(0.05)), 2) : less(y_67339, Value((num(lo_67341) - 0.05)), 3)));
if (free4_67343) {
{
(void)({ const Value t156228 = ((a2_67340 < 0.0) ? Value(((-num(y_67339)) / 2.4)) : ({ const Value t156226 = get(T6_67327, NM(1512), SITE(95399)); ({ const Value t156227[] = {Value(a2_67340)}; invoke(t156226, NM(143), SITE(95400), t156227, uint32_t(1)); }); })); set(T6_67327, NM(143), t156228, SITE(95401)); t156228; });
if (((num(get(T6_67327, NM(1583), SITE(95402))) * (-side8_67335)) < 0.0)) {
(void)({ const Value t156229 = T6_67327; const Value t156231 = get(t156229, NM(1583), SITE(95403)); const double t156232 = (num(t156231) * 0.3); set(t156229, NM(1583), Value(t156232), SITE(95404)); t156232; });
}
(void)(me_67328 = ({ const Value t156233[] = {T6_67327}; call(G.mine2_1689, undefined, t156233, uint32_t(1)); }));
}
}
double his2_67344 = (part3_67337 - (free4_67343 ? ours3_67338 : 0.0));
{
double s2_67346 = ((-side8_67335) * his2_67344);
if (truthy(n3_67331)) {
{
Value g_67347 = get(o_67329, NM(665), SITE(95405)); double L5_67348 = (num(get(element(l_67330, n3_67331), NM(140), SITE(95406))) * 2.0);
if (truthy(g_67347)) {
{
(void)({ const Value t156234 = g_67347; const Value t156236 = get(t156234, NM(394), SITE(95407)); const Value t156237 = add(t156236, Value((s2_67346 * num(get(o_67329, NM(370), SITE(95408)))))); set(t156234, NM(394), t156237, SITE(95409)); t156237; });
(void)({ const Value t156238 = g_67347; const Value t156240 = get(t156238, NM(848), SITE(95410)); const double t156241 = (num(t156240) - ((s2_67346 * num(get(o_67329, NM(370), SITE(95411)))) / (L5_67348 * 0.75))); set(t156238, NM(848), Value(t156241), SITE(95412)); t156241; });
(void)({ const Value t156243 = ({ const Value t156242 = get(g_67347, NM(852), SITE(95413)); !t156242.none() ? t156242 : Value(0.0); }); set(g_67347, NM(852), t156243, SITE(95414)); t156243; });
}
}
}
} else {
{
double k_67349 = (({ Value t156248 = ({ const Value t156244 = get(T6_67327, NM(4), SITE(95415)); ({ const Value t156245[] = {get(o_67329, NM(103), SITE(95416)), add(get(o_67329, NM(81), SITE(95417)), Value(0.01)), get(o_67329, NM(370), SITE(95418))}; invoke(t156244, NM(493), SITE(95419), t156245, uint32_t(3)); }); }); (num(t156248) - num(({ const Value t156246 = get(T6_67327, NM(4), SITE(95420)); ({ const Value t156247[] = {get(o_67329, NM(103), SITE(95421)), get(o_67329, NM(81), SITE(95422)), get(o_67329, NM(370), SITE(95423))}; invoke(t156246, NM(493), SITE(95424), t156247, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t156249 = o_67329; const Value t156251 = get(t156249, NM(81), SITE(95425)); const Value t156252 = add(t156251, Value(((-s2_67346) / ({ const double t156253 = k_67349; truthy(t156253) ? t156253 : 3.7; })))); set(t156249, NM(81), t156252, SITE(95426)); t156252; });
}
}
}
if ((({ Value t156255 = get(T6_67327, NM(502), SITE(95427)); (num(t156255) - num(({ const Value t156254 = get(o_67329, NM(1070), SITE(95428)); !t156254.none() ? t156254 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_67350 = ({ const Value t156256[] = {Value(({ double t156258 = (0.12 + (std::fabs(u_67333) * (truthy(({ const Value t156257 = get(x_67332, NM(149), SITE(95429)); !truthy(t156257) ? t156257 : Value(less(get(x_67332, NM(64), SITE(95430)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t156258 + (num(get(x_67332, NM(64), SITE(95431))) * 0.5)); }))}; call(G.clamp4_264, undefined, t156256, uint32_t(1)); });
({ const Value t156259 = self; const Value t156261 = get(t156259, NM(1972), SITE(95432)); const double t156262 = (num(t156261) + 1.0); set(t156259, NM(1972), Value(t156262), SITE(95433)); t156262; });
(void)({ const Value t156263 = made(SHAPE(1641), {hard_67350, Value(side8_67335), Value(std::fabs(u_67333)), o_67329}); set(self, NM(1851), t156263, SITE(95434)); t156263; });
(void)({ const double t156264 = ((-side8_67335) * num(hard_67350)); set(o_67329, NM(3011), Value(t156264), SITE(95435)); t156264; });
}
}
(void)({ const Value t156265 = get(T6_67327, NM(502), SITE(95436)); set(o_67329, NM(1070), t156265, SITE(95437)); t156265; });
}
} }
}
}
return undefined;
}
// brave 52431
Value w10498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(790), SITE(95458)), NM(296), SITE(95459))) - 26.0) / 20.0))))));
}
// ours 53755
Value w10607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68079 = c[0]; Value v_68080 = c[1]; Value on14_68081 = c[2]; 
Value T6_68082 = get(self, NM(790), SITE(97389));
(void)({ const bool t158202 = false; set(self, NM(1764), Value(t158202), SITE(97390)); t158202; });
if (truthy(get(self, NM(425), SITE(97391)))) {
{
Value c3_68085 = get(self, NM(425), SITE(97392)); Value e_68086 = ({ const Value t158203 = self; ({ const Value t158204[] = {c3_68085, Value(1.0)}; invoke(t158203, NM(1286), SITE(97393), t158204, uint32_t(2)); }); });
if (truthy(({ const bool t158209 = (!truthy(on14_68081) || !truthy(({ const Value t158205 = get(T6_68082, NM(117), SITE(97394)); ({ const Value t158206[] = {c3_68085}; invoke(t158205, NM(443), SITE(97395), t158206, uint32_t(1)); }); }))); t158209 ? Value(t158209) : ({ const Value t158207 = self; ({ const Value t158208[] = {T6_68082, e_68086, Value((2.5 + (num(get(e_68086, NM(296), SITE(97396))) * 0.4)))}; invoke(t158207, NM(3014), SITE(97397), t158208, uint32_t(3)); }); }); }))) {
(void)({ const Value t158210 = null; set(self, NM(425), t158210, SITE(97398)); t158210; });
} else {
if (truthy(({ const Value t158211 = self; ({ const Value t158212[] = {T6_68082, c3_68085}; invoke(t158211, NM(2184), SITE(97399), t158212, uint32_t(2)); }); }))) {
{
(void)({ const Value t158213 = null; set(self, NM(425), t158213, SITE(97400)); t158213; });
({ const Value t158214 = get(self, NM(1972), SITE(97401)); const Value t158216 = get(t158214, NM(2146), SITE(97402)); const double t158217 = (num(t158216) + 1.0); set(t158214, NM(2146), Value(t158217), SITE(97403)); t158217; });
}
} else {
return ({ const Value t158218 = self; ({ const Value t158219[] = {T6_68082, c3_68085}; invoke(t158218, NM(271), SITE(97404), t158219, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on14_68081) || less(v_68080, Value(0.5), 0))) {
return null;
}
Value c2_68083 = null; double d_68084 = 0.0;
for (Walk t158220(get(T6_68082, NM(117), SITE(97405))); t158220.next();) { Value o_68087 = t158220.now();
if (truthy(({ const Value t158227 = ({ const Value t158224 = ({ const Value t158223 = ({ const Value t158222 = ({ const Value t158221[] = {o_68087}; call(G.slow_1721, undefined, t158221, uint32_t(1)); }); !truthy(t158222) ? t158222 : Value(less(get(o_68087, NM(370), SITE(97406)), Value(0.0), 1)); }); !truthy(t158223) ? t158223 : Value(!truthy(get(o_68087, NM(780), SITE(97407)))); }); !truthy(t158224) ? t158224 : Value(less(get(o_68087, NM(103), SITE(97408)), s2_68079, 1)); }); !truthy(t158227) ? t158227 : Value(less(({ const Value t158225 = self; ({ const Value t158226[] = {o_68087}; invoke(t158225, NM(81), SITE(97409), t158226, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_68088 = ({ double t158229 = (num(get(o_68087, NM(103), SITE(97410))) - num(s2_68079)); (t158229 - (num(({ Value t158228 = get(o_68087, NM(85), SITE(97411)); add(t158228, get(T6_68082, NM(85), SITE(97412))); })) / 2.0)); });
if (((((g_68088 > (-0.5)) && (g_68088 < 90.0)) && ({ Value t158230 = add(v_68080, Value(6.0)); less(t158230, get(o_68087, NM(296), SITE(97413)), 1); })) && (!truthy(c2_68083) || (g_68088 < d_68084)))) {
{
(void)(c2_68083 = o_68087);
(void)(d_68084 = g_68088);
}
}
}
}
}
if (!truthy(c2_68083)) {
return null;
}
if (truthy(({ const bool t158235 = ({ double t158232 = d_68084; (t158232 < ({ double t158231 = (9.0 + (Jmax(0.0, (num(v_68080) - num(get(c2_68083, NM(296), SITE(97414))))) * 4.5)); Jmax(t158231, (5.0 + (num(v_68080) * 1.8))); })); }); !t158235 ? Value(t158235) : ({ const Value t158233 = self; ({ const Value t158234[] = {T6_68082, c2_68083, Value(d_68084), Value(1.2), Value(Jmax(num(v_68080), (num(on14_68081) / 3.6)))}; invoke(t158233, NM(1306), SITE(97415), t158234, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t158236 = c2_68083; set(self, NM(425), t158236, SITE(97416)); t158236; });
({ const Value t158237 = get(self, NM(1972), SITE(97417)); const Value t158239 = get(t158237, NM(3055), SITE(97418)); const double t158240 = (num(t158239) + 1.0); set(t158237, NM(3055), Value(t158240), SITE(97419)); t158240; });
return ({ const Value t158241 = self; ({ const Value t158242[] = {T6_68082, c2_68083}; invoke(t158241, NM(271), SITE(97420), t158242, uint32_t(2)); }); });
}
}
(void)({ const bool t158243 = true; set(self, NM(1764), Value(t158243), SITE(97421)); t158243; });
return null;
}
// kin2 54095
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value what_68219 = c[0]; Value l_68220 = restArgs(c, 1); 
for (Walk t158687(l_68220); t158687.next();) { Value k_68221 = t158687.now();
(void)({ const Value t158688 = what_68219; put(G.KIN_1731, k_68221, t158688); t158688; });
}
return undefined;
}
// h 56068
Value w10748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_68865 = c[0]; Value i_68866 = c[1]; Value t160898 = c[2]; if (t160898.undef()) t160898 = Value(0.0); Value j_68867 = t160898; 
return ({ const Value t160899[] = {get(self, NM(492), SITE(100583)), add(Value(G.SALT_1818), e_68865), i_68866, j_68867}; call(G.hash_268, undefined, t160899, uint32_t(4)); });
}
// on14 56241
Value f10800(Value a2_69082, Value b_69083, Value free4_68983, Value N8_68976) { 
Value k_69084 = ({ const Value t161319[] = {a2_69082, b_69083}; call(free4_68983, undefined, t161319, uint32_t(2)); });
return (truthy(({ const Value t161322 = ({ const Value t161321 = ({ const Value t161320 = k_69084; !truthy(t161320) ? t161320 : Value(less(get(k_69084, NM(1715), SITE(100817)), Value(0.0), 1)); }); !truthy(t161321) ? t161321 : Value(!equal(get(k_69084, NM(83), SITE(100818)), TX(42))); }); !truthy(t161322) ? t161322 : Value(!truthy(f10788(a2_69082, b_69083, 9.0, N8_68976))); })) ? k_69084 : null);
}
Value w10800(const Call& c) { (void)c; const Value free4_68983 = c.fn->held_()[0]; const Value N8_68976 = c.fn->held_()[1]; return Value(f10800(c[0], c[1], free4_68983, N8_68976)); }
// function 56491
Value w10843(const Call& c) { (void)c;   const Value G22_69356 = c.fn->held_()[0];  Value v_69360 = c[0]; Value i_69361 = c[1]; 
return Value(({ double t161804 = (num(v_69360) * 0.45); (t161804 + (num(element(G22_69356, i_69361)) * 0.55)); }));
}
// B_ 59093
Value w11010(const Call& c) { (void)c;     Value b_69694 = c[0]; Value h4_69695 = c[1]; Value hf_69696 = c[2]; Value n3_69697 = c[3]; Value bill_69698 = c[4]; Value leg3_69699 = c[5]; Value tail4_69700 = c[6]; Value span7_69701 = c[7]; Value chord_69702 = c[8]; Value hz_69703 = c[9]; Value cols3_69704 = c[10]; Value o_69705 = c[11]; 
return ({ Obj* t162375 = object(13); t162375->put(NM(129), b_69694); t162375->put(NM(140), h4_69695); t162375->put(NM(1036), hf_69696); t162375->put(NM(126), n3_69697); t162375->put(NM(1037), bill_69698); t162375->put(NM(407), leg3_69699); t162375->put(NM(394), tail4_69700); t162375->put(NM(527), span7_69701); t162375->put(NM(1045), chord_69702); t162375->put(NM(2689), hz_69703); t162375->put(NM(1032), cols3_69704); t162375->put(NM(681), Value((num(element(leg3_69699, 1.0)) * 1.1))); copyInto(t162375, o_69705); Value{t162375}; });
}
// function 60027
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value X_69769 = c[0]; 
return ({ const Value t162516[] = {G.TOP2_1936, X_69769}; call(G.at6_1938, undefined, t162516, uint32_t(2)); });
}
// lin 60716
Value w11045(const Call& c) { (void)c;     Value v_69846 = c[0]; 
(void)(v_69846 = Value((num(v_69846) / 255.0)));
return Value((less(v_69846, Value(0.04045), 2) ? (num(v_69846) / 12.92) : Jpow((num(add(v_69846, Value(0.055))) / 1.055), 2.4)));
}
// paved 60784
Value w11050(const Call& c) { (void)c;     Value q2_69856 = c[0]; Value side8_69857 = c[1]; 
return (less(side8_69857, Value(0.0), 0) ? get(q2_69856, NM(57), SITE(101228)) : get(q2_69856, NM(203), SITE(101229)));
}
// cell 60887
Value w11064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_69920 = c[0]; Value side8_69921 = c[1]; 
return ({ const Value t162752[] = {({ Value t162753 = get(self, NM(329), SITE(101329)); element(t162753, (less(side8_69921, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_69920, Value(function(w11065, "", 0, {n3_69920, side8_69921, self}, 2))}; call(G.keep_1990, undefined, t162752, uint32_t(3)); });
}
// function 61290
Value w11131(const Call& c) { (void)c;     Value a2_70182 = c[0]; Value b_70183 = c[1]; 
return Value(({ Value t163326 = element(b_70183, 1.0); (num(t163326) - num(element(a2_70182, 1.0))); }));
}
// spot 61423
Value w11156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_70229 = c[0]; 
Value p_70230 = get(self, NM(124), SITE(101840)); Value l_70231 = ({ const Value t163429 = ({ const Value t163427 = get(p_70230, NM(1077), SITE(101841)); ({ const Value t163428[] = {Value(function(w11157, "", 1, {}, 2))}; invoke(t163427, NM(70), SITE(101842), t163428, uint32_t(1)); }); }); ({ const Value t163430[] = {Value(function(w11158, "", 1, {}, 2))}; invoke(t163429, NM(16), SITE(101843), t163430, uint32_t(1)); }); });
if (truthy(get(p_70230, NM(703), SITE(101844)))) {
{ Value x_70235 = add(element(get(p_70230, NM(703), SITE(101845)), 0.0), Value(0.3));
for (; ({ Value t163432 = x_70235; less(t163432, element(get(p_70230, NM(703), SITE(101846)), 1.0), 0); }); (void)(x_70235 = add(x_70235, Value(0.9)))) {
(void)({ const Value t163433 = l_70231; ({ const Value t163434[] = {made(SHAPE(274), {x_70235, get(G.IN_2056, NM(149), SITE(101847)), TX(596)}), made(SHAPE(274), {x_70235, get(G.IN_2056, NM(158), SITE(101848)), TX(596)})}; invoke(t163433, NM(2), SITE(101849), t163434, uint32_t(2)); }); });
} }
}
Value f3_70232 = ({ const Value t163435 = l_70231; ({ const Value t163436[] = {Value(function(w11159, "", 1, {self}, 2))}; invoke(t163435, NM(70), SITE(101850), t163436, uint32_t(1)); }); });
return ({ const Value t163437 = S44_70229; ({ const Value t163438[] = {(truthy(lengthOf(f3_70232, SITE(101851))) ? f3_70232 : l_70231)}; invoke(t163437, NM(1128), SITE(101852), t163438, uint32_t(1)); }); });
}
// berth 62918
Value w11253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_70707 = c[0]; Value len3_70708 = c[1]; Value t165098 = c[2]; if (t165098.undef()) t165098 = Value(less(({ const Value t165099 = self; invoke(t165099, NM(61), SITE(102877), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_70709 = t165098; Value t165100 = c[3]; if (t165100.undef()) t165100 = null; Value but_70710 = t165100; 
Value i_70711 = get(self, NM(495), SITE(102878)); Value row9_70712 = get(self, NM(1494), SITE(102879)); bool rest5_70713 = equal(get(i_70711, NM(83), SITE(102880)), TX(55)); Value us_70714 = (less(get(self, NM(1098), SITE(102882)), Value(0.0), 3) ? get(self, NM(1098), SITE(102881)) : Value(2.0)); Value l_70715 = ({ const Value t165103 = ({ const Value t165101 = get(self, NM(117), SITE(102883)); ({ const Value t165102[] = {Value(function(w11254, "", 1, {but_70710, lane3_70707}, 2))}; invoke(t165101, NM(70), SITE(102884), t165102, uint32_t(1)); }); }); ({ const Value t165104[] = {Value(function(w11255, "", 1, {lane3_70707, row9_70712, self}, 2))}; invoke(t165103, NM(16), SITE(102885), t165104, uint32_t(1)); }); });
if (truthy(({ const Value t165106 = ({ const Value t165105 = get(self, NM(1062), SITE(102886)); !truthy(t165105) ? t165105 : Value(equal(lane3_70707, row9_70712)); }); !truthy(t165106) ? t165106 : Value(less(get(get(self, NM(1062), SITE(102887)), NM(442), SITE(102888)), Value(4.0), 1)); }))) {
(void)({ const Value t165107 = l_70715; ({ const Value t165108[] = {listed({get(get(self, NM(1062), SITE(102889)), NM(103), SITE(102890)), get(get(self, NM(1062), SITE(102891)), NM(85), SITE(102892))})}; invoke(t165107, NM(2), SITE(102893), t165108, uint32_t(1)); }); });
}
if (rest5_70713) {
{
for (Walk t165109(get(self, NM(117), SITE(102894))); t165109.next();) { Value g_70723 = t165109.now();
if (truthy(get(g_70723, NM(1585), SITE(102895)))) {
(void)({ const Value t165110 = l_70715; ({ const Value t165111[] = {listed({get(g_70723, NM(103), SITE(102896)), Value((num(get(g_70723, NM(85), SITE(102897))) - 4.0))})}; invoke(t165110, NM(2), SITE(102898), t165111, uint32_t(1)); }); });
}
}
}
}
Value docks_70717 = (rest5_70713 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t165116 = ({ const Value t165115 = ({ Arr* t165112 = array(1); spread(t165112, ({ const Value t165114 = ({ const Value t165113[] = {get(G.STOP_1480, NM(1089), SITE(102900))}; call(global(NM(122), SITE(102899)), undefined, t165113, uint32_t(1)); }); invoke(t165114, NM(112), SITE(102901), nullptr, uint32_t(0)); })); Value{t165112}; }); invoke(t165115, NM(59), SITE(102902), nullptr, uint32_t(0)); }); ({ const Value t165117[] = {Value(function(w11259, "", 1, {lane3_70707, us_70714, ahead3_70709}, 2))}; invoke(t165116, NM(70), SITE(102903), t165117, uint32_t(1)); }); })); Value beside8_70719 = Value(function(w11261, "beside8", 1, {len3_70708, l_70715, self}, 2));
for (Walk t165118(docks_70717); t165118.next();) { Value q2_70733 = t165118.now();
{
Box* x_70734 = box(f11260(q2_70733, i_70711));
for (Walk t165119(l_70715); t165119.next();) { const Value t165120 = listOf(t165119.now()); Value s2_70735 = element(t165120, 0.0); Value n3_70736 = element(t165120, 1.0); Value t165121 = element(t165120, 2.0); if (t165121.undef()) t165121 = Value(0.0); Value in__70737 = t165121;
if (less(s2_70735, x_70734->v, 1)) {
(void)(x_70734->v = Value(({ Value t165125 = x_70734->v; Jmin(num(t165125), ({ double t165124 = (num(s2_70735) - (num(add(n3_70736, len3_70708)) / 2.0)); (t165124 - ({ double t165123 = G.KEEP6_2002; Jmax(Jmax(t165123, num(add(({ const Value t165122[] = {len3_70708}; call(G.need_2027, undefined, t165122, uint32_t(1)); }), Value(0.15)))), num(in__70737)); })); })); })));
}
}
if (truthy(({ const Value t165137 = ({ const Value t165132 = ({ const Value t165129 = ({ const bool t165127 = (({ Value t165126 = f11260(q2_70733, i_70711); (num(t165126) - num(x_70734->v)); }) < 1.6); !t165127 ? Value(t165127) : f11257(x_70734->v, l_70715, len3_70708, lane3_70707, rest5_70713); }); !truthy(t165129) ? t165129 : Value(((!equal(lane3_70707, TX(1561)) || rest5_70713) || !truthy(({ const Value t165128[] = {x_70734->v}; call(beside8_70719, undefined, t165128, uint32_t(1)); })))); }); !truthy(t165132) ? t165132 : ({ const bool t165131 = (!equal(lane3_70707, TX(11858)) || rest5_70713); t165131 ? Value(t165131) : ({ const Value t165130[] = {x_70734->v, len3_70708, get(i_70711, NM(103), SITE(102904)), get(self, NM(985), SITE(102905))}; call(G.opens_2028, undefined, t165130, uint32_t(4)); }); }); }); !truthy(t165137) ? t165137 : ({ const Value t165136 = ({ const Value t165133 = ahead3_70709; truthy(t165133) ? t165133 : Value(rest5_70713); }); truthy(t165136) ? t165136 : Value(!truthy(({ const Value t165134 = l_70715; ({ const Value t165135[] = {Value(function(w11264, "", 1, {Value(reinterpret_cast<uint64_t>(x_70734), 0)}, 2))}; invoke(t165134, NM(73), SITE(102906), t165135, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1759), {q2_70733, x_70734->v});
}
}
}
return null;
}
// function 62928
Value w11264(const Call& c) { (void)c;   Box* x_70734 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t165173 = listOf(c[0]); Value s2_70738 = element(t165173, 0.0); 
return Value(less(s2_70738, x_70734->v, 0));
}
// function 66300
Value w11347(const Call& c) { (void)c;     Value q2_71048 = c[0]; 
return Value(({ const bool t166472 = true; set(q2_71048, NM(1135), Value(t166472), SITE(104096)); t166472; }));
}
// function 68448
Value w11424(const Call& c) { (void)c;   const Value S44_71253 = c.fn->held_()[0];  Value g_71270 = c[0]; 
return ({ const Value t167979 = S44_71253; ({ const Value t167980[] = {g_71270}; invoke(t167979, NM(453), SITE(105175), t167980, uint32_t(1)); }); });
}
// function 68663
Value w11447(const Call& c) { (void)c;   const Value S44_71326 = c.fn->held_()[0];  Value a2_71331 = c[0]; Value i_71332 = c[1]; 
return ({ const Value t168432 = a2_71331; ({ const Value t168433[] = {Value(({ double t168434 = (num(get(S44_71326, NM(7), SITE(105495))) - 1.6); (t168434 + (num(i_71332) * 0.75)); })), ({ Value t168435 = get(S44_71326, NM(493), SITE(105496)); add(t168435, Value((0.05 * double(i32(num(i_71332)) & i32(1.0))))); })}; invoke(t168432, NM(1127), SITE(105497), t168433, uint32_t(2)); }); });
}
// prop 69822
Value w11503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71542 = c[0]; Value t169159 = c[1]; if (t169159.undef()) t169159 = get(self, NM(7), SITE(106095)); Value x_71543 = t169159; Value t169160 = c[2]; if (t169160.undef()) t169160 = get(self, NM(493), SITE(106096)); Value z_71544 = t169160; Value t169161 = c[3]; if (t169161.undef()) t169161 = Value(object()); Value o_71545 = t169161; 
return ({ const Value t169162 = self; ({ const Value t169163[] = {({ Obj* t169164 = object(2); t169164->put(NM(1143), kind3_71542); copyInto(t169164, o_71545); Value{t169164}; }), x_71543, z_71544}; invoke(t169162, NM(716), SITE(106097), t169163, uint32_t(3)); }); });
}
// dash 69907
Value w11525(const Call& c) { (void)c; Value self = c.self;  const Value g_71570 = c.fn->held_()[0]; const Value L5_71571 = c.fn->held_()[1];   
(void)({ const bool t169259 = false; set(g_71570, NM(761), Value(t169259), SITE(106179)); t169259; });
(void)({ const Value t169260 = get(g_71570, NM(174), SITE(106180)); set(g_71570, NM(101), t169260, SITE(106181)); t169260; });
(void)({ const bool t169261 = true; set(g_71570, NM(1155), Value(t169261), SITE(106182)); t169261; });
(void)({ const Value t169262 = L5_71571; ({ const Value t169263[] = {TX(5029), Value((-10.0)), self}; invoke(t169262, NM(1113), SITE(106183), t169263, uint32_t(3)); }); });
return undefined;
}
// trip 70133
Value w11545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71670 = c[0]; 
if (truthy(({ const Value t169648 = ({ const Value t169644 = get(self, NM(1891), SITE(106569)); truthy(t169644) ? t169644 : Value(!truthy(get(self, NM(1062), SITE(106570)))); }); truthy(t169648) ? t169648 : Value(!equal(({ Value t169646; t169646 = ({ const Value t169647 = get(self, NM(1136), SITE(106571)); if (t169647.none()) goto L169645; get(t169647, NM(83), SITE(106572)); }); L169645: t169646; }), TX(55))); }))) {
return Value(false);
}
Value S44_71671 = ({ const Value t169650 = ({ const Value t169649[] = {self, made(SHAPE(1796), {TX(1083), Value((-1.0)), Value(true)}), made(SHAPE(287), {get(get(self, NM(1062), SITE(106573)), NM(7), SITE(106574)), get(get(self, NM(1062), SITE(106575)), NM(493), SITE(106576))})}; construct(G.Scene_2204, t169649, uint32_t(3)); }); set(self, NM(1891), t169650, SITE(106577)); t169650; });
(void)({ const Value t169651 = kind3_71670; set(S44_71671, NM(83), t169651, SITE(106578)); t169651; });
(void)({ const Value t169652 = self; ({ const Value t169653[] = {S44_71671, ({ const Value t169654[] = {S44_71671, kind3_71670}; call(G.trip2_7484, undefined, t169654, uint32_t(2)); })}; invoke(t169652, NM(617), SITE(106579), t169653, uint32_t(2)); }); });
return Value(true);
}
// all 70164
Value w11551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_71684 = Value(array());
for (Walk t169688(get(self, NM(3145), SITE(106619))); t169688.next();) { Value S44_71685 = t169688.now();
(void)({ const Value t169689 = l_71684; ({ Arr* t169690 = array(1); spread(t169690, get(S44_71685, NM(117), SITE(106620))); const Value t169690r = invoke(t169689, NM(2), SITE(106621), t169690->a, uint32_t(t169690->n)); keep(t169690); t169690r; }); });
}
if (truthy(get(self, NM(3147), SITE(106622)))) {
(void)({ const Value t169691 = l_71684; ({ Arr* t169692 = array(1); spread(t169692, get(get(self, NM(3147), SITE(106623)), NM(117), SITE(106624))); const Value t169692r = invoke(t169691, NM(2), SITE(106625), t169692->a, uint32_t(t169692->n)); keep(t169692); t169692r; }); });
}
return l_71684;
}
// function 70476
Value w11626(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71920 = c.fn->held_()[0]; const Value k_71921 = c.fn->held_()[1];  Value q2_71923 = c[0]; 
Value o_71924 = ({ const Value t170295[] = {q2_71923}; call(G.hx4_2195, undefined, t170295, uint32_t(1)); }); Value d_71925 = ({ const Value t170296 = K2_71920; ({ const Value t170297[] = {({ const Value t170298 = get(K2_71920, NM(207), SITE(107181)); ({ const Value t170299[] = {o_71924}; invoke(t170298, NM(193), SITE(107182), t170299, uint32_t(1)); }); }), get(get(K2_71920, NM(207), SITE(107183)), NM(104), SITE(107184)), Value((0.25 * num(get(get(K2_71920, NM(207), SITE(107185)), NM(65), SITE(107186)))))}; invoke(t170296, NM(556), SITE(107187), t170297, uint32_t(3)); }); });
return ({ const Value t170300 = K2_71920; ({ const Value t170301[] = {(truthy(k_71921) ? ({ const Value t170302 = K2_71920; ({ const Value t170303[] = {d_71925, listed({Value((num(element(o_71924, 0.0)) * 0.7)), Value((num(element(o_71924, 1.0)) * 0.63)), Value((num(element(o_71924, 2.0)) * 0.52))}), Value(({ double t170304 = (0.8 * num(k_71921)); (t170304 * num(get(get(K2_71920, NM(207), SITE(107188)), NM(65), SITE(107189)))); }))}; invoke(t170302, NM(556), SITE(107190), t170303, uint32_t(3)); }); }) : d_71925)}; invoke(t170300, NM(555), SITE(107191), t170301, uint32_t(1)); }); });
}
// wheel3 70589
Value w11641(const Call& c) { (void)c;     Value P15_71972 = c[0]; Value t_71973 = c[1]; Value x_71974 = c[2]; Value r4_71975 = c[3]; Value t170377 = c[4]; if (t170377.undef()) t170377 = TX(892); Value col_71976 = t170377; 
(void)({ const Value t170378 = P15_71972; ({ const Value t170379[] = {x_71974, r4_71975, r4_71975, ({ const Value t170380[] = {col_71976}; call(t_71973, undefined, t170380, uint32_t(1)); })}; invoke(t170378, NM(349), SITE(107240), t170379, uint32_t(4)); }); });
(void)({ const Value t170381 = P15_71972; ({ const Value t170382[] = {x_71974, r4_71975, Value((num(r4_71975) * 0.55)), ({ const Value t170383[] = {TX(520)}; call(t_71973, undefined, t170383, uint32_t(1)); }), Value(false)}; invoke(t170381, NM(349), SITE(107241), t170382, uint32_t(5)); }); });
return undefined;
}
// balls 70750
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72243 = c[0]; Value a2_72244 = c[1]; Value x_72245 = c[2]; Value y_72246 = c[3]; Value m3_72247 = c[4]; Value t_72248 = c[5]; 
Value P15_72249 = ({ const Value t170675[] = {K2_72243, a2_72244, x_72245, y_72246, m3_72247}; call(G.pen2_2212, undefined, t170675, uint32_t(5)); });
{ double i_72250 = 0.0;
for (; (i_72250 < 9.0); (i_72250 = (i_72250 + 1.0))) {
(void)({ const Value t170677 = P15_72249; ({ const Value t170678[] = {Value(({ double t170681 = (Jmod((i_72250 * 0.37), 1.0) - 0.5); (t170681 + (({ Value t170680 = ({ const Value t170679[] = {Value((num(get(a2_72244, NM(174), SITE(107361))) / 2.0))}; call(G.clamp7_2194, undefined, t170679, uint32_t(1)); }); (num(t170680) * (i_72250 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t170683 = ({ const Value t170682[] = {Value(0.0), Value((0.5 - num(get(a2_72244, NM(174), SITE(107362)))))}; call(G.max9_2189, undefined, t170682, uint32_t(2)); }); (num(t170683) * i_72250); }) * 0.1))), Value(0.05), ({ const Value t170684[] = {({ Value t170685 = listed({TX(863), TX(887), TX(895)}); element(t170685, Jmod(i_72250, 3.0)); })}; call(t_72248, undefined, t170684, uint32_t(1)); }), Value(false)}; invoke(t170677, NM(349), SITE(107363), t170678, uint32_t(5)); }); });
} }
return undefined;
}
// h4 72190
Value f11742(double e2_72683, double j_72684, Value w_72671, Value p_72670) { Globals& G = *now_; if (missing(j_72684)) j_72684 = 0.0; 
return ({ const Value t171833[] = {get(w_72671, NM(492), SITE(108187)), Value((1950.0 + e2_72683)), get(p_72670, NM(126), SITE(108188)), Value(j_72684)}; call(G.hash_268, undefined, t171833, uint32_t(4)); });
}
// function 72308
Value w11752(const Call& c) { (void)c;     Value q2_72767 = c[0]; 
return get(q2_72767, NM(477), SITE(108373));
}
// wipe2 73413
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73443 = c[0]; 
(void)(G.held2_2286 = Value(({ Value t172933 = G.held2_2286; (num(t172933) - num(({ const Value t172932[] = {q2_73443}; call(G.size_2288, undefined, t172932, uint32_t(1)); }))); })));
(void)({ Value t172936 = get(q2_73443, NM(907), SITE(108492)); ({ const double t172935 = ({ const double t172934 = 0.0; set(get(q2_73443, NM(907), SITE(108490)), NM(42), Value(t172934), SITE(108491)); t172934; }); set(t172936, NM(29), Value(t172935), SITE(108493)); t172935; }); });
return undefined;
}
// bin 75811
Value w12030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74069 = c[0]; Value e_74070 = c[1]; Value c2_74071 = c[2]; Value P15_74072 = c[3]; Value t_74073 = c[4]; 
(void)({ const Value t175075 = c2_74071; ({ const Value t175076[] = {Value(0.0), Value(0.45)}; invoke(t175075, NM(187), SITE(110529), t175076, uint32_t(2)); }); });
(void)({ const Value t175077 = c2_74071; ({ const Value t175078[] = {Value(({ double t175079 = ((-num(t_74073)) * 3.4); (t175079 * Jsign(num(get(e_74070, NM(3208), SITE(110530))))); }))}; invoke(t175077, NM(279), SITE(110531), t175078, uint32_t(1)); }); });
(void)({ const Value t175080 = self; ({ const Value t175081[] = {c2_74071, ({ const Value t175082[] = {({ Value t175083 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t175083, double(i32((num(get(e_74070, NM(1197), SITE(110532))) * 4.0)) | i32(0.0))); })}; call(P15_74072, undefined, t175082, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_74073) * 8.0)))))}; invoke(t175080, NM(3213), SITE(110533), t175081, uint32_t(4)); }); });
return undefined;
}
// herd 76284
Value w12062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74221 = c[0]; 
Value q2_74222 = ({ const Value t175785 = get(self, NM(806), SITE(111027)); truthy(t175785) ? t175785 : ({ const Value t175783 = self; ({ const Value t175784[] = {o_74221}; invoke(t175783, NM(777), SITE(111028), t175784, uint32_t(1)); }); }); });
return made(SHAPE(1862), {({ const Value t175786[] = {Value(({ Value t175790 = ({ const Value t175787[] = {get(q2_74222, NM(268), SITE(111029)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t175787, uint32_t(3)); }); Jmax(num(t175790), (0.9 * num(({ const Value t175788[] = {({ Value t175789 = get(q2_74222, NM(489), SITE(111030)); add(t175789, get(q2_74222, NM(561), SITE(111031))); }), Value(0.35), Value(0.75)}; call(G.ease_267, undefined, t175788, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t175786, uint32_t(1)); }), Value((less(get(o_74221, NM(578), SITE(111032)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// some2 76894
double f12120(Value X_74637, Value world_74593) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t176731[] = {get(world_74593, NM(492), SITE(111867)), Value(2116.0), Value(Jround(num(X_74637)))}; call(G.hash_268, undefined, t176731, uint32_t(3)); }))));
}
Value w12120(const Call& c) { (void)c; const Value world_74593 = c.fn->held_()[0]; return Value(f12120(c[0], world_74593)); }
// sign 77103
Value w12135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74848 = c[0]; Value X_74849 = c[1]; 
const Value t177052 = K2_74848; needObject(t177052); Value c2_74850 = get(t177052, NM(186), SITE(112159)); Value css12_74851 = get(t177052, NM(555), SITE(112160)); Value PX_74852 = get(t177052, NM(592), SITE(112161)); Value PY_74853 = get(t177052, NM(593), SITE(112162)); Value world_74854 = get(t177052, NM(500), SITE(112163)); Value f3_74855 = get(t177052, NM(116), SITE(112164)); Value dz_74856 = get(t177052, NM(587), SITE(112165)); Value L5_74857 = get(t177052, NM(207), SITE(112166)); Value WHITE36_74858 = get(t177052, NM(1225), SITE(112167)); Value BLACK23_74859 = get(t177052, NM(1226), SITE(112168)); double z_74860 = 26.6; double m3_74861 = (num(f3_74855) / num(add(Value(z_74860), dz_74856))); Value x_74862 = ({ const Value t177053[] = {X_74849, Value(z_74860)}; call(PX_74852, undefined, t177053, uint32_t(2)); }); Value y_74863 = ({ const Value t177054[] = {({ const Value t177055 = world_74854; ({ const Value t177056[] = {X_74849}; invoke(t177055, NM(42), SITE(112169), t177056, uint32_t(1)); }); }), Value(z_74860)}; call(PY_74853, undefined, t177054, uint32_t(2)); });
if ((less(x_74862, Value((num(get(get(K2_74848, NM(476), SITE(112170)), NM(7), SITE(112171))) - 30.0)), 0) || less(x_74862, add(get(K2_74848, NM(595), SITE(112172)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t177058 = ({ const Value t177057[] = {get(K2_74848, NM(49), SITE(112173)), Value(0.9)}; call(css12_74851, undefined, t177057, uint32_t(2)); }); set(c2_74850, NM(289), t177058, SITE(112174)); t177058; });
(void)({ const double t177059 = 1.5; set(c2_74850, NM(290), Value(t177059), SITE(112175)); t177059; });
(void)({ const Value t177060 = c2_74850; invoke(t177060, NM(119), SITE(112176), nullptr, uint32_t(0)); });
(void)({ const Value t177061 = c2_74850; ({ const Value t177062[] = {x_74862, y_74863}; invoke(t177061, NM(326), SITE(112177), t177062, uint32_t(2)); }); });
(void)({ const Value t177063 = c2_74850; ({ const Value t177064[] = {x_74862, Value((num(y_74863) - (1.3 * m3_74861)))}; invoke(t177063, NM(276), SITE(112178), t177064, uint32_t(2)); }); });
(void)({ const Value t177065 = c2_74850; invoke(t177065, NM(291), SITE(112179), nullptr, uint32_t(0)); });
double r4_74864 = (0.62 * m3_74861); double Y_74865 = (num(y_74863) - (1.75 * m3_74861)); double lum2_74866 = (0.45 + (0.55 * ({ Value t177066 = get(L5_74857, NM(576), SITE(112180)); Jmax(num(t177066), (truthy(get(K2_74848, NM(197), SITE(112181))) ? 0.7 : 0.0)); })));
(void)({ const Value t177067 = TX(225); set(c2_74850, NM(303), t177067, SITE(112182)); t177067; });
(void)({ const Value t177068 = c2_74850; invoke(t177068, NM(119), SITE(112183), nullptr, uint32_t(0)); });
{ double i_74867 = 0.0;
for (; (i_74867 < 3.0); (i_74867 = (i_74867 + 1.0))) {
{
double a2_74868 = (((-M_PI) / 2.0) + (({ double t177070 = i_74867; (t177070 * G.TAU28_2389); }) / 3.0));
(void)({ const Value t177071 = c2_74850; const Value t177072 = element(t177071, (truthy(i_74867) ? TX(257) : TX(258))); ({ const Value t177073[] = {add(x_74862, Value((std::cos(a2_74868) * r4_74864))), Value((Y_74865 + (std::sin(a2_74868) * r4_74864)))}; call(t177072, t177071, t177073, uint32_t(2)); }); });
}
} }
(void)({ const Value t177074 = c2_74850; invoke(t177074, NM(277), SITE(112184), nullptr, uint32_t(0)); });
(void)({ const Value t177076 = ({ const Value t177075[] = {listed({Value((238.0 * lum2_74866)), Value((238.0 * lum2_74866)), Value((232.0 * lum2_74866))})}; call(css12_74851, undefined, t177075, uint32_t(1)); }); set(c2_74850, NM(27), t177076, SITE(112185)); t177076; });
(void)({ const Value t177077 = c2_74850; invoke(t177077, NM(204), SITE(112186), nullptr, uint32_t(0)); });
(void)({ const Value t177079 = ({ const Value t177078[] = {listed({Value((206.0 * lum2_74866)), Value((44.0 * lum2_74866)), Value((38.0 * lum2_74866))})}; call(css12_74851, undefined, t177078, uint32_t(1)); }); set(c2_74850, NM(289), t177079, SITE(112187)); t177079; });
(void)({ const double t177080 = (0.15 * m3_74861); set(c2_74850, NM(290), Value(t177080), SITE(112188)); t177080; });
(void)({ const Value t177081 = c2_74850; invoke(t177081, NM(291), SITE(112189), nullptr, uint32_t(0)); });
(void)({ const Value t177083 = ({ const Value t177082[] = {BLACK23_74859, Value(0.9)}; call(css12_74851, undefined, t177082, uint32_t(2)); }); set(c2_74850, NM(289), t177083, SITE(112190)); t177083; });
(void)({ const double t177084 = Jmax(1.0, (0.07 * m3_74861)); set(c2_74850, NM(290), Value(t177084), SITE(112191)); t177084; });
(void)({ const Value t177085 = c2_74850; invoke(t177085, NM(119), SITE(112192), nullptr, uint32_t(0)); });
for (Walk t177086(listed({Value(0.02), Value(0.2)})); t177086.next();) { Value e_74869 = t177086.now();
{
(void)({ const Value t177087 = c2_74850; ({ const Value t177088[] = {Value((num(x_74862) - (r4_74864 * 0.42))), Value((Y_74865 + (r4_74864 * num(e_74869))))}; invoke(t177087, NM(326), SITE(112193), t177088, uint32_t(2)); }); });
(void)({ const Value t177089 = c2_74850; ({ const Value t177090[] = {Value((num(x_74862) - (r4_74864 * 0.2))), Value((Y_74865 + (r4_74864 * (num(e_74869) - 0.14)))), x_74862, Value((Y_74865 + (r4_74864 * num(e_74869))))}; invoke(t177089, NM(327), SITE(112194), t177090, uint32_t(4)); }); });
(void)({ const Value t177091 = c2_74850; ({ const Value t177092[] = {add(x_74862, Value((r4_74864 * 0.2))), Value((Y_74865 + (r4_74864 * num(add(e_74869, Value(0.14)))))), add(x_74862, Value((r4_74864 * 0.42))), Value((Y_74865 + (r4_74864 * num(e_74869))))}; invoke(t177091, NM(327), SITE(112195), t177092, uint32_t(4)); }); });
}
}
(void)({ const Value t177093 = c2_74850; invoke(t177093, NM(291), SITE(112196), nullptr, uint32_t(0)); });
return undefined;
}
// more 77240
Value w12145(const Call& c) { (void)c;   const Value box11_74965 = c.fn->held_()[0]; const Value f3_74966 = c.fn->held_()[1]; const double E2_74971 = num(c.fn->held_()[2]);  Value z_74986 = c[0]; 
return Value(({ double t177291 = ({ double t177289 = f12141(z_74986, box11_74965, E2_74971, f3_74966); (t177289 * f12142(z_74986, box11_74965, E2_74971, f3_74966)); }); (t177291 / ({ double t177290 = (((num(get(box11_74965, NM(4), SITE(112402))) * num(z_74986)) / num(f3_74966)) + 6.0); (t177290 * (((num(get(box11_74965, NM(140), SITE(112403))) * num(z_74986)) / num(f3_74966)) + 4.0)); })); }));
}
// blown 78553
Value w12286(const Call& c) { (void)c;     Value p_75733 = c[0]; Value G22_75734 = c[1]; Value t178902 = c[2]; if (t178902.undef()) t178902 = Value(0.0); Value pitch_75735 = t178902; Value t178903 = c[3]; if (t178903.undef()) t178903 = Value(0.0); Value j_75736 = t178903; Value t178904 = c[4]; if (t178904.undef()) t178904 = Value(object()); Value o_75737 = t178904; 
return ({ const Value t178905 = p_75733; ({ const Value t178906[] = {Value(0.0), get(G22_75734, NM(61), SITE(113385)), Value(function(w12287, "", 1, {G22_75734, j_75736, o_75737}, 2)), pitch_75735}; invoke(t178905, NM(664), SITE(113386), t178906, uint32_t(4)); }); });
}
// function 78746
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value m3_75833 = c[0]; 
(void)(G.W3_2494 = m3_75833);
return m3_75833;
}
// ease6 79329
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value x_75940 = c[0]; Value a2_75941 = c[1]; Value b_75942 = c[2]; 
(void)(x_75940 = ({ const Value t179255[] = {Value(({ double t179256 = (num(x_75940) - num(a2_75941)); (t179256 / (num(b_75942) - num(a2_75941))); }))}; call(G.clamp10_2523, undefined, t179255, uint32_t(1)); }));
return Value(({ double t179258 = ({ Value t179257 = x_75940; (num(t179257) * num(x_75940)); }); (t179258 * (3.0 - (2.0 * num(x_75940)))); }));
}
// stone 79582
Value w12373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76154 = c[0]; 
const Value t179739 = K2_76154; needObject(t179739); Value L5_76155 = get(t179739, NM(207), SITE(113898)); Value mixc18_76156 = get(t179739, NM(556), SITE(113899));
return ({ const Value t179740[] = {({ const Value t179741[] = {({ const Value t179742 = L5_76155; ({ const Value t179743[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t179742, NM(193), SITE(113900), t179743, uint32_t(1)); }); }), get(L5_76155, NM(104), SITE(113901)), Value((0.15 * num(get(L5_76155, NM(65), SITE(113902)))))}; call(mixc18_76156, undefined, t179741, uint32_t(3)); }), get(L5_76155, NM(579), SITE(113903)), Value(0.3)}; call(mixc18_76156, undefined, t179740, uint32_t(3)); });
}
// spiky 81686
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value x_76825 = c[0]; Value y_76826 = c[1]; Value r4_76827 = c[2]; Value s2_76828 = c[3]; Value t181037 = c[4]; if (t181037.undef()) t181037 = Value(9.0); Value n3_76829 = t181037; 
Value l_76830 = Value(array());
{ double i_76831 = 0.0;
for (; ({ double t181039 = i_76831; (t181039 < (num(n3_76829) * 2.0)); }); (i_76831 = (i_76831 + 1.0))) {
{
double a2_76832 = ((i_76831 / num(n3_76829)) * M_PI); double q2_76833 = (truthy(double(i32(i_76831) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t181040[] = {s2_76828, Value(i_76831)}; call(G.hash_268, undefined, t181040, uint32_t(2)); })))));
(void)({ const Value t181041 = l_76830; ({ const Value t181042[] = {listed({add(x_76825, Value(((std::cos(a2_76832) * num(r4_76827)) * q2_76833))), add(y_76826, Value(((std::sin(a2_76832) * num(r4_76827)) * q2_76833)))})}; invoke(t181041, NM(2), SITE(114739), t181042, uint32_t(1)); }); });
}
} }
return l_76830;
}
// terrace2 87649
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77567 = c[0]; Value l_77568 = c[1]; Value T6_77569 = c[2]; 
for (Walk t182939(l_77568); t182939.next();) { Value p_77570 = t182939.now();
{
Value h4_77571 = Value(function(w12596, "h4", 1, {T6_77569, p_77570}, 2)); Value P15_77572 = f477(K2_77567, made(SHAPE(88), {get(p_77570, NM(7), SITE(115862)), add(get(p_77570, NM(8), SITE(115863)), Value(1.0)), get(T6_77569, NM(302), SITE(115864)), ({ const Value t182940[] = {K2_77567, get(T6_77569, NM(493), SITE(115865))}; call(G.matAt2_2716, undefined, t182940, uint32_t(2)); }), get(T6_77569, NM(190), SITE(115866)), h4_77571}), undefined);
if (less(f12596(Value(1.0), T6_77569, p_77570), Value(0.17), 0)) {
{
{ double e_77575 = 0.0;
for (; (e_77575 < 3.0); (e_77575 = (e_77575 + 1.0))) {
(void)({ const Value t182942 = P15_77572; ({ const Value t182943[] = {Value(((-4.0) + (e_77575 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f12596(Value((20.0 + e_77575)), T6_77569, p_77570))))), (less(f12596(Value(2.0), T6_77569, p_77570), Value(0.7), 0) ? TX(537) : TX(225)), Value(double(i32(num(({ double t182944 = e_77575; add(Value(t182944), get(p_77570, NM(495), SITE(115867))); }))) & i32(7.0)))}; invoke(t182942, NM(574), SITE(115868), t182943, uint32_t(5)); }); });
} }
continue;
}
}
double w_77573 = (9.5 + (4.5 * num(f12596(Value(3.0), T6_77569, p_77570))));
(void)({ double t182949 = ({ Value t182945 = get(p_77570, NM(7), SITE(115869)); (num(t182945) - ((w_77573 / 2.0) * num(get(T6_77569, NM(302), SITE(115870))))); }); Value t182950 = add(get(p_77570, NM(8), SITE(115871)), Value(1.0)); Value t182951 = get(T6_77569, NM(302), SITE(115872)); f583(K2_77567, Value(t182949), t182950, t182951, made(SHAPE(1541), {Value(w_77573), Value((1.0 + double(i32((num(f12596(Value(4.0), T6_77569, p_77570)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t182947 = ({ double t182946 = (num(get(T6_77569, NM(127), SITE(115873))) * 13.0); (t182946 + (num(get(p_77570, NM(495), SITE(115874))) * 5.0)); }); add(Value(t182947), get(T6_77569, NM(493), SITE(115875))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f12596(Value(5.0), T6_77569, p_77570), Value(0.74), 0)), ({ const Value t182948[] = {K2_77567, get(T6_77569, NM(493), SITE(115876))}; call(G.matAt2_2716, undefined, t182948, uint32_t(2)); }), get(T6_77569, NM(190), SITE(115877))})); });
if (less(f12596(Value(6.0), T6_77569, p_77570), Value(0.4), 0)) {
(void)({ const Value t182952 = P15_77572; ({ const Value t182953[] = {Value(((w_77573 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f12596(Value(7.0), T6_77569, p_77570))))), TX(537), Value(double(i32(num(get(p_77570, NM(495), SITE(115878)))) & i32(7.0)))}; invoke(t182952, NM(574), SITE(115879), t182953, uint32_t(5)); }); });
}
}
}
return undefined;
}
// hex6 87767
Value w12616(const Call& c) { (void)c;     Value s2_77663 = c[0]; 
return ({ const Value t183173 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t183174[] = {Value(function(w12617, "", 1, {s2_77663}, 2))}; invoke(t183173, NM(16), SITE(116018), t183174, uint32_t(1)); }); });
}
// function 87767
Value w12617(const Call& c) { (void)c;   const Value s2_77663 = c.fn->held_()[0];  Value i_77664 = c[0]; 
return ({ const Value t183175[] = {({ const Value t183176 = s2_77663; ({ const Value t183177[] = {i_77664, add(i_77664, Value(2.0))}; invoke(t183176, NM(74), SITE(116020), t183177, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(116019)), undefined, t183175, uint32_t(2)); });
}
// species 88464
Value w12707(const Call& c) { (void)c;     Value r4_78050 = c[0]; 
return (less(r4_78050, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78050, Value(0.85), 0) ? listed({TX(12450), Value(9.0), Value(16.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// function 88881
Value w12744(const Call& c) { Globals& G = *now_; (void)c;   const double t_78194 = num(c.fn->held_()[0]);  Value e_78197 = c[0]; 
double u_78198 = (t_78194 + ((num(e_78197) * G.TAU8_1155) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_78198) * 0.75))), Value((1.5 - (std::sin(u_78198) * 0.75)))}), listed({Value((3.0 + (std::cos(u_78198) * 0.75))), Value((1.5 + (std::sin(u_78198) * 0.75)))})});
}
// share4 92886
Value w13085(const Call& c) { (void)c;     Value K2_79784 = c[0]; Value k_79785 = c[1]; 
return Value(function(w13086, "", 1, {K2_79784, k_79785}, 2));
}
// function 93740
Value w13153(const Call& c) { (void)c;     Value v_80149 = c[0]; 
return Value((num(v_80149) * 0.93));
}
// y 94551
Value f13226(double a2_80615) { Globals& G = *now_; 
return ((a2_80615 < 0.0) ? ({ const Value t190328[] = {Value(0.0), Value(36.0), ({ const Value t190329[] = {Value(a2_80615), Value((-66.0)), Value(0.0)}; call(G.ease_267, undefined, t190329, uint32_t(3)); })}; call(G.mix3_265, undefined, t190328, uint32_t(3)); }) : ({ const Value t190330[] = {Value(38.0), Value(0.0), ({ const Value t190331[] = {Value(a2_80615), Value(24.0), Value(86.0)}; call(G.ease_267, undefined, t190331, uint32_t(3)); })}; call(G.mix3_265, undefined, t190330, uint32_t(3)); }));
}
// car2 94945
Value w13277(const Call& c) { (void)c;     Value P15_80908 = c[0]; Value a2_80909 = c[1]; Value len3_80910 = c[2]; Value q2_80911 = c[3]; Value t191028 = c[4]; if (t191028.undef()) t191028 = Value(1.45); Value top3_80912 = t191028; Value t191029 = c[5]; if (t191029.undef()) t191029 = Value(object()); Value o_80913 = t191029; 
(void)({ const Value t191030 = P15_80908; ({ const Value t191031[] = {listed({listed({Value((num(a2_80909) - (num(len3_80910) / 2.0))), Value(0.35)}), listed({Value((num(a2_80909) - (num(len3_80910) / 2.0))), Value(0.85)}), listed({Value(((num(a2_80909) - (num(len3_80910) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_80909) - (num(len3_80910) * 0.33))), Value(1.02)}), listed({Value((num(a2_80909) - (num(len3_80910) * 0.24))), top3_80912}), listed({add(a2_80909, Value((num(len3_80910) * num(({ const Value t191032 = get(o_80913, NM(282), SITE(120799)); truthy(t191032) ? t191032 : Value(0.16); }))))), top3_80912}), listed({add(a2_80909, Value((num(len3_80910) * num(add(({ const Value t191033 = get(o_80913, NM(282), SITE(120800)); truthy(t191033) ? t191033 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_80909, Value((num(len3_80910) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_80909, Value((num(len3_80910) / 2.0))), Value(0.7)}), listed({add(a2_80909, Value((num(len3_80910) / 2.0))), Value(0.35)})}), q2_80911}; invoke(t191030, NM(562), SITE(120801), t191031, uint32_t(2)); }); });
(void)({ const Value t191034 = P15_80908; ({ const Value t191035[] = {listed({listed({Value((num(a2_80909) - (num(len3_80910) * 0.3))), Value(1.02)}), listed({Value((num(a2_80909) - (num(len3_80910) * 0.225))), Value((num(top3_80912) - 0.1))}), listed({add(a2_80909, Value((num(len3_80910) * (num(({ const Value t191036 = get(o_80913, NM(282), SITE(120802)); truthy(t191036) ? t191036 : Value(0.16); })) - 0.01)))), Value((num(top3_80912) - 0.1))}), listed({add(a2_80909, Value((num(len3_80910) * num(add(({ const Value t191037 = get(o_80913, NM(282), SITE(120803)); truthy(t191037) ? t191037 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t191034, NM(562), SITE(120804), t191035, uint32_t(2)); }); });
for (Walk t191038(listed({Value((((-num(len3_80910)) / 2.0) + 0.85)), Value(((num(len3_80910) / 2.0) - 0.95))})); t191038.next();) { Value b_80914 = t191038.now();
{
(void)({ const Value t191039 = P15_80908; ({ const Value t191040[] = {add(a2_80909, b_80914), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191039, NM(349), SITE(120805), t191040, uint32_t(4)); }); });
(void)({ const Value t191041 = P15_80908; ({ const Value t191042[] = {add(a2_80909, b_80914), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t191041, NM(349), SITE(120806), t191042, uint32_t(5)); }); });
}
}
(void)({ const Value t191043 = P15_80908; ({ const Value t191044[] = {add(a2_80909, Value((num(len3_80910) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191043, NM(133), SITE(120807), t191044, uint32_t(4)); }); });
(void)({ const Value t191045 = P15_80908; ({ const Value t191046[] = {Value((num(a2_80909) - (num(len3_80910) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191045, NM(133), SITE(120808), t191046, uint32_t(4)); }); });
return undefined;
}
// cranes 95923
Value w13388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81510 = c[0]; Value q2_81511 = c[1]; Value T6_81512 = c[2]; 
Value doy_81513 = ({ const Value t192514[] = {K2_81510}; call(G.doyOf_1165, undefined, t192514, uint32_t(1)); }); double n3_81514 = ((less(doy_81513, Value(260.0), 1) || less(doy_81513, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_81515 = 0.0;
for (; (e_81515 < n3_81514); (e_81515 = (e_81515 + 1.0))) {
{
Value X_81516 = ({ Value t192519 = ({ Value t192516 = get(q2_81511, NM(103), SITE(121718)); add(t192516, Value(((e_81515 - (n3_81514 / 2.0)) * 3.0))); }); add(t192519, Value((2.0 * num(({ const Value t192517 = T6_81512; ({ const Value t192518[] = {Value(e_81515)}; invoke(t192517, NM(61), SITE(121719), t192518, uint32_t(1)); }); }))))); }); const Value t192522 = listOf(({ const Value t192520 = T6_81512; ({ const Value t192521[] = {X_81516}; invoke(t192520, NM(81), SITE(121720), t192521, uint32_t(1)); }); })); Value x_81517 = element(t192522, 0.0); Value y_81518 = element(t192522, 1.0); Value P15_81519 = ({ Value t192526 = ({ Obj* t192523 = object(3); copyInto(t192523, T6_81512); t192523->put(NM(7), x_81517); t192523->put(NM(8), y_81518); Value{t192523}; }); f477(K2_81510, t192526, made(SHAPE(272), {Value((less(({ const Value t192524 = T6_81512; ({ const Value t192525[] = {Value((e_81515 + 20.0))}; invoke(t192524, NM(61), SITE(121721), t192525, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_81520 = ((std::sin(({ double t192527 = (num(get(K2_81510, NM(502), SITE(121722))) * 0.3); (t192527 + (e_81515 * 2.2)); })) > 0.2) && !(e_81515 == 1.0));
(void)({ const Value t192528 = P15_81519; ({ const Value t192529[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t192528, NM(210), SITE(121723), t192529, uint32_t(3)); }); });
(void)({ const Value t192530 = P15_81519; ({ const Value t192531[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t192530, NM(564), SITE(121724), t192531, uint32_t(5)); }); });
(void)({ const Value t192532 = P15_81519; ({ const Value t192533[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t192532, NM(562), SITE(121725), t192533, uint32_t(2)); }); });
if (eat_81520) {
{
(void)({ const Value t192534 = P15_81519; ({ const Value t192535[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t192534, NM(210), SITE(121726), t192535, uint32_t(3)); }); });
(void)({ const Value t192536 = P15_81519; ({ const Value t192537[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t192536, NM(349), SITE(121727), t192537, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t192538 = P15_81519; ({ const Value t192539[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t192538, NM(210), SITE(121728), t192539, uint32_t(3)); }); });
(void)({ const Value t192540 = P15_81519; ({ const Value t192541[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t192540, NM(349), SITE(121729), t192541, uint32_t(5)); }); });
(void)({ const Value t192542 = P15_81519; ({ const Value t192543[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t192542, NM(210), SITE(121730), t192543, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// h4 97517
Value f13511(double n4_82241, Value s2_82235) { Globals& G = *now_; 
return ({ const Value t194232[] = {s2_82235, Value(n4_82241)}; call(G.hash_268, undefined, t194232, uint32_t(2)); });
}
// bare3 97629
Value w13527(const Call& c) { (void)c;     Value l_82363 = c[0]; 
(void)({ const bool t194347 = true; set(l_82363, NM(294), Value(t194347), SITE(122738)); t194347; });
return l_82363;
}
// function 98771
Value w13708(const Call& c) { (void)c;   const Value K2_83121 = c.fn->held_()[0]; const Value i_83122 = c.fn->held_()[1];   
{ double j_83125 = 0.0;
for (; (j_83125 < 3.0); (j_83125 = (j_83125 + 1.0))) {
(void)({ const Value t196249 = K2_83121; ({ const Value t196250[] = {TX(13038), Value(({ double t196251 = (num(get(i_83122, NM(103), SITE(123919))) - 3.0); (t196251 + (j_83125 * 2.8)); })), Value((num(get(i_83122, NM(493), SITE(123920))) - 1.0)), made(SHAPE(2035), {Value((truthy(double(i32(j_83125) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196252 = get(K2_83121, NM(502), SITE(123921)); add(t196252, Value(j_83125)); })})}; invoke(t196249, NM(1152), SITE(123922), t196250, uint32_t(4)); }); });
} }
return undefined;
}
// tuft3 99989
Value w13807(const Call& c) { (void)c;     Value S44_83645 = c[0]; Value x_83646 = c[1]; Value y_83647 = c[2]; 
return ({ const Value t197894 = get(S44_83645, NM(876), SITE(125031)); ({ const Value t197895[] = {listed({listed({Value((num(x_83646) - 0.16)), y_83647}), listed({Value((num(x_83646) - 0.3)), add(y_83647, Value(0.3))}), listed({Value((num(x_83646) - 0.08)), add(y_83647, Value(0.22))}), listed({x_83646, add(y_83647, Value(0.42))}), listed({add(x_83646, Value(0.1)), add(y_83647, Value(0.22))}), listed({add(x_83646, Value(0.3)), add(y_83647, Value(0.3))}), listed({add(x_83646, Value(0.16)), y_83647})}), ({ const Value t197896 = S44_83645; ({ const Value t197897[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t197896, NM(559), SITE(125032), t197897, uint32_t(1)); }); }), Value(false)}; invoke(t197894, NM(562), SITE(125033), t197895, uint32_t(3)); }); });
}
// tomatoes 99992
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83648 = c[0]; 
const Value t197898 = S44_83648; needObject(t197898); Value P15_83649 = get(t197898, NM(876), SITE(125034)); Value mat5_83650 = get(t197898, NM(559), SITE(125035));
if (less(({ const Value t197899 = S44_83648; ({ const Value t197900[] = {Value(1.0)}; invoke(t197899, NM(61), SITE(125036), t197900, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197901[] = {S44_83648, Value(0.0), Value(3.8), Value(2.05), ({ const Value t197902 = S44_83648; ({ const Value t197903[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t197902, NM(1128), SITE(125037), t197903, uint32_t(2)); }); })}; call(G.tarp_7667, undefined, t197901, uint32_t(5)); });
} else {
(void)({ const Value t197904[] = {S44_83648, Value(0.1), ({ const Value t197905 = S44_83648; ({ const Value t197906[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t197905, NM(1128), SITE(125038), t197906, uint32_t(2)); }); }), made(SHAPE(2068), {G.WHITE13_3135})}; call(G.sunshade_7668, undefined, t197904, uint32_t(4)); });
}
(void)({ const Value t197907[] = {S44_83648, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_3143, undefined, t197907, uint32_t(4)); });
(void)({ const Value t197908 = S44_83648; ({ const Value t197909[] = {Value(function(w13809, "", 0, {S44_83648}, 2))}; invoke(t197908, NM(233), SITE(125039), t197909, uint32_t(1)); }); });
(void)({ const Value t197910[] = {S44_83648, Value(0.3)}; call(G.seller_3152, undefined, t197910, uint32_t(2)); });
(void)({ const Value t197911[] = {S44_83648, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_3153, undefined, t197911, uint32_t(2)); });
(void)({ const Value t197912 = S44_83648; ({ const Value t197913[] = {Value(0.0), Value(1.9)}; invoke(t197912, NM(1664), SITE(125040), t197913, uint32_t(2)); }); });
return undefined;
}
// function 100883
Value w13948(const Call& c) { (void)c;     const Value t199147 = listOf(c[0]); Value x_84190 = element(t199147, 0.0); Value y_84191 = element(t199147, 1.0); 
return glue({TX(89), Value((num(x_84190) - 0.17)), TX(67), Value((num(y_84191) - 0.62)), TX(1826), Value((num(y_84191) - 0.24)), TX(393), x_84190, TX(67), Value((num(y_84191) - 0.1)), TX(67), add(x_84190, Value(0.17)), TX(67), Value((num(y_84191) - 0.24)), TX(1826), Value((num(y_84191) - 0.62)), TX(13110), add(x_84190, Value(0.12)), TX(67), y_84191, TX(13111), add(x_84190, Value(0.12)), TX(67), add(y_84191, Value(0.01)), TX(4006)});
}
// function 102330
Value w14015(const Call& c) { (void)c;   const Value h4_84816 = c.fn->held_()[0];  Value e_84819 = c[0]; 
return ({ const Value t201015[] = {({ const Value t201016 = h4_84816; ({ const Value t201017[] = {e_84819, add(e_84819, Value(2.0))}; invoke(t201016, NM(74), SITE(126858), t201017, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(126857)), undefined, t201015, uint32_t(2)); });
}
// function 102395
Value w14021(const Call& c) { (void)c;     Value a2_84868 = c[0]; 
return listed({listed({a2_84868, Value(0.0)}), listed({a2_84868, Value(2.3)})});
}
// function 104084
Value w14109(const Call& c) { (void)c;     Value __85523 = c[0]; Value e_85524 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_85524) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_85524) * 1.36))), Value(7.9)})});
}
// bunch 104848
Value f14175(double a2_86090, double b_86091, double e_86092, Value q2_86085, Value P15_86087, Value f3_86088, Value T6_86086) { Globals& G = *now_; 
Value l_86093 = Value(array());
{ double k_86094 = 0.0;
for (; (k_86094 < 11.0); (k_86094 = (k_86094 + 1.0))) {
{
double g_86095 = ({ double t204719 = (k_86094 / 11.0); (t204719 * G.TAU42_3249); }); double R6_86096 = ({ double t204721 = (truthy(double(i32(k_86094) & i32(1.0))) ? 0.25 : 0.2); (t204721 * (1.0 + (0.2 * num(({ const Value t204720[] = {get(q2_86085, NM(495), SITE(129240)), Value(e_86092), Value(k_86094)}; call(G.hash_268, undefined, t204720, uint32_t(3)); }))))); });
(void)({ const Value t204722 = l_86093; ({ const Value t204723[] = {listed({Value((a2_86090 + ((std::cos(g_86095) * R6_86096) * 1.1))), Value((b_86091 + (std::sin(g_86095) * R6_86096)))})}; invoke(t204722, NM(2), SITE(129241), t204723, uint32_t(1)); }); });
}
} }
(void)({ const Value t204724 = P15_86087; ({ const Value t204725[] = {l_86093, ({ const Value t204726[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_86092, 3.0))}; call(f3_86088, undefined, t204726, uint32_t(1)); }), Value(less(get(T6_86086, NM(302), SITE(129242)), Value(6.0), 1))}; invoke(t204724, NM(562), SITE(129243), t204725, uint32_t(3)); }); });
return undefined;
}
// B4 104963
Value w14185(const Call& c) { (void)c;     Value w_86180 = c[0]; Value d_86181 = c[1]; Value h4_86182 = c[2]; Value m3_86183 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_86180, d_86181, h4_86182}), m3_86183});
}
// u 105581
double f14220(double y_86366) { 
return (2.7 - (0.06 * y_86366));
}
// desertwell 105962
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86650 = c[0]; Value i_86651 = c[1]; Value T6_86652 = c[2]; 
Value P15_86653 = ({ const Value t206200[] = {K2_86650, T6_86652, ({ const Value t206201[] = {T6_86652}; call(G.flip2_3293, undefined, t206201, uint32_t(1)); })}; call(G.P02_3290, undefined, t206200, uint32_t(3)); }); Value wood5_86654 = ({ const Value t206202 = T6_86652; ({ const Value t206203[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t206202, NM(559), SITE(130047), t206203, uint32_t(1)); }); }); double u_86655 = (0.5 + (0.5 * std::sin((num(get(K2_86650, NM(502), SITE(130048))) * 0.22))));
(void)({ const Value t206204 = P15_86653; ({ const Value t206205[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t206206 = T6_86652; ({ const Value t206207[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t206206, NM(559), SITE(130049), t206207, uint32_t(1)); }); })}; invoke(t206204, NM(747), SITE(130050), t206205, uint32_t(2)); }); });
(void)({ const Value t206208 = P15_86653; ({ const Value t206209[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood5_86654, Value(Jmax(1.4, (0.2 * num(get(T6_86652, NM(302), SITE(130051))))))}; invoke(t206208, NM(210), SITE(130052), t206209, uint32_t(3)); }); });
(void)({ const Value t206210 = P15_86653; ({ const Value t206211[] = {Value(0.0), Value(3.0), Value(0.36), wood5_86654}; invoke(t206210, NM(349), SITE(130053), t206211, uint32_t(4)); }); });
(void)({ const Value t206212 = P15_86653; ({ const Value t206213[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_86655))), Value(0.9)})})}), get(T6_86652, NM(49), SITE(130054)), Value(0.9)}; invoke(t206212, NM(210), SITE(130055), t206213, uint32_t(3)); }); });
(void)({ const Value t206214 = K2_86650; ({ const Value t206215[] = {TX(13050), ({ Value t206216 = get(i_86651, NM(103), SITE(130056)); add(t206216, Value((num(get(P15_86653, NM(370), SITE(130057))) * (8.0 + (8.0 * u_86655))))); }), get(i_86651, NM(493), SITE(130058)), made(SHAPE(481), {((std::cos((num(get(K2_86650, NM(502), SITE(130061))) * 0.22)) > 0.0) ? get(P15_86653, NM(370), SITE(130059)) : Value((-num(get(P15_86653, NM(370), SITE(130060)))))), Value(((num(get(K2_86650, NM(502), SITE(130062))) * 0.22) * 4.0)), TX(13189), get(K2_86650, NM(502), SITE(130063))})}; invoke(t206214, NM(1152), SITE(130064), t206215, uint32_t(4)); }); });
(void)({ Value t206218 = ({ Value t206217 = get(i_86651, NM(103), SITE(130065)); add(t206217, Value((num(get(P15_86653, NM(370), SITE(130066))) * (6.6 + (8.0 * u_86655))))); }); double t206219 = (num(get(i_86651, NM(493), SITE(130067))) - 0.4); Value t206220 = get(i_86651, NM(492), SITE(130068)); Value t206221 = get(P15_86653, NM(370), SITE(130069)); f3254(K2_86650, t206218, Value(t206219), t206220, t206221, Value((num(get(K2_86650, NM(502), SITE(130070))) * 2.0))); });
(void)({ double t206223 = ({ Value t206222 = get(i_86651, NM(103), SITE(130071)); (num(t206222) - (num(get(P15_86653, NM(370), SITE(130072))) * 2.8)); }); double t206224 = (num(get(i_86651, NM(493), SITE(130073))) - 0.4); Value t206225 = add(get(i_86651, NM(492), SITE(130074)), Value(1.0)); f3254(K2_86650, Value(t206223), Value(t206224), t206225, get(P15_86653, NM(370), SITE(130075)), undefined); });
(void)({ const Value t206226 = P15_86653; ({ const Value t206227[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t206228 = T6_86652; ({ const Value t206229[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t206228, NM(559), SITE(130076), t206229, uint32_t(1)); }); })}; invoke(t206226, NM(476), SITE(130077), t206227, uint32_t(5)); }); });
{ double e_86656 = 0.0;
for (; (e_86656 < 4.0); (e_86656 = (e_86656 + 1.0))) {
(void)({ const Value t206231 = K2_86650; ({ const Value t206232[] = {TX(2167), Value(({ Value t206234 = get(i_86651, NM(103), SITE(130078)); (num(t206234) - ({ Value t206233 = get(P15_86653, NM(370), SITE(130079)); (num(t206233) * (8.0 + (e_86656 * 4.4))); })); })), add(get(i_86651, NM(493), SITE(130080)), Value(0.5)), made(SHAPE(2100), {(truthy(Jmod(e_86656, 3.0)) ? get(P15_86653, NM(370), SITE(130081)) : Value((-num(get(P15_86653, NM(370), SITE(130082)))))), Value(((e_86656 == 1.0) ? 1.0 : 0.1)), ({ Value t206235 = listed({TX(13190), TX(13191), TX(13192), TX(13193)}); element(t206235, e_86656); }), ({ Value t206236 = get(K2_86650, NM(502), SITE(130083)); add(t206236, Value(e_86656)); }), Value((0.92 + (0.1 * e_86656)))})}; invoke(t206231, NM(1152), SITE(130084), t206232, uint32_t(4)); }); });
} }
(void)({ Value t206238 = ({ Value t206237 = get(i_86651, NM(103), SITE(130085)); add(t206237, Value((num(get(P15_86653, NM(370), SITE(130086))) * 21.0))); }); Value t206239 = add(get(i_86651, NM(493), SITE(130087)), Value(1.0)); f2979(K2_86650, TX(2228), t206238, t206239, Value(5.0), Value(3.0), get(T6_86652, NM(559), SITE(130088)), undefined, undefined); });
return undefined;
}
// goattree 106303
Value w14295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86891 = c[0]; Value q2_86892 = c[1]; Value T6_86893 = c[2]; 
Value f3_86894 = get(T6_86893, NM(204), SITE(130546)); double h4_86895 = 5.4; Value P15_86896 = ({ const Value t206975[] = {K2_86891, get(T6_86893, NM(7), SITE(130547)), get(T6_86893, NM(8), SITE(130548)), get(T6_86893, NM(302), SITE(130549)), get(T6_86893, NM(190), SITE(130550))}; call(G.pen5_3174, undefined, t206975, uint32_t(5)); });
(void)({ const Value t206976 = T6_86893; ({ const Value t206977[] = {get(T6_86893, NM(7), SITE(130551)), get(T6_86893, NM(8), SITE(130552)), Value(3.0)}; invoke(t206976, NM(239), SITE(130553), t206977, uint32_t(3)); }); });
(void)({ Value t206978 = get(q2_86892, NM(103), SITE(130554)); Value t206979 = get(q2_86892, NM(493), SITE(130555)); Value t206980 = get(q2_86892, NM(495), SITE(130556)); Value t206981 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2979(K2_86891, TX(13072), t206978, t206979, Value((h4_86895 * 1.15)), t206980, f3_86894, t206981, get(T6_86893, NM(8), SITE(130557))); });
(void)({ const Value t206982 = P15_86896; ({ const Value t206983[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t206984[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_86894, undefined, t206984, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T6_86893, NM(302), SITE(130558))))))}; invoke(t206982, NM(210), SITE(130559), t206983, uint32_t(3)); }); });

const Value t206985 = K2_86891; needObject(t206985); Value c2_86898 = get(t206985, NM(186), SITE(130560));
(void)({ const Value t206986 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t206987[] = {Value(function(w14297, "", 2, {c2_86898, T6_86893, K2_86891, q2_86892}, 2))}; invoke(t206986, NM(21), SITE(130561), t206987, uint32_t(1)); }); });
(void)f14296(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K2_86891, q2_86892);
(void)({ const Value t206988 = K2_86891; ({ const Value t206989[] = {add(get(q2_86892, NM(103), SITE(130562)), Value(4.0)), get(q2_86892, NM(493), SITE(130563)), ({ Obj* t206990 = object(4); copyInto(t206990, ({ const Value t206991 = K2_86891; ({ const Value t206992[] = {get(q2_86892, NM(495), SITE(130564))}; invoke(t206991, NM(631), SITE(130565), t206992, uint32_t(1)); }); })); t206990->put(NM(361), TX(1320)); t206990->put(NM(801), TX(2171)); t206990->put(NM(370), Value((-1.0))); Value{t206990}; })}; invoke(t206988, NM(505), SITE(130566), t206989, uint32_t(3)); }); });
return undefined;
}
// green3 106474
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value d_87022 = c[0]; 
return (less(d_87022, Value(105.0), 0) ? Value(1.0) : (less(d_87022, Value(170.0), 0) ? Value((1.0 - num(({ const Value t207320[] = {d_87022, Value(105.0), Value(170.0)}; call(G.ease_267, undefined, t207320, uint32_t(3)); })))) : ({ const Value t207321[] = {d_87022, Value(322.0), Value(362.0)}; call(G.ease_267, undefined, t207321, uint32_t(3)); })));
}
// function 107967
Value w14409(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87271 = c.fn->held_()[0]; const Value P15_87272 = c.fn->held_()[1]; const Value mat5_87273 = c.fn->held_()[2]; const Value r4_87274 = c.fn->held_()[3];   
{ double e_87275 = 0.0;
for (; (e_87275 < 7.0); (e_87275 = (e_87275 + 1.0))) {
{
double x_87276 = ((-1.8) + (e_87275 * 0.6)); double h4_87277 = (0.34 + (0.3 * double(i32(e_87275) & i32(1.0)))); Value q2_87278 = ({ Value t207788 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t207788, Jmod(double(i32(num(({ double t207787 = e_87275; add(Value(t207787), get(S44_87271, NM(495), SITE(131014))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t207789 = P15_87272; ({ const Value t207790[] = {listed({listed({Value((x_87276 - 0.17)), Value((h4_87277 - 0.34))}), listed({Value((x_87276 - 0.22)), Value(h4_87277)}), listed({Value((x_87276 + 0.22)), Value(h4_87277)}), listed({Value((x_87276 + 0.17)), Value((h4_87277 - 0.34))})}), ({ const Value t207791[] = {({ Value t207793 = G.PLASTIC_3137; element(t207793, Jmod(double(i32(num(({ double t207792 = e_87275; add(Value(t207792), get(S44_87271, NM(495), SITE(131015))); }))) & i32(31.0)), 6.0)); })}; call(mat5_87273, undefined, t207791, uint32_t(1)); })}; invoke(t207789, NM(562), SITE(131016), t207790, uint32_t(2)); }); });
(void)({ const Value t207794 = P15_87272; ({ const Value t207795[] = {({ const Value t207796[] = {Value(({ double t207797 = (e_87275 * 3.0); (t207797 + double(i32(num(get(S44_87271, NM(495), SITE(131017)))) & i32(255.0))); })), Value(x_87276), Value((h4_87277 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t207796, uint32_t(7)); }), ({ const Value t207798[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_87273, undefined, t207798, uint32_t(1)); }), Value(false)}; invoke(t207794, NM(562), SITE(131018), t207795, uint32_t(3)); }); });
{ double k_87279 = 0.0;
for (; (k_87279 < 6.0); (k_87279 = (k_87279 + 1.0))) {
(void)({ const Value t207800 = P15_87272; ({ const Value t207801[] = {Value(((x_87276 - 0.2) + (0.4 * num(({ const Value t207802[] = {Value(({ double t207803 = (20.0 + (e_87275 * 6.0)); (t207803 + k_87279); }))}; call(r4_87274, undefined, t207802, uint32_t(1)); }))))), Value(((h4_87277 + 0.18) + (0.28 * num(({ const Value t207804[] = {Value(({ double t207805 = (21.0 + (e_87275 * 5.0)); (t207805 + k_87279); }))}; call(r4_87274, undefined, t207804, uint32_t(1)); }))))), Value(0.085), ({ const Value t207806[] = {q2_87278}; call(mat5_87273, undefined, t207806, uint32_t(1)); }), Value(false)}; invoke(t207800, NM(349), SITE(131019), t207801, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// deep2 108298
Value w14463(const Call& c) { (void)c;     Value d_87493 = c[0]; Value z_87494 = c[1]; 
return Value(((-num(d_87493)) - (Jmin(num(z_87494), 6000.0) * 0.07)));
}
// condo 109688
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87733 = c[0]; Value i_87734 = c[1]; Value T6_87735 = c[2]; 
const Value t208638 = T6_87735; needObject(t208638); Value r4_87736 = get(t208638, NM(61), SITE(131468)); Value P15_87737 = ({ const Value t208639[] = {K2_87733, i_87734, T6_87735}; call(G.begin_3421, undefined, t208639, uint32_t(3)); }); Value mat5_87738 = ({ const Value t208640[] = {K2_87733}; call(G.near6_3171, undefined, t208640, uint32_t(1)); }); double fl_87739 = (7.0 + double(i32((num(({ const Value t208641[] = {Value(1.0)}; call(r4_87736, undefined, t208641, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H7_87740 = 3.2; double w_87741 = (24.0 + (12.0 * num(({ const Value t208642[] = {Value(2.0)}; call(r4_87736, undefined, t208642, uint32_t(1)); })))); Value wall6_87742 = ({ const Value t208643[] = {({ Value t208645 = G.PASTEL_3414; element(t208645, double(i32((num(({ const Value t208644[] = {Value(3.0)}; call(r4_87736, undefined, t208644, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_87738, undefined, t208643, uint32_t(1)); }); Value band7_87743 = ({ const Value t208646[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_87738, undefined, t208646, uint32_t(1)); }); double top3_87744 = (4.0 + (fl_87739 * H7_87740)); double a2_87745 = ((-w_87741) / 2.0);
(void)({ const Value t208647 = P15_87737; ({ const Value t208648[] = {Value(a2_87745), Value(0.0), Value(w_87741), Value(top3_87744), wall6_87742}; invoke(t208647, NM(476), SITE(131469), t208648, uint32_t(5)); }); });
(void)({ const Value t208649 = P15_87737; ({ const Value t208650[] = {Value((a2_87745 - 1.0)), Value(0.0), Value((w_87741 + 2.0)), Value(3.6), ({ const Value t208651[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_87738, undefined, t208651, uint32_t(1)); })}; invoke(t208649, NM(476), SITE(131470), t208650, uint32_t(5)); }); });
(void)({ const Value t208652 = P15_87737; ({ const Value t208653[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t208654 = K2_87733; ({ const Value t208655[] = {({ const Value t208656 = K2_87733; ({ const Value t208657[] = {({ const Value t208658 = get(K2_87733, NM(207), SITE(131471)); ({ const Value t208659[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t208658, NM(193), SITE(131472), t208659, uint32_t(1)); }); }), G.WARM18_3411, Value((0.75 * num(get(get(K2_87733, NM(207), SITE(131473)), NM(65), SITE(131474)))))}; invoke(t208656, NM(556), SITE(131475), t208657, uint32_t(3)); }); })}; invoke(t208654, NM(555), SITE(131476), t208655, uint32_t(1)); }); })}; invoke(t208652, NM(476), SITE(131477), t208653, uint32_t(5)); }); });
{ double e_87746 = 0.0;
for (; (e_87746 < fl_87739); (e_87746 = (e_87746 + 1.0))) {
{
double y_87747 = (4.0 + (e_87746 * H7_87740));
{ double q2_87748 = 0.0;
for (; (q2_87748 < 4.0); (q2_87748 = (q2_87748 + 1.0))) {
{
double x_87749 = ((a2_87745 + 1.0) + ((q2_87748 * (w_87741 - 2.0)) / 4.0)); double W9_87750 = (((w_87741 - 2.0) / 4.0) - 1.0);
(void)({ const Value t208662 = P15_87737; ({ const Value t208663[] = {Value(x_87749), Value((y_87747 + 0.1)), Value(W9_87750), Value(2.3), ({ const Value t208664[] = {K2_87733, ({ const Value t208665[] = {get(i_87734, NM(492), SITE(131478)), Value(e_87746), Value(q2_87748)}; call(G.hash_268, undefined, t208665, uint32_t(3)); })}; call(G.pane7_3173, undefined, t208664, uint32_t(2)); }), Value(false)}; invoke(t208662, NM(476), SITE(131479), t208663, uint32_t(6)); }); });
}
} }
(void)({ const Value t208666 = P15_87737; ({ const Value t208667[] = {Value((a2_87745 - 0.8)), Value((y_87747 - 0.16)), Value((w_87741 + 1.6)), Value(0.3), band7_87743}; invoke(t208666, NM(476), SITE(131480), t208667, uint32_t(5)); }); });
if (less(get(P15_87737, NM(302), SITE(131481)), Value(3.0), 1)) {
(void)({ const Value t208668 = P15_87737; ({ const Value t208669[] = {listed({listed({listed({Value((a2_87745 - 0.7)), Value((y_87747 + 0.9))}), listed({Value(((a2_87745 + w_87741) + 0.7)), Value((y_87747 + 0.9))})})}), ({ const Value t208670 = K2_87733; ({ const Value t208671[] = {get(K2_87733, NM(49), SITE(131482)), Value(0.5)}; invoke(t208670, NM(555), SITE(131483), t208671, uint32_t(2)); }); }), Value(0.7)}; invoke(t208668, NM(210), SITE(131484), t208669, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t208672 = P15_87737; ({ const Value t208673[] = {Value((a2_87745 + (w_87741 * 0.3))), Value(top3_87744), Value((w_87741 * 0.4)), Value(3.4), wall6_87742}; invoke(t208672, NM(476), SITE(131485), t208673, uint32_t(5)); }); });
(void)({ const Value t208674 = P15_87737; ({ const Value t208675[] = {Value((a2_87745 - 0.5)), Value((top3_87744 - 0.1)), Value((w_87741 + 1.0)), Value(0.7), band7_87743}; invoke(t208674, NM(476), SITE(131486), t208675, uint32_t(5)); }); });
if (less(({ const Value t208676[] = {Value(4.0)}; call(r4_87736, undefined, t208676, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t208677[] = {K2_87733, P15_87737, ({ Value t208678 = listed({TX(13332), TX(13333), TX(13334), TX(13335)}); element(t208678, Jmod(num(get(i_87734, NM(492), SITE(131487))), 4.0)); }), Value(0.0), Value((top3_87744 + 1.0)), Value(1.5), ({ const Value t208679 = K2_87733; ({ const Value t208680[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t208682 = G.NEON3_3169; element(t208682, ({ Value t208681 = G.TUBES_3416; element(t208681, Jmod(num(get(i_87734, NM(492), SITE(131488))), 7.0)); })); }), get(get(K2_87733, NM(207), SITE(131489)), NM(65), SITE(131490))}; invoke(t208679, NM(556), SITE(131491), t208680, uint32_t(3)); }); })}; call(G.neonText2_3177, undefined, t208677, uint32_t(7)); });
}
(void)({ const Value t208683[] = {K2_87733, P15_87737, listed({listed({Value(a2_87745), Value((top3_87744 + 0.6))}), listed({Value((a2_87745 + w_87741)), Value((top3_87744 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3234, undefined, t208683, uint32_t(4)); });
for (Walk t208684(listed({listed({Value((a2_87745 - 5.0)), Value(9.0)}), listed({Value((a2_87745 - 2.4)), Value(7.4)}), listed({Value(((a2_87745 + w_87741) + 3.0)), Value(8.6)})})); t208684.next();) { const Value t208685 = listOf(t208684.now()); Value x_87751 = element(t208685, 0.0); Value h4_87752 = element(t208685, 1.0);
(void)({ double t208687 = double(i32(num(add(get(i_87734, NM(492), SITE(131492)), x_87751))) | i32(0.0)); f3283(K2_87733, P15_87737, x_87751, h4_87752, Value(t208687), ({ const Value t208686[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_87738, undefined, t208686, uint32_t(1)); }), undefined); });
}
return undefined;
}
// turtlenest 110700
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88447 = c[0]; Value q2_88448 = c[1]; Value T6_88449 = c[2]; 
Value P15_88450 = ({ const Value t211018[] = {K2_88447, T6_88449}; call(G.small6_3422, undefined, t211018, uint32_t(2)); });
for (Walk t211019(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t211019.next();) { Value a2_88451 = t211019.now();
(void)({ const Value t211020 = P15_88450; ({ const Value t211021[] = {listed({listed({listed({a2_88451, Value(0.0)}), listed({a2_88451, Value(1.1)})})}), ({ const Value t211022 = T6_88449; ({ const Value t211023[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t211022, NM(204), SITE(132869), t211023, uint32_t(1)); }); }), Value(1.4)}; invoke(t211020, NM(210), SITE(132870), t211021, uint32_t(3)); }); });
}
(void)({ const Value t211024 = P15_88450; ({ const Value t211025[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t211026 = T6_88449; ({ const Value t211027[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t211026, NM(204), SITE(132871), t211027, uint32_t(1)); }); }), Value(1.2)}; invoke(t211024, NM(210), SITE(132872), t211025, uint32_t(3)); }); });
(void)({ const Value t211028 = P15_88450; ({ const Value t211029[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t211030 = T6_88449; ({ const Value t211031[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t211030, NM(204), SITE(132873), t211031, uint32_t(1)); }); })}; invoke(t211028, NM(476), SITE(132874), t211029, uint32_t(5)); }); });
(void)({ const Value t211032 = P15_88450; ({ const Value t211033[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t211034 = T6_88449; ({ const Value t211035[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211034, NM(204), SITE(132875), t211035, uint32_t(1)); }); }), Value(false)}; invoke(t211032, NM(349), SITE(132876), t211033, uint32_t(5)); }); });
(void)({ const Value t211036 = P15_88450; ({ const Value t211037[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t211038 = T6_88449; ({ const Value t211039[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211038, NM(204), SITE(132877), t211039, uint32_t(1)); }); }), Value(false)}; invoke(t211036, NM(349), SITE(132878), t211037, uint32_t(5)); }); });
(void)({ const Value t211040 = P15_88450; ({ const Value t211041[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t211042 = T6_88449; ({ const Value t211043[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211042, NM(204), SITE(132879), t211043, uint32_t(1)); }); }), Value(1.2)}; invoke(t211040, NM(210), SITE(132880), t211041, uint32_t(3)); }); });
return undefined;
}
// evac 110926
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88625 = c[0]; Value q2_88626 = c[1]; Value T6_88627 = c[2]; 
Value P15_88628 = ({ const Value t211520[] = {K2_88625, T6_88627}; call(G.small6_3422, undefined, t211520, uint32_t(2)); }); const Value t211521 = K2_88625; needObject(t211521); Value c2_88629 = get(t211521, NM(186), SITE(133223));
(void)({ const Value t211522 = P15_88628; ({ const Value t211523[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t211524 = T6_88627; ({ const Value t211525[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t211524, NM(204), SITE(133224), t211525, uint32_t(1)); }); }), Value(1.7)}; invoke(t211522, NM(210), SITE(133225), t211523, uint32_t(3)); }); });
(void)({ const Value t211526 = P15_88628; ({ const Value t211527[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t211528 = T6_88627; ({ const Value t211529[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t211528, NM(204), SITE(133226), t211529, uint32_t(1)); }); })}; invoke(t211526, NM(476), SITE(133227), t211527, uint32_t(5)); }); });
(void)({ const Value t211530 = c2_88629; invoke(t211530, NM(119), SITE(133228), nullptr, uint32_t(0)); });
(void)({ const Value t211531 = c2_88629; ({ const Value t211532[] = {({ const Value t211533 = P15_88628; ({ const Value t211534[] = {Value(0.0)}; invoke(t211533, NM(477), SITE(133229), t211534, uint32_t(1)); }); }), ({ const Value t211535 = P15_88628; ({ const Value t211536[] = {Value(2.75)}; invoke(t211535, NM(560), SITE(133230), t211536, uint32_t(1)); }); }), Value((0.34 * num(get(P15_88628, NM(302), SITE(133231))))), Value(0.0), Value(G.TAU44_3409)}; invoke(t211531, NM(275), SITE(133232), t211532, uint32_t(5)); }); });
(void)({ const Value t211539 = ({ const Value t211537 = K2_88625; ({ const Value t211538[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211537, NM(555), SITE(133233), t211538, uint32_t(2)); }); }); set(c2_88629, NM(289), t211539, SITE(133234)); t211539; });
(void)({ const double t211540 = Jmax(1.0, (0.09 * num(get(P15_88628, NM(302), SITE(133235))))); set(c2_88629, NM(290), Value(t211540), SITE(133236)); t211540; });
(void)({ const Value t211541 = c2_88629; invoke(t211541, NM(291), SITE(133237), nullptr, uint32_t(0)); });
(void)({ const double t211542 = 0.9; set(c2_88629, NM(290), Value(t211542), SITE(133238)); t211542; });
(void)({ const Value t211543 = P15_88628; ({ const Value t211544[] = {TX(13418), Value(0.0), Value(2.1), Value(0.2), ({ const Value t211545 = K2_88625; ({ const Value t211546[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211545, NM(555), SITE(133239), t211546, uint32_t(2)); }); })}; invoke(t211543, NM(39), SITE(133240), t211544, uint32_t(5)); }); });
(void)({ const Value t211547 = P15_88628; ({ const Value t211548[] = {TX(13419), Value(0.0), Value(1.84), Value(0.22), ({ const Value t211549 = K2_88625; ({ const Value t211550[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211549, NM(555), SITE(133241), t211550, uint32_t(2)); }); })}; invoke(t211547, NM(39), SITE(133242), t211548, uint32_t(5)); }); });
return undefined;
}
// axle 113027
Value f14811(Value x_89652, double k_89653, Value P15_89644, double y_89648, Value mat5_89645) { if (missing(k_89653)) k_89653 = 0.46; 
(void)({ const Value t214579 = P15_89644; ({ const Value t214580[] = {x_89652, Value(((y_89648 + k_89653) - 0.1)), Value(k_89653), ({ const Value t214581[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_89645, undefined, t214581, uint32_t(1)); })}; invoke(t214579, NM(349), SITE(134956), t214580, uint32_t(4)); }); });
return undefined;
}
// function 113362
Value w14847(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89868 = c.fn->held_()[0]; const double dir_89873 = num(c.fn->held_()[1]); const Value u_89871 = c.fn->held_()[2]; const Value K2_89867 = c.fn->held_()[3]; const Value T6_89869 = c.fn->held_()[4]; const Value f3_89870 = c.fn->held_()[5];   
{ double e_89874 = 0.0;
for (; (e_89874 < 2.0); (e_89874 = (e_89874 + 1.0))) {
{
Value X_89875 = ({ Value t215319 = get(q2_89868, NM(103), SITE(135360)); add(t215319, Value((dir_89873 * (num(u_89871) - (e_89874 * 7.0))))); }); Value P15_89876 = ({ const Value t215320[] = {K2_89867, T6_89869, X_89875, Value(({ Value t215321 = add(get(q2_89868, NM(493), SITE(135361)), Value(2.0)); (num(t215321) - (e_89874 * 2.0)); })), Value(dir_89873)}; call(G.afloat3_3529, undefined, t215320, uint32_t(5)); }); double s2_89877 = std::sin(({ double t215322 = (num(get(K2_89867, NM(502), SITE(135362))) * 2.0); (t215322 + e_89874); }));
(void)({ const Value t215323 = P15_89876; ({ const Value t215324[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t215325[] = {(truthy(e_89874) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_89870, undefined, t215325, uint32_t(1)); })}; invoke(t215323, NM(747), SITE(135363), t215324, uint32_t(2)); }); });
for (Walk t215326(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t215326.next();) { const Value t215327 = listOf(t215326.now()); Value x_89878 = element(t215327, 0.0); Value k_89879 = element(t215327, 1.0);
{
(void)({ const Value t215328[] = {K2_89867, P15_89876, x_89878, Value(0.2), ({ const Value t215329[] = {({ Value t215331 = G.SHADE_3417; element(t215331, Jmod(double(i32(num(add(({ Value t215330 = get(q2_89868, NM(495), SITE(135364)); add(t215330, Value((e_89874 * 2.0))); }), k_89879))) & i32(1023.0)), 6.0)); })}; call(f3_89870, undefined, t215329, uint32_t(1)); }), ({ const Value t215332[] = {(truthy(k_89879) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_89870, undefined, t215332, uint32_t(1)); })}; call(G.body_3494, undefined, t215328, uint32_t(6)); });
(void)({ const Value t215333 = P15_89876; ({ const Value t215334[] = {listed({listed({listed({add(add(x_89878, Value(0.5)), Value((0.2 * s2_89877))), Value(1.3)}), listed({Value((num(add(x_89878, Value(0.2))) - (0.2 * s2_89877))), Value((-0.1))})})}), ({ const Value t215335[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_89870, undefined, t215335, uint32_t(1)); }), Value(1.3)}; invoke(t215333, NM(210), SITE(135365), t215334, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 113761
Value w14886(const Call& c) { (void)c;   const Value X_90123 = c.fn->held_()[0]; const Value e_90124 = c.fn->held_()[1];  Value q2_90125 = c[0]; 
return Value(((equal(get(q2_90125, NM(83), SITE(135744)), TX(492)) && less(X_90123, add(get(q2_90125, NM(103), SITE(135745)), e_90124), 1)) && less(X_90123, Value((num(get(q2_90125, NM(101), SITE(135746))) - num(e_90124))), 0)));
}
// function 115265
Value w15002(const Call& c) { Globals& G = *now_; (void)c;   const double free4_90402 = num(c.fn->held_()[0]); const Value sum5_90403 = c.fn->held_()[1]; const Value halls_90404 = c.fn->held_()[2]; const Value c2_90391 = c.fn->held_()[3]; Box* x_90405 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_90394 = c.fn->held_()[5];  Value kind3_90413 = c[0]; Value i_90414 = c[1]; 
double len3_90415 = ((free4_90402 * num(get(element(G.HALL_3601, kind3_90413), NM(87), SITE(136100)))) / num(sum5_90403)); Value H7_90416 = element(G.HALL_3601, kind3_90413);
(void)({ const Value t216502 = halls_90404; ({ const Value t216503[] = {made(SHAPE(2139), {({ Value t216504 = get(c2_90391, NM(486), SITE(136101)); add(t216504, x_90405->v); }), add(({ Value t216505 = get(c2_90391, NM(486), SITE(136102)); add(t216505, x_90405->v); }), Value(len3_90415)), kind3_90413, Value(({ Value t216508 = get(H7_90416, NM(227), SITE(136103)); (num(t216508) * num(({ const Value t216506[] = {Value(0.88), Value(1.14), ({ const Value t216507[] = {seed2_90394, Value(7001.0), get(c2_90391, NM(80), SITE(136104)), i_90414}; call(G.hash_268, undefined, t216507, uint32_t(4)); })}; call(G.mix3_265, undefined, t216506, uint32_t(3)); }))); })), get(H7_90416, NM(64), SITE(136105)), Value(std::floor((1000000.0 * num(({ const Value t216509[] = {seed2_90394, Value(7002.0), get(c2_90391, NM(80), SITE(136106)), i_90414}; call(G.hash_268, undefined, t216509, uint32_t(4)); })))))})}; invoke(t216502, NM(2), SITE(136107), t216503, uint32_t(1)); }); });
(void)(x_90405->v = ({ Value t216510 = x_90405->v; add(t216510, Value((len3_90415 + G.WALL4_3600))); }));
return undefined;
}
// r4 115598
Value f15045(double i_90617, Value sd_90611) { Globals& G = *now_; 
return ({ const Value t216867[] = {sd_90611, Value(1.0), Value(i_90617)}; call(G.hash_268, undefined, t216867, uint32_t(3)); });
}
// stack 115673
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90674 = c[0]; Value w_90675 = c[1]; Value h4_90676 = c[2]; Value sd_90677 = c[3]; 
double n3_90678 = Jmax(2.0, Jround((num(h4_90676) / 10.0))); double hh_90679 = (num(h4_90676) / n3_90678);
{ Box* i_90680 = box(Value(0.0));
for (bool t216960 = false;; t216960 = true) { if (t216960) { i_90680 = box(i_90680->v); (i_90680->v = Value((num(i_90680->v) + 1.0)));
 } if (!less(i_90680->v, Value(n3_90678), 0)) break;
{
double W9_90682 = (num(w_90675) * (0.66 + (0.3 * num(f15058(1.0, sd_90677, i_90680))))); double x_90683 = ({ double t216961 = (num(w_90675) - W9_90682); (t216961 * (num(f15058(2.0, sd_90677, i_90680)) - 0.5)); }); Value q2_90684 = ({ Value t216962 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_3631, 4.0)}); element(t216962, double(i32((num(f15058(3.0, sd_90677, i_90680)) * 5.0)) | i32(0.0))); });
(void)({ const Value t216963 = B14_90674; ({ const Value t216964[] = {Value((x_90683 - (W9_90682 / 2.0))), Value((num(i_90680->v) * hh_90679)), Value(W9_90682), Value((hh_90679 - 0.7)), q2_90684}; invoke(t216963, NM(476), SITE(136376), t216964, uint32_t(5)); }); });
(void)({ const Value t216965 = B14_90674; ({ const Value t216966[] = {Value(((x_90683 - (W9_90682 / 2.0)) + 0.7)), Value(((x_90683 + (W9_90682 / 2.0)) - 0.7)), Value(((num(i_90680->v) * hh_90679) + 0.8)), Value(((num(add(i_90680->v, Value(1.0))) * hh_90679) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_90677, i_90680->v), Value(0.66)}; invoke(t216965, NM(1730), SITE(136377), t216966, uint32_t(10)); }); });
if (less(f15058(4.0, sd_90677, i_90680), Value(0.7), 0)) {
(void)({ const Value t216967 = B14_90674; ({ const Value t216968[] = {Value((x_90683 - (W9_90682 / 2.0))), Value(((num(add(i_90680->v, Value(1.0))) * hh_90679) - 0.8)), Value((W9_90682 * (0.4 + (0.6 * num(f15058(5.0, sd_90677, i_90680)))))), Value(1.5), add(sd_90677, i_90680->v)}; invoke(t216967, NM(97), SITE(136378), t216968, uint32_t(5)); }); });
}
if (less(f15058(6.0, sd_90677, i_90680), Value(0.3), 0)) {
(void)({ const Value t216969 = B14_90674; ({ const Value t216970[] = {Value((x_90683 + (W9_90682 * 0.2))), Value(((num(i_90680->v) * hh_90679) + 1.0)), Value((W9_90682 * 0.2)), Value((hh_90679 - 3.0)), ({ const Value t216971 = B14_90674; ({ const Value t216972[] = {G.ROSE_3626, Value(0.5), Value(0.3)}; invoke(t216971, NM(220), SITE(136379), t216972, uint32_t(3)); }); }), Value(0.0)}; invoke(t216969, NM(476), SITE(136380), t216970, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t216973[] = {B14_90674, Value((num(w_90675) * 0.5)), h4_90676, sd_90677}; call(G.roofing_3640, undefined, t216973, uint32_t(4)); });
return undefined;
}
// r4 115939
Value f15091(double i_90901, Value sd_90889, Value s2_90891) { Globals& G = *now_; 
return ({ const Value t217401[] = {add(sd_90889, Value((num(s2_90891) * 7.0))), Value(61.0), Value(i_90901)}; call(G.hash_268, undefined, t217401, uint32_t(3)); });
}
// hoop 116175
Value w15114(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91023 = c[0]; 
(void)({ const Value t217697 = B14_91023; ({ const Value t217698[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t217697, NM(49), SITE(136664), t217698, uint32_t(3)); }); });
(void)({ const Value t217699 = B14_91023; ({ const Value t217700[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE19_3644, Value(0.6)}; invoke(t217699, NM(476), SITE(136665), t217700, uint32_t(6)); }); });
(void)({ const Value t217701 = B14_91023; ({ const Value t217702[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t217701, NM(49), SITE(136666), t217702, uint32_t(3)); }); });
for (Walk t217703(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t217703.next();) { Value x_91024 = t217703.now();
(void)({ const Value t217704 = B14_91023; ({ const Value t217705[] = {listed({listed({x_91024, Value(6.2)}), listed({Value((1.32 + ((num(x_91024) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE19_3644, Value(0.03), Value(0.8)}; invoke(t217704, NM(49), SITE(136667), t217705, uint32_t(4)); }); });
}
(void)({ const Value t217706 = B14_91023; ({ const Value t217707[] = {TX(13587), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t217706, NM(39), SITE(136668), t217707, uint32_t(5)); }); });
return undefined;
}
// football 116438
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91165 = c[0]; 
(void)({ const Value t218091 = E2_91165; ({ const Value t218092[] = {TX(13603), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t218091, NM(716), SITE(136918), t218092, uint32_t(5)); }); });
(void)({ Value t218096 = get(get(E2_91165, NM(1195), SITE(136920)), NM(186), SITE(136921)); ({ const Value t218095 = ({ const Value t218093 = E2_91165; ({ const Value t218094[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t218093, NM(178), SITE(136919), t218094, uint32_t(1)); }); }); set(t218096, NM(289), t218095, SITE(136922)); t218095; }); });
if (less(get(E2_91165, NM(1132), SITE(136923)), Value(0.25), 0)) {
return undefined;
}
double t_91166 = (num(get(E2_91165, NM(174), SITE(136924))) * 0.5); double bx4_91167 = ((6.0 * std::sin((t_91166 * 0.9))) + (1.5 * std::sin((t_91166 * 2.3)))); Value b_91168 = ({ const Value t218097[] = {get(E2_91165, NM(174), SITE(136925)), Value(1.7)}; call(G.flight2_3666, undefined, t218097, uint32_t(2)); });
{ double k_91169 = 0.0;
for (; (k_91169 < 7.0); (k_91169 = (k_91169 + 1.0))) {
{
double T6_91170 = ((t_91166 - 0.25) - (0.13 * k_91169)); Value x_91171 = ((k_91169 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_91166)))) : ({ const Value t218099[] = {Value(({ double t218100 = (((6.0 * std::sin((T6_91170 * 0.9))) + (1.5 * std::sin((T6_91170 * 2.3)))) * (0.6 + (0.1 * k_91169))); (t218100 + ((k_91169 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_264, undefined, t218099, uint32_t(3)); })); double v_91172 = ((((6.0 * 0.9) * 0.5) * std::cos((T6_91170 * 0.9))) + (1.7 * std::cos((T6_91170 * 2.3)))); bool go4_91173 = ((std::fabs(v_91172) > 0.5) && (k_91169 < 6.0));
(void)({ const Value t218101 = E2_91165; ({ const Value t218102[] = {Value((1.0 + k_91169)), x_91171, made(SHAPE(2160), {Value(go4_91173), (go4_91173 ? Value(({ double t218103 = (num(get(E2_91165, NM(174), SITE(136926))) * 5.0); (t218103 + k_91169); })) : ({ 0.0; undefined; })), (go4_91173 ? ({ 0.0; undefined; }) : TX(499)), Value(((k_91169 == 6.0) ? (-1.0) : ((v_91172 > 0.0) ? 1.0 : (-1.0)))), ((k_91169 == 6.0) ? TX(13604) : (truthy(double(i32(k_91169) & i32(1.0))) ? TX(11696) : TX(2319))), (truthy(double(i32(k_91169) & i32(1.0))) ? TX(2318) : TX(12926)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_91169, 3.0) - 1.0) * 1.0))}; invoke(t218101, NM(425), SITE(136927), t218102, uint32_t(5)); }); });
}
} }
(void)({ const Value t218104[] = {E2_91165, Value(bx4_91167), Value((0.12 + (num(get(b_91168, NM(140), SITE(136928))) * 0.5))), G.WHITE19_3644, Value(0.12)}; call(G.ball3_3669, undefined, t218104, uint32_t(5)); });
return undefined;
}
// angler 116515
Value w15159(const Call& c) { (void)c;     Value E2_91206 = c[0]; 
for (Walk t218180(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t218180.next();) { const Value t218181 = listOf(t218180.now()); Value k_91207 = element(t218181, 0.0); Value x_91208 = element(t218181, 1.0);
{
if ((less(({ const Value t218182 = E2_91206; ({ const Value t218183[] = {add(Value(5.0), k_91207)}; invoke(t218182, NM(61), SITE(136989), t218183, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_91206, NM(1132), SITE(136990)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t218184 = get(E2_91206, NM(876), SITE(136991)); ({ const Value t218185[] = {Value((num(x_91208) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218186 = E2_91206; ({ const Value t218187[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218186, NM(178), SITE(136992), t218187, uint32_t(1)); }); }), Value(true)}; invoke(t218184, NM(476), SITE(136993), t218185, uint32_t(6)); }); });
(void)({ const Value t218188 = E2_91206; ({ const Value t218189[] = {k_91207, x_91208, made(SHAPE(2167), {TX(1320), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218188, NM(425), SITE(136994), t218189, uint32_t(3)); }); });
(void)({ const Value t218190 = get(E2_91206, NM(876), SITE(136995)); ({ const Value t218191[] = {listed({listed({listed({add(x_91208, Value(0.35)), Value(1.0)}), listed({add(x_91208, Value(2.4)), Value(2.6)})})}), ({ const Value t218192 = E2_91206; ({ const Value t218193[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t218192, NM(178), SITE(136996), t218193, uint32_t(1)); }); }), Value(1.2)}; invoke(t218190, NM(210), SITE(136997), t218191, uint32_t(3)); }); });
}
}
return undefined;
}
// lampPost 117166
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91340 = c[0]; Value X_91341 = c[1]; Value z_91342 = c[2]; Value o_91343 = c[3]; 
const Value t218430 = K2_91340; needObject(t218430); Value c2_91344 = get(t218430, NM(186), SITE(137163)); Value f3_91345 = get(t218430, NM(116), SITE(137164)); Value dz_91346 = get(t218430, NM(587), SITE(137165)); Value L5_91347 = get(t218430, NM(207), SITE(137166)); double m3_91348 = (num(f3_91345) / num(add(z_91342, dz_91346))); Value x_91349 = ({ const Value t218431 = K2_91340; ({ const Value t218432[] = {X_91341, z_91342}; invoke(t218431, NM(592), SITE(137167), t218432, uint32_t(2)); }); }); Value y_91350 = ({ const Value t218433 = K2_91340; ({ const Value t218434[] = {({ const Value t218435 = get(K2_91340, NM(500), SITE(137168)); ({ const Value t218436[] = {X_91341}; invoke(t218435, NM(42), SITE(137169), t218436, uint32_t(1)); }); }), z_91342}; invoke(t218433, NM(593), SITE(137170), t218434, uint32_t(2)); }); }); Value n3_91351 = ({ const Value t218437[] = {Value((num(get(L5_91347, NM(65), SITE(137171))) * 1.1))}; call(G.clamp4_264, undefined, t218437, uint32_t(1)); }); Value st6_91352 = ({ const Value t218438 = K2_91340; ({ const Value t218439[] = {({ const Value t218440 = K2_91340; ({ const Value t218441[] = {({ const Value t218442 = L5_91347; ({ const Value t218443[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t218442, NM(193), SITE(137172), t218443, uint32_t(1)); }); }), get(L5_91347, NM(104), SITE(137173)), Value(0.2)}; invoke(t218440, NM(556), SITE(137174), t218441, uint32_t(3)); }); })}; invoke(t218438, NM(555), SITE(137175), t218439, uint32_t(1)); }); });
if ((less(x_91349, Value((num(get(get(K2_91340, NM(476), SITE(137176)), NM(7), SITE(137177))) - 90.0)), 0) || less(x_91349, add(get(K2_91340, NM(595), SITE(137178)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t218444 = st6_91352; set(c2_91344, NM(289), t218444, SITE(137179)); t218444; });
(void)({ const double t218445 = Jmax(1.2, (0.14 * m3_91348)); set(c2_91344, NM(290), Value(t218445), SITE(137180)); t218445; });
(void)({ const Value t218446 = c2_91344; invoke(t218446, NM(119), SITE(137181), nullptr, uint32_t(0)); });
(void)({ const Value t218447 = c2_91344; ({ const Value t218448[] = {x_91349, y_91350}; invoke(t218447, NM(326), SITE(137182), t218448, uint32_t(2)); }); });
(void)({ const Value t218449 = c2_91344; ({ const Value t218450[] = {x_91349, Value((num(y_91350) - (5.4 * m3_91348)))}; invoke(t218449, NM(276), SITE(137183), t218450, uint32_t(2)); }); });
(void)({ const Value t218451 = c2_91344; ({ const Value t218452[] = {x_91349, Value((num(y_91350) - (6.6 * m3_91348))), add(x_91349, Value((1.7 * m3_91348))), Value((num(y_91350) - (6.6 * m3_91348)))}; invoke(t218451, NM(327), SITE(137184), t218452, uint32_t(4)); }); });
(void)({ const Value t218453 = c2_91344; invoke(t218453, NM(291), SITE(137185), nullptr, uint32_t(0)); });
(void)({ const Value t218460 = ({ const Value t218454 = K2_91340; ({ const Value t218455[] = {({ const Value t218456 = K2_91340; ({ const Value t218457[] = {({ const Value t218458 = L5_91347; ({ const Value t218459[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t218458, NM(193), SITE(137186), t218459, uint32_t(1)); }); }), get(o_91343, NM(178), SITE(137187)), Value((0.3 + (0.7 * num(n3_91351))))}; invoke(t218456, NM(556), SITE(137188), t218457, uint32_t(3)); }); })}; invoke(t218454, NM(555), SITE(137189), t218455, uint32_t(1)); }); }); set(c2_91344, NM(27), t218460, SITE(137190)); t218460; });
(void)({ const Value t218461 = c2_91344; ({ const Value t218462[] = {add(x_91349, Value((0.5 * m3_91348))), Value((num(y_91350) - (6.7 * m3_91348))), Value((1.5 * m3_91348)), Value(Jmax(1.6, (0.18 * m3_91348)))}; invoke(t218461, NM(46), SITE(137191), t218462, uint32_t(4)); }); });
if (less(n3_91351, Value(0.02), 1)) {
{
(void)({ const Value t218463[] = {K2_91340, add(x_91349, Value((1.2 * m3_91348))), Value((num(y_91350) - (6.5 * m3_91348))), Value((4.2 * m3_91348)), get(o_91343, NM(178), SITE(137192)), Value((0.6 * num(n3_91351)))}; call(G.glow3_3175, undefined, t218463, uint32_t(6)); });
(void)({ const Value t218464 = c2_91344; invoke(t218464, NM(35), SITE(137193), nullptr, uint32_t(0)); });
(void)({ const Value t218465 = c2_91344; ({ const Value t218466[] = {Value(0.0), y_91350}; invoke(t218465, NM(187), SITE(137194), t218466, uint32_t(2)); }); });
(void)({ const Value t218467 = c2_91344; ({ const Value t218468[] = {Value(1.0), Value(0.2)}; invoke(t218467, NM(188), SITE(137195), t218468, uint32_t(2)); }); });
(void)({ const Value t218469 = c2_91344; ({ const Value t218470[] = {Value(0.0), Value((-num(y_91350)))}; invoke(t218469, NM(187), SITE(137196), t218470, uint32_t(2)); }); });
(void)({ const Value t218471[] = {K2_91340, add(x_91349, Value((1.2 * m3_91348))), y_91350, Value((8.0 * m3_91348)), get(o_91343, NM(178), SITE(137197)), Value((0.34 * num(n3_91351)))}; call(G.glow3_3175, undefined, t218471, uint32_t(6)); });
(void)({ const Value t218472 = c2_91344; invoke(t218472, NM(40), SITE(137198), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// more 117409
Value w15210(const Call& c) { (void)c;     Value K2_91355 = c[0]; Value Q6_91356 = c[1]; Value U2_91357 = c[2]; 
return f3498(K2_91355, Q6_91356, 57.4, U2_91357);
}
// r4 119008
Value f15274(double n3_91553, Value sd_91546, Box* i_91547) { Globals& G = *now_; 
return ({ const Value t218892[] = {sd_91546, add(Value(20.0), i_91547->v), Value(n3_91553)}; call(G.hash_268, undefined, t218892, uint32_t(3)); });
}
// function 119524
Value w15303(const Call& c) { (void)c;   const double k_91645 = num(c.fn->held_()[0]); const Value B14_91642 = c.fn->held_()[1];  Value q2_91646 = c[0]; 
return listed({Value((num(element(q2_91646, 0.0)) * k_91645)), Value((num(element(q2_91646, 1.0)) * k_91645)), Value(({ Value t219045 = element(q2_91646, 2.0); (num(t219045) * (k_91645 + (0.06 * num(get(B14_91642, NM(126), SITE(137506)))))); }))});
}
// watchers 119854
Value w15323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91831 = c[0]; Value i_91832 = c[1]; 
(void)({ const Value t219629 = K2_91831; ({ const Value t219630[] = {made(SHAPE(562), {TX(2384), Value(Jmod(num(get(i_91832, NM(492), SITE(137870))), 90.0)), Value((num(get(i_91832, NM(103), SITE(137871))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(13641), Value(0.0), Value(1.0), Value(true)}), get(i_91832, NM(493), SITE(137872)), Value(function(w15324, "", 1, {K2_91831, i_91832}, 2))}; invoke(t219629, NM(1596), SITE(137873), t219630, uint32_t(3)); }); });
(void)({ const Value t219631[] = {K2_91831, get(i_91832, NM(103), SITE(137874)), get(i_91832, NM(493), SITE(137875)), made(SHAPE(2184), {Value(1.0), element(G.HUE2_3847, 0.0)})}; call(G.standing2_3787, undefined, t219631, uint32_t(4)); });
(void)({ const Value t219632[] = {K2_91831, add(get(i_91832, NM(103), SITE(137876)), Value(1.6)), get(i_91832, NM(493), SITE(137877)), made(SHAPE(2185), {Value(1.0), element(G.HUE2_3847, 1.0), (truthy(Jmod(num(get(i_91832, NM(492), SITE(137878))), 3.0)) ? ({ 0.0; undefined; }) : TX(1413))})}; call(G.standing2_3787, undefined, t219632, uint32_t(4)); });
return undefined;
}
// function 120203
Value w15348(const Call& c) { (void)c;   const double y_91999 = num(c.fn->held_()[0]);  Value __92002 = c[0]; Value e_92003 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_92003) * 2.0))), Value((y_91999 + (truthy(double(i32(num(e_92003)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_92003) * 2.0))), Value((y_91999 + (truthy(double(i32(num(e_92003)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// add7 120688
Value w15383(const Call& c) { Globals& G = *now_; (void)c;     Value name_92142 = c[0]; Value q2_92143 = c[1]; Value can5_92144 = c[2]; 
for (Walk t220504(listed({TX(74), TX(11803), TX(199), TX(2562), TX(2397), TX(11804), TX(11805)})); t220504.next();) { Value k_92145 = t220504.now();
if (equal(Value(kindOf(element(q2_92143, k_92145))), TX(523))) {
(void)({ const Value t220506 = ({ const Value t220505[] = {element(q2_92143, k_92145)}; call(G.P23_2812, undefined, t220505, uint32_t(1)); }); put(q2_92143, k_92145, t220506); t220506; });
}
}
(void)({ const Value t220508 = G.CARS_1592; const Value t220509 = name_92142; Value t220507 = element(t220508, t220509); if (!truthy(t220507)) { t220507 = q2_92143; put(t220508, t220509, t220507); } t220507; });
(void)({ const Value t220511 = G.CAN_1626; const Value t220512 = name_92142; Value t220510 = element(t220511, t220512); if (!truthy(t220510)) { t220510 = can5_92144; put(t220511, t220512, t220510); } t220510; });
return undefined;
}
// drillhole 121088
Value w15413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92356 = c[0]; Value i_92357 = c[1]; Value T6_92358 = c[2]; 
Value P15_92359 = ({ const Value t221088[] = {K2_92356, i_92357, T6_92358}; call(G.begin2_3838, undefined, t221088, uint32_t(3)); }); Value mat5_92360 = ({ const Value t221089[] = {K2_92356, T6_92358}; call(G.matOf_3855, undefined, t221089, uint32_t(2)); }); const Value t221090 = K2_92356; needObject(t221090); Value c2_92361 = get(t221090, NM(186), SITE(138705)); Value L5_92362 = get(t221090, NM(207), SITE(138706)); Value time_92363 = get(t221090, NM(502), SITE(138707));
(void)({ const Value t221091 = P15_92359; ({ const Value t221092[] = {f3723(P15_92359, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t221091, NM(210), SITE(138708), t221092, uint32_t(3)); }); });
(void)({ const Value t221093 = P15_92359; ({ const Value t221094[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t221095[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92360, undefined, t221095, uint32_t(1)); })}; invoke(t221093, NM(476), SITE(138709), t221094, uint32_t(5)); }); });
(void)({ const Value t221100 = ({ const Value t221096 = K2_92356; ({ const Value t221097[] = {({ const Value t221098 = K2_92356; ({ const Value t221099[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L5_92362, NM(65), SITE(138710)))))}; invoke(t221098, NM(556), SITE(138711), t221099, uint32_t(3)); }); })}; invoke(t221096, NM(555), SITE(138712), t221097, uint32_t(1)); }); }); set(c2_92361, NM(27), t221100, SITE(138713)); t221100; });
(void)({ const Value t221101 = c2_92361; invoke(t221101, NM(119), SITE(138714), nullptr, uint32_t(0)); });
(void)({ const Value t221102 = c2_92361; ({ const Value t221103[] = {({ const Value t221104 = P15_92359; ({ const Value t221105[] = {Value(0.0)}; invoke(t221104, NM(477), SITE(138715), t221105, uint32_t(1)); }); }), ({ const Value t221106 = P15_92359; ({ const Value t221107[] = {Value((-0.1))}; invoke(t221106, NM(560), SITE(138716), t221107, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92359, NM(302), SITE(138717))))), Value((0.9 * num(get(P15_92359, NM(302), SITE(138718))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221102, NM(324), SITE(138719), t221103, uint32_t(7)); }); });
(void)({ const Value t221108 = c2_92361; invoke(t221108, NM(204), SITE(138720), nullptr, uint32_t(0)); });
(void)({ const Value t221109 = c2_92361; invoke(t221109, NM(291), SITE(138721), nullptr, uint32_t(0)); });
const Value t221111 = listOf(({ const Value t221110[] = {add(time_92363, Value(Jmod(num(get(i_92357, NM(492), SITE(138722))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3841, undefined, t221110, uint32_t(3)); })); Value y_92364 = element(t221111, 0.0); Value b_92365 = add(Value(9.0), y_92364);
(void)({ const Value t221112 = P15_92359; ({ const Value t221113[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_92365, Value(2.0))})})}), null, Value(1.0)}; invoke(t221112, NM(210), SITE(138723), t221113, uint32_t(3)); }); });
(void)({ const Value t221114 = P15_92359; ({ const Value t221115[] = {listed({listed({Value((-1.4)), Value((num(b_92365) - 2.6))}), listed({Value((-1.6)), add(b_92365, Value(1.0))}), listed({Value((-1.4)), add(b_92365, Value(2.2)), Value(0.0), add(b_92365, Value(2.2))}), listed({Value(1.4), add(b_92365, Value(2.2)), Value(1.6), add(b_92365, Value(1.0))}), listed({Value(1.4), Value((num(b_92365) - 2.6))})}), ({ const Value t221116[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_92360, undefined, t221116, uint32_t(1)); })}; invoke(t221114, NM(747), SITE(138724), t221115, uint32_t(2)); }); });
(void)({ const Value t221117 = P15_92359; ({ const Value t221118[] = {Value(0.0), add(b_92365, Value(0.4)), Value(0.7), ({ const Value t221119[] = {K2_92356, Value(0.3), G.CYAN2_3830}; call(G.pane7_3173, undefined, t221119, uint32_t(3)); }), Value(true)}; invoke(t221117, NM(349), SITE(138725), t221118, uint32_t(5)); }); });
(void)({ const Value t221120 = P15_92359; ({ const Value t221121[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t221122[] = {element(G.HULL4_3835, 1.0)}; call(mat5_92360, undefined, t221122, uint32_t(1)); })}; invoke(t221120, NM(476), SITE(138726), t221121, uint32_t(5)); }); });
(void)({ const Value t221123 = P15_92359; ({ const Value t221124[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t221125[] = {K2_92356, Value(0.5)}; call(G.pane7_3173, undefined, t221125, uint32_t(2)); })}; invoke(t221123, NM(476), SITE(138727), t221124, uint32_t(5)); }); });
(void)({ const Value t221126 = P15_92359; ({ const Value t221127[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t221128[] = {K2_92356, Value(0.6)}; call(G.pane7_3173, undefined, t221128, uint32_t(2)); })}; invoke(t221126, NM(476), SITE(138728), t221127, uint32_t(5)); }); });
(void)({ Value t221131 = ({ const Value t221129[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_92360, undefined, t221129, uint32_t(1)); }); f3721(K2_92356, P15_92359, 28.0, Value(5.0), Value(2.4), Value(0.8), t221131, ({ const Value t221130[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_92360, undefined, t221130, uint32_t(1)); })); });
(void)({ const Value t221132[] = {K2_92356, Value((num(get(i_92357, NM(103), SITE(138729))) - 9.0)), Value((num(get(i_92357, NM(493), SITE(138730))) - 2.0)), made(SHAPE(1579), {Value(1.0), TX(1076)})}; call(G.who_3848, undefined, t221132, uint32_t(4)); });
return undefined;
}
// span4 121728
Value w15461(const Call& c) { Globals& G = *now_; (void)c;     Value d_92604 = c[0]; Value a2_92605 = c[1]; Value b_92606 = c[2]; Value c2_92607 = c[3]; Value e_92608 = c[4]; 
return Value(({ Value t221649 = ({ const Value t221647[] = {d_92604, a2_92605, b_92606}; call(G.ease_267, undefined, t221647, uint32_t(3)); }); (num(t221649) * (1.0 - num(({ const Value t221648[] = {d_92604, c2_92607, e_92608}; call(G.ease_267, undefined, t221648, uint32_t(3)); })))); }));
}
// soft6 121796
Value w15489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92661 = c[0]; Value r4_92662 = c[1]; Value q2_92663 = c[2]; Value a2_92664 = c[3]; 
Value key7_92665 = ({ const Value t221734 = ({ const Value t221732 = q2_92663; ({ const Value t221733[] = {Value(function(w15490, "", 1, {}, 2))}; invoke(t221732, NM(16), SITE(139101), t221733, uint32_t(1)); }); }); invoke(t221734, NM(17), SITE(139102), nullptr, uint32_t(0)); });
Value t_92666 = ({ const Value t221735 = G.SOFT4_3907; ({ const Value t221736[] = {key7_92665}; invoke(t221735, NM(75), SITE(139103), t221736, uint32_t(1)); }); });
if (({ Value t221737 = t_92666; equal(t221737, ({ 0.0; undefined; })); })) {
{
(void)(t_92666 = null);
Value o_92670 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t221738 = global(NM(5), SITE(139104)); ({ const Value t221739[] = {TX(19)}; invoke(t221738, NM(41), SITE(139105), t221739, uint32_t(1)); }); }));
if (truthy(o_92670)) {
{
(void)({ const double t221741 = ({ const double t221740 = 48.0; set(o_92670, NM(42), Value(t221740), SITE(139106)); t221740; }); set(o_92670, NM(29), Value(t221741), SITE(139107)); t221741; });
Value g2_92671 = ({ Value t221743; t221743 = ({ const Value t221744 = o_92670; const Value t221745 = get(t221744, NM(43), SITE(139108)); if (t221745.none()) goto L221742; ({ const Value t221746[] = {TX(20)}; call(t221745, t221744, t221746, uint32_t(1)); }); }); L221742: t221743; }); Value l_92672 = ({ Value t221748; t221748 = ({ const Value t221749 = g2_92671; if (t221749.none()) goto L221747; const Value t221750 = get(t221749, NM(44), SITE(139109)); if (t221750.none()) goto L221747; ({ const Value t221751[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t221750, t221749, t221751, uint32_t(6)); }); }); L221747: t221748; });
if (truthy(({ const Value t221755 = ({ Value t221753; t221753 = ({ const Value t221754 = l_92672; if (t221754.none()) goto L221752; get(t221754, NM(45), SITE(139110)); }); L221752: t221753; }); !truthy(t221755) ? t221755 : get(get(K2_92661, NM(186), SITE(139111)), NM(3244), SITE(139112)); }))) {
{
for (Walk t221756(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t221756.next();) { const Value t221757 = listOf(t221756.now()); Value u_92673 = element(t221757, 0.0); Value v_92674 = element(t221757, 1.0);
(void)({ const Value t221758 = l_92672; ({ const Value t221759[] = {u_92673, ({ const Value t221760 = K2_92661; ({ const Value t221761[] = {q2_92663, v_92674}; invoke(t221760, NM(555), SITE(139113), t221761, uint32_t(2)); }); })}; invoke(t221758, NM(45), SITE(139114), t221759, uint32_t(2)); }); });
}
(void)({ const Value t221762 = l_92672; set(g2_92671, NM(27), t221762, SITE(139115)); t221762; });
(void)({ const Value t221763 = g2_92671; ({ const Value t221764[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t221763, NM(46), SITE(139116), t221764, uint32_t(4)); }); });
(void)(t_92666 = o_92670);
(void)({ const double t221765 = 1.0; set(t_92666, NM(189), Value(t221765), SITE(139117)); t221765; });
}
}
}
}
if (less(get(G.SOFT4_3907, NM(111), SITE(139118)), Value(60.0), 1)) {
(void)({ const Value t221766 = G.SOFT4_3907; invoke(t221766, NM(530), SITE(139119), nullptr, uint32_t(0)); });
}
(void)({ const Value t221767 = G.SOFT4_3907; ({ const Value t221768[] = {key7_92665, t_92666}; invoke(t221767, NM(76), SITE(139120), t221768, uint32_t(2)); }); });
}
}
if (!truthy(t_92666)) {
return ({ const Value t221769[] = {K2_92661, Value(0.0), Value(0.0), r4_92662, q2_92663, a2_92664}; call(G.glow3_3175, undefined, t221769, uint32_t(6)); });
}
const Value t221770 = K2_92661; needObject(t221770); Value c2_92667 = get(t221770, NM(186), SITE(139121)); Value g_92668 = get(c2_92667, NM(30), SITE(139122));
(void)({ const double t221771 = (num(g_92668) * Jmin(1.0, num(a2_92664))); set(c2_92667, NM(30), Value(t221771), SITE(139123)); t221771; });
(void)({ const Value t221772 = c2_92667; ({ const Value t221773[] = {t_92666, Value((-num(r4_92662))), Value((-num(r4_92662))), Value((2.0 * num(r4_92662))), Value((2.0 * num(r4_92662)))}; invoke(t221772, NM(47), SITE(139124), t221773, uint32_t(5)); }); });
(void)({ const Value t221774 = g_92668; set(c2_92667, NM(30), t221774, SITE(139125)); t221774; });
return undefined;
}
// function 125097
Value w15657(const Call& c) { (void)c;   const double dir_93674 = num(c.fn->held_()[0]);  Value __93679 = c[0]; Value e_93680 = c[1]; 
return f15655(Value((num(e_93680) / 12.0)), dir_93674);
}
// laketorii 125266
Value w15668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93799 = c[0]; Value i_93800 = c[1]; Value T6_93801 = c[2]; 
Value P15_93802 = ({ const Value t224042[] = {K2_93799, get(T6_93801, NM(477), SITE(140203)), ({ const Value t224043 = K2_93799; ({ const Value t224044[] = {Value(0.0), get(i_93800, NM(493), SITE(140204))}; invoke(t224043, NM(593), SITE(140205), t224044, uint32_t(2)); }); }), get(T6_93801, NM(302), SITE(140206)), get(T6_93801, NM(49), SITE(140207))}; call(G.pen6_3895, undefined, t224042, uint32_t(5)); });
(void)({ const Value t224045[] = {K2_93799, P15_93802, Value(0.0), Value(9.0), G.VERM_3889, made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t224045, uint32_t(6)); });
(void)({ const Value t224046[] = {K2_93799, P15_93802, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4034, undefined, t224046, uint32_t(4)); });
(void)({ const Value t224047 = P15_93802; ({ const Value t224048[] = {({ const Value t224049[] = {get(i_93800, NM(492), SITE(140208)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t224049, uint32_t(7)); }), ({ const Value t224050 = T6_93801; ({ const Value t224051[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t224050, NM(559), SITE(140209), t224051, uint32_t(1)); }); })}; invoke(t224047, NM(562), SITE(140210), t224048, uint32_t(2)); }); });
return undefined;
}
// mat5 127209
Value f15862(Value q2_95071, Value K2_95059, Value T6_95062) { 
return ({ const Value t227731 = K2_95059; ({ const Value t227732[] = {({ const Value t227733 = T6_95062; ({ const Value t227734[] = {q2_95071}; invoke(t227733, NM(876), SITE(142247), t227734, uint32_t(1)); }); })}; invoke(t227731, NM(555), SITE(142248), t227732, uint32_t(1)); }); });
}
// function 128874
Value w16011(const Call& c) { (void)c;     Value o_95698 = c[0]; 
return o_95698;
}
// bare 131562
Value w16177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96550 = c[0]; Value X_96551 = c[1]; Value z_96552 = c[2]; 
for (Walk t230071(lines7_96550); t230071.next();) { Value l_96553 = t230071.now();
if ((({ double t230072 = std::fabs((num(X_96551) - num(get(l_96553, NM(103), SITE(143723))))); (t230072 < (num(get(l_96553, NM(295), SITE(143724))) - 60.0)); }) && less(z_96552, Value(((num(get(l_96553, NM(493), SITE(143725))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// car 132730
Value w16237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96896 = c[0]; Value d_96897 = c[1]; Value c2_96898 = c[2]; Value t230440 = c[3]; if (t230440.undef()) t230440 = Value(0.0); Value kind3_96899 = t230440; 
(void)({ const Value t230441 = self; ({ const Value t230442[] = {X_96896, d_96897}; invoke(t230441, NM(81), SITE(143970), t230442, uint32_t(2)); }); });
Value D11_96900 = add(d_96897, Value(1.75)); double L5_96901 = 4.3; double y_96902 = 0.88; double h4_96903 = 1.42; double a2_96904 = (truthy(kind3_96899) ? 0.15 : 0.75); double b_96905 = (truthy(kind3_96899) ? 2.9 : 3.15);
(void)({ const Value t230443 = self; ({ const Value t230444[] = {X_96896, add(X_96896, Value(L5_96901)), d_96897, D11_96900, Value(0.3), Value(y_96902), c2_96898}; invoke(t230443, NM(476), SITE(143971), t230444, uint32_t(7)); }); });
(void)({ const Value t230445 = self; ({ const Value t230446[] = {listed({listed({add(X_96896, Value(a2_96904)), Value(y_96902), add(d_96897, Value(0.08))}), listed({add(X_96896, Value(b_96905)), Value(y_96902), add(d_96897, Value(0.08))}), listed({Value((num(add(X_96896, Value(b_96905))) - 0.75)), Value(h4_96903), add(d_96897, Value(0.2))}), listed({add(add(X_96896, Value(a2_96904)), Value(0.45)), Value(h4_96903), add(d_96897, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(143972))}; invoke(t230445, NM(169), SITE(143973), t230446, uint32_t(2)); }); });
(void)({ const Value t230447 = self; ({ const Value t230448[] = {add(add(X_96896, Value(a2_96904)), Value(0.45)), Value((num(add(X_96896, Value(b_96905))) - 0.75)), add(d_96897, Value(0.2)), Value((num(D11_96900) - 0.2)), Value(h4_96903), Value(h4_96903), c2_96898}; invoke(t230447, NM(700), SITE(143974), t230448, uint32_t(7)); }); });
(void)({ const Value t230449 = self; ({ const Value t230450[] = {listed({listed({add(X_96896, Value(b_96905)), Value(y_96902), add(d_96897, Value(0.08))}), listed({add(X_96896, Value(b_96905)), Value(y_96902), Value((num(D11_96900) - 0.08))}), listed({Value((num(add(X_96896, Value(b_96905))) - 0.75)), Value(h4_96903), Value((num(D11_96900) - 0.2))}), listed({Value((num(add(X_96896, Value(b_96905))) - 0.75)), Value(h4_96903), add(d_96897, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(143975))}; invoke(t230449, NM(169), SITE(143976), t230450, uint32_t(2)); }); });
(void)({ const Value t230451 = self; ({ const Value t230452[] = {listed({listed({add(X_96896, Value(a2_96904)), Value(y_96902), add(d_96897, Value(0.08))}), listed({add(X_96896, Value(a2_96904)), Value(y_96902), Value((num(D11_96900) - 0.08))}), listed({add(add(X_96896, Value(a2_96904)), Value(0.45)), Value(h4_96903), Value((num(D11_96900) - 0.2))}), listed({add(add(X_96896, Value(a2_96904)), Value(0.45)), Value(h4_96903), add(d_96897, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(143977))}; invoke(t230451, NM(169), SITE(143978), t230452, uint32_t(2)); }); });
(void)({ const Value t230453 = self; ({ const Value t230454[] = {listed({add(X_96896, Value(0.85)), Value((num(add(X_96896, Value(L5_96901))) - 0.85))}), Value((num(d_96897) - 0.03)), Value(0.32)}; invoke(t230453, NM(1555), SITE(143979), t230454, uint32_t(3)); }); });
return undefined;
}
// function 132927
Value w16260(const Call& c) { (void)c;     Value q2_97058 = c[0]; 
return element(q2_97058, 2.0);
}
// ladder 133196
Value w16280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97253 = c[0]; Value d_97254 = c[1]; Value h4_97255 = c[2]; Value t231221 = c[3]; if (t231221.undef()) t231221 = add(d_97254, Value(0.7)); Value D11_97256 = t231221; 
for (Walk t231222(listed({Value(0.0), Value(0.42)})); t231222.next();) { Value e_97257 = t231222.now();
(void)({ const Value t231223 = self; ({ const Value t231224[] = {add(X_97253, e_97257), Value(0.0), d_97254, add(add(X_97253, e_97257), Value(0.12)), h4_97255, D11_97256, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231223, NM(146), SITE(144332), t231224, uint32_t(8)); }); });
}
{ double i_97258 = 1.0;
for (; ({ double t231226 = i_97258; (t231226 < (num(h4_97255) / 0.32)); }); (i_97258 = (i_97258 + 1.0))) {
{
double u_97259 = ((i_97258 * 0.32) / num(h4_97255));
(void)({ const Value t231227 = self; ({ const Value t231228[] = {add(X_97253, Value((u_97259 * 0.12))), Value((i_97258 * 0.32)), Value((num(add(d_97254, Value(((num(D11_97256) - num(d_97254)) * u_97259)))) - 0.02)), add(add(X_97253, Value(0.42)), Value((u_97259 * 0.12))), Value((i_97258 * 0.32)), Value((num(add(d_97254, Value(((num(D11_97256) - num(d_97254)) * u_97259)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t231227, NM(146), SITE(144333), t231228, uint32_t(8)); }); });
}
} }
return undefined;
}
// blocks 133355
Value w16295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97369 = c[0]; Value a2_97370 = c[1]; Value b_97371 = c[2]; 
{ double X_97372 = (std::ceil((num(a2_97370) / 4.0)) * 4.0);
for (; less(Value(X_97372), b_97371, 0); (void)(X_97372 = (X_97372 + 4.0))) {
{
Value c2_97373 = ({ const Value t231454[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t231455[] = {Value(78.0), Value(X_97372), add(get(K2_97369, NM(103), SITE(144439)), Value(2.0))}; call(G.hash_268, undefined, t231455, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t231454, uint32_t(2)); });
(void)({ const Value t231456 = K2_97369; ({ const Value t231457[] = {listed({listed({Value((X_97372 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_97372 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_97372 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97372 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t231458[] = {c2_97373, Value(0.74)}; call(G.dim10_4378, undefined, t231458, uint32_t(2)); })}; invoke(t231456, NM(169), SITE(144440), t231457, uint32_t(2)); }); });
(void)({ const Value t231459 = K2_97369; ({ const Value t231460[] = {listed({listed({Value((X_97372 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_97372 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97372 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_97372 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t231461[] = {c2_97373, Value(0.92)}; call(G.dim10_4378, undefined, t231461, uint32_t(2)); })}; invoke(t231459, NM(169), SITE(144441), t231460, uint32_t(2)); }); });
(void)({ const Value t231462 = K2_97369; ({ const Value t231463[] = {Value((X_97372 + 0.04)), Value((X_97372 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t231464[] = {c2_97373, Value(1.1)}; call(G.dim10_4378, undefined, t231464, uint32_t(2)); })}; invoke(t231462, NM(700), SITE(144442), t231463, uint32_t(7)); }); });
(void)({ const Value t231465 = K2_97369; ({ const Value t231466[] = {Value((X_97372 + 0.04)), Value((X_97372 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t231467[] = {c2_97373, Value(0.6)}; call(G.dim10_4378, undefined, t231467, uint32_t(2)); })}; invoke(t231465, NM(621), SITE(144443), t231466, uint32_t(6)); }); });
if (truthy(({ const Value t231468 = get(get(K2_97369, NM(1902), SITE(144444)), NM(184), SITE(144445)); !truthy(t231468) ? t231468 : Value((Jmod(X_97372, 16.0) == 0.0)); }))) {
{ double i_97374 = 0.0;
for (; (i_97374 < 5.0); (i_97374 = (i_97374 + 1.0))) {
(void)({ const Value t231470 = K2_97369; ({ const Value t231471[] = {listed({listed({Value(({ double t231472 = (X_97372 + 0.3); (t231472 + (i_97374 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t231473 = (X_97372 + 0.66); (t231473 + (i_97374 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t231474 = (X_97372 + 0.96); (t231474 + (i_97374 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t231475 = (X_97372 + 0.6); (t231475 + (i_97374 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_97374) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t231470, NM(169), SITE(144446), t231471, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// straw 133365
Value w16296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97375 = c[0]; Value a2_97376 = c[1]; Value b_97377 = c[2]; 
{ double X_97378 = (std::ceil((num(a2_97376) / 1.1)) * 1.1);
for (; less(Value(X_97378), b_97377, 0); (void)(X_97378 = (X_97378 + 1.1))) {
for (Walk t231477(listed({Value(0.0), Value(0.46)})); t231477.next();) { Value y_97379 = t231477.now();
{
double e_97380 = (truthy(y_97379) ? 0.5 : 0.0); Value c2_97381 = ({ const Value t231478[] = {get(G.C2_4379, NM(3396), SITE(144447)), Value((0.84 + (0.26 * num(({ const Value t231479[] = {Value(79.0), Value(Jround((X_97378 * 10.0))), add(get(K2_97375, NM(103), SITE(144448)), Value(2.0)), y_97379}; call(G.hash_268, undefined, t231479, uint32_t(4)); })))))}; call(G.dim10_4378, undefined, t231478, uint32_t(2)); });
(void)({ const Value t231480 = K2_97375; ({ const Value t231481[] = {Value((X_97378 + e_97380)), Value(((X_97378 + e_97380) + 1.06)), y_97379, add(y_97379, Value(0.44)), Value(0.06), ({ const Value t231482[] = {c2_97381, Value(0.9)}; call(G.dim10_4378, undefined, t231482, uint32_t(2)); })}; invoke(t231480, NM(621), SITE(144449), t231481, uint32_t(6)); }); });
(void)({ const Value t231483 = K2_97375; ({ const Value t231484[] = {Value((X_97378 + e_97380)), Value(((X_97378 + e_97380) + 1.06)), Value(0.06), Value(0.52), add(y_97379, Value(0.44)), add(y_97379, Value(0.44)), ({ const Value t231485[] = {c2_97381, Value(1.1)}; call(G.dim10_4378, undefined, t231485, uint32_t(2)); })}; invoke(t231483, NM(700), SITE(144450), t231484, uint32_t(7)); }); });
for (Walk t231486(listed({Value(0.12), Value(0.3)})); t231486.next();) { Value q2_97382 = t231486.now();
(void)({ const Value t231487 = K2_97375; ({ const Value t231488[] = {Value((X_97378 + e_97380)), Value(((X_97378 + e_97380) + 1.06)), add(y_97379, q2_97382), add(add(y_97379, q2_97382), Value(0.025)), Value(0.05), ({ const Value t231489[] = {c2_97381, Value(0.66)}; call(G.dim10_4378, undefined, t231489, uint32_t(2)); })}; invoke(t231487, NM(621), SITE(144451), t231488, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 134097
Value w16359(const Call& c) { (void)c;   const Value K2_97701 = c.fn->held_()[0]; const Value PAINTS2_97711 = c.fn->held_()[1];  Value a2_97754 = c[0]; 
return ({ const Value t232709 = K2_97701; ({ const Value t232710[] = {a2_97754, add(Value(3.6), ({ const Value t232711 = K2_97701; invoke(t232711, NM(61), SITE(145043), nullptr, uint32_t(0)); })), ({ const Value t232712 = K2_97701; ({ const Value t232713[] = {PAINTS2_97711}; invoke(t232712, NM(1128), SITE(145044), t232713, uint32_t(1)); }); }), Value(7.0)}; invoke(t232709, NM(3409), SITE(145045), t232710, uint32_t(4)); }); });
}
// put 135692
Value w16441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98063 = c[0]; Value y_98064 = c[1]; Value z_98065 = c[2]; Value cx_98066 = c[3]; Value cz_98067 = c[4]; Value q2_98068 = c[5]; Value h4_98069 = c[6]; Value col_98070 = c[7]; Value sway2_98071 = c[8]; Value flip4_98072 = c[9]; 
double W9_98073 = ((num(get(q2_98068, NM(4), SITE(145497))) * num(h4_98069)) / 2.0); double H7_98074 = (num(get(q2_98068, NM(140), SITE(145498))) * num(h4_98069)); Value u0_98075 = ({ Value t233414 = get(q2_98068, NM(125), SITE(145499)); add(t233414, Value((truthy(flip4_98072) ? 0.1235 : 0.0015))); }); Value u1_98076 = ({ Value t233415 = get(q2_98068, NM(125), SITE(145500)); add(t233415, Value((truthy(flip4_98072) ? 0.0015 : 0.1235))); }); Value v0_98077 = add(get(q2_98068, NM(296), SITE(145501)), Value(0.1245)); Value v1_98078 = add(get(q2_98068, NM(296), SITE(145502)), Value(0.001)); Value V5_98079 = listed({listed({Value((-1.0)), Value(0.0), u0_98075, v0_98077}), listed({Value(1.0), Value(0.0), u1_98076, v0_98077}), listed({Value(1.0), Value(1.0), u1_98076, v1_98078}), listed({Value((-1.0)), Value(0.0), u0_98075, v0_98077}), listed({Value(1.0), Value(1.0), u1_98076, v1_98078}), listed({Value((-1.0)), Value(1.0), u0_98075, v1_98078})});
if (({ double t233416 = (num(add(get(self, NM(126), SITE(145503)), Value(6.0))) * 24.0); less(Value(t233416), get(get(self, NM(129), SITE(145504)), NM(3418), SITE(145505)), 1); })) {
return undefined;
}
for (Walk t233417(V5_98079); t233417.next();) { const Value t233418 = listOf(t233417.now()); Value a2_98080 = element(t233418, 0.0); Value b_98081 = element(t233418, 1.0); Value u_98082 = element(t233418, 2.0); Value v_98083 = element(t233418, 3.0);
{
double i_98084 = (num(get(self, NM(126), SITE(145506))) * 6.0); double j_98085 = ((num(get(self, NM(126), SITE(145507))) * 24.0) + 20.0);
(void)({ Value t233420 = get(self, NM(116), SITE(145508)); ({ const Value t233419 = add(x_98063, Value(((num(cx_98066) * num(a2_98080)) * W9_98073))); put(t233420, Value(i_98084), t233419); t233419; }); });
(void)({ Value t233422 = get(self, NM(116), SITE(145509)); ({ const Value t233421 = add(y_98064, Value((num(b_98081) * H7_98074))); put(t233422, Value((i_98084 + 1.0)), t233421); t233421; }); });
(void)({ Value t233424 = get(self, NM(116), SITE(145510)); ({ const Value t233423 = add(z_98065, Value(((num(cz_98067) * num(a2_98080)) * W9_98073))); put(t233424, Value((i_98084 + 2.0)), t233423); t233423; }); });
(void)({ const Value t233425 = u_98082; put(get(self, NM(116), SITE(145511)), Value((i_98084 + 3.0)), t233425); t233425; });
(void)({ const Value t233426 = v_98083; put(get(self, NM(116), SITE(145512)), Value((i_98084 + 4.0)), t233426); t233426; });
(void)({ Value t233429 = get(self, NM(125), SITE(145513)); ({ const Value t233428 = ({ const Value t233427[] = {element(col_98070, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233427, uint32_t(3)); }); put(t233429, Value(j_98085), t233428); t233428; }); });
(void)({ Value t233432 = get(self, NM(125), SITE(145514)); ({ const Value t233431 = ({ const Value t233430[] = {element(col_98070, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233430, uint32_t(3)); }); put(t233432, Value((j_98085 + 1.0)), t233431); t233431; }); });
(void)({ Value t233435 = get(self, NM(125), SITE(145515)); ({ const Value t233434 = ({ const Value t233433[] = {element(col_98070, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t233433, uint32_t(3)); }); put(t233435, Value((j_98085 + 2.0)), t233434); t233434; }); });
(void)({ Value t233439 = get(self, NM(125), SITE(145516)); ({ const double t233438 = (({ double t233437 = (num(b_98081) * num(sway2_98071)); (t233437 * num(({ const Value t233436[] = {Value((num(h4_98069) * 0.55))}; call(G.clamp4_264, undefined, t233436, uint32_t(1)); }))); }) * 255.0); put(t233439, Value((j_98085 + 3.0)), Value(t233438)); t233438; }); });
({ const Value t233440 = self; const Value t233442 = get(t233440, NM(126), SITE(145517)); const double t233443 = (num(t233442) + 1.0); set(t233440, NM(126), Value(t233443), SITE(145518)); t233443; });
}
}
return undefined;
}
// closed 135872
Value w16466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98233 = c[0]; Value b_98234 = c[1]; 
return ({ const Value t233746 = ({ const Value t233745[] = {get(self, NM(4), SITE(145740)), a2_98233, b_98234}; call(G.locksNear_3590, undefined, t233745, uint32_t(3)); }); ({ const Value t233747[] = {Value(function(w16467, "", 1, {}, 2))}; invoke(t233746, NM(16), SITE(145741), t233747, uint32_t(1)); }); });
}
// function 136068
Value w16511(const Call& c) { (void)c;     Value f3_98453 = c[0]; 
return Value(((-num(get(f3_98453, NM(1784), SITE(145996)))) - 0.5));
}
// function 136146
Value w16532(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98544 = c.fn->held_()[0];  Value i_98545 = c[0]; 
return Value(({ double t234367 = std::fabs((num(get(i_98545, NM(103), SITE(146094))) - num(s2_98544))); less(Value(t234367), add(get(G.STOP_1480, NM(123), SITE(146095)), Value(30.0)), 0); }));
}
// function 138152
Value w16780(const Call& c) { (void)c;     Value s2_99777 = c[0]; 
return Value(!f16779(s2_99777));
}
// function 140369
Value w16863(const Call& c) { (void)c;   const Value k_100035 = c.fn->held_()[0];  Value v_100036 = c[0]; 
return Value((num(v_100036) * num(k_100035)));
}
// asia 140519
Value w16871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100051 = c[0]; Value n3_100052 = c[1]; Value l_100053 = restArgs(c, 2); 
return ({ Arr* t236669 = array(2); t236669->push(K2_100051); spread(t236669, l_100053); const Value t236669r = call(G.skyline3_7697, undefined, t236669->a, uint32_t(t236669->n)); keep(t236669); t236669r; });
}
// function 142380
Value w17157(const Call& c) { (void)c;   const Value g_101587 = c.fn->held_()[0];  Value q2_101589 = c[0]; 
return Value((({ Value t239854 = get(g_101587, NM(103), SITE(150505)); less(t239854, add(get(q2_101589, NM(103), SITE(150506)), Value(60.0)), 1); }) && ({ Value t239855 = get(g_101587, NM(103), SITE(150507)); less(t239855, Value((num(get(q2_101589, NM(101), SITE(150508))) - 60.0)), 0); })));
}
// function 142512
Value w17176(const Call& c) { (void)c;      
return Value(0.0);
}
// function 142729
Value w17193(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_101655 = c.fn->held_()[0]; const Value out10_101656 = c.fn->held_()[1]; const bool flip4_101775 = truthy(c.fn->held_()[2]); const Value c3_101774 = c.fn->held_()[3]; const Value r0_101776 = c.fn->held_()[4]; const Value l0_101777 = c.fn->held_()[5];  Value x_101778 = c[0]; Value y_101779 = c[1]; 
if (truthy(get(i_101655, NM(282), SITE(151237)))) {
{
Value r4_101780 = ({ const Value t240401 = self; ({ const Value t240402[] = {Value(({ Value t240404 = get(i_101655, NM(477), SITE(151238)); (num(t240404) - ({ Value t240403 = get(i_101655, NM(271), SITE(151239)); (num(t240403) * num(x_101778)); })); })), out10_101656}; invoke(t240401, NM(178), SITE(151240), t240402, uint32_t(2)); }); }); Value l_101781 = ({ const Value t240405[] = {r4_101780, Value(({ Value t240407 = get(i_101655, NM(271), SITE(151241)); (num(t240407) * ({ double t240406 = std::fabs(num(get(i_101655, NM(677), SITE(151242)))); Jmax(t240406, num(add((less(get(i_101655, NM(271), SITE(151245)), Value(0.0), 0) ? get(r4_101780, NM(1784), SITE(151243)) : get(r4_101780, NM(1785), SITE(151244))), Value(12.0)))); })); }))}; call(G.lay3_4147, undefined, t240405, uint32_t(2)); });
return listed({({ Value t240408 = get(r4_101780, NM(7), SITE(151246)); add(t240408, element(l_101781, 0.0)); }), add(Value(({ Value t240409 = get(i_101655, NM(191), SITE(151247)); (num(t240409) - num(get(out10_101656, NM(8), SITE(151248)))); })), y_101779), ({ Value t240410 = get(r4_101780, NM(493), SITE(151249)); add(t240410, element(l_101781, 1.0)); })});
}
}
if (flip4_101775) {
(void)(x_101778 = Value(({ Value t240412 = ({ Value t240411 = get(c3_101774, NM(321), SITE(151250)); add(t240411, get(c3_101774, NM(322), SITE(151251))); }); (num(t240412) - num(x_101778)); })));
}
return listed({({ Value t240414 = get(r0_101776, NM(7), SITE(151252)); add(t240414, Value(({ Value t240413 = get(r0_101776, NM(186), SITE(151253)); (num(t240413) * num(add(l0_101777, x_101778))); }))); }), add(Value(({ Value t240415 = get(i_101655, NM(191), SITE(151254)); (num(t240415) - num(get(out10_101656, NM(8), SITE(151255)))); })), y_101779), ({ Value t240417 = get(r0_101776, NM(493), SITE(151256)); add(t240417, Value(({ Value t240416 = get(r0_101776, NM(126), SITE(151257)); (num(t240416) * num(add(l0_101777, x_101778))); }))); })});
}
// rise 142865
Value w17213(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_101971 = c.fn->held_()[0]; const Value out10_101963 = c.fn->held_()[1]; const double lat2_101970 = num(c.fn->held_()[2]); const Value sg_101969 = c.fn->held_()[3]; const Value i_101962 = c.fn->held_()[4];  Value X_101982 = c[0]; 
(void)(X_101982 = Value(Jround(num(X_101982))));
Value v_101983 = ({ const Value t240703 = hs_101971; ({ const Value t240704[] = {X_101982}; invoke(t240703, NM(75), SITE(151587), t240704, uint32_t(1)); }); });
if (({ Value t240705 = v_101983; equal(t240705, ({ 0.0; undefined; })); })) {
{
Value p_101984 = ({ const Value t240706 = self; ({ const Value t240707[] = {X_101982, out10_101963}; invoke(t240706, NM(178), SITE(151588), t240707, uint32_t(2)); }); }); double o_101985 = std::fabs(lat2_101970);
(void)(v_101983 = Value(({ Value t240719 = ({ const Value t240708 = self; ({ const Value t240709[] = {({ Obj* t240710 = object(2); copyInto(t240710, p_101984); t240710->put(NM(103), X_101982); Value{t240710}; }), sg_101969, Value(o_101985), ({ const Value t240711 = self; ({ const Value t240712[] = {p_101984, Value(lat2_101970)}; invoke(t240711, NM(1807), SITE(151589), t240712, uint32_t(2)); }); })}; invoke(t240708, NM(989), SITE(151590), t240709, uint32_t(4)); }); }); (num(t240719) - num(({ const Value t240713 = get(self, NM(3388), SITE(151591)); ({ const Value t240714[] = {({ Value t240718 = get(i_101962, NM(1937), SITE(151592)); add(t240718, Value(({ double t240717 = ({ double t240716 = ({ Value t240715 = X_101982; (num(t240715) - num(get(i_101962, NM(477), SITE(151593)))); }); (t240716 - (num(get(i_101962, NM(997), SITE(151594))) / 2.0)); }); (t240717 * (-num(sg_101969))); }))); }), get(i_101962, NM(493), SITE(151595))}; invoke(t240713, NM(81), SITE(151596), t240714, uint32_t(2)); }); }))); })));
(void)({ const Value t240720 = hs_101971; ({ const Value t240721[] = {X_101982, v_101983}; invoke(t240720, NM(76), SITE(151597), t240721, uint32_t(2)); }); });
}
}
return v_101983;
}
// market 142932
Value w17221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102052 = c[0]; Value out10_102053 = c[1]; 
Value c2_102054 = get(i_102052, NM(1820), SITE(151650)); Value V5_102055 = Value(array()); Value S44_102056 = Value(array()); Value G22_102057 = get(i_102052, NM(703), SITE(151651)); double A3_102058 = 0.86; double ca_102059 = std::cos(A3_102058); double sa_102060 = std::sin(A3_102058); Value X2_102061 = get(i_102052, NM(1937), SITE(151652)); double low9_102063 = Jmax(0.0, num(get(c2_102054, NM(368), SITE(151653)))); double v0_102064 = (less(get(c2_102054, NM(368), SITE(151657)), Value(0.0), 0) ? ({ Value t240799 = get(c2_102054, NM(369), SITE(151654)); (num(t240799) / ({ Value t240798 = get(c2_102054, NM(369), SITE(151655)); (num(t240798) - num(get(c2_102054, NM(368), SITE(151656)))); })); }) : 1.0); Value g_102065 = ({ const Value t240800[] = {Value((({ Value t240805 = ({ const Value t240801 = get(self, NM(4), SITE(151658)); ({ const Value t240802[] = {add(get(i_102052, NM(477), SITE(151659)), Value(31.0))}; invoke(t240801, NM(42), SITE(151660), t240802, uint32_t(1)); }); }); (num(t240805) - num(({ const Value t240803 = get(self, NM(4), SITE(151661)); ({ const Value t240804[] = {add(get(i_102052, NM(477), SITE(151662)), Value(19.0))}; invoke(t240803, NM(42), SITE(151663), t240804, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240800, uint32_t(3)); });
{ double n3_102067 = std::ceil(((num(X2_102061) / num(G22_102057)) - 0.5));
for (; ({ double t240807 = ((n3_102067 + 0.5) * num(G22_102057)); less(Value(t240807), add(X2_102061, Value(50.0)), 0); }); (n3_102067 = (n3_102067 + 1.0))) {
{
double m3_102068 = ((((n3_102067 + 0.5) * num(G22_102057)) - num(X2_102061)) - 25.0); double X_102069 = ({ Value t240808 = add(get(i_102052, NM(477), SITE(151664)), Value(25.0)); (num(t240808) - (num(get(i_102052, NM(271), SITE(151665))) * m3_102068)); }); Value p_102070 = ({ const Value t240809 = self; ({ const Value t240810[] = {Value(X_102069), out10_102053}; invoke(t240809, NM(178), SITE(151666), t240810, uint32_t(2)); }); }); Value o_102071 = (less(get(i_102052, NM(271), SITE(151669)), Value(0.0), 0) ? Value(((-num(get(p_102070, NM(1784), SITE(151667)))) - 6.4)) : add(get(p_102070, NM(1785), SITE(151668)), Value(6.4))); double rise_102072 = ({ Value t240815 = ({ const Value t240811 = get(self, NM(4), SITE(151670)); ({ const Value t240812[] = {add(add(X2_102061, Value(25.0)), Value(m3_102068))}; invoke(t240811, NM(42), SITE(151671), t240812, uint32_t(1)); }); }); (num(t240815) - num(({ const Value t240813 = get(self, NM(4), SITE(151672)); ({ const Value t240814[] = {add(X2_102061, Value(25.0))}; invoke(t240813, NM(42), SITE(151673), t240814, uint32_t(1)); }); }))); }); Value down5_102073 = listed({Value(0.0), Value(0.0)}); Value at19_102074 = Value(function(w17223, "at19", 2, {Value(X_102069), i_102052, Value(ca_102059), out10_102053, o_102071, Value(sa_102060), p_102070, down5_102073, Value(rise_102072), self}, 2)); Value a2_102075 = ({ const Value t240816[] = {Value(((-num(G22_102057)) / 2.0)), Value(0.0)}; call(at19_102074, undefined, t240816, uint32_t(2)); }); Value b_102076 = ({ const Value t240817[] = {Value((num(G22_102057) / 2.0)), Value(1.0)}; call(at19_102074, undefined, t240817, uint32_t(2)); }); Value ua_102077 = f17222(((m3_102068 - (num(G22_102057) / 2.0)) + 0.05), c2_102054); Value ub_102078 = f17222(((m3_102068 + (num(G22_102057) / 2.0)) - 0.05), c2_102054); Value lean6_102079 = listed({Value((num(get(p_102070, NM(126), SITE(151674))) * num(g_102065))), Value(((-num(get(p_102070, NM(186), SITE(151675)))) * num(g_102065)))});
for (Walk t240818(listed({listed({a2_102075, ua_102077, get(c2_102054, NM(368), SITE(151676)), Value(1.0)}), listed({b_102076, ub_102078, get(c2_102054, NM(368), SITE(151677)), Value(1.0)}), listed({b_102076, ub_102078, get(c2_102054, NM(369), SITE(151678)), Value(0.0)}), listed({a2_102075, ua_102077, get(c2_102054, NM(368), SITE(151679)), Value(1.0)}), listed({b_102076, ub_102078, get(c2_102054, NM(369), SITE(151680)), Value(0.0)}), listed({a2_102075, ua_102077, get(c2_102054, NM(369), SITE(151681)), Value(0.0)})})); t240818.next();) { const Value t240819 = listOf(t240818.now()); Value q2_102085 = element(t240819, 0.0); Value e_102086 = element(t240819, 1.0); Value y_102087 = element(t240819, 2.0); Value v_102088 = element(t240819, 3.0);
(void)({ const Value t240820 = V5_102055; ({ const Value t240821[] = {element(q2_102085, 0.0), add(element(q2_102085, 1.0), y_102087), element(q2_102085, 2.0), e_102086, v_102088}; invoke(t240820, NM(2), SITE(151682), t240821, uint32_t(5)); }); });
}
for (Walk t240822(listed({listed({a2_102075, ua_102077, Value(1.0)}), listed({b_102076, ub_102078, Value(1.0)}), listed({b_102076, ub_102078, Value(0.0)}), listed({a2_102075, ua_102077, Value(1.0)}), listed({b_102076, ub_102078, Value(0.0)}), listed({a2_102075, ua_102077, Value(0.0)})})); t240822.next();) { const Value t240823 = listOf(t240822.now()); Value q2_102089 = element(t240823, 0.0); Value e_102090 = element(t240823, 1.0); Value v_102091 = element(t240823, 2.0);
(void)({ const Value t240824 = S44_102056; ({ Arr* t240825 = array(6); spread(t240825, q2_102089); t240825->push(e_102090); t240825->push(Value((truthy(v_102091) ? v0_102064 : 0.0))); t240825->push(Value(0.0)); t240825->push((truthy(v_102091) ? Value(low9_102063) : get(c2_102054, NM(369), SITE(151683)))); spread(t240825, lean6_102079); const Value t240825r = invoke(t240824, NM(2), SITE(151684), t240825->a, uint32_t(t240825->n)); keep(t240825); t240825r; }); });
}
double w_102080 = ({ Value t240826 = element(down5_102073, 0.0); Jmin(num(t240826), num(element(down5_102073, 1.0))); });
if ((w_102080 < (-0.04))) {
(void)({ const Value t240827 = self; ({ const Value t240828[] = {V5_102055, element(a2_102075, 0.0), element(a2_102075, 2.0), ua_102077, element(b_102076, 0.0), element(b_102076, 2.0), ub_102078, Value(((num(({ Value t240829 = element(a2_102075, 1.0); add(t240829, element(b_102076, 1.0)); })) / 2.0) + rise_102072)), ({ double t240831 = (num(({ Value t240830 = element(a2_102075, 1.0); add(t240830, element(b_102076, 1.0)); })) / 2.0); add(Value(t240831), get(c2_102054, NM(368), SITE(151685))); }), Value((w_102080 - 0.2)), c2_102054}; invoke(t240827, NM(258), SITE(151686), t240828, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_102055, SITE(151687)))) {
{
(void)({ const Value t240835 = ({ const Value t240832 = get(self, NM(522), SITE(151688)); ({ const Value t240833[] = {TX(2617), ({ const Value t240834[] = {V5_102055}; construct(global(NM(205), SITE(151689)), t240834, uint32_t(1)); })}; invoke(t240832, NM(1889), SITE(151690), t240833, uint32_t(2)); }); }); set(i_102052, NM(302), t240835, SITE(151691)); t240835; });
(void)({ const Value t240839 = ({ const Value t240836 = get(self, NM(522), SITE(151692)); ({ const Value t240837[] = {TX(198), ({ const Value t240838[] = {S44_102056}; construct(global(NM(205), SITE(151693)), t240838, uint32_t(1)); })}; invoke(t240836, NM(1889), SITE(151694), t240837, uint32_t(2)); }); }); set(i_102052, NM(234), t240839, SITE(151695)); t240839; });
}
}
return undefined;
}
// ring7 143013
Value w17235(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_102170 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_102168 = c.fn->held_()[1];  Value map_102176 = c[0]; Value a3_102177 = c[1]; Value b_102178 = c[2]; Value make6_102179 = c[3]; Value first4_102180 = c[4]; 
if (!truthy(first4_102180)) {
{
for (Walk t240973(map_102176); t240973.next();) { const Value t240974 = listOf(t240973.now()); Value k_102181 = element(t240974, 0.0); Value q2_102182 = element(t240974, 1.0);
if ((less(k_102181, Value((num(a3_102177) - 1.0)), 0) || less(k_102181, add(b_102178, Value(1.0)), 1))) {
{
(void)({ const Value t240975 = self; ({ const Value t240976[] = {q2_102182}; invoke(t240975, NM(735), SITE(151823), t240976, uint32_t(1)); }); });
(void)({ const Value t240977 = map_102176; ({ const Value t240978[] = {k_102181}; invoke(t240977, NM(115), SITE(151824), t240978, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_102183 = a3_102177;
for (; (less(k_102183, b_102178, 2) && less(n3_102170->v, most2_102168, 0)); (k_102183 = Value((num(k_102183) + 1.0)))) {
{
Value q2_102184 = ({ const Value t240980 = map_102176; ({ const Value t240981[] = {k_102183}; invoke(t240980, NM(75), SITE(151825), t240981, uint32_t(1)); }); });
if ((!truthy(q2_102184) || ((std::fabs(({ Value t240982 = get(q2_102184, NM(613), SITE(151826)); (num(t240982) - num(get(self, NM(613), SITE(151827)))); })) > 0.2) && less(n3_102170->v, Value(1.0), 0)))) {
{
Value e2_102185 = ({ const Value t240983[] = {k_102183}; call(make6_102179, undefined, t240983, uint32_t(1)); });
if (!truthy(e2_102185)) {
{
(n3_102170->v = Value((num(n3_102170->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t240984 = get(self, NM(613), SITE(151828)); set(e2_102185, NM(613), t240984, SITE(151829)); t240984; });
(void)({ const Value t240985 = k_102183; set(e2_102185, NM(152), t240985, SITE(151830)); t240985; });
if (truthy(q2_102184)) {
(void)({ const Value t240986 = self; ({ const Value t240987[] = {q2_102184}; invoke(t240986, NM(735), SITE(151831), t240987, uint32_t(1)); }); });
}
(void)({ const Value t240988 = map_102176; ({ const Value t240989[] = {k_102183, e2_102185}; invoke(t240988, NM(76), SITE(151832), t240989, uint32_t(2)); }); });
(n3_102170->v = Value((num(n3_102170->v) + 1.0)));
}
}
}
} }
return undefined;
}
// constructor 143145
Value w17249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102227 = c[0]; Value world_102228 = c[1]; 
(void)({ const Value t241175 = gl_102227; set(self, NM(522), t241175, SITE(152032)); t241175; });
(void)({ const Value t241176 = world_102228; set(self, NM(4), t241176, SITE(152033)); t241176; });
(void)({ const Value t241181 = ({ const Value t241179 = ({ const Value t241177 = global(NM(5), SITE(152034)); ({ const Value t241178[] = {TX(19)}; invoke(t241177, NM(41), SITE(152035), t241178, uint32_t(1)); }); }); ({ const Value t241180[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t241179, NM(43), SITE(152036), t241180, uint32_t(2)); }); }); set(self, NM(186), t241181, SITE(152037)); t241181; });
(void)({ const Value t241182 = Value(array()); set(self, NM(152), t241182, SITE(152038)); t241182; });
(void)({ const double t241183 = 0.0; set(self, NM(2211), Value(t241183), SITE(152039)); t241183; });
return self;
}
// reset 143269
Value w17255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t241316 = 0.0; set(self, NM(2852), Value(t241316), SITE(152230)); t241316; });
(void)({ const Value t241317 = null; set(self, NM(1750), t241317, SITE(152231)); t241317; });
(void)({ const Value t241318 = null; set(self, NM(3522), t241318, SITE(152232)); t241318; });
(void)({ const Value t241319 = listed({null, null}); set(self, NM(152), t241319, SITE(152233)); t241319; });
(void)({ const double t241320 = 1.0; set(self, NM(174), Value(t241320), SITE(152234)); t241320; });
(void)({ const double t241321 = 0.0; set(self, NM(1236), Value(t241321), SITE(152235)); t241321; });
(void)({ const bool t241322 = true; set(self, NM(1390), Value(t241322), SITE(152236)); t241322; });
(void)({ const double t241323 = 0.0; set(self, NM(2966), Value(t241323), SITE(152237)); t241323; });
return undefined;
}
// hex9 145264
Value w17388(const Call& c) { (void)c;     Value s2_102830 = c[0]; 
Value q2_102831 = ({ const Value t242478 = regex(TX(13930), "i"); ({ const Value t242479[] = {({ const Value t242480 = s2_102830; truthy(t242480) ? t242480 : TX(2); })}; invoke(t242478, NM(553), SITE(153128), t242479, uint32_t(1)); }); });
return (truthy(q2_102831) ? ({ const Value t242481 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t242482[] = {Value(function(w17389, "", 1, {q2_102831}, 2))}; invoke(t242481, NM(16), SITE(153129), t242482, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// mips 145342
Value w17400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102865 = c[0]; 
(void)({ const Value t242559 = self; ({ const Value t242560[] = {TX(13933), get(t_102865, NM(80), SITE(153195))}; invoke(t242559, NM(1173), SITE(153196), t242560, uint32_t(2)); }); });
return undefined;
}
// born 145521
Value w17420(const Call& c) { (void)c;      
return ({ const Value t242787[] = {({ const Value t242788[] = {TX(13942), TX(13943)}; construct(global(NM(3558), SITE(153513)), t242788, uint32_t(2)); }), made(SHAPE(2380), {TX(13944)})}; construct(global(NM(3559), SITE(153514)), t242787, uint32_t(2)); });
}
// constructor 146171
Value w17497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103250 = c[0]; 
(void)({ const Value t243594 = A3_103250; set(self, NM(1502), t243594, SITE(154238)); t243594; });
(void)({ const Value t243595 = get(A3_103250, NM(522), SITE(154239)); set(self, NM(522), t243595, SITE(154240)); t243595; });
(void)({ const Value t243596 = get(A3_103250, NM(4), SITE(154241)); set(self, NM(4), t243596, SITE(154242)); t243596; });
(void)({ const Value t243597 = TX(2); set(self, NM(221), t243597, SITE(154243)); t243597; });
(void)({ const Value t243598 = null; set(self, NM(1416), t243598, SITE(154244)); t243598; });
(void)({ const Value t243600 = ({ const Value t243599[] = {Value(24000.0)}; construct(global(NM(205), SITE(154245)), t243599, uint32_t(1)); }); set(self, NM(1190), t243600, SITE(154246)); t243600; });
(void)({ const Value t243601 = construct(global(NM(679), SITE(154247)), nullptr, uint32_t(0)); set(self, NM(554), t243601, SITE(154248)); t243601; });
(void)({ const Value t243602 = Value(array()); set(self, NM(100), t243602, SITE(154249)); t243602; });
return self;
}
// function 147905
Value w17615(const Call& c) { (void)c;   const Value f3_104043 = c.fn->held_()[0]; const Value p_104045 = c.fn->held_()[1]; Box* i_104044 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t245757 = listOf(c[0]); Value u_104046 = element(t245757, 0.0); Value v_104047 = element(t245757, 1.0); Value k_104048 = c[1]; 
return ({ const Value t245758 = f3_104043; ({ const Value t245759[] = {({ Arr* t245760 = array(3); spread(t245760, p_104045); t245760->push(u_104046); t245760->push(v_104047); Value{t245760}; }), Value((num(add(Value((num(i_104044->v) * 6.0)), k_104048)) * 5.0))}; invoke(t245758, NM(76), SITE(156134), t245759, uint32_t(2)); }); });
}
// function 150089
Value w17819(const Call& c) { (void)c;     Value c2_105258 = c[0]; 
return get(c2_105258, NM(150), SITE(159130));
}
// step 150196
Value w17832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rain2_105286 = c[0]; Value snow2_105287 = c[1]; Value dry6_105288 = c[2]; Value t249200 = c[3]; if (t249200.undef()) t249200 = Value(object()); const Value t249201 = t249200; needObject(t249201); Value t249202 = get(t249201, NM(790), SITE(159223)); if (t249202.undef()) t249202 = Value(12.0); Value T6_105289 = t249202; Value t249203 = get(t249201, NM(534), SITE(159224)); if (t249203.undef()) t249203 = Value(0.0); Value sand3_105290 = t249203; Value t249204 = get(t249201, NM(1405), SITE(159225)); if (t249204.undef()) t249204 = Value(0.0); Value soil_105291 = t249204; 
const Value t249205 = self; needObject(t249205); Value q2_105292 = get(t249205, NM(806), SITE(159226)); Value p_105293 = get(t249205, NM(124), SITE(159227)); Value D11_105294 = get(t249205, NM(1074), SITE(159228)); double dt_105295 = Jmin(0.05, num(get(q2_105292, NM(2636), SITE(159229)))); double v_105296 = std::fabs(num(({ const Value t249206 = get(q2_105292, NM(296), SITE(159230)); truthy(t249206) ? t249206 : Value(0.0); }))); Value W9_105297 = get(q2_105292, NM(2638), SITE(159231)); Value spray3_105298 = (truthy(dry6_105288) ? Value(0.0) : ({ const Value t249207 = get(q2_105292, NM(1800), SITE(159232)); truthy(t249207) ? t249207 : Value(0.0); })); Value heat_105299 = ({ const Value t249208 = get(q2_105292, NM(766), SITE(159233)); !t249208.none() ? t249208 : Value(1.0); }); Value pane10_105300 = add(T6_105289, Value(({ double t249210 = (16.0 * num(heat_105299)); (t249210 * (1.0 - (0.35 * num(({ const Value t249209[] = {Value((v_105296 / 50.0))}; call(G.clamp16_4982, undefined, t249209, uint32_t(1)); }))))); }))); bool melts_105301 = less(pane10_105300, Value(1.0), 1);
(void)({ const bool t249211 = true; set(self, NM(3716), Value(t249211), SITE(159234)); t249211; });
(void)({ const Value t249212 = get(self, NM(81), SITE(159235)); set(self, NM(1305), t249212, SITE(159236)); t249212; });
(void)({ const Value t249213 = (truthy(W9_105297) ? get(W9_105297, NM(81), SITE(159237)) : Value(0.0)); set(self, NM(81), t249213, SITE(159238)); t249213; });
Value turned3_105302 = ({ const Value t249216 = ({ const Value t249215 = W9_105297; !truthy(t249215) ? t249215 : Value(({ Value t249214 = get(W9_105297, NM(158), SITE(159239)); !equal(t249214, get(self, NM(158), SITE(159240))); })); }); !truthy(t249216) ? t249216 : get(W9_105297, NM(158), SITE(159241)); });
if (truthy(W9_105297)) {
(void)({ const Value t249217 = get(W9_105297, NM(158), SITE(159242)); set(self, NM(158), t249217, SITE(159243)); t249217; });
}
if (less(rain2_105286, Value(0.004), 1)) {
{
(void)({ const Value t249218 = self; const Value t249220 = get(t249218, NM(2966), SITE(159244)); const Value t249221 = add(t249220, Value(({ double t249223 = (dt_105295 * num(rain2_105286)); (t249223 * ({ double t249222 = (330.0 * num(get(p_105293, NM(2895), SITE(159245)))); (t249222 + ((70.0 * v_105296) * num(get(p_105293, NM(2894), SITE(159246))))); })); }))); set(t249218, NM(2966), t249221, SITE(159247)); t249221; });
while (less(get(self, NM(2966), SITE(159248)), Value(1.0), 3)) {
{
({ const Value t249224 = self; const Value t249226 = get(t249224, NM(2966), SITE(159249)); const double t249227 = (num(t249226) - 1.0); set(t249224, NM(2966), Value(t249227), SITE(159250)); t249227; });
Value c2_105312 = ({ const Value t249228 = self; invoke(t249228, NM(1125), SITE(159251), nullptr, uint32_t(0)); }); double w_105313 = ({ Value t249230 = ({ const Value t249229 = self; invoke(t249229, NM(1125), SITE(159252), nullptr, uint32_t(0)); }); (num(t249230) * num(get(p_105293, NM(703), SITE(159253)))); }); double u_105314 = ({ double t249232 = (num(({ const Value t249231 = self; invoke(t249231, NM(1125), SITE(159254), nullptr, uint32_t(0)); })) - 0.5); (t249232 * num(get(p_105293, NM(365), SITE(159255)))); });
if (truthy(({ const Value t249233 = self; ({ const Value t249234[] = {Value(u_105314), Value(w_105313)}; invoke(t249233, NM(446), SITE(159256), t249234, uint32_t(2)); }); }))) {
(void)({ const Value t249235 = self; ({ const Value t249236[] = {Value(u_105314), Value(w_105313), Value(({ double t249238 = (less(c2_105312, Value(0.62), 0) ? (0.09 + (0.12 * num(c2_105312))) : (less(c2_105312, Value(0.92), 0) ? (0.18 + (0.5 * (num(c2_105312) - 0.62))) : (0.34 + (0.2 * num(({ const Value t249237 = self; invoke(t249237, NM(1125), SITE(159257), nullptr, uint32_t(0)); })))))); (t249238 * (0.8 + (0.4 * num(rain2_105286)))); }))}; invoke(t249235, NM(104), SITE(159258), t249236, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t249239 = 0.0; set(self, NM(2966), Value(t249239), SITE(159259)); t249239; });
}
if (less(spray3_105298, Value(0.02), 1)) {
{
(void)({ const Value t249240 = self; const Value t249242 = get(t249240, NM(285), SITE(159260)); const Value t249243 = add(t249242, Value(((dt_105295 * num(spray3_105298)) * 420.0))); set(t249240, NM(285), t249243, SITE(159261)); t249243; });
while (less(get(self, NM(285), SITE(159262)), Value(1.0), 3)) {
{
({ const Value t249244 = self; const Value t249246 = get(t249244, NM(285), SITE(159263)); const double t249247 = (num(t249246) - 1.0); set(t249244, NM(285), Value(t249247), SITE(159264)); t249247; });
double w_105315 = ({ Value t249249 = ({ const Value t249248 = self; invoke(t249248, NM(1125), SITE(159265), nullptr, uint32_t(0)); }); (num(t249249) * num(get(p_105293, NM(703), SITE(159266)))); }); double u_105316 = ({ double t249251 = (num(({ const Value t249250 = self; invoke(t249250, NM(1125), SITE(159267), nullptr, uint32_t(0)); })) - 0.5); (t249251 * num(get(p_105293, NM(365), SITE(159268)))); });
if (truthy(({ const Value t249252 = self; ({ const Value t249253[] = {Value(u_105316), Value(w_105315)}; invoke(t249252, NM(446), SITE(159269), t249253, uint32_t(2)); }); }))) {
(void)({ const Value t249254 = self; ({ const Value t249255[] = {Value(u_105316), Value(w_105315), Value((0.06 + (0.1 * num(({ const Value t249256 = self; invoke(t249256, NM(1125), SITE(159270), nullptr, uint32_t(0)); })))))}; invoke(t249254, NM(104), SITE(159271), t249255, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t249257 = 0.0; set(self, NM(285), Value(t249257), SITE(159272)); t249257; });
}
if (truthy(get(self, NM(1390), SITE(159273)))) {
{
(void)({ const bool t249258 = false; set(self, NM(1390), Value(t249258), SITE(159274)); t249258; });
(void)({ const Value t249260 = ((less(T6_105289, Value(0.0), 0) && less(heat_105299, Value(0.3), 0)) ? ({ const Value t249259[] = {Value((-num(T6_105289))), Value(0.0), Value(7.0)}; call(G.ease8_4983, undefined, t249259, uint32_t(3)); }) : Value(0.0)); set(self, NM(584), t249260, SITE(159275)); t249260; });
}
} else {
if (truthy(({ const Value t249261 = get(self, NM(584), SITE(159276)); !truthy(t249261) ? t249261 : Value(less(pane10_105300, Value(0.0), 1)); }))) {
(void)({ const double t249262 = Jmax(0.0, (num(get(self, NM(584), SITE(159277))) - ((dt_105295 * Jmin(14.0, num(pane10_105300))) / 420.0))); set(self, NM(584), Value(t249262), SITE(159278)); t249262; });
}
}
if (less(snow2_105287, Value(0.01), 1)) {
{
double stick4_105317 = Jmax((melts_105301 ? 0.55 : 0.0), (less(T6_105289, Value((-5.0)), 0) ? ((v_105296 > 4.0) ? 0.05 : 0.35) : (less(T6_105289, Value((-1.0)), 0) ? 0.4 : 0.95))); Value wet7_105318 = ({ const Value t249263[] = {T6_105289, Value((-4.0)), Value(0.0)}; call(G.ease8_4983, undefined, t249263, uint32_t(3)); });
(void)({ const Value t249264 = self; const Value t249266 = get(t249264, NM(458), SITE(159279)); const Value t249267 = add(t249266, Value((({ double t249269 = (dt_105295 * num(snow2_105287)); (t249269 * ({ double t249268 = (190.0 * num(get(p_105293, NM(2895), SITE(159280)))); (t249268 + ((46.0 * v_105296) * num(get(p_105293, NM(2894), SITE(159281))))); })); }) * stick4_105317))); set(t249264, NM(458), t249267, SITE(159282)); t249267; });
while (less(get(self, NM(458), SITE(159283)), Value(1.0), 3)) {
{
({ const Value t249270 = self; const Value t249272 = get(t249270, NM(458), SITE(159284)); const double t249273 = (num(t249272) - 1.0); set(t249270, NM(458), Value(t249273), SITE(159285)); t249273; });
Value c2_105319 = ({ const Value t249274 = self; invoke(t249274, NM(1125), SITE(159286), nullptr, uint32_t(0)); }); double w_105320 = ({ Value t249276 = ({ const Value t249275 = self; invoke(t249275, NM(1125), SITE(159287), nullptr, uint32_t(0)); }); (num(t249276) * num(get(p_105293, NM(703), SITE(159288)))); }); double u_105321 = ({ double t249278 = (num(({ const Value t249277 = self; invoke(t249277, NM(1125), SITE(159289), nullptr, uint32_t(0)); })) - 0.5); (t249278 * num(get(p_105293, NM(365), SITE(159290)))); });
if (truthy(({ const Value t249279 = self; ({ const Value t249280[] = {Value(u_105321), Value(w_105320)}; invoke(t249279, NM(446), SITE(159291), t249280, uint32_t(2)); }); }))) {
(void)({ const Value t249281 = self; ({ const Value t249282[] = {Value(u_105321), Value(w_105320), Value(({ double t249283 = (0.14 + ((0.18 * num(c2_105319)) * num(c2_105319))); (t249283 * (1.0 + (0.5 * num(wet7_105318)))); })), Value((melts_105301 ? ({ double t249285 = (1.5 + (9.0 * num(({ const Value t249284 = self; invoke(t249284, NM(1125), SITE(159292), nullptr, uint32_t(0)); })))); (t249285 / Jmax(1.0, (num(pane10_105300) * 0.2))); }) : ((less(T6_105289, Value((-5.0)), 0) && (v_105296 > 4.0)) ? 0.5 : 0.0)))}; invoke(t249281, NM(3718), SITE(159293), t249282, uint32_t(4)); }); });
}
}
}
}
} else {
(void)({ const double t249286 = 0.0; set(self, NM(458), Value(t249286), SITE(159294)); t249286; });
}
if (((!truthy(dry6_105288) && less(rain2_105286, Value(0.01), 0)) && less(snow2_105287, Value(0.01), 0))) {
{
if ((less(T6_105289, Value(12.0), 1) && (v_105296 > 14.0))) {
{
(void)({ const Value t249287 = self; const Value t249289 = get(t249287, NM(3714), SITE(159295)); const Value t249290 = add(t249289, Value(((dt_105295 * v_105296) / 2600.0))); set(t249287, NM(3714), t249290, SITE(159296)); t249290; });
if (less(get(self, NM(3714), SITE(159297)), Value(1.0), 1)) {
{
(void)({ const double t249292 = (-num(({ const Value t249291 = self; invoke(t249291, NM(1125), SITE(159298), nullptr, uint32_t(0)); }))); set(self, NM(3714), Value(t249292), SITE(159299)); t249292; });
double w_105322 = ({ double t249294 = (0.1 + (0.8 * num(({ const Value t249293 = self; invoke(t249293, NM(1125), SITE(159300), nullptr, uint32_t(0)); })))); (t249294 * num(get(p_105293, NM(703), SITE(159301)))); }); double u_105323 = ({ double t249296 = (num(({ const Value t249295 = self; invoke(t249295, NM(1125), SITE(159302), nullptr, uint32_t(0)); })) - 0.5); (t249296 * num(get(p_105293, NM(365), SITE(159303)))); });
if (truthy(({ const bool t249299 = less(get(self, NM(126), SITE(159304)), Value(14.0), 0); !t249299 ? Value(t249299) : ({ const Value t249297 = self; ({ const Value t249298[] = {Value(u_105323), Value(w_105322)}; invoke(t249297, NM(446), SITE(159305), t249298, uint32_t(2)); }); }); }))) {
(void)({ const Value t249300 = self; ({ const Value t249301[] = {Value(u_105323), Value(w_105322), Value((0.1 + (0.22 * Jpow(num(({ const Value t249302 = self; invoke(t249302, NM(1125), SITE(159306), nullptr, uint32_t(0)); })), 2.0)))), Value(2.0)}; invoke(t249300, NM(307), SITE(159307), t249301, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const double t249305 = Jmin(1.0, num(({ Value t249304 = get(self, NM(899), SITE(159308)); add(t249304, Value((dt_105295 * ({ double t249303 = ((v_105296 * num(soil_105291)) / 30000.0); (t249303 + (num(sand3_105290) / 50.0)); })))); }))); set(self, NM(899), Value(t249305), SITE(159309)); t249305; });
}
} else {
if (truthy(get(self, NM(899), SITE(159310)))) {
(void)({ const double t249307 = Jmax(0.0, ({ Value t249306 = get(self, NM(899), SITE(159311)); (num(t249306) - ((dt_105295 * num(add(rain2_105286, Value((0.3 * num(snow2_105287)))))) / 12.0)); })); set(self, NM(899), Value(t249307), SITE(159312)); t249307; });
}
}
{
double w_105324 = ((less(rain2_105286, Value(0.01), 1) || (less(snow2_105287, Value(0.01), 1) && less(T6_105289, Value(0.0), 1))) ? 1.0 : 0.0);
(void)({ const Value t249314 = ({ const Value t249308[] = {Value(({ Value t249313 = ({ Value t249310 = ({ const Value t249309 = get(self, NM(3715), SITE(159313)); truthy(t249309) ? t249309 : Value(0.0); }); add(t249310, Value((dt_105295 * (truthy(w_105324) ? (num(add(rain2_105286, snow2_105287)) * 0.5) : (-(0.01 + (0.004 * v_105296))))))); }); (num(t249313) - ({ double t249312 = (dt_105295 * num(({ const Value t249311[] = {Value(v_105296), Value(9.0), Value(25.0)}; call(G.ease8_4983, undefined, t249311, uint32_t(3)); }))); (t249312 * (less(get(self, NM(3715), SITE(159314)), Value(0.15), 1) ? 0.5 : 0.0)); })); }))}; call(G.clamp16_4982, undefined, t249308, uint32_t(1)); }); set(self, NM(3715), t249314, SITE(159315)); t249314; });
}
if ((!truthy(get(self, NM(126), SITE(159316))) && !truthy(({ const Value t249315 = W9_105297; !truthy(t249315) ? t249315 : get(W9_105297, NM(1127), SITE(159317)); })))) {
return undefined;
}
const Value t249316 = self; needObject(t249316); Value head6_105303 = get(t249316, NM(255), SITE(159318)); Value next3_105304 = get(t249316, NM(113), SITE(159319));
(void)({ const Value t249317 = head6_105303; ({ const Value t249318[] = {Value((-1.0))}; invoke(t249317, NM(204), SITE(159320), t249318, uint32_t(1)); }); });
{ double i_105325 = 0.0;
for (; ({ double t249320 = i_105325; less(Value(t249320), get(self, NM(126), SITE(159321)), 0); }); (i_105325 = (i_105325 + 1.0))) {
{
Value c2_105326 = ({ const Value t249321 = self; ({ const Value t249322[] = {element(D11_105294, ({ double t249323 = i_105325; (t249323 * G.S21_4986); })), element(D11_105294, (({ double t249324 = i_105325; (t249324 * G.S21_4986); }) + 1.0))}; invoke(t249321, NM(1726), SITE(159322), t249322, uint32_t(2)); }); });
(void)({ double t249326 = i_105325; ({ const Value t249325 = element(head6_105303, c2_105326); put(next3_105304, Value(t249326), t249325); t249325; }); });
(void)({ const double t249327 = i_105325; put(head6_105303, c2_105326, Value(t249327)); t249327; });
}
} }
double heavy2_105305 = (((380.0 * 9.81) * num(get(p_105293, NM(2894), SITE(159323)))) * 0.000001); double air_105306 = (((0.22 * v_105296) * v_105296) * 0.0001); double grip2_105307 = (0.0435 * 0.01); double slow5_105308 = 0.0022; double away3_105309 = (truthy(({ const Value t249329 = dry6_105288; truthy(t249329) ? t249329 : Value(less(rain2_105286, Value(0.01), 0)); })) ? ({ double t249328 = ((dt_105295 * (0.0011 + (0.00022 * v_105296))) * (truthy(dry6_105288) ? 1.8 : 1.0)); (t249328 * (truthy(get(q2_105292, NM(766), SITE(159324))) ? 1.3 : 1.0)); }) : 0.0);
double e__105310 = (0.77 * air_105306); double small11_105311 = ((std::sqrt(((e__105310 * e__105310) + ((4.0 * heavy2_105305) * grip2_105307))) - e__105310) / (2.0 * heavy2_105305));
{ double i_105327 = (num(get(self, NM(126), SITE(159325))) - 1.0);
for (; (i_105327 >= 0.0); (i_105327 = (i_105327 - 1.0))) {
{
double o_105328 = ({ double t249331 = i_105327; (t249331 * G.S21_4986); });
Value r4_105329 = element(D11_105294, (o_105328 + 2.0));
if (less(r4_105329, Value(0.0), 2)) {
continue;
}
if ((less(element(D11_105294, (o_105328 + 6.0)), Value(0.0), 1) && (({ const Value t249332 = D11_105294; const Value t249333 = Value((o_105328 + 6.0)); const Value t249334 = element(t249332, t249333); const double t249335 = (num(t249334) - dt_105295); put(t249332, t249333, Value(t249335)); t249335; }) <= 0.0))) {
{
if ((equal(element(D11_105294, (o_105328 + 7.0)), Value(1.0)) && melts_105301)) {
{
(void)({ const double t249336 = 0.0; put(D11_105294, Value((o_105328 + 7.0)), Value(t249336)); t249336; });
(void)(r4_105329 = Value(({ const double t249337 = (num(r4_105329) * 0.6); put(D11_105294, Value((o_105328 + 2.0)), Value(t249337)); t249337; })));
}
} else {
{
(void)({ const double t249338 = 0.0; put(D11_105294, Value((o_105328 + 2.0)), Value(t249338)); t249338; });
continue;
}
}
}
}
Value kind3_105330 = element(D11_105294, (o_105328 + 7.0));
if (less(kind3_105330, Value(1.0), 1)) {
continue;
}
if (truthy(({ const Value t249340 = ({ const Value t249339 = kind3_105330; !truthy(t249339) ? t249339 : Value(melts_105301); }); !truthy(t249340) ? t249340 : Value(!truthy(element(D11_105294, (o_105328 + 6.0)))); }))) {
(void)({ const double t249343 = (4.0 + ({ double t249342 = ({ double t249341 = (50.0 * num(r4_105329)); (t249341 * num(add(Value(0.5), element(D11_105294, (o_105328 + 3.0))))); }); (t249342 / Jmax(1.0, (num(pane10_105300) * 0.2))); })); put(D11_105294, Value((o_105328 + 6.0)), Value(t249343)); t249343; });
}
if (truthy(({ const double t249344 = away3_105309; !truthy(t249344) ? Value(t249344) : Value(!truthy(kind3_105330)); }))) {
{
(void)(r4_105329 = Value(({ const double t249346 = ({ Value t249345 = r4_105329; (num(t249345) - (away3_105309 * (less(r4_105329, Value(0.14), 0) ? 1.0 : 0.5))); }); put(D11_105294, Value((o_105328 + 2.0)), Value(t249346)); t249346; })));
if (less(r4_105329, Value(0.08), 0)) {
{
(void)({ const double t249347 = 0.0; put(D11_105294, Value((o_105328 + 2.0)), Value(t249347)); t249347; });
continue;
}
}
}
}
if (((less(r4_105329, Value(small11_105311), 0) && !truthy(element(D11_105294, (o_105328 + 4.0)))) && !truthy(element(D11_105294, (o_105328 + 5.0))))) {
continue;
}
Value u_105331 = element(D11_105294, o_105328); Value w_105332 = element(D11_105294, (o_105328 + 1.0)); double h4_105333 = (num(w_105332) / num(get(p_105293, NM(703), SITE(159326)))); double U2_105334 = ((0.26 + (0.42 * num(({ const Value t249348[] = {Value(h4_105333), Value(0.02), Value(0.45)}; call(G.ease8_4983, undefined, t249348, uint32_t(3)); })))) + (0.1 * h4_105333)); double fa_105335 = ({ double t249349 = (((air_105306 * U2_105334) * U2_105334) * num(r4_105329)); (t249349 * num(r4_105329)); }); double fw_105336 = (fa_105335 - ({ double t249351 = ({ double t249350 = (heavy2_105305 * num(r4_105329)); (t249350 * num(r4_105329)); }); (t249351 * num(r4_105329)); })); double s2_105337 = (num(u_105331) / (num(get(p_105293, NM(365), SITE(159327))) / 2.0)); double fu_105338 = ((fa_105335 * s2_105337) * (0.75 - (0.35 * h4_105333))); double F6_105339 = std::sqrt(((fu_105338 * fu_105338) + (fw_105336 * fw_105336))); double hold4_105340 = ({ double t249354 = ({ double t249353 = (grip2_105307 * num(r4_105329)); (t249353 * (truthy(({ const Value t249352 = element(D11_105294, (o_105328 + 4.0)); truthy(t249352) ? t249352 : element(D11_105294, (o_105328 + 5.0)); })) ? 0.62 : 1.0)); }); (t249354 * (truthy(kind3_105330) ? 1.5 : 1.0)); });
if ((F6_105339 <= hold4_105340)) {
{
(void)({ const double t249356 = ({ const double t249355 = 0.0; put(D11_105294, Value((o_105328 + 5.0)), Value(t249355)); t249355; }); put(D11_105294, Value((o_105328 + 4.0)), Value(t249356)); t249356; });
continue;
}
}
double V5_105341 = Jmin(75.0, (((F6_105339 - hold4_105340) / (slow5_105308 * num(r4_105329))) * 100.0)); double bend4_105342 = ({ double t249359 = (std::sin(({ double t249357 = (num(w_105332) * 0.55); (t249357 + (num(element(D11_105294, (o_105328 + 3.0))) * 40.0)); })) * 0.28); (t249359 + (std::sin(({ double t249358 = (num(u_105331) * 0.9); (t249358 + (num(element(D11_105294, (o_105328 + 3.0))) * 90.0)); })) * 0.14)); }); double a2_105343 = (fu_105338 / F6_105339); double b_105344 = (fw_105336 / F6_105339);
Value vu_105345 = Value((V5_105341 * (a2_105343 - (b_105344 * bend4_105342)))); Value vw_105346 = Value((V5_105341 * (b_105344 + (a2_105343 * bend4_105342))));
double f3_105347 = (1.0 - std::exp(((-dt_105295) * 9.0)));
(void)(vu_105345 = ({ const Value t249360 = D11_105294; const Value t249361 = Value((o_105328 + 4.0)); const Value t249362 = element(t249360, t249361); const Value t249363 = add(t249362, Value((({ Value t249364 = vu_105345; (num(t249364) - num(element(D11_105294, (o_105328 + 4.0)))); }) * f3_105347))); put(t249360, t249361, t249363); t249363; }));
(void)(vw_105346 = ({ const Value t249365 = D11_105294; const Value t249366 = Value((o_105328 + 5.0)); const Value t249367 = element(t249365, t249366); const Value t249368 = add(t249367, Value((({ Value t249369 = vw_105346; (num(t249369) - num(element(D11_105294, (o_105328 + 5.0)))); }) * f3_105347))); put(t249365, t249366, t249368); t249368; }));
Value nu_105348 = add(u_105331, Value((num(vu_105345) * dt_105295))); Value nw_105349 = add(w_105332, Value((num(vw_105346) * dt_105295)));
if (((less(nw_105349, Value((-4.0)), 0) || less(nw_105349, add(get(p_105293, NM(703), SITE(159328)), Value(1.0)), 1)) || less(({ const Value t249370 = p_105293; ({ const Value t249371[] = {nu_105348, nw_105349}; invoke(t249370, NM(673), SITE(159329), t249371, uint32_t(2)); }); }), Value((-1.0)), 0))) {
{
(void)({ const double t249372 = 0.0; put(D11_105294, Value((o_105328 + 2.0)), Value(t249372)); t249372; });
continue;
}
}
(void)({ const Value t249373 = nu_105348; put(D11_105294, Value(o_105328), t249373); t249373; });
(void)({ const Value t249374 = nw_105349; put(D11_105294, Value((o_105328 + 1.0)), t249374); t249374; });
double c0_105350 = std::floor(num(({ const Value t249375[] = {Value(({ Value t249376 = add(nu_105348, Value((num(get(p_105293, NM(365), SITE(159330))) / 2.0))); (num(t249376) / G.CELL17_4987); })), Value(0.0), Value((G.GX_4988 - 1.0))}; call(G.clamp16_4982, undefined, t249375, uint32_t(3)); }))); double c1_105351 = std::floor(num(({ const Value t249377[] = {Value((num(nw_105349) / G.CELL17_4987)), Value(0.0), Value((G.GW2_4989 - 1.0))}; call(G.clamp16_4982, undefined, t249377, uint32_t(3)); })));
double all6_105352 = ({ double t249379 = ({ Value t249378 = r4_105329; (num(t249378) * num(r4_105329)); }); (t249379 * num(r4_105329)); });
{ double y_105354 = Jmax(0.0, (c1_105351 - 1.0));
for (; ({ double t249381 = y_105354; (t249381 <= Jmin((G.GW2_4989 - 1.0), (c1_105351 + 1.0))); }); (y_105354 = (y_105354 + 1.0))) {
{ double x_105355 = Jmax(0.0, (c0_105350 - 1.0));
for (; ({ double t249383 = x_105355; (t249383 <= Jmin((G.GX_4988 - 1.0), (c0_105350 + 1.0))); }); (x_105355 = (x_105355 + 1.0))) {
{ Value j_105356 = element(head6_105303, ({ double t249386 = ({ double t249385 = y_105354; (t249385 * G.GX_4988); }); (t249386 + x_105355); }));
for (; less(j_105356, Value(0.0), 3); (void)(j_105356 = element(next3_105304, j_105356))) {
if (({ Value t249387 = j_105356; !equal(t249387, Value(i_105327)); })) {
{
double e_105357 = ({ Value t249388 = j_105356; (num(t249388) * G.S21_4986); }); Value m3_105358 = element(D11_105294, (e_105357 + 2.0));
if (((less(m3_105358, Value(0.0), 2) || less(element(D11_105294, (e_105357 + 7.0)), Value(0.0), 1)) || less(m3_105358, r4_105329, 1))) {
continue;
}
double du_105359 = (num(element(D11_105294, e_105357)) - num(nu_105348)); double dw_105360 = (num(element(D11_105294, (e_105357 + 1.0))) - num(nw_105349)); Value near15_105361 = ({ Value t249389 = r4_105329; add(t249389, Value((num(m3_105358) * 0.7))); });
if ((((du_105359 * du_105359) + (dw_105360 * dw_105360)) < (num(near15_105361) * num(near15_105361)))) {
{
(void)(all6_105352 = ({ double t249390 = all6_105352; (t249390 + ((num(m3_105358) * num(m3_105358)) * num(m3_105358))); }));
(void)({ const double t249391 = 0.0; put(D11_105294, Value((e_105357 + 2.0)), Value(t249391)); t249391; });
}
}
}
}
} }
} }
} }
double way4_105353 = (({ Value t249392 = vu_105345; Jhypot(num(t249392), num(vw_105346)); }) * dt_105295);
if ((less(r4_105329, Value(0.26), 1) && less(({ const Value t249393 = self; invoke(t249393, NM(1125), SITE(159331), nullptr, uint32_t(0)); }), Value((way4_105353 * 0.55)), 0))) {
{
double m3_105362 = ({ Value t249395 = r4_105329; (num(t249395) * (0.2 + (0.28 * num(({ const Value t249394 = self; invoke(t249394, NM(1125), SITE(159332), nullptr, uint32_t(0)); }))))); });
(void)(all6_105352 = (all6_105352 - ((m3_105362 * m3_105362) * m3_105362)));
(void)({ const Value t249396 = self; ({ const Value t249397[] = {Value((num(u_105331) - (num(vu_105345) * 0.01))), Value((num(w_105332) - (num(vw_105346) * 0.01))), Value(m3_105362)}; invoke(t249396, NM(307), SITE(159333), t249397, uint32_t(3)); }); });
}
}
(void)({ const double t249398 = Jmin(0.62, Jcbrt(Jmax(0.000001, all6_105352))); put(D11_105294, Value((o_105328 + 2.0)), Value(t249398)); t249398; });
}
} }
if (({ Value t249399 = get(self, NM(81), SITE(159334)); !equal(t249399, get(self, NM(1305), SITE(159335))); })) {
(void)({ const Value t249400 = self; ({ const Value t249401[] = {W9_105297, turned3_105302, rain2_105286}; invoke(t249400, NM(180), SITE(159336), t249401, uint32_t(3)); }); });
}
{ double i_105363 = (num(get(self, NM(126), SITE(159337))) - 1.0);
for (; (i_105363 >= 0.0); (i_105363 = (i_105363 - 1.0))) {
if (less(element(D11_105294, (({ double t249403 = i_105363; (t249403 * G.S21_4986); }) + 2.0)), Value(0.0), 2)) {
(void)({ const Value t249404 = self; ({ const Value t249405[] = {Value(i_105363)}; invoke(t249404, NM(1122), SITE(159338), t249405, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 150965
Value w17876(const Call& c) { (void)c;     Value q2_105677 = c[0]; 
return Value(({ Value t249956 = get(q2_105677, NM(1236), SITE(159797)); less(t249956, get(q2_105677, NM(1083), SITE(159798)), 0); }));
}
// panelled 153280
Value w18026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106649 = c[0]; Value ox_106650 = c[1]; Value y_106651 = c[2]; Value k_106652 = c[3]; 
Value q2_106653 = get(self, NM(1067), SITE(162205)); Value up6_106654 = get(q2_106653, NM(145), SITE(162206)); double a2_106655 = ({ double t252906 = ({ Value t252905 = get(self, NM(3746), SITE(162207)); (num(t252905) * (truthy(up6_106654) ? 58.0 : 64.0)); }); (t252906 * G.D6_5009); }); double C1_106656 = std::cos(a2_106655); double S110_106657 = std::sin(a2_106655); Value hx7_106658 = add(ox_106650, Value((num(get(q2_106653, NM(1989), SITE(162208))) * num(k_106652)))); double hy2_106659 = (num(y_106651) - ((truthy(up6_106654) ? (num(get(q2_106653, NM(138), SITE(162209))) - 0.12) : (num(({ Value t252907 = get(q2_106653, NM(796), SITE(162210)); add(t252907, get(q2_106653, NM(138), SITE(162211))); })) / 2.0)) * num(k_106652))); double g_106660 = (1.0 + (0.05 * S110_106657));
Box* m3_106661 = box(undefined);
if (truthy(up6_106654)) {
{
double s2_106667 = (0.82 + (0.18 * C1_106656));
(void)(m3_106661->v = listed({Value((C1_106656 * s2_106667)), Value((S110_106657 * s2_106667)), Value((-S110_106657)), Value(C1_106656), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_106661->v = listed({Value(C1_106656), Value(0.0), Value(0.0), Value(g_106660), Value(0.0), Value(0.0)}));
}
(void)({ Value t252910 = m3_106661->v; ({ const double t252909 = ({ double t252908 = (num(hx7_106658) - (num(element(m3_106661->v, 0.0)) * num(hx7_106658))); (t252908 - (num(element(m3_106661->v, 2.0)) * hy2_106659)); }); put(t252910, Value(4.0), Value(t252909)); t252909; }); });
(void)({ Value t252913 = m3_106661->v; ({ const double t252912 = ({ double t252911 = (hy2_106659 - (num(element(m3_106661->v, 1.0)) * num(hx7_106658))); (t252911 - (num(element(m3_106661->v, 3.0)) * hy2_106659)); }); put(t252913, Value(5.0), Value(t252912)); t252912; }); });
Value T6_106662 = Value(function(w18027, "T6", 1, {ox_106650, k_106652, y_106651, Value(reinterpret_cast<uint64_t>(m3_106661), 0)}, 2)); Value l_106663 = ({ const Value t252914 = get(q2_106653, NM(117), SITE(162212)); ({ const Value t252915[] = {T6_106662}; invoke(t252914, NM(16), SITE(162213), t252915, uint32_t(1)); }); }); Value r4_106664 = ({ const Value t252916 = get(q2_106653, NM(61), SITE(162214)); ({ const Value t252917[] = {T6_106662}; invoke(t252916, NM(16), SITE(162215), t252917, uint32_t(1)); }); });
(void)({ const Value t252918 = x_106649; invoke(t252918, NM(35), SITE(162216), nullptr, uint32_t(0)); });
(void)({ const Value t252919 = TX(225); set(x_106649, NM(303), t252919, SITE(162217)); t252919; });
if (less(get(self, NM(1151), SITE(162218)), Value(0.0), 1)) {
{
double f3_106673 = Jpow(Jmin(1.0, (num(get(self, NM(1151), SITE(162219))) / 0.5)), 2.0); double z_106674 = (1.0 - (0.86 * f3_106673));
(void)({ const Value t252920 = x_106649; ({ const Value t252921[] = {Value((((-0.12) * f3_106673) * num(k_106652))), Value(({ double t252922 = (num(add(y_106651, Value((0.03 * num(k_106652))))) * (1.0 - z_106674)); (t252922 + (((num(get(q2_106653, NM(796), SITE(162220))) * num(k_106652)) * f3_106673) * z_106674)); }))}; invoke(t252920, NM(187), SITE(162221), t252921, uint32_t(2)); }); });
(void)({ const Value t252923 = x_106649; ({ const Value t252924[] = {Value(1.0), Value(z_106674)}; invoke(t252923, NM(188), SITE(162222), t252924, uint32_t(2)); }); });
}
}
if ((!truthy(up6_106654) && (S110_106657 > 0.1))) {
{
Value n3_106675 = ({ const Value t252925 = get(q2_106653, NM(117), SITE(162223)); ({ const Value t252926[] = {Value(function(w18029, "", 1, {q2_106653}, 2))}; invoke(t252925, NM(711), SITE(162224), t252926, uint32_t(1)); }); }); Value e_106676 = (less(n3_106675, Value(0.0), 0) ? lengthOf(l_106663, SITE(162225)) : n3_106675); double w_106677 = ((0.12 * S110_106657) * num(k_106652)); double f3_106678 = ((0.045 * S110_106657) * num(k_106652));
(void)({ const Value t252927 = x_106649; invoke(t252927, NM(119), SITE(162226), nullptr, uint32_t(0)); });
{ double i_106684 = 0.0;
for (; less(Value(i_106684), e_106676, 0); (i_106684 = (i_106684 + 1.0))) {
(void)({ const Value t252929 = x_106649; ({ const Value t252930[] = {element(element(l_106663, i_106684), 0.0), element(element(l_106663, i_106684), 1.0)}; invoke(t252929, NM(276), SITE(162227), t252930, uint32_t(2)); }); });
} }
{ Value i_106685 = e_106676;
for (; truthy(({ const double t252932 = num(i_106685); i_106685 = Value((t252932 - 1.0)); t252932; })); ) {
(void)({ const Value t252933 = x_106649; ({ const Value t252934[] = {Value((num(element(element(l_106663, i_106685), 0.0)) - w_106677)), element(element(l_106663, i_106685), 1.0)}; invoke(t252933, NM(276), SITE(162228), t252934, uint32_t(2)); }); });
} }
(void)({ const Value t252935 = x_106649; invoke(t252935, NM(277), SITE(162229), nullptr, uint32_t(0)); });
(void)({ const Value t252937 = ({ const Value t252936 = get(self, NM(1223), SITE(162230)); truthy(t252936) ? t252936 : G.FILL2_5011; }); set(x_106649, NM(27), t252937, SITE(162231)); t252937; });
(void)({ const Value t252938 = x_106649; invoke(t252938, NM(204), SITE(162232), nullptr, uint32_t(0)); });
(void)({ const Value t252939 = TX(14055); set(x_106649, NM(27), t252939, SITE(162233)); t252939; });
(void)({ const Value t252940 = x_106649; invoke(t252940, NM(204), SITE(162234), nullptr, uint32_t(0)); });
(void)({ const Value t252942 = ({ const Value t252941 = self; invoke(t252941, NM(750), SITE(162235), nullptr, uint32_t(0)); }); set(x_106649, NM(289), t252942, SITE(162236)); t252942; });
(void)({ const double t252943 = 1.0; set(x_106649, NM(290), Value(t252943), SITE(162237)); t252943; });
(void)({ const Value t252944 = x_106649; invoke(t252944, NM(291), SITE(162238), nullptr, uint32_t(0)); });
if (less(e_106676, lengthOf(l_106663, SITE(162239)), 0)) {
{
(void)({ const Value t252945 = x_106649; invoke(t252945, NM(119), SITE(162240), nullptr, uint32_t(0)); });
{ double i_106686 = (num(e_106676) - 1.0);
for (; ({ double t252947 = i_106686; less(Value(t252947), lengthOf(l_106663, SITE(162241)), 0); }); (i_106686 = (i_106686 + 1.0))) {
(void)({ const Value t252948 = x_106649; ({ const Value t252949[] = {element(element(l_106663, i_106686), 0.0), element(element(l_106663, i_106686), 1.0)}; invoke(t252948, NM(276), SITE(162242), t252949, uint32_t(2)); }); });
} }
{ Value i_106687 = lengthOf(l_106663, SITE(162243));
for (; ({ double t252952 = ({ const double t252951 = num(i_106687); i_106687 = Value((t252951 - 1.0)); t252951; }); (t252952 > (num(e_106676) - 1.0)); }); ) {
(void)({ const Value t252953 = x_106649; ({ const Value t252954[] = {Value((num(element(element(l_106663, i_106687), 0.0)) - f3_106678)), element(element(l_106663, i_106687), 1.0)}; invoke(t252953, NM(276), SITE(162244), t252954, uint32_t(2)); }); });
} }
(void)({ const Value t252955 = x_106649; invoke(t252955, NM(277), SITE(162245), nullptr, uint32_t(0)); });
(void)({ const Value t252956 = TX(2783); set(x_106649, NM(27), t252956, SITE(162246)); t252956; });
(void)({ const Value t252957 = x_106649; invoke(t252957, NM(204), SITE(162247), nullptr, uint32_t(0)); });
(void)({ const Value t252958 = x_106649; invoke(t252958, NM(291), SITE(162248), nullptr, uint32_t(0)); });
}
}
Value lh_106679 = ({ const Value t252959[] = {get(q2_106653, NM(796), SITE(162249)), get(q2_106653, NM(138), SITE(162250)), Value(0.58)}; call(G.mix12_5014, undefined, t252959, uint32_t(3)); }); double li_106680 = Jmax(1.0, num(({ const Value t252960 = get(q2_106653, NM(117), SITE(162251)); ({ const Value t252961[] = {Value(function(w18030, "", 1, {lh_106679}, 2))}; invoke(t252960, NM(711), SITE(162252), t252961, uint32_t(1)); }); }))); Value lu_106681 = ({ const Value t252962[] = {Value(({ double t252965 = (num(lh_106679) - num(element(element(get(q2_106653, NM(117), SITE(162253)), (li_106680 - 1.0)), 1.0))); (t252965 / ({ const double t252964 = ({ Value t252963 = element(element(get(q2_106653, NM(117), SITE(162254)), li_106680), 1.0); (num(t252963) - num(element(element(get(q2_106653, NM(117), SITE(162255)), (li_106680 - 1.0)), 1.0))); }); truthy(t252964) ? t252964 : 1.0; })); }))}; call(G.clamp19_5013, undefined, t252962, uint32_t(1)); }); Value s2_106682 = listed({({ const Value t252966[] = {element(element(l_106663, (li_106680 - 1.0)), 0.0), element(element(l_106663, li_106680), 0.0), lu_106681}; call(G.mix12_5014, undefined, t252966, uint32_t(3)); }), ({ const Value t252967[] = {element(element(l_106663, (li_106680 - 1.0)), 1.0), element(element(l_106663, li_106680), 1.0), lu_106681}; call(G.mix12_5014, undefined, t252967, uint32_t(3)); })});
(void)({ const Value t252968 = TX(14056); set(x_106649, NM(27), t252968, SITE(162256)); t252968; });
(void)({ const Value t252969 = x_106649; ({ const Value t252970[] = {Value((num(element(s2_106682, 0.0)) - (w_106677 * 0.68))), Value(({ Value t252971 = element(s2_106682, 1.0); (num(t252971) - (0.045 * num(k_106652))); })), Value((w_106677 * 0.36)), Value((0.09 * num(k_106652)))}; invoke(t252969, NM(46), SITE(162257), t252970, uint32_t(4)); }); });
}
}
(void)({ const Value t252972 = x_106649; invoke(t252972, NM(35), SITE(162258), nullptr, uint32_t(0)); });
(void)f18028(x_106649, l_106663, r4_106664);
(void)({ const Value t252973 = x_106649; invoke(t252973, NM(121), SITE(162259), nullptr, uint32_t(0)); });
(void)({ const Value t252974 = x_106649; ({ Arr* t252975 = array(1); spread(t252975, m3_106661->v); const Value t252975r = invoke(t252974, NM(1528), SITE(162260), t252975->a, uint32_t(t252975->n)); keep(t252975); t252975r; }); });
Value o_106666 = ({ Obj* t252976 = object(3); copyInto(t252976, get(self, NM(2053), SITE(162261))); t252976->put(NM(362), Value(false)); t252976->put(NM(376), Value(0.0)); Value{t252976}; });
(void)f301(x_106649, get(self, NM(495), SITE(162262)), ox_106650, y_106651, k_106652, o_106666);
(void)({ const Value t252977 = x_106649; invoke(t252977, NM(40), SITE(162263), nullptr, uint32_t(0)); });
(void)f18028(x_106649, l_106663, r4_106664);
(void)({ const Value t252978 = glue({TX(14057), Value((0.2 * S110_106657)), TX(22)}); set(x_106649, NM(27), t252978, SITE(162264)); t252978; });
(void)({ const Value t252979 = x_106649; invoke(t252979, NM(204), SITE(162265), nullptr, uint32_t(0)); });
(void)({ const Value t252981 = ({ const Value t252980 = self; invoke(t252980, NM(750), SITE(162266), nullptr, uint32_t(0)); }); set(x_106649, NM(289), t252981, SITE(162267)); t252981; });
(void)({ const double t252982 = 1.2; set(x_106649, NM(290), Value(t252982), SITE(162268)); t252982; });
(void)({ const Value t252983 = x_106649; invoke(t252983, NM(291), SITE(162269), nullptr, uint32_t(0)); });
(void)({ const Value t252984 = x_106649; invoke(t252984, NM(40), SITE(162270), nullptr, uint32_t(0)); });
return undefined;
}
// function 153548
Value w18049(const Call& c) { (void)c;     Value h4_106776 = c[0]; 
return h4_106776;
}
// scaleOf 154447
Value w18106(const Call& c) { Globals& G = *now_; (void)c;     Value box11_107312 = c[0]; 
return Value((({ double t254553 = (num(get(box11_107312, NM(4), SITE(163621))) * 1.08); Jmin(t254553, ({ Value t254552 = get(box11_107312, NM(140), SITE(163622)); (num(t254552) * (1.35 - ({ double t254551 = (1.35 - (0.86 * (truthy(({ const Value t254548[] = {box11_107312}; call(G.upright3_4964, undefined, t254548, uint32_t(1)); })) ? 1.0 : G.ZOOM_5104))); (t254551 * num(({ const Value t254549[] = {Value(((({ Value t254550 = get(box11_107312, NM(4), SITE(163623)); (num(t254550) / num(get(box11_107312, NM(140), SITE(163624)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_5101, undefined, t254549, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// word4 156598
Value w18325(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108103 = c[0]; Value from4_108104 = c[1]; Value n3_108105 = c[2]; 
Value s2_108106 = TX(2);
{ Value i_108107 = from4_108104;
for (; (({ Value t257196 = i_108107; less(t257196, add(from4_108104, n3_108105), 0); }) && ({ Value t257197 = i_108107; less(t257197, lengthOf(a2_108103, SITE(166317)), 0); })); (i_108107 = Value((num(i_108107) + 1.0)))) {
(void)(s2_108106 = ({ Value t257200 = s2_108106; add(t257200, ({ const Value t257199 = ({ Value t257198 = G.ABC_5215; element(t257198, element(a2_108103, i_108107)); }); truthy(t257199) ? t257199 : TX(2); })); }));
} }
return s2_108106;
}
// at 156702
Value w18337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cm_108135 = c[0]; 
Value X_108136 = get(get(self, NM(542), SITE(166428)), NM(1556), SITE(166429));
return ({ Value t257307 = get(X_108136, NM(486), SITE(166430)); add(t257307, ({ const Value t257305[] = {Value((num(({ const Value t257306 = cm_108135; truthy(t257306) ? t257306 : Value(0.0); })) / 100.0)), Value((-600.0)), add(get(X_108136, NM(85), SITE(166431)), Value(9000.0))}; call(G.clamp4_264, undefined, t257305, uint32_t(3)); })); });
}
// hasPace 157161
Value w18373(const Call& c) { Globals& G = *now_; (void)c;     Value i_108321 = c[0]; 
return Value((!!truthy(element(G.PACE5_5221, i_108321)) && !!truthy(({ const Value t257960[] = {i_108321}; call(G.carOf_5242, undefined, t257960, uint32_t(1)); }))));
}
// here 158520
Value w18500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259503 = ({ const Value t259502 = ({ const Value t259501 = self; invoke(t259501, NM(3991), SITE(168748), nullptr, uint32_t(0)); }); !truthy(t259502) ? t259502 : Value(equal(get(self, NM(1221), SITE(168749)), TX(52))); }); !truthy(t259503) ? t259503 : Value(less(get(self, NM(3978), SITE(168750)), Value(0.0), 1)); });
}
// function 159187
Value w18565(const Call& c) { (void)c;     const Value t260536 = listOf(c[0]); Value id_109086 = element(t260536, 0.0); Value group8_109087 = element(t260536, 1.0); Value size2_109088 = element(t260536, 2.0); Value wild3_109089 = element(t260536, 3.0); Value len3_109090 = element(t260536, 4.0); Value kB_109091 = element(t260536, 5.0); Value loop2_109092 = element(t260536, 6.0); Value who3_109093 = element(t260536, 7.0); Value say6_109094 = element(t260536, 8.0); 
return made(SHAPE(2579), {id_109086, group8_109087, size2_109088, wild3_109089, len3_109090, kB_109091, loop2_109092, who3_109093, say6_109094});
}
// function 159532
Value w18654(const Call& c) { Globals& G = *now_; (void)c;     Value e_109257 = c[0]; 
return Value(({ double t261395 = ({ double t261394 = ({ double t261391 = ({ Value t261389 = ({ const Value t261386 = e_109257; ({ const Value t261387[] = {TX(492), TX(2238)}; invoke(t261386, NM(81), SITE(170342), t261387, uint32_t(2)); }); }); (num(t261389) * (truthy(({ const Value t261388[] = {e_109257, TX(2246), TX(494), TX(14444)}; call(G.at16_5322, undefined, t261388, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t261391 * num(({ Value t261390 = get(e_109257, NM(607), SITE(170343)); add(t261390, Value((0.5 * num(get(e_109257, NM(426), SITE(170344)))))); }))); }); (t261394 * num(({ const Value t261392 = e_109257; ({ const Value t261393[] = {Value(60.0), Value(270.0)}; invoke(t261392, NM(678), SITE(170345), t261393, uint32_t(2)); }); }))); }); (t261395 * (truthy(get(e_109257, NM(1441), SITE(170346))) ? 1.5 : 0.5)); }));
}
// function 159571
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value e_109294 = c[0]; 
return Value((({ Value t261617 = ({ const Value t261614[] = {e_109294, TX(14447), TX(2100), TX(13070), TX(622)}; call(G.at16_5322, undefined, t261614, uint32_t(5)); }); (num(t261617) * num(({ const Value t261615 = e_109294; ({ const Value t261616[] = {Value((-3.0)), Value(2.0)}; invoke(t261615, NM(651), SITE(170449), t261616, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159637
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value e_109355 = c[0]; 
return Value(({ double t262112 = ({ Value t262111 = (equal(get(e_109355, NM(104), SITE(170664)), TX(493)) ? ({ const Value t262103[] = {e_109355, TX(14449), TX(13074), TX(14452)}; call(G.at16_5322, undefined, t262103, uint32_t(4)); }) : (equal(get(e_109355, NM(104), SITE(170663)), TX(560)) ? Value(({ Value t262108 = ({ const Value t262104 = e_109355; ({ const Value t262105[] = {TX(3652)}; invoke(t262104, NM(81), SITE(170661), t262105, uint32_t(1)); }); }); (num(t262108) * num(({ const Value t262106 = e_109355; ({ const Value t262107[] = {Value(100.0), Value(300.0)}; invoke(t262106, NM(678), SITE(170662), t262107, uint32_t(2)); }); }))); })) : ({ const Value t262109[] = {e_109355, TX(2106), TX(1948), TX(2561)}; call(G.at16_5322, undefined, t262109, uint32_t(4)); }))); (num(t262111) * num(({ const Value t262110[] = {e_109355, Value(7.0), Value(17.5)}; call(G.hours_5323, undefined, t262110, uint32_t(3)); }))); }); (t262112 * (equal(get(e_109355, NM(2120), SITE(170665)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 159721
Value w18821(const Call& c) { Globals& G = *now_; (void)c;     Value e_109427 = c[0]; 
return ({ const Value t262398 = ({ const Value t262397[] = {Value(18.0), Value(22.5)}; call(G.run6_5339, undefined, t262397, uint32_t(2)); }); ({ const Value t262399[] = {e_109427}; call(t262398, undefined, t262399, uint32_t(1)); }); });
}
// function 159783
Value w18838(const Call& c) { (void)c;     Value e_109449 = c[0]; 
return Value((({ double t262531 = ({ Value t262529 = ({ const Value t262525 = e_109449; ({ const Value t262526[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t262525, NM(678), SITE(170863), t262526, uint32_t(3)); }); }); (num(t262529) * num(({ const Value t262527 = e_109449; ({ const Value t262528[] = {TX(265), TX(14434), TX(179)}; invoke(t262527, NM(81), SITE(170864), t262528, uint32_t(3)); }); }))); }); (t262531 * num(({ Value t262530 = get(e_109449, NM(576), SITE(170865)); add(t262530, get(e_109449, NM(426), SITE(170866))); }))); }) * 0.7));
}
// function 159823
Value w18875(const Call& c) { (void)c;     Value e_109486 = c[0]; 
return Value(({ Value t262807 = ({ const Value t262803 = e_109486; ({ const Value t262804[] = {TX(492), TX(628), TX(13074), TX(179)}; invoke(t262803, NM(81), SITE(171016), t262804, uint32_t(4)); }); }); (num(t262807) * num(({ const Value t262805 = e_109486; ({ const Value t262806[] = {Value((-2.0)), Value(3.0)}; invoke(t262805, NM(651), SITE(171017), t262806, uint32_t(2)); }); }))); }));
}
// function 159851
Value w18902(const Call& c) { (void)c;     Value e_109513 = c[0]; 
return Value(({ Value t262967 = ({ const Value t262963 = e_109513; ({ const Value t262964[] = {TX(628), TX(492), TX(34), TX(3652)}; invoke(t262963, NM(81), SITE(171108), t262964, uint32_t(4)); }); }); (num(t262967) * num(({ Value t262966 = ({ double t262965 = (num(get(e_109513, NM(4061), SITE(171109))) * 2.0); add(Value(t262965), get(e_109513, NM(426), SITE(171110))); }); add(t262966, Value((0.3 * num(get(e_109513, NM(576), SITE(171111)))))); }))); }));
}
// function 160172
Value w19001(const Call& c) { (void)c;   const Value r4_109690 = c.fn->held_()[0];  Value k_109696 = c[0]; 
return Value(({ Value t263932 = ({ const Value t263930 = k_109696; ({ const Value t263931[] = {regex(TX(14483), ""), TX(2)}; invoke(t263930, NM(1654), SITE(171815), t263931, uint32_t(2)); }); }); equal(t263932, get(r4_109690, NM(425), SITE(171816))); }));
}
// old3 160255
Value w19012(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109724 = c.fn->held_()[0];  Value k2_109744 = c[0]; 
return Value((num(t_109724) - num(({ const Value t264122 = ({ const Value t264120 = get(self, NM(3165), SITE(172010)); ({ const Value t264121[] = {k2_109744}; invoke(t264120, NM(75), SITE(172011), t264121, uint32_t(1)); }); }); !t264122.none() ? t264122 : Value((-1000000000.0)); }))));
}
// function 160675
Value w19064(const Call& c) { (void)c;     const Value t264754 = c[0]; needObject(t264754); Value title_109932 = get(t264754, NM(107), SITE(172623)); Value by3_109933 = get(t264754, NM(1625), SITE(172624)); Value land2_109934 = get(t264754, NM(104), SITE(172625)); 
return made(SHAPE(2615), {title_109932, by3_109933, land2_109934});
}
// where 160813
Value w19077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110006 = c[0]; Value L5_110007 = c[1]; Value look7_110008 = c[2]; 
double dx_110009 = (({ Value t265076 = get(q2_110006, NM(7), SITE(172898)); (num(t265076) - num(({ const Value t265075 = ({ Value t265073; t265073 = ({ const Value t265074 = get(L5_110007, NM(1062), SITE(172899)); if (t265074.none()) goto L265072; get(t265074, NM(7), SITE(172900)); }); L265072: t265073; }); !t265075.none() ? t265075 : Value(0.0); }))); }) - num(look7_110008)); double d_110010 = Jhypot(dx_110009, 13.0);
return listed({({ const Value t265077[] = {Value((dx_110009 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_5354, undefined, t265077, uint32_t(3)); }), Value(((-20.0) * std::log10((d_110010 / 13.0))))});
}
// decode 161152
Value w19117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110134 = c[0]; 
Value c2_110135 = get(self, NM(2204), SITE(173370));
return ({ const Value t265552 = ({ const Value t265550 = ({ const Value t265548 = self; ({ const Value t265549[] = {id_110134}; invoke(t265548, NM(1321), SITE(173371), t265549, uint32_t(1)); }); }); ({ const Value t265551[] = {Value(function(w19118, "", 1, {c2_110135}, 2))}; invoke(t265550, NM(1332), SITE(173372), t265551, uint32_t(1)); }); }); ({ const Value t265553[] = {Value(function(w19120, "", 0, {}, 2))}; invoke(t265552, NM(2815), SITE(173373), t265553, uint32_t(1)); }); });
}
// db3 161695
Value w19162(const Call& c) { (void)c;     Value v_110392 = c[0]; 
return Value(Jpow(10.0, (num(v_110392) / 20.0)));
}
// function 162310
Value w19299(const Call& c) { (void)c;     Value x_110765 = c[0]; 
return (equal(Value(kindOf(x_110765)), TX(1960)) ? x_110765 : ({ Obj* t267462 = object(2); copyInto(t267462, x_110765); t267462->put(NM(2539), Value(0.63)); Value{t267462}; }));
}
// helps 162484
Value w19311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110799 = c[0]; Value dt_110800 = c[1]; 
Value m3_110801 = get(self, NM(1778), SITE(175223)); Value sc_110802 = get(self, NM(2201), SITE(175224)); Value A3_110803 = ({ Value t267624 = G.ART2_708; element(t267624, get(self, NM(495), SITE(175225))); }); Value home2_110804 = add(({ Value t267625 = get(A3_110803, NM(166), SITE(175226)); add(t267625, Value((equal(get(sc_110802, NM(83), SITE(175227)), TX(558)) ? 0.7 : 1.62))); }), Value(1.02)); Value near15_110805 = add(get(A3_110803, NM(166), SITE(175228)), Value(0.47)); Value bad_110806 = (less(get(t_110799, NM(1318), SITE(175233)), Value(0.02), 1) ? TX(2934) : (less(get(t_110799, NM(2000), SITE(175232)), Value(0.0), 2) ? TX(1563) : (less(get(t_110799, NM(2007), SITE(175231)), Value(0.0), 2) ? TX(178) : (less(get(t_110799, NM(2244), SITE(175230)), Value(0.0), 1) ? TX(11930) : (less(get(t_110799, NM(2584), SITE(175229)), Value(0.0), 2) ? TX(14041) : TX(2))))));
if ((equal(get(m3_110801, NM(7), SITE(175234)), null) || ({ Value t267626 = get(m3_110801, NM(495), SITE(175235)); !equal(t267626, get(self, NM(495), SITE(175236))); }))) {
{
(void)({ const Value t267627 = home2_110804; set(m3_110801, NM(7), t267627, SITE(175237)); t267627; });
(void)({ const Value t267628 = get(self, NM(495), SITE(175238)); set(m3_110801, NM(495), t267628, SITE(175239)); t267628; });
(void)({ const Value t267629 = Value(array()); set(m3_110801, NM(806), t267629, SITE(175240)); t267629; });
(void)({ const Value t267630 = TX(2); set(m3_110801, NM(84), t267630, SITE(175241)); t267630; });
(void)({ const double t267631 = 0.0; set(m3_110801, NM(1963), Value(t267631), SITE(175242)); t267631; });
}
}
if (truthy(({ const Value t267636 = get(self, NM(2502), SITE(175243)); !truthy(t267636) ? t267636 : Value((({ const Value t267632 = get(self, NM(2502), SITE(175244)); const Value t267634 = get(t267632, NM(174), SITE(175245)); const double t267635 = (num(t267634) - num(dt_110800)); set(t267632, NM(174), Value(t267635), SITE(175246)); t267635; }) <= 0.0)); }))) {
(void)({ const Value t267637 = null; set(self, NM(2502), t267637, SITE(175247)); t267637; });
}
if ((!equal(bad_110806, get(m3_110801, NM(1683), SITE(175248))) && !truthy(({ const Value t267639 = ({ const bool t267638 = equal(get(m3_110801, NM(1683), SITE(175249)), TX(2934)); !t267638 ? Value(t267638) : bad_110806; }); !truthy(t267639) ? t267639 : Value(less(get(sc_110802, NM(2627), SITE(175250)), Value(0.95), 0)); })))) {
{
Value was_110809 = get(m3_110801, NM(1683), SITE(175251));
(void)({ const Value t267640 = bad_110806; set(m3_110801, NM(1683), t267640, SITE(175252)); t267640; });
(void)({ const Value t267641 = Value(array()); set(m3_110801, NM(806), t267641, SITE(175253)); t267641; });
(void)({ const Value t267642 = TX(2); set(m3_110801, NM(84), t267642, SITE(175254)); t267642; });
if (!truthy(bad_110806)) {
{
if ((std::fabs((num(get(m3_110801, NM(7), SITE(175255))) - num(home2_110804))) > 0.05)) {
(void)({ const Value t267643 = listed({made(SHAPE(2657), {home2_110804, Value(2.2)})}); set(m3_110801, NM(806), t267643, SITE(175256)); t267643; });
}
(void)({ const double t267644 = 0.0; set(m3_110801, NM(174), Value(t267644), SITE(175257)); t267644; });
}
} else {
if (!equal(was_110809, TX(2934))) {
{
Value back6_110813 = listed({made(SHAPE(2658), {Value(0.0)}), f19313(home2_110804, MISSING), made(SHAPE(2659), {Value(0.0)})}); Value still13_110814 = made(SHAPE(2660), {Value(1.0), TX(1382)}); Value w_110815 = (equal(get(sc_110802, NM(2008), SITE(175261)), Value(1.0)) ? get(({ const Value t267645 = get(A3_110803, NM(236), SITE(175258)); ({ const Value t267646[] = {Value((-1.0))}; invoke(t267645, NM(81), SITE(175259), t267646, uint32_t(1)); }); }), NM(7), SITE(175260)) : Value(0.0));
(void)({ const Value t267659 = element(made(SHAPE(2661), {({ Arr* t267647 = array(9); t267647->push(f19312(({ const Value t267648[] = {get(G.SAY5_5407, NM(1318), SITE(175262))}; call(G.any_5406, undefined, t267648, uint32_t(1)); }))); t267647->push(f19314(TX(1382), 0.5, undefined)); t267647->push(made(SHAPE(2659), {Value(1.0)})); t267647->push(f19313(near15_110805, 3.0)); t267647->push(made(SHAPE(2662), {Value(6.6), TX(1213), TX(2785)})); t267647->push(f19314(TX(500), 1.2, TX(2785))); t267647->push(f19312(({ const Value t267649[] = {get(G.SAY5_5407, NM(143), SITE(175263))}; call(G.any_5406, undefined, t267649, uint32_t(1)); }))); t267647->push(f19314(TX(500), 2.4, TX(2785))); spread(t267647, back6_110813); Value{t267647}; }), ({ Arr* t267650 = array(8); t267650->push(still13_110814); t267650->push(f19314(TX(1382), 1.0, undefined)); t267650->push(f19313(near15_110805, MISSING)); t267650->push(f19314(TX(1209), 1.6, undefined)); t267650->push(f19312(({ const Value t267651[] = {get(G.SAY5_5407, NM(2000), SITE(175264))}; call(G.any_5406, undefined, t267651, uint32_t(1)); }))); t267650->push(f19314(TX(1442), 2.6, undefined)); t267650->push(f19314(TX(1376), 3.4, TX(4619))); spread(t267650, back6_110813); Value{t267650}; }), ({ Arr* t267652 = array(8); t267652->push(still13_110814); t267652->push(f19314(TX(1382), 0.8, undefined)); t267652->push(f19313(near15_110805, MISSING)); t267652->push(f19314(TX(1568), 2.6, undefined)); t267652->push(f19312(({ const Value t267653[] = {get(G.SAY5_5407, NM(476), SITE(175265))}; call(G.any_5406, undefined, t267653, uint32_t(1)); }))); t267652->push(f19314(TX(1209), 2.6, undefined)); t267652->push(f19314(TX(1376), 3.2, TX(4619))); spread(t267652, back6_110813); Value{t267652}; }), ({ Arr* t267654 = array(12); t267654->push(still13_110814); t267654->push(f19314(TX(1209), 1.4, undefined)); t267654->push(f19312(({ const Value t267655[] = {get(G.SAY5_5407, NM(979), SITE(175266))}; call(G.any_5406, undefined, t267655, uint32_t(1)); }))); t267654->push(f19314(TX(1237), 2.6, undefined)); t267654->push(f19313(near15_110805, MISSING)); t267654->push(made(SHAPE(2658), {Value(1.0)})); t267654->push(made(SHAPE(2663), {add(w_110815, Value(0.5)), Value(1.1), Value(1.0)})); t267654->push(made(SHAPE(2664), {TX(617), Value(5.0), TX(1077), Value(1.0)})); t267654->push(made(SHAPE(2665), {Value(({ double t267657 = (num(get(A3_110803, NM(394), SITE(175267))) - 0.1); Jmin(t267657, num(add(({ const Value t267656 = get(sc_110802, NM(3446), SITE(175268)); !t267656.none() ? t267656 : Value((num(get(A3_110803, NM(394), SITE(175269))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(617)})); t267654->push(f19314(TX(1209), 1.4, undefined)); t267654->push(f19313(near15_110805, 1.5)); spread(t267654, back6_110813); Value{t267654}; }), listed({f19314(TX(1209), 1.5, undefined), f19312(({ const Value t267658[] = {get(G.SAY5_5407, NM(628), SITE(175270))}; call(G.any_5406, undefined, t267658, uint32_t(1)); })), f19314(TX(1179), 2.6, undefined)})}), bad_110806); set(m3_110801, NM(806), t267659, SITE(175271)); t267659; });
}
}
}
}
}
Value s2_110807 = element(get(m3_110801, NM(806), SITE(175272)), 0.0);
(void)({ const double t267660 = 0.0; set(m3_110801, NM(474), Value(t267660), SITE(175273)); t267660; });
if (!truthy(s2_110807)) {
{
if (truthy(({ const Value t267661 = get(m3_110801, NM(1683), SITE(175274)); !truthy(t267661) ? t267661 : Value(less(get(m3_110801, NM(174), SITE(175275)), Value(0.0), 2)); }))) {
{
(void)({ const Value t267663 = ({ const Value t267662[] = {listed({TX(1396), TX(31), TX(1209), TX(1072), TX(31)})}; call(G.any_5406, undefined, t267662, uint32_t(1)); }); set(m3_110801, NM(361), t267663, SITE(175276)); t267663; });
(void)({ const double t267664 = (5.0 + (chance() * 6.0)); set(m3_110801, NM(174), Value(t267664), SITE(175277)); t267664; });
}
}
return undefined;
}
}
if (({ Value t267665 = get(s2_110807, NM(174), SITE(175278)); equal(t267665, ({ 0.0; undefined; })); })) {
(void)({ const double t267666 = 0.0; set(s2_110807, NM(174), Value(t267666), SITE(175279)); t267666; });
}
(void)({ const Value t267667 = s2_110807; const Value t267669 = get(t267667, NM(174), SITE(175280)); const Value t267670 = add(t267669, dt_110800); set(t267667, NM(174), t267670, SITE(175281)); t267670; });
bool done2_110808 = true;
if (({ Value t267671 = get(s2_110807, NM(84), SITE(175282)); !equal(t267671, ({ 0.0; undefined; })); })) {
(void)({ const Value t267672 = get(s2_110807, NM(84), SITE(175283)); set(m3_110801, NM(84), t267672, SITE(175284)); t267672; });
}
if (truthy(get(s2_110807, NM(780), SITE(175285)))) {
{
(void)({ const Value t267673 = get(s2_110807, NM(361), SITE(175286)); set(m3_110801, NM(361), t267673, SITE(175287)); t267673; });
(void)(done2_110808 = less(get(self, NM(1110), SITE(175288)), Value(0.4), 0));
}
} else {
if (({ Value t267674 = get(s2_110807, NM(1963), SITE(175289)); !equal(t267674, ({ 0.0; undefined; })); })) {
(void)({ const Value t267675 = get(s2_110807, NM(1963), SITE(175290)); set(m3_110801, NM(1963), t267675, SITE(175291)); t267675; });
} else {
if (truthy(get(s2_110807, NM(1173), SITE(175292)))) {
(void)({ const Value t267676 = made(SHAPE(2666), {get(s2_110807, NM(1173), SITE(175293)), Value(3.4)}); set(self, NM(2502), t267676, SITE(175294)); t267676; });
} else {
if (({ Value t267677 = get(s2_110807, NM(2431), SITE(175295)); !equal(t267677, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t267678 = (truthy(get(s2_110807, NM(2431), SITE(175296))) ? TX(2785) : TX(2)); set(m3_110801, NM(84), t267678, SITE(175297)); t267678; });
if (({ Value t267679 = get(self, NM(2037), SITE(175298)); !equal(t267679, Value(!!truthy(get(s2_110807, NM(2431), SITE(175299))))); })) {
{
(void)({ const bool t267680 = !!truthy(get(s2_110807, NM(2431), SITE(175300))); set(self, NM(2037), Value(t267680), SITE(175301)); t267680; });
(void)({ const bool t267681 = true; set(get(self, NM(103), SITE(175302)), NM(2568), Value(t267681), SITE(175303)); t267681; });
}
}
}
} else {
if (({ Value t267682 = get(s2_110807, NM(428), SITE(175304)); !equal(t267682, ({ 0.0; undefined; })); })) {
{
double d_110822 = ({ Value t267683 = get(s2_110807, NM(428), SITE(175305)); (num(t267683) - num(get(m3_110801, NM(7), SITE(175306)))); }); double e_110823 = (num(get(s2_110807, NM(296), SITE(175307))) * num(dt_110800));
(void)(done2_110808 = (std::fabs(d_110822) <= e_110823));
(void)({ const Value t267684 = (done2_110808 ? get(s2_110807, NM(428), SITE(175308)) : add(get(m3_110801, NM(7), SITE(175309)), Value((Jsign(d_110822) * e_110823)))); set(m3_110801, NM(7), t267684, SITE(175310)); t267684; });
(void)({ const Value t267686 = ({ const double t267685 = Jsign(d_110822); truthy(t267685) ? Value(t267685) : get(m3_110801, NM(370), SITE(175311)); }); set(m3_110801, NM(370), t267686, SITE(175312)); t267686; });
(void)({ const double t267687 = (truthy(get(s2_110807, NM(361), SITE(175313))) ? 0.0 : 1.0); set(m3_110801, NM(474), Value(t267687), SITE(175314)); t267687; });
(void)({ const Value t267689 = add(({ const Value t267688 = get(m3_110801, NM(681), SITE(175315)); truthy(t267688) ? t267688 : Value(0.0); }), Value((e_110823 / 0.42))); set(m3_110801, NM(681), t267689, SITE(175316)); t267689; });
if (truthy(get(s2_110807, NM(361), SITE(175317)))) {
(void)({ const Value t267690 = get(s2_110807, NM(361), SITE(175318)); set(m3_110801, NM(361), t267690, SITE(175319)); t267690; });
}
if (truthy(get(s2_110807, NM(924), SITE(175320)))) {
{
(void)({ const Value t267691 = TX(1077); set(m3_110801, NM(84), t267691, SITE(175321)); t267691; });
(void)({ const Value t267692 = self; ({ const Value t267693[] = {m3_110801}; invoke(t267692, NM(4158), SITE(175322), t267693, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t267694 = get(s2_110807, NM(361), SITE(175323)); set(m3_110801, NM(361), t267694, SITE(175324)); t267694; });
(void)(done2_110808 = ({ Value t267696 = get(s2_110807, NM(174), SITE(175325)); less(t267696, ({ const Value t267695 = get(s2_110807, NM(103), SITE(175326)); !t267695.none() ? t267695 : get(s2_110807, NM(1800), SITE(175327)); }), 3); }));
if (truthy(get(s2_110807, NM(924), SITE(175328)))) {
(void)({ const Value t267697 = self; ({ const Value t267698[] = {m3_110801}; invoke(t267697, NM(4158), SITE(175329), t267698, uint32_t(1)); }); });
}
if (truthy(get(s2_110807, NM(1800), SITE(175330)))) {
{
(void)({ const Value t267700 = ({ const Value t267699 = get(sc_110802, NM(929), SITE(175331)); truthy(t267699) ? t267699 : Value(object()); }); set(sc_110802, NM(929), t267700, SITE(175332)); t267700; });
(void)({ const Value t267701 = sc_110802; ({ const Value t267702[] = {made(SHAPE(2667), {add(get(m3_110801, NM(7), SITE(175333)), Value(0.1)), Value(M_PI), get(s2_110807, NM(174), SITE(175334))}), dt_110800}; invoke(t267701, NM(3790), SITE(175335), t267702, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_110807, NM(428), SITE(175336))) && !equal(get(s2_110807, NM(428), SITE(175337)), Value(0.0)))) {
(void)({ const double t267706 = (truthy(({ const Value t267705 = get(m3_110801, NM(1963), SITE(175341)); !truthy(t267705) ? t267705 : get(s2_110807, NM(924), SITE(175342)); })) ? (-1.0) : (truthy(({ const bool t267704 = ({ Value t267703 = get(m3_110801, NM(7), SITE(175338)); less(t267703, get(A3_110803, NM(166), SITE(175339)), 1); }); t267704 ? Value(t267704) : get(m3_110801, NM(1963), SITE(175340)); })) ? (-1.0) : 1.0)); set(m3_110801, NM(370), Value(t267706), SITE(175343)); t267706; });
}
if (done2_110808) {
{
(void)({ const Value t267707 = get(m3_110801, NM(806), SITE(175344)); invoke(t267707, NM(224), SITE(175345), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_110801, NM(806), SITE(175346)), SITE(175347)))) {
{
(void)({ const double t267708 = 0.0; set(m3_110801, NM(174), Value(t267708), SITE(175348)); t267708; });
(void)({ const Value t267709 = TX(2); set(m3_110801, NM(84), t267709, SITE(175349)); t267709; });
}
}
}
}
return undefined;
}
// dirt 163662
Value w19387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_111288 = ({ Value t269222 = G.SITES_4393; element(t269222, ({ const Value t269221 = get(self, NM(4166), SITE(176545)); truthy(t269221) ? t269221 : ({ Value t269220 = G.LANDS3_4394; element(t269220, ({ const Value t269219 = get(get(self, NM(3843), SITE(176546)), NM(80), SITE(176547)); !t269219.none() ? t269219 : ({ Value t269216; t269216 = ({ const Value t269218 = ({ const Value t269217 = get(get(self, NM(3843), SITE(176548)), NM(500), SITE(176549)); if (t269217.none()) goto L269215; get(t269217, NM(104), SITE(176550)); }); if (t269218.none()) goto L269215; get(t269218, NM(80), SITE(176551)); }); L269215: t269216; }); })); }); })); });
return (truthy(({ Value t269228; t269228 = ({ const Value t269229 = S44_111288; if (t269229.none()) goto L269227; get(t269229, NM(93), SITE(176555)); }); L269227: t269228; })) ? ({ const Value t269225 = ({ const Value t269223[] = {({ const Value t269224[] = {get(S44_111288, NM(168), SITE(176552)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S44_111288, NM(749), SITE(176553)), TX(2605)) ? 0.72 : 0.26))}; call(G.mixc3_2555, undefined, t269224, uint32_t(3)); })}; call(G.css2_2554, undefined, t269223, uint32_t(1)); }); ({ const Value t269226[] = {regex(TX(14621), ""), Value(function(w19388, "", 4, {}, 2))}; invoke(t269225, NM(1654), SITE(176554), t269226, uint32_t(2)); }); }) : null);
}
// function 163824
Value w19418(const Call& c) { (void)c;   const Value w_111413 = c.fn->held_()[0];  Value v_111414 = c[0]; Value i_111415 = c[1]; 
return Value(Jmax(num(v_111414), num(element(w_111413, i_111415))));
}
// far 165541
Value w19582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271574 = c[0]; needObject(t271574); Value s2_112286 = get(t271574, NM(103), SITE(178728)); Value range3_112287 = get(t271574, NM(2615), SITE(178729)); Value fuel2_112288 = get(t271574, NM(710), SITE(178730)); Value tank3_112289 = get(t271574, NM(775), SITE(178731)); 
double p_112290 = (less(range3_112287, Value(0.0), 1) ? (num(fuel2_112288) / num(range3_112287)) : 0.0);
if ((p_112290 > 0.0)) {
{
double d_112291 = std::fabs((num(s2_112286) - num(({ const Value t271575 = get(self, NM(1305), SITE(178732)); !t271575.none() ? t271575 : s2_112286; }))));
(void)({ const Value t271577 = ((!truthy(get(self, NM(1624), SITE(178735))) || (d_112291 > 2000.0)) ? Value(p_112290) : ({ Value t271576 = get(self, NM(1624), SITE(178733)); add(t271576, Value(((p_112290 - num(get(self, NM(1624), SITE(178734)))) * (1.0 - std::exp(((-d_112291) / 8000.0)))))); })); set(self, NM(1624), t271577, SITE(178736)); t271577; });
(void)({ const Value t271578 = s2_112286; set(self, NM(1305), t271578, SITE(178737)); t271578; });
}
}
return Value((less(get(self, NM(1624), SITE(178739)), Value(0.0), 1) ? ({ double t271580 = (({ double t271579 = Jmax(0.0, (num(fuel2_112288) - (G.KEPT6_5483 * num(tank3_112289)))); (t271579 / num(get(self, NM(1624), SITE(178738)))); }) * 1000.0); (t271580 * G.SURE_5484); }) : 1000000000.0));
}
// fresh 165811
Value w19603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271922 = 1000.0; set(self, NM(13), Value(t271922), SITE(179066)); t271922; });
(void)({ const Value t271923 = null; set(self, NM(113), t271923, SITE(179067)); t271923; });
(void)({ const double t271924 = 0.0; set(self, NM(129), Value(t271924), SITE(179068)); t271924; });
(void)({ const double t271925 = 0.0; set(self, NM(495), Value(t271925), SITE(179069)); t271925; });
(void)({ const bool t271926 = false; set(self, NM(220), Value(t271926), SITE(179070)); t271926; });
(void)({ const Value t271927 = null; set(self, NM(1305), t271927, SITE(179071)); t271927; });
(void)({ const double t271928 = 0.0; set(self, NM(2663), Value(t271928), SITE(179072)); t271928; });
(void)({ const double t271929 = 0.0; set(self, NM(1069), Value(t271929), SITE(179073)); t271929; });
(void)({ const Value t271930 = null; set(self, NM(2235), t271930, SITE(179074)); t271930; });
return undefined;
}
// outside 166888
Value w19701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112771 = ({ const Value t273426 = get(self, NM(500), SITE(180596)); !truthy(t273426) ? t273426 : get(({ const Value t273425[] = {get(self, NM(500), SITE(180597))}; call(G.liveOf_2669, undefined, t273425, uint32_t(1)); }), NM(827), SITE(180598)); });
return ({ const bool t273429 = !!truthy(T6_112771); !t273429 ? Value(t273429) : ({ const Value t273428 = ({ const Value t273427 = get(T6_112771, NM(12), SITE(180599)); truthy(t273427) ? t273427 : Value(less(get(T6_112771, NM(1127), SITE(180600)), Value(0.0), 1)); }); truthy(t273428) ? t273428 : get(T6_112771, NM(1891), SITE(180601)); }); });
}
// frame 167418
Value w19743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_112991 = get(self, NM(103), SITE(181726));
if ((({ Value t274323 = get(self, NM(1822), SITE(181727)); equal(t274323, get(q2_112991, NM(4), SITE(181728))); }) && ({ Value t274324 = get(self, NM(2785), SITE(181729)); equal(t274324, get(q2_112991, NM(140), SITE(181730))); }))) {
return get(self, NM(3854), SITE(181731));
}
(void)({ const Value t274325 = get(q2_112991, NM(4), SITE(181732)); set(self, NM(1822), t274325, SITE(181733)); t274325; });
(void)({ const Value t274326 = get(q2_112991, NM(140), SITE(181734)); set(self, NM(2785), t274326, SITE(181735)); t274326; });
Value r0_112992 = ({ const Value t274327 = get(q2_112991, NM(605), SITE(181736)); invoke(t274327, NM(11), SITE(181737), nullptr, uint32_t(0)); }); Value r4_112993 = (truthy(get(q2_112991, NM(394), SITE(181744))) ? made(SHAPE(2516), {get(r0_112992, NM(12), SITE(181738)), get(r0_112992, NM(595), SITE(181739)), get(r0_112992, NM(13), SITE(181740)), get(r0_112992, NM(29), SITE(181741)), Value(({ Value t274328 = get(r0_112992, NM(2080), SITE(181742)); (num(t274328) - num(get(q2_112991, NM(394), SITE(181743)))); }))}) : r0_112992); bool full_112994 = ({ Value t274329 = get(r4_112993, NM(29), SITE(181745)); less(t274329, Value((num(global(NM(9), SITE(181746))) - 2.0)), 3); }); bool wide4_112995 = (full_112994 && less(global(NM(10), SITE(181747)), Value(520.0), 2)); Value car3_112997 = f19744(TX(14099));
Value hands2_112998 = ({ const Value t274335 = ({ const Value t274330 = get(get(global(NM(5), SITE(181748)), NM(6), SITE(181749)), NM(18), SITE(181750)); ({ const Value t274331[] = {TX(5057)}; invoke(t274330, NM(2081), SITE(181751), t274331, uint32_t(1)); }); }); truthy(t274335) ? t274335 : ({ const bool t274334 = !wide4_112995; !t274334 ? Value(t274334) : ({ const Value t274332 = get(get(global(NM(5), SITE(181752)), NM(6), SITE(181753)), NM(18), SITE(181754)); ({ const Value t274333[] = {TX(1949)}; invoke(t274332, NM(2081), SITE(181755), t274333, uint32_t(1)); }); }); }); }); Value open11_112999 = ({ const bool t274336 = wide4_112995; !t274336 ? Value(t274336) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); });
return ({ const Value t274363 = made(SHAPE(2754), {Value(wide4_112995), hands2_112998, open11_112999, Value((truthy(({ const bool t274340 = !wide4_112995; !t274340 ? Value(t274340) : ({ const Value t274338 = get(get(global(NM(5), SITE(181758)), NM(6), SITE(181759)), NM(18), SITE(181760)); ({ const Value t274339[] = {TX(1949)}; invoke(t274338, NM(2081), SITE(181761), t274339, uint32_t(1)); }); }); })) ? ({ Value t274337 = get(f19744(TX(5102)), NM(13), SITE(181756)); (num(t274337) - num(get(r4_112993, NM(13), SITE(181757)))); }) : 0.0)), (truthy(open11_112999) ? add(({ Value t274341 = get(f19744(TX(14102)), NM(12), SITE(181762)); add(t274341, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_112995 ? ({ double t274345 = ({ double t274344 = ({ Value t274342 = global(NM(10), SITE(181763)); (num(t274342) - num(get(f19744(TX(14100)), NM(2080), SITE(181764)))); }); (t274344 + (truthy(({ const Value t274343 = open11_112999; !truthy(t274343) ? t274343 : hands2_112998; })) ? 58.0 : 96.0)); }); (t274345 - (less(get(G.HUD_71, NM(551), SITE(181765)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_112995 ? ({ Value t274348 = global(NM(10), SITE(181766)); (num(t274348) - num((truthy(({ const Value t274347 = open11_112999; !truthy(t274347) ? t274347 : hands2_112998; })) ? add(get(f19744(TX(14100)), NM(2080), SITE(181767)), Value(5.0)) : Value(({ Value t274346 = get(f19744(TX(14103)), NM(13), SITE(181768)); (num(t274346) - (less(get(G.HUD_71, NM(551), SITE(181769)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_112995 ? (less(get(G.HUD_71, NM(551), SITE(181773)), Value(2.0), 1) ? 0.62 : ({ double t274352 = ({ Value t274351 = ({ const Value t274349 = get(f19744(TX(14104)), NM(13), SITE(181770)); truthy(t274349) ? t274349 : get(f19744(TX(14102)), NM(13), SITE(181771)); }); (num(t274351) - (truthy(({ const Value t274350 = hands2_112998; truthy(t274350) ? t274350 : open11_112999; })) ? 14.0 : 24.0)); }); (t274352 / num(global(NM(10), SITE(181772)))); })) : 0.0)), (wide4_112995 ? add(get(f19744(TX(14100)), NM(12), SITE(181774)), Value(2.0)) : Value((full_112994 ? 14.0 : 8.0))), Value((wide4_112995 ? (({ Value t274353 = global(NM(9), SITE(181775)); (num(t274353) - num(get(f19744(TX(14100)), NM(595), SITE(181776)))); }) + 2.0) : (full_112994 ? 14.0 : 8.0))), (wide4_112995 ? f19744(TX(14102)) : null), Value((truthy(({ const bool t274355 = full_112994; !t274355 ? Value(t274355) : car3_112997; })) ? ({ Value t274354 = get(car3_112997, NM(2080), SITE(181777)); (num(t274354) - num(get(r4_112993, NM(13), SITE(181778)))); }) : 0.0)), (((wide4_112995 || !truthy(get(G.HUD_71, NM(539), SITE(181790)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t274356 = get(r4_112993, NM(2080), SITE(181779)); (num(t274356) - num(get(f19744(TX(14104)), NM(13), SITE(181780)))); }) - 8.0))) : (truthy(hands2_112998) ? ({ Value t274362 = ({ const Value t274357[] = {({ const Value t274361 = get(({ const Value t274358[] = {({ const Value t274359 = global(NM(5), SITE(181783)); ({ const Value t274360[] = {TX(5191)}; invoke(t274359, NM(2574), SITE(181784), t274360, uint32_t(1)); }); })}; call(global(NM(2643), SITE(181782)), undefined, t274358, uint32_t(1)); }), NM(2692), SITE(181785)); truthy(t274361) ? t274361 : Value(0.0); })}; call(global(NM(352), SITE(181781)), undefined, t274357, uint32_t(1)); }); add(t274362, Value((truthy(get(G.HUD_71, NM(147), SITE(181788))) ? (less(global(NM(10), SITE(181786)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(181787)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(181789)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3854), t274363, SITE(181791)); t274363; });
}
// tell 168490
Value w19866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113539 = c[0]; 
if (equal(get(self, NM(2235), SITE(183431)), k_113539)) {
return undefined;
}
(void)({ const Value t275943 = k_113539; set(self, NM(2235), t275943, SITE(183432)); t275943; });
(void)({ Value t275945 = get(self, NM(1173), SITE(183433)); ({ const Value t275944 = element(G.SAY6_5575, k_113539); set(t275945, NM(109), t275944, SITE(183434)); t275944; }); });
(void)({ const Value t275946 = get(get(self, NM(1173), SITE(183435)), NM(18), SITE(183436)); ({ const Value t275947[] = {TX(3060), Value((equal(k_113539, TX(60)) || equal(k_113539, TX(3019))))}; invoke(t275946, NM(19), SITE(183437), t275947, uint32_t(2)); }); });
return undefined;
}
// ok2 168871
Value f19890(Value c2_113726, Value m3_113723) { 
return ({ const Value t276381 = c2_113726; !truthy(t276381) ? t276381 : Value((!truthy(({ const Value t276375 = c2_113726; ({ const Value t276376[] = {TX(975)}; invoke(t276375, NM(202), SITE(183817), t276376, uint32_t(1)); }); })) || !truthy(({ const Value t276379 = ({ const Value t276377 = global(NM(50), SITE(183818)); ({ const Value t276378[] = {m3_113723}; invoke(t276377, NM(112), SITE(183819), t276378, uint32_t(1)); }); }); ({ const Value t276380[] = {Value(function(w19891, "", 1, {m3_113723, c2_113726}, 2))}; invoke(t276379, NM(73), SITE(183820), t276380, uint32_t(1)); }); })))); });
}
Value w19890(const Call& c) { (void)c; const Value m3_113723 = c.fn->held_()[0]; return Value(f19890(c[0], m3_113723)); }
// poll 168984
Value w19914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113774 = c[0]; 
Value p_113775 = ({ const Value t276530 = self; invoke(t276530, NM(208), SITE(183934), nullptr, uint32_t(0)); });
if (!truthy(p_113775)) {
{
if (truthy(get(self, NM(220), SITE(183935)))) {
{
(void)({ const bool t276531 = false; set(self, NM(220), Value(t276531), SITE(183936)); t276531; });
(void)({ const Value t276532 = self; invoke(t276532, NM(4272), SITE(183937), nullptr, uint32_t(0)); });
(void)({ const Value t276533 = get(self, NM(140), SITE(183938)); ({ const Value t276534[] = {Value(false)}; invoke(t276533, NM(446), SITE(183939), t276534, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(220), SITE(183940))) || ({ Value t276535 = get(p_113775, NM(80), SITE(183941)); !equal(t276535, get(self, NM(80), SITE(183942))); }))) {
{
(void)({ const Value t276536 = get(p_113775, NM(80), SITE(183943)); set(self, NM(80), t276536, SITE(183944)); t276536; });
(void)({ const bool t276537 = true; set(self, NM(220), Value(t276537), SITE(183945)); t276537; });
(void)({ const bool t276538 = equal(get(p_113775, NM(4273), SITE(183946)), TX(14896)); set(self, NM(2666), Value(t276538), SITE(183947)); t276538; });
(void)({ const Value t276539 = Value(object()); set(self, NM(723), t276539, SITE(183948)); t276539; });
(void)({ const Value t276540 = get(p_113775, NM(4271), SITE(183949)); ({ const Value t276541[] = {Value(function(w19915, "", 2, {self}, 2))}; invoke(t276540, NM(21), SITE(183950), t276541, uint32_t(1)); }); });
(void)({ const Value t276542 = Value(object()); set(self, NM(1305), t276542, SITE(183951)); t276542; });
(void)({ const bool t276543 = true; set(self, NM(761), Value(t276543), SITE(183952)); t276543; });
(void)({ const Value t276544 = get(self, NM(140), SITE(183953)); ({ const Value t276545[] = {Value(true)}; invoke(t276544, NM(446), SITE(183954), t276545, uint32_t(1)); }); });
}
}
Value now4_113776 = Value(object()); Value side8_113777 = Value(function(w19916, "side8", 1, {p_113775}, 2)); Value code_113778 = Value(function(w19917, "code", 1, {side8_113777, p_113775, self}, 2));
(void)({ const Value t276546 = self; ({ const Value t276547[] = {p_113775, ({ const Value t276550 = ({ const bool t276548 = !!truthy(get(self, NM(1069), SITE(183955))); t276548 ? Value(t276548) : get(self, NM(761), SITE(183956)); }); truthy(t276550) ? t276550 : ({ const Value t276549 = get(self, NM(140), SITE(183957)); invoke(t276549, NM(2610), SITE(183958), nullptr, uint32_t(0)); }); })}; invoke(t276546, NM(2211), SITE(183959), t276547, uint32_t(2)); }); });
if (truthy(get(self, NM(1069), SITE(183960)))) {
{
(void)({ const Value t276552 = self; Value t276551 = get(t276552, NM(481), SITE(183961)); if (!truthy(t276551)) { t276551 = made(SHAPE(2771), {({ const Value t276553 = get(p_113775, NM(2678), SITE(183963)); ({ const Value t276554[] = {Value(function(w19919, "", 1, {}, 2))}; invoke(t276553, NM(16), SITE(183964), t276554, uint32_t(1)); }); }), ({ Arr* t276555 = array(1); spread(t276555, get(p_113775, NM(4271), SITE(183965))); Value{t276555}; })}); set(t276552, NM(481), t276551, SITE(183962)); } t276551; });
Box* hit3_113785 = box(null);
(void)({ const Value t276556 = get(p_113775, NM(2678), SITE(183966)); ({ const Value t276557[] = {Value(function(w19920, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_113785), 0), self}, 2))}; invoke(t276556, NM(21), SITE(183967), t276557, uint32_t(1)); }); });
(void)({ const Value t276558 = get(p_113775, NM(4271), SITE(183968)); ({ const Value t276559[] = {Value(function(w19921, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_113785), 0), self}, 2))}; invoke(t276558, NM(21), SITE(183969), t276559, uint32_t(1)); }); });
if (truthy(get(self, NM(2253), SITE(183970)))) {
{
const Value t276560 = get(self, NM(2253), SITE(183971)); needObject(t276560); Value n3_113791 = get(t276560, NM(126), SITE(183972)); Value b_113792 = element(get(p_113775, NM(2678), SITE(183973)), n3_113791); Value on14_113793 = ({ const Value t276562 = get(b_113792, NM(3024), SITE(183974)); truthy(t276562) ? t276562 : Value(({ Value t276561 = get(b_113792, NM(114), SITE(183975)); less(t276561, Value(G.ON2_5593), 1); })); });
if (truthy(({ const Value t276566 = on14_113793; !truthy(t276566) ? t276566 : Value(({ double t276565 = ({ Value t276564 = ({ const Value t276563 = global(NM(218), SITE(183976)); invoke(t276563, NM(219), SITE(183977), nullptr, uint32_t(0)); }); (num(t276564) - num(get(get(self, NM(2253), SITE(183978)), NM(174), SITE(183979)))); }); (t276565 < (G.HELD2_5583 * 1000.0)); })); }))) {
return undefined;
}
(void)(hit3_113785->v = glue({TX(74), n3_113791, (truthy(on14_113793) ? TX(975) : TX(2))}));
(void)({ const Value t276567 = null; set(self, NM(2253), t276567, SITE(183980)); t276567; });
}
} else {
if (truthy(({ const Value t276569 = ({ const Value t276568 = hit3_113785->v; !truthy(t276568) ? t276568 : get(self, NM(1154), SITE(183981)); }); !truthy(t276569) ? t276569 : Value(equal(element(hit3_113785->v, 0.0), TX(74))); }))) {
{
(void)({ const Value t276573 = made(SHAPE(1396), {Value(num(({ const Value t276570 = hit3_113785->v; ({ const Value t276571[] = {Value(1.0)}; invoke(t276570, NM(74), SITE(183982), t276571, uint32_t(1)); }); }))), ({ const Value t276572 = global(NM(218), SITE(183983)); invoke(t276572, NM(219), SITE(183984), nullptr, uint32_t(0)); })}); set(self, NM(2253), t276573, SITE(183985)); t276573; });
return undefined;
}
}
}
if (truthy(hit3_113785->v)) {
{
Value f3_113794 = get(self, NM(1069), SITE(183986));
(void)({ const Value t276574 = null; set(self, NM(1069), t276574, SITE(183987)); t276574; });
(void)({ const bool t276575 = true; set(self, NM(761), Value(t276575), SITE(183988)); t276575; });
(void)({ const Value t276576[] = {hit3_113785->v}; call(f3_113794, undefined, t276576, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(140), SITE(183989)), NM(66), SITE(183990)))) {
{
Value l_113795 = ({ const Value t276581 = ({ const Value t276579 = ({ const Value t276577 = get(p_113775, NM(2678), SITE(183991)); ({ const Value t276578[] = {Value(function(w19922, "", 2, {}, 2))}; invoke(t276577, NM(16), SITE(183992), t276578, uint32_t(1)); }); }); ({ const Value t276580[] = {Value(function(w19923, "", 1, {}, 2))}; invoke(t276579, NM(70), SITE(183993), t276580, uint32_t(1)); }); }); invoke(t276581, NM(17), SITE(183994), nullptr, uint32_t(0)); });
if (!equal(l_113795, get(self, NM(66), SITE(183995)))) {
{
(void)({ const Value t276582 = l_113795; set(self, NM(66), t276582, SITE(183996)); t276582; });
(void)({ const Value t276583 = get(self, NM(140), SITE(183997)); ({ const Value t276584[] = {(truthy(l_113795) ? ({ const Value t276585 = l_113795; ({ const Value t276586[] = {TX(1)}; invoke(t276585, NM(20), SITE(183998), t276586, uint32_t(1)); }); }) : Value(array()))}; invoke(t276583, NM(66), SITE(183999), t276584, uint32_t(1)); }); });
}
}
}
}
Value any2_113779 = ({ const Value t276587 = get(p_113775, NM(2678), SITE(184000)); ({ const Value t276588[] = {Value(function(w19924, "", 1, {}, 2))}; invoke(t276587, NM(73), SITE(184001), t276588, uint32_t(1)); }); });
if (truthy(get(self, NM(761), SITE(184002)))) {
{
if (truthy(any2_113779)) {
return undefined;
}
(void)({ const bool t276589 = false; set(self, NM(761), Value(t276589), SITE(184003)); t276589; });
}
}
if (truthy(({ const Value t276590 = get(self, NM(140), SITE(184004)); invoke(t276590, NM(2610), SITE(184005), nullptr, uint32_t(0)); }))) {
{
bool live3_113800 = !!truthy(({ Value t276592; t276592 = ({ const Value t276593 = get(self, NM(140), SITE(184006)); const Value t276594 = get(t276593, NM(4274), SITE(184007)); if (t276594.none()) goto L276591; call(t276594, t276593, nullptr, uint32_t(0)); }); L276591: t276592; })); bool first4_113801 = !truthy(get(self, NM(4275), SITE(184008)));
if (first4_113801) {
{
(void)({ const bool t276595 = true; set(self, NM(4275), Value(t276595), SITE(184009)); t276595; });
if (live3_113800) {
{
for (Keys t276596(get(self, NM(1305), SITE(184010))); t276596.next();) { Value a2_113802 = t276596.now();
if (truthy(element(get(self, NM(1305), SITE(184011)), a2_113802))) {
(void)({ Value t276598; t276598 = ({ const Value t276599 = element(get(get(self, NM(140), SITE(184012)), NM(2189), SITE(184013)), a2_113802); if (t276599.none()) goto L276597; const Value t276600 = get(t276599, NM(145), SITE(184014)); if (t276600.none()) goto L276597; call(t276600, t276599, nullptr, uint32_t(0)); }); L276597: t276598; });
}
}
(void)({ const Value t276601 = Value(object()); set(self, NM(1305), t276601, SITE(184015)); t276601; });
}
} else {
{
(void)({ const Value t276602 = self; invoke(t276602, NM(4272), SITE(184016), nullptr, uint32_t(0)); });
(void)({ const Value t276603 = any2_113779; set(self, NM(761), t276603, SITE(184017)); t276603; });
if (truthy(any2_113779)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t276604 = get(self, NM(1015), SITE(184018)); !truthy(t276604) ? t276604 : Value(!live3_113800); }))) {
(void)({ const Value t276605 = self; invoke(t276605, NM(4272), SITE(184019), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t276606 = live3_113800; set(self, NM(1015), Value(t276606), SITE(184020)); t276606; });
if (live3_113800) {
(void)({ const Value t276607 = self; ({ const Value t276608[] = {p_113775, dt_113774, side8_113777}; invoke(t276607, NM(1853), SITE(184021), t276608, uint32_t(3)); }); });
}
(void)({ const Value t276609 = self; ({ const Value t276610[] = {p_113775, dt_113774, Value((live3_113800 && first4_113801))}; invoke(t276609, NM(2610), SITE(184022), t276610, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(4275), SITE(184023)))) {
{
(void)({ const bool t276611 = false; set(self, NM(4275), Value(t276611), SITE(184024)); t276611; });
(void)({ const Value t276612 = Value(object()); set(self, NM(1305), t276612, SITE(184025)); t276612; });
if (truthy(get(self, NM(1015), SITE(184026)))) {
for (Keys t276613(get(self, NM(16), SITE(184027))); t276613.next();) { Value a2_113803 = t276613.now();
(void)({ Value t276616 = get(self, NM(1305), SITE(184029)); ({ const Value t276615 = ({ const Value t276614[] = {element(get(self, NM(16), SITE(184028)), a2_113803)}; call(code_113778, undefined, t276614, uint32_t(1)); }); put(t276616, a2_113803, t276615); t276615; }); });
}
} else {
{
(void)({ const Value t276617 = any2_113779; set(self, NM(761), t276617, SITE(184030)); t276617; });
if (truthy(any2_113779)) {
return undefined;
}
}
}
(void)({ const bool t276618 = false; set(self, NM(1015), Value(t276618), SITE(184031)); t276618; });
}
}
(void)({ const Value t276619 = self; ({ const Value t276620[] = {p_113775, dt_113774, side8_113777}; invoke(t276619, NM(1853), SITE(184032), t276620, uint32_t(3)); }); });
for (Keys t276621(get(self, NM(16), SITE(184033))); t276621.next();) { Value a2_113804 = t276621.now();
if ((((!equal(a2_113804, TX(5113)) && !equal(a2_113804, TX(5215))) && !equal(a2_113804, TX(4926))) && !equal(a2_113804, TX(3005)))) {
{
(void)({ const Value t276623 = ({ const Value t276622[] = {element(get(self, NM(16), SITE(184034)), a2_113804)}; call(code_113778, undefined, t276622, uint32_t(1)); }); put(now4_113776, a2_113804, t276623); t276623; });
if (truthy(({ const Value t276624 = element(now4_113776, a2_113804); !truthy(t276624) ? t276624 : Value(!truthy(element(get(self, NM(1305), SITE(184035)), a2_113804))); }))) {
(void)({ Value t276626; t276626 = ({ const Value t276627 = element(get(get(self, NM(140), SITE(184036)), NM(2189), SITE(184037)), a2_113804); if (t276627.none()) goto L276625; const Value t276628 = get(t276627, NM(993), SITE(184038)); if (t276628.none()) goto L276625; call(t276628, t276627, nullptr, uint32_t(0)); }); L276625: t276626; });
}
if (truthy(({ const bool t276629 = !truthy(element(now4_113776, a2_113804)); !t276629 ? Value(t276629) : element(get(self, NM(1305), SITE(184039)), a2_113804); }))) {
(void)({ Value t276631; t276631 = ({ const Value t276632 = element(get(get(self, NM(140), SITE(184040)), NM(2189), SITE(184041)), a2_113804); if (t276632.none()) goto L276630; const Value t276633 = get(t276632, NM(145), SITE(184042)); if (t276633.none()) goto L276630; call(t276633, t276632, nullptr, uint32_t(0)); }); L276630: t276631; });
}
}
}
}
(void)({ const Value t276634 = now4_113776; set(self, NM(1305), t276634, SITE(184043)); t276634; });
return undefined;
}
// code 169006
Value w19917(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_113777 = c.fn->held_()[0]; const Value p_113775 = c.fn->held_()[1];  Value c2_113783 = c[0]; 
return ({ const Value t276646 = ({ const Value t276645[] = {c2_113783}; call(G.codes_5582, undefined, t276645, uint32_t(1)); }); ({ const Value t276647[] = {Value(function(w19918, "", 1, {side8_113777, p_113775, self}, 2))}; invoke(t276646, NM(73), SITE(184049), t276647, uint32_t(1)); }); });
}
// lasting 169209
Value w19939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113841 = c[0]; Value dt_113842 = c[1]; Value road7_113843 = c[2]; 
Box* s2_113844 = box(Value(0.0)); Box* w_113845 = box(Value(0.0));
double v_113847 = std::fabs(num(({ const Value t276813 = get(t_113841, NM(1991), SITE(184204)); truthy(t276813) ? t276813 : Value(0.0); }))); Value beat3_113848 = Value(function(w19941, "beat3", 1, {self}, 2));
if ((less(get(t_113841, NM(2617), SITE(184205)), Value(0.0), 1) && !less(get(t_113841, NM(2531), SITE(184206)), Value(0.0), 1))) {
(void)f19940((truthy(({ const Value t276814[] = {Value(5.0)}; call(beat3_113848, undefined, t276814, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_113844, w_113845);
}
double slip3_113849 = std::fabs(num(({ const Value t276815 = get(t_113841, NM(2206), SITE(184207)); truthy(t276815) ? t276815 : Value(0.0); })));
if ((((slip3_113849 > 0.12) && (std::fabs(num(({ const Value t276816 = get(t_113841, NM(2773), SITE(184208)); truthy(t276816) ? t276816 : Value(0.0); }))) > (v_113847 + 4.0))) && less(get(t_113841, NM(2861), SITE(184209)), Value(0.1), 1))) {
(void)({ double t276819 = (0.1 + (0.22 * num(({ const Value t276817[] = {Value(slip3_113849)}; call(G.clamp38_5596, undefined, t276817, uint32_t(1)); })))); f19940(t276819, (0.22 + (0.5 * num(({ const Value t276818[] = {Value(slip3_113849)}; call(G.clamp38_5596, undefined, t276818, uint32_t(1)); })))), s2_113844, w_113845); });
}
if (less(get(t_113841, NM(1799), SITE(184210)), Value(0.0), 1)) {
(void)({ double t276822 = (truthy(({ const Value t276820[] = {Value(12.0)}; call(beat3_113848, undefined, t276820, uint32_t(1)); })) ? 0.42 : 0.08); f19940(t276822, (truthy(({ const Value t276821[] = {Value(12.0)}; call(beat3_113848, undefined, t276821, uint32_t(1)); })) ? 0.5 : 0.1), s2_113844, w_113845); });
} else {
if ((less(get(t_113841, NM(1184), SITE(184211)), Value(0.0), 1) && (v_113847 > 5.0))) {
(void)f19940(0.38, 0.3, s2_113844, w_113845);
}
}
{
double c2_113853 = (1.0 - num(({ const Value t276823 = get(t_113841, NM(2136), SITE(184212)); !t276823.none() ? t276823 : Value(1.0); }))); Value x_113854 = ({ const Value t276824[] = {Value((c2_113853 * 1.15))}; call(G.clamp38_5596, undefined, t276824, uint32_t(1)); }); double grip2_113855 = Jpow((1.0 - ({ double t276825 = (num(x_113854) * num(x_113854)); (t276825 * (3.0 - (2.0 * num(x_113854)))); })), 1.5); bool half6_113856 = (((less(get(t_113841, NM(2531), SITE(184213)), Value(0.0), 1) && !equal(({ const Value t276826 = get(t_113841, NM(38), SITE(184214)); truthy(t276826) ? t276826 : Value(0.0); }), Value(0.0))) && (c2_113853 > 0.3)) && (c2_113853 < 0.8));
if (truthy(({ const Value t276828 = ({ const bool t276827 = half6_113856; !t276827 ? Value(t276827) : get(self, NM(735), SITE(184215)); }); !truthy(t276828) ? t276828 : Value((grip2_113855 > 0.03)); }))) {
{
(void)({ const bool t276829 = false; set(self, NM(735), Value(t276829), SITE(184216)); t276829; });
(void)({ const Value t276830 = self; ({ const Value t276831[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t276830, NM(1070), SITE(184217), t276831, uint32_t(3)); }); });
}
}
if ((c2_113853 > 0.8)) {
(void)({ const bool t276832 = true; set(self, NM(735), Value(t276832), SITE(184218)); t276832; });
}
if ((half6_113856 && (less(get(t_113841, NM(4285), SITE(184219)), Value(0.0), 1) || (v_113847 < 8.0)))) {
{
double r4_113857 = (0.75 + (0.25 * std::sin((num(get(self, NM(790), SITE(184220))) * 73.0))));
(void)f19940((0.05 * r4_113857), ((0.1 + (0.22 * num(({ const Value t276833[] = {Value((grip2_113855 * 3.0))}; call(G.clamp38_5596, undefined, t276833, uint32_t(1)); })))) * r4_113857), s2_113844, w_113845);
}
}
}
if ((less(get(t_113841, NM(2006), SITE(184221)), Value(0.0), 1) && less(get(t_113841, NM(2531), SITE(184222)), Value(0.0), 1))) {
(void)f19940(0.1, (truthy(({ const Value t276834[] = {Value(14.0)}; call(beat3_113848, undefined, t276834, uint32_t(1)); })) ? 0.42 : 0.1), s2_113844, w_113845);
}
if ((less(get(t_113841, NM(2244), SITE(184223)), Value(0.0), 1) && (v_113847 > 4.0))) {
{
Value f3_113858 = ({ const Value t276835[] = {Value((v_113847 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp38_5596, undefined, t276835, uint32_t(3)); });
(void)f19940((truthy(({ const Value t276836[] = {f3_113858}; call(beat3_113848, undefined, t276836, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_113844, w_113845);
}
}
if (truthy(road7_113843)) {
{
double q2_113859 = ({ Value t276840 = ({ const Value t276837[] = {({ const Value t276838 = get(road7_113843, NM(2436), SITE(184224)); truthy(t276838) ? t276838 : Value(0.0); })}; call(G.clamp38_5596, undefined, t276837, uint32_t(1)); }); (num(t276840) * num(({ const Value t276839[] = {Value((v_113847 / 35.0))}; call(G.clamp38_5596, undefined, t276839, uint32_t(1)); }))); });
if ((q2_113859 > 0.04)) {
{
double r4_113860 = (0.7 + ({ double t276841 = (0.3 * std::sin((num(get(self, NM(790), SITE(184225))) * 41.0))); (t276841 * std::sin((num(get(self, NM(790), SITE(184226))) * 27.3))); }));
(void)f19940(((0.42 * q2_113859) * r4_113860), ((0.3 * q2_113859) * r4_113860), s2_113844, w_113845);
}
}
if (truthy(({ const Value t276843 = ({ const Value t276842 = get(road7_113843, NM(590), SITE(184227)); !truthy(t276842) ? t276842 : Value((v_113847 > 15.0)); }); !truthy(t276843) ? t276843 : Value((v_113847 < 150.0)); }))) {
(void)({ const Value t276844 = self; ({ const Value t276845[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t276844, NM(1070), SITE(184228), t276845, uint32_t(3)); }); });
}
if (less(({ Value t276847; t276847 = ({ const Value t276848 = get(road7_113843, NM(3178), SITE(184229)); if (t276848.none()) goto L276846; get(t276848, NM(1307), SITE(184230)); }); L276846: t276847; }), Value(0.0), 1)) {
{
Value k_113861 = get(get(road7_113843, NM(3178), SITE(184231)), NM(1307), SITE(184232));
(void)({ const Value t276849 = self; ({ const Value t276850[] = {Value(55.0), k_113861, Value((0.8 * num(k_113861)))}; invoke(t276849, NM(1070), SITE(184233), t276850, uint32_t(3)); }); });
(void)({ const double t276851 = 0.0; set(get(road7_113843, NM(3178), SITE(184234)), NM(1307), Value(t276851), SITE(184235)); t276851; });
}
}
if (less(get(road7_113843, NM(1851), SITE(184236)), Value(0.0), 1)) {
{
(void)({ const Value t276852 = self; ({ const Value t276853[] = {Value((70.0 + (90.0 * num(get(road7_113843, NM(1851), SITE(184237)))))), Value((0.35 + (0.5 * num(get(road7_113843, NM(1851), SITE(184238)))))), Value((0.3 + (0.4 * num(get(road7_113843, NM(1851), SITE(184239))))))}; invoke(t276852, NM(1070), SITE(184240), t276853, uint32_t(3)); }); });
(void)({ const Value t276854 = self; ({ const Value t276855[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road7_113843, NM(1851), SITE(184241)))))), Value(0.1), Value(210.0)}; invoke(t276854, NM(1070), SITE(184242), t276855, uint32_t(4)); }); });
(void)({ const double t276856 = 0.0; set(road7_113843, NM(1851), Value(t276856), SITE(184243)); t276856; });
}
}
}
}
return listed({s2_113844->v, w_113845->v});
}
// ask 171044
Value w20043(const Call& c) { (void)c;     Value x_114292 = c[0]; 
return listed({TX(14959), listed({listed({TX(4245), TX(14960), TX(14961), (less(get(get(x_114292, NM(103), SITE(185866)), NM(2105), SITE(185867)), Value(2.0), 0) ? TX(3525) : TX(2))}), listed({TX(5043), TX(14962), TX(14963)})})});
}
// act 171113
Value w20065(const Call& c) { (void)c;     Value x_114313 = c[0]; Value k_114314 = c[1]; 
(void)({ Value t278300 = get(x_114313, NM(116), SITE(185879)); ({ const double t278299 = (equal(k_114314, TX(3554)) ? 1.0 : 0.0); set(t278300, NM(2209), Value(t278299), SITE(185880)); t278299; }); });
return undefined;
}
// lines 171125
Value w20070(const Call& c) { (void)c;      
return listed({listed({TX(248), TX(15056)}), listed({TX(2), TX(15057)}), listed({TX(3491), TX(15058), TX(15059)}), listed({TX(248), TX(2392)}), listed({TX(2649), TX(15060), TX(15061)}), listed({TX(3491), TX(15062), TX(15059)}), listed({TX(2), TX(15063)}), listed({TX(3491), TX(15064), TX(6775)}), listed({TX(3491), TX(15065), TX(6775)}), listed({TX(2649), TX(15066), TX(14924)}), listed({TX(3491), TX(15067), TX(15068)}), listed({TX(3491), TX(15069), TX(15070)})});
}
// lines 171716
Value w20240(const Call& c) { Globals& G = *now_; (void)c;     Value x_114484 = c[0]; 
Value e_114485 = get(get(get(x_114484, NM(103), SITE(186095)), NM(2196), SITE(186096)), NM(101), SITE(186097));
return ({ Arr* t278430 = array(10); t278430->push(listed({TX(248), TX(15736)})); t278430->push(listed({TX(2), TX(15737)})); t278430->push(listed({TX(2649), TX(15738), TX(14946)})); t278430->push(listed({TX(2), TX(15739)})); t278430->push(listed({TX(248), TX(15740)})); spread(t278430, (equal(e_114485, TX(3236)) ? listed({listed({TX(2), TX(15741)}), listed({TX(2), TX(15742)}), listed({TX(2650), TX(15743), TX(15744)})}) : (equal(e_114485, TX(2593)) ? listed({listed({TX(2), TX(15745)}), listed({TX(2650), TX(15746), TX(14914)})}) : (equal(e_114485, TX(3237)) ? listed({listed({TX(2), TX(15747)}), listed({TX(2), TX(15748)}), listed({TX(2650), TX(15749), TX(15750)})}) : listed({listed({TX(2), TX(15751)}), listed({TX(2), TX(15752)}), listed({TX(2650), TX(15753), TX(6775)}), listed({TX(14921), TX(15754), TX(14041)})}))))); spread(t278430, (equal(get(get(x_114484, NM(116), SITE(186098)), NM(2194), SITE(186099)), TX(3232)) ? listed({listed({TX(2), TX(15755)})}) : (truthy(({ const Value t278431[] = {x_114484}; call(G.told2_5662, undefined, t278431, uint32_t(1)); })) ? listed({listed({TX(3233), TX(15756), TX(15757)})}) : Value(array())))); spread(t278430, (equal(get(get(x_114484, NM(550), SITE(186102)), NM(478), SITE(186103)), TX(52)) ? listed({listed({TX(14944), TX(15758), TX(15759)})}) : (equal(get(get(x_114484, NM(550), SITE(186100)), NM(478), SITE(186101)), TX(13594)) ? listed({listed({TX(14944), TX(15760), TX(15759)})}) : Value(array())))); t278430->push(listed({TX(248), TX(15761)})); t278430->push(listed({TX(2650), TX(15762), TX(113)})); Value{t278430}; });
}
// worded 172540
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value x_114636 = c[0]; Value i_114637 = c[1]; 
return ({ const Value t278597 = x_114636; !truthy(t278597) ? t278597 : ({ Obj* t278590 = object(2); copyInto(t278590, x_114636); copyInto(t278590, ({ const Value t278596 = element(x_114636, ({ const Value t278591[] = {i_114637}; call(G.kindOf8_5729, undefined, t278591, uint32_t(1)); })); truthy(t278596) ? t278596 : (truthy(({ const Value t278595 = get(x_114636, NM(2898), SITE(186288)); !truthy(t278595) ? t278595 : ({ const Value t278592 = G.TWIN_5746; ({ const Value t278593[] = {({ const Value t278594[] = {i_114637}; call(G.bodyOf_127, undefined, t278594, uint32_t(1)); })}; invoke(t278592, NM(443), SITE(186289), t278593, uint32_t(1)); }); }); })) ? get(x_114636, NM(2898), SITE(186287)) : Value(object())); })); Value{t278590}; }); });
}
// hornAt 172867
Value w20435(const Call& c) { Globals& G = *now_; (void)c;     Value n3_114792 = c[0]; 
return ({ const Value t278852 = ({ const Value t278850 = G.HORNS2_5829; ({ const Value t278851[] = {Value(function(w20436, "", 1, {n3_114792}, 2))}; invoke(t278850, NM(208), SITE(186469), t278851, uint32_t(1)); }); }); truthy(t278852) ? t278852 : null; });
}
// hornOf 172868
Value w20437(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114794 = c[0]; 
return (truthy(({ const Value t278854 = car3_114794; !truthy(t278854) ? t278854 : ({ const Value t278853[] = {get(car3_114794, NM(1012), SITE(186472))}; call(G.hornAt_5832, undefined, t278853, uint32_t(1)); }); })) ? get(car3_114794, NM(1012), SITE(186471)) : Value(0.0));
}
// function 173158
Value w20488(const Call& c) { (void)c;     Value x_114865 = c[0]; 
return Value(!equal(x_114865, TX(191)));
}
// text 173326
Value w20551(const Call& c) { (void)c;      
return TX(15980);
}
// title 173330
Value w20565(const Call& c) { (void)c;      
return TX(15987);
}
// function 175512
Value w20816(const Call& c) { Globals& G = *now_; (void)c;     const Value t281326 = listOf(c[0]); Value k_115517 = element(t281326, 0.0); Value v_115518 = element(t281326, 1.0); 
return listed({({ const Value t281327[] = {k_115517}; call(G.cap3_5779, undefined, t281327, uint32_t(1)); }), ({ const Value t281328[] = {v_115518}; call(G.plus_5784, undefined, t281328, uint32_t(1)); })});
}
// function 175531
Value w20840(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115541 = c.fn->held_()[0]; const Value c2_115544 = c.fn->held_()[1];  Value x_115562 = c[0]; 
return ({ const Value t281683[] = {s2_115541, c2_115544, x_115562, Value(false)}; call(G.spell3_5849, undefined, t281683, uint32_t(4)); });
}
// function 175605
Value w20895(const Call& c) { Globals& G = *now_; (void)c;     Value t_115655 = c[0]; 
return glue({get(({ Value t281973 = G.CLASSES_5752; element(t281973, get(t_115655, NM(186), SITE(189273))); }), NM(91), SITE(189274)), TX(16664), get(t_115655, NM(8), SITE(189275))});
}
// f 175671
Value w20931(const Call& c) { (void)c;     Value v_115711 = c[0]; Value t282086 = c[1]; if (t282086.undef()) t282086 = Value(3.0); Value d_115712 = t282086; 
return (looseEqual(v_115711, null) ? TX(2919) : ({ const Value t282087 = v_115711; ({ const Value t282088[] = {d_115712}; invoke(t282087, NM(437), SITE(189370), t282088, uint32_t(1)); }); }));
}
// swing2 177230
Value w21112(const Call& c) { (void)c;     Value t_116191 = c[0]; Value from4_116192 = c[1]; 
return Value((-std::cos(((num(t_116191) - num(from4_116192)) * 9.0))));
}
// until 177275
Value w21124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116224 = c[0]; 
if (less(t_116224, get(self, NM(174), SITE(190996)), 1)) {
(void)({ const Value t283489 = self; ({ const Value t283490[] = {TX(500), Value((num(t_116224) - num(get(self, NM(174), SITE(190997)))))}; invoke(t283489, NM(1131), SITE(190998), t283490, uint32_t(2)); }); });
}
return self;
}
// BEAM 177296
Value w21130(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_6062);
}
// lift4 177962
Value w21207(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_116373 = c[0]; Value G22_116374 = c[1]; Value up6_116375 = c[2]; Value near15_116376 = c[3]; Value P15_116377 = c[4]; Value s2_116378 = c[5]; 
if (!truthy(get(P15_116377, NM(882), SITE(191225)))) {
return undefined;
}
double deck4_116379 = ({ double t283909 = G.DECK3_6061; Jmax(t283909, num(({ const Value t283908 = ({ Value t283906; t283906 = ({ const Value t283907 = get(s2_116378, NM(1137), SITE(191226)); if (t283907.none()) goto L283905; get(t283907, NM(1244), SITE(191227)); }); L283905: t283906; }); !t283908.none() ? t283908 : up6_116375; }))); }); Value c2_116380 = get(P15_116377, NM(186), SITE(191228)); Value R6_116381 = get(P15_116377, NM(617), SITE(191229));
(void)({ const Value t283910[] = {Value(function(w21208, "", 1, {c2_116380, near15_116376, R6_116381, Value(deck4_116379)}, 2))}; call(floor9_116373, undefined, t283910, uint32_t(1)); });
return undefined;
}
// function 178456
Value w21306(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116640 = c[0]; 
const Value t284522 = c2_116640; needObject(t284522); Value P15_116641 = get(t284522, NM(876), SITE(191717)); Value w_116642 = ({ const Value t284523[] = {TX(3158), get(P15_116641, NM(715), SITE(191718))}; construct(G.Way2_6032, t284523, uint32_t(2)); });
(void)({ const Value t284532 = ({ const Value t284530 = ({ const Value t284528 = ({ const Value t284526 = ({ const Value t284524 = w_116642; ({ const Value t284525[] = {Value(1.0)}; invoke(t284524, NM(169), SITE(191719), t284525, uint32_t(1)); }); }); ({ const Value t284527[] = {TX(500), Value(3.4), made(SHAPE(2938), {made(SHAPE(1697), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4246)})}; invoke(t284526, NM(1131), SITE(191720), t284527, uint32_t(3)); }); }); ({ const Value t284529[] = {TX(4668), Value(2.4), made(SHAPE(1039), {made(SHAPE(2939), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t284528, NM(1131), SITE(191721), t284529, uint32_t(3)); }); }); ({ const Value t284531[] = {TX(1261), Value(1.6)}; invoke(t284530, NM(1131), SITE(191722), t284531, uint32_t(2)); }); }); invoke(t284532, NM(101), SITE(191723), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_116642, NM(174), SITE(191724)), listed({listed({Value(4.0), TX(3158), TX(16934)})}), ({ const Value t284533 = G.RING_6110; ({ const Value t284534[] = {Value(function(w21307, "", 1, {}, 2))}; invoke(t284533, NM(16), SITE(191725), t284534, uint32_t(1)); }); }), Value(function(w21308, "at", 1, {w_116642, P15_116641}, 2))});
}
// function 178507
Value w21326(const Call& c) { (void)c;      
return Value(1.0);
}
// extras2 179075
Value w21407(const Call& c) { (void)c;      
return undefined;
}
// function 179213
Value w21430(const Call& c) { (void)c;   const Value p_116837 = c.fn->held_()[0];  const Value t285106 = listOf(c[0]); Value a2_116839 = element(t285106, 0.0); Value c2_116840 = element(t285106, 1.0); Value q2_116841 = element(t285106, 2.0); Value n3_116842 = c[1]; 
(void)({ const Value t285107 = p_116837; ({ const Value t285108[] = {a2_116839, Value(0.0), Value(0.18), Value(0.19), TX(5887), Value(1.0), Value(0.01)}; invoke(t285107, NM(61), SITE(192181), t285108, uint32_t(7)); }); });
(void)({ const Value t285109 = p_116837; ({ const Value t285110[] = {a2_116839, Value(0.05), Value(0.18), Value(0.09), c2_116840, Value(0.0)}; invoke(t285109, NM(61), SITE(192182), t285110, uint32_t(6)); }); });
(void)({ const Value t285111 = p_116837; ({ const Value t285112[] = {q2_116841, add(a2_116839, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_116842, Value(1.0)) ? TX(2720) : TX(4483))}; invoke(t285111, NM(174), SITE(192183), t285112, uint32_t(5)); }); });
(void)({ const Value t285113 = p_116837; ({ const Value t285114[] = {listed({listed({add(a2_116839, Value(0.02)), Value(0.19)}), listed({add(a2_116839, Value(0.03)), Value(0.15)})}), c2_116840, Value(0.012)}; invoke(t285113, NM(117), SITE(192184), t285114, uint32_t(3)); }); });
return undefined;
}
// pinion 179270
Value w21439(const Call& c) { (void)c;     Value p_116860 = c[0]; 
(void)({ const Value t285202 = p_116860; ({ const Value t285203[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4338)}; invoke(t285202, NM(61), SITE(192226), t285203, uint32_t(5)); }); });
(void)({ const Value t285204 = p_116860; ({ const Value t285205[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(17032)}; invoke(t285204, NM(61), SITE(192227), t285205, uint32_t(5)); }); });
(void)({ const Value t285206 = p_116860; ({ const Value t285207[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(17028)}; invoke(t285206, NM(124), SITE(192228), t285207, uint32_t(2)); }); });
for (Walk t285208(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t285208.next();) { const Value t285209 = listOf(t285208.now()); Value a2_116861 = element(t285209, 0.0); Value b_116862 = element(t285209, 1.0);
(void)({ const Value t285210 = p_116860; ({ const Value t285211[] = {(truthy(b_116862) ? listed({listed({Value(0.132), add(a2_116861, Value(0.004))}), listed({Value(0.2), add(a2_116861, Value(0.01))}), listed({Value(0.2), add(a2_116861, Value(0.02))}), listed({Value(0.132), add(a2_116861, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_116861) - 0.006))}), listed({Value(0.19), Value((num(a2_116861) - 0.008))}), listed({Value(0.16), add(a2_116861, Value(0.004))})})), (truthy(b_116862) ? TX(1864) : TX(4288)), Value(1.0), Value(0.003)}; invoke(t285210, NM(124), SITE(192229), t285211, uint32_t(4)); }); });
}
(void)({ const Value t285212 = p_116860; ({ const Value t285213[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4534), Value(0.008)}; invoke(t285212, NM(117), SITE(192230), t285213, uint32_t(3)); }); });
(void)({ const Value t285214 = p_116860; ({ const Value t285215[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4532), Value(1.0), Value(0.004)}; invoke(t285214, NM(61), SITE(192231), t285215, uint32_t(7)); }); });
(void)({ const Value t285216 = p_116860; ({ const Value t285217[] = {TX(17033), Value(0.272), Value(0.063), Value(0.022), TX(4615)}; invoke(t285216, NM(174), SITE(192232), t285217, uint32_t(5)); }); });
(void)({ const Value t285218 = p_116860; ({ const Value t285219[] = {TX(17034), Value(0.272), Value(0.036), Value(0.022), TX(4615)}; invoke(t285218, NM(174), SITE(192233), t285219, uint32_t(5)); }); });
return undefined;
}
// function 180047
Value w21549(const Call& c) { (void)c;   const Value f3_117121 = c.fn->held_()[0];  Value q2_117122 = c[0]; 
return ({ const bool t285965 = !equal(({ Value t285962; t285962 = ({ const Value t285963 = get(q2_117122, NM(703), SITE(192782)); if (t285963.none()) goto L285961; get(t285963, NM(83), SITE(192783)); }); L285961: t285962; }), TX(766)); !t285965 ? Value(t285965) : ({ const Value t285964[] = {q2_117122}; call(f3_117121, undefined, t285964, uint32_t(1)); }); });
}
// whoFor 181783
Value w21711(const Call& c) { (void)c;     Value a2_117582 = c[0]; 
Value w_117583 = ({ Value t286999 = made(SHAPE(2969), {element(a2_117582, 3.0), element(a2_117582, 2.0), element(a2_117582, 3.0), element(a2_117582, 3.0)}); element(t286999, element(a2_117582, 0.0)); });
return (equal(w_117583, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_117583);
}
// on10 182063
Value w21717(const Call& c) { (void)c;     Value t_117592 = c[0]; Value a2_117593 = c[1]; Value b_117594 = c[2]; 
return Value((less(t_117592, a2_117593, 3) && less(t_117592, b_117594, 0)));
}
// open 182898
Value w21886(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118017 = c[0]; Value t288132 = c[1]; if (t288132.undef()) t288132 = null; Value only2_118018 = t288132; 
(void)({ const Value t288133 = room9_118017; set(self, NM(673), t288133, SITE(194344)); t288133; });
Value c2_118019 = get(self, NM(2204), SITE(194345));
if ((!truthy(c2_118019) || !truthy(get(self, NM(870), SITE(194346))))) {
return get(self, NM(4397), SITE(194347));
}
if (!equal(get(self, NM(2177), SITE(194348)), c2_118019)) {
{
(void)({ const Value t288134 = c2_118019; set(self, NM(2177), t288134, SITE(194349)); t288134; });
(void)({ const Value t288135 = get(self, NM(4395), SITE(194350)); invoke(t288135, NM(530), SITE(194351), nullptr, uint32_t(0)); });
(void)({ const Value t288136 = get(self, NM(280), SITE(194352)); invoke(t288136, NM(530), SITE(194353), nullptr, uint32_t(0)); });
(void)({ const Value t288137 = construct(global(NM(306), SITE(194354)), nullptr, uint32_t(0)); set(self, NM(2253), t288137, SITE(194355)); t288137; });
}
}
Value id_118020 = (truthy(only2_118018) ? ({ const Value t288140 = ({ const Value t288139 = ({ Arr* t288138 = array(1); spread(t288138, only2_118018); Value{t288138}; }); invoke(t288139, NM(78), SITE(194356), nullptr, uint32_t(0)); }); invoke(t288140, NM(17), SITE(194357), nullptr, uint32_t(0)); }) : room9_118017);
if (truthy(({ const Value t288145 = ({ const Value t288141 = get(self, NM(280), SITE(194358)); ({ const Value t288142[] = {id_118020}; invoke(t288141, NM(84), SITE(194359), t288142, uint32_t(1)); }); }); truthy(t288145) ? t288145 : Value(({ Value t288144 = get(self, NM(1683), SITE(194360)); less(t288144, ({ const Value t288143 = global(NM(768), SITE(194361)); invoke(t288143, NM(219), SITE(194362), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4397), SITE(194363));
}
(void)({ const Value t288146 = get(self, NM(280), SITE(194364)); ({ const Value t288147[] = {id_118020}; invoke(t288146, NM(307), SITE(194365), t288147, uint32_t(1)); }); });
return ({ const Value t288152 = ({ const Value t288150 = ({ const Value t288148 = self; ({ const Value t288149[] = {c2_118019, room9_118017, only2_118018}; invoke(t288148, NM(818), SITE(194366), t288149, uint32_t(3)); }); }); ({ const Value t288151[] = {Value(function(w21887, "", 1, {id_118020, self}, 2))}; invoke(t288150, NM(2815), SITE(194367), t288151, uint32_t(1)); }); }); set(self, NM(4397), t288152, SITE(194368)); t288152; });
}
// some2 182936
static Sleeper g21897(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_118031 = c.fn->held_()[0]; const Value c2_118022 = c.fn->held_()[1]; const Value get_118025 = c.fn->held_()[2]; const Value put7_118032 = c.fn->held_()[3]; Box* miss_118033 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_118050 = undefined;
for (; truthy(({ const Value t288228 = (k_118050 = ({ const Value t288227 = l_118031; invoke(t288227, NM(224), SITE(194422), nullptr, uint32_t(0)); })); !truthy(t288228) ? t288228 : Value(equal(get(self, NM(2177), SITE(194423)), c2_118022)); })); ) {
{ bool t288231 = false; Value t288230; try {
Value b_118051 = (co_await Wait{({ const Value t288232[] = {glue({get(self, NM(4393), SITE(194424)), k_118050, TX(14425)}), TX(17276)}; call(get_118025, undefined, t288232, uint32_t(2)); })});
(void)({ const Value t288233[] = {k_118050, (co_await Wait{f21890(b_118051, c2_118022)})}; call(put7_118032, undefined, t288233, uint32_t(2)); });
}
 catch (Thrown& t288229) { t288231 = true; t288230 = t288229.v; } if (t288231) { Value e_118052 = t288230;
(void)({ const Value t288234 = get(self, NM(2253), SITE(194425)); ({ const Value t288235[] = {k_118050}; invoke(t288234, NM(115), SITE(194426), t288235, uint32_t(1)); }); });
(miss_118033->v = Value((num(miss_118033->v) + 1.0)));
(void)({ const Value t288236 = global(NM(2497), SITE(194427)); ({ const Value t288237[] = {TX(17277), k_118050, e_118052}; invoke(t288236, NM(32), SITE(194428), t288237, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w21897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184184
Value w22113(const Call& c) { (void)c;   const Value G22_118672 = c.fn->held_()[0]; const Value m3_118673 = c.fn->held_()[1]; const Value t_118674 = c.fn->held_()[2];  Value p_118677 = c[0]; 
return f6664(p_118677, G22_118672, m3_118673, t_118674);
}
// leads 184222
Value w22116(const Call& c) { (void)c;     Value who3_118681 = c[0]; Value G22_118682 = c[1]; Value t_118683 = c[2]; Value dx_118684 = c[3]; 
return made(SHAPE(3038), {who3_118681, add(Value((num(get(get(G22_118682, NM(149), SITE(196481)), NM(7), SITE(196482))) - 0.25)), dx_118684), Value(1.0), TX(500), t_118683, Value(1.0), Value(1.0), Value((num(dx_118684) / 0.42)), made(SHAPE(714), {listed({Value(0.4), Value(((-0.12) + (equal(get(G22_118682, NM(83), SITE(196483)), TX(772)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G22_118682, NM(83), SITE(196484)), TX(772)) ? 0.0 : (-0.3))))}), Value((equal(get(G22_118682, NM(83), SITE(196485)), TX(772)) ? 0.12 : 0.6))})});
}
// base 185161
Value w22250(const Call& c) { Globals& G = *now_; (void)c;     Value p_119149 = c[0]; Value b_119150 = c[1]; Value d_119151 = c[2]; 
Value R6_119152 = ({ const Value t291371[] = {Value(77.0)}; call(G.rng7_6392, undefined, t291371, uint32_t(1)); }); Value l_119153 = ({ const Value t291372 = G.lot3_6428; ({ const Value t291373[] = {made(SHAPE(1649), {d_119151})}; invoke(t291372, NM(1022), SITE(197129), t291373, uint32_t(1)); }); }); Value e_119154 = ({ const Value t291374 = G.lot3_6428; ({ const Value t291375[] = {l_119153}; invoke(t291374, NM(101), SITE(197130), t291375, uint32_t(1)); }); });
(void)({ const Value t291376[] = {p_119149, b_119150}; call(G.sky_6403, undefined, t291376, uint32_t(2)); });
{ Value a2_119157 = Value((num(element(b_119150, 0.0)) - 1.0));
for (; ({ Value t291379 = a2_119157; less(t291379, element(b_119150, 1.0), 0); }); (void)(a2_119157 = ({ Value t291377 = a2_119157; add(t291377, add(Value(3.1), call(R6_119152, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_119158 = (2.6 + (1.7 * num(call(R6_119152, undefined, nullptr, uint32_t(0))))); Value w_119159 = add(Value(2.5), call(R6_119152, undefined, nullptr, uint32_t(0)));
(void)({ const Value t291380 = p_119149; ({ const Value t291381[] = {a2_119157, Value(0.0), w_119159, Value(h4_119158), ({ Value t291382 = listed({TX(17491), TX(17492), TX(17493)}); element(t291382, double(i32((num(call(R6_119152, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t291380, NM(61), SITE(197131), t291381, uint32_t(6)); }); });
{ double y_119160 = 0.9;
for (; (y_119160 < (h4_119158 - 0.5)); (void)(y_119160 = (y_119160 + 0.8))) {
{ double q2_119161 = 0.25;
for (; ({ double t291385 = q2_119161; (t291385 < (num(w_119159) - 0.4)); }); (void)(q2_119161 = (q2_119161 + 0.62))) {
(void)({ const Value t291386 = p_119149; ({ const Value t291387[] = {({ Value t291388 = a2_119157; add(t291388, Value(q2_119161)); }), Value(y_119160), Value(0.3), Value(0.44), TX(17494), Value(0.0)}; invoke(t291386, NM(61), SITE(197132), t291387, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t291389 = p_119149; ({ const Value t291390[] = {element(b_119150, 0.0), Value(0.1), Value(({ Value t291391 = element(b_119150, 1.0); (num(t291391) - num(element(b_119150, 0.0))); })), Value(1.5), TX(17495), Value(0.0)}; invoke(t291389, NM(61), SITE(197133), t291390, uint32_t(6)); }); });
{ Value a2_119162 = element(b_119150, 0.0);
for (; ({ Value t291393 = a2_119162; less(t291393, element(b_119150, 1.0), 0); }); (void)(a2_119162 = add(a2_119162, Value(0.13)))) {
{
(void)({ const Value t291394 = p_119149; ({ const Value t291395[] = {listed({listed({a2_119162, Value(0.1)}), listed({add(a2_119162, Value(1.4)), Value(1.6)})}), TX(17496), Value(0.012)}; invoke(t291394, NM(117), SITE(197134), t291395, uint32_t(3)); }); });
(void)({ const Value t291396 = p_119149; ({ const Value t291397[] = {listed({listed({a2_119162, Value(0.1)}), listed({Value((num(a2_119162) - 1.4)), Value(1.6)})}), TX(17496), Value(0.012)}; invoke(t291396, NM(117), SITE(197135), t291397, uint32_t(3)); }); });
}
} }
{ double a2_119163 = std::ceil(num(element(b_119150, 0.0)));
for (; ({ double t291399 = a2_119163; less(Value(t291399), element(b_119150, 1.0), 0); }); (void)(a2_119163 = (a2_119163 + 2.4))) {
(void)({ const Value t291400 = p_119149; ({ const Value t291401[] = {Value(a2_119163), Value(0.0), Value(0.07), Value(1.72), TX(17497), Value(1.0)}; invoke(t291400, NM(61), SITE(197136), t291401, uint32_t(6)); }); });
} }
double H7_119155 = (num(get(element(l_119153, 3.0), NM(302), SITE(197137))) - 3.2);
(void)({ const Value t291402 = p_119149; ({ const Value t291403[] = {Value(H7_119155), Value(0.22), Value(3.4), Value(2.35), TX(17498)}; invoke(t291402, NM(61), SITE(197138), t291403, uint32_t(5)); }); });
{ double y_119164 = 0.45;
for (; (y_119164 < 2.5); (void)(y_119164 = (y_119164 + 0.2))) {
(void)({ const Value t291405 = p_119149; ({ const Value t291406[] = {listed({listed({Value(H7_119155), Value(y_119164)}), listed({Value((H7_119155 + 3.4)), Value(y_119164)})}), TX(17499), Value(0.012)}; invoke(t291405, NM(117), SITE(197139), t291406, uint32_t(3)); }); });
} }
(void)({ const Value t291407 = p_119149; ({ const Value t291408[] = {Value((H7_119155 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17500)}; invoke(t291407, NM(61), SITE(197140), t291408, uint32_t(5)); }); });
(void)({ const Value t291409 = p_119149; ({ const Value t291410[] = {Value((H7_119155 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4479)}; invoke(t291409, NM(61), SITE(197141), t291410, uint32_t(5)); }); });
(void)({ const Value t291411 = p_119149; ({ const Value t291412[] = {Value((H7_119155 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17489)}; invoke(t291411, NM(61), SITE(197142), t291412, uint32_t(5)); }); });
for (Walk t291413(listed({Value((H7_119155 + 0.2)), Value((H7_119155 + 2.9))})); t291413.next();) { Value a2_119165 = t291413.now();
(void)({ const Value t291414 = p_119149; ({ const Value t291415[] = {a2_119165, Value(0.0), Value(0.3), Value(0.24), TX(461)}; invoke(t291414, NM(61), SITE(197143), t291415, uint32_t(5)); }); });
}
(void)({ const Value t291416 = p_119149; ({ const Value t291417[] = {TX(4157), Value((H7_119155 + 2.75)), Value(2.26), Value(0.16), TX(5785)}; invoke(t291416, NM(174), SITE(197144), t291417, uint32_t(5)); }); });
(void)({ const Value t291418[] = {p_119149, b_119150, Value(0.16), TX(17501), TX(17502), R6_119152, Value(14.0)}; call(G.wet6_6404, undefined, t291418, uint32_t(7)); });
for (Walk t291419(l_119153); t291419.next();) { Value a2_119166 = t291419.now();
{
(void)({ const Value t291420 = p_119149; ({ const Value t291421[] = {listed({listed({Value((({ Value t291422 = get(a2_119166, NM(302), SITE(197145)); (num(t291422) - (num(lengthOf(get(a2_119166, NM(1502), SITE(197146)), SITE(197147))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t291423 = get(a2_119166, NM(302), SITE(197148)); (num(t291423) - (num(lengthOf(get(a2_119166, NM(1502), SITE(197149)), SITE(197150))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17503), Value(0.05)}; invoke(t291420, NM(117), SITE(197151), t291421, uint32_t(3)); }); });
}
}
(void)({ const Value t291424 = p_119149; ({ const Value t291425[] = {element(b_119150, 0.0), Value((-1.05)), Value(({ Value t291426 = element(b_119150, 1.0); (num(t291426) - num(element(b_119150, 0.0))); })), Value(0.14), TX(17504), Value(1.0)}; invoke(t291424, NM(61), SITE(197152), t291425, uint32_t(6)); }); });
(void)({ const Value t291427 = p_119149; ({ const Value t291428[] = {element(b_119150, 0.0), Value(G.DEEP6_6395), Value(({ Value t291429 = element(b_119150, 1.0); (num(t291429) - num(element(b_119150, 0.0))); })), Value(((-1.05) - G.DEEP6_6395)), ({ const Value t291430 = p_119149; ({ const Value t291431[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_6395), listed({Value(0.0), TX(17505)}), listed({Value(1.0), TX(6011)})}; invoke(t291430, NM(127), SITE(197153), t291431, uint32_t(6)); }); }), Value(0.0)}; invoke(t291427, NM(61), SITE(197154), t291428, uint32_t(6)); }); });
(void)({ const Value t291432[] = {p_119149, listed({listed({add(get(element(l_119153, 0.0), NM(302), SITE(197155)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_119153, 2.0), NM(302), SITE(197156))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_119153, 4.0), NM(302), SITE(197157)), Value((-0.4)), Value(0.8)}), listed({get(element(l_119153, 1.0), NM(302), SITE(197158)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_119153, 3.0), NM(302), SITE(197159)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_6405, undefined, t291432, uint32_t(2)); });
(void)({ const Value t291433 = l_119153; ({ const Value t291434[] = {Value(function(w22251, "", 2, {p_119149}, 2))}; invoke(t291433, NM(21), SITE(197160), t291434, uint32_t(1)); }); });
(void)({ const Value t291437 = ({ const Value t291435 = G.lot3_6428; ({ const Value t291436[] = {l_119153}; invoke(t291435, NM(1088), SITE(197161), t291436, uint32_t(1)); }); }); ({ const Value t291438[] = {Value(function(w22252, "", 1, {p_119149}, 2))}; invoke(t291437, NM(21), SITE(197162), t291438, uint32_t(1)); }); });
Value X_119156 = ({ const Value t291439 = G.lot3_6428; ({ const Value t291440[] = {l_119153}; invoke(t291439, NM(653), SITE(197163), t291440, uint32_t(1)); }); });
for (Walk t291441(listed({Value((-1.15)), Value(1.15)})); t291441.next();) { Value a2_119171 = t291441.now();
(void)({ const Value t291442 = p_119149; ({ const Value t291443[] = {listed({listed({add(X_119156, a2_119171), Value(0.1)}), listed({add(X_119156, a2_119171), Value(2.75)})}), TX(1840), Value(0.11)}; invoke(t291442, NM(570), SITE(197164), t291443, uint32_t(3)); }); });
}
(void)({ const Value t291444 = p_119149; ({ const Value t291445[] = {Value((num(X_119156) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17506), G.INK17_6387, Value(0.06), Value(0.03)}; invoke(t291444, NM(61), SITE(197165), t291445, uint32_t(8)); }); });
(void)({ const Value t291446 = p_119149; ({ const Value t291447[] = {Value((num(X_119156) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17507), Value(0.0), Value(0.04)}; invoke(t291446, NM(61), SITE(197166), t291447, uint32_t(7)); }); });
return undefined;
}
// constructor 186505
Value w22420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119878 = c[0]; Value name_119879 = c[1]; Value heard_119880 = c[2]; 
(void)({ const Value t293336 = app_119878; set(self, NM(3849), t293336, SITE(198699)); t293336; });
(void)({ const Value t293337 = heard_119880; set(self, NM(2115), t293337, SITE(198700)); t293337; });
Value b_119881 = ({ const Value t293340 = ({ const Value t293338 = global(NM(5), SITE(198701)); ({ const Value t293339[] = {TX(14139)}; invoke(t293338, NM(41), SITE(198702), t293339, uint32_t(1)); }); }); set(self, NM(476), t293340, SITE(198703)); t293340; });
(void)({ const Value t293341 = TX(14139); set(b_119881, NM(199), t293341, SITE(198704)); t293341; });
(void)({ const Value t293342 = name_119879; set(b_119881, NM(2554), t293342, SITE(198705)); t293342; });
(void)({ const Value t293343 = TX(17710); set(b_119881, NM(108), t293343, SITE(198706)); t293343; });
(void)({ const Value t293344 = get(b_119881, NM(2605), SITE(198707)); set(self, NM(186), t293344, SITE(198708)); t293344; });
(void)({ const Value t293347 = ({ const Value t293345 = get(self, NM(186), SITE(198709)); ({ const Value t293346[] = {TX(20)}; invoke(t293345, NM(43), SITE(198710), t293346, uint32_t(1)); }); }); set(self, NM(7), t293347, SITE(198711)); t293347; });
(void)({ const double t293348 = 0.0; set(self, NM(174), Value(t293348), SITE(198712)); t293348; });
(void)({ Value t293350; t293350 = ({ const Value t293352 = ({ const Value t293351 = get(global(NM(421), SITE(198713)), NM(5), SITE(198714)); if (t293351.none()) goto L293349; get(t293351, NM(4419), SITE(198715)); }); if (t293352.none()) goto L293349; const Value t293353 = get(t293352, NM(2560), SITE(198716)); if (t293353.none()) goto L293349; ({ const Value t293354[] = {TX(17318), Value(function(w22421, "", 0, {self}, 2))}; call(t293353, t293352, t293354, uint32_t(2)); }); }); L293349: t293350; });
return self;
}
// function 186699
Value w22445(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119958 = c.fn->held_()[0]; const Value h4_119959 = c.fn->held_()[1]; const Value c2_119960 = c.fn->held_()[2]; const Value e_119961 = c.fn->held_()[3];  Value p3_119962 = c[0]; 
(void)({ const Value t293630 = p3_119962; ({ const Value t293631[] = {Value(0.0), Value((num(w_119958) * 1.4)), Value(0.45), Value(0.007)}; invoke(t293630, NM(239), SITE(198961), t293631, uint32_t(4)); }); });
(void)({ const Value t293632 = p3_119962; ({ const Value t293633[] = {Value((-num(w_119958))), Value(0.0), Value((2.0 * num(w_119958))), h4_119959, ({ const Value t293634 = p3_119962; ({ const Value t293635[] = {Value((-num(w_119958))), Value(0.0), w_119958, Value(0.0), listed({Value(0.0), TX(17734)}), listed({Value(0.35), c2_119960}), listed({Value(1.0), TX(17735)})}; invoke(t293634, NM(127), SITE(198962), t293635, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t293632, NM(61), SITE(198963), t293633, uint32_t(8)); }); });
(void)({ const Value t293636 = p3_119962; ({ const Value t293637[] = {Value(((-num(w_119958)) - 0.002)), Value((num(h4_119959) - 0.004)), Value(((2.0 * num(w_119958)) + 0.004)), Value(0.016), ({ const Value t293638 = p3_119962; ({ const Value t293639[] = {Value((-num(w_119958))), Value(0.0), w_119958, Value(0.0), listed({Value(0.0), TX(17736)}), listed({Value(0.35), e_119961}), listed({Value(1.0), TX(17737)})}; invoke(t293638, NM(127), SITE(198964), t293639, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t293636, NM(61), SITE(198965), t293637, uint32_t(8)); }); });
(void)({ const Value t293640 = p3_119962; ({ const Value t293641[] = {Value(0.0), add(h4_119959, Value(0.018)), Value(0.008), e_119961, G.INK19_6469, Value(0.0014)}; invoke(t293640, NM(171), SITE(198966), t293641, uint32_t(6)); }); });
(void)({ const Value t293642 = p3_119962; ({ const Value t293643[] = {Value(((-num(w_119958)) + 0.001)), Value(0.012), Value(((2.0 * num(w_119958)) - 0.002)), Value(0.006), e_119961, Value(0.0)}; invoke(t293642, NM(61), SITE(198967), t293643, uint32_t(6)); }); });
return undefined;
}
// grip 186874
Value w22474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120054 = c[0]; Value a2_120055 = c[1]; 
if (((({ double t293909 = (num(get(a2_120055, NM(8), SITE(199159))) - 0.156); (t293909 > G.TOP15_6479); }) || ({ Value t293910 = get(a2_120055, NM(7), SITE(199160)); less(t293910, Value((G.TIN6_6478 - 0.1)), 0); })) || ({ Value t293911 = get(a2_120055, NM(7), SITE(199161)); less(t293911, Value((G.TIN6_6478 + 0.1)), 1); }))) {
(void)({ const Value t293912 = self; ({ const Value t293913[] = {p_120054, a2_120055}; invoke(t293912, NM(1567), SITE(199162), t293913, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_120055, NM(761), SITE(199163)))), TX(1960))) {
{
(void)({ const Value t293914 = get(p_120054, NM(7), SITE(199164)); invoke(t293914, NM(35), SITE(199165), nullptr, uint32_t(0)); });
(void)({ const Value t293915 = get(p_120054, NM(7), SITE(199166)); invoke(t293915, NM(119), SITE(199167), nullptr, uint32_t(0)); });
(void)({ const Value t293916 = get(p_120054, NM(7), SITE(199168)); ({ const Value t293917[] = {Value((-1.0)), Value((G.TOP15_6479 + 0.004)), Value(4.0), Value(1.0)}; invoke(t293916, NM(120), SITE(199169), t293917, uint32_t(4)); }); });
(void)({ const Value t293918 = get(p_120054, NM(7), SITE(199170)); invoke(t293918, NM(121), SITE(199171), nullptr, uint32_t(0)); });
(void)({ const Value t293919 = self; ({ const Value t293920[] = {p_120054, a2_120055}; invoke(t293919, NM(1567), SITE(199172), t293920, uint32_t(2)); }); });
(void)({ const Value t293921 = get(p_120054, NM(7), SITE(199173)); invoke(t293921, NM(40), SITE(199174), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// moth 186885
Value w22475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120056 = c[0]; 
double u_120057 = ({ Value t293922 = get(self, NM(174), SITE(199175)); (num(t293922) - num(get(get(self, NM(876), SITE(199176)), NM(2500), SITE(199177)))); });
if (((u_120057 < 0.0) || (u_120057 > 2.7))) {
return undefined;
}
double a2_120058 = ((((G.TIN6_6478 + 0.2) + (0.06 * std::sin((u_120057 * 3.1)))) - (0.13 * u_120057)) + (0.012 * std::sin((u_120057 * 11.0)))); double b_120059 = ((0.07 + (0.15 * u_120057)) + (0.022 * std::sin((u_120057 * 7.3)))); double f3_120060 = std::fabs(std::sin((u_120057 * 19.0)));
(void)({ const Value t293923 = p_120056; ({ const Value t293924[] = {Value(a2_120058), Value(b_120059), Value(function(w22476, "", 1, {Value(f3_120060)}, 2)), Value((0.3 * std::sin((u_120057 * 5.0))))}; invoke(t293923, NM(664), SITE(199178), t293924, uint32_t(4)); }); });
return undefined;
}
// function 187682
Value w22578(const Call& c) { (void)c;     Value p3_120531 = c[0]; 
return f2035(p3_120531, Value(0.0), Value(object()));
}
// heardpump 187739
Value w22590(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120550 = c[0]; 
return made(SHAPE(3090), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6543, listed({listed({Value(0.4), TX(14528), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14529), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14530), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(5029), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w22591, "back", 3, {q2_120550}, 2)), Value(function(w22592, "live", 2, {q2_120550}, 2))});
}
// live 188050
Value w22640(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120684 = c.fn->held_()[0];  Value p_120685 = c[0]; Value t_120686 = c[1]; 
double a2_120687 = 3.9;
bool up6_120688 = (less(t_120686, Value(3.8), 1) && less(t_120686, Value(7.4), 0)); bool big4_120689 = less(({ const Value t295412[] = {get(q2_120684, NM(1062), SITE(199894))}; call(G.long3_6528, undefined, t295412, uint32_t(1)); }), Value(6.0), 1);
if (big4_120689) {
(void)f22641(q2_120684, p_120685, a2_120687);
}
(void)({ const Value t295413 = p_120685; ({ const Value t295414[] = {Value((big4_120689 ? 4.7 : ({ double t295417 = (a2_120687 + (num(({ const Value t295415[] = {get(q2_120684, NM(1062), SITE(199895))}; call(G.long3_6528, undefined, t295415, uint32_t(1)); })) / 2.0)); (t295417 - (less(({ const Value t295416[] = {get(q2_120684, NM(1062), SITE(199896))}; call(G.long3_6528, undefined, t295416, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w22642, "", 1, {t_120686, Value(up6_120688)}, 2))}; invoke(t295413, NM(664), SITE(199897), t295414, uint32_t(3)); }); });
if (!big4_120689) {
(void)f22641(q2_120684, p_120685, a2_120687);
}
return undefined;
}
// back 188078
Value w22646(const Call& c) { Globals& G = *now_; (void)c;     Value p_120702 = c[0]; Value w_120703 = c[1]; Value h4_120704 = c[2]; 
(void)({ const Value t295437[] = {p_120702, Value((-0.1)), add(w_120703, Value(0.2)), h4_120704, TX(17946), TX(4060)}; call(G.block7_6538, undefined, t295437, uint32_t(6)); });
(void)({ const Value t295438[] = {p_120702, Value(0.7), Value(2.6), Value(1.6), TX(17947)}; call(G.planks3_6547, undefined, t295438, uint32_t(5)); });
for (Walk t295439(listed({Value(0.12), Value(1.02)})); t295439.next();) { Value y_120705 = t295439.now();
(void)({ const Value t295440 = p_120702; ({ const Value t295441[] = {Value(0.72), y_120705, Value(2.56), Value(0.1), TX(17948), G.INK21_6516}; invoke(t295440, NM(61), SITE(199903), t295441, uint32_t(6)); }); });
}
for (Walk t295442(listed({Value(0.13), Value(1.03)})); t295442.next();) { Value y_120706 = t295442.now();
{
(void)({ const Value t295443 = p_120702; ({ const Value t295444[] = {Value(0.6), y_120706, Value(0.5), Value(0.07), TX(5928), G.INK21_6516, Value(0.02)}; invoke(t295443, NM(61), SITE(199904), t295444, uint32_t(7)); }); });
(void)({ const Value t295445 = p_120702; ({ const Value t295446[] = {Value(1.02), add(y_120706, Value(0.035)), Value(0.014), TX(1900), Value(0.0)}; invoke(t295445, NM(171), SITE(199905), t295446, uint32_t(5)); }); });
}
}
(void)({ const Value t295447 = p_120702; ({ const Value t295448[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4469), G.INK21_6516, Value(0.015)}; invoke(t295447, NM(61), SITE(199906), t295448, uint32_t(7)); }); });
(void)({ const Value t295449 = p_120702; ({ const Value t295450[] = {Value(1.96), Value(0.9), Value(0.035), TX(4160), G.INK21_6516, Value(0.006)}; invoke(t295449, NM(171), SITE(199907), t295450, uint32_t(6)); }); });
(void)({ const Value t295451 = p_120702; ({ const Value t295452[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1913), Value(0.0)}; invoke(t295451, NM(61), SITE(199908), t295452, uint32_t(6)); }); });
(void)({ const Value t295453 = p_120702; ({ const Value t295454[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1840), G.INK21_6516, Value(0.02)}; invoke(t295453, NM(61), SITE(199909), t295454, uint32_t(7)); }); });
{ double i_120707 = 0.0;
for (; (i_120707 < 17.0); (i_120707 = (i_120707 + 1.0))) {
{
double a2_120708 = (1.82 + (0.28 * num(({ const Value t295456[] = {Value(1.0), Value(i_120707)}; call(G.hash_268, undefined, t295456, uint32_t(2)); })))); double y_120709 = (0.72 + (0.28 * num(({ const Value t295457[] = {Value(2.0), Value(i_120707)}; call(G.hash_268, undefined, t295457, uint32_t(2)); })))); double r4_120710 = (0.06 + (0.13 * num(({ const Value t295458[] = {Value(3.0), Value(i_120707)}; call(G.hash_268, undefined, t295458, uint32_t(2)); }))));
(void)({ const Value t295459 = p_120702; ({ const Value t295460[] = {listed({listed({Value(a2_120708), Value(y_120709)}), listed({Value((a2_120708 + (r4_120710 * (num(({ const Value t295461[] = {Value(4.0), Value(i_120707)}; call(G.hash_268, undefined, t295461, uint32_t(2)); })) - 0.35)))), Value((y_120709 - (r4_120710 * 0.6)))})}), (truthy(Jmod(i_120707, 3.0)) ? TX(1899) : TX(17949)), Value(0.007)}; invoke(t295459, NM(117), SITE(199910), t295460, uint32_t(3)); }); });
}
} }
(void)({ const Value t295462 = p_120702; ({ const Value t295463[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17950), G.INK21_6516, Value(0.004)}; invoke(t295462, NM(124), SITE(199911), t295463, uint32_t(4)); }); });
(void)({ const Value t295464[] = {p_120702, w_120703, TX(17951), Value(0.06)}; call(G.tarmac2_6537, undefined, t295464, uint32_t(4)); });
{ double i_120711 = 0.0;
for (; (i_120711 < 12.0); (i_120711 = (i_120711 + 1.0))) {
(void)({ const Value t295466 = p_120702; ({ const Value t295467[] = {listed({listed({Value((num(({ const Value t295468[] = {Value(5.0), Value(i_120711)}; call(G.hash_268, undefined, t295468, uint32_t(2)); })) * num(w_120703))), Value(0.06)}), listed({Value(((num(({ const Value t295469[] = {Value(5.0), Value(i_120711)}; call(G.hash_268, undefined, t295469, uint32_t(2)); })) * num(w_120703)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t295470[] = {Value(6.0), Value(i_120711)}; call(G.hash_268, undefined, t295470, uint32_t(2)); })))))})}), TX(17934), Value(0.008)}; invoke(t295466, NM(117), SITE(199912), t295467, uint32_t(3)); }); });
} }
(void)({ const Value t295471 = p_120702; ({ const Value t295472[] = {Value(2.65), Value((-0.07)), Value(function(w22647, "", 1, {}, 2))}; invoke(t295471, NM(664), SITE(199913), t295472, uint32_t(3)); }); });
(void)({ const Value t295473 = p_120702; ({ const Value t295474[] = {Value(3.72), Value((-0.06)), Value(function(w22648, "", 1, {}, 2))}; invoke(t295473, NM(664), SITE(199914), t295474, uint32_t(3)); }); });
return undefined;
}
// back 188416
Value w22704(const Call& c) { Globals& G = *now_; (void)c;   const bool T6_120846 = truthy(c.fn->held_()[0]);  Value p_120853 = c[0]; Value w_120854 = c[1]; Value h4_120855 = c[2]; 
(void)({ const Value t295934 = p_120853; ({ const Value t295935[] = {Value((-0.1)), Value((-0.1)), add(w_120854, Value(0.2)), add(h4_120855, Value(0.2)), TX(18028), Value(0.0)}; invoke(t295934, NM(61), SITE(200069), t295935, uint32_t(6)); }); });
{ double a2_120856 = 0.0; double n3_120857 = 0.0;
for (; less(Value(a2_120856), w_120854, 0); (n3_120857 = (n3_120857 + 1.0))) {
{
double b_120858 = (0.15 + (num(({ const Value t295937[] = {Value(n3_120857), Value(1.0)}; call(G.hash_268, undefined, t295937, uint32_t(2)); })) * 0.06));
(void)({ const Value t295938 = p_120853; ({ const Value t295939[] = {Value(a2_120856), Value(0.0), Value((b_120858 - 0.008)), h4_120855, glue({TX(470), Value(double(i32((92.0 + (num(({ const Value t295940[] = {Value(n3_120857), Value(2.0)}; call(G.hash_268, undefined, t295940, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t295941[] = {Value(n3_120857), Value(2.0)}; call(G.hash_268, undefined, t295941, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t295942[] = {Value(n3_120857), Value(2.0)}; call(G.hash_268, undefined, t295942, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t295938, NM(61), SITE(200070), t295939, uint32_t(6)); }); });
(void)(a2_120856 = (a2_120856 + b_120858));
}
} }
(void)({ const Value t295943 = p_120853; ({ const Value t295944[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_120855, TX(4318), Value(0.0)}; invoke(t295943, NM(61), SITE(200071), t295944, uint32_t(6)); }); });
for (Walk t295945(listed({Value(0.5), Value(1.5)})); t295945.next();) { Value y_120859 = t295945.now();
(void)({ const Value t295946 = p_120853; ({ const Value t295947[] = {Value((-0.1)), y_120859, add(w_120854, Value(0.2)), Value(0.08), TX(18029), Value(0.0)}; invoke(t295946, NM(61), SITE(200072), t295947, uint32_t(6)); }); });
}
if (T6_120846) {
{
(void)({ const Value t295948 = p_120853; ({ const Value t295949[] = {Value(0.25), Value(0.0), Value(1.5), h4_120855, TX(18030), G.INK21_6516}; invoke(t295948, NM(61), SITE(200073), t295949, uint32_t(6)); }); });
(void)({ const Value t295950 = p_120853; ({ const Value t295951[] = {Value(0.25), Value(0.7), Value(1.5), h4_120855, TX(18031), Value(0.0)}; invoke(t295950, NM(61), SITE(200074), t295951, uint32_t(6)); }); });
(void)({ const Value t295952 = p_120853; ({ const Value t295953[] = {Value(0.2), Value(0.0), Value(0.1), h4_120855, TX(12114)}; invoke(t295952, NM(61), SITE(200075), t295953, uint32_t(5)); }); });
(void)({ const Value t295954 = p_120853; ({ const Value t295955[] = {Value(1.72), Value(0.0), Value(0.1), h4_120855, TX(12114)}; invoke(t295954, NM(61), SITE(200076), t295955, uint32_t(5)); }); });
{ double i_120860 = 0.0;
for (; (i_120860 < 26.0); (i_120860 = (i_120860 + 1.0))) {
(void)({ const Value t295957 = p_120853; ({ const Value t295958[] = {listed({listed({Value((0.3 + (num(({ const Value t295959[] = {Value(i_120860), Value(3.0)}; call(G.hash_268, undefined, t295959, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t295960[] = {Value(i_120860), Value(3.0)}; call(G.hash_268, undefined, t295960, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t295961[] = {Value(i_120860), Value(4.0)}; call(G.hash_268, undefined, t295961, uint32_t(2)); })))))})}), TX(17115), Value(0.012)}; invoke(t295957, NM(117), SITE(200077), t295958, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t295962 = p_120853; ({ const Value t295963[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(12114)}; invoke(t295962, NM(61), SITE(200078), t295963, uint32_t(5)); }); });
{ double i_120861 = 0.0;
for (; (i_120861 < 6.0); (i_120861 = (i_120861 + 1.0))) {
{
(void)({ const Value t295965 = p_120853; ({ const Value t295966[] = {Value((4.76 + (i_120861 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4644), G.INK21_6516, Value(0.01)}; invoke(t295965, NM(61), SITE(200079), t295966, uint32_t(7)); }); });
(void)({ const Value t295967 = p_120853; ({ const Value t295968[] = {Value((4.8 + (i_120861 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(17124), Value(0.0)}; invoke(t295967, NM(61), SITE(200080), t295968, uint32_t(6)); }); });
}
} }
(void)({ const Value t295969[] = {p_120853, w_120854, TX(18032), Value(0.06)}; call(G.tarmac2_6537, undefined, t295969, uint32_t(4)); });
return undefined;
}
// live 190753
Value w23090(const Call& c) { Globals& G = *now_; (void)c;     Value p_122008 = c[0]; Value t_122009 = c[1]; Value q3_122010 = c[2]; 
double y_122011 = (num(get(q3_122010, NM(542), SITE(201528))) / 2.0); double d_122012 = (0.003 * num(({ const Value t298965[] = {Value((num(t_122009) * 1.4))}; call(G.sin12_6574, undefined, t298965, uint32_t(1)); })));
(void)f6774(p_122008, TX(4983), Value(0.16), Value((y_122011 - 0.1)), Value(0.25), 1.05, get(G.CUFF_6624, NM(2218), SITE(201529)));
{ Box* i_122013 = box(Value(3.0));
for (bool t298966 = false;; t298966 = true) { if (t298966) { i_122013 = box(i_122013->v); (i_122013->v = Value((num(i_122013->v) - 1.0)));
 } if (!less(i_122013->v, Value(0.0), 3)) break;
(void)({ const Value t298967 = p_122008; ({ const Value t298968[] = {Value((0.4 - (num(i_122013->v) * 0.008))), Value((((y_122011 + 0.01) + (num(i_122013->v) * 0.02)) + d_122012)), Value(function(w23091, "", 1, {Value(reinterpret_cast<uint64_t>(i_122013), 0)}, 2)), Value((0.05 - (num(i_122013->v) * 0.035)))}; invoke(t298967, NM(664), SITE(201530), t298968, uint32_t(4)); }); });
} }
(void)f6774(p_122008, TX(5015), Value(0.66), Value(((y_122011 - 0.06) + d_122012)), Value(0.1), 1.0, ({ Obj* t298969 = object(2); copyInto(t298969, get(G.CUFF_6624, NM(2218), SITE(201531))); t298969->put(NM(370), Value((-1.0))); Value{t298969}; }));
return undefined;
}
// live 190821
Value w23101(const Call& c) { Globals& G = *now_; (void)c;     Value p_122041 = c[0]; Value t_122042 = c[1]; Value q3_122043 = c[2]; 
double y_122044 = (num(get(q3_122043, NM(542), SITE(201570))) / 2.0); double d_122045 = (0.005 * num(({ const Value t299055[] = {Value((num(t_122042) * 1.1))}; call(G.sin12_6574, undefined, t299055, uint32_t(1)); }))); double out10_122046 = (equal(get(q3_122043, NM(1128), SITE(201571)), TX(3057)) ? (num(({ const Value t299056[] = {({ const Value t299057[] = {q3_122043, t_122042}; call(G.now3_6621, undefined, t299057, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st5_6473, undefined, t299056, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6774(p_122041, TX(925), Value((0.1 - out10_122046)), Value(((y_122044 - 0.08) + d_122045)), Value(0.3), 1.0, get(G.CUFF_6624, NM(2215), SITE(201572)));
(void)f6774(p_122041, TX(606), Value((0.78 + out10_122046)), Value((y_122044 + 0.1)), Value(0.25), 0.95, ({ Obj* t299058 = object(2); copyInto(t299058, get(G.CUFF_6624, NM(3723), SITE(201573))); t299058->put(NM(370), Value((-1.0))); Value{t299058}; }));
(void)f6774(p_122041, TX(4983), Value((0.76 + out10_122046)), Value((y_122044 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t299059 = object(2); copyInto(t299059, get(G.CUFF_6624, NM(2481), SITE(201574))); t299059->put(NM(370), Value((-1.0))); Value{t299059}; }));
(void)({ const Value t299060[] = {p_122041, Value((0.665 + (out10_122046 * 0.8))), Value((y_122044 - 0.24)), TX(4164), Value(0.8)}; call(G.MUG_6632, undefined, t299060, uint32_t(5)); });
(void)({ const Value t299061 = p_122041; ({ const Value t299062[] = {Value((0.4 + (0.11 * num(({ const Value t299063[] = {Value((num(t_122042) * 1.7))}; call(G.cos11_6575, undefined, t299063, uint32_t(1)); }))))), Value((y_122044 + (0.1 * num(({ const Value t299064[] = {Value((num(t_122042) * 2.3))}; call(G.sin12_6574, undefined, t299064, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18552), Value(0.0)}; invoke(t299061, NM(549), SITE(201575), t299062, uint32_t(6)); }); });
(void)({ const Value t299065[] = {p_122041, t_122042, Value(0.42), Value((y_122044 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_6568, undefined, t299065, uint32_t(6)); });
return undefined;
}
// function 191359
Value w23195(const Call& c) { (void)c;     Value q2_122331 = c[0]; 
return ({ const Value t299869 = element(q2_122331, 0.0); !truthy(t299869) ? t299869 : Value(!equal(element(q2_122331, 0.0), TX(248))); });
}
// count 191437
Value w23206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122348 = c[0]; 
Value l_122349 = ({ const Value t299972 = get(self, NM(3849), SITE(202304)); ({ const Value t299973[] = {get(self, NM(80), SITE(202305)), k_122348}; invoke(t299972, NM(1441), SITE(202306), t299973, uint32_t(2)); }); });
(void)({ const bool t299974 = true; set(self, NM(2235), Value(t299974), SITE(202307)); t299974; });
(void)({ const bool t299975 = true; set(get(self, NM(7), SITE(202308)), NM(1158), Value(t299975), SITE(202309)); t299975; });
(void)({ const Value t299976 = get(self, NM(210), SITE(202310)); ({ Arr* t299977 = array(1); spread(t299977, l_122349); const Value t299977r = invoke(t299976, NM(2), SITE(202311), t299977->a, uint32_t(t299977->n)); keep(t299977); t299977r; }); });
(void)({ const Value t299978 = l_122349; set(self, NM(147), t299978, SITE(202312)); t299978; });
(void)({ const Value t299979 = get(self, NM(76), SITE(202313)); set(self, NM(81), t299979, SITE(202314)); t299979; });
for (Walk t299980(({ const Value t299981 = self; ({ const Value t299982[] = {made(SHAPE(3215), {Value(array())}), get(self, NM(76), SITE(202315)), l_122349, get(self, NM(76), SITE(202316))}; invoke(t299981, NM(425), SITE(202317), t299982, uint32_t(4)); }); })); t299980.next();) { Value q2_122350 = t299980.now();
(void)({ const Value t299983 = get(get(self, NM(1510), SITE(202318)), NM(234), SITE(202319)); ({ const Value t299984[] = {q2_122350}; invoke(t299983, NM(307), SITE(202320), t299984, uint32_t(1)); }); });
}
(void)({ const Value t299985 = get(self, NM(3849), SITE(202321)); ({ const Value t299986[] = {get(self, NM(80), SITE(202322)), k_122348}; invoke(t299985, NM(1072), SITE(202323), t299986, uint32_t(2)); }); });
return undefined;
}
// function 192004
Value w23323(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122771 = c[0]; 
return ({ const Value t300923[] = {p2_122771, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6668, undefined, t300923, uint32_t(4)); });
}
// function 192220
Value w23359(const Call& c) { Globals& G = *now_; (void)c;   const double g_122866 = num(c.fn->held_()[0]); const Value W9_122860 = c.fn->held_()[1]; const Value p_122864 = c.fn->held_()[2];  const Value t301156 = listOf(c[0]); Value i_122867 = element(t301156, 0.0); Value d_122868 = element(t301156, 1.0); Value coat3_122869 = element(t301156, 2.0); 
double a2_122870 = ((-2.6) + (3.4 * Jpow(Jmax(0.0, (g_122866 - num(d_122868))), 2.0)));
if (less(Value(a2_122870), add(W9_122860, Value(3.0)), 0)) {
(void)({ const Value t301157 = p_122864; ({ const Value t301158[] = {Value((-0.1)), Value((G.FAR16_6660 + 0.3)), add(W9_122860, Value(0.2)), Value(3.0), Value(function(w23360, "", 1, {Value(a2_122870), i_122867, coat3_122869}, 2))}; invoke(t301157, NM(121), SITE(203040), t301158, uint32_t(5)); }); });
}
return undefined;
}
// low8 192381
Value w23393(const Call& c) { (void)c;     Value v_122937 = c[0]; 
return (less(v_122937, Value(15.0), 0) ? TX(3019) : (less(v_122937, Value(38.0), 0) ? TX(117) : TX(2)));
}
// function 192957
Value w23531(const Call& c) { (void)c;     Value c2_123205 = c[0]; 
return Value(equal(({ Value t302577; t302577 = ({ const Value t302578 = get(c2_123205, NM(1131), SITE(204501)); if (t302578.none()) goto L302576; element(t302578, 0.0); }); L302576: t302577; }), TX(3334)));
}
// function 193721
Value w23673(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303577 = G.pa_6741; ({ const Value t303578[] = {Value(0.0), TX(501)}; invoke(t303577, NM(1173), SITE(205468), t303578, uint32_t(2)); }); });
}
// overHeat 193894
Value w23677(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ Value t303603; t303603 = ({ const Value t303604 = get(G.tour_7077, NM(2528), SITE(205498)); if (t303604.none()) goto L303602; get(t303604, NM(610), SITE(205499)); }); L303602: t303603; })) ? get(G.tour_7077, NM(2528), SITE(205497)) : null);
}
// down4 194662
Value w23777(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t304219 = true; set(G.S43_6759, NM(1877), Value(t304219), SITE(206102)); t304219; });
if (truthy(({ const Value t304221 = ({ const Value t304220 = get(G.S43_6759, NM(1904), SITE(206103)); !truthy(t304220) ? t304220 : Value(equal(get(get(G.host4_6740, NM(219), SITE(206104)), NM(38), SITE(206105)), Value(0.0))); }); !truthy(t304221) ? t304221 : Value(!truthy(get(get(G.host4_6740, NM(219), SITE(206106)), NM(2595), SITE(206107)))); }))) {
return (truthy(({ const Value t304224[] = {get(G.host4_6740, NM(219), SITE(206110))}; call(G.noBack_6928, undefined, t304224, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host4_6740, NM(219), SITE(206108)), NM(1991), SITE(206109)), Value(5.0), 0) ? ({ const Value t304222[] = {Value(true)}; call(G.walk5_6926, undefined, t304222, uint32_t(1)); }) : ({ const Value t304223[] = {TX(19249), TX(5299), Value(1500.0)}; call(G.say4_8449, undefined, t304223, uint32_t(3)); })));
}
(void)({ const Value t304225 = G.host4_6740; ({ const Value t304226[] = {TX(5198), made(SHAPE(119), {Value((-1.0))})}; invoke(t304225, NM(2527), SITE(206111), t304226, uint32_t(2)); }); });
return undefined;
}
// atLine 194761
Value w23808(const Call& c) { Globals& G = *now_; (void)c;     Value e_123615 = c[0]; 
Value r4_123616 = (((equal(get(G.S43_6759, NM(603), SITE(206186)), TX(3061)) || equal(get(G.S43_6759, NM(603), SITE(206187)), TX(52))) && !truthy(({ const Value t304314 = e_123615; ({ const Value t304315[] = {TX(19254)}; invoke(t304314, NM(2602), SITE(206188), t304315, uint32_t(1)); }); }))) ? ({ const Value t304313 = ({ const Value t304312[] = {TX(5056)}; call(G.__6732, undefined, t304312, uint32_t(1)); }); invoke(t304313, NM(11), SITE(206185), nullptr, uint32_t(0)); }) : null);
(void)({ Value t304319 = get(e_123615, NM(22), SITE(206192)); ({ const Value t304318 = ({ const Value t304316 = get(get(e_123615, NM(22), SITE(206189)), NM(4488), SITE(206190)); ({ const Value t304317[] = {regex(TX(19255), "g"), TX(2)}; invoke(t304316, NM(1654), SITE(206191), t304317, uint32_t(2)); }); }); set(t304319, NM(4488), t304318, SITE(206193)); t304318; }); });
if (truthy(({ Value t304321; t304321 = ({ const Value t304322 = r4_123616; if (t304322.none()) goto L304320; get(t304322, NM(29), SITE(206194)); }); L304320: t304321; }))) {
{
(void)({ Value t304325 = get(e_123615, NM(22), SITE(206197)); ({ const Value t304324 = add(Value(Jround(num(({ Value t304323 = get(r4_123616, NM(12), SITE(206195)); add(t304323, Value((num(get(r4_123616, NM(29), SITE(206196))) / 2.0))); })))), TX(8)); set(t304325, NM(12), t304324, SITE(206198)); t304324; }); });
(void)({ const Value t304326 = TX(307); set(get(e_123615, NM(22), SITE(206199)), NM(13), t304326, SITE(206200)); t304326; });
(void)({ Value t304329 = get(e_123615, NM(22), SITE(206203)); ({ const Value t304328 = add(Value(Jround((({ Value t304327 = global(NM(10), SITE(206201)); (num(t304327) - num(get(r4_123616, NM(2080), SITE(206202)))); }) + 1.0))), TX(8)); set(t304329, NM(2080), t304328, SITE(206204)); t304328; }); });
}
}
return undefined;
}
// togDemo 194979
Value w23826(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S43_6759, NM(1221), SITE(206365)), TX(3061))) {
{
Value t_123644 = get(G.host4_6740, NM(219), SITE(206366));
if (truthy(({ Value t304478; t304478 = ({ const Value t304479 = get(G.tour_7077, NM(2642), SITE(206367)); if (t304479.none()) goto L304477; get(t304479, NM(1308), SITE(206368)); }); L304477: t304478; }))) {
return ({ const Value t304480 = get(G.tour_7077, NM(2642), SITE(206369)); invoke(t304480, NM(530), SITE(206370), nullptr, uint32_t(0)); });
}
Value no_123645 = (less(get(t_123644, NM(2609), SITE(206371)), Value(0.0), 1) ? TX(2) : ({ const Value t304481[] = {t_123644}; call(G.noCruise_6961, undefined, t304481, uint32_t(1)); }));
if (truthy(no_123645)) {
return ({ const Value t304482[] = {no_123645, TX(2), Value(2400.0)}; call(G.say4_8449, undefined, t304482, uint32_t(3)); });
}
return ({ const Value t304483 = G.host4_6740; ({ const Value t304484[] = {TX(5217), made(SHAPE(119), {Value((less(get(t_123644, NM(2609), SITE(206375)), Value(0.0), 1) ? 0.0 : ({ Value t304487 = ({ const Value t304485 = G.U_21; ({ const Value t304486[] = {get(t_123644, NM(1991), SITE(206372))}; invoke(t304485, NM(296), SITE(206373), t304486, uint32_t(1)); }); }); (num(t304487) / num(get(G.U_21, NM(152), SITE(206374)))); })))})}; invoke(t304483, NM(2527), SITE(206376), t304484, uint32_t(2)); }); });
}
}
(void)({ Value t304489 = G.S43_6759; ({ const bool t304488 = !truthy(get(G.S43_6759, NM(2533), SITE(206377))); set(t304489, NM(2533), Value(t304488), SITE(206378)); t304488; }); });
if (truthy(({ const Value t304490 = get(G.S43_6759, NM(2533), SITE(206379)); !truthy(t304490) ? t304490 : Value(!less(get(get(G.host4_6740, NM(219), SITE(206380)), NM(2531), SITE(206381)), Value(0.0), 1)); }))) {
(void)({ const Value t304491 = G.host4_6740; ({ const Value t304492[] = {TX(3501), made(SHAPE(1210), {Value(false)})}; invoke(t304491, NM(2527), SITE(206382), t304492, uint32_t(2)); }); });
}
(void)({ const Value t304493 = G.host4_6740; ({ const Value t304494[] = {TX(3008), made(SHAPE(1209), {Value(2.0), Value(num(get(G.S43_6759, NM(2533), SITE(206383))))})}; invoke(t304493, NM(2527), SITE(206384), t304494, uint32_t(2)); }); });
(void)f6861();
return undefined;
}
// function 195223
Value w23888(const Call& c) { Globals& G = *now_; (void)c;     Value k_123749 = c[0]; 
return glue({({ const Value t304737 = ({ Value t304735; t304735 = ({ const Value t304736 = element(G.SAY3_4383, k_123749); if (t304736.none()) goto L304734; element(t304736, 0.0); }); L304734: t304735; }); truthy(t304737) ? t304737 : TX(2); }), TX(2952), ({ Value t304741 = ({ const Value t304738 = element(get(element(G.SITES_4393, k_123749), NM(91), SITE(206557)), 0.0); invoke(t304738, NM(2192), SITE(206558), nullptr, uint32_t(0)); }); add(t304741, ({ const Value t304739 = get(element(G.SITES_4393, k_123749), NM(91), SITE(206559)); ({ const Value t304740[] = {Value(1.0)}; invoke(t304739, NM(74), SITE(206560), t304740, uint32_t(1)); }); })); }), (truthy(({ const Value t304742 = element(G.LANDOF_6761, k_123749); truthy(t304742) ? t304742 : get(element(G.SITES_4393, k_123749), NM(104), SITE(206561)); })) ? TX(2) : TX(19344))});
}
// vols 195270
Value f23918(Value l_123791) { 
return ({ const Value t304954 = ({ const Value t304952 = l_123791; ({ const Value t304953[] = {Value(function(w23919, "", 1, {}, 2))}; invoke(t304952, NM(16), SITE(206762), t304953, uint32_t(1)); }); }); ({ const Value t304955[] = {TX(2)}; invoke(t304954, NM(17), SITE(206763), t304955, uint32_t(1)); }); });
}
// function 195818
Value w24023(const Call& c) { (void)c;      
return f6857(TX(3247), undefined);
}
// drive 196069
Value w24068(const Call& c) { Globals& G = *now_; (void)c;     Value car3_123952 = c[0]; Value o_123953 = c[1]; 
return ({ const Value t305835 = G.runs4_7085; ({ const Value t305836[] = {car3_123952, o_123953}; invoke(t305835, NM(2008), SITE(207505), t305836, uint32_t(2)); }); });
}
// function 196123
Value w24096(const Call& c) { (void)c;   const Value on14_123982 = c.fn->held_()[0];  Value l_123987 = c[0]; 
return Value(({ Value t305961 = get(l_123987, NM(80), SITE(207619)); equal(t305961, get(on14_123982, NM(104), SITE(207620))); }));
}
// function 196572
Value w24172(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6933, undefined, nullptr, uint32_t(0));
}
// function 197638
Value w24236(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124155 = c.fn->held_()[0];   
Value w_124156 = get(get(b_124155, NM(105), SITE(208230)), NM(474), SITE(208231));
if (equal(w_124156, TX(3354))) {
(void)({ const Value t306703 = TX(3354); set(G.pick6_7087, NM(478), t306703, SITE(208232)); t306703; });
}
(void)f6865((equal(w_124156, TX(3354)) ? TX(3061) : w_124156), undefined);
(void)call(G.begin3_8496, undefined, nullptr, uint32_t(0));
if (equal(w_124156, TX(3354))) {
(void)f6857(TX(3025), undefined);
}
return undefined;
}
// slipOn 197714
Value w24257(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124166 = c[0]; 
(void)({ const Value t306744 = h4_124166; set(({ const Value t306743[] = {TX(5064)}; call(G.__6732, undefined, t306743, uint32_t(1)); }), NM(108), t306744, SITE(208278)); t306744; });
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f74, "loads.js:48 at19"},
{(const void*)f138, "traffic.js:521 lug"},
{(const void*)f150, "eight.js:6 at19"},
{(const void*)w262, "carart.js:1395 function"},
{(const void*)w279, "carart.js:1449 function"},
{(const void*)w356, "carart.js:1639 function"},
{(const void*)w372, "sides.js:10 function"},
{(const void*)w487, "germanykit.js:14 disc"},
{(const void*)f636, "germanyland.js:117 chimney3"},
{(const void*)w662, "bends.js:19 hard"},
{(const void*)f841, "roadfine.js:13 houses"},
{(const void*)f963, "figure.js:200 rect"},
{(const void*)w1056, "figure.js:215 tyre"},
{(const void*)f1121, "wildkin.js:31 monkey"},
{(const void*)f1226, "roadstop.js:19 run9"},
{(const void*)f1230, "roadstop.js:27 lanes"},
{(const void*)w1251, "roadstop.js:52 glow"},
{(const void*)w1397, "stationlocal.js:93 function"},
{(const void*)w1486, "stationlocal.js:149 function"},
{(const void*)g1514, "stationlocal.js:164 function"}, {(const void*)w1514, "stationlocal.js:164 function"},
{(const void*)g1553, "stationwild.js:24 function"}, {(const void*)w1553, "stationwild.js:24 function"},
{(const void*)g1558, "stationwild.js:26 function"}, {(const void*)w1558, "stationwild.js:26 function"},
{(const void*)w1589, "stationwild.js:39 function"},
{(const void*)g1658, "stationwild.js:64 function"}, {(const void*)w1658, "stationwild.js:64 function"},
{(const void*)g1684, "stationrest.js:49 function"}, {(const void*)w1684, "stationrest.js:49 function"},
{(const void*)g1702, "stationrest.js:57 function"}, {(const void*)w1702, "stationrest.js:57 function"},
{(const void*)g1883, "stationmoon.js:34 function"}, {(const void*)w1883, "stationmoon.js:34 function"},
{(const void*)w1890, "stationmoon.js:35 function"},
{(const void*)f2035, "shopthings.js:70 engine"}, {(const void*)w2035, "shopthings.js:70 engine"},
{(const void*)w2081, "roadcut.js:30 function"},
{(const void*)f2083, "roadcut.js:35 at19"},
{(const void*)f2233, "light.js:122 grey_"},
{(const void*)w2374, "roadview.js:521 function"},
{(const void*)f2414, "roadview.js:587 footLow"},
{(const void*)f2497, "roadview.js:756 lift6"},
{(const void*)f2536, "roadview.js:829 shines"},
{(const void*)f2628, "roadview.js:312 blocked"}, {(const void*)w2628, "roadview.js:312 blocked"},
{(const void*)w2645, "roadview.js:329 laneSign"},
{(const void*)f2688, "roadview.js:864 x"},
{(const void*)f2723, "alpsvillage.js:33 piste"}, {(const void*)w2723, "alpsvillage.js:33 piste"},
{(const void*)w2786, "nevadaview.js:121 function"},
{(const void*)f2894, "nevadaland.js:167 stucco"},
{(const void*)w3017, "africaview.js:110 function"},
{(const void*)w3038, "stalls.js:28 pick"},
{(const void*)w3147, "asiaview.js:437 function"},
{(const void*)f3152, "asiaplaces.js:30 plume"},
{(const void*)w3299, "floridaview.js:316 function"},
{(const void*)f3399, "moontown.js:139 id"},
{(const void*)f3457, "mooncity.js:95 cells4"}, {(const void*)w3457, "mooncity.js:95 cells4"},
{(const void*)f3516, "mooncity.js:142 belt"},
{(const void*)f3627, "moonsky.js:64 squeeze2"},
{(const void*)w3633, "moonsky.js:80 function"},
{(const void*)f3656, "moonlockview.js:93 strip6"},
{(const void*)f3723, "dreamview.js:98 lattice"},
{(const void*)f3749, "japankit.js:128 paint4"},
{(const void*)w3882, "japantokyo.js:197 function"},
{(const void*)w4095, "bridges.js:48 function"},
{(const void*)f4127, "earth.js:68 land"},
{(const void*)w4174, "earth.js:93 function"},
{(const void*)f4180, "earth.js:100 share9"}, {(const void*)w4180, "earth.js:100 share9"},
{(const void*)f4194, "earth.js:129 facet"},
{(const void*)w4205, "gorge.js:16 function"},
{(const void*)f4210, "gorge.js:41 r4"}, {(const void*)w4210, "gorge.js:41 r4"},
{(const void*)w4281, "sown.js:47 fruit2"},
{(const void*)w4306, "craters.js:9 function"},
{(const void*)f4318, "shuto.js:9 P15"},
{(const void*)f4427, "fans.js:32 limb4"},
{(const void*)f4442, "sites.js:294 bush2"},
{(const void*)f4509, "mend.js:22 line10"},
{(const void*)f4517, "alive.js:8 under8"},
{(const void*)w4723, "houses.js:13 function"},
{(const void*)w4759, "houses.js:47 function"},
{(const void*)f4773, "houses.js:58 e"},
{(const void*)w4798, "storypeople.js:28 small9"},
{(const void*)w4835, "meet.js:42 function"},
{(const void*)w4947, "tokyo.js:35 function"},
{(const void*)f4981, "wetland.js:10 any2"},
{(const void*)w5198, "solid.js:114 function"},
{(const void*)w5268, "out.js:83 function"},
{(const void*)w5292, "moonview.js:38 function"},
{(const void*)f5434, "body.js:45 rub"},
{(const void*)f5437, "body.js:54 wall5"},
{(const void*)w5532, "heat.js:28 function"},
{(const void*)w5548, "builder.js:31 function"},
{(const void*)f5558, "builder.js:81 week2"}, {(const void*)w5558, "builder.js:81 week2"},
{(const void*)w5562, "builder.js:90 function"},
{(const void*)w5805, "career.js:371 function"},
{(const void*)w5810, "career.js:388 function"},
{(const void*)f5836, "career.js:449 driveOffers"},
{(const void*)w6110, "shopunder.js:19 function"},
{(const void*)w6130, "shopunder.js:39 function"},
{(const void*)w6145, "shopollie.js:55 function"},
{(const void*)w6148, "shopollie.js:58 function"},
{(const void*)w6159, "shopollie.js:66 function"},
{(const void*)w6162, "shopollie.js:67 function"},
{(const void*)f6215, "shopollie.js:168 act3"}, {(const void*)w6215, "shopollie.js:168 act3"},
{(const void*)w6301, "shophome.js:64 function"},
{(const void*)w6333, "shophome.js:116 function"},
{(const void*)w6358, "shopshed.js:128 at"},
{(const void*)w6373, "shopshed.js:143 view"},
{(const void*)w6411, "shopshed.js:201 function"},
{(const void*)f6429, "shopshed.js:223 x"},
{(const void*)f6475, "shopshed.js:267 caught"}, {(const void*)w6475, "shopshed.js:267 caught"},
{(const void*)f6486, "shopshed.js:275 ditched"}, {(const void*)w6486, "shopshed.js:275 ditched"},
{(const void*)w6495, "shopshed.js:280 function"},
{(const void*)f6520, "shoppaint.js:25 paint3"},
{(const void*)w6591, "shopacts.js:76 function"},
{(const void*)w6722, "shopbig.js:31 at"},
{(const void*)w6746, "shopbig.js:54 function"},
{(const void*)w6820, "main.js:97 function"},
{(const void*)f6883, "main.js:589 keepHeat"},
{(const void*)w6905, "main.js:792 send"},
{(const void*)w6965, "draw.js:43 passOn"},
{(const void*)w6979, "draw.js:91 function"},
{(const void*)w7218, "dials2.js:182 live"},
{(const void*)w7300, "dials2.js:380 max"},
{(const void*)w7317, "dials2.js:417 max"},
{(const void*)w7418, "dials.js:140 ring"},
{(const void*)w7669, "clocks.js:21 v"},
{(const void*)f7695, "clocks.js:95 X"},
{(const void*)w7755, "clocks.js:256 function"},
{(const void*)w7823, "report.js:37 function"},
{(const void*)w7852, "ready.js:22 function"},
{(const void*)w7868, "noise.js:9 function"},
{(const void*)w7959, "paint.js:84 draw"},
{(const void*)w7970, "paint.js:97 function"},
{(const void*)w7991, "loads.js:23 function"},
{(const void*)w8181, "traffic.js:258 lid"},
{(const void*)w8223, "traffic.js:313 nose"},
{(const void*)w8315, "traffic.js:484 function"},
{(const void*)w8345, "traffic.js:538 trunk"},
{(const void*)w8366, "traffic.js:578 nose"},
{(const void*)w8429, "traffic.js:664 nose"},
{(const void*)w8487, "eight.js:376 draw"},
{(const void*)w8527, "carlines.js:69 lineTo"},
{(const void*)w8664, "carart.js:1494 function"},
{(const void*)w8729, "young.js:170 bonnet"},
{(const void*)w8923, "icons.js:25 vent4"},
{(const void*)w8947, "icons.js:298 dash"},
{(const void*)w8963, "icons.js:451 rear"},
{(const void*)w8993, "cars3.js:7 wood"},
{(const void*)w9046, "cars3.js:441 dash"},
{(const void*)w9060, "cars2.js:137 draw"},
{(const void*)w9254, "room.js:68 function"},
{(const void*)w9259, "young.js:3 crank"},
{(const void*)w9274, "street.js:17 door"},
{(const void*)w9365, "peoples.js:17 tukAt"},
{(const void*)w9461, "townside.js:39 edge7"},
{(const void*)w9520, "sightnames.js:48 function"},
{(const void*)f9580, "germanyview.js:6 X"}, {(const void*)w9580, "germanyview.js:6 X"},
{(const void*)w9638, "germanchurches.js:11 onion"},
{(const void*)w9678, "germanydom.js:40 blocks"},
{(const void*)w9780, "germanystation.js:17 shine"},
{(const void*)w9902, "alpsview.js:131 chamois"},
{(const void*)w9958, "germanysights.js:18 winding"},
{(const void*)w9982, "germanysights.js:81 bavfarm"},
{(const void*)w10056, "germanyland.js:36 avenue"},
{(const void*)w10106, "germanyland.js:162 fountain"},
{(const void*)w10127, "germanyregions.js:7 day"},
{(const void*)f10284, "roadfine.js:40 at19"},
{(const void*)w10369, "roadhorn.js:68 function"},
{(const void*)w10394, "roadfast.js:24 car"},
{(const void*)w10416, "roadfast.js:67 function"},
{(const void*)w10492, "roadsolid.js:66 step"},
{(const void*)w10498, "roadroom.js:16 brave"},
{(const void*)w10607, "roadround.js:36 ours"},
{(const void*)w10633, "roadcount.js:7 kin2"},
{(const void*)w10748, "roadage.js:51 h"},
{(const void*)f10800, "roadage.js:105 on14"}, {(const void*)w10800, "roadage.js:105 on14"},
{(const void*)w10843, "roadage.js:170 function"},
{(const void*)w11010, "fauna.js:251 B_"},
{(const void*)w11024, "wildkin.js:92 function"},
{(const void*)w11045, "nature.js:6 lin"},
{(const void*)w11050, "roadside.js:14 paved"},
{(const void*)w11064, "roadside.js:49 cell"},
{(const void*)w11131, "roadyard.js:86 function"},
{(const void*)w11156, "stationroom.js:26 spot"},
{(const void*)w11253, "roadstop.js:131 berth"},
{(const void*)w11264, "roadstop.js:136 function"},
{(const void*)w11347, "stationrest.js:32 function"},
{(const void*)w11424, "stationplays.js:112 function"},
{(const void*)w11447, "stationplays.js:127 function"},
{(const void*)w11503, "stationlife.js:93 prop"},
{(const void*)w11525, "stationlife.js:106 dash"},
{(const void*)w11545, "stationlife.js:142 trip"},
{(const void*)w11551, "stationlife.js:148 all"},
{(const void*)w11626, "stationlife.js:229 function"},
{(const void*)w11641, "stationlife.js:249 wheel3"},
{(const void*)w11674, "stationlife.js:263 balls"},
{(const void*)f11742, "roadherd.js:22 h4"},
{(const void*)w11752, "roadherd.js:52 function"},
{(const void*)w11902, "leaf.js:5 wipe2"},
{(const void*)w12030, "wild.js:66 bin"},
{(const void*)w12062, "wild.js:115 herd"},
{(const void*)f12120, "weatherview.js:89 some2"}, {(const void*)w12120, "weatherview.js:89 some2"},
{(const void*)w12135, "weatherview.js:123 sign"},
{(const void*)w12145, "weatherview.js:153 more"},
{(const void*)w12286, "shopwrecks.js:78 blown"},
{(const void*)w12315, "outside.js:8 function"},
{(const void*)w12348, "roaddust.js:6 ease6"},
{(const void*)w12373, "roaddust.js:80 stone"},
{(const void*)w12488, "roadview.js:147 spiky"},
{(const void*)w12595, "alpsvillage.js:12 terrace2"},
{(const void*)w12616, "alpsvillage.js:32 hex6"},
{(const void*)w12617, "alpsvillage.js:32 function"},
{(const void*)w12707, "alpsregions.js:16 species"},
{(const void*)w12744, "alpslittles.js:38 function"},
{(const void*)w13085, "nevadacanyon.js:29 share4"},
{(const void*)w13153, "nevadasights.js:55 function"},
{(const void*)f13226, "nevadasights.js:137 y"},
{(const void*)w13277, "nevadalittles.js:26 car2"},
{(const void*)w13388, "nevadalittles.js:168 cranes"},
{(const void*)f13511, "africaplants.js:20 h4"},
{(const void*)w13527, "africaplants.js:34 bare3"},
{(const void*)w13708, "africaview.js:36 function"},
{(const void*)w13807, "africamarket.js:7 tuft3"},
{(const void*)w13808, "africamarket.js:10 tomatoes"},
{(const void*)w13948, "asiaview.js:80 function"},
{(const void*)w14015, "asiaview.js:343 function"},
{(const void*)w14021, "asiaview.js:352 function"},
{(const void*)w14109, "asiaplaces.js:166 function"},
{(const void*)f14175, "asiaplaces.js:241 bunch"},
{(const void*)w14185, "asiaplaces.js:258 B4"},
{(const void*)f14220, "africaplaces.js:128 u"},
{(const void*)w14258, "africaplaces.js:168 desertwell"},
{(const void*)w14295, "africaplaces.js:215 goattree"},
{(const void*)w14312, "africa.js:7 green3"},
{(const void*)w14409, "asiabazaar.js:30 function"},
{(const void*)w14463, "asia.js:15 deep2"},
{(const void*)w14549, "floridaview.js:132 condo"},
{(const void*)w14629, "floridaview.js:235 turtlenest"},
{(const void*)w14655, "floridaview.js:261 evac"},
{(const void*)f14811, "floridaplaces.js:222 axle"},
{(const void*)w14847, "floridaplaces.js:256 function"},
{(const void*)w14886, "floridacity.js:8 function"},
{(const void*)w15002, "moonplace.js:12 function"},
{(const void*)f15045, "moonstamp.js:54 r4"},
{(const void*)w15057, "moonstamp.js:64 stack"},
{(const void*)f15091, "moontown.js:30 r4"},
{(const void*)w15114, "moontown.js:59 hoop"},
{(const void*)w15152, "moontown.js:104 football"},
{(const void*)w15159, "moontown.js:112 angler"},
{(const void*)w15208, "mooncity.js:91 lampPost"},
{(const void*)w15210, "mooncity.js:123 more"},
{(const void*)f15274, "moonlockview.js:28 r4"},
{(const void*)w15303, "moonlockview.js:125 function"},
{(const void*)w15323, "moonsights.js:46 watchers"},
{(const void*)w15348, "moonstation.js:64 function"},
{(const void*)w15383, "dreamview.js:63 add7"},
{(const void*)w15413, "dreamview.js:128 drillhole"},
{(const void*)w15461, "japankit.js:11 span4"},
{(const void*)w15489, "japankit.js:47 soft6"},
{(const void*)w15657, "japanplaces.js:40 function"},
{(const void*)w15668, "japanplaces.js:51 laketorii"},
{(const void*)f15862, "japancars.js:37 mat5"},
{(const void*)w16011, "stamps.js:57 function"},
{(const void*)w16177, "rails.js:49 bare"},
{(const void*)w16237, "sites.js:42 car"},
{(const void*)w16260, "sites.js:71 function"},
{(const void*)w16280, "sites.js:104 ladder"},
{(const void*)w16295, "sites.js:127 blocks"},
{(const void*)w16296, "sites.js:128 straw"},
{(const void*)w16359, "sites.js:229 function"},
{(const void*)w16441, "close.js:21 put"},
{(const void*)w16466, "moon.js:25 closed"},
{(const void*)w16511, "moon.js:74 function"},
{(const void*)w16532, "moon.js:89 function"},
{(const void*)w16780, "houses.js:8 function"},
{(const void*)w16863, "tokyo.js:4 function"},
{(const void*)w16871, "skyline.js:8 asia"},
{(const void*)w17157, "scene.js:348 function"},
{(const void*)w17176, "scene.js:368 function"},
{(const void*)w17193, "scene.js:386 function"},
{(const void*)w17213, "scene.js:427 rise"},
{(const void*)w17221, "scene.js:440 market"},
{(const void*)w17235, "scene.js:459 ring7"},
{(const void*)w17249, "sky.js:10 constructor"},
{(const void*)w17255, "sky.js:29 reset"},
{(const void*)w17388, "fleet.js:6 hex9"},
{(const void*)w17400, "maker.js:9 mips"},
{(const void*)w17420, "mirror.js:3 born"},
{(const void*)w17497, "moonview.js:44 constructor"},
{(const void*)w17615, "fall.js:8 function"},
{(const void*)w17819, "cab.js:79 function"},
{(const void*)w17832, "glass.js:21 step"},
{(const void*)w17876, "heat.js:12 function"},
{(const void*)w18026, "scene.js:601 panelled"},
{(const void*)w18049, "scene.js:644 function"},
{(const void*)w18106, "ride.js:6 scaleOf"},
{(const void*)w18325, "link.js:11 word4"},
{(const void*)w18337, "link.js:32 at"},
{(const void*)w18373, "pace.js:9 hasPace"},
{(const void*)w18500, "crowd.js:58 here"},
{(const void*)w18565, "crowd.js:256 function"},
{(const void*)w18654, "surroundlife.js:66 function"},
{(const void*)w18691, "surroundlife.js:104 function"},
{(const void*)w18752, "surroundlife.js:169 function"},
{(const void*)w18821, "surroundlife.js:212 function"},
{(const void*)w18838, "surround.js:49 function"},
{(const void*)w18875, "surround.js:88 function"},
{(const void*)w18902, "surround.js:116 function"},
{(const void*)w19001, "surround.js:224 function"},
{(const void*)w19012, "surround.js:241 old3"},
{(const void*)w19064, "station.js:47 function"},
{(const void*)w19077, "station.js:86 where"},
{(const void*)w19117, "station.js:155 decode"},
{(const void*)w19162, "radio.js:18 db3"},
{(const void*)w19299, "announcer.js:128 function"},
{(const void*)w19311, "stage.js:41 helps"},
{(const void*)w19387, "venue.js:43 dirt"},
{(const void*)w19418, "venue.js:92 function"},
{(const void*)w19582, "roadaid.js:100 far"},
{(const void*)w19603, "bend.js:9 fresh"},
{(const void*)w19701, "tour.js:77 outside"},
{(const void*)w19743, "tour.js:211 frame"},
{(const void*)w19866, "hello.js:49 tell"},
{(const void*)f19890, "pad.js:16 ok2"}, {(const void*)w19890, "pad.js:16 ok2"},
{(const void*)w19914, "pad.js:52 poll"},
{(const void*)w19917, "pad.js:56 code"},
{(const void*)w19939, "rumble.js:16 lasting"},
{(const void*)w20043, "story.js:53 ask"},
{(const void*)w20065, "story.js:94 act"},
{(const void*)w20070, "story.js:101 lines"},
{(const void*)w20240, "story.js:392 lines"},
{(const void*)w20360, "career.js:120 worded"},
{(const void*)w20435, "career.js:301 hornAt"},
{(const void*)w20437, "career.js:301 hornOf"},
{(const void*)w20488, "career.js:418 function"},
{(const void*)w20551, "career.js:499 text"},
{(const void*)w20565, "career.js:503 title"},
{(const void*)w20816, "career.js:1014 function"},
{(const void*)w20840, "career.js:1020 function"},
{(const void*)w20895, "career.js:1055 function"},
{(const void*)w20931, "careerrun.js:7 f"},
{(const void*)w21112, "shopway.js:11 swing2"},
{(const void*)w21124, "shopway.js:24 until"},
{(const void*)w21130, "shopollie.js:1 BEAM"},
{(const void*)w21207, "shopollie.js:84 lift4"},
{(const void*)w21306, "shopollie.js:184 function"},
{(const void*)w21326, "shopollie.js:192 function"},
{(const void*)w21407, "shopdrive.js:70 extras2"},
{(const void*)w21430, "shophome.js:29 function"},
{(const void*)w21439, "shophome.js:35 pinion"},
{(const void*)w21549, "shophome.js:148 function"},
{(const void*)w21711, "shopacts.js:185 whoFor"},
{(const void*)w21717, "shoplife.js:4 on10"},
{(const void*)w21886, "shopsound.js:25 open"},
{(const void*)g21897, "shopsound.js:32 some2"}, {(const void*)w21897, "shopsound.js:32 some2"},
{(const void*)w22113, "shopdeal.js:60 function"},
{(const void*)w22116, "shopdeal.js:81 leads"},
{(const void*)w22250, "firstplaces.js:107 base"},
{(const void*)w22420, "tin.js:39 constructor"},
{(const void*)w22445, "tin.js:79 function"},
{(const void*)w22474, "tin.js:116 grip"},
{(const void*)w22475, "tin.js:118 moth"},
{(const void*)w22578, "weekcard.js:95 function"},
{(const void*)w22590, "weekcard.js:104 heardpump"},
{(const void*)w22640, "weekcard.js:138 live"},
{(const void*)w22646, "weekcard.js:142 back"},
{(const void*)w22704, "weekcard.js:181 back"},
{(const void*)w23090, "storyart.js:209 live"},
{(const void*)w23101, "storyart.js:212 live"},
{(const void*)w23195, "storyview.js:43 function"},
{(const void*)w23206, "storyview.js:64 count"},
{(const void*)w23323, "roadcards.js:77 function"},
{(const void*)w23359, "roadcards.js:103 function"},
{(const void*)w23393, "careerview.js:65 low8"},
{(const void*)w23531, "careerview.js:212 function"},
{(const void*)w23673, "main.js:141 function"},
{(const void*)w23677, "main.js:178 overHeat"},
{(const void*)w23777, "main.js:306 down4"},
{(const void*)w23808, "main.js:320 atLine"},
{(const void*)w23826, "main.js:348 togDemo"},
{(const void*)w23888, "main.js:412 function"},
{(const void*)f23918, "main.js:432 vols"},
{(const void*)w24023, "main.js:523 function"},
{(const void*)w24068, "main.js:557 drive"},
{(const void*)w24096, "main.js:563 function"},
{(const void*)w24172, "main.js:638 function"},
{(const void*)w24236, "main.js:824 function"},
{(const void*)w24257, "main.js:832 slipOn"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
