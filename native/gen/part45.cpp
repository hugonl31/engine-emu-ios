#include "game.hpp"
// function 11395
Value w95(const Call& c) { (void)c;     Value p_9287 = c[0]; 
return element(p_9287, 1.0);
}
// function 11485
Value w103(const Call& c) { (void)c;   const Value q2_9321 = c.fn->held_()[0]; const Value P15_9330 = c.fn->held_()[1];   
return ({ Value t1110; t1110 = ({ const Value t1111 = q2_9321; const Value t1112 = get(t1111, NM(160), SITE(528)); if (t1112.none()) goto L1109; ({ const Value t1113[] = {P15_9330}; call(t1112, t1111, t1113, uint32_t(1)); }); }); L1109: t1110; });
}
// function 19762
Value w194(const Call& c) { (void)c;   const Value p_9996 = c.fn->held_()[0]; const double dx_9992 = num(c.fn->held_()[1]); const double k_9991 = num(c.fn->held_()[2]); const Value D11_10000 = c.fn->held_()[3]; const double T6_10001 = num(c.fn->held_()[4]); const double dy_9993 = num(c.fn->held_()[5]);  Value v_10007 = c[0]; Value i_10008 = c[1]; 
return ({ const Value t2745 = p_9996; ({ const Value t2746[] = {({ Value t2748 = add(element(v_10007, 0.0), Value(dx_9992)); add(t2748, Value(({ double t2747 = (num(element(v_10007, 3.0)) * k_9991); (t2747 * std::cos(num(add(element(D11_10000, i_10008), Value(T6_10001))))); }))); }), ({ Value t2750 = add(element(v_10007, 1.0), Value(dy_9993)); add(t2750, Value(({ double t2749 = (num(element(v_10007, 3.0)) * k_9991); (t2749 * std::sin(num(add(element(D11_10000, i_10008), Value(T6_10001))))); }))); })}; invoke(t2745, NM(276), SITE(1263), t2746, uint32_t(2)); }); });
}
// sits2 24267
Value f324(Value head6_10883, Value o_10724, Value p_10727, Value tone3_10737, Value d_10726, Value base11_10747, Value ctx_10719, bool tiny_10743, Value ink2_10738, Value grey2_10758, double u_10745, Value lv_10732, Value P15_10736, Value rgb12_10757) { Globals& G = *now_; 
if ((!truthy(get(o_10724, NM(362), SITE(2618))) || !truthy(get(p_10727, NM(363), SITE(2619))))) {
return undefined;
}
Value w_10884 = ({ const Value t4595 = get(o_10724, NM(425), SITE(2620)); truthy(t4595) ? t4595 : G.DRIVES_730; }); Value J4_10885 = get(p_10727, NM(361), SITE(2621)); Value q2_10886 = (truthy(({ const Value t4596 = get(o_10724, NM(403), SITE(2623)); !truthy(t4596) ? t4596 : Value(less(get(get(o_10724, NM(403), SITE(2624)), NM(145), SITE(2625)), Value(0.01), 1)); })) ? get(o_10724, NM(403), SITE(2622)) : null); Value a3_10887 = ({ const Value t4598 = q2_10886; !truthy(t4598) ? t4598 : ({ const Value t4597[] = {J4_10885, q2_10886}; call(G.greets_634, undefined, t4597, uint32_t(2)); }); }); Value L5_10888 = (truthy(q2_10886) ? ({ const Value t4599[] = {J4_10885, made(SHAPE(46), {a3_10887})}; call(G.lines_646, undefined, t4599, uint32_t(2)); }) : get(p_10727, NM(363), SITE(2626))); Value c2_10889 = tone3_10737; Value R6_10890 = get(get(d_10726, NM(362), SITE(2627)), NM(68), SITE(2628)); Value skin4_10891 = ({ const Value t4600[] = {({ const Value t4601 = get(w_10884, NM(284), SITE(2629)); truthy(t4601) ? t4601 : TX(374); })}; call(c2_10889, undefined, t4600, uint32_t(1)); }); Value jac_10892 = ({ const Value t4602[] = {({ const Value t4603 = get(w_10884, NM(204), SITE(2630)); truthy(t4603) ? t4603 : get(G.DRIVES_730, NM(204), SITE(2631)); })}; call(c2_10889, undefined, t4602, uint32_t(1)); }); Value dark5_10893 = ({ const Value t4604[] = {TX(375)}; call(c2_10889, undefined, t4604, uint32_t(1)); }); Value hat3_10894 = ({ const Value t4605 = get(d_10726, NM(310), SITE(2632)); truthy(t4605) ? t4605 : get(w_10884, NM(297), SITE(2633)); });
(void)({ const Value t4606 = base11_10747; set(ctx_10719, NM(30), t4606, SITE(2634)); t4606; });
if (truthy(R6_10890)) {
{
double t_10895 = ((num(element(R6_10890, 3.0)) * M_PI) / 180.0); double x2_10896 = (std::sin(t_10895) * num(element(R6_10890, 2.0))); double y2_10897 = (std::cos(t_10895) * num(element(R6_10890, 2.0)));
(void)({ const Value t4608 = (tiny_10743 ? ink2_10738 : ({ const Value t4607[] = {TX(376)}; call(c2_10889, undefined, t4607, uint32_t(1)); })); set(ctx_10719, NM(289), t4608, SITE(2635)); t4608; });
(void)({ const double t4609 = 2.8; set(ctx_10719, NM(290), Value(t4609), SITE(2636)); t4609; });
(void)({ const Value t4610 = TX(225); set(ctx_10719, NM(325), t4610, SITE(2637)); t4610; });
(void)({ const Value t4611 = ctx_10719; invoke(t4611, NM(119), SITE(2638), nullptr, uint32_t(0)); });
(void)({ const Value t4612 = ctx_10719; ({ const Value t4613[] = {Value((num(element(R6_10890, 0.0)) - x2_10896)), Value((num(element(R6_10890, 1.0)) - y2_10897))}; invoke(t4612, NM(326), SITE(2639), t4613, uint32_t(2)); }); });
(void)({ const Value t4614 = ctx_10719; ({ const Value t4615[] = {add(element(R6_10890, 0.0), Value(x2_10896)), add(element(R6_10890, 1.0), Value(y2_10897))}; invoke(t4614, NM(276), SITE(2640), t4615, uint32_t(2)); }); });
(void)({ const Value t4616 = ctx_10719; invoke(t4616, NM(291), SITE(2641), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4619 = ({ const Value t4618 = ({ const Value t4617 = q2_10886; !truthy(t4617) ? t4617 : Value(!truthy(get(q2_10886, NM(404), SITE(2642)))); }); !truthy(t4618) ? t4618 : Value(less(get(q2_10886, NM(145), SITE(2643)), Value(0.3), 1)); }); !truthy(t4619) ? t4619 : Value(!tiny_10743); }))) {
{
(void)({ const Value t4620 = (truthy(hat3_10894) ? dark5_10893 : skin4_10891); set(ctx_10719, NM(27), t4620, SITE(2644)); t4620; });
for (Walk t4621(({ const Value t4622[] = {a3_10887, get(q2_10886, NM(145), SITE(2645))}; call(G.fingers_728, undefined, t4622, uint32_t(2)); })); t4621.next();) { Value f3_10898 = t4621.now();
(void)({ const Value t4623 = ctx_10719; ({ const Value t4624[] = {f3_10898}; invoke(t4623, NM(204), SITE(2646), t4624, uint32_t(1)); }); });
}
}
}
(void)({ Value t4626 = made(SHAPE(51), {jac_10892, (truthy(hat3_10894) ? dark5_10893 : skin4_10891), (truthy(hat3_10894) ? dark5_10893 : skin4_10891)}); f198(ctx_10719, L5_10888, t4626, made(SHAPE(48), {(tiny_10743 ? ink2_10738 : null), grey2_10758, Value(Jmax(0.45, (0.5 / u_10745))), (truthy(({ const Value t4625 = lv_10732; !truthy(t4625) ? t4625 : P15_10736; })) ? glue({TX(218), rgb12_10757, TX(377)}) : null)})); });
if (!truthy(get(d_10726, NM(310), SITE(2647)))) {
(void)({ Value t4630 = made(SHAPE(49), {skin4_10891, ({ const Value t4627[] = {({ const Value t4628 = get(w_10884, NM(283), SITE(2648)); truthy(t4628) ? t4628 : TX(378); })}; call(c2_10889, undefined, t4627, uint32_t(1)); }), (truthy(get(w_10884, NM(297), SITE(2650))) ? ({ const Value t4629[] = {get(w_10884, NM(297), SITE(2649))}; call(c2_10889, undefined, t4629, uint32_t(1)); }) : null)}); f195(ctx_10719, J4_10885, t4630, made(SHAPE(52), {(truthy(get(w_10884, NM(297), SITE(2651))) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), grey2_10758, Value(Jmax(0.45, (0.5 / u_10745))), (tiny_10743 ? ink2_10738 : null), G.GLASS_681, lv_10732})); });
}
return undefined;
}
// apart2 37897
Value f385(Value l_11313) { Globals& G = *now_; 
(void)({ const Value t5953 = l_11313; ({ const Value t5954[] = {Value(function(w386, "", 2, {}, 2))}; invoke(t5953, NM(78), SITE(3635), t5954, uint32_t(1)); }); });
for (Walk t5955(l_11313); t5955.next();) { Value p_11316 = t5955.now();
(void)({ const Value t5956 = get(p_11316, NM(493), SITE(3636)); set(p_11316, NM(494), t5956, SITE(3637)); t5956; });
}
{ double k_11317 = 0.0;
for (; (k_11317 < 3.0); (k_11317 = (k_11317 + 1.0))) {
{ double i_11318 = 0.0;
for (; ({ double t5959 = i_11318; less(Value(t5959), lengthOf(l_11313, SITE(3638)), 0); }); (i_11318 = (i_11318 + 1.0))) {
{ double j_11319 = (i_11318 + 1.0);
for (; (({ double t5961 = j_11319; less(Value(t5961), lengthOf(l_11313, SITE(3639)), 0); }) && ({ double t5963 = ({ Value t5962 = get(element(l_11313, j_11319), NM(477), SITE(3640)); (num(t5962) - num(get(element(l_11313, i_11318), NM(477), SITE(3641)))); }); (t5963 < G.SOON_1041); })); (j_11319 = (j_11319 + 1.0))) {
{
Value p_11320 = element(l_11313, i_11318); Value q2_11321 = element(l_11313, j_11319);
if ((({ Value t5964 = get(p_11320, NM(271), SITE(3642)); !equal(t5964, get(q2_11321, NM(271), SITE(3643))); }) || ({ double t5965 = std::floor(num(get(p_11320, NM(495), SITE(3644)))); (t5965 == std::floor(num(get(q2_11321, NM(495), SITE(3645))))); }))) {
continue;
}
double e_11322 = ({ Value t5966 = get(q2_11321, NM(494), SITE(3646)); (num(t5966) - num(get(p_11320, NM(494), SITE(3647)))); }); double g_11323 = ((std::fabs(e_11322) > 0.000001) ? Jsign(e_11322) : (({ Value t5967 = get(p_11320, NM(495), SITE(3648)); less(t5967, get(q2_11321, NM(495), SITE(3649)), 0); }) ? 1.0 : (-1.0))); double d_11324 = (({ Value t5968 = get(q2_11321, NM(493), SITE(3650)); (num(t5968) - num(get(p_11320, NM(493), SITE(3651)))); }) * g_11323); double need3_11325 = ({ double t5972 = G.ROOM2_1040; (t5972 * num(({ const Value t5969[] = {Value(({ double t5971 = G.SOON_1041; (t5971 - std::fabs(({ Value t5970 = get(q2_11321, NM(477), SITE(3652)); (num(t5970) - num(get(p_11320, NM(477), SITE(3653)))); }))); })), Value(0.0), Value((G.SOON_1041 - 0.6))}; call(G.ease_267, undefined, t5969, uint32_t(3)); }))); });
if ((d_11324 >= need3_11325)) {
continue;
}
double m3_11326 = ((need3_11325 - d_11324) * g_11323); double a2_11327 = (({ Value t5974 = get(p_11320, NM(496), SITE(3655)); equal(t5974, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t5973 = get(q2_11321, NM(496), SITE(3654)); equal(t5973, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t5975 = p_11320; const Value t5977 = get(t5975, NM(493), SITE(3656)); const double t5978 = (num(t5977) - (m3_11326 * a2_11327)); set(t5975, NM(493), Value(t5978), SITE(3657)); t5978; });
(void)({ const Value t5979 = p_11320; const Value t5981 = get(t5979, NM(171), SITE(3658)); const double t5982 = (num(t5981) - ((num(get(p_11320, NM(271), SITE(3659))) * m3_11326) * a2_11327)); set(t5979, NM(171), Value(t5982), SITE(3660)); t5982; });
(void)({ const Value t5983 = q2_11321; const Value t5985 = get(t5983, NM(493), SITE(3661)); const Value t5986 = add(t5985, Value((m3_11326 * (1.0 - a2_11327)))); set(t5983, NM(493), t5986, SITE(3662)); t5986; });
(void)({ const Value t5987 = q2_11321; const Value t5989 = get(t5987, NM(171), SITE(3663)); const Value t5990 = add(t5989, Value(((num(get(q2_11321, NM(271), SITE(3664))) * m3_11326) * (1.0 - a2_11327)))); set(t5987, NM(171), t5990, SITE(3665)); t5990; });
}
} }
} }
} }
return l_11313;
}
// shine 39788
Value w503(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11885 = c.fn->held_()[0]; const Value c2_11882 = c.fn->held_()[1]; const Value X_11893 = c.fn->held_()[2]; const Value Y_11894 = c.fn->held_()[3]; const double m3_11887 = num(c.fn->held_()[4]); const Value css12_11883 = c.fn->held_()[5]; const Value x_11889 = c.fn->held_()[6]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_11888 = c.fn->held_()[8]; const double y_11890 = num(c.fn->held_()[9]);  Value a2_12044 = c[0]; Value b_12045 = c[1]; Value R6_12046 = c[2]; Value t6943 = c[3]; if (t6943.undef()) t6943 = G.WARM4_1157; Value q2_12047 = t6943; Value t6944 = c[4]; if (t6944.undef()) t6944 = Value(0.3); Value al_12048 = t6944; Value t6945 = c[5]; if (t6945.undef()) t6945 = Value(0.4); Value p_12049 = t6945; 
double v_12050 = (num(({ const Value t6946 = L5_11885; ({ const Value t6947[] = {p_12049, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6946, NM(220), SITE(4314), t6947, uint32_t(4)); }); })) * num(al_12048));
if ((v_12050 < 0.01)) {
return undefined;
}
Value g_12051 = ({ const Value t6948 = c2_11882; ({ const Value t6949[] = {f478(a2_12044, x_11889, ox_11899, m3_11887, dir_11888), Value(f479(b_12045, y_11890, m3_11887)), Value(0.0), f478(a2_12044, x_11889, ox_11899, m3_11887, dir_11888), Value(f479(b_12045, y_11890, m3_11887)), Value((num(R6_12046) * m3_11887))}; invoke(t6948, NM(44), SITE(4315), t6949, uint32_t(6)); }); });
(void)({ const Value t6950 = g_12051; ({ const Value t6951[] = {Value(0.0), ({ const Value t6952[] = {q2_12047, Value(v_12050)}; call(css12_11883, undefined, t6952, uint32_t(2)); })}; invoke(t6950, NM(45), SITE(4316), t6951, uint32_t(2)); }); });
(void)({ const Value t6953 = g_12051; ({ const Value t6954[] = {Value(1.0), ({ const Value t6955[] = {q2_12047, Value(0.0)}; call(css12_11883, undefined, t6955, uint32_t(2)); })}; invoke(t6953, NM(45), SITE(4317), t6954, uint32_t(2)); }); });
(void)({ const Value t6956 = g_12051; set(c2_11882, NM(27), t6956, SITE(4318)); t6956; });
double lo_12052 = (less(b_12045, Value(0.0), 3) ? Jmin(1.0, (num(add(b_12045, Value(0.4))) / num(R6_12046))) : 1.0);
if ((lo_12052 > 0.98)) {
{
(void)({ const Value t6957 = c2_11882; ({ const Value t6958[] = {Value(({ Value t6959 = f478(a2_12044, x_11889, ox_11899, m3_11887, dir_11888); (num(t6959) - (num(R6_12046) * m3_11887)); })), Value(({ double t6960 = f479(b_12045, y_11890, m3_11887); (t6960 - (num(R6_12046) * m3_11887)); })), Value(((2.0 * num(R6_12046)) * m3_11887)), Value(((2.0 * num(R6_12046)) * m3_11887))}; invoke(t6957, NM(46), SITE(4319), t6958, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t6961 = c2_11882; ({ const Value t6962[] = {Value(({ Value t6963 = f478(a2_12044, x_11889, ox_11899, m3_11887, dir_11888); (num(t6963) - (num(R6_12046) * m3_11887)); })), Value(({ double t6964 = f479(b_12045, y_11890, m3_11887); (t6964 - (num(R6_12046) * m3_11887)); })), Value(((2.0 * num(R6_12046)) * m3_11887)), Value((num(R6_12046) * m3_11887))}; invoke(t6961, NM(46), SITE(4320), t6962, uint32_t(4)); }); });
(void)({ const Value t6965 = c2_11882; invoke(t6965, NM(35), SITE(4321), nullptr, uint32_t(0)); });
(void)({ const Value t6966 = c2_11882; ({ const Value t6967[] = {Value(0.0), Value(f479(b_12045, y_11890, m3_11887))}; invoke(t6966, NM(187), SITE(4322), t6967, uint32_t(2)); }); });
(void)({ const Value t6968 = c2_11882; ({ const Value t6969[] = {Value(1.0), Value(lo_12052)}; invoke(t6968, NM(188), SITE(4323), t6969, uint32_t(2)); }); });
(void)({ const Value t6970 = c2_11882; ({ const Value t6971[] = {Value(0.0), Value((-f479(b_12045, y_11890, m3_11887)))}; invoke(t6970, NM(187), SITE(4324), t6971, uint32_t(2)); }); });
(void)({ const Value t6972 = c2_11882; ({ const Value t6973[] = {Value(({ Value t6974 = f478(a2_12044, x_11889, ox_11899, m3_11887, dir_11888); (num(t6974) - (num(R6_12046) * m3_11887)); })), Value(f479(b_12045, y_11890, m3_11887)), Value(((2.0 * num(R6_12046)) * m3_11887)), Value((num(R6_12046) * m3_11887))}; invoke(t6972, NM(46), SITE(4325), t6973, uint32_t(4)); }); });
(void)({ const Value t6975 = c2_11882; invoke(t6975, NM(40), SITE(4326), nullptr, uint32_t(0)); });
return undefined;
}
// function 40386
Value w534(const Call& c) { Globals& G = *now_; (void)c;   const Value u_12409 = c.fn->held_()[0]; const Value b_12330 = c.fn->held_()[1]; const Value c2_12331 = c.fn->held_()[2];  Value p_12410 = c[0]; Value i_12411 = c[1]; 
Value y_12412 = ({ Value t7724 = ({ const Value t7721[] = {element(p_12410, 3.0), element(p_12410, 1.0), u_12409}; call(G.mix3_265, undefined, t7721, uint32_t(3)); }); add(t7724, Value((1.2 * num(({ const Value t7722[] = {get(b_12330, NM(495), SITE(4859)), Value(3110.0), Value(({ Value t7723 = element(p_12410, 4.0); (num(t7723) / (num(get(b_12330, NM(450), SITE(4860))) * 0.3)); }))}; call(G.noise_269, undefined, t7722, uint32_t(3)); }))))); }); Value x_12413 = ({ const Value t7725[] = {element(p_12410, 2.0), element(p_12410, 0.0), u_12409}; call(G.mix3_265, undefined, t7725, uint32_t(3)); });
(void)({ const Value t7726 = c2_12331; const Value t7727 = element(t7726, (truthy(i_12411) ? TX(257) : TX(258))); ({ const Value t7728[] = {x_12413, y_12412}; call(t7727, t7726, t7728, uint32_t(2)); }); });
return undefined;
}
// modern 41599
Value f572(Value P15_12723, double a2_12724, double w_12725, double h4_12726, double i_12727, Value m3_12728, Value shops_12729) { 
Value q2_12731 = ({ Value t8289 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t8289, double(i32((num(f573(1.0, i_12727)) * 5.0)) | i32(0.0))); }); double g_12732 = (truthy(shops_12729) ? 3.8 : 1.0); double fl_12733 = Jmax(1.0, std::floor(((h4_12726 - g_12732) / 2.72))); double up6_12734 = (((h4_12726 - g_12732) - 0.3) / fl_12733); double n3_12735 = Jmax(2.0, Jround((w_12725 / 2.6)));
(void)({ const Value t8290 = P15_12723; ({ const Value t8291[] = {Value(a2_12724), Value((-1.0)), Value(w_12725), Value((h4_12726 + 1.0)), q2_12731}; invoke(t8290, NM(476), SITE(5170), t8291, uint32_t(5)); }); });
(void)({ const Value t8292 = P15_12723; ({ const Value t8293[] = {Value((a2_12724 - 0.3)), Value(h4_12726), Value((w_12725 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t8292, NM(476), SITE(5171), t8293, uint32_t(5)); }); });
if (less(f573(2.0, i_12727), Value(0.4), 0)) {
(void)({ const Value t8294 = P15_12723; ({ const Value t8295[] = {Value((a2_12724 + (w_12725 * 0.2))), Value((h4_12726 + 0.4)), Value((w_12725 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t8294, NM(476), SITE(5172), t8295, uint32_t(5)); }); });
}
if ((less(m3_12728, Value(3.0), 1) && less(f573(3.0, i_12727), Value(0.5), 0))) {
(void)({ const Value t8296 = P15_12723; ({ const Value t8297[] = {Value((a2_12724 + (w_12725 * 0.42))), Value(g_12732), Value((w_12725 * 0.16)), Value((h4_12726 - g_12732)), ({ const Value t8298 = q2_12731; ({ const Value t8299[] = {Value(function(w574, "", 1, {}, 2))}; invoke(t8298, NM(16), SITE(5173), t8299, uint32_t(1)); }); }), Value(false)}; invoke(t8296, NM(476), SITE(5174), t8297, uint32_t(6)); }); });
}
(void)({ const Value t8300 = P15_12723; ({ const Value t8301[] = {Value((a2_12724 + 0.7)), Value((g_12732 + 0.7)), Value(n3_12735), Value(fl_12733), Value(((w_12725 - 1.0) / n3_12735)), Value(up6_12734), Value(1.5), Value(1.5), Value(((i_12727 * 3.0) + 5.0)), (less(m3_12728, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t8300, NM(569), SITE(5175), t8301, uint32_t(10)); }); });
if ((less(m3_12728, Value(3.0), 1) && less(f573(4.0, i_12727), Value(0.45), 0))) {
{ double f3_12738 = 0.0;
for (; (f3_12738 < fl_12733); (f3_12738 = (f3_12738 + 1.0))) {
(void)({ const Value t8303 = P15_12723; ({ const Value t8304[] = {Value((a2_12724 + 0.4)), Value(((g_12732 + 0.35) + (f3_12738 * up6_12734))), Value((((w_12725 - 1.0) / n3_12735) + 2.1)), Value(0.95), ({ Value t8305 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t8305, double(i32((num(f573(5.0, i_12727)) * 3.0)) | i32(0.0))); })}; invoke(t8303, NM(476), SITE(5176), t8304, uint32_t(5)); }); });
} }
}
return undefined;
}
// foot8 43529
double f600(double q2_12950, Value a2_12944, Value y_12898, double W9_12902, Value m3_12896, double H7_12903, Value i_12890) { 
return ((({ Value t8955 = element(a2_12944, 1.0); (num(t8955) - (num(y_12898) - (f596((1.0 + (q2_12950 / W9_12902)), H7_12903, i_12890) * num(m3_12896)))); }) / num(m3_12896)) - 2.0);
}
// set8 48966
Value f734(Value x_13813, Value z_13814, double e_13815, Value i_13816, Value was_13804, Value put7_13797, Value what_13798, Box* seed2_13430, Value out10_13796) { 
(void)({ const Value t10660 = was_13804; ({ const Value t10661[] = {x_13813}; invoke(t10660, NM(2), SITE(6621), t10661, uint32_t(1)); }); });
(void)({ const Value t10662[] = {TX(616), x_13813, made(SHAPE(106), {what_13798, z_13814, Value(std::floor((1000000.0 * num(f730(e_13815, i_13816, seed2_13430, out10_13796))))), TX(2)})}; call(put7_13797, undefined, t10662, uint32_t(3)); });
return undefined;
}
// has10 48539
Value f740(Value c2_13850, Value k_13851, Box* REG_13433) { 
return element(element(REG_13433->v, get(c2_13850, NM(199), SITE(6682))), k_13851);
}
// kind3 48556
Value f744(Value j_13863, Box* JOURNEYS_13434, Box* seed2_13430) { 
Value n3_13864 = lengthOf(JOURNEYS_13434->v, SITE(6692)); double b_13865 = std::floor((num(j_13863) / num(n3_13864))); Value l_13866 = f742(b_13865, JOURNEYS_13434, seed2_13430); Value last4_13867 = ({ Value t10728 = f742((b_13865 - 1.0), JOURNEYS_13434, seed2_13430); element(t10728, (num(n3_13864) - 1.0)); });
if ((less(n3_13864, Value(2.0), 1) && equal(element(l_13866, 0.0), last4_13867))) {
(void)({ const Value t10729 = listed({element(l_13866, 1.0), element(l_13866, 0.0)}); const Value t10730 = listOf(t10729); ({ const Value t10731 = element(t10730, 0.0); put(l_13866, Value(0.0), t10731); t10731; }); ({ const Value t10732 = element(t10730, 1.0); put(l_13866, Value(1.0), t10732); t10732; }); t10729; });
}
return element(l_13866, (num(j_13863) - (b_13865 * num(n3_13864))));
}
// beach4 48584
Value f759(Value q2_13906, Box* REG_13433) { 
return ({ const Value t10794 = f758(q2_13906, REG_13433); !truthy(t10794) ? t10794 : Value(!truthy(f740(q2_13906, TX(647), REG_13433))); });
}
// across4 49018
Value f789(Value s2_13965, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466, Box* land2_13432, Box* REG_13433) { Globals& G = *now_; 
Value c2_13966 = f783(s2_13965, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); double x_13967 = (num(s2_13965) - num(get(c2_13966, NM(486), SITE(6806)))); Value l_13968 = get(c2_13966, NM(732), SITE(6807)); Value a2_13969 = ((x_13967 < 120.0) ? f788(f754(c2_13966, journeys9_13440, JOURNEYS_13434, seed2_13430), land2_13432, REG_13433, seed2_13430) : null); Value b_13970 = (((num(get(c2_13966, NM(101), SITE(6808))) - num(s2_13965)) < 120.0) ? f788(f753(c2_13966, journeys9_13440, JOURNEYS_13434, seed2_13430), land2_13432, REG_13433, seed2_13430) : null);
if (truthy(({ const Value t10874 = a2_13969; !truthy(t10874) ? t10874 : Value(!equal(a2_13969, get(element(l_13968, 0.0), NM(80), SITE(6809)))); }))) {
{
Value h4_13974 = ({ const Value t10875[] = {a2_13969, get(element(l_13968, 0.0), NM(80), SITE(6810))}; call(G.taper_310, undefined, t10875, uint32_t(2)); });
if (less(Value(x_13967), h4_13974, 0)) {
return ({ const Value t10876[] = {element(G.SHAPES_292, a2_13969), ({ Value t10877 = G.SHAPES_292; element(t10877, get(element(l_13968, 0.0), NM(80), SITE(6811))); }), Value((0.5 + (0.5 * num(({ const Value t10878[] = {Value((x_13967 / num(h4_13974)))}; call(G.S2_266, undefined, t10878, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10876, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t10881 = b_13970; !truthy(t10881) ? t10881 : Value(!equal(b_13970, get(({ const Value t10879 = l_13968; ({ const Value t10880[] = {Value((-1.0))}; invoke(t10879, NM(81), SITE(6812), t10880, uint32_t(1)); }); }), NM(80), SITE(6813)))); }))) {
{
Value h4_13975 = ({ const Value t10882[] = {b_13970, get(({ const Value t10883 = l_13968; ({ const Value t10884[] = {Value((-1.0))}; invoke(t10883, NM(81), SITE(6814), t10884, uint32_t(1)); }); }), NM(80), SITE(6815))}; call(G.taper_310, undefined, t10882, uint32_t(2)); }); double d_13976 = (num(get(c2_13966, NM(101), SITE(6816))) - num(s2_13965));
if (less(Value(d_13976), h4_13975, 0)) {
return ({ const Value t10885[] = {({ Value t10888 = G.SHAPES_292; element(t10888, get(({ const Value t10886 = l_13968; ({ const Value t10887[] = {Value((-1.0))}; invoke(t10886, NM(81), SITE(6817), t10887, uint32_t(1)); }); }), NM(80), SITE(6818))); }), element(G.SHAPES_292, b_13970), Value((0.5 - (0.5 * num(({ const Value t10889[] = {Value((d_13976 / num(h4_13975)))}; call(G.S2_266, undefined, t10889, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10885, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_13968, SITE(6819)), Value(1.0))) {
return ({ Value t10890 = G.SHAPES_292; element(t10890, get(element(l_13968, 0.0), NM(80), SITE(6820))); });
}
double i_13971 = (num(lengthOf(l_13968, SITE(6821))) - 1.0);
while (((i_13971 > 0.0) && less(get(element(l_13968, i_13971), NM(7), SITE(6822)), Value(x_13967), 1))) {
(i_13971 = (i_13971 - 1.0));
}
Value now4_13972 = element(l_13968, i_13971); Value q2_13973 = element(l_13968, (i_13971 + 1.0));
if (truthy(i_13971)) {
{
Value h4_13977 = ({ const Value t10891[] = {get(element(l_13968, (i_13971 - 1.0)), NM(80), SITE(6823)), get(now4_13972, NM(80), SITE(6824))}; call(G.taper_310, undefined, t10891, uint32_t(2)); });
if (less(Value((x_13967 - num(get(now4_13972, NM(7), SITE(6825))))), h4_13977, 0)) {
return ({ const Value t10892[] = {({ Value t10893 = G.SHAPES_292; element(t10893, get(element(l_13968, (i_13971 - 1.0)), NM(80), SITE(6826))); }), ({ Value t10894 = G.SHAPES_292; element(t10894, get(now4_13972, NM(80), SITE(6827))); }), Value((0.5 + (0.5 * num(({ const Value t10895[] = {Value(((x_13967 - num(get(now4_13972, NM(7), SITE(6828)))) / num(h4_13977)))}; call(G.S2_266, undefined, t10895, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10892, uint32_t(3)); });
}
}
}
if (truthy(q2_13973)) {
{
Value h4_13978 = ({ const Value t10896[] = {get(now4_13972, NM(80), SITE(6829)), get(q2_13973, NM(80), SITE(6830))}; call(G.taper_310, undefined, t10896, uint32_t(2)); });
if (less(Value((num(get(q2_13973, NM(7), SITE(6831))) - x_13967)), h4_13978, 0)) {
return ({ const Value t10897[] = {({ Value t10898 = G.SHAPES_292; element(t10898, get(now4_13972, NM(80), SITE(6832))); }), ({ Value t10899 = G.SHAPES_292; element(t10899, get(q2_13973, NM(80), SITE(6833))); }), Value((0.5 - (0.5 * num(({ const Value t10900[] = {Value(((num(get(q2_13973, NM(7), SITE(6834))) - x_13967) / num(h4_13978)))}; call(G.S2_266, undefined, t10900, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10897, uint32_t(3)); });
}
}
}
return ({ Value t10901 = G.SHAPES_292; element(t10901, get(now4_13972, NM(80), SITE(6835))); });
}
Value w789(const Call& c) { (void)c; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f789(c[0], find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466, land2_13432, REG_13433)); }
// at19 51117
Value f886(double j_14721, Value w_14711) { 
double s2_14722 = ((j_14721 + 0.5) * 10.0); Value c2_14723 = ({ const Value t12391 = w_14711; ({ const Value t12392[] = {Value(s2_14722)}; invoke(t12391, NM(480), SITE(8032), t12392, uint32_t(1)); }); });
return element(({ const Value t12393 = c2_14723; ({ const Value t12394[] = {Value((s2_14722 - num(get(c2_14723, NM(486), SITE(8033)))))}; invoke(t12393, NM(708), SITE(8034), t12394, uint32_t(1)); }); }), 0.0);
}
// binoc 57399
Value w986(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
return ({ double t13978 = (num(y_15336) - 0.02); f963(x_15335, Value(t13978), 0.12, 0.06, ({ const Value t13977[] = {TX(514)}; call(tint4_15327, undefined, t13977, uint32_t(1)); }), undefined, area6_15330); });
}
// fish 57501
Value w1015(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15324 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value area6_15330 = c.fn->held_()[4];   
(void)({ const Value t14082 = c2_15324; invoke(t14082, NM(119), SITE(9132), nullptr, uint32_t(0)); });
(void)({ const Value t14083 = c2_15324; ({ const Value t14084[] = {add(x_15335, Value(0.02)), Value((num(y_15336) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t14083, NM(324), SITE(9133), t14084, uint32_t(7)); }); });
(void)({ const Value t14086 = ({ const Value t14085[] = {TX(848)}; call(tint4_15327, undefined, t14085, uint32_t(1)); }); set(c2_15324, NM(27), t14086, SITE(9134)); t14086; });
(void)({ const Value t14087 = c2_15324; invoke(t14087, NM(204), SITE(9135), nullptr, uint32_t(0)); });
(void)({ const Value t14088[] = {listed({listed({Value((num(x_15335) - 0.05)), Value((num(y_15336) - 0.5))}), listed({add(x_15335, Value(0.09)), Value((num(y_15336) - 0.5))}), listed({add(x_15335, Value(0.02)), Value((num(y_15336) - 0.38))})}), ({ const Value t14089[] = {TX(848)}; call(tint4_15327, undefined, t14089, uint32_t(1)); })}; call(area6_15330, undefined, t14088, uint32_t(2)); });
return undefined;
}
// harp 57584
Value w1036(const Call& c) { (void)c;   const Value S44_15332 = c.fn->held_()[0]; const Value tint4_15327 = c.fn->held_()[1]; const Value area6_15330 = c.fn->held_()[2];   
return ({ Value t14190 = add(element(S44_15332, 0.0), Value(0.12)); Value t14191 = add(element(S44_15332, 1.0), Value(0.13)); f963(t14190, t14191, 0.06, 0.045, ({ const Value t14189[] = {TX(842)}; call(tint4_15327, undefined, t14189, uint32_t(1)); }), undefined, area6_15330); });
}
// layout 61362
Value f1169(Value R6_16462, Value seed2_16463) { Globals& G = *now_; if (missing(seed2_16463)) seed2_16463 = Value(1.0); 
if (truthy(get(R6_16462, NM(142), SITE(11523)))) {
return get(R6_16462, NM(142), SITE(11524));
}
const Value t18161 = listOf(get(R6_16462, NM(1073), SITE(11525))); Value dx_16464 = element(t18161, 0.0); Value dw_16465 = element(t18161, 1.0); Value D11_16466 = add(dx_16464, Value((num(dw_16465) / 2.0))); Value L5_16468 = f1170((-1.0), R6_16462, D11_16466); Value Q6_16469 = f1170(1.0, R6_16462, D11_16466); bool big4_16470 = less(({ const Value t18162[] = {L5_16468, Q6_16469}; call(G.max7_2048, undefined, t18162, uint32_t(2)); }), Value(8.5), 1); Value s2_16471 = ({ const Value t18164 = get(R6_16462, NM(271), SITE(11526)); truthy(t18164) ? t18164 : Value((big4_16470 ? (less(L5_16468, Q6_16469, 1) ? (-1.0) : 1.0) : (less(({ const Value t18163[] = {seed2_16463, Value(5.0)}; call(G.hash2_2057, undefined, t18163, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_16472 = (-num(s2_16471)); Value own9_16473 = (less(s2_16471, Value(0.0), 0) ? L5_16468 : Q6_16469); Value other2_16474 = (less(s2_16471, Value(0.0), 0) ? Q6_16469 : L5_16468);
Value p_16475 = made(SHAPE(170), {D11_16466, s2_16471, add(D11_16466, Value((num(s2_16471) * num(({ const Value t18165[] = {Value((num(own9_16473) - 1.7)), Value((big4_16470 ? 3.3 : 2.9))}; call(G.min7_2047, undefined, t18165, uint32_t(2)); })))))});
(void)({ const double t18167 = ({ Value t18166 = get(p_16475, NM(794), SITE(11527)); (num(t18166) - (num(s2_16471) * 0.95)); }); set(p_16475, NM(1075), Value(t18167), SITE(11528)); t18167; });
(void)({ const Value t18169 = ({ Value t18168 = get(p_16475, NM(794), SITE(11529)); add(t18168, Value((num(s2_16471) * 0.92))); }); set(p_16475, NM(1076), t18169, SITE(11530)); t18169; });
Value G22_16476 = (big4_16470 ? listed({({ Value t18170 = get(p_16475, NM(794), SITE(11531)); add(t18170, Value((num(s2_16471) * 2.6))); }), ({ Value t18174 = get(p_16475, NM(794), SITE(11532)); add(t18174, Value((num(s2_16471) * num(({ const Value t18171[] = {Value(({ double t18173 = (num(own9_16473) - 1.2); (t18173 - num(({ const Value t18172[] = {Value((num(get(p_16475, NM(794), SITE(11533))) - num(D11_16466)))}; call(G.abs6_2049, undefined, t18172, uint32_t(1)); }))); })), Value(7.0)}; call(G.min7_2047, undefined, t18171, uint32_t(2)); }))))); })}) : (less(other2_16474, Value(5.0), 1) ? listed({add(D11_16466, Value((o_16472 * 1.5))), add(D11_16466, Value((o_16472 * (num(other2_16474) - 2.2))))}) : null));
(void)({ const Value t18180 = (truthy(({ const Value t18179 = G22_16476; !truthy(t18179) ? t18179 : Value(less(({ const Value t18177[] = {Value(({ Value t18178 = element(G22_16476, 1.0); (num(t18178) - num(element(G22_16476, 0.0))); }))}; call(G.abs6_2049, undefined, t18177, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t18175 = array(1); spread(t18175, G22_16476); const Value t18175r = call(G.min7_2047, undefined, t18175->a, uint32_t(t18175->n)); keep(t18175); t18175r; }), ({ Arr* t18176 = array(1); spread(t18176, G22_16476); const Value t18176r = call(G.max7_2048, undefined, t18176->a, uint32_t(t18176->n)); keep(t18176); t18176r; })}) : null); set(p_16475, NM(703), t18180, SITE(11534)); t18180; });
(void)({ const Value t18181 = (less(other2_16474, Value(2.6), 1) ? add(D11_16466, Value((o_16472 * (num(other2_16474) - 1.15)))) : null); set(p_16475, NM(790), t18181, SITE(11535)); t18181; });
(void)({ const Value t18182 = Value(array()); set(p_16475, NM(1077), t18182, SITE(11536)); t18182; });
Value x_16477 = add(get(R6_16462, NM(60), SITE(11537)), Value(0.15)); double n3_16478 = 0.0;

while (({ Value t18183 = x_16477; less(t18183, Value((num(get(R6_16462, NM(129), SITE(11538))) - 0.8)), 0); })) {
{
Value w_16488 = ({ const Value t18184[] = {Value(({ double t18185 = (num(get(R6_16462, NM(129), SITE(11539))) - 0.1); (t18185 - num(x_16477)); })), Value((1.25 + (0.3 * num(({ const Value t18186[] = {seed2_16463, Value(11.0), Value(n3_16478)}; call(G.hash2_2057, undefined, t18186, uint32_t(3)); })))))}; call(G.min7_2047, undefined, t18184, uint32_t(2)); }); Value m3_16489 = ({ Value t18187 = x_16477; add(t18187, Value((num(w_16488) / 2.0))); }); Value k_16490 = (f1171(m3_16489, 1.1, p_16475) ? TX(1088) : (less(({ const Value t18190[] = {seed2_16463, Value(12.0), Value(n3_16478)}; call(G.hash2_2057, undefined, t18190, uint32_t(3)); }), Value(0.26), 0) ? TX(77) : (less(({ const Value t18189[] = {seed2_16463, Value(13.0), Value(n3_16478)}; call(G.hash2_2057, undefined, t18189, uint32_t(3)); }), Value(0.16), 0) ? TX(1089) : (less(({ const Value t18188[] = {seed2_16463, Value(14.0), Value(n3_16478)}; call(G.hash2_2057, undefined, t18188, uint32_t(3)); }), Value(0.14), 0) ? TX(1090) : TX(596)))));
(void)({ const Value t18191 = get(p_16475, NM(1077), SITE(11540)); ({ const Value t18192[] = {made(SHAPE(171), {x_16477, w_16488, k_16490, Value(n3_16478)})}; invoke(t18191, NM(2), SITE(11541), t18192, uint32_t(1)); }); });
(void)(x_16477 = ({ Value t18193 = x_16477; add(t18193, add(w_16488, Value(0.04))); }));
(n3_16478 = (n3_16478 + 1.0));
}
}
Value free4_16480 = ({ const Value t18194 = get(p_16475, NM(1077), SITE(11542)); ({ const Value t18195[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t18194, NM(70), SITE(11543), t18195, uint32_t(1)); }); }); Value far8_16481 = ({ const Value t18196 = free4_16480; ({ const Value t18197[] = {Value(function(w1173, "", 2, {D11_16466}, 2)), null}; invoke(t18196, NM(132), SITE(11544), t18197, uint32_t(2)); }); });
if (truthy(({ const Value t18198 = far8_16481; !truthy(t18198) ? t18198 : Value(less(lengthOf(free4_16480, SITE(11545)), Value(3.0), 1)); }))) {
(void)({ const Value t18199 = TX(1091); set(far8_16481, NM(152), t18199, SITE(11546)); t18199; });
}
{
double one11_16494 = 0.0;
for (Walk t18200(get(p_16475, NM(1077), SITE(11547))); t18200.next();) { Value u_16495 = t18200.now();
if (truthy(({ const bool t18202 = equal(get(u_16495, NM(152), SITE(11548)), TX(1089)); !t18202 ? Value(t18202) : Value(({ const double t18201 = one11_16494; one11_16494 = (t18201 + 1.0); t18201; })); }))) {
(void)({ const Value t18203 = TX(596); set(u_16495, NM(152), t18203, SITE(11549)); t18203; });
}
}
}
for (Walk t18204(listed({TX(77), TX(1089)})); t18204.next();) { Value k_16496 = t18204.now();
if ((less(lengthOf(free4_16480, SITE(11550)), Value(4.0), 1) && !truthy(({ const Value t18205 = free4_16480; ({ const Value t18206[] = {Value(function(w1174, "", 1, {k_16496}, 2))}; invoke(t18205, NM(73), SITE(11551), t18206, uint32_t(1)); }); })))) {
{
Value u_16498 = ({ const Value t18207 = free4_16480; ({ const Value t18208[] = {Value(function(w1175, "", 1, {}, 2))}; invoke(t18207, NM(208), SITE(11552), t18208, uint32_t(1)); }); });
if (truthy(u_16498)) {
(void)({ const Value t18209 = k_16496; set(u_16498, NM(152), t18209, SITE(11553)); t18209; });
}
}
}
}
(void)({ const Value t18211 = (truthy(far8_16481) ? ({ Value t18210 = get(far8_16481, NM(7), SITE(11554)); add(t18210, Value((num(get(far8_16481, NM(4), SITE(11555))) / 2.0))); }) : get(p_16475, NM(1076), SITE(11556))); set(p_16475, NM(473), t18211, SITE(11557)); t18211; });
return ({ const Value t18212 = p_16475; set(R6_16462, NM(142), t18212, SITE(11558)); t18212; });
}
// function 61675
Value w1183(const Call& c) { (void)c;     Value v_16570 = c[0]; 
return Value((num(v_16570) * 0.86));
}
// function 64664
Value w1472(const Call& c) { (void)c;     Value S45_17638 = c[0]; 
return ({ Obj* t22174 = object(4); copyInto(t22174, ({ const Value t22175 = S45_17638; ({ const Value t22176[] = {({ const Value t22177 = S45_17638; ({ const Value t22178[] = {TX(1342), TX(1119), TX(1342)}; invoke(t22177, NM(1128), SITE(14095), t22178, uint32_t(3)); }); })}; invoke(t22175, NM(425), SITE(14096), t22176, uint32_t(1)); }); })); t22174->put(NM(460), TX(887)); t22174->put(NM(151), Value(1.0)); t22174->put(NM(258), TX(1283)); Value{t22174}; });
}
// function 65235
static Sleeper g1558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17826 = c[0]; 
Value r4_17827 = ({ const Value t23462 = S44_17826; ({ const Value t23463[] = {TX(1368), TX(13)}; invoke(t23462, NM(1129), SITE(14915), t23463, uint32_t(2)); }); }); Value c2_17828 = ({ const Value t23464 = S44_17826; ({ const Value t23465[] = {TX(1165), TX(13)}; invoke(t23464, NM(1129), SITE(14916), t23465, uint32_t(2)); }); }); Value s2_17829 = ({ const Value t23466 = S44_17826; ({ const Value t23467[] = {TX(1342), TX(13)}; invoke(t23466, NM(1129), SITE(14917), t23467, uint32_t(2)); }); });
(void)({ const Value t23468 = TX(1075); set(c2_17828, NM(84), t23468, SITE(14918)); t23468; });
(void)({ const Value t23469 = c2_17828; const Value t23471 = get(t23469, NM(7), SITE(14919)); const Value t23472 = add(t23471, Value(1.0)); set(t23469, NM(7), t23472, SITE(14920)); t23472; });
(void)(co_await Each{({ const Value t23473 = S44_17826; ({ const Value t23474[] = {({ const Value t23475 = r4_17827; ({ const Value t23476[] = {Value((num(get(S44_17826, NM(7), SITE(14921))) - 1.2)), get(S44_17826, NM(493), SITE(14922))}; invoke(t23475, NM(1127), SITE(14923), t23476, uint32_t(2)); }); }), ({ const Value t23477 = c2_17828; ({ const Value t23478[] = {add(get(S44_17826, NM(7), SITE(14924)), Value(1.2)), get(S44_17826, NM(493), SITE(14925))}; invoke(t23477, NM(1127), SITE(14926), t23478, uint32_t(2)); }); }), ({ const Value t23479 = s2_17829; ({ const Value t23480[] = {add(get(S44_17826, NM(7), SITE(14927)), Value(2.1)), get(S44_17826, NM(493), SITE(14928))}; invoke(t23479, NM(1127), SITE(14929), t23480, uint32_t(2)); }); })}; invoke(t23473, NM(292), SITE(14930), t23474, uint32_t(3)); }); })});
(void)({ const double t23481 = 1.0; set(r4_17827, NM(370), Value(t23481), SITE(14931)); t23481; });
(void)({ const double t23483 = ({ const double t23482 = (-1.0); set(s2_17829, NM(370), Value(t23482), SITE(14932)); t23482; }); set(c2_17828, NM(370), Value(t23483), SITE(14933)); t23483; });
{ double i_17830 = 0.0;
for (; (i_17830 < 3.0); (i_17830 = (i_17830 + 1.0))) {
{
(void)({ const Value t23485 = S44_17826; ({ const Value t23486[] = {({ const Value t23487 = c2_17828; ({ const Value t23488[] = {TX(1071), Value(9.0), made(SHAPE(181), {TX(1075)})}; invoke(t23487, NM(1131), SITE(14934), t23488, uint32_t(3)); }); })}; invoke(t23485, NM(453), SITE(14935), t23486, uint32_t(1)); }); });
(void)({ const Value t23489 = S44_17826; ({ const Value t23490[] = {({ const Value t23491 = s2_17829; ({ const Value t23492[] = {TX(1375), Value(9.0)}; invoke(t23491, NM(1131), SITE(14936), t23492, uint32_t(2)); }); })}; invoke(t23489, NM(453), SITE(14937), t23490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23493 = r4_17827; ({ const Value t23494[] = {TX(1184), Value(6.0), made(SHAPE(181), {TX(1448)})}; invoke(t23493, NM(1131), SITE(14938), t23494, uint32_t(3)); }); })});
if ((i_17830 < 2.0)) {
{
Value p_17831 = ({ const Value t23495 = S44_17826; ({ const Value t23496[] = {TX(1131), ({ const Value t23497 = S44_17826; ({ const Value t23498[] = {TX(13), TX(9)}; invoke(t23497, NM(1128), SITE(14939), t23498, uint32_t(2)); }); })}; invoke(t23495, NM(1129), SITE(14940), t23496, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23499 = p_17831; ({ const Value t23500[] = {add(get(S44_17826, NM(7), SITE(14941)), Value(0.1)), get(S44_17826, NM(493), SITE(14942)), made(SHAPE(270), {Value(1.8)})}; invoke(t23499, NM(1127), SITE(14943), t23500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23501 = p_17831; ({ const Value t23502[] = {TX(1413), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t23501, NM(1131), SITE(14944), t23502, uint32_t(3)); }); })});
(void)({ const Value t23503 = S44_17826; ({ const Value t23504[] = {TX(1506), Value((-16.0)), r4_17827}; invoke(t23503, NM(1113), SITE(14945), t23504, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23505 = S44_17826; ({ const Value t23506[] = {({ const Value t23507 = r4_17827; ({ const Value t23508[] = {TX(1379), Value(2.4)}; invoke(t23507, NM(1131), SITE(14946), t23508, uint32_t(2)); }); }), ({ const Value t23509 = c2_17828; ({ const Value t23510[] = {TX(1382), Value(2.0)}; invoke(t23509, NM(1131), SITE(14947), t23510, uint32_t(2)); }); })}; invoke(t23505, NM(292), SITE(14948), t23506, uint32_t(2)); }); })});
(void)({ const Value t23511 = S44_17826; ({ const Value t23512[] = {({ const Value t23513 = p_17831; invoke(t23513, NM(143), SITE(14949), nullptr, uint32_t(0)); })}; invoke(t23511, NM(453), SITE(14950), t23512, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t23514 = S44_17826; ({ const Value t23515[] = {({ const Value t23516 = r4_17827; ({ const Value t23517[] = {TX(1261), Value(2.0)}; invoke(t23516, NM(1131), SITE(14951), t23517, uint32_t(2)); }); }), ({ const Value t23518 = c2_17828; ({ const Value t23519[] = {TX(1261), Value(2.0)}; invoke(t23518, NM(1131), SITE(14952), t23519, uint32_t(2)); }); }), ({ const Value t23520 = s2_17829; ({ const Value t23521[] = {TX(1428), Value(2.0)}; invoke(t23520, NM(1131), SITE(14953), t23521, uint32_t(2)); }); })}; invoke(t23514, NM(292), SITE(14954), t23515, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23522 = S44_17826; ({ const Value t23523[] = {({ const Value t23524 = r4_17827; ({ const Value t23525[] = {Value((-1.0))}; invoke(t23524, NM(143), SITE(14955), t23525, uint32_t(1)); }); }), ({ const Value t23526 = c2_17828; ({ const Value t23527[] = {Value(1.0)}; invoke(t23526, NM(143), SITE(14956), t23527, uint32_t(1)); }); }), ({ const Value t23528 = s2_17829; ({ const Value t23529[] = {Value(1.0)}; invoke(t23528, NM(143), SITE(14957), t23529, uint32_t(1)); }); })}; invoke(t23522, NM(292), SITE(14958), t23523, uint32_t(3)); }); })});
co_return undefined;
}
Value w1558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65865
Value w1619(const Call& c) { (void)c;   const Value f3_17976 = c.fn->held_()[0]; const Value S44_17973 = c.fn->held_()[1];  Value b_17982 = c[0]; 
return ({ const Value t24840 = Value(function(w1620, "", 0, {b_17982, f3_17976, S44_17973}, 0)); call(t24840, undefined, nullptr, uint32_t(0)); });
}
// pose4 66228
Value f1671(Value p_18081, Value secs2_18082, Value o_18083, Value S44_18069, Value a2_18074) { if (missing(o_18083)) o_18083 = Value(object()); 
Value t0_18084 = get(S44_18069, NM(174), SITE(16412));
return ({ const Value t25563 = a2_18074; ({ const Value t25564[] = {p_18081, Value(function(w1672, "", 0, {S44_18069, t0_18084, secs2_18082}, 2)), ({ Obj* t25565 = object(2); t25565->put(NM(3), Value(60.0)); copyInto(t25565, o_18083); Value{t25565}; })}; invoke(t25563, NM(1131), SITE(16413), t25564, uint32_t(3)); }); });
}
// function 66414
static Sleeper g1684(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18122 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25817 = S44_18122; ({ const Value t25818[] = {Value(0.1)}; invoke(t25817, NM(1069), SITE(16531), t25818, uint32_t(1)); }); })});
co_return undefined;
}
Value w1684(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1684(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66517
Value w1701(const Call& c) { (void)c;     Value a2_18164 = c[0]; 
return ({ const Value t26061 = a2_18164; invoke(t26061, NM(143), SITE(16679), nullptr, uint32_t(0)); });
}
// function 66538
Value w1704(const Call& c) { (void)c;   const Value S44_18170 = c.fn->held_()[0];  Value dx_18172 = c[0]; Value i_18173 = c[1]; 
Value a2_18174 = ({ const Value t26119 = S44_18170; ({ const Value t26120[] = {({ const Value t26121 = S44_18170; ({ const Value t26122[] = {TX(53), TX(1118), TX(1118)}; invoke(t26121, NM(1128), SITE(16715), t26122, uint32_t(3)); }); }), TX(13)}; invoke(t26119, NM(1129), SITE(16716), t26120, uint32_t(2)); }); });
(void)({ const Value t26123 = a2_18174; const Value t26125 = get(t26123, NM(7), SITE(16717)); const double t26126 = (num(t26125) - (num(i_18173) * 0.8)); set(t26123, NM(7), Value(t26126), SITE(16718)); t26126; });
(void)({ const Value t26127 = add(get(S44_18170, NM(7), SITE(16719)), dx_18172); set(a2_18174, NM(428), t26127, SITE(16720)); t26127; });
return a2_18174;
}
// O2 68771
Value f1819(Value id_18572, double r4_18573, Value o_18574, Value f3_18575, Value P15_18567, Value MO_18568) { 
return ({ const Value t28592[] = {id_18572, Value(r4_18573), ({ Obj* t28593 = object(5); t28593->put(NM(1111), MO_18568); t28593->put(NM(606), Value(1.0)); t28593->put(NM(1126), Value(1.0)); t28593->put(NM(754), Value(true)); copyInto(t28593, o_18574); Value{t28593}; }), f3_18575}; call(P15_18567, undefined, t28592, uint32_t(4)); });
}
// deepOurs 69375
Value f1911(Value x_18886, Value z_18887, Value L5_18837, Value w_18850, Value d_18851) { Globals& G = *now_; 
return ({ const Value t29821[] = {L5_18837, x_18886, z_18887, Value((num(w_18850) * 0.5)), Value((num(d_18851) * 0.6))}; call(G.deepIn_2184, undefined, t29821, uint32_t(5)); });
}
// fly 71085
Value f1922(Value K2_18938, Value g_18939) { Globals& G = *now_; 
const Value t29997 = K2_18938; needObject(t29997); Value c2_18940 = get(t29997, NM(186), SITE(19338)); Value PX_18941 = get(t29997, NM(592), SITE(19339)); Value PY_18942 = get(t29997, NM(593), SITE(19340)); Value css12_18943 = get(t29997, NM(555), SITE(19341)); Value mixc18_18944 = get(t29997, NM(556), SITE(19342)); Value L5_18945 = get(t29997, NM(207), SITE(19343)); Value f3_18946 = get(t29997, NM(116), SITE(19344)); Value dz_18947 = get(t29997, NM(587), SITE(19345)); Value time_18948 = get(t29997, NM(502), SITE(19346)); Value q2_18949 = get(g_18939, NM(1195), SITE(19347)); double m3_18950 = (num(f3_18946) / num(add(get(g_18939, NM(493), SITE(19348)), dz_18947))); double air_18951 = (1.0 - std::exp(({ double t29998 = ((-3.912) * num(get(g_18939, NM(493), SITE(19349)))); (t29998 / num(get(get(K2_18938, NM(501), SITE(19350)), NM(531), SITE(19351)))); }))); Value col_18952 = Value(function(w1923, "col", 1, {css12_18943, mixc18_18944, L5_18945, Value(air_18951)}, 2));
if (truthy(get(q2_18949, NM(1196), SITE(19352)))) {
{
{ double i_18957 = 0.0;
for (; ({ double t30000 = i_18957; less(Value(t30000), get(g_18939, NM(126), SITE(19353)), 0); }); (i_18957 = (i_18957 + 1.0))) {
{
Value a2_18958 = ({ Value t30001 = get(g_18939, NM(60), SITE(19354)); add(t30001, Value((i_18957 * 2.1))); }); Value x_18959 = ({ const Value t30002[] = {({ Value t30004 = f1924(i_18957, g_18939, q2_18949); add(t30004, Value(({ double t30003 = (std::cos(num(a2_18958)) * num(get(g_18939, NM(329), SITE(19355)))); (t30003 * num(get(g_18939, NM(186), SITE(19356)))); }))); }), get(g_18939, NM(493), SITE(19357))}; call(PX_18941, undefined, t30002, uint32_t(2)); }); Value y_18960 = ({ const Value t30005[] = {({ Value t30009 = get(g_18939, NM(542), SITE(19358)); add(t30009, Value((({ double t30008 = (num(({ const Value t30006[] = {get(g_18939, NM(80), SITE(19359)), Value(i_18957), Value(2.0)}; call(G.hash_268, undefined, t30006, uint32_t(3)); })) - 0.5); (t30008 * num(({ const Value t30007 = get(q2_18949, NM(722), SITE(19360)); truthy(t30007) ? t30007 : Value(0.0); }))); }) * 0.3))); }), get(g_18939, NM(493), SITE(19361))}; call(PY_18942, undefined, t30005, uint32_t(2)); }); Value dir_18961 = (less(get(g_18939, NM(186), SITE(19365)), Value(0.5), 1) ? Value(({ double t30010 = ((((-std::sin(num(a2_18958))) * num(get(g_18939, NM(412), SITE(19362)))) >= 0.0) ? 1.0 : (-1.0)); (t30010 * (less(get(g_18939, NM(370), SITE(19363)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_18939, NM(370), SITE(19364)));
(void)({ const Value t30011 = G.CRAFT_2220; const Value t30012 = element(t30011, get(q2_18949, NM(1196), SITE(19366))); ({ const Value t30013[] = {c2_18940, x_18959, y_18960, Value(m3_18950), dir_18961, made(SHAPE(371), {add(time_18948, Value(i_18957)), col_18952, ({ const Value t30014[] = {({ const Value t30015[] = {({ const Value t30016[] = {get(K2_18938, NM(49), SITE(19367)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_18944, undefined, t30016, uint32_t(3)); }), get(L5_18945, NM(579), SITE(19368)), Value((air_18951 * 0.8))}; call(mixc18_18944, undefined, t30015, uint32_t(3)); }), Value(0.9)}; call(css12_18943, undefined, t30014, uint32_t(2)); }), get(L5_18945, NM(65), SITE(19369)), Value((num(get(g_18939, NM(186), SITE(19370))) * std::fabs(std::cos(num(a2_18958))))), ({ const Value t30017[] = {get(g_18939, NM(80), SITE(19371)), Value(i_18957), Value(3.0)}; call(G.hash_268, undefined, t30017, uint32_t(3)); }), css12_18943})}; call(t30012, t30011, t30013, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t30018 = c2_18940; invoke(t30018, NM(119), SITE(19372), nullptr, uint32_t(0)); });
double R6_18954 = ({ double t30019 = (num(get(q2_18949, NM(61), SITE(19373))) * m3_18950); (t30019 * (less(get(g_18939, NM(493), SITE(19374)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_18962 = 0.0;
for (; ({ double t30021 = i_18962; less(Value(t30021), get(g_18939, NM(126), SITE(19375)), 0); }); (i_18962 = (i_18962 + 1.0))) {
{
Value x_18963 = undefined; Value y_18964 = undefined; double bank7_18965 = 0.0; Value way4_18966 = get(g_18939, NM(370), SITE(19376));
Value h1_18967 = ({ const Value t30022[] = {get(g_18939, NM(80), SITE(19377)), Value(i_18962)}; call(G.hash_268, undefined, t30022, uint32_t(2)); }); Value h22_18968 = ({ const Value t30023[] = {get(g_18939, NM(80), SITE(19378)), Value(i_18962), Value(2.0)}; call(G.hash_268, undefined, t30023, uint32_t(3)); }); Value t_18969 = ({ Value t30024 = get(g_18939, NM(174), SITE(19379)); add(t30024, Value((num(h22_18968) * 9.0))); });
if (truthy(({ const Value t30025 = get(q2_18949, NM(1040), SITE(19380)); truthy(t30025) ? t30025 : get(q2_18949, NM(49), SITE(19381)); }))) {
{
double e_18972 = double(i32((i_18962 + 1.0)) >> (u32(1.0) & 31)); double s2_18973 = (truthy(double(i32(i_18962) & i32(1.0))) ? 1.0 : (-1.0)); double far8_18974 = (truthy(get(q2_18949, NM(49), SITE(19382))) ? i_18962 : e_18972);
(void)(x_18963 = ({ const Value t30026[] = {Value(({ Value t30029 = get(g_18939, NM(477), SITE(19383)); (num(t30029) - ({ double t30028 = ({ double t30027 = ((num(get(g_18939, NM(370), SITE(19384))) * far8_18974) * 2.1); (t30027 * num(get(q2_18949, NM(61), SITE(19385)))); }); (t30028 * (truthy(get(q2_18949, NM(49), SITE(19386))) ? 1.3 : 1.25)); })); })), get(g_18939, NM(493), SITE(19387))}; call(PX_18941, undefined, t30026, uint32_t(2)); }));
(void)(y_18964 = ({ const Value t30030[] = {({ Value t30034 = get(g_18939, NM(542), SITE(19388)); add(t30034, Value((truthy(get(q2_18949, NM(49), SITE(19390))) ? (0.5 * std::sin(({ double t30031 = (num(time_18948) * 0.9); (t30031 - (i_18962 * 0.5)); }))) : ({ double t30033 = ((((s2_18973 * e_18972) * 0.42) * num(get(q2_18949, NM(61), SITE(19389)))) * 1.6); (t30033 + (0.25 * std::sin(({ double t30032 = (num(time_18948) * 0.8); (t30032 + i_18962); })))); })))); }), get(g_18939, NM(493), SITE(19391))}; call(PY_18942, undefined, t30030, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_18949, NM(1198), SITE(19392)))) {
{
Value a2_18975 = ({ Value t30035 = get(g_18939, NM(60), SITE(19393)); add(t30035, Value((num(h1_18967) * 6.0))); });
(void)(x_18963 = ({ const Value t30036[] = {({ Value t30040 = ({ double t30038 = ({ Value t30037 = f1924(i_18962, g_18939, q2_18949); (num(t30037) * (less(get(g_18939, NM(126), SITE(19394)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t30038), (less(get(g_18939, NM(126), SITE(19396)), Value(1.0), 1) ? Value(0.0) : get(g_18939, NM(477), SITE(19395)))); }); add(t30040, Value(({ double t30039 = (std::cos(num(a2_18975)) * num(get(g_18939, NM(329), SITE(19397)))); (t30039 * num(get(g_18939, NM(186), SITE(19398)))); }))); }), get(g_18939, NM(493), SITE(19399))}; call(PX_18941, undefined, t30036, uint32_t(2)); }));
(void)(y_18964 = ({ const Value t30041[] = {({ Value t30044 = ({ Value t30042 = get(g_18939, NM(542), SITE(19400)); add(t30042, Value((i_18962 * 5.0))); }); add(t30044, Value(({ double t30043 = ((std::sin(num(a2_18975)) * num(get(g_18939, NM(329), SITE(19401)))) * 0.16); (t30043 * num(get(g_18939, NM(186), SITE(19402)))); }))); }), get(g_18939, NM(493), SITE(19403))}; call(PY_18942, undefined, t30041, uint32_t(2)); }));
(void)(bank7_18965 = (((-std::sin(num(a2_18975))) * num(get(g_18939, NM(186), SITE(19404)))) * 0.9));
(void)(way4_18966 = ({ const Value t30045[] = {get(g_18939, NM(370), SITE(19405)), Value(({ const double t30046 = ((-std::sin(num(a2_18975))) * num(get(g_18939, NM(412), SITE(19406)))); truthy(t30046) ? t30046 : 0.01; })), get(g_18939, NM(186), SITE(19407))}; call(G.mix3_265, undefined, t30045, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_18949, NM(533), SITE(19408)))) {
{
double a2_18976 = (num(h1_18967) * 6.28); double r4_18977 = ({ double t30047 = (std::sqrt(num(h22_18968)) * num(get(q2_18949, NM(722), SITE(19409)))); (t30047 * (1.0 + (0.3 * std::sin((num(get(g_18939, NM(174), SITE(19410))) * 0.5))))); });
(void)(x_18963 = ({ const Value t30048[] = {({ Value t30049 = get(g_18939, NM(477), SITE(19411)); add(t30049, Value(((std::cos((a2_18976 + (num(get(g_18939, NM(174), SITE(19412))) * 0.15))) * r4_18977) * 1.5))); }), get(g_18939, NM(493), SITE(19413))}; call(PX_18941, undefined, t30048, uint32_t(2)); }));
(void)(y_18964 = ({ const Value t30050[] = {({ Value t30054 = ({ Value t30051 = get(g_18939, NM(542), SITE(19414)); add(t30051, Value(((std::sin((a2_18976 + (num(get(g_18939, NM(174), SITE(19415))) * 0.15))) * r4_18977) * 0.35))); }); add(t30054, Value(({ Value t30053 = get(q2_18949, NM(514), SITE(19416)); (num(t30053) * std::sin(({ double t30052 = (num(get(g_18939, NM(174), SITE(19417))) * 0.6); (t30052 + ((std::cos((a2_18976 + (num(get(g_18939, NM(174), SITE(19418))) * 0.15))) * r4_18977) * 0.05)); }))); }))); }), get(g_18939, NM(493), SITE(19419))}; call(PY_18942, undefined, t30050, uint32_t(2)); }));
}
} else {
{
(void)(x_18963 = ({ const Value t30055[] = {({ Value t30056 = f1924(i_18962, g_18939, q2_18949); add(t30056, Value((3.0 * std::sin((num(t_18969) * 0.7))))); }), get(g_18939, NM(493), SITE(19420))}; call(PX_18941, undefined, t30055, uint32_t(2)); }));
(void)(y_18964 = ({ const Value t30057[] = {({ Value t30063 = ({ Value t30060 = get(g_18939, NM(542), SITE(19421)); add(t30060, Value((({ double t30059 = (num(({ const Value t30058[] = {get(g_18939, NM(80), SITE(19422)), Value(i_18962), Value(3.0)}; call(G.hash_268, undefined, t30058, uint32_t(3)); })) - 0.5); (t30059 * num(get(q2_18949, NM(722), SITE(19423)))); }) * 0.35))); }); add(t30063, Value(({ Value t30062 = get(q2_18949, NM(514), SITE(19424)); (num(t30062) * std::sin(((num(t_18969) * num(({ const Value t30061 = get(q2_18949, NM(639), SITE(19425)); truthy(t30061) ? t30061 : Value(0.5); }))) * 1.7))); }))); }), get(g_18939, NM(493), SITE(19426))}; call(PY_18942, undefined, t30057, uint32_t(2)); }));
(void)(bank7_18965 = (truthy(get(q2_18949, NM(639), SITE(19428))) ? (0.5 * std::cos(((num(t_18969) * num(get(q2_18949, NM(639), SITE(19427)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_18970 = (less(get(q2_18949, NM(1199), SITE(19432)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_18949, NM(1199), SITE(19431)), Value(0.0), 2) ? Value(1.0) : ({ const Value t30064[] = {Value(std::sin(({ double t30065 = (num(t_18969) * 0.8); (t30065 + (num(h1_18967) * 6.0)); }))), Value(((num(get(q2_18949, NM(1199), SITE(19429))) * 2.0) - 1.18)), Value(((num(get(q2_18949, NM(1199), SITE(19430))) * 2.0) - 0.82))}; call(G.ease_267, undefined, t30064, uint32_t(3)); }))); bool glide2_18971 = less(beats2_18970, Value(0.5), 0);
if ((R6_18954 < 1.6)) {
{
(void)({ const Value t30066 = c2_18940; ({ const Value t30067[] = {Value((num(x_18963) - R6_18954)), Value(({ Value t30068 = y_18964; (num(t30068) - (glide2_18971 ? 0.0 : ((std::sin((num(t_18969) * num(get(q2_18949, NM(1039), SITE(19433))))) * R6_18954) * 0.5))); }))}; invoke(t30066, NM(326), SITE(19434), t30067, uint32_t(2)); }); });
(void)({ const Value t30069 = c2_18940; ({ const Value t30070[] = {x_18963, y_18964}; invoke(t30069, NM(276), SITE(19435), t30070, uint32_t(2)); }); });
(void)({ const Value t30071 = c2_18940; ({ const Value t30072[] = {add(x_18963, Value(R6_18954)), Value(({ Value t30073 = y_18964; (num(t30073) - (glide2_18971 ? 0.0 : ((std::sin((num(t_18969) * num(get(q2_18949, NM(1039), SITE(19436))))) * R6_18954) * 0.5))); }))}; invoke(t30071, NM(276), SITE(19437), t30072, uint32_t(2)); }); });
}
} else {
(void)({ Value t30075 = x_18963; Value t30076 = y_18964; double t30077 = (num(t_18969) * num(({ const Value t30074 = get(q2_18949, NM(1039), SITE(19438)); truthy(t30074) ? t30074 : Value(16.0); }))); double t30078 = bank7_18965; Value t30079 = get(q2_18949, NM(390), SITE(19439)); Value t30080 = way4_18966; f1149(c2_18940, t30075, t30076, Value(R6_18954), Value(t30077), beats2_18970, Value(t30078), t30079, t30080, get(q2_18949, NM(248), SITE(19440))); });
}
}
} }
(void)({ const Value t30082 = ({ const Value t30081 = f1923(get(q2_18949, NM(178), SITE(19441)), css12_18943, mixc18_18944, L5_18945, air_18951); set(c2_18940, NM(27), t30081, SITE(19442)); t30081; }); set(c2_18940, NM(289), t30082, SITE(19443)); t30082; });
if ((R6_18954 > 3.0)) {
(void)({ const Value t30083 = c2_18940; invoke(t30083, NM(204), SITE(19444), nullptr, uint32_t(0)); });
}
(void)({ const Value t30086 = ((R6_18954 > 3.0) ? ({ const Value t30084[] = {Value((R6_18954 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_264, undefined, t30084, uint32_t(3)); }) : ({ const Value t30085[] = {Value((R6_18954 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_264, undefined, t30085, uint32_t(3)); })); set(c2_18940, NM(290), t30086, SITE(19445)); t30086; });
(void)({ const Value t30088 = ({ const Value t30087 = TX(225); set(c2_18940, NM(303), t30087, SITE(19446)); t30087; }); set(c2_18940, NM(325), t30088, SITE(19447)); t30088; });
(void)({ const Value t30089 = c2_18940; invoke(t30089, NM(291), SITE(19448), nullptr, uint32_t(0)); });
(void)({ const Value t30090 = TX(241); set(c2_18940, NM(325), t30090, SITE(19449)); t30090; });
(void)({ const Value t30091 = TX(1789); set(c2_18940, NM(303), t30091, SITE(19450)); t30091; });
return undefined;
}
// col 71086
Value f1923(Value o_18955, Value css12_18943, Value mixc18_18944, Value L5_18945, double air_18951) { 
return ({ const Value t30092[] = {({ const Value t30093[] = {({ const Value t30094[] = {({ const Value t30095 = L5_18945; ({ const Value t30096[] = {o_18955}; invoke(t30095, NM(193), SITE(19451), t30096, uint32_t(1)); }); }), get(L5_18945, NM(579), SITE(19452)), Value((air_18951 * 0.8))}; call(mixc18_18944, undefined, t30094, uint32_t(3)); }), get(L5_18945, NM(104), SITE(19453)), Value((0.35 * num(get(L5_18945, NM(65), SITE(19454)))))}; call(mixc18_18944, undefined, t30093, uint32_t(3)); })}; call(css12_18943, undefined, t30092, uint32_t(1)); });
}
Value w1923(const Call& c) { (void)c; const Value css12_18943 = c.fn->held_()[0]; const Value mixc18_18944 = c.fn->held_()[1]; const Value L5_18945 = c.fn->held_()[2]; const double air_18951 = num(c.fn->held_()[3]); return Value(f1923(c[0], css12_18943, mixc18_18944, L5_18945, air_18951)); }
// pool 73660
Value f1976(Value K2_19758, Value H7_19759, Value bot_19760) { Globals& G = *now_; 
Value p_19761 = ({ Value t31657; t31657 = ({ const Value t31658 = H7_19759; if (t31658.none()) goto L31656; get(t31658, NM(895), SITE(20375)); }); L31656: t31657; });
if (!truthy(p_19761)) {
return undefined;
}
const Value t31659 = K2_19758; needObject(t31659); Value c2_19762 = get(t31659, NM(186), SITE(20376)); Value box11_19763 = get(t31659, NM(476), SITE(20377)); Value right2_19764 = get(t31659, NM(595), SITE(20378)); Value yh_19765 = get(t31659, NM(856), SITE(20379));
(void)({ const Value t31660 = c2_19762; invoke(t31660, NM(35), SITE(20380), nullptr, uint32_t(0)); });
(void)({ const Value t31661 = TX(396); set(c2_19762, NM(517), t31661, SITE(20381)); t31661; });
(void)({ const Value t31663 = ({ const Value t31662[] = {Value((0.8 * num(get(p_19761, NM(60), SITE(20382)))))}; call(G.clamp4_264, undefined, t31662, uint32_t(1)); }); set(c2_19762, NM(30), t31663, SITE(20383)); t31663; });
(void)({ const Value t31664 = c2_19762; ({ const Value t31665[] = {get(p_19761, NM(907), SITE(20384)), get(box11_19763, NM(7), SITE(20385)), add(yh_19765, Value(0.5)), Value((num(right2_19764) - num(get(box11_19763, NM(7), SITE(20386))))), Value(((num(bot_19760) - num(yh_19765)) * 0.62))}; invoke(t31664, NM(47), SITE(20387), t31665, uint32_t(5)); }); });
(void)({ const Value t31666 = c2_19762; invoke(t31666, NM(40), SITE(20388), nullptr, uint32_t(0)); });
return undefined;
}
// high4 74539
double f1996(Value e_20011, Value plane2_19989, Value r4_19976, Value f3_19860, double T1_19997) { 
return (truthy(plane2_19989) ? (({ Value t32266 = get(get(e_20011, NM(124), SITE(20853)), NM(1238), SITE(20854)); (num(t32266) - num(element(get(r4_19976, NM(174), SITE(20855)), 0.0))); }) * num(f3_19860)) : T1_19997);
}
// Y0 78928
Value f2065(Value X_20576, Value PY_20544, Value world_20545, Value z_20549) { 
return ({ const Value t33483[] = {({ const Value t33484 = world_20545; ({ const Value t33485[] = {X_20576}; invoke(t33484, NM(42), SITE(21542), t33485, uint32_t(1)); }); }), z_20549}; call(PY_20544, undefined, t33483, uint32_t(2)); });
}
// surface 79679
Value f2112(Value K2_20927, Value R6_20928) { Globals& G = *now_; 
const Value t33857 = K2_20927; needObject(t33857); Value c2_20929 = get(t33857, NM(186), SITE(21749)); Value PX_20930 = get(t33857, NM(592), SITE(21750)); Value PY_20931 = get(t33857, NM(593), SITE(21751)); Value world_20932 = get(t33857, NM(500), SITE(21752)); Value css12_20933 = get(t33857, NM(555), SITE(21753)); Value mixc18_20934 = get(t33857, NM(556), SITE(21754)); Value L5_20935 = get(t33857, NM(207), SITE(21755)); Value smear_20936 = get(t33857, NM(645), SITE(21756)); Value WHITE36_20937 = get(t33857, NM(1225), SITE(21757)); Value BLACK23_20938 = get(t33857, NM(1226), SITE(21758)); Value H7_20939 = get(world_20932, NM(42), SITE(21759)); Value X0_20940 = get(R6_20928, NM(498), SITE(21760)); Value X1_20941 = get(R6_20928, NM(499), SITE(21761)); Value calm2_20942 = ({ const Value t33858[] = {Value((1.0 - (num(smear_20936) / 2.4)))}; call(G.clamp11_2535, undefined, t33858, uint32_t(1)); }); double shown3_20943 = (1.0 - (0.75 * num(({ const Value t33859[] = {Value(((num(({ const Value t33860 = get(K2_20927, NM(613), SITE(21762)); truthy(t33860) ? t33860 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_2535, undefined, t33859, uint32_t(1)); })))); Value wet7_20944 = ({ const Value t33861[] = {({ const Value t33862 = get(get(K2_20927, NM(501), SITE(21763)), NM(754), SITE(21764)); truthy(t33862) ? t33862 : Value(0.0); })}; call(G.clamp11_2535, undefined, t33861, uint32_t(1)); }); Value A3_20945 = ({ const Value t33863[] = {world_20932}; call(G.ageOf_1840, undefined, t33863, uint32_t(1)); }); Value near15_20946 = Value(function(w2113, "near15", 1, {world_20932}, 2)); Value far8_20947 = Value(function(w2114, "far8", 1, {world_20932}, 2)); Value all6_20949 = made(SHAPE(412), {Value(array()), Value(array())});
Value parts5_20950 = ({ const Value t33864 = A3_20945; ({ const Value t33865[] = {X0_20940, X1_20941}; invoke(t33864, NM(631), SITE(21765), t33865, uint32_t(2)); }); }); Value solid__20951 = ({ const Value t33866 = parts5_20950; ({ const Value t33867[] = {Value(function(w2116, "", 1, {}, 2))}; invoke(t33866, NM(70), SITE(21766), t33867, uint32_t(1)); }); });
for (Walk t33868(solid__20951); t33868.next();) { const Value t33869 = t33868.now(); needObject(t33869); Value a2_20959 = get(t33869, NM(60), SITE(21767)); Value b_20960 = get(t33869, NM(129), SITE(21768)); Value k_20961 = get(t33869, NM(152), SITE(21769));
if (({ Value t33873 = get(k_20961, NM(221), SITE(21770)); !equal(t33873, ({ Value t33871; t33871 = ({ const Value t33872 = get(G.R0_2543, NM(152), SITE(21771)); if (t33872.none()) goto L33870; get(t33872, NM(221), SITE(21772)); }); L33870: t33871; })); })) {
{
(void)({ const Value t33874 = c2_20929; invoke(t33874, NM(119), SITE(21773), nullptr, uint32_t(0)); });
(void)({ const Value t33875[] = {K2_20927, R6_20928, a2_20959, b_20960, Value(function(w2118, "", 1, {near15_20946, world_20932}, 2)), Value(function(w2119, "", 1, {far8_20947, world_20932}, 2))}; call(G.piece_2541, undefined, t33875, uint32_t(6)); });
(void)({ const Value t33877 = ({ const Value t33876[] = {f2115(get(k_20961, NM(168), SITE(21774)), K2_20927)}; call(css12_20933, undefined, t33876, uint32_t(1)); }); set(c2_20929, NM(27), t33877, SITE(21775)); t33877; });
(void)({ const Value t33878 = c2_20929; invoke(t33878, NM(204), SITE(21776), nullptr, uint32_t(0)); });
}
}
}
for (Walk t33879(({ const Value t33880 = world_20932; ({ const Value t33881[] = {X0_20940, X1_20941}; invoke(t33880, NM(688), SITE(21777), t33881, uint32_t(2)); }); })); t33879.next();) { Value t_20964 = t33879.now();
if (equal(get(t_20964, NM(93), SITE(21778)), TX(42))) {
(void)({ double t33882 = Jmax(num(X0_20940), num(get(t_20964, NM(60), SITE(21779)))); f2138(K2_20927, R6_20928, t_20964, t33882, Jmin(num(X1_20941), num(get(t_20964, NM(129), SITE(21780))))); });
}
}
if ((shown3_20943 > 0.05)) {
{

Value fade_20966 = construct(global(NM(679), SITE(21781)), nullptr, uint32_t(0));
for (Walk t33883(({ const Value t33884 = A3_20945; ({ const Value t33885[] = {X0_20940, X1_20941}; invoke(t33884, NM(1409), SITE(21782), t33885, uint32_t(2)); }); })); t33883.next();) { Value q2_20986 = t33883.now();
if (({ Value t33886 = get(q2_20986, NM(1410), SITE(21783)); equal(t33886, ({ 0.0; undefined; })); })) {
{
(void)f2122(listed({q2_20986}), q2_20986, c2_20929, K2_20927, R6_20928, PX_20930, css12_20933, shown3_20943, parts5_20950);
if (truthy(get(q2_20986, NM(750), SITE(21784)))) {
(void)({ const Value t33887 = get(all6_20949, NM(124), SITE(21785)); ({ const Value t33888[] = {listed({listed({get(q2_20986, NM(60), SITE(21786)), ({ const Value t33889 = q2_20986; ({ const Value t33890[] = {get(q2_20986, NM(60), SITE(21787))}; invoke(t33889, NM(1086), SITE(21788), t33890, uint32_t(1)); }); })}), listed({get(q2_20986, NM(129), SITE(21789)), ({ const Value t33891 = q2_20986; ({ const Value t33892[] = {get(q2_20986, NM(129), SITE(21790))}; invoke(t33891, NM(1086), SITE(21791), t33892, uint32_t(1)); }); })})})}; invoke(t33887, NM(2), SITE(21792), t33888, uint32_t(1)); }); });
}
}
} else {
{
Value k_20987 = get(q2_20986, NM(81), SITE(21793));
if (!truthy(({ const Value t33893 = fade_20966; ({ const Value t33894[] = {k_20987}; invoke(t33893, NM(84), SITE(21794), t33894, uint32_t(1)); }); }))) {
(void)({ const Value t33895 = fade_20966; ({ const Value t33896[] = {k_20987, Value(array())}; invoke(t33895, NM(76), SITE(21795), t33896, uint32_t(2)); }); });
}
(void)({ const Value t33899 = ({ const Value t33897 = fade_20966; ({ const Value t33898[] = {k_20987}; invoke(t33897, NM(75), SITE(21796), t33898, uint32_t(1)); }); }); ({ const Value t33900[] = {q2_20986}; invoke(t33899, NM(2), SITE(21797), t33900, uint32_t(1)); }); });
}
}
}
for (Walk t33901(({ const Value t33902 = fade_20966; invoke(t33902, NM(1411), SITE(21798), nullptr, uint32_t(0)); })); t33901.next();) { Value l_20988 = t33901.now();
(void)f2122(l_20988, element(l_20988, 0.0), c2_20929, K2_20927, R6_20928, PX_20930, css12_20933, shown3_20943, parts5_20950);
}
for (Walk t33903(solid__20951); t33903.next();) { const Value t33904 = t33903.now(); needObject(t33904); Value a2_20989 = get(t33904, NM(60), SITE(21799)); Value b_20990 = get(t33904, NM(129), SITE(21800)); Value k_20991 = get(t33904, NM(152), SITE(21801));
if ((equal(get(k_20991, NM(93), SITE(21802)), TX(46)) && less(b_20990, a2_20989, 1))) {
(void)f2136(K2_20927, R6_20928, a2_20989, b_20990, calm2_20942, near15_20946, far8_20947);
}
}
Value by3_20968 = construct(global(NM(679), SITE(21803)), nullptr, uint32_t(0)); Value lines7_20969 = construct(global(NM(679), SITE(21804)), nullptr, uint32_t(0)); Value open11_20970 = Value(array()); double sm_20971 = (num(smear_20936) * 0.35); Value thin4_20972 = ({ const Value t33905[] = {Value((1.0 - (num(smear_20936) / 7.0))), Value(0.25)}; call(G.clamp11_2535, undefined, t33905, uint32_t(2)); });
{ double j_20992 = std::floor(({ double t33907 = (num(X0_20940) - 80.0); (t33907 / G.CELL6_1813); }));
for (; less(Value(({ double t33908 = j_20992; (t33908 * G.CELL6_1813); })), X1_20941, 0); (j_20992 = (j_20992 + 1.0))) {
for (Walk t33909(({ const Value t33910 = A3_20945; ({ const Value t33911[] = {Value(j_20992)}; invoke(t33910, NM(1215), SITE(21805), t33911, uint32_t(1)); }); })); t33909.next();) { Value m3_20993 = t33909.now();
{
if ((({ Value t33912 = get(m3_20993, NM(129), SITE(21806)); less(t33912, Value((num(X0_20940) - 1.0)), 0); }) || ({ Value t33913 = get(m3_20993, NM(60), SITE(21807)); less(t33913, add(X1_20941, Value(1.0)), 1); }))) {
continue;
}
if (equal(({ Value t33915; t33915 = ({ const Value t33916 = get(m3_20993, NM(648), SITE(21808)); if (t33916.none()) goto L33914; get(t33916, NM(152), SITE(21809)); }); L33914: t33915; }), Value(0.0))) {
{
(void)({ const Value t33917 = open11_20970; ({ const Value t33918[] = {m3_20993}; invoke(t33917, NM(2), SITE(21810), t33918, uint32_t(1)); }); });
continue;
}
}
if (equal(get(m3_20993, NM(174), SITE(21811)), TX(1956))) {
{
Value a2_20994 = (truthy(get(m3_20993, NM(732), SITE(21814))) ? calm2_20942 : (truthy(get(m3_20993, NM(111), SITE(21813))) ? ({ const Value t33919[] = {Value((1.15 - (num(smear_20936) / ((2.2 * num(get(m3_20993, NM(111), SITE(21812)))) + 0.8))))}; call(G.clamp11_2535, undefined, t33919, uint32_t(1)); }) : thin4_20972));
if (less(a2_20994, Value(0.06), 0)) {
continue;
}
Value k_20995 = f2120(get(m3_20993, NM(60), SITE(21815)), parts5_20950); Value key7_20996 = ({ Value t33923 = add(({ Value t33922 = add(get(k_20995, NM(221), SITE(21816)), TX(254)); add(t33922, ({ const Value t33920 = get(m3_20993, NM(116), SITE(21817)); ({ const Value t33921[] = {Value(function(w2124, "", 1, {}, 2))}; invoke(t33920, NM(16), SITE(21818), t33921, uint32_t(1)); }); })); }), TX(254)); add(t33923, Value(Jround((num(a2_20994) * 6.0)))); });
Value g_20997 = ({ const Value t33924 = by3_20968; ({ const Value t33925[] = {key7_20996}; invoke(t33924, NM(75), SITE(21819), t33925, uint32_t(1)); }); });
if (!truthy(g_20997)) {
(void)({ const Value t33926 = by3_20968; ({ const Value t33927[] = {key7_20996, (g_20997 = (equal(get(k_20995, NM(83), SITE(21825)), TX(42)) ? made(SHAPE(413), {(less(element(get(m3_20993, NM(116), SITE(21820)), 0.0), Value(1.0), 0) ? BLACK23_20938 : WHITE36_20937), Value(({ double t33928 = (num(a2_20994) * std::fabs((1.0 - num(element(get(m3_20993, NM(116), SITE(21821)), 0.0))))); (t33928 * (less(element(get(m3_20993, NM(116), SITE(21822)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(413), {f2115(({ const Value t33929 = get(k_20995, NM(168), SITE(21823)); ({ const Value t33930[] = {Value(function(w2125, "", 2, {m3_20993}, 2))}; invoke(t33929, NM(16), SITE(21824), t33930, uint32_t(1)); }); }), K2_20927), a2_20994, Value(array())})))}; invoke(t33926, NM(76), SITE(21826), t33927, uint32_t(2)); }); });
}
(void)({ const Value t33931 = get(g_20997, NM(117), SITE(21827)); ({ const Value t33932[] = {m3_20993}; invoke(t33931, NM(2), SITE(21828), t33932, uint32_t(1)); }); });
if (truthy(({ const bool t33933 = (less(get(m3_20993, NM(68), SITE(21829)), Value(0.5), 1) && !truthy(get(m3_20993, NM(282), SITE(21830)))); t33933 ? Value(t33933) : get(m3_20993, NM(282), SITE(21831)); }))) {
(void)({ const Value t33934 = get(all6_20949, NM(806), SITE(21832)); ({ const Value t33935[] = {m3_20993}; invoke(t33934, NM(2), SITE(21833), t33935, uint32_t(1)); }); });
}
}
} else {
{
Value a2_21001 = (truthy(get(m3_20993, NM(732), SITE(21834))) ? calm2_20942 : ({ const Value t33936[] = {Value((1.1 - (num(smear_20936) / 9.0)))}; call(G.clamp11_2535, undefined, t33936, uint32_t(1)); }));
if (less(a2_21001, Value(0.06), 0)) {
continue;
}
double px3_21002 = (({ Value t33937 = get(m3_20993, NM(4), SITE(21835)); (num(t33937) * num(get(K2_20927, NM(116), SITE(21836)))); }) / 32.0); double wide4_21003 = ({ double t33938 = (truthy(get(m3_20993, NM(732), SITE(21837))) ? 0.95 : 0.7); Jmax(t33938, (truthy(get(m3_20993, NM(732), SITE(21838))) ? px3_21002 : (px3_21002 * 0.32))); }); Value key7_21004 = ({ Value t33939 = add(add(add(Value(Jround((num(element(get(m3_20993, NM(116), SITE(21839)), 0.0)) * 12.0))), TX(254)), Value(Jround((wide4_21003 * 4.0)))), TX(254)); add(t33939, Value(Jround((num(a2_21001) * 8.0)))); });
Value g_21005 = ({ const Value t33940 = lines7_20969; ({ const Value t33941[] = {key7_21004}; invoke(t33940, NM(75), SITE(21840), t33941, uint32_t(1)); }); });
if (!truthy(g_21005)) {
(void)({ const Value t33942 = lines7_20969; ({ const Value t33943[] = {key7_21004, (g_21005 = made(SHAPE(414), {element(get(m3_20993, NM(116), SITE(21841)), 0.0), Value(wide4_21003), Value((num(a2_21001) * Jmin(1.0, (truthy(get(m3_20993, NM(732), SITE(21842))) ? 1.0 : (0.45 + (px3_21002 * 0.32)))))), Value(array())}))}; invoke(t33942, NM(76), SITE(21843), t33943, uint32_t(2)); }); });
}
(void)({ const Value t33944 = get(g_21005, NM(117), SITE(21844)); ({ const Value t33945[] = {m3_20993}; invoke(t33944, NM(2), SITE(21845), t33945, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t33946(({ const Value t33947 = by3_20968; invoke(t33947, NM(1411), SITE(21846), nullptr, uint32_t(0)); })); t33946.next();) { Value g_21013 = t33946.now();
{
(void)({ const Value t33948 = c2_20929; invoke(t33948, NM(119), SITE(21847), nullptr, uint32_t(0)); });
for (Walk t33949(get(g_21013, NM(117), SITE(21848))); t33949.next();) { Value m3_21014 = t33949.now();
{
(void)f2126(m3_21014, sm_20971, c2_20929, PX_20930, PY_20931, H7_20939);
(void)({ const Value t33950 = c2_20929; invoke(t33950, NM(277), SITE(21849), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33952 = ({ const Value t33951[] = {get(g_21013, NM(186), SITE(21850)), Value((num(get(g_21013, NM(60), SITE(21851))) * shown3_20943))}; call(css12_20933, undefined, t33951, uint32_t(2)); }); set(c2_20929, NM(27), t33952, SITE(21852)); t33952; });
(void)({ const Value t33953 = c2_20929; invoke(t33953, NM(204), SITE(21853), nullptr, uint32_t(0)); });
if (less(wet7_20944, Value(0.2), 1)) {
{
(void)({ const Value t33954 = c2_20929; invoke(t33954, NM(119), SITE(21854), nullptr, uint32_t(0)); });
bool any2_21015 = false;
for (Walk t33955(get(g_21013, NM(117), SITE(21855))); t33955.next();) { Value m3_21016 = t33955.now();
if (truthy(get(m3_21016, NM(433), SITE(21856)))) {
{
(void)f2126(m3_21016, sm_20971, c2_20929, PX_20930, PY_20931, H7_20939);
(void)({ const Value t33956 = c2_20929; invoke(t33956, NM(277), SITE(21857), nullptr, uint32_t(0)); });
(void)(any2_21015 = true);
}
}
}
if (any2_21015) {
{
(void)({ const Value t33960 = ({ const Value t33957[] = {({ const Value t33958[] = {get(L5_20935, NM(579), SITE(21858)), WHITE36_20937, Value(0.1)}; call(mixc18_20934, undefined, t33958, uint32_t(3)); }), Value((({ double t33959 = (0.2 * num(wet7_20944)); (t33959 * num(get(g_21013, NM(60), SITE(21859)))); }) * shown3_20943))}; call(css12_20933, undefined, t33957, uint32_t(2)); }); set(c2_20929, NM(27), t33960, SITE(21860)); t33960; });
(void)({ const Value t33961 = c2_20929; invoke(t33961, NM(204), SITE(21861), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t33962 = lengthOf(open11_20970, SITE(21862)); !truthy(t33962) ? t33962 : Value(less(calm2_20942, Value(0.05), 1)); }))) {
{
double M7_21017 = (num(calm2_20942) * shown3_20943); Value hash3_21018 = get(K2_20927, NM(1412), SITE(21863)); Value day17_21019 = ({ const Value t33963[] = {({ const Value t33964 = get(get(K2_20927, NM(207), SITE(21864)), NM(585), SITE(21865)); truthy(t33964) ? t33964 : Value(0.0); })}; call(G.clamp11_2535, undefined, t33963, uint32_t(1)); });
(void)({ const Value t33965 = c2_20929; invoke(t33965, NM(119), SITE(21866), nullptr, uint32_t(0)); });
(void)f2128(open11_20970, sm_20971, c2_20929, PX_20930, PY_20931, H7_20939);
(void)({ const Value t33967 = ({ const Value t33966[] = {BLACK23_20938, Value((0.16 * M7_21017))}; call(css12_20933, undefined, t33966, uint32_t(2)); }); set(c2_20929, NM(289), t33967, SITE(21867)); t33967; });
(void)({ const double t33968 = 3.2; set(c2_20929, NM(290), Value(t33968), SITE(21868)); t33968; });
(void)({ const Value t33969 = c2_20929; invoke(t33969, NM(291), SITE(21869), nullptr, uint32_t(0)); });
(void)({ const Value t33973 = ({ const Value t33970[] = {({ const Value t33971[] = {({ const Value t33972[] = {K2_20927, listed({Value(52.0), Value(50.0), Value(48.0)})}; call(G.tarCol_2539, undefined, t33972, uint32_t(2)); }), BLACK23_20938, Value((0.25 - (0.1 * num(day17_21019))))}; call(mixc18_20934, undefined, t33971, uint32_t(3)); }), Value(M7_21017)}; call(css12_20933, undefined, t33970, uint32_t(2)); }); set(c2_20929, NM(27), t33973, SITE(21870)); t33973; });
(void)({ const Value t33974 = c2_20929; invoke(t33974, NM(204), SITE(21871), nullptr, uint32_t(0)); });
(void)({ const Value t33975 = c2_20929; invoke(t33975, NM(35), SITE(21872), nullptr, uint32_t(0)); });
(void)({ const Value t33976 = c2_20929; invoke(t33976, NM(121), SITE(21873), nullptr, uint32_t(0)); });
(void)({ const Value t33977 = c2_20929; invoke(t33977, NM(119), SITE(21874), nullptr, uint32_t(0)); });
for (Walk t33978(open11_20970); t33978.next();) { Value m3_21023 = t33978.now();
{
double y_21024 = ({ double t33982 = ({ double t33979 = (num(get(get(m3_21023, NM(648), SITE(21875)), NM(64), SITE(21876))) * 0.8); (t33979 * num(get(K2_20927, NM(116), SITE(21877)))); }); (t33982 / num(({ double t33981 = ({ double t33980 = G.OURS_289; (t33980 - num(get(get(m3_21023, NM(648), SITE(21878)), NM(7), SITE(21879)))); }); add(Value(t33981), get(K2_20927, NM(587), SITE(21880))); }))); });
(void)({ const Value t33983 = c2_20929; ({ const Value t33984[] = {Value(0.0), Value(y_21024)}; invoke(t33983, NM(187), SITE(21881), t33984, uint32_t(2)); }); });
(void)f2126(m3_21023, sm_20971, c2_20929, PX_20930, PY_20931, H7_20939);
(void)({ const Value t33985 = c2_20929; invoke(t33985, NM(277), SITE(21882), nullptr, uint32_t(0)); });
(void)({ const Value t33986 = c2_20929; ({ const Value t33987[] = {Value(0.0), Value((-y_21024))}; invoke(t33986, NM(187), SITE(21883), t33987, uint32_t(2)); }); });
}
}
Value k_21021 = f2120(get(element(open11_20970, 0.0), NM(60), SITE(21884)), parts5_20950);
(void)({ const Value t33991 = ({ const Value t33988[] = {f2115(({ const Value t33989 = get(k_21021, NM(168), SITE(21885)); ({ const Value t33990[] = {Value(function(w2129, "", 2, {K2_20927, world_20932, open11_20970, wet7_20944}, 2))}; invoke(t33989, NM(16), SITE(21886), t33990, uint32_t(1)); }); }), K2_20927), Value(M7_21017)}; call(css12_20933, undefined, t33988, uint32_t(2)); }); set(c2_20929, NM(27), t33991, SITE(21887)); t33991; });
(void)({ const Value t33992 = c2_20929; invoke(t33992, NM(204), SITE(21888), nullptr, uint32_t(0)); });
(void)({ const Value t33993 = c2_20929; invoke(t33993, NM(40), SITE(21889), nullptr, uint32_t(0)); });
(void)({ const Value t33994 = c2_20929; invoke(t33994, NM(119), SITE(21890), nullptr, uint32_t(0)); });
for (Walk t33995(open11_20970); t33995.next();) { Value m3_21027 = t33995.now();
if (!truthy(get(get(m3_21027, NM(648), SITE(21891)), NM(452), SITE(21892)))) {
{ Box* i_21028 = box(Value(0.0));
for (bool t33996 = false;; t33996 = true) { if (t33996) { i_21028 = box(i_21028->v); (i_21028->v = Value((num(i_21028->v) + 1.0)));
 } if (!less(i_21028->v, Value(9.0), 0)) break;
{
double a2_21030 = (num(f2130(0.0, hash3_21018, m3_21027, i_21028)) * 6.283); Value X_21031 = ({ Value t33998 = get(get(m3_21027, NM(648), SITE(21893)), NM(103), SITE(21894)); add(t33998, Value(({ double t33997 = (std::cos(a2_21030) * num(get(get(m3_21027, NM(648), SITE(21895)), NM(85), SITE(21896)))); (t33997 * (1.0 + (0.5 * num(f2130(1.0, hash3_21018, m3_21027, i_21028))))); }))); }); double z_21032 = ({ double t34001 = ({ double t33999 = G.OURS_289; (t33999 - num(get(get(m3_21027, NM(648), SITE(21897)), NM(7), SITE(21898)))); }); (t34001 + ({ double t34000 = (std::sin(a2_21030) * num(get(get(m3_21027, NM(648), SITE(21899)), NM(4), SITE(21900)))); (t34000 * (1.0 + (0.5 * num(f2130(1.0, hash3_21018, m3_21027, i_21028))))); })); });
(void)({ const Value t34002 = c2_20929; ({ const Value t34003[] = {({ const Value t34004[] = {X_21031, Value(z_21032)}; call(PX_20930, undefined, t34004, uint32_t(2)); }), ({ const Value t34005[] = {({ const Value t34006[] = {X_21031}; call(H7_20939, undefined, t34006, uint32_t(1)); }), Value(z_21032)}; call(PY_20931, undefined, t34005, uint32_t(2)); }), add(Value(0.7), f2130(2.0, hash3_21018, m3_21027, i_21028)), Value((0.7 + (0.5 * num(f2130(3.0, hash3_21018, m3_21027, i_21028)))))}; invoke(t34002, NM(120), SITE(21901), t34003, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t34008 = ({ const Value t34007[] = {BLACK23_20938, Value((0.45 * M7_21017))}; call(css12_20933, undefined, t34007, uint32_t(2)); }); set(c2_20929, NM(27), t34008, SITE(21902)); t34008; });
(void)({ const Value t34009 = c2_20929; invoke(t34009, NM(204), SITE(21903), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t34011 = less(calm2_20942, Value(0.12), 1); !t34011 ? Value(t34011) : ({ const Value t34010 = lengthOf(get(all6_20949, NM(124), SITE(21904)), SITE(21905)); truthy(t34010) ? t34010 : lengthOf(get(all6_20949, NM(806), SITE(21906)), SITE(21907)); }); }))) {
{
(void)({ const Value t34012 = c2_20929; invoke(t34012, NM(119), SITE(21908), nullptr, uint32_t(0)); });
for (Walk t34013(get(all6_20949, NM(124), SITE(21909))); t34013.next();) { Value p_21034 = t34013.now();
for (Walk t34014(({ const Value t34017 = p_21034; invoke(t34017, NM(71), SITE(21910), nullptr, uint32_t(0)); })); t34014.next();) { const Value t34015 = listOf(t34014.now()); Value i_21035 = element(t34015, 0.0); const Value t34016 = listOf(element(t34015, 1.0)); Value X_21036 = element(t34016, 0.0); Value o_21037 = element(t34016, 1.0);
(void)({ const Value t34018 = c2_20929; const Value t34019 = element(t34018, (truthy(i_21035) ? TX(257) : TX(258))); ({ const Value t34020[] = {({ const Value t34021[] = {X_21036, add(Value(G.OURS_289), o_21037)}; call(PX_20930, undefined, t34021, uint32_t(2)); }), f2117(X_21036, o_21037, PY_20931, H7_20939)}; call(t34019, t34018, t34020, uint32_t(2)); }); });
}
}
for (Walk t34022(get(all6_20949, NM(806), SITE(21911))); t34022.next();) { Value m3_21038 = t34022.now();
{
(void)f2126(m3_21038, sm_20971, c2_20929, PX_20930, PY_20931, H7_20939);
(void)({ const Value t34023 = c2_20929; invoke(t34023, NM(277), SITE(21912), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34025 = ({ const Value t34024[] = {BLACK23_20938, Value(((0.3 * num(calm2_20942)) * shown3_20943))}; call(css12_20933, undefined, t34024, uint32_t(2)); }); set(c2_20929, NM(289), t34025, SITE(21913)); t34025; });
(void)({ const double t34026 = 0.8; set(c2_20929, NM(290), Value(t34026), SITE(21914)); t34026; });
(void)({ const Value t34027 = c2_20929; invoke(t34027, NM(291), SITE(21915), nullptr, uint32_t(0)); });
}
}
for (Walk t34028(({ const Value t34029 = lines7_20969; invoke(t34029, NM(1411), SITE(21916), nullptr, uint32_t(0)); })); t34028.next();) { Value g_21039 = t34028.now();
{
(void)({ const Value t34030 = c2_20929; invoke(t34030, NM(119), SITE(21917), nullptr, uint32_t(0)); });
for (Walk t34031(get(g_21039, NM(117), SITE(21918))); t34031.next();) { Value m3_21040 = t34031.now();
(void)f2126(m3_21040, MISSING, c2_20929, PX_20930, PY_20931, H7_20939);
}
(void)({ const Value t34035 = ({ const Value t34032[] = {(less(get(g_21039, NM(116), SITE(21921)), Value(1.0), 1) ? ({ const Value t34033[] = {get(L5_20935, NM(49), SITE(21919)), WHITE36_20937, Value((0.4 * num(get(L5_20935, NM(576), SITE(21920)))))}; call(mixc18_20934, undefined, t34033, uint32_t(3)); }) : BLACK23_20938), Value((({ double t34034 = (std::fabs((1.0 - num(get(g_21039, NM(116), SITE(21922))))) * 0.85); (t34034 * num(get(g_21039, NM(60), SITE(21923)))); }) * shown3_20943))}; call(css12_20933, undefined, t34032, uint32_t(2)); }); set(c2_20929, NM(289), t34035, SITE(21924)); t34035; });
(void)({ const Value t34036 = get(g_21039, NM(4), SITE(21925)); set(c2_20929, NM(290), t34036, SITE(21926)); t34036; });
(void)({ const Value t34037 = c2_20929; invoke(t34037, NM(291), SITE(21927), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R6_20928, NM(503), SITE(21928))) || less(calm2_20942, Value(2.0), 0))) {
for (Walk t34038(solid__20951); t34038.next();) { const Value t34039 = t34038.now(); needObject(t34039); Value a2_21041 = get(t34039, NM(60), SITE(21929)); Value b_21042 = get(t34039, NM(129), SITE(21930)); Value k_21043 = get(t34039, NM(152), SITE(21931));
{
Value Q6_21044 = ({ const Value t34040 = world_20932; ({ const Value t34041[] = {Value((num(add(a2_21041, b_21042)) / 2.0))}; invoke(t34040, NM(497), SITE(21932), t34041, uint32_t(1)); }); }); double n3_21045 = std::floor(num(add(get(Q6_21044, NM(126), SITE(21933)), Value(0.02)))); double m3_21046 = std::floor(num(add(get(Q6_21044, NM(302), SITE(21934)), Value(0.02)))); bool pale2_21047 = (equal(get(k_21043, NM(83), SITE(21935)), TX(46)) || equal(get(k_21043, NM(83), SITE(21936)), TX(1957)));
if (less(get(k_21043, NM(150), SITE(21937)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t34042 = c2_20929; invoke(t34042, NM(119), SITE(21938), nullptr, uint32_t(0)); });
{ double l_21051 = 0.0;
for (; (l_21051 < (n3_21045 + m3_21046)); (l_21051 = (l_21051 + 1.0))) {
for (Walk t34044(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t34044.next();) { Value e_21052 = t34044.now();
{
Value z_21053 = f2131(l_21051, n3_21045, world_20932);
(void)({ const Value t34045[] = {K2_20927, R6_20928, a2_21041, b_21042, Value(function(w2134, "", 1, {z_21053, e_21052}, 2)), Value(function(w2135, "", 1, {z_21053, e_21052}, 2))}; call(G.piece_2541, undefined, t34045, uint32_t(6)); });
}
}
} }
(void)({ const Value t34047 = ({ const Value t34046[] = {(pale2_21047 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK23_20938), Value((((pale2_21047 ? 0.11 : 0.085) * num(get(k_21043, NM(150), SITE(21939)))) * shown3_20943))}; call(css12_20933, undefined, t34046, uint32_t(2)); }); set(c2_20929, NM(27), t34047, SITE(21940)); t34047; });
(void)({ const Value t34048 = c2_20929; invoke(t34048, NM(204), SITE(21941), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// function 79692
Value w2123(const Call& c) { (void)c;   const Value q2_20977 = c.fn->held_()[0];  Value v_20980 = c[0]; Value i_20981 = c[1]; 
return Value((num(v_20980) * num(element(get(q2_20977, NM(116), SITE(21970)), i_20981))));
}
// function 79723
Value w2124(const Call& c) { (void)c;     Value v_20998 = c[0]; 
return Value(Jround((num(v_20998) * 24.0)));
}
// function 80026
Value w2183(const Call& c) { (void)c;     Value q2_21288 = c[0]; 
return Value((f2182(q2_21288) && f2180(q2_21288)));
}
// lampsOf 82426
Value f2618(Value t_24804, Value fn_24805, Box* near15_22171, Box* X0_22155, Box* X1_22156, Box* LIT6_22162, Box* L5_22077, Box* doy_22066, Value world_22021, Box* now4_22102, Box* RG_22033) { Globals& G = *now_; 
{ double N8_24806 = std::ceil((({ Value t43334 = ({ const Value t43333[] = {t_24804, near15_22171->v, Value(20.0)}; call(G.begins_1031, undefined, t43333, uint32_t(3)); }); Jmax(num(t43334), ((num(X0_22155->v) - G.APART3_1782) - 9.0)); }) / 35.0));
for (; ({ double t43336 = (N8_24806 * 35.0); (t43336 < ({ double t43335 = (num(get(t_24804, NM(101), SITE(27348))) - 20.0); Jmin(t43335, num(add(add(X1_22156->v, Value(G.APART3_1782)), Value(9.0)))); })); }); (N8_24806 = (N8_24806 + 1.0))) {
{
Value l_24807 = f2278(t_24804, N8_24806, doy_22066, world_22021, now4_22102, RG_22033, near15_22171); double on14_24808 = (truthy(get(l_24807, NM(1283), SITE(27350))) ? 0.0 : (num(LIT6_22162->v) * num(({ const Value t43337[] = {L5_22077->v, get(l_24807, NM(492), SITE(27349))}; call(G.street_2593, undefined, t43337, uint32_t(2)); }))));
if ((on14_24808 > 0.01)) {
(void)({ const Value t43338[] = {l_24807, Value(on14_24808)}; call(fn_24805, undefined, t43338, uint32_t(2)); });
}
}
} }
return undefined;
}
// lay6 86477
Value f2691(Value q2_25161, Value dir_25125, double up6_25143, double lean6_25144, Value x_25132, double y_25133) { 
(void)({ const Value t43661 = q2_25161; ({ const Value t43662[] = {dir_25125, Value(up6_25143), Value(lean6_25144), Value(1.0), x_25132, Value(y_25133)}; invoke(t43661, NM(1528), SITE(27607), t43662, uint32_t(6)); }); });
(void)({ const bool t43663 = true; set(q2_25161, NM(1254), Value(t43663), SITE(27608)); t43663; });
return undefined;
}
// function 86737
Value w2722(const Call& c) { (void)c;   const Value m4_25320 = c.fn->held_()[0]; const double half6_25317 = num(c.fn->held_()[1]);  Value q2_25321 = c[0]; 
return Value((std::fabs((num(q2_25321) - num(m4_25320))) < (half6_25317 + 9.0)));
}
// shop2 91243
Value f2815(double a2_25896, double w_25897, double u_25898, Value P15_25865, Value K2_25864, Value L5_25869, Value r4_25866, bool all6_25876) { Globals& G = *now_; 
(void)({ const Value t45363 = P15_25865; ({ const Value t45364[] = {Value(a2_25896), Value(0.7), Value(w_25897), Value(1.7), ({ const Value t45365 = K2_25864; ({ const Value t45366[] = {({ const Value t45367 = K2_25864; ({ const Value t45368[] = {({ const Value t45369 = L5_25869; ({ const Value t45370[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t45369, NM(193), SITE(28746), t45370, uint32_t(1)); }); }), G.WARM12_2819, Value(({ double t45372 = (less(({ const Value t45371[] = {Value(u_25898)}; call(r4_25866, undefined, t45371, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t45372 * num(get(L5_25869, NM(65), SITE(28747)))); }))}; invoke(t45367, NM(556), SITE(28748), t45368, uint32_t(3)); }); })}; invoke(t45365, NM(555), SITE(28749), t45366, uint32_t(1)); }); })}; invoke(t45363, NM(476), SITE(28750), t45364, uint32_t(5)); }); });
if (all6_25876) {
(void)({ const Value t45373 = P15_25865; ({ const Value t45374[] = {listed({listed({listed({Value((a2_25896 + (w_25897 / 2.0))), Value(0.7)}), listed({Value((a2_25896 + (w_25897 / 2.0))), Value(2.4)})})}), ({ const Value t45375 = K2_25864; ({ const Value t45376[] = {G.BLACK9_2820, Value(0.35)}; invoke(t45375, NM(555), SITE(28751), t45376, uint32_t(2)); }); }), Value(0.7)}; invoke(t45373, NM(210), SITE(28752), t45374, uint32_t(3)); }); });
}
return undefined;
}
// function 92003
Value w2864(const Call& c) { (void)c;   const Value W9_26253 = c.fn->held_()[0]; const Value H7_26254 = c.fn->held_()[1];  const Value t45998 = listOf(c[0]); Value u_26301 = element(t45998, 0.0); Value h4_26302 = element(t45998, 1.0); 
return listed({Value((num(W9_26253) * num(u_26301))), Value((num(H7_26254) * num(h4_26302)))});
}
// r4 93098
Value f2923(double q2_26685, Value sd_26677, Box* j_26679) { Globals& G = *now_; 
return ({ const Value t46849[] = {sd_26677, Value((1750.0 + q2_26685)), j_26679->v}; call(G.hash_268, undefined, t46849, uint32_t(3)); });
}
// flush2 93111
Value f2925(Value l_26700, Value c2_26687, Value css12_26688, Value mixc18_26689, Value col_26699, Value L5_26690, Value K2_26686, double m3_26694, Value sd_26692) { Globals& G = *now_; 
if (less(lengthOf(l_26700, SITE(29623)), Value(3.0), 0)) {
{
(void)({ const double t46877 = 0.0; set(l_26700, NM(82), Value(t46877), SITE(29624)); t46877; });
return undefined;
}
}
(void)({ const Value t46878 = c2_26687; invoke(t46878, NM(119), SITE(29625), nullptr, uint32_t(0)); });
for (Walk t46879(l_26700); t46879.next();) { const Value t46880 = listOf(t46879.now()); Value x_26702 = element(t46880, 0.0); Value y_26703 = element(t46880, 1.0); Value h4_26704 = element(t46880, 2.0);
(void)({ const Value t46881 = c2_26687; ({ const Value t46882[] = {x_26702, Value((num(y_26703) - num(h4_26704)))}; invoke(t46881, NM(276), SITE(29626), t46882, uint32_t(2)); }); });
}
{ double i_26705 = (num(lengthOf(l_26700, SITE(29627))) - 1.0);
for (; (i_26705 >= 0.0); (i_26705 = (i_26705 - 1.0))) {
(void)({ const Value t46884 = c2_26687; ({ const Value t46885[] = {element(element(l_26700, i_26705), 0.0), add(element(element(l_26700, i_26705), 1.0), Value(1.0))}; invoke(t46884, NM(276), SITE(29628), t46885, uint32_t(2)); }); });
} }
(void)({ const Value t46886 = c2_26687; invoke(t46886, NM(277), SITE(29629), nullptr, uint32_t(0)); });
(void)({ const Value t46889 = ({ const Value t46887[] = {({ const Value t46888[] = {col_26699, get(L5_26690, NM(104), SITE(29630)), Value((0.3 * num(get(L5_26690, NM(65), SITE(29631)))))}; call(mixc18_26689, undefined, t46888, uint32_t(3)); })}; call(css12_26688, undefined, t46887, uint32_t(1)); }); set(c2_26687, NM(27), t46889, SITE(29632)); t46889; });
(void)({ const Value t46890 = c2_26687; invoke(t46890, NM(204), SITE(29633), nullptr, uint32_t(0)); });
(void)({ const Value t46893 = ({ const Value t46891[] = {({ const Value t46892[] = {col_26699, G.BLACK3_1158, Value(0.45)}; call(mixc18_26689, undefined, t46892, uint32_t(3)); }), Value(0.75)}; call(css12_26688, undefined, t46891, uint32_t(2)); }); set(c2_26687, NM(289), t46893, SITE(29634)); t46893; });
(void)({ const double t46894 = 1.0; set(c2_26687, NM(290), Value(t46894), SITE(29635)); t46894; });
(void)({ const Value t46895 = c2_26687; invoke(t46895, NM(291), SITE(29636), nullptr, uint32_t(0)); });
if (less(get(K2_26686, NM(645), SITE(29637)), Value(1.2), 0)) {
{
(void)({ const Value t46896 = c2_26687; invoke(t46896, NM(119), SITE(29638), nullptr, uint32_t(0)); });
for (Walk t46897(l_26700); t46897.next();) { const Value t46898 = listOf(t46897.now()); Value x_26706 = element(t46898, 0.0); Value y_26707 = element(t46898, 1.0); Value h4_26708 = element(t46898, 2.0); Value j_26709 = element(t46898, 3.0);
{
double w_26710 = (1.6 * m3_26694);
(void)({ const Value t46899 = c2_26687; ({ const Value t46900[] = {x_26706, Value((num(y_26707) - (num(h4_26708) * 0.52)))}; invoke(t46899, NM(326), SITE(29639), t46900, uint32_t(2)); }); });
(void)({ const Value t46901 = c2_26687; ({ const Value t46902[] = {add(x_26706, Value(w_26710)), Value((num(y_26707) - (num(h4_26708) * (0.46 + (0.1 * num(({ const Value t46903[] = {sd_26692, Value(1.0), j_26709}; call(G.hash_268, undefined, t46903, uint32_t(3)); })))))))}; invoke(t46901, NM(276), SITE(29640), t46902, uint32_t(2)); }); });
(void)({ const Value t46904 = c2_26687; ({ const Value t46905[] = {add(x_26706, Value((w_26710 * (0.2 + (0.5 * num(({ const Value t46906[] = {sd_26692, Value(2.0), j_26709}; call(G.hash_268, undefined, t46906, uint32_t(3)); }))))))), Value((num(y_26707) - num(h4_26708)))}; invoke(t46904, NM(326), SITE(29641), t46905, uint32_t(2)); }); });
(void)({ const Value t46907 = c2_26687; ({ const Value t46908[] = {add(x_26706, Value((w_26710 * (0.24 + (0.5 * num(({ const Value t46909[] = {sd_26692, Value(2.0), j_26709}; call(G.hash_268, undefined, t46909, uint32_t(3)); }))))))), Value((num(y_26707) - (num(h4_26708) * 0.5)))}; invoke(t46907, NM(276), SITE(29642), t46908, uint32_t(2)); }); });
(void)({ const Value t46910 = c2_26687; ({ const Value t46911[] = {add(x_26706, Value((w_26710 * (0.1 + (0.7 * num(({ const Value t46912[] = {sd_26692, Value(3.0), j_26709}; call(G.hash_268, undefined, t46912, uint32_t(3)); }))))))), Value((num(y_26707) - (num(h4_26708) * 0.5)))}; invoke(t46910, NM(326), SITE(29643), t46911, uint32_t(2)); }); });
(void)({ const Value t46913 = c2_26687; ({ const Value t46914[] = {add(x_26706, Value((w_26710 * (0.1 + (0.7 * num(({ const Value t46915[] = {sd_26692, Value(3.0), j_26709}; call(G.hash_268, undefined, t46915, uint32_t(3)); }))))))), y_26707}; invoke(t46913, NM(276), SITE(29644), t46914, uint32_t(2)); }); });
}
}
(void)({ const Value t46918 = ({ const Value t46916[] = {({ const Value t46917[] = {col_26699, G.BLACK3_1158, Value(0.5)}; call(mixc18_26689, undefined, t46917, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K2_26686, NM(645), SITE(29645))) / 1.2))))}; call(css12_26688, undefined, t46916, uint32_t(2)); }); set(c2_26687, NM(289), t46918, SITE(29646)); t46918; });
(void)({ const double t46919 = 0.8; set(c2_26687, NM(290), Value(t46919), SITE(29647)); t46919; });
(void)({ const Value t46920 = c2_26687; invoke(t46920, NM(291), SITE(29648), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46921 = c2_26687; invoke(t46921, NM(119), SITE(29649), nullptr, uint32_t(0)); });
for (Walk t46922(l_26700); t46922.next();) { const Value t46923 = listOf(t46922.now()); Value x_26711 = element(t46923, 0.0); Value y_26712 = element(t46923, 1.0); Value h4_26713 = element(t46923, 2.0);
(void)({ const Value t46924 = c2_26687; ({ const Value t46925[] = {x_26711, Value(((num(y_26712) - num(h4_26713)) + 1.2))}; invoke(t46924, NM(276), SITE(29650), t46925, uint32_t(2)); }); });
}
(void)({ const Value t46928 = ({ const Value t46926[] = {({ const Value t46927[] = {col_26699, G.WHITE3_1156, Value(0.4)}; call(mixc18_26689, undefined, t46927, uint32_t(3)); }), Value((0.35 * num(get(L5_26690, NM(576), SITE(29651)))))}; call(css12_26688, undefined, t46926, uint32_t(2)); }); set(c2_26687, NM(289), t46928, SITE(29652)); t46928; });
(void)({ const Value t46929 = c2_26687; invoke(t46929, NM(291), SITE(29653), nullptr, uint32_t(0)); });
(void)({ const double t46930 = 0.0; set(l_26700, NM(82), Value(t46930), SITE(29654)); t46930; });
return undefined;
}
// backs 100491
Value f3068(Value K2_27688, Value zr_27689, Value i0_27690, Value N8_27691, Value dx_27692, Value houses3_27693) { Globals& G = *now_; 
Value at19_27694 = element(made(SHAPE(527), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_27689);
if (!truthy(at19_27694)) {
return undefined;
}
const Value t49059 = listOf(at19_27694); Value z_27695 = element(t49059, 0.0); Value G22_27696 = element(t49059, 1.0); Value n3_27697 = element(t49059, 2.0); const Value t49060 = K2_27688; needObject(t49060); Value world_27698 = get(t49060, NM(500), SITE(30956)); double m3_27699 = ({ Value t49061 = get(K2_27688, NM(116), SITE(30957)); (num(t49061) / num(add(z_27695, get(K2_27688, NM(587), SITE(30958))))); }); Value xl_27700 = ({ const Value t49062 = K2_27688; ({ const Value t49063[] = {get(K2_27688, NM(103), SITE(30959)), z_27695}; invoke(t49062, NM(592), SITE(30960), t49063, uint32_t(2)); }); }); double a2_27701 = (std::floor((({ Value t49064 = get(K2_27688, NM(103), SITE(30961)); (num(t49064) - ((num(xl_27700) - num(get(get(K2_27688, NM(476), SITE(30962)), NM(7), SITE(30963)))) / m3_27699)); }) / num(G22_27696))) - 1.0); double b_27702 = (std::ceil((num(({ Value t49065 = get(K2_27688, NM(103), SITE(30964)); add(t49065, Value(((num(get(K2_27688, NM(595), SITE(30965))) - num(xl_27700)) / m3_27699))); })) / num(G22_27696))) + 1.0); Value mat5_27703 = Value(function(w3069, "mat5", 1, {K2_27688, z_27695}, 2)); Value ink2_27704 = ({ const Value t49066 = K2_27688; ({ const Value t49067[] = {get(K2_27688, NM(49), SITE(30966)), Value(0.55)}; invoke(t49066, NM(555), SITE(30967), t49067, uint32_t(2)); }); });
(void)({ const double t49068 = 0.8; set(get(K2_27688, NM(186), SITE(30968)), NM(290), Value(t49068), SITE(30969)); t49068; });
(void)({ const Value t49069 = ink2_27704; set(get(K2_27688, NM(186), SITE(30970)), NM(289), t49069, SITE(30971)); t49069; });
{ Box* i_27706 = box(Value(a2_27701));
for (bool t49070 = false;; t49070 = true) { if (t49070) { i_27706 = box(i_27706->v); (i_27706->v = Value((num(i_27706->v) + 1.0)));
 } if (!less(i_27706->v, Value(b_27702), 2)) break;
{
Value r4_27707 = Value(function(w3070, "r4", 1, {world_27698, n3_27697, Value(reinterpret_cast<uint64_t>(i_27706), 0)}, 2)); double X_27708 = (num(({ Value t49071 = i_27706->v; add(t49071, Value((0.6 * num(f3070(Value(0.0), world_27698, n3_27697, i_27706))))); })) * num(G22_27696)); Value look7_27709 = ({ Value t49074 = get(K2_27688, NM(646), SITE(30972)); element(t49074, get(({ const Value t49072 = world_27698; ({ const Value t49073[] = {Value(X_27708)}; invoke(t49072, NM(480), SITE(30973), t49073, uint32_t(1)); }); }), NM(199), SITE(30974))); });
if (((!truthy(get(look7_27709, NM(1667), SITE(30975))) || !truthy(({ const Value t49075 = listed({TX(2178), TX(2179), ({ 0.0; undefined; })}); ({ const Value t49076[] = {get(look7_27709, NM(256), SITE(30976))}; invoke(t49075, NM(443), SITE(30977), t49076, uint32_t(1)); }); }))) || ({ Value t49077 = f3070(Value(1.0), world_27698, n3_27697, i_27706); less(t49077, Value((truthy(get(look7_27709, NM(256), SITE(30978))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t49084 = (!truthy(({ const Value t49078 = get(K2_27688, NM(450), SITE(30979)); ({ const Value t49079[] = {Value(function(w3071, "", 1, {Value(X_27708)}, 2))}; invoke(t49078, NM(73), SITE(30980), t49079, uint32_t(1)); }); })) || !truthy(({ const Value t49080 = K2_27688; ({ const Value t49081[] = {Value(X_27708), Value(20.0)}; invoke(t49080, NM(598), SITE(30981), t49081, uint32_t(2)); }); }))); t49084 ? Value(t49084) : ({ const Value t49082 = get(K2_27688, NM(450), SITE(30982)); ({ const Value t49083[] = {Value(function(w3072, "", 1, {z_27695, Value(X_27708)}, 2))}; invoke(t49082, NM(73), SITE(30983), t49083, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27710 = ({ const Value t49085[] = {K2_27688, ({ const Value t49086 = K2_27688; ({ const Value t49087[] = {Value(X_27708), z_27695}; invoke(t49086, NM(592), SITE(30984), t49087, uint32_t(2)); }); }), add(({ const Value t49088 = K2_27688; ({ const Value t49089[] = {({ const Value t49090 = get(K2_27688, NM(104), SITE(30985)); ({ const Value t49091[] = {Value((X_27708 + 4.0)), z_27695}; invoke(t49090, NM(81), SITE(30986), t49091, uint32_t(2)); }); }), z_27695}; invoke(t49088, NM(593), SITE(30987), t49089, uint32_t(2)); }); }), Value(2.0)), Value(m3_27699), ink2_27704}; call(G.pen4_2825, undefined, t49085, uint32_t(5)); });
(void)({ const Value t49092[] = {K2_27688, P15_27710, mat5_27703, get(look7_27709, NM(256), SITE(30988)), add(Value((double(i32(num(i_27706->v)) & i32(1023.0)) * 3.0)), n3_27697), r4_27707}; call(houses3_27693, undefined, t49092, uint32_t(6)); });
}
} }
return undefined;
}
// r4 101362
Value f3116(double n3_28094, Value sd_28046, Value q2_28088, Box* e_28089) { Globals& G = *now_; 
return ({ const Value t49917[] = {sd_28046, Value((1944.0 + n3_28094)), element(q2_28088, 3.0), e_28089->v}; call(G.hash_268, undefined, t49917, uint32_t(4)); });
}
// function 109526
Value w3275(const Call& c) { (void)c;   const Value c2_29546 = c.fn->held_()[0]; const Value PX_29550 = c.fn->held_()[1]; const double z1_29558 = num(c.fn->held_()[2]); const Value PY_29551 = c.fn->held_()[3]; const Value K2_29545 = c.fn->held_()[4]; const Value world_29552 = c.fn->held_()[5];  Value X_29572 = c[0]; Value i_29573 = c[1]; 
return ({ const Value t53097 = c2_29546; const Value t53098 = element(t53097, (truthy(i_29573) ? TX(257) : TX(258))); ({ const Value t53099[] = {({ const Value t53100[] = {X_29572, Value(z1_29558)}; call(PX_29550, undefined, t53100, uint32_t(2)); }), ({ const Value t53101[] = {f3272(X_29572, K2_29545, world_29552), Value(z1_29558)}; call(PY_29551, undefined, t53101, uint32_t(2)); })}; call(t53098, t53097, t53099, uint32_t(2)); }); });
}
// sloughs 111676
Value f3318(Value K2_29947, Value water5_29948, Value weed_29949) { Globals& G = *now_; 
const Value t53813 = K2_29947; needObject(t53813); Value c2_29950 = get(t53813, NM(186), SITE(33654)); Value css12_29951 = get(t53813, NM(555), SITE(33655)); Value mixc18_29952 = get(t53813, NM(556), SITE(33656)); Value L5_29953 = get(t53813, NM(207), SITE(33657)); Value world_29954 = get(t53813, NM(500), SITE(33658)); Value PX_29955 = get(t53813, NM(592), SITE(33659)); Value PY_29956 = get(t53813, NM(593), SITE(33660)); Value box11_29957 = get(t53813, NM(476), SITE(33661)); Value right2_29958 = get(t53813, NM(595), SITE(33662)); Value f3_29959 = get(t53813, NM(116), SITE(33663)); Value dz_29960 = get(t53813, NM(587), SITE(33664)); double m3_29961 = (num(f3_29959) / num(add(Value(68.0), dz_29960))); double a2_29962 = (std::floor(({ double t53817 = ({ Value t53816 = get(K2_29947, NM(103), SITE(33665)); (num(t53816) - (({ Value t53815 = ({ const Value t53814[] = {get(K2_29947, NM(103), SITE(33666)), Value(68.0)}; call(PX_29955, undefined, t53814, uint32_t(2)); }); (num(t53815) - num(get(box11_29957, NM(7), SITE(33667)))); }) / m3_29961)); }); (t53817 / G.POOL2_3507); })) - 1.0); double b_29963 = (std::ceil(({ Value t53820 = ({ Value t53819 = get(K2_29947, NM(103), SITE(33668)); add(t53819, Value(((num(right2_29958) - num(({ const Value t53818[] = {get(K2_29947, NM(103), SITE(33669)), Value(68.0)}; call(PX_29955, undefined, t53818, uint32_t(2)); }))) / m3_29961))); }); (num(t53820) / G.POOL2_3507); })) + 1.0);
{ Box* i_29964 = box(Value(a2_29962));
for (bool t53821 = false;; t53821 = true) { if (t53821) { i_29964 = box(i_29964->v); (i_29964->v = Value((num(i_29964->v) + 1.0)));
 } if (!less(i_29964->v, Value(b_29963), 2)) break;
{
Value q2_29965 = ({ const Value t53822[] = {get(world_29954, NM(492), SITE(33670)), i_29964->v}; call(G.pool3_3508, undefined, t53822, uint32_t(2)); });
if ((!truthy(q2_29965) || less(({ const Value t53823[] = {K2_29947, element(q2_29965, 0.0), TX(2248)}; call(G.share6_3514, undefined, t53823, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H7_29966 = ({ const Value t53824[] = {K2_29947, element(q2_29965, 0.0)}; call(G.levOf_3513, undefined, t53824, uint32_t(2)); });
(void)({ const Value t53826 = ({ const Value t53825[] = {weed_29949}; call(css12_29951, undefined, t53825, uint32_t(1)); }); set(c2_29950, NM(27), t53826, SITE(33671)); t53826; });
(void)f3319(1.06, c2_29950, i_29964, PX_29955, q2_29965, PY_29956, H7_29966);
(void)({ const Value t53827 = c2_29950; invoke(t53827, NM(204), SITE(33672), nullptr, uint32_t(0)); });
(void)({ const Value t53829 = ({ const Value t53828[] = {water5_29948}; call(css12_29951, undefined, t53828, uint32_t(1)); }); set(c2_29950, NM(27), t53829, SITE(33673)); t53829; });
(void)f3319(1.0, c2_29950, i_29964, PX_29955, q2_29965, PY_29956, H7_29966);
(void)({ const Value t53830 = c2_29950; invoke(t53830, NM(204), SITE(33674), nullptr, uint32_t(0)); });
if (less(get(L5_29953, NM(576), SITE(33675)), Value(0.05), 1)) {
{
(void)({ const Value t53833 = ({ const Value t53831[] = {({ const Value t53832[] = {get(L5_29953, NM(579), SITE(33676)), G.WHITE18_3476, Value(0.3)}; call(mixc18_29952, undefined, t53832, uint32_t(3)); }), Value((0.26 * num(get(L5_29953, NM(576), SITE(33677)))))}; call(css12_29951, undefined, t53831, uint32_t(2)); }); set(c2_29950, NM(27), t53833, SITE(33678)); t53833; });
(void)({ const Value t53834 = c2_29950; invoke(t53834, NM(119), SITE(33679), nullptr, uint32_t(0)); });
{ double e_29973 = 0.0;
for (; (e_29973 < 5.0); (e_29973 = (e_29973 + 1.0))) {
{
double z_29974 = (60.0 + (6.0 * num(({ const Value t53836[] = {i_29964->v, Value(e_29973), Value(7.0)}; call(G.hash_268, undefined, t53836, uint32_t(3)); }))));
(void)({ const Value t53837 = c2_29950; ({ const Value t53838[] = {({ const Value t53839[] = {({ Value t53842 = element(q2_29965, 0.0); add(t53842, Value(({ double t53841 = (num(element(q2_29965, 1.0)) * 1.3); (t53841 * (num(({ const Value t53840[] = {i_29964->v, Value(e_29973), Value(8.0)}; call(G.hash_268, undefined, t53840, uint32_t(3)); })) - 0.5)); }))); }), Value(z_29974)}; call(PX_29955, undefined, t53839, uint32_t(2)); }), ({ const Value t53843[] = {H7_29966, Value(z_29974)}; call(PY_29956, undefined, t53843, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t53844[] = {i_29964->v, Value(e_29973), Value(9.0)}; call(G.hash_268, undefined, t53844, uint32_t(3)); })))) * m3_29961)), Value(0.9)}; invoke(t53837, NM(120), SITE(33680), t53838, uint32_t(4)); }); });
}
} }
(void)({ const Value t53845 = c2_29950; invoke(t53845, NM(204), SITE(33681), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53850 = ({ const Value t53846[] = {({ const Value t53847[] = {weed_29949, ({ const Value t53848 = L5_29953; ({ const Value t53849[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t53848, NM(193), SITE(33682), t53849, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_29952, undefined, t53847, uint32_t(3)); })}; call(css12_29951, undefined, t53846, uint32_t(1)); }); set(c2_29950, NM(27), t53850, SITE(33683)); t53850; });
(void)({ const Value t53851 = c2_29950; invoke(t53851, NM(119), SITE(33684), nullptr, uint32_t(0)); });
{ double e_29975 = 0.0;
for (; (e_29975 < 9.0); (e_29975 = (e_29975 + 1.0))) {
{
double z_29976 = (59.5 + (7.0 * num(({ const Value t53853[] = {i_29964->v, Value(e_29975), Value(10.0)}; call(G.hash_268, undefined, t53853, uint32_t(3)); })))); Value x_29977 = ({ const Value t53854[] = {({ Value t53857 = element(q2_29965, 0.0); add(t53857, Value(({ double t53856 = (num(element(q2_29965, 1.0)) * 1.5); (t53856 * (num(({ const Value t53855[] = {i_29964->v, Value(e_29975), Value(11.0)}; call(G.hash_268, undefined, t53855, uint32_t(3)); })) - 0.5)); }))); }), Value(z_29976)}; call(PX_29955, undefined, t53854, uint32_t(2)); }); double w_29978 = ((0.3 + (0.4 * num(({ const Value t53858[] = {i_29964->v, Value(e_29975), Value(12.0)}; call(G.hash_268, undefined, t53858, uint32_t(3)); })))) * m3_29961);
(void)({ const Value t53859 = c2_29950; ({ const Value t53860[] = {add(x_29977, Value(w_29978)), ({ const Value t53861[] = {H7_29966, Value(z_29976)}; call(PY_29956, undefined, t53861, uint32_t(2)); })}; invoke(t53859, NM(326), SITE(33685), t53860, uint32_t(2)); }); });
(void)({ const Value t53862 = c2_29950; ({ const Value t53863[] = {x_29977, ({ const Value t53864[] = {H7_29966, Value(z_29976)}; call(PY_29956, undefined, t53864, uint32_t(2)); }), Value(w_29978), Value(Jmax(0.6, (w_29978 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53862, NM(324), SITE(33686), t53863, uint32_t(7)); }); });
}
} }
(void)({ const Value t53865 = c2_29950; invoke(t53865, NM(204), SITE(33687), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sunLamps 116895
Value f3432(Value K2_30933, Value Q6_30934, double z_30935, double cell3_30936, Value day17_30937, double len3_30938) { Globals& G = *now_; if (missing(len3_30938)) len3_30938 = 0.56; 
if (truthy(get(K2_30933, NM(1720), SITE(35032)))) {
return undefined;
}
const Value t56133 = listOf(({ const Value t56132[] = {K2_30933, Value(z_30935), Value(cell3_30936)}; call(G.span3_3681, undefined, t56132, uint32_t(3)); })); Value x02_30939 = element(t56133, 0.0); Value x12_30940 = element(t56133, 1.0); const Value t56134 = K2_30933; needObject(t56134); Value c2_30941 = get(t56134, NM(186), SITE(35033)); Value col_30942 = ({ const Value t56135 = K2_30933; ({ const Value t56136[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_30937}; invoke(t56135, NM(556), SITE(35034), t56136, uint32_t(3)); }); }); double a2_30943 = (0.25 + (0.75 * num(day17_30937)));
{ double i_30944 = std::floor((num(x02_30939) / cell3_30936));
for (; ({ double t56138 = i_30944; (t56138 <= std::ceil((num(x12_30940) / cell3_30936))); }); (i_30944 = (i_30944 + 1.0))) {
{
double X_30945 = (i_30944 * cell3_30936); double R6_30946 = (({ Value t56145 = ({ const Value t56139 = Q6_30934; ({ const Value t56140[] = {Value(X_30945), Value(z_30935)}; invoke(t56139, NM(565), SITE(35035), t56140, uint32_t(2)); }); }); Value t56146 = ({ const Value t56141 = Q6_30934; ({ const Value t56142[] = {Value((X_30945 + (cell3_30936 * len3_30938))), Value(z_30935)}; invoke(t56141, NM(565), SITE(35036), t56142, uint32_t(2)); }); }); Jmin(Jmin(num(t56145), num(t56146)), num(({ const Value t56143 = Q6_30934; ({ const Value t56144[] = {Value((X_30945 + ((cell3_30936 * len3_30938) / 2.0))), Value(z_30935)}; invoke(t56143, NM(565), SITE(35037), t56144, uint32_t(2)); }); }))); }) - 5.0);
if ((R6_30946 < 30.0)) {
continue;
}
Value xa_30947 = ({ const Value t56147 = K2_30933; ({ const Value t56148[] = {Value(X_30945), Value(z_30935)}; invoke(t56147, NM(592), SITE(35038), t56148, uint32_t(2)); }); }); Value xb_30948 = ({ const Value t56149 = K2_30933; ({ const Value t56150[] = {Value((X_30945 + (cell3_30936 * len3_30938))), Value(z_30935)}; invoke(t56149, NM(592), SITE(35039), t56150, uint32_t(2)); }); }); Value y_30949 = ({ const Value t56151 = K2_30933; ({ const Value t56152[] = {add(({ const Value t56153 = Q6_30934; ({ const Value t56154[] = {Value(X_30945)}; invoke(t56153, NM(640), SITE(35040), t56154, uint32_t(1)); }); }), Value(R6_30946)), Value(z_30935)}; invoke(t56151, NM(593), SITE(35041), t56152, uint32_t(2)); }); }); double h4_30950 = Jmax(1.4, ({ double t56155 = (3.0 * num(get(K2_30933, NM(116), SITE(35042)))); (t56155 / num(add(Value(z_30935), get(K2_30933, NM(587), SITE(35043))))); }));
if (less(y_30949, Value((num(get(get(K2_30933, NM(476), SITE(35044)), NM(8), SITE(35045))) - 60.0)), 0)) {
continue;
}
double r4_30951 = (26.0 + (9000.0 / (z_30935 + 90.0))); Value g_30952 = ({ const Value t56156 = c2_30941; ({ const Value t56157[] = {Value(0.0), Value((num(y_30949) - (r4_30951 * 0.3))), Value(0.0), add(y_30949, Value(r4_30951))}; invoke(t56156, NM(301), SITE(35046), t56157, uint32_t(4)); }); });
(void)({ const Value t56158 = g_30952; ({ const Value t56159[] = {Value(0.0), ({ const Value t56160 = K2_30933; ({ const Value t56161[] = {col_30942, Value(0.0)}; invoke(t56160, NM(555), SITE(35047), t56161, uint32_t(2)); }); })}; invoke(t56158, NM(45), SITE(35048), t56159, uint32_t(2)); }); });
(void)({ const Value t56162 = g_30952; ({ const Value t56163[] = {Value(0.24), ({ const Value t56164 = K2_30933; ({ const Value t56165[] = {col_30942, Value((0.34 * a2_30943))}; invoke(t56164, NM(555), SITE(35049), t56165, uint32_t(2)); }); })}; invoke(t56162, NM(45), SITE(35050), t56163, uint32_t(2)); }); });
(void)({ const Value t56166 = g_30952; ({ const Value t56167[] = {Value(1.0), ({ const Value t56168 = K2_30933; ({ const Value t56169[] = {col_30942, Value(0.0)}; invoke(t56168, NM(555), SITE(35051), t56169, uint32_t(2)); }); })}; invoke(t56166, NM(45), SITE(35052), t56167, uint32_t(2)); }); });
(void)({ const Value t56170 = g_30952; set(c2_30941, NM(27), t56170, SITE(35053)); t56170; });
(void)({ const Value t56171 = c2_30941; invoke(t56171, NM(119), SITE(35054), nullptr, uint32_t(0)); });
(void)({ const Value t56172 = c2_30941; ({ const Value t56173[] = {xa_30947, Value((num(y_30949) - (r4_30951 * 0.3)))}; invoke(t56172, NM(326), SITE(35055), t56173, uint32_t(2)); }); });
(void)({ const Value t56174 = c2_30941; ({ const Value t56175[] = {xb_30948, Value((num(y_30949) - (r4_30951 * 0.3)))}; invoke(t56174, NM(276), SITE(35056), t56175, uint32_t(2)); }); });
(void)({ const Value t56176 = c2_30941; ({ const Value t56177[] = {add(xb_30948, Value((r4_30951 * 0.5))), add(y_30949, Value(r4_30951))}; invoke(t56176, NM(276), SITE(35057), t56177, uint32_t(2)); }); });
(void)({ const Value t56178 = c2_30941; ({ const Value t56179[] = {Value((num(xa_30947) - (r4_30951 * 0.5))), add(y_30949, Value(r4_30951))}; invoke(t56178, NM(276), SITE(35058), t56179, uint32_t(2)); }); });
(void)({ const Value t56180 = c2_30941; invoke(t56180, NM(204), SITE(35059), nullptr, uint32_t(0)); });
(void)({ const Value t56185 = ({ const Value t56181 = K2_30933; ({ const Value t56182[] = {({ const Value t56183 = K2_30933; ({ const Value t56184[] = {col_30942, G.WHITE20_3678, Value(0.5)}; invoke(t56183, NM(556), SITE(35060), t56184, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_30937))))}; invoke(t56181, NM(555), SITE(35061), t56182, uint32_t(2)); }); }); set(c2_30941, NM(27), t56185, SITE(35062)); t56185; });
(void)({ const Value t56186 = c2_30941; ({ const Value t56187[] = {xa_30947, Value((num(y_30949) - (h4_30950 / 2.0))), Value((num(xb_30948) - num(xa_30947))), Value(h4_30950)}; invoke(t56186, NM(46), SITE(35063), t56187, uint32_t(4)); }); });
}
} }
return undefined;
}
// q2 117023
Value f3441(Value l_31045, double i_31046, Value id_31038) { 
return element(l_31045, double(i32(({ Value t56398 = f3440(i_31046, id_31038); (num(t56398) * num(lengthOf(l_31045, SITE(35201)))); })) | i32(0.0)));
}
// tram 117404
Value f3495(Value B14_31284, double end2_31285, Value j_31286) { Globals& G = *now_; 
Value q2_31287 = (truthy(j_31286) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t56967 = B14_31284; ({ const Value t56968[] = {(truthy(end2_31285) ? ({ const Value t56969 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t56970[] = {Value(function(w3496, "", 1, {Value(end2_31285)}, 2))}; invoke(t56969, NM(16), SITE(35559), t56970, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t56967, NM(562), SITE(35560), t56968, uint32_t(3)); }); });
(void)({ const Value t56971 = B14_31284; ({ const Value t56972[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_31287, Value(0.0)}; invoke(t56971, NM(476), SITE(35561), t56972, uint32_t(6)); }); });
(void)({ const Value t56973 = B14_31284; ({ const Value t56974[] = {Value((-4.4)), Value(1.35), Value((truthy(end2_31285) ? 7.4 : 8.8)), Value(1.3), ({ const Value t56975 = B14_31284; ({ const Value t56976[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t56975, NM(220), SITE(35562), t56976, uint32_t(3)); }); }), Value(0.6)}; invoke(t56973, NM(476), SITE(35563), t56974, uint32_t(6)); }); });
{ double x_31289 = (-3.2);
for (; (x_31289 < 3.0); (void)(x_31289 = (x_31289 + 2.2))) {
(void)({ const Value t56978 = B14_31284; ({ const Value t56979[] = {listed({listed({Value(x_31289), Value(1.35)}), listed({Value(x_31289), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t56978, NM(49), SITE(35564), t56979, uint32_t(3)); }); });
} }
{ double i_31290 = 0.0;
for (; (i_31290 < 6.0); (i_31290 = (i_31290 + 1.0))) {
if (less(({ const Value t56981[] = {j_31286, Value((end2_31285 + 3.0)), Value(i_31290)}; call(G.hash_268, undefined, t56981, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_31291 = ((-3.8) + (i_31290 * 1.3));
(void)({ const Value t56982 = B14_31284; ({ const Value t56983[] = {Value(x_31291), Value(2.02), Value(0.16), (truthy(get(B14_31284, NM(126), SITE(35565))) ? ({ const Value t56984[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3704, undefined, t56984, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t56982, NM(349), SITE(35566), t56983, uint32_t(4)); }); });
(void)({ const Value t56985 = B14_31284; ({ const Value t56986[] = {Value((x_31291 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B14_31284, NM(126), SITE(35567))) ? ({ const Value t56987[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3704, undefined, t56987, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t56985, NM(476), SITE(35568), t56986, uint32_t(6)); }); });
}
}
} }
if (truthy(end2_31285)) {
(void)({ const Value t56988 = B14_31284; ({ const Value t56989[] = {Value(((end2_31285 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B14_31284, NM(126), SITE(35569))) ? ({ const Value t56990[] = {((end2_31285 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3704, undefined, t56990, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t56988, NM(476), SITE(35570), t56989, uint32_t(6)); }); });
}
return undefined;
}
// sparks 117501
Value f3513(Value K2_31343, Value P15_31344, double x_31345, double y_31346, Value m3_31347, Value k_31348, double n3_31349) { if (missing(n3_31349)) n3_31349 = 16.0; 
const Value t57138 = K2_31343; needObject(t57138); Value c2_31350 = get(t57138, NM(186), SITE(35646)); Value time_31351 = get(t57138, NM(502), SITE(35647));
(void)({ const double t57139 = Jmax(1.0, (0.05 * num(m3_31347))); set(c2_31350, NM(290), Value(t57139), SITE(35648)); t57139; });
{ double i_31352 = 0.0;
for (; (i_31352 < n3_31349); (i_31352 = (i_31352 + 1.0))) {
{
const Value t57141 = listOf(f418(time_31351, Value(0.55), Value(i_31352), k_31348)); Value u_31353 = element(t57141, 0.0); Value r4_31354 = element(t57141, 1.0); double T6_31355 = (num(u_31353) * 2.2); double v_31356 = (1.4 + (2.6 * num(({ const Value t57142[] = {Value(1.0)}; call(r4_31354, undefined, t57142, uint32_t(1)); })))); double a2_31357 = (0.3 + (1.5 * num(({ const Value t57143[] = {Value(2.0)}; call(r4_31354, undefined, t57143, uint32_t(1)); })))); double X_31358 = (x_31345 - ((std::cos(a2_31357) * v_31356) * T6_31355)); double Y_31359 = ((y_31346 + ((std::sin(a2_31357) * v_31356) * T6_31355)) - ((0.81 * T6_31355) * T6_31355));
if ((Y_31359 < 0.05)) {
continue;
}
(void)({ const Value t57148 = ({ const Value t57144 = K2_31343; ({ const Value t57145[] = {({ const Value t57146 = K2_31343; ({ const Value t57147[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_31353}; invoke(t57146, NM(556), SITE(35649), t57147, uint32_t(3)); }); }), Value((1.0 - (num(u_31353) * 0.8)))}; invoke(t57144, NM(555), SITE(35650), t57145, uint32_t(2)); }); }); set(c2_31350, NM(27), t57148, SITE(35651)); t57148; });
(void)({ const Value t57149 = c2_31350; ({ const Value t57150[] = {({ const Value t57151 = P15_31344; ({ const Value t57152[] = {Value(X_31358)}; invoke(t57151, NM(477), SITE(35652), t57152, uint32_t(1)); }); }), ({ const Value t57153 = P15_31344; ({ const Value t57154[] = {Value(Y_31359)}; invoke(t57153, NM(560), SITE(35653), t57154, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_31347)))), Value(Jmax(1.3, (0.07 * num(m3_31347))))}; invoke(t57149, NM(46), SITE(35654), t57150, uint32_t(4)); }); });
}
} }
return undefined;
}
// belt 117585
Value f3517(Value K2_31413, Value Q6_31414, Value U2_31415, double z_31416) { Globals& G = *now_; 
if (truthy(get(K2_31413, NM(1720), SITE(35727)))) {
{
(void)({ const Value t57335 = K2_31413; ({ const Value t57336[] = {TX(962), made(SHAPE(564), {Value(z_31416), Value(5.2)})}; invoke(t57335, NM(1720), SITE(35728), t57336, uint32_t(2)); }); });
return undefined;
}
}
const Value t57337 = K2_31413; needObject(t57337); Value c2_31417 = get(t57337, NM(186), SITE(35729)); Value time_31418 = get(t57337, NM(502), SITE(35730)); const Value t57339 = listOf(({ const Value t57338[] = {K2_31413, Value(z_31416), Value(6.0)}; call(G.span3_3681, undefined, t57338, uint32_t(3)); })); Value x02_31419 = element(t57339, 0.0); Value x12_31420 = element(t57339, 1.0); double a2_31421 = Jmax(num(x02_31419), num(add(({ const Value t57340 = Q6_31414; ({ const Value t57341[] = {Value(z_31416)}; invoke(t57340, NM(60), SITE(35731), t57341, uint32_t(1)); }); }), Value(14.0)))); double b_31422 = Jmin(num(x12_31420), (num(({ const Value t57342 = Q6_31414; ({ const Value t57343[] = {Value(z_31416)}; invoke(t57342, NM(129), SITE(35732), t57343, uint32_t(1)); }); })) - 14.0)); double m3_31423 = ({ Value t57344 = get(K2_31413, NM(116), SITE(35733)); (num(t57344) / num(add(Value(z_31416), get(K2_31413, NM(587), SITE(35734))))); }); double H7_31424 = 5.2;
if ((b_31422 <= a2_31421)) {
return undefined;
}

(void)({ const Value t57345 = c2_31417; invoke(t57345, NM(119), SITE(35735), nullptr, uint32_t(0)); });
{ double X_31430 = (std::ceil((a2_31421 / 9.0)) * 9.0);
for (; (X_31430 < b_31422); (void)(X_31430 = (X_31430 + 9.0))) {
{
(void)({ const Value t57347 = c2_31417; ({ const Value t57348[] = {({ const Value t57349 = K2_31413; ({ const Value t57350[] = {Value((X_31430 - 0.7)), Value(z_31416)}; invoke(t57349, NM(592), SITE(35736), t57350, uint32_t(2)); }); }), f3518(X_31430, 0.0, K2_31413, Q6_31414, z_31416)}; invoke(t57347, NM(326), SITE(35737), t57348, uint32_t(2)); }); });
(void)({ const Value t57351 = c2_31417; ({ const Value t57352[] = {({ const Value t57353 = K2_31413; ({ const Value t57354[] = {Value(X_31430), Value(z_31416)}; invoke(t57353, NM(592), SITE(35738), t57354, uint32_t(2)); }); }), f3518(X_31430, H7_31424, K2_31413, Q6_31414, z_31416)}; invoke(t57351, NM(276), SITE(35739), t57352, uint32_t(2)); }); });
(void)({ const Value t57355 = c2_31417; ({ const Value t57356[] = {({ const Value t57357 = K2_31413; ({ const Value t57358[] = {Value((X_31430 + 0.7)), Value(z_31416)}; invoke(t57357, NM(592), SITE(35740), t57358, uint32_t(2)); }); }), f3518(X_31430, 0.0, K2_31413, Q6_31414, z_31416)}; invoke(t57355, NM(276), SITE(35741), t57356, uint32_t(2)); }); });
}
} }
(void)({ const Value t57359 = f3519(listed({Value(112.0), Value(118.0), Value(124.0)}), K2_31413, U2_31415); set(c2_31417, NM(289), t57359, SITE(35742)); t57359; });
(void)({ const double t57360 = Jmax(1.2, (0.16 * m3_31423)); set(c2_31417, NM(290), Value(t57360), SITE(35743)); t57360; });
(void)({ const Value t57361 = c2_31417; invoke(t57361, NM(291), SITE(35744), nullptr, uint32_t(0)); });
{ double i_31431 = std::floor(((a2_31421 - (num(time_31418) * 1.9)) / 1.3));
for (; ({ double t57363 = i_31431; (t57363 < ((b_31422 - (num(time_31418) * 1.9)) / 1.3)); }); (i_31431 = (i_31431 + 1.0))) {
{
Value r4_31432 = ({ const Value t57364[] = {Value(77.0), Value(i_31431)}; call(G.hash_268, undefined, t57364, uint32_t(2)); });
if (less(r4_31432, Value(0.8), 1)) {
continue;
}
double X_31433 = ({ double t57365 = (i_31431 * 1.3); (t57365 + (num(time_31418) * 1.9)); });
if (((X_31433 < a2_31421) || (X_31433 > b_31422))) {
continue;
}
(void)({ const Value t57366 = f3519((less(r4_31432, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K2_31413, U2_31415); set(c2_31417, NM(27), t57366, SITE(35745)); t57366; });
(void)({ const Value t57367 = c2_31417; invoke(t57367, NM(119), SITE(35746), nullptr, uint32_t(0)); });
{ double e_31434 = 0.0;
for (; (e_31434 < 6.0); (e_31434 = (e_31434 + 1.0))) {
{
double a3_31435 = ({ double t57371 = (({ double t57370 = e_31434; (t57370 + (0.5 * num(({ const Value t57369[] = {Value(i_31431), Value(78.0), Value(e_31434)}; call(G.hash_268, undefined, t57369, uint32_t(3)); })))); }) / 6.0); (t57371 * G.TAU49_3677); }); double R6_31436 = (({ double t57373 = (0.26 + (0.3 * num(r4_31432))); (t57373 * (0.8 + (0.4 * num(({ const Value t57372[] = {Value(i_31431), Value(79.0), Value(e_31434)}; call(G.hash_268, undefined, t57372, uint32_t(3)); }))))); }) * m3_31423);
(void)({ const Value t57374 = c2_31417; ({ const Value t57375[] = {add(({ const Value t57376 = K2_31413; ({ const Value t57377[] = {Value(X_31433), Value(z_31416)}; invoke(t57376, NM(592), SITE(35747), t57377, uint32_t(2)); }); }), Value(((std::cos(a3_31435) * R6_31436) * 1.15))), add(f3518(X_31433, ((H7_31424 + 0.45) + (0.28 * num(r4_31432))), K2_31413, Q6_31414, z_31416), Value(((std::sin(a3_31435) * R6_31436) * 0.9)))}; invoke(t57374, NM(276), SITE(35748), t57375, uint32_t(2)); }); });
}
} }
(void)({ const Value t57378 = c2_31417; invoke(t57378, NM(277), SITE(35749), nullptr, uint32_t(0)); });
(void)({ const Value t57379 = c2_31417; invoke(t57379, NM(204), SITE(35750), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57380 = c2_31417; invoke(t57380, NM(119), SITE(35751), nullptr, uint32_t(0)); });
(void)({ const Value t57381 = c2_31417; ({ const Value t57382[] = {({ const Value t57383 = K2_31413; ({ const Value t57384[] = {Value(a2_31421), Value(z_31416)}; invoke(t57383, NM(592), SITE(35752), t57384, uint32_t(2)); }); }), f3518(a2_31421, H7_31424, K2_31413, Q6_31414, z_31416)}; invoke(t57381, NM(326), SITE(35753), t57382, uint32_t(2)); }); });
(void)({ const Value t57385 = c2_31417; ({ const Value t57386[] = {({ const Value t57387 = K2_31413; ({ const Value t57388[] = {Value(b_31422), Value(z_31416)}; invoke(t57387, NM(592), SITE(35754), t57388, uint32_t(2)); }); }), f3518(b_31422, H7_31424, K2_31413, Q6_31414, z_31416)}; invoke(t57385, NM(276), SITE(35755), t57386, uint32_t(2)); }); });
(void)({ const Value t57389 = f3519(listed({Value(62.0), Value(66.0), Value(72.0)}), K2_31413, U2_31415); set(c2_31417, NM(289), t57389, SITE(35756)); t57389; });
(void)({ const double t57390 = Jmax(2.4, (0.5 * m3_31423)); set(c2_31417, NM(290), Value(t57390), SITE(35757)); t57390; });
(void)({ const Value t57391 = c2_31417; invoke(t57391, NM(291), SITE(35758), nullptr, uint32_t(0)); });
(void)({ const Value t57392 = c2_31417; invoke(t57392, NM(119), SITE(35759), nullptr, uint32_t(0)); });
(void)({ const Value t57393 = c2_31417; ({ const Value t57394[] = {({ const Value t57395 = K2_31413; ({ const Value t57396[] = {Value(a2_31421), Value(z_31416)}; invoke(t57395, NM(592), SITE(35760), t57396, uint32_t(2)); }); }), f3518(a2_31421, (H7_31424 + 0.3), K2_31413, Q6_31414, z_31416)}; invoke(t57393, NM(326), SITE(35761), t57394, uint32_t(2)); }); });
(void)({ const Value t57397 = c2_31417; ({ const Value t57398[] = {({ const Value t57399 = K2_31413; ({ const Value t57400[] = {Value(b_31422), Value(z_31416)}; invoke(t57399, NM(592), SITE(35762), t57400, uint32_t(2)); }); }), f3518(b_31422, (H7_31424 + 0.3), K2_31413, Q6_31414, z_31416)}; invoke(t57397, NM(276), SITE(35763), t57398, uint32_t(2)); }); });
(void)({ const Value t57401 = f3519(listed({Value(214.0), Value(164.0), Value(62.0)}), K2_31413, U2_31415); set(c2_31417, NM(289), t57401, SITE(35764)); t57401; });
(void)({ const double t57402 = 1.0; set(c2_31417, NM(290), Value(t57402), SITE(35765)); t57402; });
(void)({ const Value t57403 = c2_31417; invoke(t57403, NM(291), SITE(35766), nullptr, uint32_t(0)); });
return undefined;
}
// farWall 118038
Value f3554(Value B14_31705, double T6_31706, Value kind3_31707, Value sd_31708) { Globals& G = *now_; 
Value q2_31710 = element(made(SHAPE(565), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_31707);
double n3_31711 = (equal(kind3_31707, TX(2295)) ? 3.0 : 9.0);
{ double j_31713 = 0.0;
for (; (j_31713 < n3_31711); (j_31713 = (j_31713 + 1.0))) {
{
double y_31714 = ({ double t58147 = (6.0 + (j_31713 * 13.0)); (t58147 + (5.0 * num(f3555(j_31713, sd_31708)))); }); double x_31715 = (((-T6_31706) / 2.0) + ((T6_31706 * 0.04) * num(f3555((j_31713 + 9.0), sd_31708)))); double W9_31716 = (T6_31706 * (0.5 + (0.5 * num(f3555((j_31713 + 20.0), sd_31708)))));
(void)({ const Value t58148 = B14_31705; ({ const Value t58149[] = {Value((x_31715 + ((T6_31706 - W9_31716) * num(f3555((j_31713 + 30.0), sd_31708))))), Value(y_31714), Value(W9_31716), Value(7.4), ({ const Value t58150 = q2_31710; ({ const Value t58151[] = {Value(function(w3556, "", 1, {}, 2))}; invoke(t58150, NM(16), SITE(36205), t58151, uint32_t(1)); }); }), Value(0.0)}; invoke(t58148, NM(476), SITE(36206), t58149, uint32_t(6)); }); });
(void)({ const Value t58152 = B14_31705; ({ const Value t58153[] = {Value(((x_31715 + ((T6_31706 - W9_31716) * num(f3555((j_31713 + 30.0), sd_31708)))) + 1.0)), Value((((x_31715 + ((T6_31706 - W9_31716) * num(f3555((j_31713 + 30.0), sd_31708)))) + W9_31716) - 1.0)), Value((y_31714 + 1.0)), Value((y_31714 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_31708, Value(j_31713)), Value((equal(kind3_31707, TX(2295)) ? 0.3 : 0.6)), ((Jmod(j_31713, 3.0) == 1.0) ? G.COOL2_3625 : G.WARM21_3624)}; invoke(t58152, NM(1730), SITE(36207), t58153, uint32_t(11)); }); });
if (!equal(kind3_31707, TX(1992))) {
(void)({ const Value t58154 = B14_31705; ({ const Value t58155[] = {Value((x_31715 + ((T6_31706 - W9_31716) * num(f3555((j_31713 + 30.0), sd_31708))))), Value((y_31714 - 0.6)), Value(W9_31716), Value(1.9), add(sd_31708, Value(j_31713)), Value(0.5)}; invoke(t58154, NM(97), SITE(36208), t58155, uint32_t(6)); }); });
}
}
} }
{ double i_31718 = 0.0;
for (; (i_31718 < 4.0); (i_31718 = (i_31718 + 1.0))) {
{
double x_31719 = (((-T6_31706) / 2.0) + (T6_31706 * num(f3555((50.0 + i_31718), sd_31708))));
(void)({ const Value t58157 = B14_31705; ({ const Value t58158[] = {listed({listed({Value(x_31719), Value(0.0)}), listed({Value(x_31719), Value(120.0)})}), ({ const Value t58159 = B14_31705; ({ const Value t58160[] = {(truthy(double(i32(i_31718) & i32(1.0))) ? G.COOL2_3625 : G.WARM21_3624), Value(0.8), Value(0.3)}; invoke(t58159, NM(220), SITE(36209), t58160, uint32_t(3)); }); }), Value(0.7)}; invoke(t58157, NM(49), SITE(36210), t58158, uint32_t(3)); }); });
}
} }
if (equal(kind3_31707, TX(1992))) {
{ double i_31720 = 0.0;
for (; (i_31720 < 4.0); (i_31720 = (i_31720 + 1.0))) {
(void)({ const Value t58162 = B14_31705; ({ const Value t58163[] = {listed({listed({Value(((-T6_31706) / 2.0)), Value((20.0 + (i_31720 * 26.0)))}), listed({Value((T6_31706 / 2.0)), Value((20.0 + (i_31720 * 26.0)))})}), ({ Value t58164 = G.METAL2_3632; element(t58164, Jmod(i_31720, 3.0)); }), Value(3.0)}; invoke(t58162, NM(49), SITE(36211), t58163, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 118102
Value w3566(const Call& c) { (void)c;   const double X_31771 = num(c.fn->held_()[0]);  Value h4_31772 = c[0]; 
return Value(((X_31771 > (num(get(h4_31772, NM(60), SITE(36307))) - 1.0)) && less(Value(X_31771), add(get(h4_31772, NM(129), SITE(36308)), Value(1.0)), 0)));
}
// function 118342
Value w3589(const Call& c) { (void)c;   const double X_31938 = num(c.fn->held_()[0]);  Value q2_31947 = c[0]; 
return Value(((equal(get(q2_31947, NM(83), SITE(36580)), TX(54)) && (std::fabs((X_31938 - num(get(q2_31947, NM(103), SITE(36581))))) < 200.0)) || (equal(get(q2_31947, NM(83), SITE(36582)), TX(55)) && (std::fabs((X_31938 - num(get(q2_31947, NM(103), SITE(36583))))) < 120.0))));
}
// span 118387
Value w3600(const Call& c) { (void)c;   const Value a2_31969 = c.fn->held_()[0]; const Value b_31970 = c.fn->held_()[1];  Value z_31977 = c[0]; Value pad3_31978 = c[1]; 
return listed({Value((num(a2_31969) - num(pad3_31978))), add(b_31970, pad3_31978)});
}
// function 119554
Value w3677(const Call& c) { (void)c;     Value v_32618 = c[0]; 
return Value((num(v_32618) * 0.8));
}
// r4 120624
Value f3705(double q2_32864, Value sd_32779, Value n3_32752, Box* e_32856, Box* i_32855) { Globals& G = *now_; 
return ({ const Value t60579[] = {sd_32779, add(({ double t60580 = (3030.0 + (num(n3_32752) * 4.0)); add(Value(t60580), e_32856->v); }), Value((q2_32864 * 50.0))), i_32855->v}; call(G.hash_268, undefined, t60579, uint32_t(3)); });
}
// Hs 120775
double f3719(double u_32962, Value R6_32950, Value h4_32956) { 
return (((num(R6_32950) * num(h4_32956)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_32962 * u_32962)))));
}
// function 122379
Value w3762(const Call& c) { (void)c;     Value q2_33282 = c[0]; 
return ({ const Value t61447 = get(q2_33282, NM(1671), SITE(38282)); truthy(t61447) ? t61447 : Value(0.0); });
}
// function 122804
Value w3798(const Call& c) { (void)c;   const Value key7_33517 = c.fn->held_()[0];  Value q2_33574 = c[0]; 
return ({ const Value t61957 = element(q2_33574, key7_33517); truthy(t61957) ? t61957 : Value(0.0); });
}
// strip6 123441
Value f3871(Value za_34065, Value ha_34066, Value zb_34067, Value hb_34068, Value col_34069, Value c2_34019, Value l_34047, Value PX_34024, Value PY_34025, Value world_34023) { 
(void)({ const Value t63333 = c2_34019; invoke(t63333, NM(119), SITE(39207), nullptr, uint32_t(0)); });
(void)({ const Value t63334 = l_34047; ({ const Value t63335[] = {Value(function(w3872, "", 2, {c2_34019, PX_34024, za_34065, ha_34066, PY_34025, world_34023}, 2))}; invoke(t63334, NM(21), SITE(39208), t63335, uint32_t(1)); }); });
{ double i_34072 = (num(lengthOf(l_34047, SITE(39209))) - 1.0);
for (; (i_34072 >= 0.0); (i_34072 = (i_34072 - 1.0))) {
(void)({ const Value t63337 = c2_34019; ({ const Value t63338[] = {({ const Value t63339[] = {element(l_34047, i_34072), ({ const Value t63340[] = {element(l_34047, i_34072)}; call(zb_34067, undefined, t63340, uint32_t(1)); })}; call(PX_34024, undefined, t63339, uint32_t(2)); }), ({ Value t63343 = element(l_34047, i_34072); Value t63344 = ({ const Value t63341[] = {element(l_34047, i_34072)}; call(zb_34067, undefined, t63341, uint32_t(1)); }); f3868(t63343, t63344, ({ const Value t63342[] = {element(l_34047, i_34072)}; call(hb_34068, undefined, t63342, uint32_t(1)); }), PY_34025, world_34023); })}; invoke(t63337, NM(276), SITE(39210), t63338, uint32_t(2)); }); });
} }
(void)({ const Value t63345 = c2_34019; invoke(t63345, NM(277), SITE(39211), nullptr, uint32_t(0)); });
(void)({ const Value t63346 = col_34069; set(c2_34019, NM(27), t63346, SITE(39212)); t63346; });
(void)({ const Value t63347 = c2_34019; invoke(t63347, NM(204), SITE(39213), nullptr, uint32_t(0)); });
return undefined;
}
// bed2 123708
Value f3892(Value K2_34234, Value o_34235) { Globals& G = *now_; 
const Value t63730 = K2_34234; needObject(t63730); Value c2_34236 = get(t63730, NM(186), SITE(39394)); Value L5_34237 = get(t63730, NM(207), SITE(39395)); Value css12_34238 = get(t63730, NM(555), SITE(39396)); Value PX_34239 = get(t63730, NM(592), SITE(39397)); Value PY_34240 = get(t63730, NM(593), SITE(39398)); Value world_34241 = get(t63730, NM(500), SITE(39399)); const Value t63731 = o_34235; needObject(t63731); Value X0_34242 = get(t63731, NM(498), SITE(39400)); Value M7_34243 = get(t63731, NM(1416), SITE(39401)); Value dX_34244 = get(t63731, NM(1414), SITE(39402)); Value a2_34245 = X0_34242; Value b_34246 = add(X0_34242, Value((num(M7_34243) * num(dX_34244)))); Value d_34247 = ({ const Value t63732[] = {K2_34234}; call(G.dayOf2_3892, undefined, t63732, uint32_t(1)); }); double pink_34248 = ({ Value t63735 = ({ const Value t63733[] = {d_34247, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t63733, uint32_t(3)); }); (num(t63735) * (1.0 - num(({ const Value t63734[] = {d_34247, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t63734, uint32_t(3)); })))); }); Value leaf4_34249 = ({ const Value t63736 = K2_34234; ({ const Value t63737[] = {({ const Value t63738 = K2_34234; ({ const Value t63739[] = {({ const Value t63740 = L5_34237; ({ const Value t63741[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t63740, NM(193), SITE(39403), t63741, uint32_t(1)); }); }), Value(0.9)}; invoke(t63738, NM(584), SITE(39404), t63739, uint32_t(2)); }); }), get(L5_34237, NM(104), SITE(39405)), Value(0.1)}; invoke(t63736, NM(556), SITE(39406), t63737, uint32_t(3)); }); }); Value stone3_34250 = ({ const Value t63742 = K2_34234; ({ const Value t63743[] = {({ const Value t63744 = K2_34234; ({ const Value t63745[] = {({ const Value t63746 = L5_34237; ({ const Value t63747[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t63746, NM(193), SITE(39407), t63747, uint32_t(1)); }); }), Value(0.5)}; invoke(t63744, NM(584), SITE(39408), t63745, uint32_t(2)); }); }), get(L5_34237, NM(104), SITE(39409)), Value(0.14)}; invoke(t63742, NM(556), SITE(39410), t63743, uint32_t(3)); }); }); double al_34251 = (1.0 - num(({ const Value t63748[] = {get(K2_34234, NM(645), SITE(39411)), Value(1.2), Value(2.6)}; call(G.ease_267, undefined, t63748, uint32_t(3)); })));

{ double i_34256 = (std::floor((num(a2_34245) / num(get(G.TUB2_3995, NM(359), SITE(39412))))) - 1.0);
for (; less(Value(({ double t63750 = i_34256; (t63750 * num(get(G.TUB2_3995, NM(359), SITE(39413)))); })), b_34246, 0); (i_34256 = (i_34256 + 1.0))) {
{
double p_34257 = ({ double t63753 = ({ double t63752 = i_34256; (t63752 + (0.5 * num(({ const Value t63751[] = {get(world_34241, NM(492), SITE(39414)), Value(4745.0), Value(i_34256)}; call(G.hash_268, undefined, t63751, uint32_t(3)); })))); }); (t63753 * num(get(G.TUB2_3995, NM(359), SITE(39415)))); }); Value q2_34258 = add(Value(p_34257), get(G.TUB2_3995, NM(282), SITE(39416)));
if (((less(q2_34258, Value((num(a2_34245) - 6.0)), 0) || (Jmod(p_34257, 70.0) > 52.0)) || !truthy(f3893(p_34257, q2_34258, K2_34234)))) {
continue;
}
const Value t63754 = G.TUB2_3995; needObject(t63754); Value z0_34262 = get(t63754, NM(494), SITE(39417)); Value z1_34263 = get(t63754, NM(609), SITE(39418)); Value h4_34264 = get(t63754, NM(140), SITE(39419));
if (({ Value t63755 = element(f3896(Value(p_34257), z0_34262, h4_34264, PX_34239, PY_34240, world_34241), 1.0); less(t63755, get(K2_34234, NM(591), SITE(39420)), 1); })) {
continue;
}
(void)({ Value t63757 = listed({f3896(Value(p_34257), z0_34262, h4_34264, PX_34239, PY_34240, world_34241), f3896(q2_34258, z0_34262, h4_34264, PX_34239, PY_34240, world_34241), f3896(q2_34258, z1_34263, h4_34264, PX_34239, PY_34240, world_34241), f3896(Value(p_34257), z1_34263, h4_34264, PX_34239, PY_34240, world_34241)}); f3897(t63757, ({ const Value t63756[] = {stone3_34250}; call(css12_34238, undefined, t63756, uint32_t(1)); }), c2_34236); });
(void)({ Value t63761 = listed({f3896(Value(p_34257), z1_34263, h4_34264, PX_34239, PY_34240, world_34241), f3896(q2_34258, z1_34263, h4_34264, PX_34239, PY_34240, world_34241), f3896(q2_34258, z1_34263, Value(0.0), PX_34239, PY_34240, world_34241), f3896(Value(p_34257), z1_34263, Value(0.0), PX_34239, PY_34240, world_34241)}); f3897(t63761, ({ const Value t63758[] = {({ const Value t63759 = K2_34234; ({ const Value t63760[] = {stone3_34250, G.BLACK21_3887, Value(0.2)}; invoke(t63759, NM(556), SITE(39421), t63760, uint32_t(3)); }); })}; call(css12_34238, undefined, t63758, uint32_t(1)); }), c2_34236); });
(void)({ Value t63767 = listed({f3896(Value((p_34257 + 0.3)), Value((num(z0_34262) - 0.3)), h4_34264, PX_34239, PY_34240, world_34241), ({ double t63762 = (num(q2_34258) - 0.3); f3896(Value(t63762), Value((num(z0_34262) - 0.3)), h4_34264, PX_34239, PY_34240, world_34241); }), ({ double t63763 = (num(q2_34258) - 0.3); f3896(Value(t63763), add(z1_34263, Value(0.3)), h4_34264, PX_34239, PY_34240, world_34241); }), f3896(Value((p_34257 + 0.3)), add(z1_34263, Value(0.3)), h4_34264, PX_34239, PY_34240, world_34241)}); f3897(t63767, ({ const Value t63764[] = {({ const Value t63765 = K2_34234; ({ const Value t63766[] = {leaf4_34249, G.BLACK21_3887, Value(0.22)}; invoke(t63765, NM(556), SITE(39422), t63766, uint32_t(3)); }); })}; call(css12_34238, undefined, t63764, uint32_t(1)); }), c2_34236); });
for (Walk t63768(listed({Value(22.0), Value(21.0), Value(20.2)})); t63768.next();) { Value zz_34273 = t63768.now();
{
double m3_34274 = ({ Value t63769 = get(K2_34234, NM(116), SITE(39423)); (num(t63769) / num(add(zz_34273, get(K2_34234, NM(587), SITE(39424))))); });
for (Walk t63770(listed({Value(0.0), Value(1.0)})); t63770.next();) { Value two11_34275 = t63770.now();
{
(void)({ const Value t63771 = c2_34236; invoke(t63771, NM(119), SITE(39425), nullptr, uint32_t(0)); });
{ double e_34276 = 0.0;
for (; (e_34276 < 9.0); (e_34276 = (e_34276 + 1.0))) {
{
Value r4_34277 = ({ const Value t63773[] = {get(world_34241, NM(492), SITE(39426)), Value(double(i32((4780.0 + (num(zz_34273) * 5.0))) | i32(0.0))), Value(({ double t63774 = (i_34256 * 9.0); (t63774 + e_34276); }))}; call(G.hash_268, undefined, t63773, uint32_t(3)); });
if (!equal(Value(double(less(r4_34277, Value(0.5), 0))), two11_34275)) {
continue;
}
double X_34278 = ((p_34257 + 0.8) + (({ double t63775 = e_34276; (t63775 * (num(get(G.TUB2_3995, NM(282), SITE(39427))) - 1.6)); }) / 8.0)); const Value t63776 = listOf(f3896(Value(X_34278), zz_34273, Value((num(h4_34264) - 0.05)), PX_34239, PY_34240, world_34241)); Value x_34279 = element(t63776, 0.0); Value y_34280 = element(t63776, 1.0); double w_34281 = ((0.62 + (0.1 * num(r4_34277))) * m3_34274); double H7_34282 = ((0.5 + (0.14 * num(r4_34277))) * m3_34274);
(void)({ const Value t63777 = c2_34236; ({ const Value t63778[] = {Value((num(x_34279) - w_34281)), y_34280}; invoke(t63777, NM(326), SITE(39428), t63778, uint32_t(2)); }); });
(void)({ const Value t63779 = c2_34236; ({ const Value t63780[] = {Value((num(x_34279) - (w_34281 * 1.02))), Value((num(y_34280) - (H7_34282 * 0.9))), Value((num(x_34279) - (w_34281 * 0.5))), Value((num(y_34280) - (H7_34282 * 1.05))), add(x_34279, Value((w_34281 * 0.1))), Value((num(y_34280) - H7_34282))}; invoke(t63779, NM(338), SITE(39429), t63780, uint32_t(6)); }); });
(void)({ const Value t63781 = c2_34236; ({ const Value t63782[] = {add(x_34279, Value((w_34281 * 0.7))), Value((num(y_34280) - (H7_34282 * 0.98))), add(x_34279, Value((w_34281 * 1.04))), Value((num(y_34280) - (H7_34282 * 0.6))), add(x_34279, Value(w_34281)), y_34280}; invoke(t63781, NM(338), SITE(39430), t63782, uint32_t(6)); }); });
(void)({ const Value t63783 = c2_34236; invoke(t63783, NM(277), SITE(39431), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t63787 = ({ const Value t63784[] = {(truthy(two11_34275) ? ({ const Value t63785 = K2_34234; ({ const Value t63786[] = {leaf4_34249, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L5_34237, NM(576), SITE(39432)))))}; invoke(t63785, NM(556), SITE(39433), t63786, uint32_t(3)); }); }) : leaf4_34249), Value(((al_34251 < 0.02) ? 0.8 : (0.8 + (0.2 * al_34251))))}; call(css12_34238, undefined, t63784, uint32_t(2)); }); set(c2_34236, NM(27), t63787, SITE(39434)); t63787; });
(void)({ const Value t63788 = c2_34236; invoke(t63788, NM(204), SITE(39435), nullptr, uint32_t(0)); });
}
}
if ((pink_34248 > 0.05)) {
{
(void)({ const Value t63789 = c2_34236; invoke(t63789, NM(119), SITE(39436), nullptr, uint32_t(0)); });
{ double e_34283 = 0.0;
for (; (e_34283 < 26.0); (e_34283 = (e_34283 + 1.0))) {
{
if (less(({ const Value t63791[] = {get(world_34241, NM(492), SITE(39437)), Value((4750.0 + e_34283)), Value(i_34256)}; call(G.hash_268, undefined, t63791, uint32_t(3)); }), Value((0.8 * pink_34248)), 1)) {
continue;
}
const Value t63797 = listOf(({ double t63796 = ((p_34257 + 0.5) + ({ double t63794 = (num(get(G.TUB2_3995, NM(282), SITE(39438))) - 1.0); (t63794 * num(({ const Value t63792[] = {get(world_34241, NM(492), SITE(39439)), Value((4760.0 + e_34283)), Value(double(i32(({ double t63793 = i_34256; (t63793 + (num(zz_34273) * 7.0)); })) | i32(0.0)))}; call(G.hash_268, undefined, t63792, uint32_t(3)); }))); })); f3896(Value(t63796), zz_34273, add(h4_34264, Value((0.4 * num(({ const Value t63795[] = {get(world_34241, NM(492), SITE(39440)), Value((4770.0 + e_34283)), Value(i_34256)}; call(G.hash_268, undefined, t63795, uint32_t(3)); }))))), PX_34239, PY_34240, world_34241); })); Value x_34284 = element(t63797, 0.0); Value y_34285 = element(t63797, 1.0); double R6_34286 = Jmax(1.1, (0.07 * m3_34274));
(void)({ const Value t63798 = c2_34236; ({ const Value t63799[] = {Value(({ double t63800 = (num(x_34284) - R6_34286); (t63800 - ((num(get(K2_34234, NM(645), SITE(39441))) * m3_34274) * 0.3)); })), Value((num(y_34285) - R6_34286)), Value(((2.0 * R6_34286) + ((num(get(K2_34234, NM(645), SITE(39442))) * m3_34274) * 0.6))), Value((2.0 * R6_34286))}; invoke(t63798, NM(120), SITE(39443), t63799, uint32_t(4)); }); });
}
} }
(void)({ const Value t63806 = ({ const Value t63801[] = {({ const Value t63802 = K2_34234; ({ const Value t63803[] = {({ const Value t63804 = L5_34237; ({ const Value t63805[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t63804, NM(193), SITE(39444), t63805, uint32_t(1)); }); }), get(L5_34237, NM(104), SITE(39445)), Value(0.1)}; invoke(t63802, NM(556), SITE(39446), t63803, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K2_34234, NM(645), SITE(39447))))))}; call(css12_34238, undefined, t63801, uint32_t(2)); }); set(c2_34236, NM(27), t63806, SITE(39448)); t63806; });
(void)({ const Value t63807 = c2_34236; invoke(t63807, NM(204), SITE(39449), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// landmark2 123824
Value f3912(Value K2_34344) { Globals& G = *now_; 
Value q2_34345 = ({ const Value t63964[] = {K2_34344, get(K2_34344, NM(103), SITE(39558))}; call(G.lookAt2_3961, undefined, t63964, uint32_t(2)); });
if ((((!truthy(q2_34345) || !equal(get(q2_34345, NM(256), SITE(39559)), TX(773))) || (std::fabs(({ Value t63965 = get(q2_34345, NM(58), SITE(39560)); (num(t63965) - num(get(K2_34344, NM(103), SITE(39561)))); })) > 70.0)) || !truthy(G.hall2_3998))) {
return undefined;
}
(void)({ const Value t63966[] = {K2_34344, get(q2_34345, NM(58), SITE(39562))}; call(G.hall2_3998, undefined, t63966, uint32_t(2)); });
return undefined;
}
// over18 127311
Value f4018(Value K2_35260, Value n3_35261, Value z_35262, Value i0_35263, Value N8_35264, Value x02_35265, Value dx_35266, Value SP_35267, Value Y_35268) { Globals& G = *now_; 
Value A3_35269 = ({ Value t66575 = get(K2_35260, NM(646), SITE(40870)); element(t66575, get(K2_35260, NM(647), SITE(40871))); }); Value B14_35270 = ({ Value t66576 = get(K2_35260, NM(646), SITE(40872)); element(t66576, get(K2_35260, NM(649), SITE(40873))); });
(void)({ const Value t66577[] = {Value(function(w4020, "", 0, {z_35262, K2_35260, n3_35261, i0_35263, N8_35264, x02_35265, dx_35266, SP_35267, Y_35268, A3_35269, B14_35270}, 2))}; call(G.plain2_1087, undefined, t66577, uint32_t(1)); });
(void)f3913(K2_35260, n3_35261, z_35262, i0_35263, N8_35264, x02_35265, dx_35266, SP_35267, Y_35268);
if (truthy(({ const Value t66578 = f4019(TX(2188), A3_35269, B14_35270); !truthy(t66578) ? t66578 : Value(((equal(z_35262, Value(3600.0)) || equal(z_35262, Value(1800.0))) || equal(z_35262, Value(480.0)))); }))) {
(void)f3784(K2_35260, n3_35261, z_35262, i0_35263, N8_35264, x02_35265, dx_35266, SP_35267, Y_35268);
}
return undefined;
}
Value w4018(const Call& c) { (void)c;  return Value(f4018(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 129249
Value w4063(const Call& c) { (void)c;     Value R7_35636 = c[0]; 
return get(R7_35636, NM(479), SITE(41137));
}
// corner5 129481
Value f4099(Value t_35887, Value k_35888, Value L5_35828, Value m3_35883) { 
bool out__35889 = (equal(k_35888, TX(275)) || equal(k_35888, TX(2563))); Value c2_35890 = (equal(element(k_35888, 0.0), TX(2562)) ? get(t_35887, NM(522), SITE(41322)) : get(t_35887, NM(1791), SITE(41323)));
(void)({ const Value t67396 = L5_35828; ({ const Value t67397[] = {element(t_35887, k_35888), c2_35890, Value(0.0), Value(({ double t67398 = Jmod(num(get(t_35887, NM(477), SITE(41324))), 4000.0); (t67398 + (equal(k_35888, TX(275)) ? (-9.0) : (equal(k_35888, TX(2562)) ? (-4.0) : (equal(k_35888, TX(246)) ? 4.0 : 9.0)))); })), get(t_35887, NM(493), SITE(41325)), m3_35883, Value((out__35889 ? 0.06 : 1.0))}; invoke(t67396, NM(716), SITE(41326), t67397, uint32_t(7)); }); });
return undefined;
}
// function 129866
Value w4185(const Call& c) { (void)c;   const Value o_36221 = c.fn->held_()[0];   
return get(o_36221, NM(724), SITE(42028));
}
// function 130252
Value w4248(const Call& c) { (void)c;   const double X_36829 = num(c.fn->held_()[0]);  Value q2_36848 = c[0]; 
return Value((less(Value(X_36829), get(q2_36848, NM(103), SITE(42650)), 1) && less(Value(X_36829), get(q2_36848, NM(101), SITE(42651)), 0)));
}
// r4 130410
Value f4268(Value e_37039, Value sd_37019, Value P15_37009, Box* i_37023) { Globals& G = *now_; 
return ({ const Value t69411[] = {sd_37019, add(Value(1850.0), e_37039), ({ double t69412 = (num(get(P15_37009, NM(495), SITE(42842))) * 64.0); add(Value(t69412), i_37023->v); })}; call(G.hash_268, undefined, t69411, uint32_t(3)); });
}
Value w4268(const Call& c) { (void)c; const Value sd_37019 = c.fn->held_()[0]; const Value P15_37009 = c.fn->held_()[1]; Box* i_37023 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4268(c[0], sd_37019, P15_37009, i_37023)); }
// block5 130439
Value f4272(Value sc_37055, Value L5_37056, Value out10_37057, Value P15_37058, Value s2_37059, double end2_37060, Value side8_37061, Value c2_37062, Value F6_37063, Value cut3_37064, Value free4_37065, Value keep4_37066) { Globals& G = *now_; 
if (truthy(cut3_37064)) {
return undefined;
}
double H7_37067 = ({ Value t69424 = get(get(P15_37058, NM(1195), SITE(42844)), NM(227), SITE(42845)); (num(t69424) * num(get(F6_37063, NM(145), SITE(42846)))); }); Value T6_37068 = listed({get(get(P15_37058, NM(1195), SITE(42847)), NM(123), SITE(42848)), Value(20.0), Value(46.0), Value(86.0), get(get(P15_37058, NM(1195), SITE(42849)), NM(428), SITE(42850))}); double G22_37069 = 8.0;
Value last4_37070 = null;
{ Box* X_37071 = box(s2_37059);
for (bool t69425 = false;; t69425 = true) { if (t69425) { X_37071 = box(X_37071->v); (void)(X_37071->v = Value(Jmin(end2_37060, num(add(X_37071->v, Value(G22_37069))))));
 } 
{
Value l_37072 = (truthy(({ const Value t69430 = ({ const Value t69428[] = {X_37071->v, Value(6.0)}; call(free4_37065, undefined, t69428, uint32_t(2)); }); !truthy(t69430) ? t69430 : Value(!truthy(({ const Value t69429[] = {keep4_37066, X_37071->v, add(element(T6_37068, 0.0), Value(2.0)), side8_37061}; call(G.held3_4242, undefined, t69429, uint32_t(4)); }))); })) ? ({ const Value t69426 = T6_37068; ({ const Value t69427[] = {Value(function(w4273, "", 1, {sc_37055, out10_37057, Value(reinterpret_cast<uint64_t>(X_37071), 0), side8_37061}, 2))}; invoke(t69426, NM(16), SITE(42851), t69427, uint32_t(1)); }); }) : null); Value h4_37074 = ({ const Value t69431 = T6_37068; ({ const Value t69432[] = {Value(function(w4275, "", 2, {Value(H7_37067), sc_37055, Value(reinterpret_cast<uint64_t>(X_37071), 0)}, 2))}; invoke(t69431, NM(16), SITE(42852), t69432, uint32_t(1)); }); });
double n3_37075 = (truthy(l_37072) ? 1.0 : 0.0);
while (truthy(({ const Value t69436 = ({ const Value t69434 = l_37072; !truthy(t69434) ? t69434 : Value(({ double t69433 = n3_37075; less(Value(t69433), lengthOf(T6_37068, SITE(42853)), 0); })); }); !truthy(t69436) ? t69436 : ({ const Value t69435[] = {sc_37055, element(l_37072, (n3_37075 - 1.0)), element(l_37072, n3_37075), X_37071->v, side8_37061}; call(G.good_4253, undefined, t69435, uint32_t(5)); }); }))) {
(n3_37075 = (n3_37075 + 1.0));
}
Value now4_37076 = ((n3_37075 > 1.0) ? made(SHAPE(667), {l_37072, h4_37074, Value(n3_37075), X_37071->v}) : null);
Value low9_37078 = ({ const Value t69437[] = {c2_37062, Value(0.6)}; call(G.mul_4250, undefined, t69437, uint32_t(2)); });

if (truthy(({ const Value t69438 = now4_37076; !truthy(t69438) ? t69438 : last4_37070; }))) {
{
double m3_37095 = ({ Value t69439 = get(now4_37076, NM(126), SITE(42854)); Jmin(num(t69439), num(get(last4_37070, NM(126), SITE(42855)))); });
(void)({ Value t69440 = element(get(last4_37070, NM(117), SITE(42856)), 0.0); Value t69441 = element(get(last4_37070, NM(140), SITE(42857)), 0.0); Value t69442 = element(get(now4_37076, NM(117), SITE(42858)), 0.0); Value t69443 = element(get(now4_37076, NM(140), SITE(42859)), 0.0); f4277(t69440, t69441, t69442, t69443, listed({get(last4_37070, NM(477), SITE(42860)), X_37071->v}), 1.0, L5_37056, low9_37078, c2_37062); });
{ double j_37096 = 1.0;
for (; (j_37096 < m3_37095); (j_37096 = (j_37096 + 1.0))) {
(void)({ const Value t69445 = L5_37056; ({ const Value t69446[] = {({ const Value t69448 = ({ Value t69447 = get(last4_37070, NM(117), SITE(42861)); element(t69447, (j_37096 - 1.0)); }); ({ const Value t69449[] = {Value(0.0), ({ Value t69450 = get(last4_37070, NM(140), SITE(42862)); element(t69450, (j_37096 - 1.0)); })}; invoke(t69448, NM(81), SITE(42863), t69449, uint32_t(2)); }); }), ({ const Value t69452 = ({ Value t69451 = get(now4_37076, NM(117), SITE(42864)); element(t69451, (j_37096 - 1.0)); }); ({ const Value t69453[] = {Value(0.0), ({ Value t69454 = get(now4_37076, NM(140), SITE(42865)); element(t69454, (j_37096 - 1.0)); })}; invoke(t69452, NM(81), SITE(42866), t69453, uint32_t(2)); }); }), ({ const Value t69456 = ({ Value t69455 = get(now4_37076, NM(117), SITE(42867)); element(t69455, j_37096); }); ({ const Value t69457[] = {Value(0.0), ({ Value t69458 = get(now4_37076, NM(140), SITE(42868)); element(t69458, j_37096); })}; invoke(t69456, NM(81), SITE(42869), t69457, uint32_t(2)); }); }), ({ const Value t69460 = ({ Value t69459 = get(last4_37070, NM(117), SITE(42870)); element(t69459, j_37096); }); ({ const Value t69461[] = {Value(0.0), ({ Value t69462 = get(last4_37070, NM(140), SITE(42871)); element(t69462, j_37096); })}; invoke(t69460, NM(81), SITE(42872), t69461, uint32_t(2)); }); }), c2_37062, Value(4.0), ({ Value t69463 = get(last4_37070, NM(477), SITE(42873)); f4276(t69463, element(T6_37068, (j_37096 - 1.0))); }), ({ Value t69464 = X_37071->v; f4276(t69464, element(T6_37068, (j_37096 - 1.0))); }), ({ Value t69465 = X_37071->v; f4276(t69465, element(T6_37068, j_37096)); }), ({ Value t69466 = get(last4_37070, NM(477), SITE(42874)); f4276(t69466, element(T6_37068, j_37096)); })}; invoke(t69445, NM(1749), SITE(42875), t69446, uint32_t(10)); }); });
} }
if ((less(X_37071->v, Value(end2_37060), 3) && (end2_37060 >= (num(get(P15_37058, NM(61), SITE(42876))) - 0.01)))) {
(void)f4278(now4_37076, T6_37068, L5_37056, low9_37078, c2_37062);
}
}
} else {
if (truthy(({ const Value t69468 = now4_37076; !truthy(t69468) ? t69468 : Value(({ Value t69467 = X_37071->v; less(t69467, add(get(P15_37058, NM(117), SITE(42877)), Value(0.01)), 2); })); }))) {
(void)f4278(now4_37076, T6_37068, L5_37056, low9_37078, c2_37062);
} else {
if (truthy(({ const Value t69470 = ({ const Value t69469 = now4_37076; !truthy(t69469) ? t69469 : Value(!truthy(last4_37070)); }); !truthy(t69470) ? t69470 : Value(less(X_37071->v, s2_37059, 1)); }))) {
(void)f4278(now4_37076, T6_37068, L5_37056, low9_37078, c2_37062);
} else {
if (truthy(({ const bool t69471 = !truthy(now4_37076); !t69471 ? Value(t69471) : last4_37070; }))) {
(void)f4278(last4_37070, T6_37068, L5_37056, low9_37078, c2_37062);
}
}
}
}
(void)(last4_37070 = now4_37076);
if (less(X_37071->v, Value(end2_37060), 3)) {
break;
}
}
} }
return undefined;
}
// fruit2 130478
Value w4282(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37124 = c[0]; Value out10_37125 = c[1]; Value S03_37126 = c[2]; Value S110_37127 = c[3]; Value all6_37128 = c[4]; const Value t69522 = c[5]; needObject(t69522); Value tun_37129 = get(t69522, NM(1793), SITE(42902)); Value bri_37130 = get(t69522, NM(1810), SITE(42903)); Value town2_37131 = get(t69522, NM(487), SITE(42904)); Value stops2_37132 = get(t69522, NM(1811), SITE(42905)); 
Value w_37133 = get(sc_37124, NM(4), SITE(42906)); Value sd_37134 = get(w_37133, NM(492), SITE(42907)); Value look7_37135 = ({ Value t69524 = (less(get(sc_37124, NM(613), SITE(42908)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69524, ({ const Value t69523 = get(get(sc_37124, NM(268), SITE(42909)), NM(1460), SITE(42910)); truthy(t69523) ? t69523 : TX(2); })); }); Value keep4_37136 = f4222(sc_37124, S03_37126, S110_37127);
for (Walk t69525(listed({Value((-1.0)), Value(1.0)})); t69525.next();) { Value side8_37137 = t69525.now();
{ Value s2_37138 = S03_37126;
for (; less(s2_37138, S110_37127, 0); ) {
{
Value P15_37139 = f2057(w_37133, s2_37138, side8_37137);
if (!truthy(P15_37139)) {
{
(void)(s2_37138 = add(s2_37138, Value(4.0)));
continue;
}
}
double end2_37140 = Jmin(num(S110_37127), num(get(P15_37139, NM(61), SITE(42911)))); bool cane2_37141 = (equal(get(P15_37139, NM(83), SITE(42912)), TX(2561)) && !truthy(({ const Value t69527[] = {P15_37139, get(sc_37124, NM(614), SITE(42913))}; call(G.cutNow_2507, undefined, t69527, uint32_t(2)); })));
bool orange_37142 = equal(get(P15_37139, NM(83), SITE(42914)), TX(1948));
if ((equal(get(P15_37139, NM(83), SITE(42915)), TX(1947)) || equal(get(P15_37139, NM(83), SITE(42916)), TX(1945)))) {
(void)({ Value t69528 = s2_37138; f4267(sc_37124, out10_37125, P15_37139, t69528, end2_37140, side8_37137, all6_37128, look7_37135, keep4_37136, Value(function(w4283, "", 2, {tun_37129, bri_37130, town2_37131, stops2_37132}, 2))); });
}
if (((!equal(get(P15_37139, NM(83), SITE(42917)), TX(1946)) && !orange_37142) && !cane2_37141)) {
{
(void)(s2_37138 = add(get(P15_37139, NM(61), SITE(42918)), Value(0.1)));
continue;
}
}
Value G22_37143 = (cane2_37141 ? Value(2.4) : get(get(P15_37139, NM(1195), SITE(42919)), NM(1494), SITE(42920))); Value D11_37144 = (cane2_37141 ? listed({Value((num(get(get(P15_37139, NM(1195), SITE(42921)), NM(123), SITE(42922))) - 0.2))}) : ({ const Value t69531 = ({ const Value t69529 = row({0.0, 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.5, 9.2, 11.2, 13.5, 16.2, 19.4}); ({ const Value t69530[] = {Value(function(w4288, "", 1, {P15_37139}, 2))}; invoke(t69529, NM(16), SITE(42923), t69530, uint32_t(1)); }); }); ({ const Value t69532[] = {Value(function(w4289, "", 1, {P15_37139}, 2))}; invoke(t69531, NM(70), SITE(42924), t69532, uint32_t(1)); }); })); Value F6_37145 = ({ Value t69533 = get(P15_37139, NM(83), SITE(42925)); f2061(t69533, get(sc_37124, NM(614), SITE(42926))); });
{ Box* i_37154 = box(Value(std::ceil((({ Value t69535 = s2_37138; (num(t69535) - num(get(P15_37139, NM(117), SITE(42927)))); }) / num(G22_37143)))));
for (bool t69534 = false;; t69534 = true) { if (t69534) { i_37154 = box(i_37154->v); (i_37154->v = Value((num(i_37154->v) + 1.0)));
 } if (!less(({ Value t69536 = get(P15_37139, NM(117), SITE(42928)); add(t69536, Value((num(i_37154->v) * num(G22_37143)))); }), Value(end2_37140), 0)) break;
{ Box* j_37155 = box(Value(0.0));
for (bool t69537 = false;; t69537 = true) { if (t69537) { j_37155 = box(j_37155->v); (j_37155->v = Value((num(j_37155->v) + 1.0)));
 } if (!({ Value t69538 = j_37155->v; less(t69538, lengthOf(D11_37144, SITE(42929)), 0); })) break;
{
Value X_37157 = ({ Value t69539 = get(P15_37139, NM(117), SITE(42930)); add(t69539, Value((num(i_37154->v) * num(G22_37143)))); }); Value d_37158 = ({ Value t69540 = element(D11_37144, j_37155->v); add(t69540, Value((0.5 * (num(f4290(Value(0.0), sd_37134, P15_37139, i_37154, j_37155)) - 0.5)))); });
if (less(({ const Value t69541 = get(out10_37125, NM(1806), SITE(42931)); truthy(t69541) ? t69541 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
if (truthy(({ const Value t69556 = ({ const Value t69553 = ({ const Value t69549 = ({ const Value t69546 = ({ const bool t69543 = (!cane2_37141 && less(f4290(Value(1.0), sd_37134, P15_37139, i_37154, j_37155), Value(0.96), 1)); t69543 ? Value(t69543) : ({ const Value t69542[] = {keep4_37136, X_37157, d_37158, side8_37137}; call(G.held3_4242, undefined, t69542, uint32_t(4)); }); }); truthy(t69546) ? t69546 : ({ const Value t69544 = tun_37129; ({ const Value t69545[] = {Value(function(w4291, "", 1, {X_37157}, 2))}; invoke(t69544, NM(73), SITE(42932), t69545, uint32_t(1)); }); }); }); truthy(t69549) ? t69549 : ({ const Value t69547 = bri_37130; ({ const Value t69548[] = {Value(function(w4292, "", 1, {X_37157}, 2))}; invoke(t69547, NM(73), SITE(42933), t69548, uint32_t(1)); }); }); }); truthy(t69553) ? t69553 : ({ const bool t69552 = less(side8_37137, Value(0.0), 1); !t69552 ? Value(t69552) : ({ const Value t69550 = stops2_37132; ({ const Value t69551[] = {Value(function(w4293, "", 1, {X_37157}, 2))}; invoke(t69550, NM(73), SITE(42934), t69551, uint32_t(1)); }); }); }); }); truthy(t69556) ? t69556 : ({ const Value t69554 = town2_37131; ({ const Value t69555[] = {Value(function(w4294, "", 1, {X_37157}, 2))}; invoke(t69554, NM(73), SITE(42935), t69555, uint32_t(1)); }); }); }))) {
continue;
}
Value p_37159 = ({ const Value t69557 = sc_37124; ({ const Value t69558[] = {X_37157, out10_37125}; invoke(t69557, NM(178), SITE(42936), t69558, uint32_t(2)); }); }); Value o_37160 = add((less(side8_37137, Value(0.0), 0) ? get(p_37159, NM(1784), SITE(42937)) : get(p_37159, NM(1785), SITE(42938))), d_37158); Value z_37161 = ({ const Value t69559 = sc_37124; ({ const Value t69560[] = {p_37159, Value((num(side8_37137) * num(o_37160)))}; invoke(t69559, NM(1807), SITE(42939), t69560, uint32_t(2)); }); }); Value h4_37162 = ({ const Value t69561 = sc_37124; ({ const Value t69562[] = {p_37159, side8_37137, o_37160, X_37157}; invoke(t69561, NM(1264), SITE(42940), t69562, uint32_t(4)); }); });
if ((less(({ const Value t69563 = get(sc_37124, NM(104), SITE(42941)); ({ const Value t69564[] = {X_37157, z_37161, side8_37137}; invoke(t69563, NM(599), SITE(42942), t69564, uint32_t(3)); }); }), Value(1.0), 1) || !equal(({ const Value t69565 = sc_37124; ({ const Value t69566[] = {X_37157, z_37161, h4_37162}; invoke(t69565, NM(1592), SITE(42943), t69566, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37163 = (num(({ const Value t69567 = sc_37124; ({ const Value t69568[] = {({ const Value t69569 = sc_37124; ({ const Value t69570[] = {add(X_37157, Value(2.0)), out10_37125}; invoke(t69569, NM(178), SITE(42944), t69570, uint32_t(2)); }); }), side8_37137, o_37160, add(X_37157, Value(2.0))}; invoke(t69567, NM(1264), SITE(42945), t69568, uint32_t(4)); }); })) - num(h4_37162)); double hd_37164 = (num(({ const Value t69571 = sc_37124; ({ const Value t69572[] = {p_37159, side8_37137, add(o_37160, Value(2.0)), X_37157}; invoke(t69571, NM(1264), SITE(42946), t69572, uint32_t(4)); }); })) - num(h4_37162));
if ((Jhypot(hx7_37163, hd_37164) > 1.4)) {
continue;
}
(void)({ Value t69576 = get(sc_37124, NM(268), SITE(42947)); double t69577 = (cane2_37141 ? ({ double t69574 = ({ Value t69573 = get(get(P15_37139, NM(1195), SITE(42948)), NM(227), SITE(42949)); (num(t69573) * num(get(F6_37145, NM(145), SITE(42950)))); }); (t69574 * (1.02 + (0.22 * num(f4290(Value(2.0), sd_37134, P15_37139, i_37154, j_37155))))); }) : ({ Value t69575 = get(get(P15_37139, NM(1195), SITE(42951)), NM(227), SITE(42952)); (num(t69575) * (orange_37142 ? (0.84 + (0.2 * num(f4290(Value(2.0), sd_37134, P15_37139, i_37154, j_37155)))) : (1.02 + (0.24 * num(f4290(Value(2.0), sd_37134, P15_37139, i_37154, j_37155)))))); })); Value t69578 = Value(function(w4295, "", 1, {sd_37134, P15_37139, Value(reinterpret_cast<uint64_t>(i_37154), 0), Value(reinterpret_cast<uint64_t>(j_37155), 0)}, 2)); Value t69579 = i_37154->v; f4226(out10_37125, all6_37128, t69576, p_37159, side8_37137, o_37160, X_37157, h4_37162, hx7_37163, hd_37164, (cane2_37141 ? TX(2573) : (orange_37142 ? TX(1959) : TX(2574))), Value(t69577), Value(0.01), t69578, num(t69579), look7_37135, Value(0.0), Value(!cane2_37141), Value((!cane2_37141 && less(d_37158, Value(30.0), 0)))); });
if (truthy(({ const Value t69581 = ({ const bool t69580 = orange_37142; !t69580 ? Value(t69580) : get(F6_37145, NM(1396), SITE(42953)); }); !truthy(t69581) ? t69581 : Value(less(d_37158, Value(22.0), 0)); }))) {
(void)({ Value t69582 = get(get(P15_37139, NM(1195), SITE(42954)), NM(227), SITE(42955)); Value t69583 = Value(function(w4296, "", 1, {sd_37134, P15_37139, Value(reinterpret_cast<uint64_t>(i_37154), 0), Value(reinterpret_cast<uint64_t>(j_37155), 0)}, 2)); f4279(sc_37124, out10_37125, p_37159, side8_37137, o_37160, X_37157, h4_37162, t69582, t69583, get(F6_37145, NM(1396), SITE(42956)), MISSING); });
}
if (((((!orange_37142 && !cane2_37141) && less(d_37158, Value(20.0), 0)) && less(get(sc_37124, NM(614), SITE(42957)), Value(232.0), 1)) && less(get(sc_37124, NM(614), SITE(42958)), Value(284.0), 0))) {
(void)({ Value t69584 = get(get(P15_37139, NM(1195), SITE(42959)), NM(227), SITE(42960)); f4279(sc_37124, out10_37125, p_37159, side8_37137, o_37160, X_37157, h4_37162, t69584, Value(function(w4297, "", 1, {sd_37134, P15_37139, Value(reinterpret_cast<uint64_t>(i_37154), 0), Value(reinterpret_cast<uint64_t>(j_37155), 0)}, 2)), Value(0.9), 1.0); });
}
}
} }
} }
(void)(s2_37138 = add(get(P15_37139, NM(61), SITE(42961)), Value(0.1)));
}
} }
}
return undefined;
}
// function 130964
Value w4324(const Call& c) { (void)c;   const Value S44_37372 = c.fn->held_()[0];  Value x_37402 = c[0]; Value o_37403 = c[1]; 
return ({ const Value t70005 = S44_37372; ({ const Value t70006[] = {o_37403}; invoke(t70005, NM(140), SITE(43291), t70006, uint32_t(1)); }); });
}
// p0 131967
Value f4380(Value e_37869, Value side8_37864, Value w_37757, Value C7_37759, Value sc_37751, Value m3_37755, Value dir_37756, Value out10_37753) { Globals& G = *now_; 
Value p_37870 = f4369(e_37869, C7_37759, sc_37751, m3_37755, dir_37756, out10_37753); Value g_37871 = (less(side8_37864, Value(0.0), 0) ? get(p_37870, NM(1784), SITE(43656)) : get(p_37870, NM(1785), SITE(43657))); Value d_37872 = ({ const Value t70783[] = {e_37869}; call(G.wing3_4343, undefined, t70783, uint32_t(1)); }); double h4_37873 = ({ double t70787 = Jmax((-0.1), ({ Value t70785 = ({ Value t70784 = get(p_37870, NM(103), SITE(43658)); f4364(w_37757, t70784, d_37872, get(p_37870, NM(542), SITE(43659)), side8_37864); }); (num(t70785) - num(get(p_37870, NM(542), SITE(43660)))); })); (t70787 + (0.3 * num(({ const Value t70786[] = {e_37869, Value((-G.RUN3_4334)), Value((-13.0))}; call(G.ease_267, undefined, t70786, uint32_t(3)); })))); });
return made(SHAPE(676), {p_37870, Value((num(side8_37864) * num(add(g_37871, d_37872)))), Value(Jmin(h4_37873, (G.TOP6_4335 + 0.75)))});
}
// line10 134594
Value f4458(Value p_38519, double w_38520, double f3_38521, double z_38522, Value out10_38458) { 
return ({ const Value t71832 = out10_38458; ({ const Value t71833[] = {made(SHAPE(681), {p_38519, Value(w_38520), listed({Value(f3_38521), Value(f3_38521), Value(f3_38521)}), Value(z_38522)})}; invoke(t71832, NM(2), SITE(44157), t71833, uint32_t(1)); }); });
}
// function 134617
Value w4467(const Call& c) { (void)c;   const Value h4_38564 = c.fn->held_()[0]; const Value j_38567 = c.fn->held_()[1];  Value e_38570 = restArgs(c, 0); 
return ({ Arr* t71872 = array(3); t71872->push(j_38567); t71872->push(Value(7.0)); spread(t71872, e_38570); const Value t71872r = call(h4_38564, undefined, t71872->a, uint32_t(t71872->n)); keep(t71872); t71872r; });
}
// ww 134690
double f4476(Value X_38642) { Globals& G = *now_; 
return ({ double t71941 = (0.15 - (0.0011 * num(({ const Value t71940[] = {X_38642, Value(0.0), Value(86.0)}; call(G.clamp4_264, undefined, t71940, uint32_t(3)); })))); (t71941 + (0.035 * std::sin((num(X_38642) / 2.3)))); });
}
// canopy4 135324
Value f4548(Value s2_39241, Value o_39242, Value g_39243, Value R6_39230, Value W9_39231, Value box11_39228, double IN3_39236, Value L5_39221, Value a2_39225, Value roof6_39234, Value sc_39222, Value flat12_39227, Value top3_39235) { Globals& G = *now_; 
Value y_39244 = add(g_39243, Value(2.4)); Value pole3_39245 = (truthy(get(R6_39230, NM(1106), SITE(44585))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4550(W9_39231, 0.8));
for (Walk t72796(listed({Value((-1.5)), Value(1.5)})); t72796.next();) { Value x2_39253 = t72796.now();
for (Walk t72797(listed({Value((-1.02)), Value(1.02)})); t72797.next();) { Value z2_39254 = t72797.now();
(void)({ const Value t72798[] = {Value((num(add(s2_39241, x2_39253)) - 0.05)), add(add(s2_39241, x2_39253), Value(0.05)), Value((num(add(o_39242, z2_39254)) - 0.05)), add(add(o_39242, z2_39254), Value(0.05)), Value((num(g_39243) - IN3_39236)), y_39244, pole3_39245}; call(box11_39228, undefined, t72798, uint32_t(7)); });
}
}
if (truthy(get(R6_39230, NM(1106), SITE(44586)))) {
{
double N8_39255 = 6.0; Value c2_39257 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_39259 = 0.0;
for (; (e2_39259 < N8_39255); (e2_39259 = (e2_39259 + 1.0))) {
{
double u_39260 = (((e2_39259 / N8_39255) * 2.0) - 1.0); double v_39261 = ((((e2_39259 + 1.0) / N8_39255) * 2.0) - 1.0); Value s0_39262 = add(s2_39241, Value((u_39260 * 1.95))); Value s1_39263 = add(s2_39241, Value((v_39261 * 1.95))); Value q0_39264 = f4549(u_39260, g_39243); Value q1_39265 = f4549(v_39261, g_39243); double k_39266 = (0.9 + (0.1 * double(i32(e2_39259) & i32(1.0))));
(void)({ const Value t72800 = L5_39221; ({ const Value t72801[] = {({ const Value t72802[] = {s0_39262, Value((num(o_39242) - 1.25)), add(q0_39264, Value(0.36))}; call(a2_39225, undefined, t72802, uint32_t(3)); }), ({ const Value t72803[] = {s0_39262, add(o_39242, Value(1.25)), add(q0_39264, Value(0.36))}; call(a2_39225, undefined, t72803, uint32_t(3)); }), ({ const Value t72804[] = {s1_39263, add(o_39242, Value(1.25)), add(q1_39265, Value(0.36))}; call(a2_39225, undefined, t72804, uint32_t(3)); }), ({ const Value t72805[] = {s1_39263, Value((num(o_39242) - 1.25)), add(q1_39265, Value(0.36))}; call(a2_39225, undefined, t72805, uint32_t(3)); }), f4550(c2_39257, (k_39266 * 1.08)), Value(3.0)}; invoke(t72800, NM(1749), SITE(44587), t72801, uint32_t(6)); }); });
(void)({ const Value t72806 = L5_39221; ({ const Value t72807[] = {({ const Value t72808[] = {s1_39263, Value((num(o_39242) - 1.25)), q1_39265}; call(a2_39225, undefined, t72808, uint32_t(3)); }), ({ const Value t72809[] = {s1_39263, add(o_39242, Value(1.25)), q1_39265}; call(a2_39225, undefined, t72809, uint32_t(3)); }), ({ const Value t72810[] = {s0_39262, add(o_39242, Value(1.25)), q0_39264}; call(a2_39225, undefined, t72810, uint32_t(3)); }), ({ const Value t72811[] = {s0_39262, Value((num(o_39242) - 1.25)), q0_39264}; call(a2_39225, undefined, t72811, uint32_t(3)); }), f4550(c2_39257, 0.9), Value(G.CEIL_4275)}; invoke(t72806, NM(1749), SITE(44588), t72807, uint32_t(6)); }); });
for (Walk t72812(listed({Value((-1.25)), Value(1.25)})); t72812.next();) { Value z2_39267 = t72812.now();
(void)({ const Value t72813 = L5_39221; ({ const Value t72814[] = {({ const Value t72815[] = {s1_39263, add(o_39242, z2_39267), q1_39265}; call(a2_39225, undefined, t72815, uint32_t(3)); }), ({ const Value t72816[] = {s0_39262, add(o_39242, z2_39267), q0_39264}; call(a2_39225, undefined, t72816, uint32_t(3)); }), ({ const Value t72817[] = {s0_39262, add(o_39242, z2_39267), add(q0_39264, Value(0.36))}; call(a2_39225, undefined, t72817, uint32_t(3)); }), ({ const Value t72818[] = {s1_39263, add(o_39242, z2_39267), add(q1_39265, Value(0.36))}; call(a2_39225, undefined, t72818, uint32_t(3)); }), f4550(c2_39257, (k_39266 * 0.86)), Value(3.0)}; invoke(t72813, NM(1749), SITE(44589), t72814, uint32_t(6)); }); });
}
}
} }
for (Walk t72819(listed({Value((-1.95)), Value(1.95)})); t72819.next();) { Value x2_39268 = t72819.now();
(void)({ const Value t72820 = L5_39221; ({ const Value t72821[] = {({ const Value t72822[] = {add(s2_39241, x2_39268), Value((num(o_39242) - 1.25)), f4549(1.0, g_39243)}; call(a2_39225, undefined, t72822, uint32_t(3)); }), ({ const Value t72823[] = {add(s2_39241, x2_39268), add(o_39242, Value(1.25)), f4549(1.0, g_39243)}; call(a2_39225, undefined, t72823, uint32_t(3)); }), ({ const Value t72824[] = {add(s2_39241, x2_39268), add(o_39242, Value(1.25)), add(f4549(1.0, g_39243), Value(0.36))}; call(a2_39225, undefined, t72824, uint32_t(3)); }), ({ const Value t72825[] = {add(s2_39241, x2_39268), Value((num(o_39242) - 1.25)), add(f4549(1.0, g_39243), Value(0.36))}; call(a2_39225, undefined, t72825, uint32_t(3)); }), f4550(c2_39257, 0.8), Value(3.0)}; invoke(t72820, NM(1749), SITE(44590), t72821, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R6_39230, NM(239), SITE(44591)), TX(606))) {
{
(void)({ const Value t72826[] = {Value((num(s2_39241) - 2.15)), add(s2_39241, Value(2.15)), Value((num(o_39242) - 1.3)), add(o_39242, Value(1.3)), y_39244, add(y_39244, Value(0.2)), roof6_39234}; call(box11_39228, undefined, t72826, uint32_t(7)); });
if (less(get(sc_39222, NM(613), SITE(44592)), Value(0.2), 1)) {
(void)({ const Value t72827[] = {Value((num(s2_39241) - 2.15)), add(s2_39241, Value(2.15)), Value((num(o_39242) - 1.3)), add(o_39242, Value(1.3)), top3_39235, add(y_39244, Value(0.22))}; call(flat12_39227, undefined, t72827, uint32_t(6)); });
}
return undefined;
}
}
double x_39246 = 2.3; double z_39247 = 1.4; double th2_39248 = (equal(get(R6_39230, NM(239), SITE(44593)), TX(1112)) ? 0.16 : 0.08); double h4_39249 = (equal(get(R6_39230, NM(239), SITE(44594)), TX(1112)) ? 1.05 : 0.72); double r4_39250 = (equal(get(R6_39230, NM(239), SITE(44595)), TX(1112)) ? 0.7 : 1.6); Value e_39251 = add(y_39244, Value(th2_39248)); Value t_39252 = add(e_39251, Value(h4_39249));
(void)({ const Value t72828[] = {Value((num(s2_39241) - x_39246)), add(s2_39241, Value(x_39246)), Value((num(o_39242) - z_39247)), add(o_39242, Value(z_39247)), y_39244, e_39251, f4550(roof6_39234, 0.62)}; call(box11_39228, undefined, t72828, uint32_t(7)); });
(void)({ const Value t72829 = L5_39221; ({ const Value t72830[] = {({ const Value t72831[] = {add(s2_39241, Value(x_39246)), Value((num(o_39242) - z_39247)), e_39251}; call(a2_39225, undefined, t72831, uint32_t(3)); }), ({ const Value t72832[] = {Value((num(s2_39241) - x_39246)), Value((num(o_39242) - z_39247)), e_39251}; call(a2_39225, undefined, t72832, uint32_t(3)); }), ({ const Value t72833[] = {Value((num(s2_39241) - r4_39250)), o_39242, t_39252}; call(a2_39225, undefined, t72833, uint32_t(3)); }), ({ const Value t72834[] = {add(s2_39241, Value(r4_39250)), o_39242, t_39252}; call(a2_39225, undefined, t72834, uint32_t(3)); }), top3_39235, Value(3.0)}; invoke(t72829, NM(1749), SITE(44596), t72830, uint32_t(6)); }); });
(void)({ const Value t72835 = L5_39221; ({ const Value t72836[] = {({ const Value t72837[] = {Value((num(s2_39241) - x_39246)), add(o_39242, Value(z_39247)), e_39251}; call(a2_39225, undefined, t72837, uint32_t(3)); }), ({ const Value t72838[] = {add(s2_39241, Value(x_39246)), add(o_39242, Value(z_39247)), e_39251}; call(a2_39225, undefined, t72838, uint32_t(3)); }), ({ const Value t72839[] = {add(s2_39241, Value(r4_39250)), o_39242, t_39252}; call(a2_39225, undefined, t72839, uint32_t(3)); }), ({ const Value t72840[] = {Value((num(s2_39241) - r4_39250)), o_39242, t_39252}; call(a2_39225, undefined, t72840, uint32_t(3)); }), f4550(top3_39235, 0.82), Value(3.0)}; invoke(t72835, NM(1749), SITE(44597), t72836, uint32_t(6)); }); });
for (Walk t72841(listed({Value((-1.0)), Value(1.0)})); t72841.next();) { Value k_39269 = t72841.now();
(void)({ const Value t72842 = L5_39221; ({ const Value t72843[] = {({ const Value t72844[] = {add(s2_39241, Value((num(k_39269) * x_39246))), Value((num(o_39242) - z_39247)), e_39251}; call(a2_39225, undefined, t72844, uint32_t(3)); }), ({ const Value t72845[] = {add(s2_39241, Value((num(k_39269) * x_39246))), add(o_39242, Value(z_39247)), e_39251}; call(a2_39225, undefined, t72845, uint32_t(3)); }), ({ const Value t72846[] = {add(s2_39241, Value((num(k_39269) * r4_39250))), o_39242, t_39252}; call(a2_39225, undefined, t72846, uint32_t(3)); }), ({ const Value t72847[] = {add(s2_39241, Value((num(k_39269) * r4_39250))), o_39242, t_39252}; call(a2_39225, undefined, t72847, uint32_t(3)); }), f4550(top3_39235, 0.9), Value(3.0)}; invoke(t72842, NM(1749), SITE(44598), t72843, uint32_t(6)); }); });
}
if (equal(get(R6_39230, NM(239), SITE(44599)), TX(617))) {
(void)({ const Value t72848[] = {Value(((num(s2_39241) - r4_39250) - 0.15)), add(add(s2_39241, Value(r4_39250)), Value(0.15)), Value((num(o_39242) - 0.09)), add(o_39242, Value(0.09)), Value((num(t_39252) - 0.05)), add(t_39252, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box11_39228, undefined, t72848, uint32_t(7)); });
}
return undefined;
}
// roof6 137645
Value w4622(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39659 = c.fn->held_()[0]; const Value c1_39660 = c.fn->held_()[1]; const Value s2_39675 = c.fn->held_()[2]; Box* D11_39688 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_39686 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_39656 = c.fn->held_()[6]; Box* over25_39693 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_39658 = c.fn->held_()[8]; const Value card5_39654 = c.fn->held_()[9]; Box* ex_39682 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_39683 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_39665 = c.fn->held_()[12]; const Value V5_39657 = c.fn->held_()[13]; Box* at19_39681 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_39653 = c.fn->held_()[15];  Value r5_39696 = c[0]; Value wall6_39697 = c[1]; 
if (equal(get(r5_39696, NM(83), SITE(45736)), TX(143))) {
return undefined;
}
Value rp_39698 = (({ Value t73984 = get(r5_39696, NM(158), SITE(45739)); !equal(t73984, ({ 0.0; undefined; })); }) ? get(r5_39696, NM(124), SITE(45737)) : f4617(get(r5_39696, NM(124), SITE(45738)), cut3_39658, c0_39659, c1_39660));
if (!truthy(rp_39698)) {
return undefined;
}
double X0_39699 = Jmax(num(get(r5_39696, NM(321), SITE(45740))), num(c0_39659)); double X1_39700 = Jmin(num(get(r5_39696, NM(322), SITE(45741))), num(c1_39660)); bool hill2_39701 = ({ Value t73985 = get(r5_39696, NM(158), SITE(45742)); !equal(t73985, ({ 0.0; undefined; })); }); Value o_39702 = (hill2_39701 ? Value(0.0) : ({ const Value t73986[] = {Value((({ Value t73987 = get(r5_39696, NM(4), SITE(45743)); (num(t73987) - num(get(s2_39675, NM(4), SITE(45744)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_264, undefined, t73986, uint32_t(3)); })); Value rise_39703 = get(r5_39696, NM(140), SITE(45745)); Value back6_39704 = ({ const Value t73989 = get(r5_39696, NM(158), SITE(45746)); !t73989.none() ? t73989 : Value(({ Value t73988 = add(Value((num(D11_39688->v) / 2.0)), o_39702); Jmin(num(t73988), ((1.2 * num(get(r5_39696, NM(140), SITE(45747)))) + 0.3)); })); }); Value rear2_39705 = (hill2_39701 ? back6_39704 : Value((num(add(D11_39688->v, Value((2.0 * num(o_39702))))) - num(back6_39704)))); Value bf_39706 = Value(function(w4623, "bf", 1, {Value(reinterpret_cast<uint64_t>(B14_39687), 0), o_39702, r5_39696, rise_39703, back6_39704}, 2)); Value bb_39707 = Value(function(w4624, "bb", 1, {Value(reinterpret_cast<uint64_t>(B14_39687), 0), Value(reinterpret_cast<uint64_t>(D11_39688), 0), o_39702, r5_39696, rise_39703, rear2_39705}, 2)); double g_39708 = Jhypot(num(rise_39703), num(back6_39704)); Value rc2_39709 = (hill2_39701 ? col_39686->v : ({ const Value t73994 = f4653(r5_39696, card5_39654, tone3_39656); truthy(t73994) ? t73994 : ({ const Value t73990 = tone3_39656; ({ const Value t73991[] = {Value((num(({ Value t73992 = get(r5_39696, NM(321), SITE(45748)); add(t73992, get(r5_39696, NM(322), SITE(45749))); })) / 2.0)), ({ Value t73993 = get(r5_39696, NM(368), SITE(45750)); add(t73993, Value((0.3 * num(get(r5_39696, NM(140), SITE(45751)))))); })}; invoke(t73990, NM(1128), SITE(45752), t73991, uint32_t(2)); }); }); })); Value C7_39710 = ({ const Value t73995 = get(tone3_39656, NM(561), SITE(45753)); truthy(t73995) ? t73995 : rc2_39709; }); Value uv_39711 = Value(function(w4625, "uv", 2, {r5_39696, Value(g_39708), rise_39703}, 2));
(void)({ const double t73996 = 0.0; set(over25_39693->v, NM(82), Value(t73996), SITE(45754)); t73996; });
(void)({ const double t73997 = 0.0; set(over25_39693->v, NM(1072), Value(t73997), SITE(45755)); t73997; });
(void)({ Value t74001 = ({ double t73998 = (num(back6_39704) / g_39708); f4651(Value(0.0), t73998, ((-num(rise_39703)) / g_39708), ex_39682, eb_39683); }); f4656(rp_39698, bf_39706, t74001, (hill2_39701 ? ({ const Value t73999 = get(s2_39675, NM(186), SITE(45756)); truthy(t73999) ? t73999 : rc2_39709; }) : ({ const Value t74000 = get(r5_39696, NM(186), SITE(45757)); truthy(t74000) ? t74000 : rc2_39709; })), U2_39665, over25_39693, s2_39675, f3_39653, V5_39657, at19_39681); });
for (Walk t74002(({ const Value t74003[] = {rp_39698}; call(G.pieces2_4516, undefined, t74003, uint32_t(1)); })); t74002.next();) { Value q2_39719 = t74002.now();
(void)({ Value t74007 = ({ const Value t74004 = q2_39719; ({ const Value t74005[] = {Value(function(w4626, "", 1, {bb_39707, Value(reinterpret_cast<uint64_t>(B14_39687), 0), Value(reinterpret_cast<uint64_t>(D11_39688), 0), o_39702, r5_39696, rise_39703, rear2_39705}, 2))}; invoke(t74004, NM(16), SITE(45758), t74005, uint32_t(1)); }); }); double t74008 = G.ROOF6_4525; f4654(t74007, t74008, C7_39710, ({ double t74006 = (num(back6_39704) / g_39708); f4651(Value(0.0), t74006, (num(rise_39703) / g_39708), ex_39682, eb_39683); }), uv_39711, undefined, V5_39657, at19_39681); });
}
Value tp_39712 = ({ const Value t74009[] = {get(r5_39696, NM(124), SITE(45759)), Value((num(get(r5_39696, NM(369), SITE(45760))) - 0.02))}; call(G.span5_4498, undefined, t74009, uint32_t(2)); });
if (truthy(({ const bool t74010 = (hill2_39701 && less(back6_39704, Value(((num(D11_39688->v) / 2.0) - 0.1)), 0)); !t74010 ? Value(t74010) : tp_39712; }))) {
(void)({ Value t74013 = listed({listed({element(tp_39712, 0.0), get(r5_39696, NM(369), SITE(45761)), add(B14_39687->v, back6_39704)}), listed({element(tp_39712, 1.0), get(r5_39696, NM(369), SITE(45762)), add(B14_39687->v, back6_39704)}), listed({element(tp_39712, 1.0), get(r5_39696, NM(369), SITE(45763)), Value((num(add(B14_39687->v, D11_39688->v)) - num(back6_39704)))}), listed({element(tp_39712, 0.0), get(r5_39696, NM(369), SITE(45764)), Value((num(add(B14_39687->v, D11_39688->v)) - num(back6_39704)))})}); double t74014 = G.PLAIN6_4526; Value t74015 = ({ const Value t74012 = get(tone3_39656, NM(561), SITE(45765)); truthy(t74012) ? t74012 : ({ const Value t74011[] = {col_39686->v, Value(1.05)}; call(G.dark4_4529, undefined, t74011, uint32_t(2)); }); }); f4654(t74013, t74014, t74015, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39657, at19_39681); });
}
if (!hill2_39701) {
(void)({ Value t74017 = listed({listed({Value(X0_39699), get(r5_39696, NM(368), SITE(45766)), Value((num(B14_39687->v) - num(o_39702)))}), listed({Value(X1_39700), get(r5_39696, NM(368), SITE(45767)), Value((num(B14_39687->v) - num(o_39702)))}), listed({Value(X1_39700), get(r5_39696, NM(368), SITE(45768)), add(add(B14_39687->v, D11_39688->v), o_39702)}), listed({Value(X0_39699), get(r5_39696, NM(368), SITE(45769)), add(add(B14_39687->v, D11_39688->v), o_39702)})}); double t74018 = G.PLAIN6_4526; Value t74019 = ({ const Value t74016[] = {col_39686->v, Value(0.42)}; call(G.dark4_4529, undefined, t74016, uint32_t(2)); }); f4654(t74017, t74018, t74019, f4651(Value(0.0), (-1.0), 0.0, ex_39682, eb_39683), undefined, undefined, V5_39657, at19_39681); });
}
Value ys_39713 = ({ const Value t74026 = ({ const Value t74024 = ({ Arr* t74020 = array(1); spread(t74020, ({ const Value t74021[] = {({ const Value t74022 = get(r5_39696, NM(124), SITE(45770)); ({ const Value t74023[] = {Value(function(w4627, "", 1, {}, 2))}; invoke(t74022, NM(16), SITE(45771), t74023, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45772)), t74021, uint32_t(1)); })); Value{t74020}; }); ({ const Value t74025[] = {Value(function(w4628, "", 2, {}, 2))}; invoke(t74024, NM(78), SITE(45773), t74025, uint32_t(1)); }); }); ({ const Value t74027[] = {Value(function(w4629, "", 3, {}, 2))}; invoke(t74026, NM(70), SITE(45774), t74027, uint32_t(1)); }); });
if (less(lengthOf(ys_39713, SITE(45775)), Value(2.0), 0)) {
return undefined;
}
Value lv_39714 = ({ const Value t74028 = ys_39713; ({ const Value t74029[] = {Value(function(w4630, "", 2, {r5_39696, ys_39713}, 2))}; invoke(t74028, NM(16), SITE(45776), t74029, uint32_t(1)); }); });
for (Walk t74030(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t74030.next();) { const Value t74031 = listOf(t74030.now()); Value i_39729 = element(t74031, 0.0); Value sx_39730 = element(t74031, 1.0);
{
if ((truthy(i_39729) ? less(get(r5_39696, NM(322), SITE(45777)), c1_39660, 1) : less(get(r5_39696, NM(321), SITE(45778)), c0_39659, 0))) {
continue;
}
Value hip_39731 = ({ const bool t74033 = hill2_39701; t74033 ? Value(t74033) : ({ const Value t74032[] = {r5_39696, i_39729}; call(G.hips_4530, undefined, t74032, uint32_t(2)); }); });
{ double k_39732 = 0.0;
for (; ({ double t74035 = (k_39732 + 1.0); less(Value(t74035), lengthOf(lv_39714, SITE(45779)), 0); }); (k_39732 = (k_39732 + 1.0))) {
{
const Value t74036 = listOf(element(lv_39714, k_39732)); Value ya_39733 = element(t74036, 0.0); Value a2_39734 = element(t74036, 1.0); const Value t74037 = listOf(element(lv_39714, (k_39732 + 1.0))); Value yb_39735 = element(t74037, 0.0); Value b_39736 = element(t74037, 1.0); Value q2_39737 = listed({listed({element(a2_39734, i_39729), ya_39733, Value(f4623(ya_39733, B14_39687, o_39702, r5_39696, rise_39703, back6_39704))}), listed({element(a2_39734, i_39729), ya_39733, Value(f4624(ya_39733, B14_39687, D11_39688, o_39702, r5_39696, rise_39703, rear2_39705))}), listed({element(b_39736, i_39729), yb_39735, Value(f4624(yb_39735, B14_39687, D11_39688, o_39702, r5_39696, rise_39703, rear2_39705))}), listed({element(b_39736, i_39729), yb_39735, Value(f4623(yb_39735, B14_39687, o_39702, r5_39696, rise_39703, back6_39704))})});
if (truthy(hip_39731)) {
{
double h4_39738 = (num(yb_39735) - num(ya_39733)); double d_39739 = (num(sx_39730) * ({ Value t74038 = element(a2_39734, i_39729); (num(t74038) - num(element(b_39736, i_39729))); })); double e_39740 = ({ const double t74039 = Jhypot(h4_39738, d_39739); truthy(t74039) ? t74039 : 1.0; });
(void)({ double t74040 = G.ROOF6_4525; Value t74041 = f4651(Value(((num(sx_39730) * h4_39738) / e_39740)), (d_39739 / e_39740), 0.0, ex_39682, eb_39683); f4654(q2_39737, t74040, C7_39710, t74041, Value(function(w4631, "", 3, {r5_39696, Value(g_39708), rise_39703}, 2)), undefined, V5_39657, at19_39681); });
}
} else {
for (Walk t74042(listed({bf_39706, bb_39707})); t74042.next();) { Value t_39744 = t74042.now();
(void)({ Value t74048 = listed({listed({element(a2_39734, i_39729), Value((num(ya_39733) - 0.24)), ({ const Value t74043[] = {ya_39733}; call(t_39744, undefined, t74043, uint32_t(1)); })}), listed({element(a2_39734, i_39729), ya_39733, ({ const Value t74044[] = {ya_39733}; call(t_39744, undefined, t74044, uint32_t(1)); })}), listed({element(b_39736, i_39729), yb_39735, ({ const Value t74045[] = {yb_39735}; call(t_39744, undefined, t74045, uint32_t(1)); })}), listed({element(b_39736, i_39729), Value((num(yb_39735) - 0.24)), ({ const Value t74046[] = {yb_39735}; call(t_39744, undefined, t74046, uint32_t(1)); })})}); double t74049 = G.PLAIN6_4526; Value t74050 = ({ const Value t74047[] = {rc2_39709, Value(0.78)}; call(G.dark4_4529, undefined, t74047, uint32_t(2)); }); f4654(t74048, t74049, t74050, f4651(sx_39730, 0.0, 0.0, ex_39682, eb_39683), undefined, undefined, V5_39657, at19_39681); });
}
}
}
} }
if (!truthy(hip_39731)) {
{
Value x_39745 = element(({ const Value t74052 = ({ const Value t74051[] = {get(s2_39675, NM(124), SITE(45780)), Value((num(get(s2_39675, NM(369), SITE(45781))) - 0.06))}; call(G.span5_4498, undefined, t74051, uint32_t(2)); }); truthy(t74052) ? t74052 : listed({get(s2_39675, NM(321), SITE(45782)), get(s2_39675, NM(322), SITE(45783))}); }), i_39729); double e_39746 = ({ Value t74053 = get(r5_39696, NM(368), SITE(45784)); Jmin(num(t74053), num(get(s2_39675, NM(369), SITE(45785)))); });
(void)({ const Value t74054[] = {listed({listed({x_39745, Value(e_39746), B14_39687->v}), listed({x_39745, Value(e_39746), add(B14_39687->v, D11_39688->v)}), listed({x_39745, Value((num(get(r5_39696, NM(369), SITE(45786))) - 0.12)), add(add(Value((num(B14_39687->v) - num(o_39702))), back6_39704), Value(0.01))}), listed({x_39745, Value((num(get(r5_39696, NM(369), SITE(45787))) - 0.12)), Value((num(add(Value((num(B14_39687->v) - num(o_39702))), back6_39704)) - 0.01))})}), x_39745, sx_39730}; call(wall6_39697, undefined, t74054, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 137899
Value w4685(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39659 = c.fn->held_()[0]; const Value c1_39660 = c.fn->held_()[1];  Value v_40038 = c[0]; 
return ({ const Value t74307[] = {v_40038, c0_39659, c1_39660}; call(G.clamp4_264, undefined, t74307, uint32_t(3)); });
}
// P15 139886
Value f4867(Value e_41187, double i_41188, Value A3_41172, double X_41177) { Globals& G = *now_; 
return ({ const Value t76436 = get(A3_41172, NM(1556), SITE(47469)); ({ const Value t76437[] = {Value(X_41177), add(Value(G.MID3_4606), e_41187), ({ const Value t76438[] = {Value(i_41188)}; call(G.ROW6_4602, undefined, t76438, uint32_t(1)); })}; invoke(t76436, NM(1044), SITE(47470), t76437, uint32_t(3)); }); });
}
// room5 140097
Value f4893(Value w_41343, Value g_41344, Value s2_41345) { Globals& G = *now_; 
Value q2_41346 = ({ const Value t76779 = w_41343; ({ const Value t76780[] = {s2_41345}; invoke(t76779, NM(497), SITE(47738), t76780, uint32_t(1)); }); }); double l_41347 = (truthy(({ const Value t76785 = get(g_41344, NM(656), SITE(47740)); !truthy(t76785) ? t76785 : Value(less(get(q2_41346, NM(763), SITE(47741)), Value(0.5), 0)); })) ? ({ double t76782 = G.OURS_289; (t76782 - num(({ const Value t76781[] = {q2_41346}; call(G.farOf_299, undefined, t76781, uint32_t(1)); }))); }) : ({ double t76784 = (-G.HALF_290); (t76784 - ({ double t76783 = G.LANE_288; (t76783 * (num(get(q2_41346, NM(126), SITE(47739))) - 1.0)); })); })); Value r4_41348 = ({ double t76786 = G.HALF_290; add(Value(t76786), get(q2_41346, NM(203), SITE(47742))); }); bool apart4_41349 = (!truthy(get(g_41344, NM(656), SITE(47743))) || less(get(q2_41346, NM(763), SITE(47744)), Value(0.5), 1));
return made(SHAPE(728), {Value(l_41347), r4_41348, Value((l_41347 - (apart4_41349 ? 0.45 : 0.8))), add(r4_41348, Value(0.8)), Value((num(add(Value((l_41347 + 0.2)), r4_41348)) / 2.0)), Value(apart4_41349)});
}
// clearOf 140475
Value w4941(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_41714 = c.fn->held_()[0];  Value X_41717 = c[0]; Value r4_41718 = c[1]; 
return ({ const Value t77305[] = {list5_41714, X_41717, r4_41718}; call(G.clear_1032, undefined, t77305, uint32_t(3)); });
}
// tone 144062
Value w5059(const Call& c) { (void)c;     Value q2_42373 = c[0]; 
return q2_42373;
}
// function 144313
Value w5095(const Call& c) { (void)c;   const Value wideH_42486 = c.fn->held_()[0]; const Value Lh_42478 = c.fn->held_()[1]; const double zH_42479 = num(c.fn->held_()[2]); const Value E2_42441 = c.fn->held_()[3]; const Value w_42454 = c.fn->held_()[4]; const Value len3_42456 = c.fn->held_()[5]; const Value Ol_42464 = c.fn->held_()[6];  Value __42562 = c[0]; Value y_42563 = c[1]; 
return Value(f5093(Value(Jmin(num(y_42563), (num(Lh_42478) - 2.0))), zH_42479, E2_42441, w_42454, len3_42456, Ol_42464));
}
// function 144666
Value w5179(const Call& c) { (void)c;   const Value q2_42970 = c.fn->held_()[0]; const Value ring7_42712 = c.fn->held_()[1];  const Value t79607 = listOf(c[0]); Value a2_42977 = element(t79607, 0.0); Value b_42978 = element(t79607, 1.0); 
return ({ const Value t79608[] = {element(element(ring7_42712, a2_42977), b_42978)}; call(q2_42970, undefined, t79608, uint32_t(1)); });
}
// rim4 144895
Value w5218(const Call& c) { (void)c;   const double N8_43310 = num(c.fn->held_()[0]); const Value M_2_43309 = c.fn->held_()[1];  Value f3_43317 = c[0]; Value dz_43318 = c[1]; Value t_43319 = c[2]; 
double a2_43320 = (((num(t_43319) / N8_43310) * 2.0) * M_PI); double c__43321 = std::cos(a2_43320); double i_43322 = std::sin(a2_43320);
return listed({({ Value t79732 = get(M_2_43309, NM(7), SITE(49429)); add(t79732, Value(((({ double t79731 = f5219(c__43321); (t79731 * num(get(M_2_43309, NM(4), SITE(49430)))); }) / 2.0) * num(f3_43317)))); }), ({ Value t79734 = get(M_2_43309, NM(8), SITE(49431)); add(t79734, Value(((({ double t79733 = f5219(i_43322); (t79733 * num(get(M_2_43309, NM(140), SITE(49432)))); }) / 2.0) * num(f3_43317)))); }), add(get(M_2_43309, NM(493), SITE(49433)), dz_43318)});
}
// function 144972
Value w5248(const Call& c) { (void)c;   Box* topH_42493 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len3_42456 = c.fn->held_()[1]; const Value m3_43450 = c.fn->held_()[2]; const Value liftH_42491 = c.fn->held_()[3]; const Value Ol_42464 = c.fn->held_()[4];  Value __43454 = c[0]; Value i_43455 = c[1]; 
return Value((num(f5246(((num(i_43455) * 5.0) + 0.5), topH_42493, len3_42456, m3_43450, liftH_42491, Ol_42464)) / 100.0));
}
// function 145275
Value w5268(const Call& c) { (void)c;   const double top3_43549 = num(c.fn->held_()[0]);  Value v_43550 = c[0]; 
return Value(Jround(num(add(v_43550, Value((Jmax(0.0, top3_43549) * 9.0))))));
}
// function 146182
Value w5293(const Call& c) { (void)c;     Value h4_43656 = c[0]; 
return listed({add(get(h4_43656, NM(60), SITE(49636)), Value(20.0)), Value((num(get(h4_43656, NM(129), SITE(49637))) - 20.0))});
}
// fun 155593
bool f5389(Value c2_44539) { Globals& G = *now_; 
return ({ Value t82034 = ({ const Value t82033[] = {c2_44539}; call(G.headOf2_5132, undefined, t82033, uint32_t(1)); }); equal(t82034, G.FUN_5130); });
}
Value w5389(const Call& c) { (void)c;  return Value(f5389(c[0])); }
// theirs 156332
Value f5426(Value net5_44715, Value cars6_44716, Value shape12_44717) { Globals& G = *now_; 
Value i_44718 = get(net5_44715, NM(2027), SITE(51174));
if ((looseEqual(i_44718, null) || !truthy(element(cars6_44716, i_44718)))) {
return null;
}
Value kind3_44719 = ({ const Value t82354[] = {i_44718}; call(shape12_44717, undefined, t82354, uint32_t(1)); }); Value pos_44720 = Value(array()); Value tape2_44721 = ({ const Value t82355[] = {pos_44720, Value(10.0), Value(3.0)}; construct(G.Tape_5170, t82355, uint32_t(3)); }); Value coat3_44722 = ({ const Value t82356[] = {kind3_44719, ({ const Value t82357 = net5_44715; ({ const Value t82358[] = {TX(2590)}; invoke(t82357, NM(2028), SITE(51175), t82358, uint32_t(1)); }); })}; call(G.coatOf_5178, undefined, t82356, uint32_t(2)); });
return made(SHAPE(801), {Value(true), i_44718, get(net5_44715, NM(2029), SITE(51176)), kind3_44719, coat3_44722, pos_44720, get(net5_44715, NM(732), SITE(51177)), Value(function(w5427, "now", 1, {net5_44715, tape2_44721, kind3_44719, coat3_44722}, 0))});
}
// function 171010
Value w5582(const Call& c) { (void)c;   const Value b_45676 = c.fn->held_()[0];  Value x2_45683 = c[0]; 
return Value(!truthy(({ const Value t84183 = get(b_45676, NM(1072), SITE(52902)); ({ const Value t84184[] = {get(x2_45683, NM(80), SITE(52903))}; invoke(t84183, NM(443), SITE(52904), t84184, uint32_t(1)); }); })));
}
// answer3 172064
Value f5668(Value s2_45918, Value id_45919, Value k_45920, Box* ctx_45880, Value D11_45878, Box* n3_45879) { Globals& G = *now_; 
Value c2_45921 = element(G.SCENES_5669, id_45919); Value x_45922 = f5684(s2_45918, n3_45879, D11_45878); bool was_45923 = !!truthy(get(get(s2_45918, NM(2197), SITE(53418)), NM(49), SITE(53419)));
if ((equal(id_45919, TX(3246)) || equal(id_45919, TX(769)))) {
(void)({ Value t84735 = get(x_45922, NM(116), SITE(53420)); ({ const double t84734 = (equal(id_45919, TX(3246)) ? 1.0 : 0.0); set(t84735, NM(154), Value(t84734), SITE(53421)); t84734; }); });
}
(void)({ const Value t84736 = k_45920; put(get(x_45922, NM(550), SITE(53422)), id_45919, t84736); t84736; });
(void)({ Value t84738; t84738 = ({ const Value t84739 = c2_45921; const Value t84740 = get(t84739, NM(2190), SITE(53423)); if (t84740.none()) goto L84737; ({ const Value t84741[] = {x_45922, k_45920, D11_45878}; call(t84740, t84739, t84741, uint32_t(3)); }); }); L84737: t84738; });
(void)({ const Value t84742 = D11_45878; ({ const Value t84743[] = {s2_45918, ({ const Value t84744 = c2_45921; ({ const Value t84745[] = {x_45922, k_45920, Value(was_45923)}; invoke(t84744, NM(2089), SITE(53424), t84745, uint32_t(3)); }); })}; invoke(t84742, NM(742), SITE(53425), t84743, uint32_t(2)); }); });
(void)({ const Value t84746 = TX(2); set(get(s2_45918, NM(2197), SITE(53426)), NM(2162), t84746, SITE(53427)); t84746; });
return undefined;
}
Value w5668(const Call& c) { (void)c; Box* ctx_45880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45878 = c.fn->held_()[1]; Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5668(c[0], c[1], c[2], ctx_45880, D11_45878, n3_45879)); }
// bike3 172236
bool f5708(Value i_46064, Value CARS7_46021) { Globals& G = *now_; 
return equal(({ Value t84975; t84975 = ({ const Value t84977 = element(CARS7_46021, ({ const Value t84976[] = {i_46064}; call(G.bodyOf_127, undefined, t84976, uint32_t(1)); })); if (t84977.none()) goto L84974; get(t84977, NM(83), SITE(53678)); }); L84974: t84975; }), TX(772));
}
// dnf 172876
Value f5773(Value x_46303) { 
return ({ const bool t85707 = looseEqual(get(x_46303, NM(2090), SITE(54359)), null); t85707 ? Value(t85707) : get(x_46303, NM(143), SITE(54360)); });
}
// run7 174357
Value w5857(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46589 = c[0]; Value name_46590 = c[1]; Value x_46591 = restArgs(c, 2); 
if (!truthy(element(G.A2_5898, name_46590))) {
(void)({ const Value t86636[] = {add(TX(3545), name_46590)}; call(G.stop_5893, undefined, t86636, uint32_t(1)); });
}
(void)({ const Value t86637 = Value(array()); set(s2_46589, NM(2239), t86637, SITE(55144)); t86637; });
(void)eraseName(s2_46589, NM(233));
(void)({ const Value t86638 = G.A2_5898; const Value t86639 = element(t86638, name_46590); ({ Arr* t86640 = array(2); t86640->push(s2_46589); spread(t86640, x_46591); const Value t86640r = call(t86639, t86638, t86640->a, uint32_t(t86640->n)); keep(t86640); t86640r; }); });
return s2_46589;
}
// x 174971
Value f5916(Value v_46827) { Globals& G = *now_; 
return (looseEqual(v_46827, null) ? TX(2920) : ({ const Value t87685[] = {v_46827, Value(3.0)}; call(G.sec5_5709, undefined, t87685, uint32_t(2)); }));
}
// function 175363
Value w5954(const Call& c) { Globals& G = *now_; (void)c;     Value j_46954 = c[0]; 
return Value((!truthy(({ const Value t88350 = G.GONE2_5125; ({ const Value t88351[] = {get(j_46954, NM(495), SITE(56940))}; invoke(t88350, NM(84), SITE(56941), t88351, uint32_t(1)); }); })) && !truthy(({ const Value t88352 = G.GONE2_5125; ({ const Value t88353[] = {({ Value t88355; t88355 = ({ const Value t88356 = get(j_46954, NM(1137), SITE(56942)); if (t88356.none()) goto L88354; get(t88356, NM(495), SITE(56943)); }); L88354: t88355; })}; invoke(t88352, NM(84), SITE(56944), t88353, uint32_t(1)); }); }))));
}
// function 175415
Value w5963(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_46963 = c.fn->held_()[0]; const Value s2_46962 = c.fn->held_()[1];  Value q2_46984 = c[0]; 
Value m3_46985 = (truthy(get(q2_46984, NM(1119), SITE(57086))) ? listed({made(SHAPE(943), {TX(2)})}) : ({ const Value t88526 = refs_46963; ({ const Value t88527[] = {Value(function(w5964, "", 1, {s2_46962, q2_46984}, 2))}; invoke(t88526, NM(16), SITE(57085), t88527, uint32_t(1)); }); })); Value good2_46986 = ({ const Value t88532 = ({ const Value t88528 = m3_46985; ({ const Value t88529[] = {Value(function(w5965, "", 1, {}, 2))}; invoke(t88528, NM(208), SITE(57087), t88529, uint32_t(1)); }); }); truthy(t88532) ? t88532 : ({ const Value t88530 = m3_46985; ({ const Value t88531[] = {Value(function(w5966, "", 1, {}, 2))}; invoke(t88530, NM(208), SITE(57088), t88531, uint32_t(1)); }); }); }); double fast_46987 = (truthy(({ const Value t88541 = get(q2_46984, NM(2328), SITE(57094)); !truthy(t88541) ? t88541 : ({ Value t88539; t88539 = ({ const Value t88540 = good2_46986; if (t88540.none()) goto L88538; get(t88540, NM(1137), SITE(57095)); }); L88538: t88539; }); })) ? ({ double t88537 = f5768(get(good2_46986, NM(1137), SITE(57089)), undefined, undefined); (t88537 / num(({ const Value t88533 = global(NM(14), SITE(57090)); ({ Arr* t88534 = array(1); spread(t88534, ({ const Value t88535 = get(q2_46984, NM(1508), SITE(57091)); ({ const Value t88536[] = {Value(function(w5967, "", 1, {}, 2))}; invoke(t88535, NM(16), SITE(57092), t88536, uint32_t(1)); }); })); const Value t88534r = invoke(t88533, NM(134), SITE(57093), t88534->a, uint32_t(t88534->n)); keep(t88534); t88534r; }); }))); }) : 1.0);
return made(SHAPE(981), {q2_46984, (truthy(good2_46986) ? TX(2) : ({ const Value t88548 = element(({ const Value t88546 = ({ const Value t88544 = ({ const Value t88542 = m3_46985; ({ const Value t88543[] = {Value(function(w5968, "", 1, {}, 2))}; invoke(t88542, NM(16), SITE(57096), t88543, uint32_t(1)); }); }); ({ const Value t88545[] = {Value(function(w5969, "", 1, {}, 2))}; invoke(t88544, NM(70), SITE(57097), t88545, uint32_t(1)); }); }); ({ const Value t88547[] = {Value(function(w5970, "", 2, {}, 2))}; invoke(t88546, NM(78), SITE(57098), t88547, uint32_t(1)); }); }), 0.0); truthy(t88548) ? t88548 : TX(3967); })), (truthy(good2_46986) ? ({ const Value t88549 = get(good2_46986, NM(2330), SITE(57099)); !t88549.none() ? t88549 : Value(0.0); }) : ({ Value t88551 = get(q2_46984, NM(2234), SITE(57100)); add(t88551, ({ const Value t88550 = get(q2_46984, NM(2255), SITE(57101)); truthy(t88550) ? t88550 : Value(0.0); })); })), ({ const Value t88554 = ({ const Value t88553 = ({ const Value t88552 = get(q2_46984, NM(2328), SITE(57102)); !truthy(t88552) ? t88552 : Value((fast_46987 >= 1.04)); }); !truthy(t88553) ? t88553 : Value(!truthy(get(q2_46984, NM(2290), SITE(57103)))); }); !truthy(t88554) ? t88554 : Value(!truthy(get(q2_46984, NM(211), SITE(57104)))); }), Value(({ double t88566 = ({ double t88565 = ({ Value t88561 = ({ Value t88560 = ({ Value t88557 = ({ const Value t88555[] = {q2_46984}; call(G.RANK_5953, undefined, t88555, uint32_t(1)); }); add(t88557, Value((truthy(({ const Value t88556 = get(q2_46984, NM(2328), SITE(57105)); !truthy(t88556) ? t88556 : Value(less(get(get(s2_46962, NM(2089), SITE(57106)), NM(1168), SITE(57107)), Value(2.0), 1)); })) ? ((fast_46987 < 1.015) ? 5.0 : ((fast_46987 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t88560, Value((truthy(({ const Value t88559 = get(q2_46984, NM(2295), SITE(57108)); !truthy(t88559) ? t88559 : get(({ Value t88558 = get(s2_46962, NM(2274), SITE(57109)); element(t88558, get(q2_46984, NM(2295), SITE(57110))); }), NM(2296), SITE(57111)); })) ? 0.5 : 0.0))); }); (num(t88561) - (equal(get(q2_46984, NM(221), SITE(57112)), TX(3602)) ? 1.0 : 0.0)); }); (t88565 + (truthy(({ const Value t88564 = get(q2_46984, NM(1571), SITE(57113)); !truthy(t88564) ? t88564 : ({ const Value t88562 = refs_46963; ({ const Value t88563[] = {Value(function(w5971, "", 1, {s2_46962, q2_46984}, 2))}; invoke(t88562, NM(73), SITE(57114), t88563, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t88566 - (((equal(get(q2_46984, NM(83), SITE(57115)), TX(3580)) && !truthy(get(q2_46984, NM(1571), SITE(57116)))) && less(get(s2_46962, NM(91), SITE(57117)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 176556
Value w6047(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47273 = c[0]; 
return ({ const Value t89212[] = {p2_47273}; call(G.extinguisher_2448, undefined, t89212, uint32_t(1)); });
}
// function 177112
Value w6089(const Call& c) { (void)c;     Value q2_47411 = c[0]; 
return listed({get(q2_47411, NM(80), SITE(57788)), q2_47411});
}
// function 177129
Value w6094(const Call& c) { (void)c;   const Value P15_47414 = c.fn->held_()[0];  Value p2_47430 = c[0]; 
return ({ const Value t89551 = p2_47430; ({ const Value t89552[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_47414, NM(81), SITE(57815)), NM(796), SITE(57816)), NM(4), SITE(57817)), Value(0.1)), Value(0.05), TX(4217)}; invoke(t89551, NM(61), SITE(57818), t89552, uint32_t(5)); }); });
}
// function 177865
Value w6158(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47672 = c[0]; 
(void)({ const Value t90038 = p2_47672; ({ const Value t90039[] = {TX(4299), TX(4300)}; invoke(t90038, NM(550), SITE(58088), t90039, uint32_t(2)); }); });
(void)({ const Value t90040 = p2_47672; ({ const Value t90041[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4301), G.BRASS_6067, Value(0.008)}; invoke(t90040, NM(61), SITE(58089), t90041, uint32_t(7)); }); });
(void)({ const Value t90042 = p2_47672; ({ const Value t90043[] = {({ const Value t90044 = global(NM(122), SITE(58090)); ({ const Value t90045[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w6159, "", 2, {}, 2))}; invoke(t90044, NM(123), SITE(58091), t90045, uint32_t(2)); }); }), TX(4302)}; invoke(t90042, NM(124), SITE(58092), t90043, uint32_t(2)); }); });
(void)({ const Value t90046 = p2_47672; ({ const Value t90047[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_6067}; invoke(t90046, NM(171), SITE(58093), t90047, uint32_t(4)); }); });
(void)({ const Value t90048 = p2_47672; ({ const Value t90049[] = {Value(0.21), Value(0.51), Value(0.158), TX(4303)}; invoke(t90048, NM(171), SITE(58094), t90049, uint32_t(4)); }); });
return undefined;
}
// still11 179398
Value f6266(Value x_48045, Value V5_48046, Value P15_48047, Value s2_48048, Value shop2_48049) { Globals& G = *now_; 
if (truthy(get(P15_48047, NM(143), SITE(58650)))) {
return f6221(x_48045, V5_48046, P15_48047, s2_48048);
}
const Value t91170 = V5_48046; needObject(t91170); Value k_48050 = get(t91170, NM(152), SITE(58651)); Value X_48051 = get(t91170, NM(477), SITE(58652)); Value g_48052 = get(t91170, NM(8), SITE(58653)); Value w_48053 = get(t91170, NM(4), SITE(58654)); Value h4_48054 = get(t91170, NM(140), SITE(58655)); Value B14_48055 = get(V5_48046, NM(481), SITE(58656)); Value p_48056 = ({ const Value t91171[] = {x_48045, k_48050}; construct(G.Pen2_2405, t91171, uint32_t(2)); }); Value R6_48057 = ({ const Value t91172[] = {Value(41.0)}; call(G.rng5_6147, undefined, t91172, uint32_t(1)); }); Value H7_48058 = get(P15_48047, NM(542), SITE(58657)); double top3_48059 = (num(B14_48055) - (G.HIGH10_6149 * num(k_48050))); double y02_48060 = Jmax(0.0, top3_48059);
Value G22_48061 = undefined;
(void)({ const Value t91173 = TX(4498); set(x_48045, NM(27), t91173, SITE(58658)); t91173; });
(void)({ const Value t91174 = x_48045; ({ const Value t91175[] = {Value(0.0), Value(y02_48060), w_48053, Value((num(B14_48055) - y02_48060))}; invoke(t91174, NM(46), SITE(58659), t91175, uint32_t(4)); }); });
double bh_48062 = (0.2 * num(k_48050)); double bw_48063 = (0.4 * num(k_48050));
{ double r4_48067 = 0.0;
for (; ({ double t91177 = (r4_48067 * bh_48062); (t91177 < (num(B14_48055) - y02_48060)); }); (r4_48067 = (r4_48067 + 1.0))) {
{ double q2_48068 = (-1.0);
for (; ({ double t91179 = (q2_48068 * bw_48063); less(Value(t91179), add(w_48053, Value(bw_48063)), 0); }); (q2_48068 = (q2_48068 + 1.0))) {
{
double a2_48069 = ({ double t91180 = (q2_48068 * bw_48063); (t91180 + (truthy(double(i32(r4_48067) & i32(1.0))) ? (bw_48063 / 2.0) : 0.0)); }); double b_48070 = (num(B14_48055) - ((r4_48067 + 1.0) * bh_48062)); Value u_48071 = call(R6_48057, undefined, nullptr, uint32_t(0)); bool hi_48072 = ((((r4_48067 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t91181 = (r4_48067 * 7.0); (t91181 + (q2_48068 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t91182 = (hi_48072 ? glue({TX(470), Value(double(i32((128.0 + (num(u_48071) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_48071) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_48071) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((184.0 + (num(u_48071) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_48071) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_48071) * 14.0))) | i32(0.0))), TX(22)})); set(x_48045, NM(27), t91182, SITE(58660)); t91182; });
(void)({ const Value t91183 = x_48045; ({ const Value t91184[] = {Value((a2_48069 + 0.6)), Value((b_48070 + 0.6)), Value((bw_48063 - 1.2)), Value((bh_48062 - 1.2))}; invoke(t91183, NM(46), SITE(58661), t91184, uint32_t(4)); }); });
}
} }
} }
(void)(G22_48061 = ({ const Value t91185 = x_48045; ({ const Value t91186[] = {Value(0.0), Value(y02_48060), Value(0.0), B14_48055}; invoke(t91185, NM(301), SITE(58662), t91186, uint32_t(4)); }); }));
(void)({ const Value t91187 = G22_48061; ({ const Value t91188[] = {Value(0.0), TX(4499)}; invoke(t91187, NM(45), SITE(58663), t91188, uint32_t(2)); }); });
(void)({ const Value t91189 = G22_48061; ({ const Value t91190[] = {Value(0.35), TX(4500)}; invoke(t91189, NM(45), SITE(58664), t91190, uint32_t(2)); }); });
(void)({ const Value t91191 = G22_48061; ({ const Value t91192[] = {Value(0.8), TX(4501)}; invoke(t91191, NM(45), SITE(58665), t91192, uint32_t(2)); }); });
(void)({ const Value t91193 = G22_48061; ({ const Value t91194[] = {Value(1.0), TX(1786)}; invoke(t91193, NM(45), SITE(58666), t91194, uint32_t(2)); }); });
(void)({ const Value t91195 = G22_48061; set(x_48045, NM(27), t91195, SITE(58667)); t91195; });
(void)({ const Value t91196 = x_48045; ({ const Value t91197[] = {Value(0.0), Value(y02_48060), w_48053, Value((num(B14_48055) - y02_48060))}; invoke(t91196, NM(46), SITE(58668), t91197, uint32_t(4)); }); });
if (!truthy(({ const Value t91198[] = {H7_48058, TX(4502)}; call(G.has9_6157, undefined, t91198, uint32_t(2)); }))) {
{
(void)(G22_48061 = ({ const Value t91199 = x_48045; ({ const Value t91200[] = {({ const Value t91201[] = {get(P15_48047, NM(133), SITE(58669))}; call(X_48051, undefined, t91201, uint32_t(1)); }), Value((num(B14_48055) - (2.1 * num(k_48050)))), Value((0.1 * num(k_48050))), ({ const Value t91202[] = {get(P15_48047, NM(133), SITE(58670))}; call(X_48051, undefined, t91202, uint32_t(1)); }), Value((num(B14_48055) - (1.6 * num(k_48050)))), Value((4.2 * num(k_48050)))}; invoke(t91199, NM(44), SITE(58671), t91200, uint32_t(6)); }); }));
(void)({ const Value t91203 = G22_48061; ({ const Value t91204[] = {Value(0.0), TX(4503)}; invoke(t91203, NM(45), SITE(58672), t91204, uint32_t(2)); }); });
(void)({ const Value t91205 = G22_48061; ({ const Value t91206[] = {Value(1.0), TX(4504)}; invoke(t91205, NM(45), SITE(58673), t91206, uint32_t(2)); }); });
(void)({ const Value t91207 = G22_48061; set(x_48045, NM(27), t91207, SITE(58674)); t91207; });
(void)({ const Value t91208 = x_48045; ({ const Value t91209[] = {Value(0.0), Value(y02_48060), w_48053, Value((num(B14_48055) - y02_48060))}; invoke(t91208, NM(46), SITE(58675), t91209, uint32_t(4)); }); });
}
}
if ((top3_48059 > 0.0)) {
{
(void)({ const Value t91210 = TX(4505); set(x_48045, NM(27), t91210, SITE(58676)); t91210; });
(void)({ const Value t91211 = x_48045; ({ const Value t91212[] = {Value(0.0), Value(0.0), w_48053, Value(top3_48059)}; invoke(t91211, NM(46), SITE(58677), t91212, uint32_t(4)); }); });
(void)({ const Value t91213 = p_48056; ({ const Value t91214[] = {Value(0.0), Value(top3_48059), Value(function(w6267, "", 1, {w_48053, k_48050, Value(top3_48059), X_48051, P15_48047}, 2))}; invoke(t91213, NM(81), SITE(58678), t91214, uint32_t(3)); }); });
(void)({ const Value t91215 = p_48056; ({ const Value t91216[] = {({ const Value t91217[] = {get(P15_48047, NM(186), SITE(58679))}; call(X_48051, undefined, t91217, uint32_t(1)); }), Value((top3_48059 + (0.02 * num(k_48050)))), Value(function(w6268, "", 1, {Value(top3_48059), k_48050, s2_48048}, 2))}; invoke(t91215, NM(81), SITE(58680), t91216, uint32_t(3)); }); });
}
}
(void)({ const Value t91218 = p_48056; ({ const Value t91219[] = {Value(0.0), Value(top3_48059), Value(function(w6272, "", 1, {w_48053, k_48050, X_48051, P15_48047}, 2))}; invoke(t91218, NM(81), SITE(58681), t91219, uint32_t(3)); }); });
(void)(G22_48061 = ({ const Value t91220 = x_48045; ({ const Value t91221[] = {Value(0.0), B14_48055, Value(0.0), g_48052}; invoke(t91220, NM(301), SITE(58682), t91221, uint32_t(4)); }); }));
(void)({ const Value t91222 = G22_48061; ({ const Value t91223[] = {Value(0.0), TX(4506)}; invoke(t91222, NM(45), SITE(58683), t91223, uint32_t(2)); }); });
(void)({ const Value t91224 = G22_48061; ({ const Value t91225[] = {Value(1.0), TX(4507)}; invoke(t91224, NM(45), SITE(58684), t91225, uint32_t(2)); }); });
(void)({ const Value t91226 = G22_48061; set(x_48045, NM(27), t91226, SITE(58685)); t91226; });
(void)({ const Value t91227 = x_48045; ({ const Value t91228[] = {Value(0.0), B14_48055, w_48053, Value((num(g_48052) - num(B14_48055)))}; invoke(t91227, NM(46), SITE(58686), t91228, uint32_t(4)); }); });
(void)({ const Value t91229 = TX(4508); set(x_48045, NM(289), t91229, SITE(58687)); t91229; });
(void)({ const double t91230 = Jmax(1.0, (0.008 * num(k_48050))); set(x_48045, NM(290), Value(t91230), SITE(58688)); t91230; });
(void)({ const Value t91231 = x_48045; invoke(t91231, NM(119), SITE(58689), nullptr, uint32_t(0)); });
(void)({ const Value t91232 = x_48045; ({ const Value t91233[] = {({ const Value t91234[] = {Value((num(get(P15_48047, NM(186), SITE(58690))) - 0.5))}; call(X_48051, undefined, t91234, uint32_t(1)); }), B14_48055}; invoke(t91232, NM(326), SITE(58691), t91233, uint32_t(2)); }); });
(void)({ const Value t91235 = x_48045; ({ const Value t91236[] = {({ const Value t91237[] = {Value((num(get(P15_48047, NM(186), SITE(58692))) - 0.42))}; call(X_48051, undefined, t91237, uint32_t(1)); }), add(B14_48055, Value((0.12 * num(k_48050))))}; invoke(t91235, NM(276), SITE(58693), t91236, uint32_t(2)); }); });
(void)({ const Value t91238 = x_48045; ({ const Value t91239[] = {({ const Value t91240[] = {Value((num(get(P15_48047, NM(186), SITE(58694))) - 0.6))}; call(X_48051, undefined, t91240, uint32_t(1)); }), add(B14_48055, Value((0.24 * num(k_48050))))}; invoke(t91238, NM(276), SITE(58695), t91239, uint32_t(2)); }); });
(void)({ const Value t91241 = x_48045; ({ const Value t91242[] = {({ const Value t91243[] = {Value((num(get(P15_48047, NM(186), SITE(58696))) - 0.5))}; call(X_48051, undefined, t91243, uint32_t(1)); }), g_48052}; invoke(t91241, NM(276), SITE(58697), t91242, uint32_t(2)); }); });
(void)({ const Value t91244 = x_48045; ({ const Value t91245[] = {({ const Value t91246[] = {Value((num(get(P15_48047, NM(186), SITE(58698))) - 0.6))}; call(X_48051, undefined, t91246, uint32_t(1)); }), add(B14_48055, Value((0.24 * num(k_48050))))}; invoke(t91244, NM(326), SITE(58699), t91245, uint32_t(2)); }); });
(void)({ const Value t91247 = x_48045; ({ const Value t91248[] = {({ const Value t91249[] = {Value((num(get(P15_48047, NM(186), SITE(58700))) - 0.95))}; call(X_48051, undefined, t91249, uint32_t(1)); }), add(B14_48055, Value((0.33 * num(k_48050))))}; invoke(t91247, NM(276), SITE(58701), t91248, uint32_t(2)); }); });
(void)({ const Value t91250 = x_48045; invoke(t91250, NM(291), SITE(58702), nullptr, uint32_t(0)); });
(void)({ const Value t91251 = p_48056; ({ const Value t91252[] = {({ const Value t91253[] = {Value((num(get(P15_48047, NM(186), SITE(58703))) - 0.72))}; call(X_48051, undefined, t91253, uint32_t(1)); }), Value((num(g_48052) - (0.12 * num(k_48050)))), Value(function(w6273, "", 1, {}, 2))}; invoke(t91251, NM(81), SITE(58704), t91252, uint32_t(3)); }); });
(void)({ const Value t91254 = TX(4509); set(x_48045, NM(27), t91254, SITE(58705)); t91254; });
for (Walk t91255(listed({listed({add(get(P15_48047, NM(186), SITE(58706)), Value(0.8)), Value(0.2)}), listed({add(get(P15_48047, NM(186), SITE(58707)), Value(1.05)), Value(0.1)}), listed({add(get(P15_48047, NM(117), SITE(58708)), Value(0.2)), Value(0.12)})})); t91255.next();) { const Value t91256 = listOf(t91255.now()); Value a2_48092 = element(t91256, 0.0); Value r4_48093 = element(t91256, 1.0);
{
(void)({ const Value t91257 = x_48045; invoke(t91257, NM(119), SITE(58709), nullptr, uint32_t(0)); });
(void)({ const Value t91258 = x_48045; ({ const Value t91259[] = {({ const Value t91260[] = {a2_48092}; call(X_48051, undefined, t91260, uint32_t(1)); }), Value((num(g_48052) - (0.15 * num(k_48050)))), Value((num(r4_48093) * num(k_48050))), Value((0.035 * num(k_48050))), Value(0.0), Value(0.0), G.TAU75_6139}; invoke(t91258, NM(324), SITE(58710), t91259, uint32_t(7)); }); });
(void)({ const Value t91261 = x_48045; invoke(t91261, NM(204), SITE(58711), nullptr, uint32_t(0)); });
}
}
if (less(get(H7_48058, NM(260), SITE(58712)), Value(40.0), 1)) {
{
(void)({ const Value t91262 = TX(4510); set(x_48045, NM(27), t91262, SITE(58713)); t91262; });
(void)({ const Value t91263 = x_48045; invoke(t91263, NM(119), SITE(58714), nullptr, uint32_t(0)); });
(void)({ const Value t91264 = x_48045; ({ const Value t91265[] = {({ const Value t91266[] = {add(get(P15_48047, NM(186), SITE(58715)), Value(0.9))}; call(X_48051, undefined, t91266, uint32_t(1)); }), Value((num(g_48052) - (0.16 * num(k_48050)))), Value((0.16 * num(k_48050))), Value((0.04 * num(k_48050))), Value(0.1), Value(0.0), G.TAU75_6139}; invoke(t91264, NM(324), SITE(58716), t91265, uint32_t(7)); }); });
(void)({ const Value t91267 = x_48045; invoke(t91267, NM(204), SITE(58717), nullptr, uint32_t(0)); });
}
}
(void)(G22_48061 = ({ const Value t91268 = x_48045; ({ const Value t91269[] = {Value(0.0), g_48052, Value(0.0), h4_48054}; invoke(t91268, NM(301), SITE(58718), t91269, uint32_t(4)); }); }));
(void)({ const Value t91270 = G22_48061; ({ const Value t91271[] = {Value(0.0), TX(4511)}; invoke(t91270, NM(45), SITE(58719), t91271, uint32_t(2)); }); });
(void)({ const Value t91272 = G22_48061; ({ const Value t91273[] = {Value(1.0), TX(4512)}; invoke(t91272, NM(45), SITE(58720), t91273, uint32_t(2)); }); });
(void)({ const Value t91274 = G22_48061; set(x_48045, NM(27), t91274, SITE(58721)); t91274; });
(void)({ const Value t91275 = x_48045; ({ const Value t91276[] = {Value(0.0), g_48052, w_48053, Value((0.12 * num(k_48050)))}; invoke(t91275, NM(46), SITE(58722), t91276, uint32_t(4)); }); });
(void)(G22_48061 = ({ const Value t91277 = x_48045; ({ const Value t91278[] = {Value(0.0), g_48052, Value(0.0), h4_48054}; invoke(t91277, NM(301), SITE(58723), t91278, uint32_t(4)); }); }));
(void)({ const Value t91279 = G22_48061; ({ const Value t91280[] = {Value(0.0), TX(4513)}; invoke(t91279, NM(45), SITE(58724), t91280, uint32_t(2)); }); });
(void)({ const Value t91281 = G22_48061; ({ const Value t91282[] = {Value(1.0), TX(4514)}; invoke(t91281, NM(45), SITE(58725), t91282, uint32_t(2)); }); });
(void)({ const Value t91283 = G22_48061; set(x_48045, NM(27), t91283, SITE(58726)); t91283; });
(void)({ const Value t91284 = x_48045; ({ const Value t91285[] = {Value(0.0), add(g_48052, Value((0.12 * num(k_48050)))), w_48053, h4_48054}; invoke(t91284, NM(46), SITE(58727), t91285, uint32_t(4)); }); });
{ double n3_48094 = double(i32(((num(w_48053) * (num(h4_48054) - num(g_48052))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t91287 = n3_48094; n3_48094 = (t91287 - 1.0); t91287; })); ) {
{
(void)({ const Value t91289 = ({ Value t91288 = listed({TX(4515), TX(4171)}); element(t91288, double(i32(n3_48094) & i32(1.0))); }); set(x_48045, NM(27), t91289, SITE(58728)); t91289; });
(void)({ const Value t91290 = x_48045; ({ const Value t91291[] = {Value((num(call(R6_48057, undefined, nullptr, uint32_t(0))) * num(w_48053))), ({ Value t91293 = add(g_48052, Value((0.13 * num(k_48050)))); add(t91293, Value(({ Value t91292 = call(R6_48057, undefined, nullptr, uint32_t(0)); (num(t91292) * (num(h4_48054) - num(g_48052))); }))); }), Value((1.0 + (num(call(R6_48057, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R6_48057, undefined, nullptr, uint32_t(0)))}; invoke(t91290, NM(46), SITE(58729), t91291, uint32_t(4)); }); });
}
} }
(void)({ const Value t91294 = TX(4516); set(x_48045, NM(27), t91294, SITE(58730)); t91294; });
(void)({ const Value t91295 = x_48045; ({ const Value t91296[] = {Value(0.0), g_48052, w_48053, Value(1.0)}; invoke(t91295, NM(46), SITE(58731), t91296, uint32_t(4)); }); });
(void)({ const Value t91297 = p_48056; ({ const Value t91298[] = {({ const Value t91299[] = {Value((num(get(P15_48047, NM(186), SITE(58732))) - 1.5))}; call(X_48051, undefined, t91299, uint32_t(1)); }), add(g_48052, Value((0.3 * num(k_48050)))), Value(function(w6274, "", 1, {}, 2))}; invoke(t91297, NM(81), SITE(58733), t91298, uint32_t(3)); }); });
(void)({ const Value t91300 = p_48056; ({ const Value t91301[] = {({ const Value t91302[] = {add(get(P15_48047, NM(61), SITE(58734)), Value(0.6))}; call(X_48051, undefined, t91302, uint32_t(1)); }), add(g_48052, Value((0.32 * num(k_48050)))), Value(function(w6275, "", 1, {}, 2))}; invoke(t91300, NM(81), SITE(58735), t91301, uint32_t(3)); }); });
Value sh4_48066 = Value(function(w6278, "sh4", 1, {}, 2));
(void)f6277(TX(4095), Value(function(w6279, "", 1, {}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(4096), Value(function(w6280, "", 1, {s2_48048}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(596), sh4_48066, p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)({ const Value t91305 = ({ const Value t91303 = get(H7_48058, NM(1477), SITE(58736)); ({ const Value t91304[] = {Value((-2.0))}; invoke(t91303, NM(74), SITE(58737), t91304, uint32_t(1)); }); }); ({ const Value t91306[] = {Value(function(w6282, "", 2, {p_48056, X_48051, B14_48055, k_48050, P15_48047}, 2))}; invoke(t91305, NM(21), SITE(58738), t91306, uint32_t(1)); }); });
{ Box* n3_48108 = box(Value(0.0));
for (bool t91307 = false;; t91307 = true) { if (t91307) { n3_48108 = box(n3_48108->v); (n3_48108->v = Value((num(n3_48108->v) + 1.0)));
 } if (!less(n3_48108->v, Value(5.0), 0)) break;
(void)({ Value t91308 = add(TX(1074), n3_48108->v); f6277(t91308, Value(function(w6283, "", 1, {H7_48058, Value(reinterpret_cast<uint64_t>(n3_48108), 0)}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047); });
} }
if (!truthy(get(H7_48058, NM(2279), SITE(58739)))) {
(void)({ const Value t91309 = p_48056; ({ const Value t91310[] = {({ const Value t91311[] = {add(get(get(get(P15_48047, NM(81), SITE(58740)), NM(1080), SITE(58741)), NM(7), SITE(58742)), Value(1.18))}; call(X_48051, undefined, t91311, uint32_t(1)); }), Value((num(B14_48055) - (1.93 * num(k_48050)))), Value(function(w6285, "", 1, {}, 2))}; invoke(t91309, NM(81), SITE(58743), t91310, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H7_48058, NM(1477), SITE(58744)), SITE(58745)))) {
(void)({ const Value t91312 = p_48056; ({ const Value t91313[] = {({ const Value t91314[] = {add(get(get(get(P15_48047, NM(81), SITE(58746)), NM(1080), SITE(58747)), NM(7), SITE(58748)), Value(0.16))}; call(X_48051, undefined, t91314, uint32_t(1)); }), Value((num(B14_48055) - (1.93 * num(k_48050)))), Value(function(w6286, "", 1, {}, 2))}; invoke(t91312, NM(81), SITE(58749), t91313, uint32_t(3)); }); });
}
(void)f6277(TX(4104), sh4_48066, p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(557), Value(function(w6287, "", 1, {}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(2774), Value(function(w6288, "", 1, {}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(4254), Value(function(w6289, "", 1, {}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(4490), Value(function(w6291, "", 1, {H7_48058}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(3024), Value(function(w6292, "", 1, {H7_48058}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(3359), Value(function(w6293, "", 1, {}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(1368), Value(function(w6294, "", 1, {H7_48058}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(2018), Value(function(w6295, "", 1, {H7_48058}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(4488), Value(function(w6296, "", 1, {}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(4090), G.vice_2435, p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(4489), Value(function(w6297, "", 1, {H7_48058}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(4492), Value(function(w6309, "", 1, {}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(53), Value(function(w6310, "", 1, {s2_48048, H7_48058}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(71), Value(function(w6313, "", 1, {s2_48048}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(1578), Value(function(w6316, "", 1, {}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
(void)f6277(TX(4209), G.chest2_6163, p_48056, X_48051, B14_48055, k_48050, P15_48047);
if (truthy(f6276(TX(4089), P15_48047))) {
(void)f6277(TX(4089), Value(function(w6318, "", 1, {}, 2)), p_48056, X_48051, B14_48055, k_48050, P15_48047);
}
if (truthy(({ const Value t91315[] = {H7_48058, TX(2343)}; call(G.has9_6157, undefined, t91315, uint32_t(2)); }))) {
(void)({ const Value t91316 = p_48056; ({ const Value t91317[] = {({ const Value t91318[] = {Value((num(get(P15_48047, NM(117), SITE(58750))) - 0.02))}; call(X_48051, undefined, t91318, uint32_t(1)); }), B14_48055, Value(function(w6319, "", 1, {}, 2))}; invoke(t91316, NM(81), SITE(58751), t91317, uint32_t(3)); }); });
} else {
(void)({ const Value t91319 = p_48056; ({ const Value t91320[] = {({ const Value t91321[] = {add(get(P15_48047, NM(117), SITE(58752)), Value(0.02))}; call(X_48051, undefined, t91321, uint32_t(1)); }), Value((num(B14_48055) - (1.18 * num(k_48050)))), Value(function(w6321, "", 1, {}, 2))}; invoke(t91319, NM(81), SITE(58753), t91320, uint32_t(3)); }); });
}
return undefined;
}
Value w6266(const Call& c) { (void)c;  return Value(f6266(c[0], c[1], c[2], c[3], c[4])); }
// tells 181034
Value f6450(Value c2_48566, Value d_48567) { Globals& G = *now_; 
const Value t92495 = c2_48566; needObject(t92495); Value P15_48568 = get(t92495, NM(876), SITE(59422)); Value G22_48569 = get(t92495, NM(703), SITE(59423)); bool v_48570 = equal(get(d_48567, NM(152), SITE(59424)), TX(4685)); Value X_48571 = add(get(P15_48568, NM(61), SITE(59425)), Value(0.15)); Value r4_48572 = ({ const Value t92496[] = {TX(3051), add(get(P15_48568, NM(595), SITE(59426)), Value(0.4))}; construct(G.Way2_6034, t92496, uint32_t(2)); }); Value z_48573 = ({ const Value t92497[] = {TX(3070), add(get(P15_48568, NM(595), SITE(59427)), Value(1.0))}; construct(G.Way2_6034, t92497, uint32_t(2)); });
(void)({ const Value t92506 = ({ const Value t92504 = ({ const Value t92502 = ({ const Value t92500 = ({ const Value t92498 = r4_48572; ({ const Value t92499[] = {add(X_48571, Value(0.95)), Value(1.2)}; invoke(t92498, NM(1127), SITE(59428), t92499, uint32_t(2)); }); }); ({ const Value t92501[] = {Value((-1.0))}; invoke(t92500, NM(169), SITE(59429), t92501, uint32_t(1)); }); }); ({ const Value t92503[] = {TX(500), Value(2.0), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.2)})})}; invoke(t92502, NM(1131), SITE(59430), t92503, uint32_t(3)); }); }); ({ const Value t92505[] = {TX(497), Value(9.0)}; invoke(t92504, NM(1131), SITE(59431), t92505, uint32_t(2)); }); }); invoke(t92506, NM(101), SITE(59432), nullptr, uint32_t(0)); });
(void)({ const Value t92513 = ({ const Value t92511 = ({ const Value t92509 = ({ const Value t92507 = z_48573; ({ const Value t92508[] = {add(X_48571, Value(1.6)), Value(1.2)}; invoke(t92507, NM(1127), SITE(59433), t92508, uint32_t(2)); }); }); ({ const Value t92510[] = {Value((-1.0))}; invoke(t92509, NM(169), SITE(59434), t92510, uint32_t(1)); }); }); ({ const Value t92512[] = {TX(500), Value(20.0), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.3)})})}; invoke(t92511, NM(1131), SITE(59435), t92512, uint32_t(3)); }); }); invoke(t92513, NM(101), SITE(59436), nullptr, uint32_t(0)); });
return made(SHAPE(1076), {Value(6.2), listed({add(X_48571, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(3051), (truthy(({ const Value t92514[] = {d_48567}; call(G.eased_6229, undefined, t92514, uint32_t(1)); })) ? TX(4717) : TX(4718))})}), listed({listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6451, "at", 1, {r4_48572, Value(v_48570), d_48567, G22_48569, z_48573, X_48571}, 2))});
}
// at 181659
Value w6598(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49111 = c.fn->held_()[0]; const double mx_49118 = num(c.fn->held_()[1]); const double F6_49115 = num(c.fn->held_()[2]); const double y02_49117 = num(c.fn->held_()[3]); const double X_49116 = num(c.fn->held_()[4]); const Value HITS_49119 = c.fn->held_()[5]; const double up6_49114 = num(c.fn->held_()[6]); const bool lift6_49113 = truthy(c.fn->held_()[7]);  Value t_49120 = c[0]; 
Value down5_49121 = ({ const Value t93518[] = {t_49120, Value(0.75), Value(1.3)}; call(G.S39_6251, undefined, t93518, uint32_t(3)); }); Value u_49122 = ({ const Value t93519[] = {t_49120, Value(1.8), Value(2.7)}; call(G.S39_6251, undefined, t93519, uint32_t(3)); }); Value m3_49123 = ({ Value t93520 = get(c2_49111, NM(425), SITE(60071)); Value t93521 = listed({listed({Value(0.0), Value(mx_49118), TX(283), made(SHAPE(181), {TX(4247)})}), listed({Value(0.75), Value(mx_49118), TX(4391)}), listed({Value(1.7), Value(mx_49118), TX(283)}), listed({Value(2.8), Value(mx_49118), TX(283), made(SHAPE(181), {TX(4241)})})}); f6104(t_49120, t93520, t93521, made(SHAPE(1123), {Value((-1.0)), Value(F6_49115)})); }); Value y_49124 = (less(t_49120, Value(1.7), 0) ? ({ const Value t93522[] = {Value(y02_49117), Value((F6_49115 + 0.02)), Value(Jpow(num(({ const Value t93523[] = {Value(((num(t_49120) - 0.75) / 0.53))}; call(G.clamp51_6248, undefined, t93523, uint32_t(1)); })), 2.0))}; call(G.mix26_6247, undefined, t93522, uint32_t(3)); }) : ({ const Value t93524[] = {Value((F6_49115 + 1.0)), Value(y02_49117), u_49122}; call(G.mix26_6247, undefined, t93524, uint32_t(3)); }));
if (truthy(({ const Value t93525[] = {t_49120, Value(1.7), Value(2.8)}; call(G.on9_6252, undefined, t93525, uint32_t(3)); }))) {
(void)({ Value t93526 = add(y_49124, Value(0.06)); f6105(m3_49123, Value((X_49116 + 0.35)), t93526, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (less(t_49120, Value(0.75), 0)) {
(void)f6105(m3_49123, Value((X_49116 + 0.4)), Value((Jmin((y02_49117 - 0.02), (F6_49115 + 1.86)) - num(({ const Value t93527[] = {t_49120, HITS_49119, Value(0.16)}; call(G.blow2_6032, undefined, t93527, uint32_t(3)); })))), undefined);
} else {
if (less(t_49120, Value(2.8), 1)) {
(void)f6105(m3_49123, Value((X_49116 + 0.4)), Value((Jmin((y02_49117 + 0.05), (F6_49115 + 1.9)) + (0.035 * num(({ const Value t93528[] = {t_49120, Value(2.82)}; call(G.swing2_6028, undefined, t93528, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1124), {made(SHAPE(8), {Value(up6_49114)}), Value(up6_49114), Value(!lift6_49113), listed({m3_49123}), listed({Value(function(w6599, "", 1, {t_49120, Value(X_49116), y_49124, down5_49121, HITS_49119, Value(F6_49115)}, 2))})});
}
// at 181727
Value w6616(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49169 = c.fn->held_()[0]; const double mx_49174 = num(c.fn->held_()[1]); const Value X_49172 = c.fn->held_()[2]; const double y_49173 = num(c.fn->held_()[3]);  Value t_49175 = c[0]; 
Value m3_49176 = ({ Value t93616 = get(c2_49169, NM(425), SITE(60126)); Value t93617 = listed({listed({Value(0.0), Value(mx_49174), TX(2327)}), listed({Value(3.4), Value(mx_49174), TX(2327)})}); f6104(t_49175, t93616, t93617, made(SHAPE(272), {Value(1.0)})); }); Value a2_49177 = add(X_49172, Value((0.085 * std::cos(({ double t93618 = ((num(t_49175) - num(element(G.RUB2_6262, 0.0))) * M_PI); (t93618 / num(element(G.RUB2_6262, 1.0))); }))))); bool w_49178 = less(t_49175, Value(3.3), 0);
if (w_49178) {
(void)f6105(m3_49176, Value((num(a2_49177) - 0.02)), Value(y_49173), undefined);
} else {
(void)f6105(m3_49176, Value((num(X_49172) - 0.12)), Value((y_49173 + 0.18)), undefined);
}
return made(SHAPE(1125), {Value(object()), listed({m3_49176}), listed({Value(function(w6617, "", 1, {X_49172, Value(y_49173), t_49175, Value(w_49178), a2_49177}, 2))})});
}
// function 184424
Value w6711(const Call& c) { Globals& G = *now_; (void)c;   const Value d_49589 = c.fn->held_()[0];  Value l_49595 = c[0]; 
return ({ const Value t94408 = element(l_49595, 2.0); !truthy(t94408) ? t94408 : Value(!truthy(({ const Value t94407 = get(d_49589, NM(1512), SITE(60710)); !truthy(t94407) ? t94407 : Value(({ Value t94406 = element(l_49595, 1.0); equal(t94406, ({ const Value t94405[] = {get(d_49589, NM(673), SITE(60711))}; call(G.HOST_6324, undefined, t94405, uint32_t(1)); })); })); }))); });
}
// near15 188886
Value f6770(Value q2_49879, double h4_49880, Value p2_49874, Value c2_49871, Value f3_49864, Value d_49867) { Globals& G = *now_; if (missing(h4_49880)) h4_49880 = 1.0; 
(void)({ const Value t94971[] = {p2_49874, q2_49879, c2_49871, Value(0.115)}; call(G.sleeve_6562, undefined, t94971, uint32_t(4)); });
const Value t94972 = listOf(listed({element(q2_49879, 1.0), element(q2_49879, 2.0)})); Value m3_49881 = element(t94972, 0.0); Value n3_49882 = element(t94972, 1.0);
(void)({ const Value t94973[] = {p2_49874, Value((num(element(m3_49881, 0.0)) - 0.02)), add(element(m3_49881, 1.0), Value(0.05)), add(element(m3_49881, 0.0), Value(0.02)), add(element(m3_49881, 1.0), Value(0.02)), add(element(m3_49881, 0.0), Value(0.05)), add(element(m3_49881, 1.0), Value(0.045)), TX(5000), Value(0.005)}; call(G.curve7_6563, undefined, t94973, uint32_t(9)); });
if (truthy(get(f3_49864, NM(895), SITE(61168)))) {
(void)({ const Value t94974 = p2_49874; ({ const Value t94975[] = {Value((num(element(element(q2_49879, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_49879, 0.0), 1.0)) - 0.105)), Value(function(w6771, "", 1, {f3_49864}, 2)), Value(0.0), d_49867, Value(1.0)}; invoke(t94974, NM(664), SITE(61169), t94975, uint32_t(6)); }); });
}
return (truthy(h4_49880) ? n3_49882 : Value(0.0));
}
// function 190258
Value w6785(const Call& c) { (void)c;     Value p2_49930 = c[0]; 
(void)({ const Value t95059 = p2_49930; ({ const Value t95060[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t95059, NM(239), SITE(61212), t95060, uint32_t(4)); }); });
(void)({ const Value t95061 = p2_49930; ({ const Value t95062[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1196), {Value(1.0), Value(1.0), Value(false)})}; invoke(t95061, NM(1137), SITE(61213), t95062, uint32_t(5)); }); });
return undefined;
}
// back 190272
Value w6788(const Call& c) { Globals& G = *now_; (void)c;     Value p_49933 = c[0]; Value w_49934 = c[1]; Value h4_49935 = c[2]; 
(void)({ const Value t95065[] = {p_49933, w_49934, h4_49935, made(SHAPE(1198), {listed({TX(5033), TX(5034)}), listed({TX(5035), TX(5036)}), TX(5037), TX(5038), Value(1.0), Value(0.34), TX(5039)})}; call(G.strip3_6610, undefined, t95065, uint32_t(4)); });
(void)({ const Value t95066 = p_49933; ({ const Value t95067[] = {Value((-0.1)), Value(0.36), add(w_49934, Value(0.2)), Value(0.16), TX(5040), Value(0.0)}; invoke(t95066, NM(61), SITE(61215), t95067, uint32_t(6)); }); });
return undefined;
}
// same 191565
bool f6797(Value o_49971) { 
return equal(get(o_49971, NM(742), SITE(61272)), TX(2876));
}
// function 195937
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     Value b_50176 = c[0]; 
return ({ const Value t96137 = get(b_50176, NM(18), SITE(62338)); ({ const Value t96138[] = {TX(2612), Value(({ Value t96139 = get(get(b_50176, NM(105), SITE(62339)), NM(1127), SITE(62340)); equal(t96139, call(G.lit7_7114, undefined, nullptr, uint32_t(0))); }))}; invoke(t96137, NM(19), SITE(62341), t96138, uint32_t(2)); }); });
}
// function 195962
Value w6865(const Call& c) { Globals& G = *now_; (void)c;     Value k_50183 = c[0]; 
return glue({TX(2999), Value(((num(k_50183) * 4.0) + 0.5)), TX(2987), Value((11.0 - (2.5 * num(k_50183)))), TX(5190), Value((4.0 + (2.5 * num(k_50183)))), TX(5191), Value((less(k_50183, get(G.S43_6761, NM(702), SITE(62347)), 2) ? 1.0 : 0.28)), TX(3001)});
}
// function 196919
Value w6894(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50263 = c.fn->held_()[0]; const Value used_50264 = c.fn->held_()[1];  const Value t96632 = listOf(c[0]); Value a2_50271 = element(t96632, 0.0); Value q2_50272 = element(t96632, 1.0); 
return listed({a2_50271, (isIn(a2_50271, own9_50263) ? element(own9_50263, a2_50271) : ({ const Value t96636 = ({ const Value t96634 = ({ const Value t96633[] = {q2_50272}; call(G.codes_5584, undefined, t96633, uint32_t(1)); }); ({ const Value t96635[] = {Value(function(w6895, "", 1, {used_50264}, 2))}; invoke(t96634, NM(70), SITE(62888), t96635, uint32_t(1)); }); }); invoke(t96636, NM(17), SITE(62889), nullptr, uint32_t(0)); }))});
}
// figure 898
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value x_50748 = c[0]; const Value t98575 = listOf(c[1]); Value name_50749 = element(t98575, 0.0); Value text2_50750 = element(t98575, 1.0); Value unit5_50751 = element(t98575, 2.0); Value c2_50752 = element(t98575, 3.0); Value most2_50753 = element(t98575, 4.0); Value l_50754 = c[2]; Value y_50755 = c[3]; Value t98576 = c[4]; if (t98576.undef()) t98576 = Value(19.0); Value fz_50756 = t98576; Value t98577 = c[5]; if (t98577.undef()) t98577 = TX(2922); Value grey2_50757 = t98577; 
(void)({ const Value t98578[] = {x_50748, name_50749, l_50754, Value(((num(y_50755) - (num(fz_50756) * 0.8)) - 3.5)), Value(12.0), grey2_50757}; call(G.label_60, undefined, t98578, uint32_t(6)); });
(void)({ const Value t98580 = ({ const Value t98579[] = {fz_50756, Value(600.0)}; call(G.F_31, undefined, t98579, uint32_t(2)); }); set(x_50748, NM(26), t98580, SITE(64901)); t98580; });
Value n3_50758 = get(({ const Value t98581 = x_50748; ({ const Value t98582[] = {TX(10)}; invoke(t98581, NM(28), SITE(64902), t98582, uint32_t(1)); }); }), NM(29), SITE(64903)); Value W9_50759 = ({ const Value t98585 = ({ Arr* t98583 = array(1); spread(t98583, Value(toStr(({ const Value t98584 = most2_50753; !t98584.none() ? t98584 : text2_50750; })))); Value{t98583}; }); ({ const Value t98586[] = {Value(function(w7051, "", 2, {n3_50758, x_50748}, 2)), Value(0.0)}; invoke(t98585, NM(132), SITE(64904), t98586, uint32_t(2)); }); });
(void)({ Value t98589 = add(l_50754, W9_50759); Value t98590 = ({ const Value t98587[] = {fz_50756, Value(600.0)}; call(G.F_31, undefined, t98587, uint32_t(2)); }); f4(x_50748, text2_50750, t98589, y_50755, t98590, ({ const Value t98588 = c2_50752; truthy(t98588) ? t98588 : get(G.C_30, NM(39), SITE(64905)); }), undefined); });
if (truthy(unit5_50751)) {
(void)({ const Value t98591[] = {x_50748, unit5_50751, add(add(l_50754, W9_50759), Value(3.0)), y_50755, Value(11.5), grey2_50757}; call(G.label_60, undefined, t98591, uint32_t(6)); });
}
return undefined;
}
// at19 1108
Value f7093(Value i_50927, Value row9_50918, Value cw_50919, Value h4_50916, double ch2_50920, double L5_50917, Value w_50915, double y02_50921) { 
return (truthy(row9_50918) ? listed({Value((num(i_50927) * num(add(cw_50919, Value(14.0))))), Value((num(h4_50916) - ch2_50920))}) : listed({Value((less(i_50927, Value(L5_50917), 0) ? 0.0 : (num(w_50915) - num(cw_50919)))), Value((y02_50921 + (num((less(i_50927, Value(L5_50917), 0) ? i_50927 : Value((num(i_50927) - L5_50917)))) * ch2_50920)))}));
}
// function 1291
Value w7117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_51056 = num(c.fn->held_()[0]); const Value x_51053 = c.fn->held_()[1]; const double cnt_51060 = num(c.fn->held_()[2]); const double W9_51059 = num(c.fn->held_()[3]); const double dx_51061 = num(c.fn->held_()[4]); const Value t_51052 = c.fn->held_()[5]; const Value w_51054 = c.fn->held_()[6];  const Value t99242 = listOf(c[0]); Value k_51066 = element(t99242, 0.0); Value top3_51067 = element(t99242, 2.0); Value col_51068 = element(t99242, 3.0); Value low9_51069 = element(t99242, 4.0); Value mul3_51070 = element(t99242, 5.0); Value unit5_51071 = element(t99242, 6.0); Value t99243 = element(t99242, 7.0); if (t99243.undef()) t99243 = Value(0.0); Value plus2_51072 = t99243; Value dec_51073 = element(t99242, 8.0); Value q2_51074 = c[1]; 
double y02_51075 = ((num(add(q2_51074, Value(1.0))) * lh_51056) - 4.0); double H7_51076 = (lh_51056 - 9.0); Value B14_51077 = element(get(self, NM(2703), SITE(65556)), k_51066);
(void)({ const Value t99244 = col_51068; set(x_51053, NM(289), t99244, SITE(65557)); t99244; });
(void)({ const double t99245 = 1.5; set(x_51053, NM(290), Value(t99245), SITE(65558)); t99245; });
(void)({ const Value t99246 = TX(225); set(x_51053, NM(303), t99246, SITE(65559)); t99246; });
(void)({ const Value t99247 = x_51053; invoke(t99247, NM(119), SITE(65560), nullptr, uint32_t(0)); });
{ double j_51080 = 0.0;
for (; (j_51080 < cnt_51060); (j_51080 = (j_51080 + 1.0))) {
{
Value v2_51081 = element(B14_51077, ({ double t99250 = ({ double t99249 = (num(get(self, NM(495), SITE(65561))) - cnt_51060); (t99249 + j_51080); }); Jmod(t99250, num(get(self, NM(126), SITE(65562)))); })); double px3_51082 = (W9_51059 - (((cnt_51060 - 1.0) - j_51080) * dx_51061)); double py2_51083 = (y02_51075 - (num(({ const Value t99251[] = {Value(({ double t99252 = (num(v2_51081) - num(low9_51069)); (t99252 / (num(top3_51067) - num(low9_51069))); }))}; call(G.clamp_34, undefined, t99251, uint32_t(1)); })) * H7_51076));
if (truthy(j_51080)) { (void)({ const Value t99253 = x_51053; ({ const Value t99254[] = {Value(px3_51082), Value(py2_51083)}; invoke(t99253, NM(276), SITE(65563), t99254, uint32_t(2)); }); });
 } else { (void)({ const Value t99255 = x_51053; ({ const Value t99256[] = {Value(px3_51082), Value(py2_51083)}; invoke(t99255, NM(326), SITE(65564), t99256, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t99257 = x_51053; invoke(t99257, NM(291), SITE(65565), nullptr, uint32_t(0)); });
Value v_51078 = ({ const Value t99258 = element(t_51052, k_51066); !t99258.none() ? t99258 : Value(0.0); });
(void)({ const Value t99259 = col_51068; set(x_51053, NM(27), t99259, SITE(65566)); t99259; });
(void)({ const Value t99260 = x_51053; invoke(t99260, NM(119), SITE(65567), nullptr, uint32_t(0)); });
(void)({ const Value t99261 = x_51053; ({ const Value t99262[] = {Value(W9_51059), Value((y02_51075 - (num(({ const Value t99263[] = {Value(({ double t99264 = (num(v_51078) - num(low9_51069)); (t99264 / (num(top3_51067) - num(low9_51069))); }))}; call(G.clamp_34, undefined, t99263, uint32_t(1)); })) * H7_51076))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t99261, NM(275), SITE(65568), t99262, uint32_t(5)); }); });
(void)({ const Value t99265 = x_51053; invoke(t99265, NM(204), SITE(65569), nullptr, uint32_t(0)); });
Value D11_51079 = ({ const Value t99266 = dec_51073; !t99266.none() ? t99266 : Value((equal(k_51066, TX(199)) ? 2.0 : 0.0)); });
(void)({ Value t99271 = ({ const Value t99267[] = {({ const Value t99268 = get(self, NM(989), SITE(65570)); ({ const Value t99269[] = {k_51066, add(Value((num(v_51078) * num(mul3_51070))), plus2_51072), Value(((num(top3_51067) - num(low9_51069)) * num(mul3_51070))), D11_51079}; invoke(t99268, NM(81), SITE(65571), t99269, uint32_t(4)); }); }), D11_51079}; call(G.fix_32, undefined, t99267, uint32_t(2)); }); double t99272 = (num(w_51054) - 2.0); double t99273 = ((num(q2_51074) * lh_51056) + Jmin((lh_51056 - 4.0), 32.0)); Value t99274 = ({ const Value t99270[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t99270, uint32_t(2)); }); f4(x_51053, t99271, Value(t99272), Value(t99273), t99274, get(G.C_30, NM(39), SITE(65572)), undefined); });
if ((lh_51056 > 52.0)) {
(void)({ const Value t99275[] = {x_51053, unit5_51071, Value((num(w_51054) - 2.0)), Value(((num(q2_51074) * lh_51056) + 45.0)), Value(11.0), get(G.C_30, NM(215), SITE(65573)), TX(9)}; call(G.label_60, undefined, t99275, uint32_t(7)); });
}
return undefined;
}
// max 1718
Value w7173(const Call& c) { (void)c;     Value r4_51381 = c[0]; 
return Value(((std::ceil(((num(r4_51381) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// live 2589
Value w7239(const Call& c) { (void)c;   const Value water5_51204 = c.fn->held_()[0]; const Value fuel2_51205 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value LEAN4_51215 = c.fn->held_()[3]; const Value num22_51208 = c.fn->held_()[4]; const Value U2_51210 = c.fn->held_()[5];  Value p_51838 = c[0]; Value S44_51839 = c[1]; Value D11_51840 = c[2]; Value v_51841 = c[3]; 
Value t_51842 = get(v_51841, NM(174), SITE(66726)); bool hot3_51843 = ({ Value t101122 = get(v_51841, NM(0), SITE(66727)); less(t101122, get(S44_51839, NM(24), SITE(66728)), 1); });
if (truthy(get(v_51841, NM(220), SITE(66729)))) {
{
(void)({ const Value t101127 = listed({listed({Value((-122.0)), ({ const Value t101123[] = {t_51842}; call(water5_51204, undefined, t101123, uint32_t(1)); }), Value(less(({ const Value t101124[] = {t_51842}; call(water5_51204, undefined, t101124, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t101125[] = {t_51842, D11_51840}; call(fuel2_51205, undefined, t101125, uint32_t(2)); }), Value(less(({ const Value t101126[] = {t_51842, D11_51840}; call(fuel2_51205, undefined, t101126, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t101128[] = {Value(function(w7240, "", 1, {clamp64_51201, p_51838}, 2))}; invoke(t101127, NM(21), SITE(66730), t101128, uint32_t(1)); }); });
if (hot3_51843) {
(void)({ const Value t101129 = p_51838; ({ const Value t101130[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5861)}; invoke(t101129, NM(48), SITE(66731), t101130, uint32_t(5)); }); });
}
}
}
(void)({ const Value t101131 = p_51838; ({ const Value t101132[] = {get(v_51841, NM(38), SITE(66732)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t101133 = v_51841; ({ const Value t101134[] = {(hot3_51843 ? TX(5547) : TX(309)), TX(5883)}; invoke(t101133, NM(190), SITE(66733), t101134, uint32_t(2)); }); }), ({ Obj* t101135 = object(2); copyInto(t101135, LEAN4_51215); t101135->put(NM(1960), Value(34.0)); Value{t101135}; })}; invoke(t101131, NM(2732), SITE(66734), t101132, uint32_t(6)); }); });
(void)({ const Value t101136[] = {p_51838, get(v_51841, NM(1110), SITE(66735)), Value(0.0), Value(24.0), Value(21.0), TX(4380), Value(56.0)}; call(num22_51208, undefined, t101136, uint32_t(7)); });
(void)({ const Value t101137 = p_51838; ({ const Value t101138[] = {get(U2_51210, NM(126), SITE(66736)), Value(0.0), Value(40.0), Value(7.4), TX(5881)}; invoke(t101137, NM(440), SITE(66737), t101138, uint32_t(5)); }); });
{
Value w_51848 = ({ const Value t101139 = p_51838; ({ const Value t101140[] = {S44_51839, Value(({ Value t101141 = get(v_51841, NM(0), SITE(66738)); Jmin(num(t101141), num(get(S44_51839, NM(130), SITE(66739)))); }))}; invoke(t101139, NM(1502), SITE(66740), t101140, uint32_t(2)); }); }); double c2_51849 = std::cos(num(w_51848)); double s2_51850 = std::sin(num(w_51848));
(void)({ const Value t101142 = p_51838; ({ const Value t101143[] = {TX(5655), Value(4.0), Value((c2_51849 * 47.0)), Value(((-2.0) + (s2_51850 * 47.0))), Value((c2_51849 * 84.0)), Value(((-2.0) + (s2_51850 * 84.0)))}; invoke(t101142, NM(49), SITE(66741), t101143, uint32_t(6)); }); });
}
return undefined;
}
// function 2746
Value w7252(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51925 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_51930 = c.fn->held_()[3]; const Value hub2_51931 = c.fn->held_()[4];  Value f3_51932 = c[0]; Value i_51933 = c[1]; 
const Value t101385 = listOf(element(get(self, NM(1253), SITE(66877)), i_51933)); Value x_51934 = element(t101385, 0.0); Value y_51935 = element(t101385, 1.0); double r4_51936 = (less(i_51933, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t101386 = p_51925; ({ const Value t101387[] = {x_51934, add(y_51935, Value(6.0)), ({ const Value t101388[] = {Value(((-60.0) + (120.0 * num(({ const Value t101389[] = {f3_51932, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t101389, uint32_t(3)); })))))}; call(clk2_51199, undefined, t101388, uint32_t(1)); }), TX(5566), Value(r4_51936), Value(2.0), N8_51930, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t101386, NM(1512), SITE(66878), t101387, uint32_t(9)); }); });
(void)({ const Value t101390 = p_51925; ({ const Value t101391[] = {x_51934, add(y_51935, Value(6.0)), Value(3.0), hub2_51931}; invoke(t101390, NM(349), SITE(66879), t101391, uint32_t(4)); }); });
return undefined;
}
// back 3642
Value w7333(const Call& c) { (void)c;   const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1];  Value p_52511 = c[0]; Value S44_52512 = c[1]; Value D11_52513 = c[2]; 
Value I2_52514 = TX(1894); Value st6_52515 = made(SHAPE(1269), {Value(0.58), Value(0.15), Value(1.0)}); Value x_52516 = get(p_52511, NM(7), SITE(67660));
(void)({ const Value t102745 = p_52511; ({ const Value t102746[] = {row({-138.0, 64.0, -128.0, -84.0, 130.0, -74.0, 150.0, 40.0, 120.0, 70.0}), listed({Value(14.0), Value(30.0), Value(30.0), Value(20.0), Value(10.0)}), TX(676), TX(5517), Value(1.2)}; invoke(t102745, NM(581), SITE(67661), t102746, uint32_t(5)); }); });
Value bar4_52517 = row({-164.0, 62.0, -96.0, 66.0, -46.0, 90.0, 46.0, 90.0, 96.0, 66.0, 164.0, 62.0});
(void)({ const Value t102747 = TX(225); set(x_52516, NM(303), t102747, SITE(67662)); t102747; });
for (Walk t102748(listed({listed({Value(17.0), TX(5527), Value(0.0)}), listed({Value(14.4), ({ const Value t102750 = p_52511; ({ const Value t102751[] = {Value(0.0), Value(54.0), Value(0.0), Value(98.0), TX(6008), TX(661), TX(6124)}; invoke(t102750, NM(335), SITE(67663), t102751, uint32_t(7)); }); }), Value(0.0)}), listed({Value(3.0), TX(4808), Value((-3.4))})})); t102748.next();) { const Value t102749 = listOf(t102748.now()); Value w_52518 = element(t102749, 0.0); Value c2_52519 = element(t102749, 1.0); Value o_52520 = element(t102749, 2.0);
{
(void)({ const Value t102752 = c2_52519; set(x_52516, NM(289), t102752, SITE(67664)); t102752; });
(void)({ const Value t102753 = w_52518; set(x_52516, NM(290), t102753, SITE(67665)); t102753; });
(void)({ const Value t102754 = x_52516; invoke(t102754, NM(119), SITE(67666), nullptr, uint32_t(0)); });
{ double i_52521 = 0.0;
for (; ({ double t102756 = i_52521; less(Value(t102756), lengthOf(bar4_52517, SITE(67667)), 0); }); (void)(i_52521 = (i_52521 + 2.0))) {
(void)({ const Value t102757 = x_52516; ({ const Value t102758[] = {element(bar4_52517, i_52521), add(element(bar4_52517, (i_52521 + 1.0)), o_52520)}; invoke(t102757, NM(276), SITE(67668), t102758, uint32_t(2)); }); });
} }
if (!truthy(get(p_52511, NM(66), SITE(67669)))) {
(void)({ const Value t102759 = x_52516; invoke(t102759, NM(291), SITE(67670), nullptr, uint32_t(0)); });
}
}
}
for (Walk t102760(listed({listed({Value((-66.0)), Value((-12.0)), Value(84.0)}), listed({Value(84.0), Value(2.0), Value(67.0)})})); t102760.next();) { const Value t102761 = listOf(t102760.now()); Value X_52522 = element(t102761, 0.0); Value Y_52523 = element(t102761, 1.0); Value r4_52524 = element(t102761, 2.0);
{
(void)({ const Value t102762 = p_52511; ({ const Value t102763[] = {X_52522, Y_52523, r4_52524, TX(5517)}; invoke(t102762, NM(349), SITE(67671), t102763, uint32_t(4)); }); });
(void)({ const Value t102764 = p_52511; ({ const Value t102765[] = {X_52522, Y_52523, Value((num(r4_52524) - 1.2)), ({ const Value t102766 = p_52511; ({ const Value t102767[] = {Value(0.0), Value((num(Y_52523) - num(r4_52524))), Value(0.0), add(Y_52523, r4_52524), TX(5903), TX(5790), TX(5773)}; invoke(t102766, NM(335), SITE(67672), t102767, uint32_t(7)); }); })}; invoke(t102764, NM(349), SITE(67673), t102765, uint32_t(4)); }); });
(void)({ const Value t102768 = p_52511; ({ const Value t102769[] = {X_52522, Y_52523, Value((num(r4_52524) - 7.0)), TX(5551)}; invoke(t102768, NM(349), SITE(67674), t102769, uint32_t(4)); }); });
}
}
(void)({ const Value t102770 = p_52511; ({ const Value t102771[] = {Value((-66.0)), Value((-12.0)), Value(75.0), TX(6125), TX(6126)}; invoke(t102770, NM(914), SITE(67675), t102771, uint32_t(5)); }); });
(void)({ const Value t102772[] = {p_52511, Value((-66.0)), Value((-12.0)), Value(73.0), Value(220.0), made(SHAPE(1336), {Value((-140.0)), Value(140.0), Value(20.0), Value(11.0), st6_52515, I2_52514, listed({Value(0.15), Value(0.09)}), listed({Value(2.8), Value(1.5)}), Value(0.7), Value(0.36)})}; call(figured_51229, undefined, t102772, uint32_t(6)); });
(void)({ const Value t102773 = p_52511; ({ const Value t102774[] = {get(U2_51210, NM(126), SITE(67676)), Value((-66.0)), Value((-36.0)), Value(8.0), TX(4833)}; invoke(t102773, NM(440), SITE(67677), t102774, uint32_t(5)); }); });
(void)({ const Value t102775 = p_52511; ({ const Value t102776[] = {Value(84.0), Value(2.0), Value(59.0), TX(408), TX(5527)}; invoke(t102775, NM(914), SITE(67678), t102776, uint32_t(5)); }); });
(void)({ const Value t102777 = p_52511; ({ const Value t102778[] = {S44_52512, get(S44_52512, NM(24), SITE(67679)), get(S44_52512, NM(130), SITE(67680)), Value(50.0), Value(4.0), TX(6066)}; invoke(t102777, NM(1112), SITE(67681), t102778, uint32_t(6)); }); });
(void)({ const Value t102779 = p_52511; ({ const Value t102780[] = {S44_52512, Value(56.0), made(SHAPE(1298), {listed({Value(9.0), Value(5.4), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5481), TX(6127), TX(6127)})})}; invoke(t102779, NM(2733), SITE(67682), t102780, uint32_t(3)); }); });
(void)({ const Value t102781 = p_52511; ({ const Value t102782[] = {S44_52512, Value(38.5), Value(11.0), TX(5481), made(SHAPE(1296), {st6_52515, TX(5795)})}; invoke(t102781, NM(2734), SITE(67683), t102782, uint32_t(5)); }); });
(void)({ const Value t102783 = p_52511; ({ const Value t102784[] = {add(TX(5781), get(S44_52512, NM(2735), SITE(67684))), Value(84.0), Value((-15.0)), Value(6.4), TX(6128), made(SHAPE(1299), {Value(44.0)})}; invoke(t102783, NM(440), SITE(67685), t102784, uint32_t(6)); }); });
(void)({ const Value t102785 = p_52511; ({ const Value t102786[] = {Value((-31.0)), Value(76.0), Value(62.0), Value(22.0), Value(4.0), ({ const Value t102787 = p_52511; ({ const Value t102788[] = {Value(0.0), Value(76.0), Value(0.0), Value(98.0), TX(5875), TX(676)}; invoke(t102787, NM(335), SITE(67686), t102788, uint32_t(6)); }); }), TX(5517), Value(1.2)}; invoke(t102785, NM(476), SITE(67687), t102786, uint32_t(8)); }); });
for (Walk t102789(listed({Value((-23.0)), Value(23.0)})); t102789.next();) { Value X_52525 = t102789.now();
{
(void)({ const Value t102790 = p_52511; ({ const Value t102791[] = {X_52525, Value(87.0), Value(4.2), TX(6129)}; invoke(t102790, NM(349), SITE(67688), t102791, uint32_t(4)); }); });
(void)({ const Value t102792 = p_52511; ({ const Value t102793[] = {X_52525, Value(87.0), Value(2.0), TX(5527)}; invoke(t102792, NM(349), SITE(67689), t102793, uint32_t(4)); }); });
}
}
return undefined;
}
// amp 4392
Value w7353(const Call& c) { (void)c;     Value p_52601 = c[0]; Value x_52602 = c[1]; Value y_52603 = c[2]; Value h4_52604 = c[3]; Value c2_52605 = c[4]; Value w_52606 = c[5]; 
double q2_52607 = (num(h4_52604) / 2.0);
(void)({ const Value t102952 = p_52601; ({ const Value t102953[] = {c2_52605, w_52606, Value((num(x_52602) - (q2_52607 * 0.62))), add(y_52603, Value((q2_52607 * 0.85))), x_52602, Value((num(y_52603) - (q2_52607 * 0.85))), add(x_52602, Value((q2_52607 * 0.62))), add(y_52603, Value((q2_52607 * 0.85)))}; invoke(t102952, NM(49), SITE(67786), t102953, uint32_t(8)); }); });
(void)({ const Value t102954 = p_52601; ({ const Value t102955[] = {c2_52605, w_52606, Value((num(x_52602) - (q2_52607 * 0.38))), add(y_52603, Value((q2_52607 * 0.2))), add(x_52602, Value((q2_52607 * 0.38))), add(y_52603, Value((q2_52607 * 0.2)))}; invoke(t102954, NM(49), SITE(67787), t102955, uint32_t(6)); }); });
return undefined;
}
// ring 4624
Value w7374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52784 = c[0]; Value py2_52785 = c[1]; Value r4_52786 = c[2]; Value w_52787 = c[3]; Value c2_52788 = c[4]; Value t103242 = c[5]; if (t103242.undef()) t103242 = Value(0.0); Value a2_52789 = t103242; Value t103243 = c[6]; if (t103243.undef()) t103243 = Value(G.TAU2_135); Value b_52790 = t103243; 
if (truthy(({ const Value t103244 = self; ({ const Value t103245[] = {px3_52784, py2_52785}; invoke(t103244, NM(1135), SITE(67981), t103245, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52791 = get(self, NM(7), SITE(67982));
(void)({ const Value t103246 = c2_52788; set(x_52791, NM(289), t103246, SITE(67983)); t103246; });
(void)({ const Value t103247 = w_52787; set(x_52791, NM(290), t103247, SITE(67984)); t103247; });
(void)({ const Value t103248 = x_52791; invoke(t103248, NM(119), SITE(67985), nullptr, uint32_t(0)); });
(void)({ const Value t103249 = x_52791; ({ const Value t103250[] = {px3_52784, py2_52785, r4_52786, a2_52789, b_52790, Value(less(b_52790, a2_52789, 0))}; invoke(t103249, NM(275), SITE(67986), t103250, uint32_t(6)); }); });
(void)({ const Value t103251 = x_52791; invoke(t103251, NM(291), SITE(67987), nullptr, uint32_t(0)); });
return undefined;
}
// box 4647
Value w7377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52802 = c[0]; Value t_52803 = c[1]; Value w_52804 = c[2]; Value h4_52805 = c[3]; Value r4_52806 = c[4]; Value c2_52807 = c[5]; Value e_52808 = c[6]; Value t103270 = c[7]; if (t103270.undef()) t103270 = Value(1.0); Value ew_52809 = t103270; 
Value x_52810 = get(self, NM(7), SITE(68004));
(void)({ const Value t103271 = x_52810; invoke(t103271, NM(119), SITE(68005), nullptr, uint32_t(0)); });
if (truthy(({ const Value t103275 = ({ const Value t103272 = get(self, NM(382), SITE(68006)); !truthy(t103272) ? t103272 : Value(less(w_52804, element(get(self, NM(382), SITE(68007)), 2.0), 0)); }); !truthy(t103275) ? t103275 : ({ const Value t103273 = self; ({ const Value t103274[] = {add(l_52802, Value((num(w_52804) / 2.0))), add(t_52803, Value((num(h4_52805) / 2.0))), Value(0.9)}; invoke(t103273, NM(1135), SITE(68008), t103274, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_52810, NM(1626), SITE(68009)))) { (void)({ const Value t103276 = x_52810; ({ const Value t103277[] = {l_52802, t_52803, w_52804, h4_52805, r4_52806}; invoke(t103276, NM(1626), SITE(68010), t103277, uint32_t(5)); }); });
 } else { (void)({ const Value t103278 = x_52810; ({ const Value t103279[] = {l_52802, t_52803, w_52804, h4_52805}; invoke(t103278, NM(120), SITE(68011), t103279, uint32_t(4)); }); });
 }
if (truthy(c2_52807)) {
{
(void)({ const Value t103280 = c2_52807; set(x_52810, NM(27), t103280, SITE(68012)); t103280; });
(void)({ const Value t103281 = x_52810; invoke(t103281, NM(204), SITE(68013), nullptr, uint32_t(0)); });
}
}
if (truthy(e_52808)) {
{
(void)({ const Value t103282 = e_52808; set(x_52810, NM(289), t103282, SITE(68014)); t103282; });
(void)({ const Value t103283 = ew_52809; set(x_52810, NM(290), t103283, SITE(68015)); t103283; });
(void)({ const Value t103284 = x_52810; invoke(t103284, NM(291), SITE(68016), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// water 5010
Value w7434(const Call& c) { (void)c;     Value t_53091 = c[0]; 
return Value(((num(({ const Value t103781 = get(t_53091, NM(2694), SITE(68352)); !t103781.none() ? t103781 : Value(20.0); })) - 20.0) / 110.0));
}
// function 5059
Value w7443(const Call& c) { (void)c;     Value q2_53115 = c[0]; Value i_53116 = c[1]; 
return Value((truthy(double(i32(num(i_53116)) & i32(1.0))) ? (num(q2_53115) * 0.945) : ((-40.0) + (num(add(q2_53115, Value(40.0))) * 0.945))));
}
// live 6038
Value w7512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53512 = c[0]; Value S44_53513 = c[1]; Value D11_53514 = c[2]; Value v_53515 = c[3]; 
Value f3_53516 = ({ const Value t105327[] = {Value(({ Value t105328 = get(v_53515, NM(0), SITE(69324)); (num(t105328) / num(get(S44_53513, NM(130), SITE(69325)))); }))}; call(G.clamp2_136, undefined, t105327, uint32_t(1)); }); double R6_53517 = ({ Value t105329 = get(S44_53513, NM(24), SITE(69326)); (num(t105329) / num(get(S44_53513, NM(130), SITE(69327)))); });
for (Walk t105330(listed({Value((-1.0)), Value(1.0)})); t105330.next();) { Value m3_53519 = t105330.now();
{
(void)({ const Value t105331 = self; ({ const Value t105332[] = {p_53512, m3_53519, Value(0.0), Value(Jmin(num(f3_53516), R6_53517)), (({ Value t105333 = get(v_53515, NM(0), SITE(69328)); less(t105333, Value((num(get(S44_53513, NM(24), SITE(69329))) * 0.92)), 1); }) ? TX(6466) : TX(6467))}; invoke(t105331, NM(390), SITE(69330), t105332, uint32_t(5)); }); });
if (less(f3_53516, Value(R6_53517), 1)) {
(void)({ const Value t105334 = self; ({ const Value t105335[] = {p_53512, m3_53519, Value(R6_53517), f3_53516, TX(6367)}; invoke(t105334, NM(390), SITE(69331), t105335, uint32_t(5)); }); });
}
const Value t105338 = listOf(({ const Value t105336 = self; ({ const Value t105337[] = {f3_53516, m3_53519}; invoke(t105336, NM(81), SITE(69332), t105337, uint32_t(2)); }); })); Value a2_53520 = element(t105338, 0.0); Value b_53521 = element(t105338, 1.0);
(void)({ const Value t105339 = p_53512; ({ const Value t105340[] = {TX(309), Value(2.0), a2_53520, b_53521, add(a2_53520, Value((num(m3_53519) * 5.0))), ({ Value t105341 = add(b_53521, Value(7.0)); add(t105341, Value((num(f3_53516) * 20.0))); })}; invoke(t105339, NM(49), SITE(69333), t105340, uint32_t(6)); }); });
}
}
(void)({ const Value t105342 = p_53512; ({ const Value t105343[] = {get(v_53515, NM(38), SITE(69334)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t105344 = v_53515; ({ const Value t105345[] = {TX(6468), TX(6469)}; invoke(t105344, NM(190), SITE(69335), t105345, uint32_t(2)); }); }), made(SHAPE(1344), {Value(600.0), Value(50.0)})}; invoke(t105342, NM(39), SITE(69336), t105343, uint32_t(6)); }); });
(void)({ const Value t105346[] = {p_53512, get(v_53515, NM(1110), SITE(69337)), Value(0.0), Value((-30.0)), Value(46.0), TX(309), Value(72.0)}; call(G.num2_173, undefined, t105346, uint32_t(7)); });
(void)({ const Value t105347 = p_53512; ({ const Value t105348[] = {get(v_53515, NM(2740), SITE(69338)), Value(0.0), Value(1.0), Value(9.6), TX(6470)}; invoke(t105347, NM(39), SITE(69339), t105348, uint32_t(5)); }); });
Value t_53518 = get(v_53515, NM(174), SITE(69340));
for (Walk t105349(listed({listed({Value((-1.0)), ({ const Value t105351[] = {t_53518, D11_53514}; call(G.fuel_157, undefined, t105351, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t105352[] = {t_53518}; call(G.water_156, undefined, t105352, uint32_t(1)); }), Value(less(get(t_53518, NM(2694), SITE(69341)), Value(108.0), 1))})})); t105349.next();) { const Value t105350 = listOf(t105349.now()); Value q2_53522 = element(t105350, 0.0); Value a2_53523 = element(t105350, 1.0); Value hot3_53524 = element(t105350, 2.0);
{ double i_53525 = 0.0;
for (; (i_53525 < 6.0); (i_53525 = (i_53525 + 1.0))) {
(void)({ const Value t105354 = p_53512; ({ const Value t105355[] = {Value(({ double t105358 = ({ double t105357 = ((num(q2_53522) * 92.0) - 9.0); (t105357 + ({ double t105356 = (5.0 - i_53525); (t105356 * (less(q2_53522, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t105358 + (less(q2_53522, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_53525 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_53525 / 6.0)), a2_53523, 0) ? (truthy(hot3_53524) ? TX(317) : TX(6467)) : TX(6471))}; invoke(t105354, NM(120), SITE(69342), t105355, uint32_t(5)); }); });
} }
}
return undefined;
}
// back 6400
Value w7547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53676 = c[0]; Value S44_53677 = c[1]; 
(void)({ const Value t105852 = p_53676; ({ const Value t105853[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5597), TX(5883), Value(1.4)}; invoke(t105852, NM(581), SITE(69664), t105853, uint32_t(5)); }); });
(void)({ const Value t105854 = p_53676; ({ const Value t105855[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6561), TX(6562)}; invoke(t105854, NM(476), SITE(69665), t105855, uint32_t(7)); }); });
(void)({ const Value t105856[] = {Value(46.0), Value(function(w7548, "", 2, {p_53676, S44_53677, self}, 2))}; call(G.rowOf_175, undefined, t105856, uint32_t(2)); });
Value x_53678 = get(p_53676, NM(7), SITE(69666));
(void)({ const Value t105857 = TX(5497); set(x_53678, NM(289), t105857, SITE(69667)); t105857; });
(void)({ const double t105858 = 1.8; set(x_53678, NM(290), Value(t105858), SITE(69668)); t105858; });
(void)({ const Value t105859 = x_53678; invoke(t105859, NM(119), SITE(69669), nullptr, uint32_t(0)); });
double R6_53679 = ({ Value t105860 = get(S44_53677, NM(24), SITE(69670)); (num(t105860) / num(get(S44_53677, NM(130), SITE(69671)))); });
(void)({ const Value t105861 = x_53678; ({ const Value t105862[] = {({ const Value t105863 = self; ({ const Value t105864[] = {Value(R6_53679)}; invoke(t105863, NM(477), SITE(69672), t105864, uint32_t(1)); }); }), Value(20.0)}; invoke(t105861, NM(326), SITE(69673), t105862, uint32_t(2)); }); });
{ double i_53684 = 0.0;
for (; (i_53684 <= 12.0); (i_53684 = (i_53684 + 1.0))) {
{
Value f3_53685 = ({ const Value t105866[] = {Value(R6_53679), Value(1.0), Value((i_53684 / 12.0))}; call(G.mix_138, undefined, t105866, uint32_t(3)); });
(void)({ const Value t105867 = x_53678; ({ const Value t105868[] = {({ const Value t105869 = self; ({ const Value t105870[] = {f3_53685}; invoke(t105869, NM(477), SITE(69674), t105870, uint32_t(1)); }); }), Value((num(({ const Value t105871 = self; ({ const Value t105872[] = {f3_53685}; invoke(t105871, NM(790), SITE(69675), t105872, uint32_t(1)); }); })) - 3.0))}; invoke(t105867, NM(276), SITE(69676), t105868, uint32_t(2)); }); });
}
} }
(void)({ const Value t105873 = x_53678; ({ const Value t105874[] = {({ const Value t105875 = self; ({ const Value t105876[] = {Value(1.0)}; invoke(t105875, NM(477), SITE(69677), t105876, uint32_t(1)); }); }), Value(20.0)}; invoke(t105873, NM(276), SITE(69678), t105874, uint32_t(2)); }); });
(void)({ const Value t105877 = x_53678; invoke(t105877, NM(291), SITE(69679), nullptr, uint32_t(0)); });
double n3_53680 = ({ Value t105878 = get(S44_53677, NM(130), SITE(69680)); (num(t105878) / num(get(S44_53677, NM(2755), SITE(69681)))); }); Value e_53681 = ({ const Value t105879 = p_53676; ({ const Value t105880[] = {S44_53677, Value((260.0 / n3_53680)), Value(10.5)}; invoke(t105879, NM(597), SITE(69682), t105880, uint32_t(3)); }); });
{ Value i_53686 = Value(0.0);
for (; less(i_53686, Value(n3_53680), 2); (void)(i_53686 = add(i_53686, e_53681))) {
(void)({ const Value t105882 = p_53676; ({ const Value t105883[] = {Value(({ double t105885 = ({ Value t105884 = i_53686; (num(t105884) * num(get(S44_53677, NM(2755), SITE(69683)))); }); (t105885 / num(get(S44_53677, NM(2735), SITE(69684)))); })), ({ const Value t105886[] = {({ const Value t105887 = self; ({ const Value t105888[] = {Value((num(i_53686) / n3_53680))}; invoke(t105887, NM(477), SITE(69685), t105888, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_136, undefined, t105886, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t105890 = ({ Value t105889 = i_53686; (num(t105889) * num(get(S44_53677, NM(2755), SITE(69686)))); }); less(Value(t105890), get(S44_53677, NM(24), SITE(69687)), 3); }) ? TX(6563) : TX(6564)), ({ Obj* t105891 = object(2); copyInto(t105891, G.SQUARE_169); t105891->put(NM(174), Value(0.12)); Value{t105891}; })}; invoke(t105882, NM(2732), SITE(69688), t105883, uint32_t(6)); }); });
} }
(void)({ const Value t105892 = p_53676; ({ const Value t105893[] = {add(add(TX(5534), get(S44_53677, NM(2735), SITE(69689))), TX(2828)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6565)}; invoke(t105892, NM(440), SITE(69690), t105893, uint32_t(5)); }); });
(void)({ const Value t105894 = p_53676; ({ const Value t105895[] = {TX(5491), Value(116.0), Value(48.0), Value(7.4), TX(6565), made(SHAPE(1309), {Value(6.0), Value(26.0)})}; invoke(t105894, NM(440), SITE(69691), t105895, uint32_t(6)); }); });
(void)({ const Value t105896 = p_53676; ({ const Value t105897[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t105896, NM(476), SITE(69692), t105897, uint32_t(8)); }); });
(void)({ const Value t105898 = p_53676; ({ const Value t105899[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t105898, NM(476), SITE(69693), t105899, uint32_t(8)); }); });
return undefined;
}
// lamps 7347
Value w7645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54165 = c[0]; Value t_54166 = c[1]; Value L5_54167 = c[2]; Value all6_54168 = c[3]; 
bool on14_54169 = less(get(t_54166, NM(449), SITE(70868)), Value(0.0), 1); Value left_54170 = ({ const Value t107223 = listed({({ const Value t107218 = ({ const Value t107216 = G.DRY_5; ({ const Value t107217[] = {get(get(self, NM(1137), SITE(70869)), NM(495), SITE(70870))}; invoke(t107216, NM(84), SITE(70871), t107217, uint32_t(1)); }); }); truthy(t107218) ? t107218 : listed({TX(4146), Value((less(get(t_54166, NM(2695), SITE(70872)), Value(0.7), 0) || less(get(t_54166, NM(2533), SITE(70873)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(70874))}); }), listed({TX(6696), Value(!truthy(get(t_54166, NM(2532), SITE(70875)))), get(G.C_30, NM(24), SITE(70876))}), ({ const Value t107221 = ({ const Value t107219 = G.AIR_4; ({ const Value t107220[] = {get(get(self, NM(1137), SITE(70877)), NM(495), SITE(70878))}; invoke(t107219, NM(84), SITE(70879), t107220, uint32_t(1)); }); }); truthy(t107221) ? t107221 : listed({TX(5492), Value(less(get(t_54166, NM(2694), SITE(70880)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(70881))}); }), ({ const bool t107222 = less(get(t_54166, NM(1512), SITE(70882)), Value(0.05), 1); !t107222 ? Value(t107222) : listed({TX(6666), Value(true), get(G.C_30, NM(24), SITE(70883))}); })}); ({ const Value t107224[] = {get(global(NM(122), SITE(70884)), NM(785), SITE(70885))}; invoke(t107223, NM(70), SITE(70886), t107224, uint32_t(1)); }); }); Value right2_54171 = listed({listed({TX(6697), Value(less(get(t_54166, NM(2533), SITE(70887)), Value(50.0), 0)), get(G.C_30, NM(1110), SITE(70888))}), listed({TX(5491), ({ const Value t107230 = get(t_54166, NM(2696), SITE(70889)); !t107230.none() ? t107230 : Value(({ Value t107229 = get(t_54166, NM(2585), SITE(70890)); less(t107229, Value(Jmax(0.4, (num(({ const Value t107228 = ({ Value t107226; t107226 = ({ const Value t107227 = get(get(self, NM(1137), SITE(70891)), NM(775), SITE(70892)); if (t107227.none()) goto L107225; get(t107227, NM(130), SITE(70893)); }); L107225: t107226; }); truthy(t107228) ? t107228 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(70894))}), listed({TX(6668), Value(less(get(t_54166, NM(1844), SITE(70895)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(70896))})}); double y_54172 = (num(get(L5_54167, NM(2081), SITE(70897))) - 3.5); double gap3_54173 = (less(get(L5_54167, NM(295), SITE(70898)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_54174 = ({ const Value t107232 = ({ const bool t107231 = less(get(L5_54167, NM(295), SITE(70899)), Value(84.0), 0); t107231 ? Value(t107231) : get(self, NM(1539), SITE(70900)); }); truthy(t107232) ? t107232 : Value(!!truthy(get(L5_54167, NM(417), SITE(70901)))); });
(void)({ const Value t107234 = ({ const Value t107233[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107233, uint32_t(2)); }); set(x_54165, NM(26), t107234, SITE(70902)); t107234; });
(void)({ const Value t107235 = TX(13); set(x_54165, NM(31), t107235, SITE(70903)); t107235; });
(void)({ const Value t107236 = TX(2629); set(x_54165, NM(1896), t107236, SITE(70904)); t107236; });

Value p_54177 = Value(({ Value t107237 = get(L5_54167, NM(331), SITE(70905)); (num(t107237) - num(get(L5_54167, NM(295), SITE(70906)))); }));
for (Walk t107238(left_54170); t107238.next();) { Value i_54181 = t107238.now();
if (truthy(({ const double t107239 = f7647(i_54181, p_54177, few2_54174, on14_54169, all6_54168, x_54165, y_54172); truthy(t107239) ? Value(t107239) : Value(!truthy(few2_54174)); }))) {
(void)(p_54177 = ({ Value t107240 = p_54177; add(t107240, add(f7646(i_54181, x_54165), Value(gap3_54173))); }));
}
}
(void)({ const Value t107241 = p_54177; set(self, NM(1419), t107241, SITE(70907)); t107241; });
(void)(p_54177 = ({ Value t107242 = get(L5_54167, NM(331), SITE(70908)); add(t107242, get(L5_54167, NM(295), SITE(70909))); }));
for (Walk t107243(({ const Value t107244 = right2_54171; invoke(t107244, NM(59), SITE(70910), nullptr, uint32_t(0)); })); t107243.next();) { Value i_54182 = t107243.now();
if (truthy(({ const Value t107249 = ({ const bool t107248 = (!truthy(few2_54174) || ({ double t107246 = ({ Value t107245 = p_54177; (num(t107245) - num(f7646(i_54182, x_54165))); }); less(Value(t107246), add(get(self, NM(1419), SITE(70911)), Value(1.0)), 1); })); !t107248 ? Value(t107248) : Value(f7647(i_54182, Value(({ Value t107247 = p_54177; (num(t107247) - num(f7646(i_54182, x_54165))); })), few2_54174, on14_54169, all6_54168, x_54165, y_54172)); }); truthy(t107249) ? t107249 : Value(!truthy(few2_54174)); }))) {
(void)(p_54177 = Value(({ Value t107250 = p_54177; (num(t107250) - num(add(f7646(i_54182, x_54165), Value(gap3_54173)))); })));
}
}
(void)({ const Value t107251 = p_54177; set(self, NM(2702), t107251, SITE(70912)); t107251; });
return undefined;
}
// flat 11034
Value w8022(const Call& c) { (void)c;     Value K2_55935 = c[0]; Value l_55936 = c[1]; Value k_55937 = c[2]; Value n3_55938 = c[3]; 
return ({ const Value t110859 = K2_55935; ({ const Value t110860[] = {l_55936, k_55937, n3_55938}; invoke(t110859, NM(1264), SITE(73864), t110860, uint32_t(3)); }); });
}
// p 11036
Value f8024(Value x_55950, double y_55951, Value z_55952, Value y12_55944, Value y02_55941, Value x12_55943, Value lift6_55947) { 
return listed({x_55950, add((truthy(y_55951) ? y12_55944 : y02_55941), (equal(x_55950, x12_55943) ? lift6_55947 : Value(0.0))), z_55952});
}
// function 11200
Value w8050(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56044 = c.fn->held_()[0];  Value s2_56059 = c[0]; 
return ({ const Value t111124[] = {K2_56044, Value((-92.0)), Value(21.0), Value((num(s2_56059) * 53.0)), Value(10.0), TX(6928)}; call(G.roll_435, undefined, t111124, uint32_t(6)); });
}
// nose 11718
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56219 = c[0]; 
(void)({ Value t111526 = ({ const Value t111525[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_444, undefined, t111525, uint32_t(4)); }); f97(P15_56219, t111526, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111527 = P15_56219; ({ const Value t111528[] = {TX(143), ({ const Value t111529[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_444, undefined, t111529, uint32_t(4)); })}; invoke(t111527, NM(133), SITE(74043), t111528, uint32_t(2)); }); });
Value d_56220 = ({ const Value t111530[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111530, uint32_t(7)); });
(void)({ const Value t111531[] = {P15_56219, d_56220, Value(70.0), Value(88.0)}; call(G.hole_470, undefined, t111531, uint32_t(4)); });
(void)({ const Value t111532[] = {P15_56219, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t111532, uint32_t(9)); });
(void)({ const Value t111533 = P15_56219; ({ const Value t111534[] = {d_56220, Value(1.1), TX(152), Value(0.7)}; invoke(t111533, NM(117), SITE(74044), t111534, uint32_t(4)); }); });
(void)({ const Value t111535 = P15_56219; ({ const Value t111536[] = {({ const Value t111537[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_447, undefined, t111537, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t111535, NM(116), SITE(74045), t111536, uint32_t(3)); }); });
(void)({ const Value t111538 = P15_56219; ({ const Value t111539[] = {({ const Value t111540[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t111540, uint32_t(4)); }), TX(70)}; invoke(t111538, NM(129), SITE(74046), t111539, uint32_t(2)); }); });
(void)f107(P15_56219, 74.0, 52.0, 4.2);
return undefined;
}
// lid 12291
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56328 = c[0]; 
(void)({ const Value t112057 = P15_56328; ({ const Value t112058[] = {({ const Value t112059[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx3_445, undefined, t112059, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112057, NM(116), SITE(74206), t112058, uint32_t(3)); }); });
(void)({ const Value t112060 = P15_56328; ({ const Value t112061[] = {({ const Value t112062[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx3_445, undefined, t112062, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t112060, NM(116), SITE(74207), t112061, uint32_t(3)); }); });
return undefined;
}
// trunk 14951
Value w8346(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56810 = c[0]; Value y02_56811 = c[1]; Value y12_56812 = c[2]; Value x02_56813 = c[3]; Value x12_56814 = c[4]; Value col_56815 = c[5]; 
if (truthy(({ const Value t114938 = P15_56810; invoke(t114938, NM(200), SITE(75058), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_56816 = glue({TX(89), Value((-num(x02_56813))), TX(1), y02_56811, TX(124), Value(((-num(x02_56813)) * 0.9)), TX(1), ({ const Value t114939[] = {y02_56811, y12_56812, Value(0.35)}; call(G.I_443, undefined, t114939, uint32_t(3)); }), TX(67), Value(((-num(x12_56814)) * 0.86)), TX(1), ({ const Value t114940[] = {y02_56811, y12_56812, Value(0.5)}; call(G.I_443, undefined, t114940, uint32_t(3)); }), TX(67), Value((-num(x12_56814))), TX(1), Value((num(y12_56812) - 9.0)), TX(124), Value(((-num(x12_56814)) * 0.96)), TX(1), Value((num(y12_56812) - 1.0)), TX(67), Value(((-num(x12_56814)) * 0.5)), TX(1), add(y12_56812, Value(2.0)), TX(160), add(y12_56812, Value(4.0)), TX(124), Value((num(x12_56814) * 0.5)), TX(1), add(y12_56812, Value(2.0)), TX(67), Value((num(x12_56814) * 0.96)), TX(1), Value((num(y12_56812) - 1.0)), TX(67), x12_56814, TX(1), Value((num(y12_56812) - 9.0)), TX(124), Value((num(x12_56814) * 0.86)), TX(1), ({ const Value t114941[] = {y02_56811, y12_56812, Value(0.5)}; call(G.I_443, undefined, t114941, uint32_t(3)); }), TX(67), Value((num(x02_56813) * 0.9)), TX(1), ({ const Value t114942[] = {y02_56811, y12_56812, Value(0.35)}; call(G.I_443, undefined, t114942, uint32_t(3)); }), TX(67), x02_56813, TX(1), y02_56811, TX(91)});
(void)({ const Value t114943 = P15_56810; ({ const Value t114944[] = {d_56816, col_56815}; invoke(t114943, NM(116), SITE(75059), t114944, uint32_t(2)); }); });
(void)({ const Value t114945 = P15_56810; ({ const Value t114946[] = {d_56816, y02_56811, add(y12_56812, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114945, NM(127), SITE(75060), t114946, uint32_t(4)); }); });
(void)({ const Value t114947 = P15_56810; ({ const Value t114948[] = {d_56816, Value((-num(x12_56814))), x12_56814, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.25), TX(70), Value(0.0)}), listed({Value(0.75), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t114947, NM(131), SITE(75061), t114948, uint32_t(4)); }); });
return d_56816;
}
// front 15109
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56855 = c[0]; 
Value c2_56856 = ({ const Value t115188[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx3_445, undefined, t115188, uint32_t(5)); });
(void)({ const Value t115189 = P15_56855; ({ const Value t115190[] = {c2_56856, TX(120)}; invoke(t115189, NM(129), SITE(75165), t115190, uint32_t(2)); }); });
(void)({ const Value t115191 = P15_56855; ({ const Value t115192[] = {c2_56856, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115191, NM(135), SITE(75166), t115192, uint32_t(4)); }); });
(void)({ const Value t115193[] = {P15_56855, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115193, uint32_t(5)); });
(void)({ const Value t115194[] = {P15_56855, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_547}; call(G.leg_549, undefined, t115194, uint32_t(5)); });
(void)({ const Value t115195[] = {P15_56855, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115195, uint32_t(6)); });
if (!truthy(get(get(P15_56855, NM(171), SITE(75167)), NM(172), SITE(75168)))) {
(void)({ const Value t115196 = P15_56855; ({ const Value t115197[] = {TX(7176), Value(0.8), TX(70), Value(0.7)}; invoke(t115196, NM(117), SITE(75169), t115197, uint32_t(4)); }); });
}
(void)({ const Value t115198 = P15_56855; ({ const Value t115199[] = {({ const Value t115200[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov3_446, undefined, t115200, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t115198, NM(129), SITE(75170), t115199, uint32_t(2)); }); });
(void)({ const Value t115201 = P15_56855; ({ const Value t115202[] = {({ const Value t115203[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115203, uint32_t(4)); }), Value(1.0), TX(70), Value(0.7)}; invoke(t115201, NM(128), SITE(75171), t115202, uint32_t(4)); }); });
(void)({ const Value t115204[] = {P15_56855, Value(33.0), Value(13.0)}; call(G.tyre_546, undefined, t115204, uint32_t(3)); });
(void)({ const Value t115205 = P15_56855; ({ const Value t115206[] = {TX(7177), Value(4.8), TX(128), Value(1.0)}; invoke(t115205, NM(128), SITE(75172), t115206, uint32_t(4)); }); });
(void)({ const Value t115207 = P15_56855; ({ const Value t115208[] = {TX(7178), Value(1.2), TX(70), Value(0.4)}; invoke(t115207, NM(128), SITE(75173), t115208, uint32_t(4)); }); });
(void)({ const Value t115209 = P15_56855; ({ const Value t115210[] = {({ const Value t115211[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx3_445, undefined, t115211, uint32_t(5)); }), TX(152)}; invoke(t115209, NM(129), SITE(75174), t115210, uint32_t(2)); }); });
(void)({ const Value t115212 = P15_56855; ({ const Value t115213[] = {({ const Value t115214[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx3_445, undefined, t115214, uint32_t(5)); }), TX(119)}; invoke(t115212, NM(129), SITE(75175), t115213, uint32_t(2)); }); });
(void)({ const Value t115215 = P15_56855; ({ const Value t115216[] = {TX(7179), TX(120)}; invoke(t115215, NM(116), SITE(75176), t115216, uint32_t(2)); }); });
(void)({ const Value t115217[] = {P15_56855, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115217, uint32_t(4)); });
Value f3_56857 = ({ const Value t115218[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_444, undefined, t115218, uint32_t(6)); });
(void)({ const Value t115219 = P15_56855; ({ const Value t115220[] = {f3_56857, TX(120)}; invoke(t115219, NM(116), SITE(75177), t115220, uint32_t(2)); }); });
(void)({ const Value t115221 = P15_56855; ({ const Value t115222[] = {f3_56857, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115221, NM(127), SITE(75178), t115222, uint32_t(4)); }); });
(void)({ const Value t115223 = P15_56855; ({ const Value t115224[] = {f3_56857, Value(0.6), TX(123), Value(0.7)}; invoke(t115223, NM(117), SITE(75179), t115224, uint32_t(4)); }); });
(void)({ const Value t115225 = P15_56855; ({ const Value t115226[] = {({ const Value t115227[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115227, uint32_t(7)); }), G.SKY_455, Value(0.55)}; invoke(t115225, NM(116), SITE(75180), t115226, uint32_t(3)); }); });
(void)({ const Value t115228 = P15_56855; ({ const Value t115229[] = {({ const Value t115230[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115230, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115228, NM(127), SITE(75181), t115229, uint32_t(4)); }); });
(void)({ const Value t115231 = P15_56855; ({ const Value t115232[] = {({ const Value t115233[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115233, uint32_t(7)); }), Value(0.8), TX(119), Value(0.9)}; invoke(t115231, NM(117), SITE(75182), t115232, uint32_t(4)); }); });
(void)({ const Value t115234 = P15_56855; ({ const Value t115235[] = {({ const Value t115236[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov3_446, undefined, t115236, uint32_t(4)); }), TX(70)}; invoke(t115234, NM(116), SITE(75183), t115235, uint32_t(2)); }); });
(void)({ const Value t115237 = P15_56855; ({ const Value t115238[] = {TX(117), ({ const Value t115239[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t115239, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115237, NM(133), SITE(75184), t115238, uint32_t(3)); }); });
(void)({ const Value t115240 = P15_56855; ({ const Value t115241[] = {TX(143), ({ const Value t115242[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_444, undefined, t115242, uint32_t(4)); })}; invoke(t115240, NM(133), SITE(75185), t115241, uint32_t(2)); }); });
Value g_56858 = ({ const Value t115243[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t115243, uint32_t(5)); });
(void)({ const Value t115244 = P15_56855; ({ const Value t115245[] = {g_56858, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t115244, NM(129), SITE(75186), t115245, uint32_t(2)); }); });
(void)({ const Value t115246 = P15_56855; ({ const Value t115247[] = {g_56858, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115246, NM(135), SITE(75187), t115247, uint32_t(4)); }); });
(void)({ const Value t115248[] = {P15_56855, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid_552, undefined, t115248, uint32_t(4)); });
return undefined;
}
// back 15558
Value w8382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56930 = c[0]; 
(void)f144(P15_56930);
(void)({ const Value t115754[] = {P15_56930, TX(60), ({ const Value t115755[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t115755, uint32_t(5)); })}; call(G.strip_564, undefined, t115754, uint32_t(3)); });
(void)({ const Value t115756[] = {P15_56930, TX(143), ({ const Value t115757[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t115757, uint32_t(5)); })}; call(G.strip_564, undefined, t115756, uint32_t(3)); });
(void)({ const Value t115758 = P15_56930; ({ const Value t115759[] = {TX(287), ({ const Value t115760[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx3_445, undefined, t115760, uint32_t(5)); })}; invoke(t115758, NM(133), SITE(75393), t115759, uint32_t(2)); }); });
return undefined;
}
// back 15866
Value w8410(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56996 = c[0]; 
(void)({ const Value t116060[] = {P15_56996, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_569, undefined, t116060, uint32_t(5)); });
(void)({ const Value t116061 = P15_56996; ({ const Value t116062[] = {TX(7236), Value(1.6), TX(281), Value(0.9)}; invoke(t116061, NM(117), SITE(75482), t116062, uint32_t(4)); }); });
(void)({ const Value t116063[] = {P15_56996, ({ const Value t116064[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t116064, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one_488, undefined, t116063, uint32_t(5)); });
(void)({ const Value t116065 = P15_56996; ({ const Value t116066[] = {({ const Value t116067[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx3_445, undefined, t116067, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t116065, NM(117), SITE(75483), t116066, uint32_t(4)); }); });
(void)({ const Value t116068[] = {P15_56996, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_508, undefined, t116068, uint32_t(6)); });
(void)({ const Value t116069[] = {P15_56996, TX(60), ({ const Value t116070[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx3_445, undefined, t116070, uint32_t(5)); })}; call(G.strip_564, undefined, t116069, uint32_t(3)); });
(void)({ const Value t116071[] = {P15_56996, TX(143), ({ const Value t116072[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx3_445, undefined, t116072, uint32_t(5)); })}; call(G.strip_564, undefined, t116071, uint32_t(3)); });
(void)({ const Value t116073 = P15_56996; ({ const Value t116074[] = {TX(287), ({ const Value t116075[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx3_445, undefined, t116075, uint32_t(5)); })}; invoke(t116073, NM(133), SITE(75484), t116074, uint32_t(2)); }); });
(void)({ const Value t116076[] = {P15_56996, Value(66.0), Value(100.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7233, undefined, t116076, uint32_t(6)); });
(void)({ const Value t116077 = P15_56996; ({ const Value t116078[] = {TX(144), ({ const Value t116079[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t116079, uint32_t(5)); })}; invoke(t116077, NM(133), SITE(75485), t116078, uint32_t(2)); }); });
(void)({ const Value t116080 = P15_56996; ({ const Value t116081[] = {({ const Value t116082[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx3_445, undefined, t116082, uint32_t(4)); }), TX(119)}; invoke(t116080, NM(129), SITE(75486), t116081, uint32_t(2)); }); });
return undefined;
}
// function 16257
Value w8449(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57065 = c.fn->held_()[0];   
Value shut3_57066 = ({ const Value t116437 = regex(TX(7251), ""); ({ const Value t116438[] = {t_57065}; invoke(t116437, NM(72), SITE(75589), t116438, uint32_t(1)); }); });
return f149(({ const Value t116439[] = {({ const Value t116440 = t_57065; ({ const Value t116441[] = {regex(TX(7251), ""), TX(2)}; invoke(t116440, NM(1654), SITE(75590), t116441, uint32_t(2)); }); })}; call(G.pts_575, undefined, t116439, uint32_t(1)); }), shut3_57066);
}
// m 16261
Value w8450(const Call& c) { Globals& G = *now_; (void)c;     Value t_57067 = c[0]; 
return ({ const Value t116442[] = {add(TX(249), t_57067), Value(function(w8451, "", 0, {t_57067}, 2))}; call(G.memo_573, undefined, t116442, uint32_t(2)); });
}
// function 19342
Value w8540(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57671 = c.fn->held_()[0];  Value x_57672 = c[0]; 
double i_57673 = 0.0;
while ((({ double t120967 = i_57673; (t120967 < (num(lengthOf(P15_57671, SITE(77180))) - 2.0)); }) && less(x_57672, element(element(P15_57671, (i_57673 + 1.0)), 0.0), 1))) {
(i_57673 = (i_57673 + 1.0));
}
const Value t120968 = listOf(element(P15_57671, i_57673)); Value a2_57674 = element(t120968, 0.0); Value p_57675 = element(t120968, 1.0); const Value t120969 = listOf(element(P15_57671, (i_57673 + 1.0))); Value b_57676 = element(t120969, 0.0); Value q2_57677 = element(t120969, 1.0); Value t_57678 = ({ const Value t120970[] = {Value(({ double t120971 = (num(x_57672) - num(a2_57674)); (t120971 / (num(b_57676) - num(a2_57674))); }))}; call(G.clamp5_610, undefined, t120970, uint32_t(1)); });
return add(p_57675, Value(({ double t120972 = (((num(q2_57677) - num(p_57675)) * num(t_57678)) * num(t_57678)); (t120972 * (3.0 - (2.0 * num(t_57678)))); })));
}
// function 20020
Value w8602(const Call& c) { Globals& G = *now_; (void)c;   const Value x_57857 = c.fn->held_()[0]; const Value C7_57850 = c.fn->held_()[1]; const Value H7_57851 = c.fn->held_()[2];  Value d_57858 = c[0]; 
return listed({({ const Value t121321[] = {add(x_57857, d_57858), Value((num(C7_57850) - 4.0)), Value(0.9)}; call(G.st2_657, undefined, t121321, uint32_t(3)); }), ({ const Value t121322[] = {add(x_57857, d_57858), Value((num(element(H7_57851, 1.0)) - 8.0)), Value(0.9)}; call(G.st2_657, undefined, t121322, uint32_t(3)); })});
}
// function 20217
Value w8619(const Call& c) { (void)c;     Value q2_57905 = c[0]; 
return ({ const Value t121432 = q2_57905; invoke(t121432, NM(328), SITE(77453), nullptr, uint32_t(0)); });
}
// function 26710
Value w8761(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58441 = c.fn->held_()[0];   
Value b_58442 = ({ const Value t124627[] = {TX(8703)}; call(G.shut_739, undefined, t124627, uint32_t(1)); });
(void)({ const Value t124628 = P15_58441; ({ const Value t124629[] = {b_58442, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124628, NM(127), SITE(78602), t124629, uint32_t(4)); }); });
(void)({ const Value t124630 = P15_58441; ({ const Value t124631[] = {({ const Value t124632[] = {TX(8704)}; call(G.run2_740, undefined, t124632, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124630, NM(117), SITE(78603), t124631, uint32_t(4)); }); });
(void)({ const Value t124633 = P15_58441; ({ const Value t124634[] = {({ const Value t124635[] = {TX(8705)}; call(G.run2_740, undefined, t124635, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124633, NM(117), SITE(78604), t124634, uint32_t(4)); }); });
(void)({ const Value t124636 = P15_58441; ({ const Value t124637[] = {({ const Value t124638[] = {TX(8706)}; call(G.run2_740, undefined, t124638, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124636, NM(117), SITE(78605), t124637, uint32_t(4)); }); });
(void)({ const Value t124639 = P15_58441; ({ const Value t124640[] = {({ const Value t124641[] = {TX(8707)}; call(G.run2_740, undefined, t124641, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124639, NM(117), SITE(78606), t124640, uint32_t(4)); }); });
return undefined;
}
// function 27352
Value w8791(const Call& c) { (void)c;   const Value s2_58561 = c.fn->held_()[0];  Value i_58562 = c[0]; 
return ({ const Value t125824[] = {({ const Value t125825 = s2_58561; ({ const Value t125826[] = {i_58562, add(i_58562, Value(2.0))}; invoke(t125825, NM(74), SITE(79009), t125826, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(79008)), undefined, t125824, uint32_t(2)); });
}
// function 27534
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value t_58662 = c[0]; 
Value w_58663 = ({ const Value t126038 = ({ const Value t126037 = t_58662; invoke(t126037, NM(328), SITE(79117), nullptr, uint32_t(0)); }); ({ const Value t126039[] = {regex(TX(8893), "")}; invoke(t126038, NM(20), SITE(79118), t126039, uint32_t(1)); }); }); bool one11_58664 = equal(element(w_58663, 0.0), TX(2593));
if (one11_58664) {
(void)({ const Value t126040 = w_58663; invoke(t126040, NM(224), SITE(79119), nullptr, uint32_t(0)); });
}
if (equal(element(w_58663, 0.0), TX(273))) {
return made(SHAPE(1465), {({ const Value t126041[] = {element(w_58663, 1.0)}; call(G.three_798, undefined, t126041, uint32_t(1)); }), ({ const Value t126042[] = {element(w_58663, 2.0)}; call(G.three_798, undefined, t126042, uint32_t(1)); }), element(w_58663, 3.0)});
}
if (equal(element(w_58663, 0.0), TX(1781))) {
return made(SHAPE(1466), {({ const Value t126043[] = {element(w_58663, 1.0)}; call(G.three_798, undefined, t126043, uint32_t(1)); }), ({ const Value t126044[] = {element(w_58663, 2.0)}; call(G.three_798, undefined, t126044, uint32_t(1)); }), Value(num(element(w_58663, 3.0))), element(w_58663, 4.0)});
}
return made(SHAPE(1467), {Value(one11_58664), (equal(element(w_58663, 0.0), TX(4715)) ? TX(8894) : element(w_58663, 0.0)), Value(num(element(w_58663, 1.0))), ({ const Value t126047 = ({ const Value t126045 = w_58663; ({ const Value t126046[] = {Value(2.0)}; invoke(t126045, NM(74), SITE(79120), t126046, uint32_t(1)); }); }); ({ const Value t126048[] = {G.three_798}; invoke(t126047, NM(16), SITE(79121), t126048, uint32_t(1)); }); })});
}
// cut 28210
Value w8838(const Call& c) { (void)c;     Value d_58749 = c[0]; 
Value t_58750 = ({ const Value t126565 = d_58749; ({ const Value t126566[] = {regex(TX(8984), "g")}; invoke(t126565, NM(309), SITE(79290), t126566, uint32_t(1)); }); }); Value out10_58751 = Value(array());
Value c2_58752 = TX(89); Value p_58753 = Value(array());
for (Walk t126567(t_58750); t126567.next();) { Value q2_58754 = t126567.now();
{
if (truthy(({ const Value t126568 = regex(TX(8985), ""); ({ const Value t126569[] = {q2_58754}; invoke(t126568, NM(72), SITE(79291), t126569, uint32_t(1)); }); }))) {
{
(void)(c2_58752 = q2_58754);
continue;
}
}
(void)({ const Value t126570 = p_58753; ({ const Value t126571[] = {Value(num(q2_58754))}; invoke(t126570, NM(2), SITE(79292), t126571, uint32_t(1)); }); });
if (({ Value t126573 = lengthOf(p_58753, SITE(79293)); equal(t126573, ({ Value t126572 = made(SHAPE(1468), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t126572, c2_58752); })); })) {
{
(void)({ const Value t126574 = out10_58751; ({ const Value t126575[] = {listed({c2_58752, p_58753})}; invoke(t126574, NM(2), SITE(79294), t126575, uint32_t(1)); }); });
(void)(p_58753 = Value(array()));
if (equal(c2_58752, TX(89))) {
(void)(c2_58752 = TX(473));
}
}
}
}
}
return out10_58751;
}
// side3 29790
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59208 = c[0]; Value d_59209 = c[1]; Value x02_59210 = c[2]; Value x12_59211 = c[3]; Value stops2_59212 = c[4]; 
(void)({ const Value t129155 = P15_59208; ({ const Value t129156[] = {d_59209, x02_59210, x12_59211, stops2_59212}; invoke(t129155, NM(131), SITE(80335), t129156, uint32_t(4)); }); });
(void)({ const Value t129157 = P15_59208; ({ const Value t129158[] = {({ const Value t129159[] = {d_59209}; call(G.mir_842, undefined, t129159, uint32_t(1)); }), Value((-num(x02_59210))), Value((-num(x12_59211))), stops2_59212}; invoke(t129157, NM(131), SITE(80336), t129158, uint32_t(4)); }); });
return undefined;
}
// door 37146
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61494 = c[0]; 
Value I2_61495 = TX(11569);
(void)({ const Value t141593 = D11_61494; ({ const Value t141594[] = {I2_61495, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t141593, NM(116), SITE(85039), t141594, uint32_t(2)); }); });
(void)({ const Value t141595 = D11_61494; ({ const Value t141596[] = {I2_61495, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t141595, NM(48), SITE(85040), t141596, uint32_t(4)); }); });
for (Walk t141597(listed({Value(20.0), Value(36.0), Value(52.0)})); t141597.next();) { Value b_61496 = t141597.now();
(void)({ const Value t141598 = D11_61494; ({ const Value t141599[] = {listed({listed({b_61496, Value(8.6)}), listed({Value((num(b_61496) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t141598, NM(117), SITE(85041), t141599, uint32_t(4)); }); });
}
(void)({ const Value t141600 = D11_61494; ({ const Value t141601[] = {TX(11570), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t141600, NM(116), SITE(85042), t141601, uint32_t(4)); }); });
(void)({ const Value t141602 = D11_61494; ({ const Value t141603[] = {TX(11571), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t141602, NM(117), SITE(85043), t141603, uint32_t(5)); }); });
(void)({ const Value t141604 = D11_61494; ({ const Value t141605[] = {({ const Value t141606 = D11_61494; ({ const Value t141607[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t141606, NM(476), SITE(85044), t141607, uint32_t(5)); }); }), TX(70)}; invoke(t141604, NM(116), SITE(85045), t141605, uint32_t(2)); }); });
(void)({ const Value t141608 = D11_61494; ({ const Value t141609[] = {({ const Value t141610 = D11_61494; ({ const Value t141611[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t141610, NM(476), SITE(85046), t141611, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141608, NM(116), SITE(85047), t141609, uint32_t(4)); }); });
(void)({ const Value t141612 = D11_61494; ({ const Value t141613[] = {TX(11572), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t141612, NM(117), SITE(85048), t141613, uint32_t(4)); }); });
(void)({ const Value t141614 = D11_61494; ({ const Value t141615[] = {TX(11573), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t141614, NM(116), SITE(85049), t141615, uint32_t(2)); }); });
(void)({ const Value t141616[] = {D11_61494, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_968, undefined, t141616, uint32_t(4)); });
return undefined;
}
// sill 40044
Value w9550(const Call& c) { (void)c;     Value z_62353 = c[0]; Value edge7_62354 = c[1]; 
return Value((({ double t143108 = (3.75 * num(z_62353)); (t143108 / num(add(edge7_62354, Value(0.6)))); }) - 4.6));
}
// leg3 42204
Value w9771(const Call& c) { (void)c;   const Value c2_63464 = c.fn->held_()[0]; const Value F6_63458 = c.fn->held_()[1]; const Value K2_63451 = c.fn->held_()[2]; const Value P15_63459 = c.fn->held_()[3];  Value x02_63474 = c[0]; Value y02_63475 = c[1]; Value x12_63476 = c[2]; Value y12_63477 = c[3]; Value w_63478 = c[4]; Value col_63479 = c[5]; 
(void)({ const Value t145886 = c2_63464; invoke(t145886, NM(119), SITE(87962), nullptr, uint32_t(0)); });
(void)({ const Value t145887 = c2_63464; ({ const Value t145888[] = {({ const Value t145889 = F6_63458; ({ const Value t145890[] = {x02_63474}; invoke(t145889, NM(477), SITE(87963), t145890, uint32_t(1)); }); }), ({ const Value t145891 = F6_63458; ({ const Value t145892[] = {y02_63475}; invoke(t145891, NM(560), SITE(87964), t145892, uint32_t(1)); }); })}; invoke(t145887, NM(326), SITE(87965), t145888, uint32_t(2)); }); });
(void)({ const Value t145893 = c2_63464; ({ const Value t145894[] = {({ const Value t145895 = F6_63458; ({ const Value t145896[] = {x12_63476}; invoke(t145895, NM(477), SITE(87966), t145896, uint32_t(1)); }); }), ({ const Value t145897 = F6_63458; ({ const Value t145898[] = {y12_63477}; invoke(t145897, NM(560), SITE(87967), t145898, uint32_t(1)); }); })}; invoke(t145893, NM(276), SITE(87968), t145894, uint32_t(2)); }); });
(void)({ const double t145899 = Jmax(1.4, (num(w_63478) * num(get(F6_63458, NM(302), SITE(87969))))); set(c2_63464, NM(290), Value(t145899), SITE(87970)); t145899; });
(void)({ const Value t145903 = ({ const Value t145900 = K2_63451; ({ const Value t145901[] = {({ const Value t145902[] = {col_63479}; call(P15_63459, undefined, t145902, uint32_t(1)); })}; invoke(t145900, NM(555), SITE(87971), t145901, uint32_t(1)); }); }); set(c2_63464, NM(289), t145903, SITE(87972)); t145903; });
(void)({ const Value t145904 = c2_63464; invoke(t145904, NM(291), SITE(87973), nullptr, uint32_t(0)); });
return undefined;
}
// alphut 42950
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63850 = c[0]; Value i_63851 = c[1]; Value T6_63852 = c[2]; 
Value w_63853 = ({ const Value t146888[] = {K2_63850, get(T6_63852, NM(477), SITE(88574)), add(get(T6_63852, NM(8), SITE(88575)), Value(1.0)), get(T6_63852, NM(302), SITE(88576)), get(i_63851, NM(492), SITE(88577)), get(T6_63852, NM(559), SITE(88578)), Value(less(({ const Value t146889 = T6_63852; ({ const Value t146890[] = {Value(1.0)}; invoke(t146889, NM(61), SITE(88579), t146890, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1350, undefined, t146888, uint32_t(7)); });
if (less(({ const Value t146891 = T6_63852; ({ const Value t146892[] = {Value(2.0)}; invoke(t146891, NM(61), SITE(88580), t146892, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t146893[] = {K2_63850, ({ Value t146895 = get(T6_63852, NM(477), SITE(88581)); add(t146895, Value(({ Value t146894 = add(w_63853, Value(5.0)); (num(t146894) * num(get(T6_63852, NM(302), SITE(88582)))); }))); }), add(get(T6_63852, NM(8), SITE(88583)), Value(1.0)), Value((num(get(T6_63852, NM(302), SITE(88584))) * 0.8)), add(get(i_63851, NM(492), SITE(88585)), Value(3.0)), get(T6_63852, NM(559), SITE(88586)), Value(less(({ const Value t146896 = T6_63852; ({ const Value t146897[] = {Value(1.0)}; invoke(t146896, NM(61), SITE(88587), t146897, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1350, undefined, t146893, uint32_t(7)); });
}
if (less(({ const Value t146898 = T6_63852; ({ const Value t146899[] = {Value(3.0)}; invoke(t146898, NM(61), SITE(88588), t146899, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t146900[] = {K2_63850, ({ Value t146902 = get(T6_63852, NM(477), SITE(88589)); add(t146902, Value(({ double t146901 = (num(w_63853) * 0.7); (t146901 * num(get(T6_63852, NM(302), SITE(88590)))); }))); }), Value(({ Value t146903 = get(T6_63852, NM(8), SITE(88591)); (num(t146903) - (4.6 * num(get(T6_63852, NM(302), SITE(88592))))); })), get(T6_63852, NM(302), SITE(88593)), ({ const Value t146904 = T6_63852; ({ const Value t146905[] = {Value(4.0)}; invoke(t146904, NM(61), SITE(88594), t146905, uint32_t(1)); }); })}; call(G.smoke_1349, undefined, t146900, uint32_t(5)); });
}
if ((less(({ const Value t146906 = T6_63852; ({ const Value t146907[] = {Value(5.0)}; invoke(t146906, NM(61), SITE(88595), t146907, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T6_63852, NM(302), SITE(88596)), Value(0.8), 1))) {
(void)({ double t146909 = ({ Value t146908 = get(T6_63852, NM(477), SITE(88597)); (num(t146908) - (2.5 * num(get(T6_63852, NM(302), SITE(88598))))); }); Value t146910 = get(T6_63852, NM(8), SITE(88599)); Value t146911 = get(T6_63852, NM(302), SITE(88600)); f582(K2_63850, Value(t146909), t146910, t146911, 6.0, get(i_63851, NM(492), SITE(88601))); });
}
return undefined;
}
// skislope 43178
Value w9875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64026 = c[0]; Value i_64027 = c[1]; Value T6_64028 = c[2]; 
const Value t147338 = K2_64026; needObject(t147338); Value c2_64029 = get(t147338, NM(186), SITE(88880)); Value css12_64030 = get(t147338, NM(555), SITE(88881)); Value L5_64031 = get(t147338, NM(207), SITE(88882)); Value z_64032 = get(i_64027, NM(493), SITE(88883)); double up6_64033 = (less(({ const Value t147339 = T6_64028; ({ const Value t147340[] = {Value(1.0)}; invoke(t147339, NM(61), SITE(88884), t147340, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_64034 = (num(z_64032) * 2.1); double w_64035 = 26.0; Value pts3_64037 = ({ const Value t147344 = ({ Arr* t147341 = array(1); spread(t147341, ({ const Value t147343 = ({ const Value t147342[] = {Value(13.0)}; call(global(NM(122), SITE(88885)), undefined, t147342, uint32_t(1)); }); invoke(t147343, NM(112), SITE(88886), nullptr, uint32_t(0)); })); Value{t147341}; }); ({ const Value t147345[] = {Value(function(w9877, "", 1, {z_64032, Value(z2_64034), i_64027, Value(up6_64033), K2_64026, Value(w_64035)}, 2))}; invoke(t147344, NM(16), SITE(88887), t147345, uint32_t(1)); }); });
if ((({ Value t147350 = ({ const Value t147346 = global(NM(14), SITE(88888)); ({ Arr* t147347 = array(1); spread(t147347, ({ const Value t147348 = pts3_64037; ({ const Value t147349[] = {Value(function(w9878, "", 1, {}, 2))}; invoke(t147348, NM(16), SITE(88889), t147349, uint32_t(1)); }); })); const Value t147347r = invoke(t147346, NM(134), SITE(88890), t147347->a, uint32_t(t147347->n)); keep(t147347); t147347r; }); }); less(t147350, add(get(K2_64026, NM(595), SITE(88891)), Value(40.0)), 1); }) || ({ Value t147355 = ({ const Value t147351 = global(NM(14), SITE(88892)); ({ Arr* t147352 = array(1); spread(t147352, ({ const Value t147353 = pts3_64037; ({ const Value t147354[] = {Value(function(w9879, "", 1, {}, 2))}; invoke(t147353, NM(16), SITE(88893), t147354, uint32_t(1)); }); })); const Value t147352r = invoke(t147351, NM(130), SITE(88894), t147352->a, uint32_t(t147352->n)); keep(t147352); t147352r; }); }); less(t147355, Value((num(get(get(K2_64026, NM(476), SITE(88895)), NM(7), SITE(88896))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_64044 = 1.0;
for (; (e_64044 < 13.0); (e_64044 = (e_64044 + 1.0))) {
(void)({ Value t147360 = element(pts3_64037, e_64044); ({ const double t147359 = ({ Value t147358 = element(element(pts3_64037, e_64044), 1.0); Jmin(num(t147358), ({ Value t147357 = element(element(pts3_64037, (e_64044 - 1.0)), 1.0); (num(t147357) - (1.2 * num(get(T6_64028, NM(302), SITE(88897))))); })); }); put(t147360, Value(1.0), Value(t147359)); t147359; }); });
} }
(void)({ const Value t147361 = c2_64029; invoke(t147361, NM(119), SITE(88898), nullptr, uint32_t(0)); });
(void)({ const Value t147362 = pts3_64037; ({ const Value t147363[] = {Value(function(w9880, "", 2, {c2_64029}, 2))}; invoke(t147362, NM(21), SITE(88899), t147363, uint32_t(1)); }); });
(void)({ const Value t147366 = ({ const Value t147365 = ({ const Value t147364 = pts3_64037; invoke(t147364, NM(74), SITE(88900), nullptr, uint32_t(0)); }); invoke(t147365, NM(59), SITE(88901), nullptr, uint32_t(0)); }); ({ const Value t147367[] = {Value(function(w9881, "", 1, {c2_64029}, 2))}; invoke(t147366, NM(21), SITE(88902), t147367, uint32_t(1)); }); });
(void)({ const Value t147368 = c2_64029; invoke(t147368, NM(277), SITE(88903), nullptr, uint32_t(0)); });
(void)({ const Value t147374 = (less(get(K2_64026, NM(613), SITE(88908)), Value(0.3), 1) ? ({ const Value t147369[] = {({ const Value t147370 = K2_64026; ({ const Value t147371[] = {get(L5_64031, NM(104), SITE(88904)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_64031, NM(576), SITE(88905))))))}; invoke(t147370, NM(556), SITE(88906), t147371, uint32_t(3)); }); }), Value(0.95)}; call(css12_64030, undefined, t147369, uint32_t(2)); }) : ({ const Value t147372 = T6_64028; ({ const Value t147373[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t147372, NM(559), SITE(88907), t147373, uint32_t(2)); }); })); set(c2_64029, NM(27), t147374, SITE(88909)); t147374; });
(void)({ const Value t147375 = c2_64029; invoke(t147375, NM(204), SITE(88910), nullptr, uint32_t(0)); });
if ((less(get(K2_64026, NM(613), SITE(88911)), Value(0.3), 0) && ({ Value t147376 = get(K2_64026, NM(561), SITE(88912)); less(t147376, add(get(get(K2_64026, NM(501), SITE(88913)), NM(42), SITE(88914)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K2_64026, NM(613), SITE(88915)), Value(0.3), 1)) {
{
{ double j_64048 = 0.0;
for (; (j_64048 < 9.0); (j_64048 = (j_64048 + 1.0))) {
if (({ Value t147380 = get(L5_64031, NM(630), SITE(88916)); less(t147380, Value((1.0 - (5.0 * num(({ const Value t147378 = T6_64028; ({ const Value t147379[] = {Value(6.0), Value(j_64048)}; invoke(t147378, NM(61), SITE(88917), t147379, uint32_t(2)); }); }))))), 1); })) {
{
double u_64049 = (1.0 - Jmod(num(({ double t147386 = ({ Value t147383 = get(K2_64026, NM(502), SITE(88918)); (num(t147383) / (26.0 + (14.0 * num(({ const Value t147381 = T6_64028; ({ const Value t147382[] = {Value(3.0), Value(j_64048)}; invoke(t147381, NM(61), SITE(88919), t147382, uint32_t(2)); }); }))))); }); add(Value(t147386), ({ const Value t147384 = T6_64028; ({ const Value t147385[] = {Value(4.0), Value(j_64048)}; invoke(t147384, NM(61), SITE(88920), t147385, uint32_t(2)); }); })); })), 1.0)); double e_64050 = Jmin(11.0, double(i32((u_64049 * 12.0)) | i32(0.0))); double g_64051 = ((u_64049 * 12.0) - e_64050); Value a2_64052 = element(pts3_64037, e_64050); Value b_64053 = element(pts3_64037, (e_64050 + 1.0)); double wob_64054 = (std::sin(({ double t147387 = (num(get(K2_64026, NM(502), SITE(88921))) * 2.2); (t147387 + (j_64048 * 2.0)); })) * 0.34); Value x_64055 = ({ Value t147390 = ({ const Value t147388[] = {element(a2_64052, 0.0), element(b_64053, 0.0), Value(g_64051)}; call(G.mix3_265, undefined, t147388, uint32_t(3)); }); add(t147390, Value((wob_64054 * num(({ const Value t147389[] = {element(a2_64052, 2.0), element(b_64053, 2.0), Value(g_64051)}; call(G.mix3_265, undefined, t147389, uint32_t(3)); }))))); }); Value y_64056 = ({ const Value t147391[] = {element(a2_64052, 1.0), element(b_64053, 1.0), Value(g_64051)}; call(G.mix3_265, undefined, t147391, uint32_t(3)); }); double s2_64057 = Jmax(1.4, ((1.7 * num(get(T6_64028, NM(302), SITE(88922)))) * (1.0 - (0.45 * u_64049))));
(void)({ const Value t147397 = ({ const Value t147392[] = {({ const Value t147393 = L5_64031; ({ const Value t147394[] = {({ const Value t147395[] = {({ Value t147396 = get(get(get(get(K2_64026, NM(500), SITE(88923)), NM(104), SITE(88924)), NM(200), SITE(88925)), NM(459), SITE(88926)); element(t147396, Jmod(j_64048, 9.0)); })}; call(G.hex3_1346, undefined, t147395, uint32_t(1)); })}; invoke(t147393, NM(193), SITE(88927), t147394, uint32_t(1)); }); })}; call(css12_64030, undefined, t147392, uint32_t(1)); }); set(c2_64029, NM(27), t147397, SITE(88928)); t147397; });
(void)({ const Value t147398 = c2_64029; ({ const Value t147399[] = {Value((num(x_64055) - (s2_64057 * 0.25))), Value((num(y_64056) - s2_64057)), Value((s2_64057 * 0.5)), Value((s2_64057 * 0.8))}; invoke(t147398, NM(46), SITE(88929), t147399, uint32_t(4)); }); });
(void)({ const Value t147401 = ({ const Value t147400[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_64030, undefined, t147400, uint32_t(1)); }); set(c2_64029, NM(289), t147401, SITE(88930)); t147401; });
(void)({ const double t147402 = 0.7; set(c2_64029, NM(290), Value(t147402), SITE(88931)); t147402; });
(void)({ const Value t147403 = c2_64029; invoke(t147403, NM(119), SITE(88932), nullptr, uint32_t(0)); });
(void)({ const Value t147404 = c2_64029; ({ const Value t147405[] = {Value((num(x_64055) - (s2_64057 * 0.6))), add(y_64056, Value(((wob_64054 * s2_64057) * 0.5)))}; invoke(t147404, NM(326), SITE(88933), t147405, uint32_t(2)); }); });
(void)({ const Value t147406 = c2_64029; ({ const Value t147407[] = {add(x_64055, Value((s2_64057 * 0.6))), Value((num(y_64056) - ((wob_64054 * s2_64057) * 0.5)))}; invoke(t147406, NM(276), SITE(88934), t147407, uint32_t(2)); }); });
(void)({ const Value t147408 = c2_64029; invoke(t147408, NM(291), SITE(88935), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// function 43183
Value w9879(const Call& c) { (void)c;     Value p_64043 = c[0]; 
return element(p_64043, 0.0);
}
// function 44641
Value w9953(const Call& c) { (void)c;   const Value a2_64585 = c.fn->held_()[0];  const Value t149270 = listOf(c[0]); Value x_64599 = element(t149270, 0.0); Value b_64600 = element(t149270, 1.0); 
return listed({add(a2_64585, Value(((num(x_64599) - num(a2_64585)) * 0.35))), b_64600});
}
// function 45864
Value w10033(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65307 = c.fn->held_()[0]; const Value T6_65309 = c.fn->held_()[1]; const Value g_65310 = c.fn->held_()[2]; const Value i_65308 = c.fn->held_()[3];   
return ({ const Value t151524[] = {f477(K2_65307, T6_65309, made(SHAPE(1571), {Value((num(g_65310) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_65308, NM(492), SITE(91688))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_1160}; call(G.kirk_1383, undefined, t151524, uint32_t(4)); });
}
// tanks 46153
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65542 = c[0]; Value r4_65543 = c[1]; Value s2_65544 = c[2]; 
double n3_65545 = (3.0 + double(i32((num(({ const Value t152000[] = {Value(2.0)}; call(r4_65543, undefined, t152000, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_65546 = 0.0;
for (; (e_65546 < n3_65545); (e_65546 = (e_65546 + 1.0))) {
{
double w_65547 = (15.0 + (7.0 * num(({ const Value t152002[] = {s2_65544, Value(e_65546)}; call(G.hash_268, undefined, t152002, uint32_t(2)); })))); double a2_65548 = ((e_65546 - (n3_65545 / 2.0)) * 23.0); double h4_65549 = (11.0 + (5.0 * num(({ const Value t152003[] = {s2_65544, Value(e_65546), Value(1.0)}; call(G.hash_268, undefined, t152003, uint32_t(3)); }))));
(void)({ const Value t152004 = P15_65542; ({ const Value t152005[] = {Value(a2_65548), Value((-1.0)), Value(w_65547), Value((h4_65549 + 1.0)), ({ Value t152007 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152007, double(i32((num(({ const Value t152006[] = {s2_65544, Value(e_65546), Value(2.0)}; call(G.hash_268, undefined, t152006, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t152004, NM(570), SITE(91963), t152005, uint32_t(5)); }); });
(void)({ const Value t152008 = P15_65542; ({ const Value t152009[] = {listed({listed({listed({Value(a2_65548), Value(h4_65549)}), listed({Value((a2_65548 + w_65547)), Value(h4_65549)})}), listed({listed({Value((a2_65548 + (w_65547 * 0.2))), Value(0.0)}), listed({Value((a2_65548 + (w_65547 * 0.7))), Value(h4_65549)})})}), get(P15_65542, NM(190), SITE(91964)), Value(0.7)}; invoke(t152008, NM(210), SITE(91965), t152009, uint32_t(3)); }); });
}
} }
(void)({ const Value t152010 = P15_65542; ({ const Value t152011[] = {listed({listed({listed({Value(((-n3_65545) * 11.5)), Value(2.0)}), listed({Value((n3_65545 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t152010, NM(210), SITE(91966), t152011, uint32_t(3)); }); });
return undefined;
}
// silo 46173
Value w10065(const Call& c) { (void)c;     Value P15_65559 = c[0]; Value r4_65560 = c[1]; Value s2_65561 = c[2]; 
double n3_65562 = (5.0 + double(i32((num(({ const Value t152031[] = {Value(2.0)}; call(r4_65560, undefined, t152031, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_65563 = 0.0;
for (; (e_65563 < n3_65562); (e_65563 = (e_65563 + 1.0))) {
(void)({ const Value t152033 = P15_65559; ({ const Value t152034[] = {Value(((e_65563 - (n3_65562 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t152033, NM(570), SITE(91973), t152034, uint32_t(5)); }); });
} }
(void)({ const Value t152035 = P15_65559; ({ const Value t152036[] = {Value(((-n3_65562) * 4.0)), Value(33.0), Value((n3_65562 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t152035, NM(476), SITE(91974), t152036, uint32_t(5)); }); });
(void)({ const Value t152037 = P15_65559; ({ const Value t152038[] = {Value((n3_65562 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t152037, NM(476), SITE(91975), t152038, uint32_t(5)); }); });
(void)({ const Value t152039 = P15_65559; ({ const Value t152040[] = {Value(((n3_65562 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_65561}; invoke(t152039, NM(569), SITE(91976), t152040, uint32_t(9)); }); });
(void)({ const Value t152041 = P15_65559; ({ const Value t152042[] = {Value(((n3_65562 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t152041, NM(133), SITE(91977), t152042, uint32_t(4)); }); });
return undefined;
}
// glass 46198
Value w10068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65576 = c[0]; Value r4_65577 = c[1]; Value s2_65578 = c[2]; 
{ double e_65579 = 0.0;
for (; (e_65579 < 3.0); (e_65579 = (e_65579 + 1.0))) {
{
double a2_65580 = ((-34.0) + (e_65579 * 24.0)); double f3_65581 = (5.0 + double(i32((num(({ const Value t152071[] = {s2_65578, Value(e_65579)}; call(G.hash_268, undefined, t152071, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65582 = (17.0 + (4.0 * num(({ const Value t152072[] = {s2_65578, Value(e_65579), Value(2.0)}; call(G.hash_268, undefined, t152072, uint32_t(3)); })))); Value q2_65583 = ({ Value t152073 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t152073, Jmod(num(add(Value(e_65579), s2_65578)), 3.0)); });
(void)({ const Value t152074 = P15_65576; ({ const Value t152075[] = {Value(a2_65580), Value((-1.0)), Value(w_65582), Value(((f3_65581 * 3.6) + 1.0)), q2_65583}; invoke(t152074, NM(476), SITE(91989), t152075, uint32_t(5)); }); });
(void)({ const Value t152076 = P15_65576; ({ const Value t152077[] = {Value((a2_65580 + 0.8)), Value(1.0), Value(5.0), Value(f3_65581), Value((w_65582 / 5.0)), Value(3.6), Value(((w_65582 / 5.0) - 0.9)), Value(2.5), add(s2_65578, Value(e_65579)), made(SHAPE(518), {Value(0.8)})}; invoke(t152076, NM(569), SITE(91990), t152077, uint32_t(10)); }); });
}
} }
return undefined;
}
// church2 46587
Value w10100(const Call& c) { Globals& G = *now_; (void)c;     Value world_65724 = c[0]; Value t_65725 = c[1]; 
double G22_65726 = 60.0; double g_65727 = Jround(((num(({ Value t152304 = get(t_65725, NM(103), SITE(92147)); add(t152304, get(t_65725, NM(101), SITE(92148))); })) / 2.0) / G22_65726)); double A3_65728 = (g_65727 * G22_65726); Value look7_65729 = ({ const Value t152305[] = {world_65724, Value((A3_65728 + (G22_65726 / 2.0))), Value(g_65727)}; call(G.lookOf2_1408, undefined, t152305, uint32_t(3)); });
if (truthy(({ const Value t152307 = ({ const Value t152306 = get(t_65725, NM(484), SITE(92149)); truthy(t152306) ? t152306 : Value(equal(look7_65729, TX(601))); }); truthy(t152307) ? t152307 : Value(equal(look7_65729, TX(545))); }))) {
return null;
}
const Value t152308 = listOf(f382(world_65724, t_65725)); Value a2_65730 = element(t152308, 0.0); Value b_65731 = element(t152308, 1.0);
if (((less(Value(A3_65728), a2_65730, 2) || less(Value((A3_65728 + G22_65726)), b_65731, 3)) || !truthy(({ const Value t152309[] = {({ const Value t152310 = world_65724; ({ const Value t152311[] = {Value((A3_65728 - 3000.0)), Value((A3_65728 + 3000.0))}; invoke(t152310, NM(100), SITE(92150), t152311, uint32_t(2)); }); }), Value((A3_65728 + (G22_65726 / 2.0))), Value(46.0)}; call(G.clear_1032, undefined, t152309, uint32_t(3)); })))) {
return null;
}
Value kind3_65732 = ({ const Value t152312[] = {world_65724, Value(function(w10101, "", 1, {world_65724}, 2)), Value(A3_65728)}; call(G.heartOf_1237, undefined, t152312, uint32_t(3)); });
return made(SHAPE(1576), {TX(11736), kind3_65732, Value(g_65727), Value((A3_65728 + 30.0)), Value((truthy(({ const Value t152313 = listed({TX(11737), TX(11738), TX(11739), TX(775), TX(11740)}); ({ const Value t152314[] = {kind3_65732}; invoke(t152313, NM(443), SITE(92151), t152314, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_65727) & i32(1023.0)))});
}
// function 47799
Value w10199(const Call& c) { (void)c;     Value a2_66177 = c[0]; 
return listed({listed({a2_66177, Value(2.9)}), listed({a2_66177, Value(3.9)})});
}
// hairOf 49592
Value w10278(const Call& c) { Globals& G = *now_; (void)c;     Value look7_66510 = c[0]; Value id_66511 = c[1]; 
return ({ const Value t154102[] = {((equal(look7_66510, TX(493)) || equal(look7_66510, TX(509))) ? G.DARK6_1549 : G.HAIR2_1543), id_66511, Value(3.0)}; call(G.of_1541, undefined, t154102, uint32_t(3)); });
}
// function 51485
Value w10410(const Call& c) { (void)c;     Value o_66941 = c[0]; 
return get(o_66941, NM(822), SITE(94263));
}
// plan 51538
Value w10416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66963 = c[0]; Value v_66964 = c[1]; Value c2_66965 = c[2]; 
Value T6_66966 = get(self, NM(790), SITE(94282)); Value w_66967 = get(T6_66966, NM(4), SITE(94283));
{ Box* x_66968 = box(add(s2_66963, Value(Jmax(1900.0, (num(v_66964) * num(({ const Value t155241 = self; ({ const Value t155242[] = {Value(55.0), Value(100.0)}; invoke(t155241, NM(664), SITE(94284), t155242, uint32_t(2)); }); }))))))); double n3_66969 = 0.0;
for (bool t155240 = false;; t155240 = true) { if (t155240) { x_66968 = box(x_66968->v); (n3_66969 = (n3_66969 + 1.0));
(void)(x_66968->v = add(x_66968->v, Value(130.0)));
 } if (!(n3_66969 < 60.0)) break;
{
bool ok2_66970 = true;
for (Walk t155243(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t155243.next();) { Value a2_66971 = t155243.now();
{
Value q2_66972 = ({ const Value t155244 = get(T6_66966, NM(474), SITE(94285)); ({ const Value t155245[] = {add(x_66968->v, a2_66971)}; invoke(t155244, NM(81), SITE(94286), t155245, uint32_t(1)); }); });
if (truthy(({ const Value t155253 = ({ const Value t155249 = ({ const Value t155248 = ({ const Value t155247 = ({ const Value t155246 = get(q2_66972, NM(487), SITE(94287)); truthy(t155246) ? t155246 : get(q2_66972, NM(720), SITE(94288)); }); truthy(t155247) ? t155247 : Value(less(get(q2_66972, NM(747), SITE(94289)), Value((1.0 / 420.0)), 1)); }); truthy(t155248) ? t155248 : Value((std::fabs(num(get(q2_66972, NM(674), SITE(94290)))) > 0.045)); }); truthy(t155249) ? t155249 : Value(equal(get(q2_66972, NM(695), SITE(94291)), TX(622))); }); truthy(t155253) ? t155253 : Value(({ Value t155252 = get(q2_66972, NM(346), SITE(94292)); !equal(t155252, get(({ const Value t155250 = get(T6_66966, NM(474), SITE(94293)); ({ const Value t155251[] = {x_66968->v}; invoke(t155250, NM(81), SITE(94294), t155251, uint32_t(1)); }); }), NM(346), SITE(94295))); })); }))) {
(void)(ok2_66970 = false);
}
}
}
if (truthy(({ const bool t155254 = ok2_66970; !t155254 ? Value(t155254) : get(T6_66966, NM(588), SITE(94296)); }))) {
{
for (Walk t155255(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t155255.next();) { Value a2_66973 = t155255.now();
if (truthy(({ const Value t155263 = ({ const Value t155260 = ({ const Value t155256 = get(T6_66966, NM(588), SITE(94297)); ({ const Value t155257[] = {add(x_66968->v, a2_66973), Value(1.0)}; invoke(t155256, NM(763), SITE(94298), t155257, uint32_t(2)); }); }); truthy(t155260) ? t155260 : ({ const Value t155258 = get(T6_66966, NM(588), SITE(94299)); ({ const Value t155259[] = {add(x_66968->v, a2_66973), Value(1.0)}; invoke(t155258, NM(656), SITE(94300), t155259, uint32_t(2)); }); }); }); truthy(t155263) ? t155263 : Value(less(({ const Value t155261 = get(T6_66966, NM(588), SITE(94301)); ({ const Value t155262[] = {add(x_66968->v, a2_66973), Value(1.0)}; invoke(t155261, NM(1407), SITE(94302), t155262, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_66970 = false);
}
}
}
}
if (truthy(({ const bool t155268 = !ok2_66970; t155268 ? Value(t155268) : ({ const Value t155266 = ({ const Value t155264 = w_66967; ({ const Value t155265[] = {Value((num(x_66968->v) - 420.0)), add(x_66968->v, Value(420.0))}; invoke(t155264, NM(100), SITE(94303), t155265, uint32_t(2)); }); }); ({ const Value t155267[] = {Value(function(w10417, "", 1, {Value(reinterpret_cast<uint64_t>(x_66968), 0)}, 2))}; invoke(t155266, NM(73), SITE(94304), t155267, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t155269 = made(SHAPE(1623), {x_66968->v, get(c2_66965, NM(117), SITE(94305)), null}); set(self, NM(2202), t155269, SITE(94306)); t155269; });
return undefined;
}
} }
return undefined;
}
// function 51587
Value w10423(const Call& c) { (void)c;   const Value T6_66986 = c.fn->held_()[0];  Value a2_66998 = c[0]; Value b_66999 = c[1]; 
return Value(({ double t155379 = ({ double t155377 = ({ double t155376 = (truthy(get(a2_66998, NM(822), SITE(94407))) ? 0.0 : 10000.0); (t155376 + std::fabs(({ Value t155375 = get(a2_66998, NM(103), SITE(94408)); (num(t155375) - num(get(T6_66986, NM(103), SITE(94409)))); }))); }); (t155377 - (truthy(get(b_66999, NM(822), SITE(94410))) ? 0.0 : 10000.0)); }); (t155379 - std::fabs(({ Value t155378 = get(b_66999, NM(103), SITE(94411)); (num(t155378) - num(get(T6_66986, NM(103), SITE(94412)))); }))); }));
}
// fresh 52219
Value w10483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156095 = null; set(self, NM(1851), t156095, SITE(95197)); t156095; });
(void)({ const double t156096 = 0.0; set(self, NM(2958), Value(t156096), SITE(95198)); t156096; });
(void)({ const double t156097 = 0.0; set(self, NM(1081), Value(t156097), SITE(95199)); t156097; });
return undefined;
}
// slow 53641
Value w10596(const Call& c) { (void)c;     Value q2_68045 = c[0]; 
return Value(equal(get(q2_68045, NM(152), SITE(97237)), TX(2164)));
}
// by3 56075
Value f10752(Value f3_68903, Value l_68901) { 
return ({ const Value t160981 = l_68901; ({ const Value t160982[] = {f3_68903}; invoke(t160981, NM(70), SITE(100632), t160982, uint32_t(1)); }); });
}
// lit4 61918
Value w11177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70326 = c[0]; Value T6_70327 = c[1]; Value n3_70328 = c[2]; Value t163880 = c[3]; if (t163880.undef()) t163880 = G.GLASS5_2060; Value q2_70329 = t163880; 
return ({ const Value t163881 = K2_70326; ({ const Value t163882[] = {({ const Value t163883 = T6_70327; ({ const Value t163884[] = {q2_70329}; invoke(t163883, NM(876), SITE(102198), t163884, uint32_t(1)); }); }), G.WARM9_2061, Value((0.85 * num(({ const Value t163885 = get(K2_70326, NM(207), SITE(102199)); ({ const Value t163886[] = {Value((0.2 + (0.3 * num(n3_70328)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t163885, NM(220), SITE(102200), t163886, uint32_t(4)); }); }))))}; invoke(t163881, NM(556), SITE(102201), t163882, uint32_t(3)); }); });
}
// kiosk 62075
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70448 = c[0]; Value i_70449 = c[1]; Value B14_70450 = c[2]; Value T6_70451 = c[3]; 
Value P15_70452 = get(T6_70451, NM(876), SITE(102346)); const Value t164186 = K2_70448; needObject(t164186); Value L5_70453 = get(t164186, NM(207), SITE(102347)); Value tile2_70454 = (truthy(double(i32(num(get(i_70449, NM(492), SITE(102348)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_70455 = ({ Value t164187 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t164187, Jmod(num(get(i_70449, NM(492), SITE(102349))), 3.0)); }); Value green5_70456 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t164188 = B14_70450; ({ const Value t164189[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t164190[] = {ochre_70455}; call(P15_70452, undefined, t164190, uint32_t(1)); })}; invoke(t164188, NM(120), SITE(102350), t164189, uint32_t(5)); }); });
(void)({ const Value t164191 = B14_70450; ({ const Value t164192[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t164193[] = {K2_70448, T6_70451, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top2_2069, undefined, t164193, uint32_t(3)); })}; invoke(t164191, NM(581), SITE(102351), t164192, uint32_t(2)); }); });
(void)({ const Value t164194 = B14_70450; ({ const Value t164195[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t164196[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_70452, undefined, t164196, uint32_t(1)); })}; invoke(t164194, NM(120), SITE(102352), t164195, uint32_t(5)); }); });
{ double f3_70457 = 0.0;
for (; (f3_70457 < 2.0); (f3_70457 = (f3_70457 + 1.0))) {
{ double e_70458 = 0.0;
for (; (e_70458 < 3.0); (e_70458 = (e_70458 + 1.0))) {
{
double x_70459 = (6.9 + (e_70458 * 2.45)); double y_70460 = (1.0 + (f3_70457 * 3.0));
(void)({ const Value t164199 = B14_70450; ({ const Value t164200[] = {Value(x_70459), Value(y_70460), Value(1.0), Value(1.7), ({ const Value t164201[] = {K2_70448, T6_70451, ({ const Value t164202[] = {get(i_70449, NM(492), SITE(102353)), Value(e_70458), Value((f3_70457 + 3.0))}; call(G.hash_268, undefined, t164202, uint32_t(3)); })}; call(G.lit4_2065, undefined, t164201, uint32_t(3)); })}; invoke(t164199, NM(120), SITE(102354), t164200, uint32_t(5)); }); });
for (Walk t164203(listed({Value((-0.46)), Value(1.0)})); t164203.next();) { Value u_70461 = t164203.now();
(void)({ const Value t164204 = B14_70450; ({ const Value t164205[] = {add(Value(x_70459), u_70461), Value(y_70460), Value(0.46), Value(1.7), ({ const Value t164206[] = {green5_70456}; call(P15_70452, undefined, t164206, uint32_t(1)); })}; invoke(t164204, NM(120), SITE(102355), t164205, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t164207 = B14_70450; ({ const Value t164208[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t164209[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_70452, undefined, t164209, uint32_t(1)); })}; invoke(t164207, NM(120), SITE(102356), t164208, uint32_t(5)); }); });
if (less(get(B14_70450, NM(302), SITE(102357)), Value(5.0), 1)) {
(void)({ const Value t164210 = B14_70450; ({ const Value t164211[] = {({ const Value t164212[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_2068, undefined, t164212, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t164210, NM(210), SITE(102358), t164211, uint32_t(4)); }); });
}
(void)({ const Value t164213 = B14_70450; ({ const Value t164214[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t164215[] = {tile2_70454}; call(P15_70452, undefined, t164215, uint32_t(1)); })}; invoke(t164213, NM(120), SITE(102359), t164214, uint32_t(5)); }); });
if (less(get(B14_70450, NM(302), SITE(102360)), Value(6.0), 1)) {
(void)({ const Value t164216 = B14_70450; ({ const Value t164217[] = {({ const Value t164218[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_2068, undefined, t164218, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t164216, NM(210), SITE(102361), t164217, uint32_t(3)); }); });
}
(void)({ const Value t164219 = B14_70450; ({ const Value t164220[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t164221[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_70452, undefined, t164221, uint32_t(1)); })}; invoke(t164219, NM(120), SITE(102362), t164220, uint32_t(5)); }); });
(void)({ const Value t164222 = T6_70451; ({ const Value t164223[] = {B14_70450}; invoke(t164222, NM(673), SITE(102363), t164223, uint32_t(1)); }); });
for (Walk t164224(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t164224.next();) { const Value t164225 = listOf(t164224.now()); Value x_70462 = element(t164225, 0.0); Value y_70463 = element(t164225, 1.0); Value w_70464 = element(t164225, 2.0); Value h4_70465 = element(t164225, 3.0);
for (Walk t164226(listed({listed({x_70462, y_70463, Value(1.0), Value(1.0)}), listed({add(x_70462, w_70464), y_70463, Value((-1.0)), Value(1.0)}), listed({x_70462, add(y_70463, h4_70465), Value(1.0), Value((-1.0))}), listed({add(x_70462, w_70464), add(y_70463, h4_70465), Value((-1.0)), Value((-1.0))})})); t164226.next();) { const Value t164227 = listOf(t164226.now()); Value u_70466 = element(t164227, 0.0); Value v_70467 = element(t164227, 1.0); Value a2_70468 = element(t164227, 2.0); Value b_70469 = element(t164227, 3.0);
(void)({ const Value t164228 = B14_70450; ({ const Value t164229[] = {listed({listed({u_70466, v_70467}), listed({add(u_70466, Value((num(a2_70468) * 0.3))), v_70467}), listed({add(u_70466, Value((num(a2_70468) * 0.09))), add(v_70467, Value((num(b_70469) * 0.09)))}), listed({u_70466, add(v_70467, Value((num(b_70469) * 0.3)))})}), ({ const Value t164230[] = {tile2_70454}; call(P15_70452, undefined, t164230, uint32_t(1)); }), Value(false)}; invoke(t164228, NM(581), SITE(102364), t164229, uint32_t(3)); }); });
}
}
(void)({ const Value t164231 = B14_70450; ({ const Value t164232[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t164233[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_70452, undefined, t164233, uint32_t(1)); })}; invoke(t164231, NM(120), SITE(102365), t164232, uint32_t(5)); }); });
(void)({ const Value t164234[] = {K2_70448, B14_70450, T6_70451, TX(11901), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_2066, undefined, t164234, uint32_t(8)); });
(void)({ const Value t164235 = B14_70450; ({ const Value t164236[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t164237 = K2_70448; ({ const Value t164238[] = {({ const Value t164239 = K2_70448; ({ const Value t164240[] = {({ const Value t164241[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_70452, undefined, t164241, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L5_70453, NM(65), SITE(102366)))))}; invoke(t164239, NM(556), SITE(102367), t164240, uint32_t(3)); }); })}; invoke(t164237, NM(555), SITE(102368), t164238, uint32_t(1)); }); })}; invoke(t164235, NM(120), SITE(102369), t164236, uint32_t(5)); }); });
(void)({ const Value t164242 = B14_70450; ({ const Value t164243[] = {TX(394), Value(5.48), Value(1.45), Value(0.6), ({ const Value t164244 = K2_70448; ({ const Value t164245[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t164244, NM(555), SITE(102370), t164245, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t164242, NM(39), SITE(102371), t164243, uint32_t(7)); }); });
if (!truthy(get(T6_70451, NM(682), SITE(102372)))) {
{
for (Walk t164246(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t164246.next();) { const Value t164247 = listOf(t164246.now()); Value x_70470 = element(t164247, 0.0); Value d_70471 = element(t164247, 1.0);
{
(void)({ const Value t164248 = B14_70450; ({ const Value t164249[] = {listed({listed({listed({x_70470, Value(0.0)}), listed({add(x_70470, Value(0.04)), Value(0.46)})}), listed({listed({add(x_70470, Value(0.46)), Value(0.0)}), listed({add(x_70470, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t164248, NM(210), SITE(102373), t164249, uint32_t(4)); }); });
(void)({ const Value t164250 = B14_70450; ({ const Value t164251[] = {x_70470, Value(0.44), Value(0.5), Value(0.08), ({ const Value t164252[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70452, undefined, t164252, uint32_t(1)); })}; invoke(t164250, NM(120), SITE(102374), t164251, uint32_t(5)); }); });
(void)({ const Value t164253 = B14_70450; ({ const Value t164254[] = {(less(d_70471, Value(0.0), 1) ? x_70470 : add(x_70470, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t164255[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70452, undefined, t164255, uint32_t(1)); })}; invoke(t164253, NM(120), SITE(102375), t164254, uint32_t(5)); }); });
}
}
(void)({ const Value t164256 = B14_70450; ({ const Value t164257[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t164258[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_70452, undefined, t164258, uint32_t(1)); })}; invoke(t164256, NM(120), SITE(102376), t164257, uint32_t(5)); }); });
(void)({ const Value t164259 = B14_70450; ({ const Value t164260[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t164261[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70452, undefined, t164261, uint32_t(1)); })}; invoke(t164259, NM(349), SITE(102377), t164260, uint32_t(4)); }); });
(void)({ const Value t164262 = B14_70450; ({ const Value t164263[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t164264[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70452, undefined, t164264, uint32_t(1)); })}; invoke(t164262, NM(349), SITE(102378), t164263, uint32_t(4)); }); });
(void)({ const Value t164265 = B14_70450; ({ const Value t164266[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t164267[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_70452, undefined, t164267, uint32_t(1)); })}; invoke(t164265, NM(581), SITE(102379), t164266, uint32_t(2)); }); });
(void)({ const Value t164268 = B14_70450; ({ const Value t164269[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t164270[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_70452, undefined, t164270, uint32_t(1)); })}; invoke(t164268, NM(120), SITE(102380), t164269, uint32_t(5)); }); });
}
}
(void)({ const Value t164271[] = {B14_70450, T6_70451, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_2071, undefined, t164271, uint32_t(6)); });
return undefined;
}
// function 67835
static Sleeper g11374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71139 = c[0]; 
Value a2_71140 = ({ const Value t166780 = S44_71139; ({ const Value t166781[] = {({ const Value t166782 = S44_71139; ({ const Value t166783[] = {TX(53), TX(1119), TX(1368), TX(1118)}; invoke(t166782, NM(1128), SITE(104324), t166783, uint32_t(4)); }); })}; invoke(t166780, NM(1129), SITE(104325), t166781, uint32_t(1)); }); }); Value b_71141 = ({ const Value t166784 = S44_71139; ({ const Value t166785[] = {TX(2018), get(S44_71139, NM(7), SITE(104326)), add(get(S44_71139, NM(493), SITE(104327)), Value(0.1))}; invoke(t166784, NM(411), SITE(104328), t166785, uint32_t(3)); }); });
(void)({ const Value t166786 = TX(1139); set(a2_71140, NM(84), t166786, SITE(104329)); t166786; });
(void)(co_await Each{({ const Value t166787 = a2_71140; ({ const Value t166788[] = {Value((num(get(S44_71139, NM(7), SITE(104330))) - 0.1)), get(S44_71139, NM(493), SITE(104331))}; invoke(t166787, NM(1127), SITE(104332), t166788, uint32_t(2)); }); })});
(void)({ const double t166789 = 1.0; set(a2_71140, NM(370), Value(t166789), SITE(104333)); t166789; });
Value t_71142 = ({ const Value t166790 = S44_71139; ({ const Value t166791[] = {Value(25.0), Value(60.0)}; invoke(t166790, NM(126), SITE(104334), t166791, uint32_t(2)); }); });
(void)({ const Value t166792 = TX(1320); set(a2_71140, NM(723), t166792, SITE(104335)); t166792; });
{ double u_71143 = 0.0;
for (; less(Value(u_71143), t_71142, 0); (void)(u_71143 = (u_71143 + 8.0))) {
{
(void)(co_await Each{({ const Value t166794 = a2_71140; ({ const Value t166795[] = {TX(1464), Value(0.8), made(SHAPE(181), {TX(1139)})}; invoke(t166794, NM(1131), SITE(104336), t166795, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166796 = a2_71140; ({ const Value t166797[] = {TX(1320), Value(7.0), made(SHAPE(181), {TX(1139)})}; invoke(t166796, NM(1131), SITE(104337), t166797, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t166798 = S44_71139; ({ const Value t166799[] = {Value(0.4)}; invoke(t166798, NM(124), SITE(104338), t166799, uint32_t(1)); }); }))) {
{
(void)({ const Value t166800 = a2_71140; ({ const Value t166801[] = {TX(1461), Value((-26.0))}; invoke(t166800, NM(1173), SITE(104339), t166801, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166802 = a2_71140; ({ const Value t166803[] = {TX(1465), ({ const Value t166804 = S44_71139; ({ const Value t166805[] = {Value(8.0), Value(20.0)}; invoke(t166804, NM(126), SITE(104340), t166805, uint32_t(2)); }); })}; invoke(t166802, NM(1131), SITE(104341), t166803, uint32_t(2)); }); })});
(void)({ const Value t166806 = S44_71139; ({ const Value t166807[] = {TX(1440), Value((-28.0)), a2_71140}; invoke(t166806, NM(1113), SITE(104342), t166807, uint32_t(3)); }); });
}
}
(void)({ const double t166808 = 0.0; set(a2_71140, NM(723), Value(t166808), SITE(104343)); t166808; });
(void)({ const Value t166809 = TX(500); set(a2_71140, NM(361), t166809, SITE(104344)); t166809; });
(void)(co_await Each{({ const Value t166810 = a2_71140; ({ const Value t166811[] = {TX(1178), Value(3.0)}; invoke(t166810, NM(1131), SITE(104345), t166811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166812 = a2_71140; invoke(t166812, NM(143), SITE(104346), nullptr, uint32_t(0)); })});
(void)({ const bool t166813 = true; set(b_71141, NM(1135), Value(t166813), SITE(104347)); t166813; });
co_return undefined;
}
Value w11374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 69631
static Sleeper g11484(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71497 = c[0]; Value up6_71498 = c[1]; Value t168939 = c[2]; if (t168939.undef()) t168939 = Value(object()); Value o_71499 = t168939; 
Value q2_71500 = ({ Value t168940 = G.FOWL_1913; element(t168940, get(self, NM(1152), SITE(105916))); });
if (!truthy(q2_71500)) {
co_return undefined;
}
Value x02_71501 = get(self, NM(7), SITE(105917)); Value u0_71502 = ({ const Value t168941 = get(self, NM(145), SITE(105918)); truthy(t168941) ? t168941 : Value(0.0); }); Value z0_71503 = get(self, NM(493), SITE(105919)); Value z1_71504 = ({ const Value t168942 = get(o_71499, NM(493), SITE(105920)); !t168942.none() ? t168942 : z0_71503; }); bool sits2_71505 = (!less(get(self, NM(390), SITE(105921)), Value(0.5), 1) && !truthy(get(o_71499, NM(756), SITE(105922)))); Value d_71506 = ({ const Value t168943[] = {Value((num(x_71497) - num(x02_71501))), Value(((num(up6_71498) - num(u0_71502)) * 0.8))}; call(G.hypot5_2191, undefined, t168943, uint32_t(2)); }); Value v_71507 = ({ const Value t168944 = get(o_71499, NM(1110), SITE(105923)); truthy(t168944) ? t168944 : Value((3.4 + (2.2 * Jpow(num(get(q2_71500, NM(527), SITE(105924))), 0.5)))); }); bool land2_71508 = !equal(get(o_71499, NM(104), SITE(105925)), Value(false)); Value sail2_71509 = ({ const bool t168945 = less(get(q2_71500, NM(527), SITE(105926)), Value(1.1), 1); t168945 ? Value(t168945) : get(q2_71500, NM(1046), SITE(105927)); });
(void)({ const bool t168946 = true; set(self, NM(3133), Value(t168946), SITE(105928)); t168946; });
(void)({ const Value t168947 = self; invoke(t168947, NM(780), SITE(105929), nullptr, uint32_t(0)); });
(void)({ const double t168948 = 0.0; set(self, NM(990), Value(t168948), SITE(105930)); t168948; });
if (less(({ const Value t168949[] = {Value((num(x_71497) - num(x02_71501)))}; call(G.abs8_2190, undefined, t168949, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t168950 = (less(x_71497, x02_71501, 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t168950), SITE(105931)); t168950; });
}
(void)({ const Value t168952 = self; Value t168951 = get(t168952, NM(1039), SITE(105932)); if (t168951.none()) { t168951 = get(self, NM(80), SITE(105934)); set(t168952, NM(1039), t168951, SITE(105933)); } t168951; });
Value flap_71510 = Value(function(w11485, "flap", 1, {q2_71500, self}, 2));
if (sits2_71505) {
{ Value t2_71514 = Value(0.0);
for (; less(t2_71514, Value(0.24), 0); ) {
{
(void)(t2_71514 = ({ Value t168954 = t2_71514; add(t168954, (co_await Rest{undefined})); }));
(void)({ const Value t168956 = ({ const Value t168955[] = {Value((num(t2_71514) / 0.2))}; call(G.clamp7_2194, undefined, t168955, uint32_t(1)); }); set(self, NM(877), t168956, SITE(105935)); t168956; });
(void)({ const double t168958 = (0.55 * num(({ const Value t168957[] = {Value((num(t2_71514) / 0.24))}; call(G.clamp7_2194, undefined, t168957, uint32_t(1)); }))); set(self, NM(390), Value(t168958), SITE(105936)); t168958; });
(void)({ const double t168959 = 0.5; set(self, NM(739), Value(t168959), SITE(105937)); t168959; });
(void)({ const double t168960 = 1.2; set(self, NM(1039), Value(t168960), SITE(105938)); t168960; });
}
} }
} else {
(void)({ const double t168961 = 1.0; set(self, NM(390), Value(t168961), SITE(105939)); t168961; });
}
double T6_71511 = (((num(d_71506) / num(v_71507)) + (sits2_71505 ? 0.45 : 0.0)) + (land2_71508 ? 0.55 : 0.0));
Value t_71512 = Value(0.0);
while (less(t_71512, Value(T6_71511), 0)) {
{
Value dt_71515 = (co_await Rest{undefined});
(void)(t_71512 = ({ const Value t168962[] = {Value(T6_71511), add(t_71512, dt_71515)}; call(G.min9_2188, undefined, t168962, uint32_t(2)); }));
double u_71516 = (num(t_71512) / T6_71511); double s2_71517 = ((sits2_71505 && land2_71508) ? ((u_71516 * u_71516) * (3.0 - (2.0 * u_71516))) : (sits2_71505 ? Jpow(u_71516, 1.6) : (land2_71508 ? (1.0 - Jpow((1.0 - u_71516), 1.7)) : u_71516))); double rest5_71518 = (T6_71511 - num(t_71512)); Value brake_71519 = (land2_71508 ? ({ const Value t168963[] = {Value(((0.75 - rest5_71518) / 0.55))}; call(G.clamp7_2194, undefined, t168963, uint32_t(1)); }) : Value(0.0)); Value start3_71520 = (sits2_71505 ? ({ const Value t168964[] = {Value((1.1 - num(t_71512)))}; call(G.clamp7_2194, undefined, t168964, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t168965 = add(x02_71501, Value(((num(x_71497) - num(x02_71501)) * s2_71517))); set(self, NM(7), t168965, SITE(105940)); t168965; });
(void)({ const Value t168966 = add(z0_71503, Value(((num(z1_71504) - num(z0_71503)) * s2_71517))); set(self, NM(493), t168966, SITE(105941)); t168966; });
double rise_71521 = ((land2_71508 && less(up6_71498, u0_71502, 2)) ? (1.0 - Jpow((1.0 - s2_71517), 1.5)) : (land2_71508 ? Jpow(s2_71517, 0.8) : Jpow(s2_71517, (less(up6_71498, u0_71502, 1) ? 1.15 : 1.0))));
(void)({ const Value t168970 = ({ const Value t168967[] = {Value((land2_71508 ? 0.0 : 0.1)), ({ Value t168969 = add(u0_71502, Value(((num(up6_71498) - num(u0_71502)) * rise_71521))); add(t168969, Value((land2_71508 ? ({ double t168968 = (0.44 * num(brake_71519)); (t168968 * (1.0 - num(brake_71519))); }) : 0.0))); })}; call(G.max9_2189, undefined, t168967, uint32_t(2)); }); set(self, NM(145), t168970, SITE(105942)); t168970; });
(void)({ const Value t168974 = ({ const Value t168971[] = {Value(1.0), ({ Value t168973 = ({ const Value t168972 = get(self, NM(390), SITE(105943)); truthy(t168972) ? t168972 : Value(0.0); }); add(t168973, Value((num(dt_71515) / 0.2))); })}; call(G.min9_2188, undefined, t168971, uint32_t(2)); }); set(self, NM(390), t168974, SITE(105944)); t168974; });
(void)({ const Value t168978 = ({ const Value t168975[] = {Value(0.0), Value(({ Value t168977 = ({ const Value t168976 = get(self, NM(877), SITE(105945)); truthy(t168976) ? t168976 : Value(0.0); }); (num(t168977) - (num(dt_71515) / 0.15)); }))}; call(G.max9_2189, undefined, t168975, uint32_t(2)); }); set(self, NM(877), t168978, SITE(105946)); t168978; });
(void)({ const double t168979 = (less(up6_71498, u0_71502, 1) ? (0.3 + (0.7 * num(start3_71520))) : (num(start3_71520) * 0.6)); set(self, NM(1034), Value(t168979), SITE(105947)); t168979; });
(void)({ const double t168981 = ({ double t168980 = (num(brake_71519) * num(brake_71519)); (t168980 * (3.0 - (2.0 * num(brake_71519)))); }); set(self, NM(1033), Value(t168981), SITE(105948)); t168981; });
double want_71522 = (less(start3_71520, Value(0.1), 1) ? 1.0 : (less(brake_71519, Value(0.05), 1) ? 0.6 : (less(up6_71498, add(u0_71502, Value(1.0)), 1) ? 0.85 : (truthy(sail2_71509) ? (({ double t168983 = std::sin(num(({ double t168982 = (num(t_71512) * 1.5); add(Value(t168982), get(self, NM(80), SITE(105949))); }))); (t168983 > (less(up6_71498, Value((num(u0_71502) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t168989 = ({ Value t168988 = ({ const Value t168984 = get(self, NM(739), SITE(105950)); !t168984.none() ? t168984 : Value(want_71522); }); add(t168988, Value(({ double t168987 = (want_71522 - num(({ const Value t168985 = get(self, NM(739), SITE(105951)); !t168985.none() ? t168985 : Value(want_71522); }))); (t168987 * num(({ const Value t168986[] = {Value(1.0), Value((num(dt_71515) * 7.0))}; call(G.min9_2188, undefined, t168986, uint32_t(2)); }))); }))); }); set(self, NM(739), t168989, SITE(105952)); t168989; });
(void)({ const Value t168992 = (less(brake_71519, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t168990[] = {Value((num(brake_71519) * 1.6))}; call(G.clamp7_2194, undefined, t168990, uint32_t(1)); }))))) : (sits2_71505 ? ({ const Value t168991[] = {Value((num(t_71512) / 0.5))}; call(G.clamp7_2194, undefined, t168991, uint32_t(1)); }) : Value(1.0))); set(self, NM(258), t168992, SITE(105953)); t168992; });
(void)({ const Value t168993[] = {dt_71515}; call(flap_71510, undefined, t168993, uint32_t(1)); });
}
}
if (!land2_71508) {
{
(void)({ const Value t168994 = x_71497; set(self, NM(7), t168994, SITE(105954)); t168994; });
(void)({ const Value t168995 = up6_71498; set(self, NM(145), t168995, SITE(105955)); t168995; });
co_return undefined;
}
}
(void)({ const Value t168996 = up6_71498; set(self, NM(145), t168996, SITE(105956)); t168996; });
(void)({ const double t168997 = 0.0; set(self, NM(258), Value(t168997), SITE(105957)); t168997; });
(void)({ const double t168998 = 0.0; set(self, NM(1034), Value(t168998), SITE(105958)); t168998; });
{ Value t2_71523 = Value(0.0);
for (; less(t2_71523, Value(0.62), 0); ) {
{
Value dt_71524 = (co_await Rest{undefined});
(void)(t2_71523 = add(t2_71523, dt_71524));
(void)({ const Value t169002 = ({ const Value t169000[] = {Value(0.0), Value(({ Value t169001 = get(self, NM(1033), SITE(105959)); (num(t169001) - (num(dt_71524) / 0.16)); }))}; call(G.max9_2189, undefined, t169000, uint32_t(2)); }); set(self, NM(1033), t169002, SITE(105960)); t169002; });
(void)({ const double t169005 = (0.7 * std::sin(({ Value t169004 = G.PI8_2192; (num(t169004) * num(({ const Value t169003[] = {Value((num(t2_71523) / 0.4))}; call(G.clamp7_2194, undefined, t169003, uint32_t(1)); }))); }))); set(self, NM(877), Value(t169005), SITE(105961)); t169005; });
(void)({ const double t169007 = (1.0 - num(({ const Value t169006[] = {Value(((num(t2_71523) - 0.16) / 0.44))}; call(G.clamp7_2194, undefined, t169006, uint32_t(1)); }))); set(self, NM(390), Value(t169007), SITE(105962)); t169007; });
(void)({ const double t169008 = 0.25; set(self, NM(739), Value(t169008), SITE(105963)); t169008; });
(void)({ const double t169009 = 1.4; set(self, NM(1039), Value(t169009), SITE(105964)); t169009; });
}
} }
(void)({ const double t169012 = ({ const double t169011 = ({ const double t169010 = 0.0; set(self, NM(1033), Value(t169010), SITE(105965)); t169010; }); set(self, NM(877), Value(t169011), SITE(105966)); t169011; }); set(self, NM(390), Value(t169012), SITE(105967)); t169012; });
(void)({ const Value t169013 = ({ 0.0; undefined; }); set(self, NM(258), t169013, SITE(105968)); t169013; });
(void)({ const bool t169014 = false; set(self, NM(3133), Value(t169014), SITE(105969)); t169014; });
co_return undefined;
}
Value w11484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// outside 70170
Value w11553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t169770 = ({ const Value t169769 = self; invoke(t169769, NM(292), SITE(106670), nullptr, uint32_t(0)); }); ({ const Value t169771[] = {Value(function(w11554, "", 1, {}, 2))}; invoke(t169770, NM(70), SITE(106671), t169771, uint32_t(1)); }); }), SITE(106672));
}
// function 73043
Value w11863(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73043 = c.fn->held_()[0]; const Value s2_73042 = c.fn->held_()[1]; const Value ph_73040 = c.fn->held_()[2]; const Value C7_73045 = c.fn->held_()[3]; const double reach9_73046 = num(c.fn->held_()[4]);  Value x_73048 = c[0]; Value y_73049 = c[1]; 
Value X_73050 = add(x_73048, Value((num(lean6_73043) * (num(y_73049) - 0.82)))); Value m3_73051 = ({ const Value t172493[] = {add(Value((num(X_73050) * 0.7)), s2_73042), Value(({ double t172494 = (num(y_73049) * 0.22); (t172494 + (num(ph_73040) * 0.05)); }))}; call(G.fb_2264, undefined, t172493, uint32_t(2)); }); Value n12_73052 = ({ const Value t172495[] = {add(Value((num(X_73050) * 1.6)), s2_73042), Value(({ double t172496 = (num(y_73049) * 0.13); (t172496 + (num(ph_73040) * 0.09)); }))}; call(G.fb_2264, undefined, t172495, uint32_t(2)); }); Value n22_73053 = ({ const Value t172497[] = {add(Value((num(X_73050) * 4.1)), s2_73042), Value(({ double t172498 = (num(y_73049) * 0.18); (t172498 + (num(ph_73040) * 0.14)); }))}; call(G.fb_2264, undefined, t172497, uint32_t(2)); }); Value b_73054 = ({ const Value t172499[] = {Value(({ double t172500 = (num(x_73048) * 1.9); (t172500 + (num(s2_73042) * 3.0)); })), Value(({ double t172501 = (num(y_73049) * 3.1); (t172501 + (num(ph_73040) * 0.04)); }))}; call(G.fb_2264, undefined, t172499, uint32_t(2)); }); Value b2_73055 = ({ const Value t172502[] = {add(Value((num(x_73048) * 5.2)), s2_73042), Value(({ double t172503 = (num(y_73049) * 7.3); (t172503 + (num(ph_73040) * 0.06)); }))}; call(G.fb_2264, undefined, t172502, uint32_t(2)); });
double v_73056 = 0.0; double cap5_73057 = 0.0;
for (Walk t172504(C7_73045); t172504.next();) { const Value t172505 = listOf(t172504.now()); Value c2_73060 = element(t172505, 0.0); Value w_73061 = element(t172505, 1.0); Value k_73062 = element(t172505, 2.0);
{
double d_73063 = ({ double t172506 = (num(X_73050) - num(c2_73060)); (t172506 / (num(w_73061) * (1.45 - (0.45 * num(y_73049))))); }); double e_73064 = ({ double t172507 = (num(x_73048) - num(c2_73060)); (t172507 / (num(w_73061) * 2.3)); }); double h4_73065 = ({ double t172509 = ({ double t172508 = (num(y_73049) - 0.845); (t172508 - (0.03 * num(b_73054))); }); (t172509 / (less(y_73049, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_73055))))); });
(void)(v_73056 = ({ double t172510 = v_73056; Jmax(t172510, (num(k_73062) * std::exp((((-d_73063) * d_73063) * 1.2)))); }));
(void)(cap5_73057 = ({ double t172511 = cap5_73057; Jmax(t172511, (num(k_73062) * std::exp(((((-e_73064) * e_73064) * 1.6) - (h4_73065 * h4_73065))))); }));
}
}
(void)(v_73056 = ({ double t172515 = v_73056; (t172515 * num(({ const Value t172512[] = {Value(({ double t172514 = ({ double t172513 = (1.0 + (0.55 * num(m3_73051))); (t172513 + (0.3 * num(n12_73052))); }); (t172514 + (0.1 * num(n22_73053))); }))}; call(G.clamp4_264, undefined, t172512, uint32_t(1)); }))); }));
Value foot8_73058 = ((reach9_73046 > 0.0) ? ({ const Value t172516[] = {y_73049, Value((reach9_73046 * (0.6 + (0.8 * num(add(Value(0.5), n12_73052)))))), Value((reach9_73046 + 0.34))}; call(G.ease_267, undefined, t172516, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t172517[] = {y_73049, Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t172517, uint32_t(3)); })))))); double up6_73059 = (1.0 - num(({ const Value t172518[] = {y_73049, Value(0.8), Value(0.9)}; call(G.ease_267, undefined, t172518, uint32_t(3)); })));
(void)(cap5_73057 = ({ Value t172523 = ({ const Value t172519[] = {Value(({ double t172521 = ({ double t172520 = cap5_73057; (t172520 + (0.35 * num(b_73054))); }); (t172521 + (0.14 * num(b2_73055))); })), Value(0.22), Value(0.8)}; call(G.ease_267, undefined, t172519, uint32_t(3)); }); (num(t172523) * num(({ const Value t172522[] = {Value(cap5_73057), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t172522, uint32_t(3)); }))); }));
(void)(G.A_2266 = Value(({ double t172525 = (((0.62 * num(({ const Value t172524[] = {Value(v_73056), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t172524, uint32_t(3)); }))) * num(foot8_73058)) * up6_73059); Jmax(t172525, (0.92 * cap5_73057)); })));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172526[] = {Value(({ double t172528 = ({ double t172527 = (0.1 + ((0.62 * v_73056) * up6_73059)); (t172527 + (0.55 * cap5_73057)); }); (t172528 + (0.08 * num(n22_73053))); }))}; call(G.clamp4_264, undefined, t172526, uint32_t(1)); }));
return undefined;
}
// relight 74160
static Sleeper g11937(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t173443(({ Arr* t173444 = array(1); spread(t173444, ({ const Value t173445 = get(self, NM(663), SITE(108987)); invoke(t173445, NM(1411), SITE(108988), nullptr, uint32_t(0)); })); Value{t173444}; })); t173443.next();) { Value q2_73621 = t173443.now();
{
if ((((!truthy(get(q2_73621, NM(60), SITE(108989))) || !truthy(get(q2_73621, NM(907), SITE(108990)))) || ({ Value t173446 = get(q2_73621, NM(3166), SITE(108991)); !equal(t173446, get(self, NM(126), SITE(108992))); })) || !truthy(get(q2_73621, NM(189), SITE(108993))))) {
continue;
}
(void)({ const Value t173447 = made(SHAPE(1843), {q2_73621, Value(0.0)}); set(self, NM(3157), t173447, SITE(108994)); t173447; });
(void)({ const Value t173448 = self; ({ const Value t173449[] = {q2_73621}; invoke(t173448, NM(190), SITE(108995), t173449, uint32_t(1)); }); });
Value h4_73622 = get(self, NM(1869), SITE(108996)); Value now4_73623 = ({ Arr* t173450 = array(6); spread(t173450, ({ const Value t173451 = get(self, NM(3160), SITE(108997)); ({ const Value t173452[] = {Value(function(w11938, "", 2, {}, 2))}; invoke(t173451, NM(70), SITE(108998), t173452, uint32_t(1)); }); })); t173450->push(Value((90.0 * num(get(h4_73622, NM(1240), SITE(108999)))))); t173450->push(Value((90.0 * num(get(h4_73622, NM(1241), SITE(109000)))))); t173450->push(Value((90.0 * num(get(h4_73622, NM(1242), SITE(109001)))))); t173450->push(Value((200.0 * num(get(h4_73622, NM(870), SITE(109002)))))); t173450->push(Value((200.0 * num(get(h4_73622, NM(1243), SITE(109003)))))); Value{t173450}; });
Value u_73624 = ({ const Value t173453 = self; ({ const Value t173454[] = {q2_73621, Value(true)}; invoke(t173453, NM(654), SITE(109004), t173454, uint32_t(2)); }); });
if (truthy(({ const Value t173460 = ({ const Value t173457 = ({ const Value t173456 = get(q2_73621, NM(3168), SITE(109005)); !truthy(t173456) ? t173456 : Value(({ Value t173455 = get(get(q2_73621, NM(3168), SITE(109006)), NM(267), SITE(109007)); equal(t173455, get(q2_73621, NM(60), SITE(109008))); })); }); !truthy(t173457) ? t173457 : Value((std::fabs((num(u_73624) - num(get(q2_73621, NM(125), SITE(109009))))) < 0.02)); }); !truthy(t173460) ? t173460 : ({ const Value t173458 = now4_73623; ({ const Value t173459[] = {Value(function(w11939, "", 2, {q2_73621}, 2))}; invoke(t173458, NM(597), SITE(109010), t173459, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t173461 = null; set(self, NM(3157), t173461, SITE(109011)); t173461; });
continue;
}
}
(void)({ const Value t173462 = now4_73623; set(q2_73621, NM(3168), t173462, SITE(109012)); t173462; });
(void)({ const Value t173463 = get(q2_73621, NM(60), SITE(109013)); set(now4_73623, NM(267), t173463, SITE(109014)); t173463; });
Value img_73625 = ({ const Value t173464 = self; ({ const Value t173465[] = {q2_73621}; invoke(t173464, NM(931), SITE(109015), t173465, uint32_t(1)); }); });
if (truthy(img_73625)) {
{
(void)({ const Value t173466[] = {get(q2_73621, NM(60), SITE(109016)), get(q2_73621, NM(129), SITE(109017)), u_73624, get(img_73625, NM(235), SITE(109018)), get(self, NM(3160), SITE(109019)), get(self, NM(1869), SITE(109020)), Value(0.0), Value(({ Value t173467 = get(q2_73621, NM(863), SITE(109021)); (num(t173467) * num(get(q2_73621, NM(1252), SITE(109022)))); }))}; call(G.tint3_7539, undefined, t173466, uint32_t(8)); });
(void)({ const Value t173468 = self; ({ const Value t173469[] = {q2_73621, made(SHAPE(1844), {q2_73621, img_73625, get(get(self, NM(3157), SITE(109023)), NM(126), SITE(109024)), u_73624})}; invoke(t173468, NM(233), SITE(109025), t173469, uint32_t(2)); }); });
}
}
(void)({ const Value t173470 = null; set(self, NM(3157), t173470, SITE(109026)); t173470; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11937(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11937(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// seeing 74787
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value base11_73704 = c[0]; Value rain2_73705 = c[1]; Value snowy7_73706 = c[2]; Value fog_73707 = c[3]; Value sand3_73708 = c[4]; 
Value i_73709 = ({ const Value t173734[] = {rain2_73705}; call(G.mmh_2354, undefined, t173734, uint32_t(1)); });
double k_73710 = ({ double t173736 = ({ double t173735 = (3.912 / num(base11_73704)); (t173735 + (((1.0 - num(snowy7_73706)) * 0.00036) * Jpow(num(i_73709), 0.63))); }); (t173736 + ((num(snowy7_73706) * 0.009) * Jpow(num(rain2_73705), 1.5))); });
if (less(fog_73707, Value(0.0), 1)) {
(void)(k_73710 = ({ double t173740 = k_73710; (t173740 + ({ double t173739 = (num(({ const Value t173737[] = {fog_73707, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t173737, uint32_t(3)); })) * 3.912); (t173739 / std::exp(num(({ const Value t173738[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_73707), 0.55))}; call(G.mix3_265, undefined, t173738, uint32_t(3)); })))); })); }));
}
if (less(sand3_73708, Value(0.0), 1)) {
(void)(k_73710 = ({ double t173744 = k_73710; (t173744 + ({ double t173743 = (num(({ const Value t173741[] = {sand3_73708, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t173741, uint32_t(3)); })) * 3.912); (t173743 / std::exp(num(({ const Value t173742[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_73708), 0.6))}; call(G.mix3_265, undefined, t173742, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_73710));
}
// kind 74891
Value w11957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t173840 = ({ Value t173837; t173837 = ({ const Value t173839 = ({ Value t173838 = G.KINDS__2342; element(t173838, get(get(self, NM(484), SITE(109439)), NM(602), SITE(109440))); }); if (t173839.none()) goto L173836; element(t173839, 0.0); }); L173836: t173837; }); truthy(t173840) ? t173840 : TX(2); });
}
// umbrella 75694
Value w12023(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74054 = c[0]; Value e_74055 = c[1]; Value c2_74056 = c[2]; Value P15_74057 = c[3]; Value t_74058 = c[4]; 
Value g_74059 = ({ const Value t174987[] = {({ Value t174988 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t174988, double(i32((num(get(e_74055, NM(1197), SITE(110477))) * 4.0)) | i32(0.0))); })}; call(P15_74057, undefined, t174987, uint32_t(1)); });
(void)({ const Value t174989 = c2_74056; ({ const Value t174990[] = {Value(({ double t174991 = ((num(t_74058) * num(get(e_74055, NM(412), SITE(110478)))) * 0.7); (t174991 + (0.6 * std::sin((num(t_74058) * 3.0)))); }))}; invoke(t174989, NM(279), SITE(110479), t174990, uint32_t(1)); }); });
(void)({ const Value t174992 = self; ({ const Value t174993[] = {c2_74056, g_74059, Value(0.0)}; invoke(t174992, NM(730), SITE(110480), t174993, uint32_t(3)); }); });
return undefined;
}
// function 76411
Value w12077(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74322 = c.fn->held_()[0]; const Value z_74329 = c.fn->held_()[1];  Value col_74332 = c[0]; Value a2_74333 = c[1]; 
return ({ const Value t176065 = self; ({ const Value t176066[] = {K2_74322, z_74329, col_74332, a2_74333}; invoke(t176065, NM(193), SITE(111285), t176066, uint32_t(4)); }); });
}
// mirror 77090
Value w12135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74861 = c[0]; Value front7_74862 = c[1]; Value rear2_74863 = c[2]; Value y_74864 = c[3]; Value m3_74865 = c[4]; 
const Value t177108 = K2_74861; needObject(t177108); Value c2_74866 = get(t177108, NM(186), SITE(112186)); Value css12_74867 = get(t177108, NM(555), SITE(112187)); Value LAMP11_74868 = get(t177108, NM(1443), SITE(112188)); Value RED22_74869 = get(t177108, NM(1445), SITE(112189)); Value L5_74870 = get(t177108, NM(207), SITE(112190)); Value here3_74871 = get(t177108, NM(501), SITE(112191)); double a2_74872 = ({ double t177110 = (0.8 * num(({ const Value t177109[] = {Value((num(get(L5_74870, NM(65), SITE(112192))) * 1.2))}; call(G.clamp4_264, undefined, t177109, uint32_t(1)); }))); (t177110 * num(get(here3_74871, NM(754), SITE(112193)))); }); double h4_74873 = Jmin(9.0, (0.5 * num(m3_74865))); double wob_74874 = (std::sin(num(add(Value((num(get(K2_74861, NM(502), SITE(112194))) * 9.0)), front7_74862))) * 0.5);
for (Walk t177111(listed({listed({front7_74862, LAMP11_74868, Value(0.8)}), listed({rear2_74863, RED22_74869, Value(0.75)})})); t177111.next();) { const Value t177112 = listOf(t177111.now()); Value x_74875 = element(t177112, 0.0); Value col_74876 = element(t177112, 1.0); Value k_74877 = element(t177112, 2.0);
{
Value g_74878 = ({ const Value t177113 = c2_74866; ({ const Value t177114[] = {Value(0.0), y_74864, Value(0.0), add(y_74864, Value(h4_74873))}; invoke(t177113, NM(301), SITE(112195), t177114, uint32_t(4)); }); });
(void)({ const Value t177115 = g_74878; ({ const Value t177116[] = {Value(0.0), ({ const Value t177117[] = {col_74876, Value((num(k_74877) * a2_74872))}; call(css12_74867, undefined, t177117, uint32_t(2)); })}; invoke(t177115, NM(45), SITE(112196), t177116, uint32_t(2)); }); });
(void)({ const Value t177118 = g_74878; ({ const Value t177119[] = {Value(1.0), ({ const Value t177120[] = {col_74876, Value(0.0)}; call(css12_74867, undefined, t177120, uint32_t(2)); })}; invoke(t177118, NM(45), SITE(112197), t177119, uint32_t(2)); }); });
(void)({ const Value t177121 = g_74878; set(c2_74866, NM(27), t177121, SITE(112198)); t177121; });
(void)({ const Value t177122 = c2_74866; ({ const Value t177123[] = {Value(((num(x_74875) - 0.9) + wob_74874)), y_74864, Value(1.8), Value(h4_74873)}; invoke(t177122, NM(46), SITE(112199), t177123, uint32_t(4)); }); });
(void)({ const double t177124 = 0.4; set(c2_74866, NM(30), Value(t177124), SITE(112200)); t177124; });
(void)({ const Value t177125 = c2_74866; ({ const Value t177126[] = {Value(((num(x_74875) - 2.6) + wob_74874)), y_74864, Value(5.2), Value((h4_74873 * 0.7))}; invoke(t177125, NM(46), SITE(112201), t177126, uint32_t(4)); }); });
(void)({ const double t177127 = 1.0; set(c2_74866, NM(30), Value(t177127), SITE(112202)); t177127; });
}
}
return undefined;
}
// more 77240
Value w12146(const Call& c) { (void)c;   const Value box11_74996 = c.fn->held_()[0]; const Value f3_74997 = c.fn->held_()[1]; const double E2_75002 = num(c.fn->held_()[2]);  Value z_75017 = c[0]; 
return Value(({ double t177367 = ({ double t177365 = f12142(z_75017, box11_74996, E2_75002, f3_74997); (t177365 * f12143(z_75017, box11_74996, E2_75002, f3_74997)); }); (t177367 / ({ double t177366 = (((num(get(box11_74996, NM(4), SITE(112446))) * num(z_75017)) / num(f3_74997)) + 6.0); (t177366 * (((num(get(box11_74996, NM(140), SITE(112447))) * num(z_75017)) / num(f3_74997)) + 4.0)); })); }));
}
// g 77648
Value w12174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75399 = c[0]; Value b_75400 = c[1]; Value c2_75401 = c[2]; Value d_75402 = c[3]; Value s2_75403 = restArgs(c, 4); 
Value q2_75404 = ({ const Value t177932 = get(self, NM(7), SITE(112853)); ({ const Value t177933[] = {a2_75399, b_75400, c2_75401, d_75402}; invoke(t177932, NM(301), SITE(112854), t177933, uint32_t(4)); }); });
(void)({ const Value t177934 = s2_75403; ({ const Value t177935[] = {Value(function(w12175, "", 1, {q2_75404}, 2))}; invoke(t177934, NM(21), SITE(112855), t177935, uint32_t(1)); }); });
return q2_75404;
}
// function 77751
Value w12188(const Call& c) { (void)c;   const Value s2_75465 = c.fn->held_()[0]; const Value R6_75466 = c.fn->held_()[1];  Value p2_75468 = c[0]; 
return ({ const Value t178059 = p2_75468; ({ const Value t178060[] = {({ const Value t178061 = get(s2_75465, NM(349), SITE(112942)); !t178061.none() ? t178061 : Value(1.0); }), Value(function(w12189, "", 0, {p2_75468, R6_75466, s2_75465}, 2))}; invoke(t178059, NM(1191), SITE(112943), t178060, uint32_t(2)); }); });
}
// function 77989
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75535 = c[0]; 
{ double n3_75536 = 0.0;
for (; (n3_75536 < 4.0); (n3_75536 = (n3_75536 + 1.0))) {
(void)({ const Value t178290 = p3_75535; ({ const Value t178291[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178292 = n3_75536; (t178292 * G.TAU29_2397); }) / 4.0)) * 0.11)), Value((std::sin((({ double t178293 = n3_75536; (t178293 * G.TAU29_2397); }) / 4.0)) * 0.11))})}), TX(1832), Value(0.02)}; invoke(t178290, NM(117), SITE(113057), t178291, uint32_t(3)); }); });
} }
return undefined;
}
// function 78261
Value w12242(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75645 = c.fn->held_()[0]; const Value f3_75646 = c.fn->held_()[1]; const Value d_75647 = c.fn->held_()[2]; const Value w_75648 = c.fn->held_()[3];  Value p2_75660 = c[0]; 
return ({ const Value t178734[] = {p2_75660, s2_75645, f3_75646, d_75647, w_75648}; call(G.head3_2456, undefined, t178734, uint32_t(5)); });
}
// function 78577
Value w12296(const Call& c) { (void)c;   const double L5_75789 = num(c.fn->held_()[0]); const Value R6_75787 = c.fn->held_()[1]; const bool late3_75790 = truthy(c.fn->held_()[2]);  Value p2_75795 = c[0]; 
{ double a2_75796 = (-0.3);
for (; (a2_75796 < (L5_75789 + 0.4)); (void)(a2_75796 = (a2_75796 + 0.55))) {
(void)({ const Value t179032 = p2_75795; ({ const Value t179033[] = {Value(a2_75796), Value((0.12 + (num(call(R6_75787, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f12295(TX(12285), TX(12286), late3_75790), Value(0.0)}; invoke(t179032, NM(171), SITE(113477), t179033, uint32_t(5)); }); });
} }
(void)({ const Value t179034 = p2_75795; ({ const Value t179035[] = {Value(0.0), Value(0.0), Value(L5_75789), Value(0.2), f12295(TX(12287), TX(12288), late3_75790), Value(0.0)}; invoke(t179034, NM(61), SITE(113478), t179035, uint32_t(6)); }); });
for (Walk t179036(listed({listed({Value(0.5), TX(12289), TX(12290)}), listed({Value(1.35), TX(1941), TX(2)}), listed({Value(2.2), TX(4905), TX(12291)})})); t179036.next();) { const Value t179037 = listOf(t179036.now()); Value a2_75797 = element(t179037, 0.0); Value c2_75798 = element(t179037, 1.0); Value t_75799 = element(t179037, 2.0);
(void)({ const Value t179038 = p2_75795; ({ const Value t179039[] = {a2_75797, Value(0.18), Value(function(w12297, "", 1, {c2_75798, t_75799, Value(late3_75790)}, 2))}; invoke(t179038, NM(664), SITE(113479), t179039, uint32_t(3)); }); });
}
(void)({ const Value t179040 = p2_75795; ({ const Value t179041[] = {Value((L5_75789 * 0.56)), Value(0.2), Value(function(w12298, "", 1, {Value(late3_75790)}, 2))}; invoke(t179040, NM(664), SITE(113480), t179041, uint32_t(3)); }); });
(void)({ const Value t179042 = p2_75795; ({ const Value t179043[] = {Value((L5_75789 - 0.75)), Value(0.2), Value(function(w12299, "", 1, {}, 2))}; invoke(t179042, NM(664), SITE(113481), t179043, uint32_t(3)); }); });
{ double a2_75803 = 0.0;
for (; (a2_75803 < L5_75789); (void)(a2_75803 = (a2_75803 + 0.28))) {
{
Value c2_75804 = ({ Value t179045 = listed({TX(12289), TX(4978), TX(4905)}); element(t179045, Jmod(Jround((a2_75803 / 0.28)), 3.0)); });
(void)({ const Value t179046 = p2_75795; ({ const Value t179047[] = {listed({listed({Value(a2_75803), Value((1.52 + (0.05 * std::sin((a2_75803 * 2.0)))))}), listed({Value((a2_75803 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_75803 * 2.0)))))}), listed({Value((a2_75803 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_75803 * 2.0)))))})}), f12295(c2_75804, TX(12292), late3_75790), Value(0.0)}; invoke(t179046, NM(124), SITE(113482), t179047, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 78750
Value w12317(const Call& c) { (void)c;     Value n3_75865 = c[0]; 
return made(SHAPE(33), {Value((2.44 + (num(n3_75865) * 0.228))), Value(1.02)});
}
// dustOf 79334
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value w_75974 = c[0]; 
Value d_75975 = ({ const Value t179335 = G.all_2525; ({ const Value t179336[] = {w_75974}; invoke(t179335, NM(75), SITE(113591), t179336, uint32_t(1)); }); });
if (!truthy(d_75975)) {
(void)({ const Value t179337 = G.all_2525; ({ const Value t179338[] = {w_75974, (d_75975 = construct(G.Dust_2532, nullptr, uint32_t(0)))}; invoke(t179337, NM(76), SITE(113592), t179338, uint32_t(2)); }); });
}
return d_75975;
}
// out3 87643
Value w12594(const Call& c) { (void)c;     Value K2_77587 = c[0]; 
return Value((less(get(get(K2_77587, NM(501), SITE(115902)), NM(489), SITE(115903)), Value(0.3), 0) && less(get(get(K2_77587, NM(207), SITE(115904)), NM(630), SITE(115905)), Value((-14.0)), 1)));
}
// shoreAt 88034
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value w_77814 = c[0]; Value X_77815 = c[1]; 
if ((!equal(G.shoresOf_2751, w_77814) || less(get(G.SHORES_2750, NM(111), SITE(116278)), Value(4000.0), 1))) {
{
(void)({ const Value t183619 = G.SHORES_2750; invoke(t183619, NM(530), SITE(116279), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2751 = w_77814);
}
}
Value v_77816 = ({ const Value t183620 = G.SHORES_2750; ({ const Value t183621[] = {X_77815}; invoke(t183620, NM(75), SITE(116280), t183621, uint32_t(1)); }); });
if (({ Value t183622 = v_77816; equal(t183622, ({ 0.0; undefined; })); })) {
(void)({ const Value t183623 = G.SHORES_2750; ({ const Value t183624[] = {X_77815, (v_77816 = ({ const Value t183625[] = {w_77814, X_77815}; call(G.far3_1205, undefined, t183625, uint32_t(2)); }))}; invoke(t183623, NM(76), SITE(116281), t183624, uint32_t(2)); }); });
}
return v_77816;
}
// strip2 88107
Value w12661(const Call& c) { (void)c;     Value K2_77894 = c[0]; Value l_77895 = c[1]; Value T6_77896 = c[2]; 
const Value t183710 = K2_77894; needObject(t183710); Value c2_77897 = get(t183710, NM(186), SITE(116328)); double h4_77898 = (1.9 * num(get(T6_77896, NM(302), SITE(116329)))); double full_77899 = (1.0 - (0.8 * num(get(K2_77894, NM(294), SITE(116330)))));
(void)({ const Value t183711 = c2_77897; invoke(t183711, NM(119), SITE(116331), nullptr, uint32_t(0)); });
(void)({ const Value t183712 = l_77895; ({ const Value t183713[] = {Value(function(w12662, "", 2, {c2_77897, Value(h4_77898), Value(full_77899)}, 2))}; invoke(t183712, NM(21), SITE(116332), t183713, uint32_t(1)); }); });
for (Walk t183714(({ const Value t183716 = ({ const Value t183715 = l_77895; invoke(t183715, NM(74), SITE(116333), nullptr, uint32_t(0)); }); invoke(t183716, NM(59), SITE(116334), nullptr, uint32_t(0)); })); t183714.next();) { Value p_77902 = t183714.now();
(void)({ const Value t183717 = c2_77897; ({ const Value t183718[] = {get(p_77902, NM(7), SITE(116335)), Value((num(get(p_77902, NM(8), SITE(116336))) - (0.25 * h4_77898)))}; invoke(t183717, NM(276), SITE(116337), t183718, uint32_t(2)); }); });
}
(void)({ const Value t183719 = c2_77897; invoke(t183719, NM(277), SITE(116338), nullptr, uint32_t(0)); });
(void)({ const Value t183732 = ({ const Value t183720 = K2_77894; ({ const Value t183721[] = {({ const Value t183722 = K2_77894; ({ const Value t183723[] = {get(T6_77896, NM(493), SITE(116339)), ({ const Value t183724 = K2_77894; ({ const Value t183725[] = {({ const Value t183726 = get(K2_77894, NM(207), SITE(116340)); ({ const Value t183727[] = {({ const Value t183728 = K2_77894; ({ const Value t183729[] = {({ Value t183731 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t183731, ({ double t183730 = Jmod(num(get(T6_77896, NM(127), SITE(116341))), 3.0); (t183730 + ((Jmod(num(get(T6_77896, NM(127), SITE(116342))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K2_77894, NM(583), SITE(116343))}; invoke(t183728, NM(556), SITE(116344), t183729, uint32_t(3)); }); })}; invoke(t183726, NM(193), SITE(116345), t183727, uint32_t(1)); }); }), Value(0.5)}; invoke(t183724, NM(584), SITE(116346), t183725, uint32_t(2)); }); })}; invoke(t183722, NM(372), SITE(116347), t183723, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_77899)))}; invoke(t183720, NM(555), SITE(116348), t183721, uint32_t(2)); }); }); set(c2_77897, NM(27), t183732, SITE(116349)); t183732; });
(void)({ const Value t183733 = c2_77897; invoke(t183733, NM(204), SITE(116350), nullptr, uint32_t(0)); });
(void)({ const Value t183734 = c2_77897; invoke(t183734, NM(119), SITE(116351), nullptr, uint32_t(0)); });
for (Walk t183735(l_77895); t183735.next();) { Value p_77903 = t183735.now();
{
(void)({ const Value t183736 = c2_77897; ({ const Value t183737[] = {get(p_77903, NM(7), SITE(116352)), get(p_77903, NM(8), SITE(116353))}; invoke(t183736, NM(326), SITE(116354), t183737, uint32_t(2)); }); });
(void)({ const Value t183738 = c2_77897; ({ const Value t183739[] = {get(p_77903, NM(7), SITE(116355)), Value((num(get(p_77903, NM(8), SITE(116356))) - h4_77898))}; invoke(t183738, NM(276), SITE(116357), t183739, uint32_t(2)); }); });
}
}
(void)({ const Value t183742 = ({ const Value t183740 = T6_77896; ({ const Value t183741[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t183740, NM(204), SITE(116358), t183741, uint32_t(1)); }); }); set(c2_77897, NM(289), t183742, SITE(116359)); t183742; });
(void)({ const double t183743 = 0.7; set(c2_77897, NM(290), Value(t183743), SITE(116360)); t183743; });
(void)({ const Value t183744 = c2_77897; invoke(t183744, NM(291), SITE(116361), nullptr, uint32_t(0)); });
return undefined;
}
// regions4 88422
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value old3_78071 = c[0]; Value shape12_78072 = c[1]; 
const Value t184056 = old3_78071; needObject(t184056); Value valley4_78073 = get(t184056, NM(599), SITE(116551)); Value village_78074 = get(t184056, NM(2200), SITE(116552)); Value pass2_78075 = get(t184056, NM(699), SITE(116553)); Value high4_78076 = get(t184056, NM(227), SITE(116554)); Value water5_78077 = made(SHAPE(1899), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1900), {({ Obj* t184057 = object(32); copyInto(t184057, valley4_78073); copyInto(t184057, water5_78077); t184057->put(NM(91), TX(12359)); t184057->put(NM(702), add(get(G.LEVEL4_2746, NM(1630), SITE(116555)), Value(8.0))); t184057->put(NM(96), Value(2600.0)); t184057->put(NM(739), Value(4.0)); t184057->put(NM(681), listed({Value(320.0), Value(440.0)})); t184057->put(NM(740), Value(2.4)); t184057->put(NM(130), Value(7.0)); t184057->put(NM(61), listed({Value(240.0), Value(1500.0)})); t184057->put(NM(707), Value(0.2)); t184057->put(NM(710), Value(13.0)); t184057->put(NM(578), Value(2.2)); t184057->put(NM(175), add(get(G.LEVEL4_2746, NM(1630), SITE(116556)), Value(5.0))); t184057->put(NM(628), Value((-0.05))); t184057->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(1630), SITE(116557)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t184057->put(NM(620), get(G.BANK2_2747, NM(1630), SITE(116558))); t184057->put(NM(3272), Value(true)); t184057->put(NM(733), Value(80.0)); t184057->put(NM(1109), Value(0.8)); t184057->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(1630), SITE(116559)), Value(24.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t184057->put(NM(192), get(G.SHAPE2_2754, NM(1630), SITE(116560))); t184057->put(NM(1588), Value(0.1)); t184057->put(NM(87), Value(1.2)); t184057->put(NM(640), listed({Value(92.0), Value(114.0), Value(58.0)})); t184057->put(NM(1066), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t184057->put(NM(1531), Value(0.2)); t184057->put(NM(721), listed({listed({TX(12360), Value(500.0), Value(900.0)}), listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12362), Value(180.0), Value(252.0)}), listed({TX(12363), Value(250.0), Value(258.0)}), listed({TX(12358), Value(110.0), Value(170.0)}), listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12364), Value(500.0), Value(900.0)}), listed({TX(12365), Value(160.0), Value(252.0)}), listed({TX(12360), Value(500.0), Value(900.0)}), listed({TX(12366), Value(270.0), Value(420.0)}), listed({TX(12362), Value(160.0), Value(252.0)})})); t184057->put(NM(1105), Value(function(w12707, "species", 3, {}, 2))); t184057->put(NM(756), listed({listed({TX(11640), Value(2.0)}), listed({TX(11642), Value(2.4)}), listed({TX(12367), Value(1.4)}), listed({TX(12368), Value(1.0)})})); t184057->put(NM(461), listed({listed({TX(12369), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12370), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12371), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12372), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12373), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12375), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12376), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2780}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2015), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(11650), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12377), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12378), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2779}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t184057->put(NM(1554), listed({listed({TX(12379), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1522), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(1530), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11651), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t184057}; }), ({ Obj* t184058 = object(9); copyInto(t184058, village_78074); t184058->put(NM(91), TX(12380)); t184058->put(NM(714), TX(12381)); t184058->put(NM(1105), Value(function(w12708, "species", 1, {}, 2))); t184058->put(NM(710), Value(6.0)); t184058->put(NM(721), listed({listed({TX(12358), Value(120.0), Value(200.0)}), listed({TX(12361), Value(200.0), Value(380.0)}), listed({TX(12364), Value(140.0), Value(260.0)})})); t184058->put(NM(756), listed({listed({TX(11642), Value(3.0)}), listed({TX(11641), Value(2.0)}), listed({TX(11640), Value(1.4)})})); t184058->put(NM(461), listed({listed({TX(12369), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11650), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12373), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12372), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12371), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11654), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12378), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2779}), listed({TX(11651), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(3945), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2775}), listed({TX(2317), Value(1.0), Value(0.0), Value(0.0)})})); t184058->put(NM(1554), listed({listed({TX(1522), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12379), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1530), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t184058}; }), ({ Obj* t184059 = object(27); copyInto(t184059, valley4_78073); copyInto(t184059, water5_78077); t184059->put(NM(91), TX(12382)); t184059->put(NM(702), add(get(G.LEVEL4_2746, NM(3275), SITE(116561)), Value(8.0))); t184059->put(NM(96), Value(2800.0)); t184059->put(NM(739), Value(4.0)); t184059->put(NM(681), listed({Value(340.0), Value(460.0)})); t184059->put(NM(740), Value(2.4)); t184059->put(NM(130), Value(6.0)); t184059->put(NM(61), listed({Value(300.0), Value(1900.0)})); t184059->put(NM(707), Value(0.3)); t184059->put(NM(710), Value(12.0)); t184059->put(NM(578), Value(3.0)); t184059->put(NM(175), add(get(G.LEVEL4_2746, NM(3275), SITE(116562)), Value(5.0))); t184059->put(NM(628), Value((-0.03))); t184059->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(3275), SITE(116563)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t184059->put(NM(620), get(G.BANK2_2747, NM(3275), SITE(116564))); t184059->put(NM(1109), Value(0.5)); t184059->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(3275), SITE(116565)), Value(40.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t184059->put(NM(192), get(G.SHAPE2_2754, NM(3275), SITE(116566))); t184059->put(NM(479), Value(0.14)); t184059->put(NM(552), Value(0.36)); t184059->put(NM(1588), Value(0.4)); t184059->put(NM(721), listed({listed({TX(11648), Value(160.0), Value(252.0)}), listed({TX(12383), Value(250.0), Value(258.0)}), listed({TX(12384), Value(128.0), Value(129.0)}), listed({TX(12365), Value(160.0), Value(252.0)}), listed({TX(12366), Value(270.0), Value(420.0)}), listed({TX(12385), Value(500.0), Value(900.0)}), listed({TX(11648), Value(150.0), Value(240.0)}), listed({TX(12364), Value(500.0), Value(900.0)}), listed({TX(12357), Value(104.0), Value(128.0)}), listed({TX(12385), Value(500.0), Value(900.0)}), listed({TX(179), Value(104.0), Value(126.0)})})); t184059->put(NM(756), listed({listed({TX(11640), Value(2.0)}), listed({TX(12367), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(12368), Value(1.6)}), listed({TX(11643), Value(1.0)})})); t184059->put(NM(461), listed({listed({TX(11685), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12370), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12386), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12387), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12388), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(2018), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2015), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12376), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2780}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11650), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12349), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11873), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2777})})); t184059->put(NM(1554), listed({listed({TX(1181), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12389), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t184059}; }), ({ Obj* t184060 = object(32); copyInto(t184060, valley4_78073); copyInto(t184060, water5_78077); t184060->put(NM(91), TX(12390)); t184060->put(NM(702), add(get(G.LEVEL4_2746, NM(3271), SITE(116567)), Value(11.0))); t184060->put(NM(96), Value(2800.0)); t184060->put(NM(739), Value(4.0)); t184060->put(NM(681), listed({Value(360.0), Value(500.0)})); t184060->put(NM(740), Value(2.2)); t184060->put(NM(130), Value(5.0)); t184060->put(NM(61), listed({Value(340.0), Value(2200.0)})); t184060->put(NM(707), Value(0.35)); t184060->put(NM(710), Value(12.0)); t184060->put(NM(578), Value(3.4)); t184060->put(NM(175), add(get(G.LEVEL4_2746, NM(3271), SITE(116568)), Value(7.0))); t184060->put(NM(628), Value(0.12)); t184060->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(3271), SITE(116569)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t184060->put(NM(620), get(G.BANK2_2747, NM(3271), SITE(116570))); t184060->put(NM(1786), Value(true)); t184060->put(NM(1985), Value(true)); t184060->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(3271), SITE(116571)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t184060->put(NM(192), get(G.SHAPE2_2754, NM(3271), SITE(116572))); t184060->put(NM(1461), listed({Value(96.0), Value(122.0), Value(60.0)})); t184060->put(NM(640), listed({Value(94.0), Value(116.0), Value(58.0)})); t184060->put(NM(1066), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t184060->put(NM(1531), Value(0.1)); t184060->put(NM(552), Value(0.18)); t184060->put(NM(479), Value(0.12)); t184060->put(NM(721), listed({listed({TX(12391), Value(520.0), Value(860.0)}), listed({TX(12392), Value(260.0), Value(520.0)}), listed({TX(12357), Value(200.0), Value(340.0)}), listed({TX(12392), Value(320.0), Value(620.0)}), listed({TX(12393), Value(170.0), Value(240.0)}), listed({TX(631), Value(460.0), Value(800.0)}), listed({TX(12394), Value(700.0), Value(1100.0)}), listed({TX(12395), Value(700.0), Value(1100.0)}), listed({TX(12392), Value(240.0), Value(420.0)}), listed({TX(12366), Value(270.0), Value(420.0)})})); t184060->put(NM(1105), Value(function(w12709, "species", 1, {}, 2))); t184060->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(12396), Value(2.0)}), listed({TX(11643), Value(1.0)}), listed({TX(2380), Value(0.6)})})); t184060->put(NM(461), listed({listed({TX(12397), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2778}), listed({TX(12398), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12399), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2778}), listed({TX(12400), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12401), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(2015), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12377), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(180), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12402), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12403), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12388), Value(0.8), Value(0.0), Value(0.0)})})); t184060->put(NM(1554), listed({listed({TX(12404), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12378), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2779})})); Value{t184060}; }), ({ Obj* t184061 = object(27); copyInto(t184061, high4_78076); t184061->put(NM(91), TX(12405)); t184061->put(NM(702), Value(1560.0)); t184061->put(NM(96), Value(3400.0)); t184061->put(NM(739), Value(26.0)); t184061->put(NM(681), listed({Value(340.0), Value(480.0)})); t184061->put(NM(740), Value(5.0)); t184061->put(NM(130), Value(5.6)); t184061->put(NM(697), Value(55.0)); t184061->put(NM(698), Value(26.0)); t184061->put(NM(61), listed({Value(220.0), Value(1500.0)})); t184061->put(NM(707), Value(0.28)); t184061->put(NM(578), Value(4.4)); t184061->put(NM(628), Value(0.02)); t184061->put(NM(1493), Value(true)); t184061->put(NM(192), get(G.SHAPE2_2754, NM(3276), SITE(116573))); t184061->put(NM(359), Value(1300.0)); t184061->put(NM(722), Value(2400.0)); t184061->put(NM(138), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t184061->put(NM(640), listed({Value(94.0), Value(118.0), Value(60.0)})); t184061->put(NM(1066), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t184061->put(NM(552), Value(0.3)); t184061->put(NM(1472), Value(0.2)); t184061->put(NM(721), listed({listed({TX(12406), Value(1810.0), Value(1900.0)}), listed({TX(12407), Value(140.0), Value(280.0)}), listed({TX(12408), Value(1810.0), Value(1900.0)}), listed({TX(12409), Value(920.0), Value(1000.0)}), listed({TX(12357), Value(150.0), Value(260.0)}), listed({TX(12410), Value(420.0), Value(760.0)}), listed({TX(12408), Value(1810.0), Value(1900.0)}), listed({TX(12407), Value(160.0), Value(320.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12409), Value(1810.0), Value(1900.0)}), listed({TX(12406), Value(1810.0), Value(1900.0)}), listed({TX(12412), Value(500.0), Value(900.0)}), listed({TX(12358), Value(180.0), Value(300.0)})})); t184061->put(NM(1105), Value(function(w12710, "species", 1, {}, 2))); t184061->put(NM(461), listed({listed({TX(11685), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2775}), listed({TX(1431), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2774}), listed({TX(12413), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(12352), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12414), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12415), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(12416), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12417), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2775}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1176), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12418), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12419), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(12420), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2776}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12377), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2026), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2774}), listed({TX(12421), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(1071), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12422), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t184061->put(NM(1554), listed({listed({TX(12423), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2774}), listed({TX(12424), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2778}), listed({TX(12379), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12425), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2775})})); Value{t184061}; }), ({ Obj* t184062 = object(34); copyInto(t184062, high4_78076); t184062->put(NM(91), TX(12426)); t184062->put(NM(761), Value(0.9)); t184062->put(NM(702), Value(1960.0)); t184062->put(NM(96), Value(3200.0)); t184062->put(NM(739), Value(22.0)); t184062->put(NM(681), listed({Value(320.0), Value(460.0)})); t184062->put(NM(740), Value(6.0)); t184062->put(NM(130), Value(5.8)); t184062->put(NM(697), Value(30.0)); t184062->put(NM(698), Value(20.0)); t184062->put(NM(61), listed({Value(160.0), Value(900.0)})); t184062->put(NM(707), Value(0.24)); t184062->put(NM(578), Value(6.0)); t184062->put(NM(628), Value(0.0)); t184062->put(NM(3171), Value(true)); t184062->put(NM(192), get(G.SHAPE2_2754, NM(858), SITE(116574))); t184062->put(NM(359), Value(1000.0)); t184062->put(NM(722), Value(1900.0)); t184062->put(NM(138), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t184062->put(NM(640), listed({Value(120.0), Value(121.0), Value(112.0)})); t184062->put(NM(1066), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t184062->put(NM(1531), Value(0.06)); t184062->put(NM(552), Value(0.1)); t184062->put(NM(479), Value(0.0)); t184062->put(NM(1472), Value(0.3)); t184062->put(NM(1529), listed({Value(138.0), Value(142.0), Value(104.0)})); t184062->put(NM(1461), listed({Value(120.0), Value(118.0), Value(112.0)})); t184062->put(NM(1546), Value(1500.0)); t184062->put(NM(706), Value(true)); t184062->put(NM(721), listed({listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12428), Value(320.0), Value(640.0)}), listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12330), Value(1300.0), Value(1750.0)}), listed({TX(12429), Value(420.0), Value(760.0)}), listed({TX(12412), Value(500.0), Value(900.0)})})); t184062->put(NM(1105), Value(function(w12711, "species", 1, {}, 2))); t184062->put(NM(461), listed({listed({TX(12430), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12414), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2775}), listed({TX(12418), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(934), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2774}), listed({TX(2026), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2774}), listed({TX(12431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12422), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12415), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12432), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12433), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2776}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(2018), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t184062->put(NM(1554), listed({listed({TX(12425), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2775}), listed({TX(12434), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(1181), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2775})})); Value{t184062}; }), ({ Obj* t184063 = object(22); copyInto(t184063, high4_78076); t184063->put(NM(91), TX(12435)); t184063->put(NM(761), Value(0.85)); t184063->put(NM(702), Value(1770.0)); t184063->put(NM(739), Value(12.0)); t184063->put(NM(96), Value(4000.0)); t184063->put(NM(130), Value(5.0)); t184063->put(NM(61), listed({Value(300.0), Value(2000.0)})); t184063->put(NM(707), Value(0.42)); t184063->put(NM(628), Value((-0.04))); t184063->put(NM(359), Value(1300.0)); t184063->put(NM(722), Value(2400.0)); t184063->put(NM(552), Value(0.62)); t184063->put(NM(479), Value(0.05)); t184063->put(NM(1472), Value(0.06)); t184063->put(NM(138), listed({Value(1500.0), Value(2150.0), G.larchwood_2782})); t184063->put(NM(640), listed({Value(104.0), Value(116.0), Value(66.0)})); t184063->put(NM(1066), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t184063->put(NM(721), listed({listed({TX(12436), Value(300.0), Value(560.0)}), listed({TX(12437), Value(420.0), Value(760.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12393), Value(220.0), Value(400.0)}), listed({TX(12436), Value(340.0), Value(620.0)}), listed({TX(12357), Value(150.0), Value(260.0)}), listed({TX(12407), Value(150.0), Value(300.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12429), Value(520.0), Value(820.0)}), listed({TX(12411), Value(340.0), Value(700.0)})})); t184063->put(NM(1105), Value(function(w12712, "species", 1, {}, 2))); t184063->put(NM(461), listed({listed({TX(12348), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2776}), listed({TX(12419), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(12438), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2776}), listed({TX(12439), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(11685), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2775}), listed({TX(2024), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(2025), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w12713, "", 1, {}, 2))}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12418), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12413), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(12440), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12441), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2774}), listed({TX(12388), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1431), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2774})})); t184063->put(NM(1554), listed({listed({TX(1181), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2775}), listed({TX(12434), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2776}), listed({TX(12423), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2774}), listed({TX(12379), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775})})); Value{t184063}; }), ({ Obj* t184064 = object(16); copyInto(t184064, pass2_78075); t184064->put(NM(91), TX(12442)); t184064->put(NM(706), Value(false)); t184064->put(NM(640), listed({Value(104.0), Value(110.0), Value(82.0)})); t184064->put(NM(1066), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t184064->put(NM(1461), listed({Value(112.0), Value(114.0), Value(100.0)})); t184064->put(NM(552), Value(0.3)); t184064->put(NM(1472), Value(0.62)); t184064->put(NM(138), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t184064->put(NM(192), ({ const Value t184065[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape12_78072, undefined, t184065, uint32_t(4)); })); t184064->put(NM(699), ({ Obj* t184066 = object(3); copyInto(t184066, get(pass2_78075, NM(699), SITE(116575))); t184066->put(NM(298), listed({Value(1960.0), Value(2360.0)})); t184066->put(NM(705), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t184066}; })); t184064->put(NM(717), listed({listed({TX(495), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(61), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(62), Value(2.0), Value(80.0), Value(300.0)})})); t184064->put(NM(721), listed({listed({TX(12330), Value(1300.0), Value(1750.0)}), listed({TX(12410), Value(360.0), Value(700.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12394), Value(640.0), Value(1100.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12329), Value(340.0), Value(700.0)}), listed({TX(12331), Value(190.0), Value(420.0)}), listed({TX(12428), Value(300.0), Value(600.0)}), listed({TX(12429), Value(420.0), Value(760.0)}), listed({TX(12395), Value(760.0), Value(1200.0)}), listed({TX(12393), Value(260.0), Value(460.0)})})); t184064->put(NM(1105), Value(function(w12714, "species", 3, {}, 2))); t184064->put(NM(461), listed({listed({TX(12443), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12444), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11649), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12418), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w12715, "", 1, {}, 2))}), listed({TX(934), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w12716, "", 1, {}, 2))}), listed({TX(12445), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2775}), listed({TX(11685), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w12717, "", 1, {}, 2))}), listed({TX(12421), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12422), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12415), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12433), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2776}), listed({TX(12446), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2776}), listed({TX(12432), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2024), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w12718, "", 1, {}, 2))})})); t184064->put(NM(1554), listed({listed({TX(12379), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12439), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12425), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2775}), listed({TX(3355), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2775})})); Value{t184064}; }), ({ Obj* t184067 = object(7); copyInto(t184067, village_78074); t184067->put(NM(91), TX(12447)); t184067->put(NM(714), TX(2075)); t184067->put(NM(710), Value(6.0)); t184067->put(NM(721), listed({listed({TX(12448), Value(420.0), Value(760.0)}), listed({TX(12449), Value(110.0), Value(180.0)}), listed({TX(12450), Value(380.0), Value(700.0)}), listed({TX(12451), Value(420.0), Value(760.0)}), listed({TX(12449), Value(120.0), Value(220.0)}), listed({TX(2073), Value(150.0), Value(260.0)})})); t184067->put(NM(461), listed({listed({TX(12345), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12347), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12346), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12351), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w12719, "", 1, {}, 2))}), listed({TX(12350), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12420), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12348), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2776}), listed({TX(12452), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w12720, "", 1, {}, 2))}), listed({TX(12352), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11650), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11654), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11660), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12349), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(2317), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12416), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t184067->put(NM(1554), listed({listed({TX(2397), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2775}), listed({TX(12453), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2776}), listed({TX(1522), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2774}), listed({TX(12423), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2774})})); Value{t184067}; })});
}
// function 89058
Value w12765(const Call& c) { (void)c;   const Value K2_78330 = c.fn->held_()[0]; const Value q2_78331 = c.fn->held_()[1];  Value X_78333 = c[0]; 
return ({ const Value t184565 = get(K2_78330, NM(104), SITE(116875)); ({ const Value t184566[] = {X_78333, get(q2_78331, NM(493), SITE(116876))}; invoke(t184565, NM(81), SITE(116877), t184566, uint32_t(2)); }); });
}
// bikers 89062
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78335 = c[0]; Value q2_78336 = c[1]; Value T6_78337 = c[2]; 
if (truthy(({ const bool t184569 = !truthy(({ const Value t184567[] = {K2_78335}; call(G.out4_2789, undefined, t184567, uint32_t(1)); })); t184569 ? Value(t184569) : ({ const Value t184568[] = {K2_78335}; call(G.snowy3_2791, undefined, t184568, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_78338 = f477(K2_78335, T6_78337, undefined);
{ double e_78339 = 0.0;
for (; (e_78339 < 3.0); (e_78339 = (e_78339 + 1.0))) {
{
double a2_78340 = ((-4.0) + (e_78339 * 2.1));
for (Walk t184571(listed({Value((-0.55)), Value(0.55)})); t184571.next();) { Value b_78341 = t184571.now();
(void)({ const Value t184572 = P15_78338; ({ const Value t184573[] = {add(Value(a2_78340), b_78341), Value(0.37), Value(0.36), null}; invoke(t184572, NM(349), SITE(116878), t184573, uint32_t(4)); }); });
}
(void)({ const Value t184574 = P15_78338; ({ const Value t184575[] = {listed({listed({listed({Value((a2_78340 - 0.55)), Value(0.37)}), listed({Value((a2_78340 - 0.15)), Value(0.85)}), listed({Value((a2_78340 + 0.38)), Value(0.85)}), listed({Value(a2_78340), Value(0.4)}), listed({Value((a2_78340 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_78340 + 0.55)), Value(0.37)}), listed({Value((a2_78340 + 0.36)), Value(1.02)}), listed({Value((a2_78340 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_78340), Value(0.4)}), listed({Value((a2_78340 - 0.22)), Value(1.0)})})}), ({ Value t184576 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t184576, e_78339); }), Value(1.3)}; invoke(t184574, NM(210), SITE(116879), t184575, uint32_t(3)); }); });
(void)({ const Value t184577[] = {K2_78335, q2_78336, Value((a2_78340 + 0.1)), made(SHAPE(1904), {Value(1.0), Value(1.0), ({ Value t184578 = listed({TX(11700), TX(12481), TX(12462)}); element(t184578, e_78339); }), TX(511)}), Value(e_78339)}; call(G.one6_2792, undefined, t184577, uint32_t(5)); });
}
} }
(void)({ const Value t184579[] = {K2_78335, q2_78336, Value(3.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(1.0), TX(12486)}), Value(5.0)}; call(G.one6_2792, undefined, t184579, uint32_t(5)); });
return undefined;
}
// icerink 89083
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78347 = c[0]; Value q2_78348 = c[1]; Value T6_78349 = c[2]; 
if (!truthy(({ const Value t184599[] = {K2_78347}; call(G.snowy3_2791, undefined, t184599, uint32_t(1)); }))) {
return undefined;
}
Value P15_78350 = f477(K2_78347, T6_78349, undefined); const Value t184600 = K2_78347; needObject(t184600); Value c2_78351 = get(t184600, NM(186), SITE(116901)); Value css12_78352 = get(t184600, NM(555), SITE(116902));
(void)({ const Value t184601 = P15_78350; ({ const Value t184602[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t184603[] = {({ const Value t184604 = K2_78347; ({ const Value t184605[] = {get(get(K2_78347, NM(207), SITE(116903)), NM(579), SITE(116904)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K2_78347, NM(207), SITE(116905)), NM(576), SITE(116906))))))}; invoke(t184604, NM(556), SITE(116907), t184605, uint32_t(3)); }); })}; call(css12_78352, undefined, t184603, uint32_t(1)); })}; invoke(t184601, NM(476), SITE(116908), t184602, uint32_t(5)); }); });
(void)({ const Value t184606 = P15_78350; ({ const Value t184607[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t184606, NM(210), SITE(116909), t184607, uint32_t(3)); }); });
{ double e_78353 = 0.0;
for (; (e_78353 < 6.0); (e_78353 = (e_78353 + 1.0))) {
{
Value g_78354 = ({ const Value t184609[] = {K2_78347, Value(9.4), add(Value(2.2), ({ const Value t184610 = T6_78349; ({ const Value t184611[] = {Value(e_78353)}; invoke(t184610, NM(61), SITE(116910), t184611, uint32_t(1)); }); })), Value((num(({ const Value t184612 = T6_78349; ({ const Value t184613[] = {Value((e_78353 + 9.0))}; invoke(t184612, NM(61), SITE(116911), t184613, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184609, uint32_t(4)); });
(void)({ const Value t184614 = K2_78347; ({ const Value t184615[] = {({ Value t184616 = get(q2_78348, NM(103), SITE(116912)); add(t184616, get(g_78354, NM(7), SITE(116913))); }), get(q2_78348, NM(493), SITE(116914)), ({ Obj* t184617 = object(6); copyInto(t184617, ({ const Value t184618 = K2_78347; ({ const Value t184619[] = {({ Value t184620 = get(q2_78348, NM(495), SITE(116915)); add(t184620, Value(e_78353)); })}; invoke(t184618, NM(631), SITE(116916), t184619, uint32_t(1)); }); })); t184617->put(NM(496), Value((std::sin(({ double t184621 = (num(get(K2_78347, NM(502), SITE(116917))) * 2.0); (t184621 + e_78353); })) * 0.8))); t184617->put(NM(370), get(g_78354, NM(370), SITE(116918))); t184617->put(NM(297), Value(3.0)); t184617->put(NM(469), ({ Value t184622 = listed({TX(11742), TX(12462), TX(11782)}); element(t184622, Jmod(e_78353, 3.0)); })); t184617->put(NM(152), Value(((Jmod(e_78353, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t184617}; })}; invoke(t184614, NM(505), SITE(116919), t184615, uint32_t(3)); }); });
}
} }
{ double e_78355 = 0.0;
for (; (e_78355 <= 22.0); (e_78355 = (e_78355 + 1.0))) {
(void)({ const Value t184624 = P15_78350; ({ const Value t184625[] = {Value(((-11.0) + e_78355)), Value((3.6 - (0.4 * Jpow(std::sin((((e_78355 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_78355, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t184624, NM(133), SITE(116920), t184625, uint32_t(6)); }); });
} }
(void)({ c2_78351; undefined; });
return undefined;
}
// saguaro 89706
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78594 = c[0]; 
Value m3_78595 = listed({({ const Value t185135[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk2_2834, undefined, t185135, uint32_t(4)); })}); double n3_78596 = (1.0 + double(i32((num(({ const Value t185136[] = {s2_78594, Value(1.0)}; call(G.hash_268, undefined, t185136, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_78597 = 0.0;
for (; (i_78597 < n3_78596); (i_78597 = (i_78597 + 1.0))) {
{
double d_78598 = (truthy(double(i32(i_78597) & i32(1.0))) ? 1.0 : (-1.0)); double y_78599 = (0.3 + (0.26 * num(({ const Value t185138[] = {s2_78594, Value(i_78597), Value(2.0)}; call(G.hash_268, undefined, t185138, uint32_t(3)); })))); double r4_78600 = (0.1 + (0.05 * num(({ const Value t185139[] = {s2_78594, Value(i_78597), Value(3.0)}; call(G.hash_268, undefined, t185139, uint32_t(3)); })))); double top3_78601 = Jmin(0.94, ((y_78599 + 0.22) + (0.3 * num(({ const Value t185140[] = {s2_78594, Value(i_78597), Value(4.0)}; call(G.hash_268, undefined, t185140, uint32_t(3)); }))))); double w_78602 = 0.031;
(void)({ const Value t185141 = m3_78595; ({ const Value t185142[] = {listed({listed({Value(0.0), Value((y_78599 - w_78602))}), listed({Value(((d_78598 * r4_78600) * 0.7)), Value((y_78599 - w_78602))}), listed({Value((d_78598 * (r4_78600 + w_78602))), Value((y_78599 + 0.06))}), listed({Value((d_78598 * (r4_78600 + w_78602))), Value((top3_78601 - w_78602))}), listed({Value((d_78598 * (r4_78600 + (w_78602 * 0.6)))), Value(top3_78601)}), listed({Value((d_78598 * (r4_78600 - (w_78602 * 0.6)))), Value(top3_78601)}), listed({Value((d_78598 * (r4_78600 - w_78602))), Value((top3_78601 - w_78602))}), listed({Value((d_78598 * (r4_78600 - w_78602))), Value((y_78599 + 0.07))}), listed({Value(((d_78598 * r4_78600) * 0.5)), Value((y_78599 + w_78602))}), listed({Value(0.0), Value((y_78599 + w_78602))})})}; invoke(t185141, NM(2), SITE(117229), t185142, uint32_t(1)); }); });
}
} }
return ({ const Value t185143[] = {m3_78595}; call(G.many_2831, undefined, t185143, uint32_t(1)); });
}
// badlands 91472
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value X_79501 = c[0]; Value z_79502 = c[1]; Value base11_79503 = c[2]; Value k_79504 = c[3]; Value sd_79505 = c[4]; 
double off3_79506 = Jmax(0.0, (num(z_79502) - 36.0)); double R6_79507 = (0.5 + (0.5 * num(({ const Value t187752[] = {sd_79505, add(Value(1430.0), k_79504), Value((num(X_79501) / ((num(z_79502) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t187752, uint32_t(3)); }))));
if (less(z_79502, Value(60.0), 0)) {
return base11_79503;
}
if (less(z_79502, Value(5000.0), 1)) {
return ({ const Value t187754 = ({ const Value t187753[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2886, undefined, t187753, uint32_t(3)); }); ({ const Value t187755[] = {X_79501, z_79502, base11_79503, k_79504, sd_79505}; call(t187754, undefined, t187755, uint32_t(5)); }); });
}
Value on14_79508 = ({ const Value t187756[] = {({ const Value t187757[] = {sd_79505, Value((1435.0 + (less(z_79502, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_79501) / (900.0 + (num(z_79502) * 0.4))))}; call(G.noise_269, undefined, t187757, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_267, undefined, t187756, uint32_t(3)); }); double w_79509 = (less(z_79502, Value(120.0), 0) ? 26.0 : ((num(z_79502) * 0.16) + 22.0)); double h4_79510 = (less(z_79502, Value(120.0), 0) ? 3.0 : (less(z_79502, Value(200.0), 0) ? 8.0 : (less(z_79502, Value(300.0), 0) ? 19.0 : (less(z_79502, Value(600.0), 0) ? 36.0 : (less(z_79502, Value(1200.0), 0) ? 62.0 : (less(z_79502, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t187760 = add(base11_79503, Value((off3_79506 * 0.004))); add(t187760, Value((({ double t187759 = ((h4_79510 * 0.1) + (h4_79510 * num(({ const Value t187758[] = {sd_79505, Value((1770.0 + (num(k_79504) * 3.0))), X_79501, Value(w_79509)}; call(G.cone3_2885, undefined, t187758, uint32_t(4)); })))); (t187759 * (0.12 + (0.88 * num(on14_79508)))); }) * (0.6 + (0.5 * R6_79507))))); });
}
// function 91521
Value w13006(const Call& c) { (void)c;   const double lean6_79568 = num(c.fn->held_()[0]); const double y_79575 = num(c.fn->held_()[1]);  const Value t187815 = listOf(c[0]); Value a2_79576 = element(t187815, 0.0); Value b_79577 = element(t187815, 1.0); 
return listed({add(a2_79576, Value((lean6_79568 * y_79575))), b_79577});
}
// function 91546
Value w13015(const Call& c) { (void)c;     Value s2_79587 = c[0]; 
return f9(s2_79587, 0.135, 0.0105, 6.0, undefined);
}
// function 92675
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value e_79769 = c[0]; 
return ({ const Value t188136 = ({ const Value t188135[] = {e_79769}; call(G.dry_2939, undefined, t188135, uint32_t(1)); }); !truthy(t188136) ? t188136 : Value(less(get(get(e_79769, NM(501), SITE(119072)), NM(490), SITE(119073)), Value(17.0), 1)); });
}
// edge5 92844
Value w13082(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79783 = c[0]; Value X_79784 = c[1]; 
Value q2_79785 = ({ Value t188150 = ({ const Value t188148[] = {sd_79783, Value(1961.0), Value((num(X_79784) / 760.0))}; call(G.noise_269, undefined, t188148, uint32_t(3)); }); add(t188150, Value((0.35 * num(({ const Value t188149[] = {sd_79783, Value(1962.0), Value((num(X_79784) / 190.0))}; call(G.noise_269, undefined, t188149, uint32_t(3)); }))))); });
return Value((less(q2_79785, Value((-0.34)), 1) ? 56.0 : ({ double t188153 = (56.0 + (290.0 * num(({ const Value t188151[] = {Value(((-0.34) - num(q2_79785))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t188151, uint32_t(3)); })))); (t188153 + (14.0 * num(({ const Value t188152[] = {sd_79783, Value(1963.0), Value((num(X_79784) / 60.0))}; call(G.noise_269, undefined, t188152, uint32_t(3)); })))); })));
}
// sail 93352
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79846 = c[0]; Value t_79847 = c[1]; Value v_79848 = c[2]; Value half6_79849 = c[3]; Value R6_79850 = c[4]; Value t188228 = c[5]; if (t188228.undef()) t188228 = Value(0.0); Value x_79851 = t188228; 
return (truthy(({ Value t188231; t188231 = ({ const Value t188232 = get(K2_79846, NM(268), SITE(119094)); if (t188232.none()) goto L188230; get(t188232, NM(1455), SITE(119095)); }); L188230: t188231; })) ? listed({x_79851, Value(0.0), Value(1.0)}) : ({ const Value t188229[] = {t_79847, v_79848, half6_79849, R6_79850}; call(G.lap_2972, undefined, t188229, uint32_t(4)); }));
}
// saltworks 93481
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79989 = c[0]; Value i_79990 = c[1]; Value T6_79991 = c[2]; 
Value P15_79992 = ({ const Value t188460[] = {K2_79989, T6_79991, made(SHAPE(1565), {({ const Value t188461 = K2_79989; ({ const Value t188462[] = {Value(0.8), get(T6_79991, NM(302), SITE(119233))}; invoke(t188461, NM(34), SITE(119234), t188462, uint32_t(2)); }); }), Value((less(({ const Value t188463 = T6_79991; ({ const Value t188464[] = {Value(1.0)}; invoke(t188463, NM(61), SITE(119235), t188464, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188460, uint32_t(3)); });
{ double e_79993 = 0.0;
for (; (e_79993 < 5.0); (e_79993 = (e_79993 + 1.0))) {
(void)({ const Value t188466 = P15_79992; ({ const Value t188467[] = {listed({listed({Value(((-96.0) + (e_79993 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_79993 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_79993 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_79993 * 34.0))), Value((-5.0))})}), ({ const Value t188468 = K2_79989; ({ const Value t188469[] = {({ Value t188470 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t188470, e_79993); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t188468, NM(556), SITE(119236), t188469, uint32_t(3)); }); }), Value(false)}; invoke(t188466, NM(562), SITE(119237), t188467, uint32_t(3)); }); });
} }
for (Walk t188471(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t188471.next();) { const Value t188472 = listOf(t188471.now()); Value a2_79994 = element(t188472, 0.0); Value h4_79995 = element(t188472, 1.0);
{
(void)({ const Value t188473 = P15_79992; ({ const Value t188474[] = {listed({listed({Value((num(a2_79994) - (num(h4_79995) * 1.45))), Value((-1.0))}), listed({Value((num(a2_79994) - (num(h4_79995) * 0.3))), Value((num(h4_79995) * 0.86))}), listed({a2_79994, h4_79995}), listed({add(a2_79994, Value((num(h4_79995) * 0.34))), Value((num(h4_79995) * 0.84))}), listed({add(a2_79994, Value((num(h4_79995) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t188473, NM(562), SITE(119238), t188474, uint32_t(2)); }); });
(void)({ const Value t188475 = P15_79992; ({ const Value t188476[] = {listed({listed({a2_79994, h4_79995}), listed({add(a2_79994, Value((num(h4_79995) * 0.34))), Value((num(h4_79995) * 0.84))}), listed({add(a2_79994, Value((num(h4_79995) * 1.45))), Value((-1.0))}), listed({add(a2_79994, Value((num(h4_79995) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t188475, NM(215), SITE(119239), t188476, uint32_t(2)); }); });
}
}
(void)({ const Value t188477 = P15_79992; ({ const Value t188478[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t188477, NM(571), SITE(119240), t188478, uint32_t(5)); }); });
for (Walk t188479(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t188479.next();) { Value a2_79996 = t188479.now();
(void)({ const Value t188480 = P15_79992; ({ const Value t188481[] = {listed({listed({listed({Value((num(a2_79996) - 2.0)), Value(0.0)}), listed({a2_79996, Value((less(a2_79996, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_79996, Value(2.0)), Value(0.0)})})}), get(P15_79992, NM(190), SITE(119241)), Value(1.0)}; invoke(t188480, NM(210), SITE(119242), t188481, uint32_t(3)); }); });
}
(void)({ const Value t188482[] = {P15_79992, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2994, undefined, t188482, uint32_t(7)); });
(void)({ const Value t188483 = P15_79992; ({ const Value t188484[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_79990, NM(492), SITE(119243)), made(SHAPE(518), {Value(0.8)})}; invoke(t188483, NM(569), SITE(119244), t188484, uint32_t(10)); }); });
(void)({ const Value t188485 = P15_79992; ({ const Value t188486[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t188485, NM(570), SITE(119245), t188486, uint32_t(5)); }); });
(void)({ const Value t188487 = P15_79992; ({ const Value t188488[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t188487, NM(476), SITE(119246), t188488, uint32_t(5)); }); });
(void)({ const Value t188489 = P15_79992; ({ const Value t188490[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t188489, NM(476), SITE(119247), t188490, uint32_t(5)); }); });
for (Walk t188491(listed({Value((-12.6)), Value((-8.6))})); t188491.next();) { Value a2_79997 = t188491.now();
(void)({ const Value t188492 = P15_79992; ({ const Value t188493[] = {a2_79997, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t188492, NM(349), SITE(119248), t188493, uint32_t(4)); }); });
}
return undefined;
}
// snowboarders 95662
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81352 = c[0]; Value q2_81353 = c[1]; Value T6_81354 = c[2]; 
Value P15_81355 = f477(K2_81352, T6_81354, undefined);
(void)({ const Value t192146[] = {K2_81352, q2_81353, Value((-5.0)), TX(186), Value(4.8), ({ Value t192147 = G.PAINT2_3008; element(t192147, Jmod((std::fabs(num(get(q2_81353, NM(495), SITE(121489)))) + 3.0), 7.0)); })}; call(G.lying2_3009, undefined, t192146, uint32_t(6)); });
{ double e_81356 = 0.0;
for (; (e_81356 < 3.0); (e_81356 = (e_81356 + 1.0))) {
{
(void)({ const Value t192149[] = {K2_81352, q2_81353, Value((e_81356 * 1.6)), made(SHAPE(1902), {Value((truthy(double(i32(e_81356) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t192150 = listed({TX(12933), TX(11975), TX(12934)}); element(t192150, e_81356); })}), Value(e_81356)}; call(G.one7_3004, undefined, t192149, uint32_t(5)); });
(void)({ const Value t192151 = P15_81355; ({ const Value t192152[] = {Value(((e_81356 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t192153 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t192153, e_81356); })}; invoke(t192151, NM(476), SITE(121490), t192152, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 97422
Value w13489(const Call& c) { (void)c;      
return Value(0.0);
}
// lamp4 97675
Value w13555(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82403 = c[0]; Value t194455 = c[1]; if (t194455.undef()) t194455 = Value(0.0); Value s2_82404 = t194455; 
return ({ const Value t194456 = get(K2_82403, NM(207), SITE(122785)); ({ const Value t194457[] = {({ const Value t194458[] = {s2_82404, Value(772.0)}; call(G.hash_268, undefined, t194458, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t194456, NM(220), SITE(122786), t194457, uint32_t(4)); }); });
}
// parasol 97983
Value w13579(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82529 = c[0]; Value P15_82530 = c[1]; Value x_82531 = c[2]; Value col_82532 = c[3]; 
(void)({ const Value t194628 = P15_82530; ({ const Value t194629[] = {listed({listed({listed({x_82531, Value(0.0)}), listed({x_82531, Value(2.2)})})}), get(K2_82529, NM(190), SITE(122876)), Value(1.2)}; invoke(t194628, NM(210), SITE(122877), t194629, uint32_t(3)); }); });
(void)({ const Value t194630 = P15_82530; ({ const Value t194631[] = {listed({listed({Value((num(x_82531) - 1.2)), Value(1.9)}), listed({Value((num(x_82531) - 0.7)), Value(2.3)}), listed({x_82531, Value(2.45)}), listed({add(x_82531, Value(0.7)), Value(2.3)}), listed({add(x_82531, Value(1.2)), Value(1.9)})}), col_82532}; invoke(t194630, NM(562), SITE(122878), t194631, uint32_t(2)); }); });
(void)({ const Value t194632 = P15_82530; ({ const Value t194633[] = {listed({listed({Value((num(x_82531) - 0.4)), Value(1.92)}), listed({Value((num(x_82531) - 0.25)), Value(2.38)}), listed({x_82531, Value(2.45)}), listed({add(x_82531, Value(0.25)), Value(2.38)}), listed({add(x_82531, Value(0.4)), Value(1.92)})}), ({ const Value t194634 = K2_82529; ({ const Value t194635[] = {G.WHITE12_3085, Value(0.55)}; invoke(t194634, NM(555), SITE(122879), t194635, uint32_t(2)); }); }), Value(false)}; invoke(t194632, NM(562), SITE(122880), t194633, uint32_t(3)); }); });
return undefined;
}
// hens 100120
Value w13826(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83732 = c[0]; 
const Value t198124 = S44_83732; needObject(t198124); Value P15_83733 = get(t198124, NM(876), SITE(125156)); Value mat5_83734 = get(t198124, NM(559), SITE(125157)); Value K2_83735 = get(t198124, NM(1195), SITE(125158)); Value cane2_83736 = ({ const Value t198125[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_83734, undefined, t198125, uint32_t(1)); });
(void)({ const Value t198126[] = {S44_83732, Value(0.2), ({ const Value t198127 = S44_83732; ({ const Value t198128[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198127, NM(1128), SITE(125159), t198128, uint32_t(2)); }); })}; call(G.sunshade_7675, undefined, t198126, uint32_t(3)); });
(void)({ const Value t198129 = S44_83732; ({ const Value t198130[] = {Value(function(w13827, "", 0, {P15_83733, K2_83735, S44_83732, cane2_83736, mat5_83734}, 2))}; invoke(t198129, NM(233), SITE(125160), t198130, uint32_t(1)); }); });
(void)({ const Value t198131[] = {S44_83732, Value(0.6)}; call(G.seller_3152, undefined, t198131, uint32_t(2)); });
(void)({ const Value t198132[] = {S44_83732, listed({Value((-2.4))})}; call(G.buyers_3153, undefined, t198132, uint32_t(2)); });
return undefined;
}
// banana2 100705
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84054 = c[0]; 
Value m3_84055 = Value(array()); double n3_84056 = (2.0 + double(i32((num(({ const Value t198937[] = {s2_84054, Value(1.0)}; call(G.hash_268, undefined, t198937, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_84058 = 0.0;
for (; (q2_84058 < n3_84056); (q2_84058 = (q2_84058 + 1.0))) {
{
double x_84059 = ((q2_84058 - ((n3_84056 - 1.0) / 2.0)) * 0.3); double h4_84060 = (0.42 + (0.16 * num(({ const Value t198939[] = {s2_84054, Value(q2_84058), Value(2.0)}; call(G.hash_268, undefined, t198939, uint32_t(3)); }))));
(void)({ const Value t198940 = m3_84055; ({ const Value t198941[] = {({ const Value t198942[] = {Value((x_84059 * 0.7)), Value(0.0), Value(x_84059), Value(h4_84060), Value(0.05), Value(0.035)}; call(G.stick3_3184, undefined, t198942, uint32_t(6)); })}; invoke(t198940, NM(2), SITE(125627), t198941, uint32_t(1)); }); });
{ double i_84061 = 0.0;
for (; (i_84061 < 6.0); (i_84061 = (i_84061 + 1.0))) {
{
Value a2_84062 = ({ Value t198946 = ({ const Value t198944[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_84061 / 5.0))}; call(G.mix3_265, undefined, t198944, uint32_t(3)); }); add(t198946, Value((0.2 * (num(({ const Value t198945[] = {s2_84054, Value(q2_84058), Value(i_84061)}; call(G.hash_268, undefined, t198945, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t198947 = m3_84055; ({ const Value t198948[] = {({ const Value t198949[] = {Value(x_84059), Value(h4_84060), a2_84062, Value((0.42 + (0.12 * num(({ const Value t198950[] = {s2_84054, Value(i_84061), Value((q2_84058 + 5.0))}; call(G.hash_268, undefined, t198950, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_84062)))))), Value(0.1), Value(0.0)}; call(G.frond_3188, undefined, t198949, uint32_t(7)); })}; invoke(t198947, NM(2), SITE(125628), t198948, uint32_t(1)); }); });
}
} }
}
} }
Value g_84057 = ({ const Value t198951[] = {m3_84055}; call(G.many3_3183, undefined, t198951, uint32_t(1)); });
(void)({ const Value t198952 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_84057, NM(57), t198952, SITE(125629)); t198952; });
return g_84057;
}
// darkbush 100890
Value w13943(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199209[] = {Value(4.0), Value(function(w13944, "", 1, {}, 2))}; call(G.set7_3181, undefined, t199209, uint32_t(2)); });
}
// cone4 101554
Value w13954(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84244 = c[0]; Value x_84245 = c[1]; Value y_84246 = c[2]; Value m3_84247 = c[3]; Value t199271 = c[4]; if (t199271.undef()) t199271 = Value(1.74); Value up6_84248 = t199271; Value t199272 = c[5]; if (t199272.undef()) t199272 = Value(0.27); Value w_84249 = t199272; Value t199273 = c[6]; if (t199273.undef()) t199273 = Value(53.0); Value z_84250 = t199273; 
if ((less(m3_84247, Value(2.6), 3) && equal(({ const Value t199274[] = {get(K2_84244, NM(500), SITE(125737)), get(K2_84244, NM(103), SITE(125738))}; call(G.peopleAt_991, undefined, t199274, uint32_t(2)); }), TX(1273)))) {
(void)({ const Value t199275[] = {K2_84244, x_84245, y_84246, m3_84247, up6_84248, w_84249, z_84250}; call(G.hat2_3224, undefined, t199275, uint32_t(7)); });
}
return undefined;
}
// function 103145
Value w14063(const Call& c) { (void)c;     const Value t202304 = listOf(c[0]); Value k_85281 = element(t202304, 0.0); Value g_85282 = element(t202304, 1.0); 
return listed({k_85281, Value(function(w14064, "", 0, {g_85282}, 2))});
}
// function 104295
Value w14128(const Call& c) { (void)c;   const Value K2_85682 = c.fn->held_()[0]; const Value i_85683 = c.fn->held_()[1];  Value X_85696 = c[0]; 
return ({ const Value t203549 = get(K2_85682, NM(104), SITE(128492)); ({ const Value t203550[] = {X_85696, get(i_85683, NM(493), SITE(128493))}; invoke(t203549, NM(81), SITE(128494), t203550, uint32_t(2)); }); });
}
// PT2 105044
Value w14189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86224 = c[0]; Value i_86225 = c[1]; Value T6_86226 = c[2]; Value t205043 = c[3]; if (t205043.undef()) t205043 = Value(1.0); Value dir_86227 = t205043; 
(void)({ const double t205044 = 0.9; set(get(K2_86224, NM(186), SITE(129456)), NM(290), Value(t205044), SITE(129457)); t205044; });
return ({ const Value t205045[] = {K2_86224, get(T6_86226, NM(477), SITE(129458)), add(({ const Value t205046 = K2_86224; ({ const Value t205047[] = {({ const Value t205048 = get(K2_86224, NM(500), SITE(129459)); ({ const Value t205049[] = {get(i_86225, NM(103), SITE(129460))}; invoke(t205048, NM(42), SITE(129461), t205049, uint32_t(1)); }); }), get(i_86225, NM(493), SITE(129462))}; invoke(t205046, NM(593), SITE(129463), t205047, uint32_t(2)); }); }), Value(2.0)), get(T6_86226, NM(302), SITE(129464)), get(T6_86226, NM(49), SITE(129465)), dir_86227}; call(G.pen5_3174, undefined, t205045, uint32_t(6)); });
}
// snow 106622
Value w14342(const Call& c) { (void)c;     Value d_87174 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_87174) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// species 107104
Value w14358(const Call& c) { (void)c;     Value r4_87191 = c[0]; 
return (less(r4_87191, Value(0.74), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87191, Value(0.84), 0) ? listed({TX(2167), Value(4.0), Value(8.0)}) : (less(r4_87191, Value(0.92), 0) ? listed({TX(13098), Value(3.0), Value(6.0)}) : listed({TX(542), Value(0.5), Value(1.8)}))));
}
// swimmer 110598
Value w14619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88375 = c[0]; Value X_88376 = c[1]; Value z_88377 = c[2]; Value seed2_88378 = c[3]; 
double m3_88379 = ({ Value t210815 = get(K2_88375, NM(116), SITE(132737)); (num(t210815) / num(add(z_88377, get(K2_88375, NM(587), SITE(132738))))); }); Value x_88380 = ({ const Value t210816 = K2_88375; ({ const Value t210817[] = {X_88376, z_88377}; invoke(t210816, NM(592), SITE(132739), t210817, uint32_t(2)); }); }); Value y_88381 = ({ const Value t210818 = K2_88375; ({ const Value t210819[] = {Value(0.0), z_88377}; invoke(t210818, NM(593), SITE(132740), t210819, uint32_t(2)); }); });
(void)({ Value t210827 = get(K2_88375, NM(186), SITE(132747)); ({ const Value t210826 = ({ const Value t210820 = K2_88375; ({ const Value t210821[] = {({ const Value t210822 = K2_88375; ({ const Value t210823[] = {({ const Value t210824 = get(K2_88375, NM(207), SITE(132741)); ({ const Value t210825[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t210824, NM(193), SITE(132742), t210825, uint32_t(1)); }); }), get(get(K2_88375, NM(207), SITE(132743)), NM(104), SITE(132744)), Value(0.25)}; invoke(t210822, NM(556), SITE(132745), t210823, uint32_t(3)); }); })}; invoke(t210820, NM(555), SITE(132746), t210821, uint32_t(1)); }); }); set(t210827, NM(27), t210826, SITE(132748)); t210826; }); });
(void)({ const Value t210828 = get(K2_88375, NM(186), SITE(132749)); invoke(t210828, NM(119), SITE(132750), nullptr, uint32_t(0)); });
(void)({ const Value t210829 = get(K2_88375, NM(186), SITE(132751)); ({ const Value t210830[] = {x_88380, Value((num(y_88381) - (0.2 * m3_88379))), Value(Jmax(1.0, (0.17 * m3_88379))), Value(0.0), Value(G.TAU44_3409)}; invoke(t210829, NM(275), SITE(132752), t210830, uint32_t(5)); }); });
(void)({ const Value t210831 = get(K2_88375, NM(186), SITE(132753)); invoke(t210831, NM(204), SITE(132754), nullptr, uint32_t(0)); });
(void)({ Value t210835 = get(K2_88375, NM(186), SITE(132758)); ({ const Value t210834 = ({ const Value t210832 = K2_88375; ({ const Value t210833[] = {G.WHITE17_3410, Value((0.3 + (0.3 * num(get(get(K2_88375, NM(207), SITE(132755)), NM(576), SITE(132756))))))}; invoke(t210832, NM(555), SITE(132757), t210833, uint32_t(2)); }); }); set(t210835, NM(27), t210834, SITE(132759)); t210834; }); });
(void)({ const Value t210836 = get(K2_88375, NM(186), SITE(132760)); ({ const Value t210837[] = {Value((num(x_88380) - (0.5 * m3_88379))), y_88381, Value(m3_88379), Value(1.0)}; invoke(t210836, NM(46), SITE(132761), t210837, uint32_t(4)); }); });
(void)({ seed2_88378; undefined; });
return undefined;
}
// function 112379
Value w14748(const Call& c) { (void)c;     Value __89198 = c[0]; Value e_89199 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_89199), 4.0) * 5.5))), Value(((num(e_89199) * 3.4) + 2.0))});
}
// shellpickers 113476
Value w14857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89974 = c[0]; Value q2_89975 = c[1]; Value T6_89976 = c[2]; 
(void)({ const Value t215579 = K2_89974; ({ const Value t215580[] = {get(q2_89975, NM(103), SITE(135499)), get(q2_89975, NM(493), SITE(135500)), ({ Obj* t215581 = object(5); copyInto(t215581, ({ const Value t215582 = K2_89974; ({ const Value t215583[] = {get(q2_89975, NM(495), SITE(135501))}; invoke(t215582, NM(631), SITE(135502), t215583, uint32_t(1)); }); })); t215581->put(NM(361), TX(1076)); t215581->put(NM(370), Value(1.0)); t215581->put(NM(297), Value(1.0)); t215581->put(NM(469), TX(13204)); Value{t215581}; })}; invoke(t215579, NM(505), SITE(135503), t215580, uint32_t(3)); }); });
(void)({ const Value t215584 = K2_89974; ({ const Value t215585[] = {add(get(q2_89975, NM(103), SITE(135504)), Value(2.4)), add(get(q2_89975, NM(493), SITE(135505)), Value(1.0)), ({ Obj* t215586 = object(3); copyInto(t215586, ({ const Value t215587 = K2_89974; ({ const Value t215588[] = {add(get(q2_89975, NM(495), SITE(135506)), Value(1.0))}; invoke(t215587, NM(631), SITE(135507), t215588, uint32_t(1)); }); })); t215586->put(NM(370), Value((-1.0))); t215586->put(NM(361), TX(1413)); Value{t215586}; })}; invoke(t215584, NM(505), SITE(135508), t215585, uint32_t(3)); }); });
(void)({ const Value t215589 = K2_89974; ({ const Value t215590[] = {add(get(q2_89975, NM(103), SITE(135509)), Value(4.0)), get(q2_89975, NM(493), SITE(135510)), ({ Obj* t215591 = object(4); copyInto(t215591, ({ const Value t215592 = K2_89974; ({ const Value t215593[] = {add(get(q2_89975, NM(495), SITE(135511)), Value(2.0))}; invoke(t215592, NM(631), SITE(135512), t215593, uint32_t(1)); }); })); t215591->put(NM(152), Value(0.6)); t215591->put(NM(361), TX(1076)); t215591->put(NM(370), Value((-1.0))); Value{t215591}; })}; invoke(t215589, NM(505), SITE(135513), t215590, uint32_t(3)); }); });
Value P15_89977 = ({ const Value t215594[] = {K2_89974, T6_89976}; call(G.S02_3526, undefined, t215594, uint32_t(2)); }); Value f3_89978 = get(T6_89976, NM(204), SITE(135514));
(void)({ const Value t215595 = P15_89977; ({ const Value t215596[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t215597[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_89978, undefined, t215597, uint32_t(1)); })}; invoke(t215595, NM(562), SITE(135515), t215596, uint32_t(2)); }); });
{ double e_89979 = 0.0;
for (; (e_89979 < 8.0); (e_89979 = (e_89979 + 1.0))) {
(void)({ const Value t215599 = P15_89977; ({ const Value t215600[] = {Value(({ double t215603 = ((-3.0) + (e_89979 * 0.5)); (t215603 + (num(({ const Value t215601 = T6_89976; ({ const Value t215602[] = {Value(e_89979)}; invoke(t215601, NM(61), SITE(135516), t215602, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t215604[] = {(truthy(double(i32(e_89979) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_89978, undefined, t215604, uint32_t(1)); }), Value(false)}; invoke(t215599, NM(349), SITE(135517), t215600, uint32_t(5)); }); });
} }
return undefined;
}
// function 113782
Value w14887(const Call& c) { (void)c;   const Value X_90154 = c.fn->held_()[0]; const Value e_90155 = c.fn->held_()[1];  Value q2_90156 = c[0]; 
return Value(((equal(get(q2_90156, NM(83), SITE(135788)), TX(492)) && less(X_90154, add(get(q2_90156, NM(103), SITE(135789)), e_90155), 1)) && less(X_90154, Value((num(get(q2_90156, NM(101), SITE(135790))) - num(e_90155))), 0)));
}
// fair2 113857
Value w14901(const Call& c) { (void)c;     Value K2_90194 = c[0]; 
return Value((less(get(get(K2_90194, NM(501), SITE(135847)), NM(489), SITE(135848)), Value(0.2), 0) && less(get(get(K2_90194, NM(207), SITE(135849)), NM(630), SITE(135850)), Value((-6.0)), 1)));
}
// day15 114052
Value w14917(const Call& c) { (void)c;     Value e_90259 = c[0]; 
return Value(less(get(e_90259, NM(65), SITE(135967)), Value(0.6), 0));
}
// function 114308
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value e_90319 = c[0]; 
return ({ const Value t216428 = ({ const Value t216427 = ({ const Value t216426[] = {e_90319}; call(G.night6_3560, undefined, t216426, uint32_t(1)); }); !truthy(t216427) ? t216427 : Value(less(get(e_90319, NM(614), SITE(135992)), Value(80.0), 1)); }); !truthy(t216428) ? t216428 : Value(less(get(e_90319, NM(614), SITE(135993)), Value(170.0), 0)); });
}
// function 115314
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90464 = c[0]; const Value t216611 = c[1]; needObject(t216611); Value put7_90465 = get(t216611, NM(716), SITE(136176)); Value seed2_90466 = get(t216611, NM(492), SITE(136177)); 
Value q2_90467 = ({ const Value t216612[] = {seed2_90466, Value(7004.0), get(c2_90464, NM(80), SITE(136178))}; call(G.hash_268, undefined, t216612, uint32_t(3)); }); Value what_90468 = (less(q2_90467, get(G.RARE2_3604, NM(2195), SITE(136181)), 0) ? TX(13564) : (less(q2_90467, ({ Value t216613 = get(G.RARE2_3604, NM(2195), SITE(136179)); add(t216613, get(G.RARE2_3604, NM(3333), SITE(136180))); }), 0) ? TX(527) : TX(2)));
if (truthy(({ const Value t216614 = what_90468; !truthy(t216614) ? t216614 : Value(less(get(c2_90464, NM(207), SITE(136182)), Value(6000.0), 1)); }))) {
(void)({ const Value t216615[] = {TX(616), Value(({ Value t216618 = get(c2_90464, NM(207), SITE(136183)); (num(t216618) * num(({ const Value t216616[] = {Value(0.34), Value(0.66), ({ const Value t216617[] = {seed2_90466, Value(7005.0), get(c2_90464, NM(80), SITE(136184))}; call(G.hash_268, undefined, t216617, uint32_t(3)); })}; call(G.mix3_265, undefined, t216616, uint32_t(3)); }))); })), made(SHAPE(2142), {what_90468, Value(Jround(num((equal(what_90468, TX(13564)) ? ({ const Value t216619[] = {Value(300.0), Value(400.0), ({ const Value t216620[] = {seed2_90466, Value(7006.0), get(c2_90464, NM(80), SITE(136185))}; call(G.hash_268, undefined, t216620, uint32_t(3)); })}; call(G.mix3_265, undefined, t216619, uint32_t(3)); }) : ({ const Value t216621[] = {Value(900.0), Value(1300.0), ({ const Value t216622[] = {seed2_90466, Value(7006.0), get(c2_90464, NM(80), SITE(136186))}; call(G.hash_268, undefined, t216622, uint32_t(3)); })}; call(G.mix3_265, undefined, t216621, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t216623[] = {seed2_90466, Value(7007.0), get(c2_90464, NM(80), SITE(136187))}; call(G.hash_268, undefined, t216623, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90465, undefined, t216615, uint32_t(3)); });
}
if ((equal(what_90468, TX(527)) && less(({ const Value t216624[] = {seed2_90466, Value(7008.0), get(c2_90464, NM(80), SITE(136188))}; call(G.hash_268, undefined, t216624, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t216625[] = {TX(616), ({ Value t216629 = add(get(({ const Value t216626 = get(c2_90464, NM(663), SITE(136189)); ({ const Value t216627[] = {Value((-1.0))}; invoke(t216626, NM(81), SITE(136190), t216627, uint32_t(1)); }); }), NM(7), SITE(136191)), Value(150.0)); add(t216629, Value((200.0 * num(({ const Value t216628[] = {seed2_90466, Value(7009.0), get(c2_90464, NM(80), SITE(136192))}; call(G.hash_268, undefined, t216628, uint32_t(3)); }))))); }), made(SHAPE(2142), {TX(13565), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t216630[] = {seed2_90466, Value(7007.0), get(c2_90464, NM(80), SITE(136193))}; call(G.hash_268, undefined, t216630, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90465, undefined, t216625, uint32_t(3)); });
}
return undefined;
}
// glow 115471
Value w15035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90569 = c[0]; Value y_90570 = c[1]; Value r4_90571 = c[2]; Value v_90572 = c[3]; Value a2_90573 = c[4]; 
const Value t216802 = self; needObject(t216802); Value c2_90574 = get(t216802, NM(186), SITE(136316)); Value g_90575 = ({ const Value t216803 = c2_90574; ({ const Value t216804[] = {x_90569, y_90570, Value(0.0), x_90569, y_90570, r4_90571}; invoke(t216803, NM(44), SITE(136317), t216804, uint32_t(6)); }); });
(void)({ const Value t216805 = g_90575; ({ const Value t216806[] = {Value(0.0), ({ const Value t216807[] = {v_90572, a2_90573}; call(G.css3_3622, undefined, t216807, uint32_t(2)); })}; invoke(t216805, NM(45), SITE(136318), t216806, uint32_t(2)); }); });
(void)({ const Value t216808 = g_90575; ({ const Value t216809[] = {Value(0.4), ({ const Value t216810[] = {v_90572, Value((num(a2_90573) * 0.3))}; call(G.css3_3622, undefined, t216810, uint32_t(2)); })}; invoke(t216808, NM(45), SITE(136319), t216809, uint32_t(2)); }); });
(void)({ const Value t216811 = g_90575; ({ const Value t216812[] = {Value(1.0), ({ const Value t216813[] = {v_90572, Value(0.0)}; call(G.css3_3622, undefined, t216813, uint32_t(2)); })}; invoke(t216811, NM(45), SITE(136320), t216812, uint32_t(2)); }); });
(void)({ const Value t216814 = g_90575; set(c2_90574, NM(27), t216814, SITE(136321)); t216814; });
(void)({ const Value t216815 = c2_90574; ({ const Value t216816[] = {Value((num(x_90569) - num(r4_90571))), Value((num(y_90570) - num(r4_90571))), Value((2.0 * num(r4_90571))), Value((2.0 * num(r4_90571)))}; invoke(t216815, NM(46), SITE(136322), t216816, uint32_t(4)); }); });
return undefined;
}
// function 115890
Value w15082(const Call& c) { (void)c;   const Value k_90861 = c.fn->held_()[0];  Value v_90862 = c[0]; 
return Value(((num(v_90862) * num(k_90861)) + 14.0));
}
// space 118404
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value y_91463 = c[0]; 
return ({ const Value t218649[] = {G.LOW7_3729, G.TOP3_3728, ({ const Value t218650[] = {y_91463, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t218650, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t218649, uint32_t(3)); });
}
// pipe2 118890
Value w15264(const Call& c) { (void)c;     Value B14_91509 = c[0]; Value y_91510 = c[1]; Value q2_91511 = c[2]; Value w_91512 = c[3]; 
(void)({ const Value t218728 = B14_91509; ({ const Value t218729[] = {listed({listed({Value((-6.0)), y_91510}), listed({Value(6.0), y_91510})}), q2_91511, w_91512}; invoke(t218728, NM(49), SITE(137382), t218729, uint32_t(3)); }); });
(void)({ const Value t218730 = B14_91509; ({ const Value t218731[] = {listed({listed({Value((-6.0)), add(y_91510, Value((num(w_91512) * 0.24)))}), listed({Value(6.0), add(y_91510, Value((num(w_91512) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_91512) * 0.16)), Value(0.7)}; invoke(t218730, NM(49), SITE(137383), t218731, uint32_t(4)); }); });
{ double x_91513 = (-5.0);
for (; (x_91513 < 6.0); (void)(x_91513 = (x_91513 + 3.4))) {
(void)({ const Value t218733 = B14_91509; ({ const Value t218734[] = {Value(x_91513), Value((num(y_91510) - (num(w_91512) * 0.7))), Value(0.16), Value((num(w_91512) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t218733, NM(476), SITE(137384), t218734, uint32_t(6)); }); });
} }
return undefined;
}
// PY 119512
Value w15290(const Call& c) { (void)c;   const Value S44_91647 = c.fn->held_()[0];  Value y_91651 = c[0]; 
return Value(((-num(y_91651)) * num(S44_91647)));
}
// arc2 119586
Value f15309(double k_91702, double a2_91703, Value c2_91691, Value X_91694, double R6_91696, Value y_91698, double H7_91697) { if (missing(a2_91703)) a2_91703 = 0.0; 
(void)({ const Value t219210 = c2_91691; invoke(t219210, NM(119), SITE(137611), nullptr, uint32_t(0)); });
{ double e_91704 = 0.0;
for (; (e_91704 <= 28.0); (e_91704 = (e_91704 + 1.0))) {
{
double u_91705 = (M_PI * (1.0 - (e_91704 / 28.0)));
(void)({ const Value t219212 = c2_91691; ({ const Value t219213[] = {add(X_91694, Value(((std::cos(u_91705) * R6_91696) * k_91702))), Value(((num(y_91698) - ((Jpow(std::sin(u_91705), 0.86) * H7_91697) * k_91702)) + a2_91703))}; invoke(t219212, NM(276), SITE(137612), t219213, uint32_t(2)); }); });
}
} }
(void)({ const Value t219214 = c2_91691; invoke(t219214, NM(277), SITE(137613), nullptr, uint32_t(0)); });
return undefined;
}
// sacks 120310
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92094 = c[0]; Value P15_92095 = c[1]; Value line10_92096 = c[2]; Value h4_92097 = c[3]; Value sd_92098 = c[4]; 
Value p_92099 = line10_92096; Value up6_92100 = ({ const Value t220475 = p_92099; ({ const Value t220476[] = {Value(function(w15362, "", 2, {h4_92097, p_92099}, 2))}; invoke(t220475, NM(16), SITE(138333), t220476, uint32_t(1)); }); });
(void)({ const Value t220477 = B14_92094; ({ const Value t220478[] = {({ Arr* t220479 = array(2); spread(t220479, p_92099); spread(t220479, ({ const Value t220481 = ({ const Value t220480 = up6_92100; invoke(t220480, NM(74), SITE(138334), nullptr, uint32_t(0)); }); invoke(t220481, NM(59), SITE(138335), nullptr, uint32_t(0)); })); Value{t220479}; }), ({ const Value t220482[] = {G.GREY3_3817}; call(P15_92095, undefined, t220482, uint32_t(1)); })}; invoke(t220477, NM(581), SITE(138336), t220478, uint32_t(2)); }); });
Value l_92101 = Value(array());
for (Walk t220483(listed({Value(0.36), Value(0.68)})); t220483.next();) { Value u_92105 = t220483.now();
(void)({ const Value t220484 = l_92101; ({ const Value t220485[] = {({ const Value t220486 = p_92099; ({ const Value t220487[] = {Value(function(w15363, "", 2, {up6_92100, u_92105}, 2))}; invoke(t220486, NM(16), SITE(138337), t220487, uint32_t(1)); }); })}; invoke(t220484, NM(2), SITE(138338), t220485, uint32_t(1)); }); });
}
{ double i_92109 = 1.0;
for (; ({ double t220489 = i_92109; (t220489 < (num(lengthOf(p_92099, SITE(138339))) - 1.0)); }); (i_92109 = (i_92109 + 1.0))) {
{ double r4_92110 = 0.0;
for (; (r4_92110 < 3.0); (r4_92110 = (r4_92110 + 1.0))) {
{
double v_92111 = ({ double t220493 = ({ double t220492 = ({ double t220491 = i_92109; (t220491 + (double(i32(r4_92110) & i32(1.0)) * 0.5)); }); (t220492 / (num(lengthOf(p_92099, SITE(138340))) - 1.0)); }); (t220493 * (num(lengthOf(p_92099, SITE(138341))) - 1.0)); }); double a2_92112 = Jmin((num(lengthOf(p_92099, SITE(138342))) - 2.0), std::floor(v_92111)); double f3_92113 = (v_92111 - a2_92112); Value x_92114 = ({ Value t220495 = element(element(p_92099, a2_92112), 0.0); add(t220495, Value((({ Value t220494 = element(element(p_92099, (a2_92112 + 1.0)), 0.0); (num(t220494) - num(element(element(p_92099, a2_92112), 0.0))); }) * f3_92113))); }); Value y_92115 = ({ Value t220497 = element(element(p_92099, a2_92112), 1.0); add(t220497, Value((({ Value t220496 = element(element(p_92099, (a2_92112 + 1.0)), 1.0); (num(t220496) - num(element(element(p_92099, a2_92112), 1.0))); }) * f3_92113))); }); double H7_92116 = ({ Value t220498 = element(element(up6_92100, a2_92112), 1.0); (num(t220498) - num(element(element(p_92099, a2_92112), 1.0))); });
(void)({ const Value t220499 = l_92101; ({ const Value t220500[] = {listed({listed({x_92114, add(y_92115, Value((H7_92116 * num(({ Value t220501 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t220501, r4_92110); })))))}), listed({add(x_92114, Value((0.02 * (num(({ const Value t220502[] = {sd_92098, Value(i_92109)}; call(G.hash_268, undefined, t220502, uint32_t(2)); })) - 0.5)))), add(y_92115, Value((H7_92116 * num(({ Value t220503 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t220503, r4_92110); })))))})})}; invoke(t220499, NM(2), SITE(138343), t220500, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t220504 = B14_92094; ({ const Value t220505[] = {l_92101, Value(0.7), Value(0.42)}; invoke(t220504, NM(210), SITE(138344), t220505, uint32_t(3)); }); });
return undefined;
}
// function 120501
Value w15377(const Call& c) { (void)c;   const Value v_92150 = c.fn->held_()[0];  Value i_92151 = c[0]; 
return ({ const Value t220556[] = {({ const Value t220557 = v_92150; ({ const Value t220558[] = {i_92151, add(i_92151, Value(2.0))}; invoke(t220557, NM(74), SITE(138406), t220558, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(138405)), undefined, t220556, uint32_t(2)); });
}
// polar 121484
Value w15448(const Call& c) { Globals& G = *now_; (void)c;     Value X_92580 = c[0]; Value z_92581 = c[1]; Value base11_92582 = c[2]; Value k_92583 = c[3]; Value sd_92584 = c[4]; 
Value n3_92585 = ({ const Value t221653[] = {sd_92584, k_92583, X_92580, Value(((num(z_92581) * 0.42) + 230.0)), Value(((num(z_92581) * 0.15) + 70.0)), Value(((num(z_92581) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221653, uint32_t(6)); }); double r4_92586 = (1.0 - std::fabs(num(({ const Value t221654[] = {sd_92584, add(k_92583, Value(120.0)), Value((num(X_92580) / ((num(z_92581) * 0.4) + 300.0)))}; call(G.noise_269, undefined, t221654, uint32_t(3)); })))); Value far8_92587 = ({ const Value t221655[] = {z_92581, Value(700.0), Value(3000.0)}; call(G.ease_267, undefined, t221655, uint32_t(3)); });
return Value(({ double t221672 = ({ double t221666 = ({ double t221660 = ({ double t221659 = (num(base11_92582) - 0.5); (t221659 - ({ double t221658 = (11.0 * num(({ const Value t221656[] = {z_92581, Value(62.0), Value(230.0)}; call(G.ease_267, undefined, t221656, uint32_t(3)); }))); (t221658 * (1.0 - num(({ const Value t221657[] = {z_92581, Value(500.0), Value(1400.0)}; call(G.ease_267, undefined, t221657, uint32_t(3)); })))); })); }); (t221660 + (Jmin(5.0, (num(z_92581) * 0.013)) * num(n3_92585))); }); (t221666 + ({ double t221665 = ((({ double t221662 = (1.0 - num(far8_92587)); (t221662 * num(({ const Value t221661[] = {z_92581, Value(200.0), Value(480.0)}; call(G.ease_267, undefined, t221661, uint32_t(3)); }))); }) * num(z_92581)) * 0.06); (t221665 * num(({ const Value t221663[] = {({ const Value t221664[] = {sd_92584, add(k_92583, Value(260.0)), Value((num(X_92580) / ((num(z_92581) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t221664, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t221663, uint32_t(3)); }))); })); }); (t221672 + (num(far8_92587) * ({ double t221671 = (num(z_92581) * 0.02); (t221671 + ({ double t221670 = ((num(({ const Value t221667[] = {z_92581}; call(G.upTo_3871, undefined, t221667, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r4_92586) * r4_92586))); (t221670 * num(({ const Value t221668[] = {({ const Value t221669[] = {add(n3_92585, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_267, undefined, t221669, uint32_t(3)); })}; call(G.S18_3868, undefined, t221668, uint32_t(1)); }))); })); }))); }));
}
// meadow2 121776
Value w15484(const Call& c) { (void)c;     Value t221746 = c[0]; if (t221746.undef()) t221746 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_92666 = t221746; Value t221747 = c[1]; if (t221747.undef()) t221747 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_92667 = t221747; 
return Value(function(w15485, "", 1, {g_92666, w_92667}, 2));
}
// down2 121792
Value w15486(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92669 = c[0]; Value P15_92670 = c[1]; Value t_92671 = c[2]; Value a2_92672 = c[3]; Value top3_92673 = c[4]; Value h4_92674 = c[5]; Value col_92675 = c[6]; Value t221752 = c[7]; if (t221752.undef()) t221752 = Value(700.0); Value w_92676 = t221752; Value t221753 = c[8]; if (t221753.undef()) t221753 = Value(1.08); Value pitch_92677 = t221753; 
if (((num(h4_92674) * num(get(P15_92670, NM(302), SITE(139108)))) < 3.0)) {
return undefined;
}
const Value t221754 = K2_92669; needObject(t221754); Value c2_92678 = get(t221754, NM(186), SITE(139109));
(void)({ const Value t221756 = ({ const Value t221755[] = {Value((num(h4_92674) * num(get(P15_92670, NM(302), SITE(139110))))), w_92676}; call(G.JF_3894, undefined, t221755, uint32_t(2)); }); set(c2_92678, NM(26), t221756, SITE(139111)); t221756; });
(void)({ const Value t221757 = TX(11); set(c2_92678, NM(31), t221757, SITE(139112)); t221757; });
(void)({ const Value t221758 = col_92675; set(c2_92678, NM(27), t221758, SITE(139113)); t221758; });
double y_92679 = (num(top3_92673) - (num(h4_92674) * 0.86));
for (Walk t221759(t_92671); t221759.next();) { Value q2_92680 = t221759.now();
{
if (equal(q2_92680, TX(13659))) {
{
(void)({ const Value t221760 = c2_92678; ({ const Value t221761[] = {Value(({ Value t221765 = ({ const Value t221762 = P15_92670; ({ const Value t221763[] = {a2_92672}; invoke(t221762, NM(477), SITE(139114), t221763, uint32_t(1)); }); }); (num(t221765) - ({ double t221764 = (0.05 * num(h4_92674)); (t221764 * num(get(P15_92670, NM(302), SITE(139115)))); })); })), ({ const Value t221766 = P15_92670; ({ const Value t221767[] = {Value(({ double t221768 = y_92679; (t221768 + (num(h4_92674) * 0.78)); }))}; invoke(t221766, NM(560), SITE(139116), t221767, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t221769 = (0.1 * num(h4_92674)); (t221769 * num(get(P15_92670, NM(302), SITE(139117)))); }))), Value(({ double t221770 = (num(h4_92674) * 0.8); (t221770 * num(get(P15_92670, NM(302), SITE(139118)))); }))}; invoke(t221760, NM(46), SITE(139119), t221761, uint32_t(4)); }); });
}
} else {
{
double s2_92681 = (truthy(({ const Value t221771 = G.SMALL5_3902; ({ const Value t221772[] = {q2_92680}; invoke(t221771, NM(443), SITE(139120), t221772, uint32_t(1)); }); })) ? (0.1 * num(h4_92674)) : 0.0);
(void)({ const Value t221773 = c2_92678; ({ const Value t221774[] = {q2_92680, ({ const Value t221775 = P15_92670; ({ const Value t221776[] = {add(a2_92672, Value(s2_92681))}; invoke(t221775, NM(477), SITE(139121), t221776, uint32_t(1)); }); }), ({ const Value t221777 = P15_92670; ({ const Value t221778[] = {Value((y_92679 + s2_92681))}; invoke(t221777, NM(560), SITE(139122), t221778, uint32_t(1)); }); })}; invoke(t221773, NM(33), SITE(139123), t221774, uint32_t(3)); }); });
}
}
(void)(y_92679 = ({ double t221779 = y_92679; (t221779 - (num(h4_92674) * num(pitch_92677))); }));
}
}
(void)({ const Value t221780 = TX(13); set(c2_92678, NM(31), t221780, SITE(139124)); t221780; });
return undefined;
}
// torii 121927
Value w15503(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92808 = c[0]; Value P15_92809 = c[1]; Value x_92810 = c[2]; Value h4_92811 = c[3]; Value t222030 = c[4]; if (t222030.undef()) t222030 = G.VERM_3889; Value q2_92812 = t222030; Value t222031 = c[5]; if (t222031.undef()) t222031 = Value(object()); Value o_92813 = t222031; 
Value f3_92814 = ({ const Value t222033 = get(o_92813, NM(204), SITE(139261)); truthy(t222033) ? t222033 : ({ const Value t222032[] = {K2_92808}; call(G.near6_3171, undefined, t222032, uint32_t(1)); }); }); Value col_92815 = ({ const Value t222034[] = {q2_92812}; call(f3_92814, undefined, t222034, uint32_t(1)); }); Value dk_92816 = ({ const Value t222035[] = {((equal(get(o_92813, NM(191), SITE(139263)), Value(1.0)) || !truthy(get(o_92813, NM(191), SITE(139264)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_92813, NM(191), SITE(139262)))}; call(f3_92814, undefined, t222035, uint32_t(1)); }); double s2_92817 = (num(h4_92811) * 0.36); double w_92818 = (num(h4_92811) * 0.042); double W9_92819 = (num(h4_92811) * 0.66); double y_92820 = (num(h4_92811) * 0.9); Value P211_92821 = P15_92809;

(void)({ const Value t222036 = P15_92809; ({ const Value t222037[] = {Value(({ double t222038 = (num(x_92810) - s2_92817); (t222038 - (num(h4_92811) * 0.1)); })), Value((num(h4_92811) * 0.7)), Value(((s2_92817 + (num(h4_92811) * 0.1)) * 2.0)), Value((num(h4_92811) * 0.056)), col_92815}; invoke(t222036, NM(476), SITE(139265), t222037, uint32_t(5)); }); });
(void)f15504((-1.0), P211_92821, x_92810, s2_92817, w_92818, y_92820, col_92815);
(void)f15504(1.0, P211_92821, x_92810, s2_92817, w_92818, y_92820, col_92815);
(void)({ const Value t222039 = P15_92809; ({ const Value t222040[] = {Value((num(x_92810) - (num(h4_92811) * 0.03))), Value((num(h4_92811) * 0.75)), Value((num(h4_92811) * 0.06)), Value((num(h4_92811) * 0.14)), col_92815}; invoke(t222039, NM(476), SITE(139266), t222040, uint32_t(5)); }); });
(void)({ const Value t222041 = P15_92809; ({ const Value t222042[] = {Value((num(x_92810) - (W9_92819 * 0.9))), Value((num(h4_92811) * 0.88)), Value((W9_92819 * 1.8)), Value((num(h4_92811) * 0.046)), col_92815}; invoke(t222041, NM(476), SITE(139267), t222042, uint32_t(5)); }); });
(void)({ const Value t222043 = P15_92809; ({ const Value t222044[] = {listed({listed({Value((num(x_92810) - W9_92819)), Value(({ double t222045 = (num(h4_92811) * 0.965); (t222045 + (num(h4_92811) * 0.03)); }))}), listed({Value((num(x_92810) - (W9_92819 * 0.5))), Value((num(h4_92811) * 0.925)), x_92810, Value((num(h4_92811) * 0.925))}), listed({add(x_92810, Value((W9_92819 * 0.5))), Value((num(h4_92811) * 0.925)), add(x_92810, Value(W9_92819)), Value(({ double t222046 = (num(h4_92811) * 0.965); (t222046 + (num(h4_92811) * 0.03)); }))}), listed({add(x_92810, Value((W9_92819 * 1.02))), Value(({ double t222047 = (num(h4_92811) * 1.02); (t222047 + (num(h4_92811) * 0.02)); }))}), listed({add(x_92810, Value((W9_92819 * 0.5))), Value((num(h4_92811) * 0.985)), x_92810, Value((num(h4_92811) * 0.985))}), listed({Value((num(x_92810) - (W9_92819 * 0.5))), Value((num(h4_92811) * 0.985)), Value((num(x_92810) - (W9_92819 * 1.02))), Value(({ double t222048 = (num(h4_92811) * 1.02); (t222048 + (num(h4_92811) * 0.02)); }))})}), (truthy(get(o_92813, NM(1104), SITE(139268))) ? col_92815 : dk_92816)}; invoke(t222043, NM(747), SITE(139269), t222044, uint32_t(2)); }); });
if (!truthy(get(o_92813, NM(1104), SITE(139270)))) {
for (Walk t222049(listed({Value((-1.0)), Value(1.0)})); t222049.next();) { Value d_92824 = t222049.now();
(void)({ const Value t222050 = P15_92809; ({ const Value t222051[] = {Value((num(add(x_92810, Value((num(d_92824) * s2_92817)))) - (w_92818 * 1.15))), Value(0.0), Value((w_92818 * 2.3)), Value((num(h4_92811) * 0.075)), dk_92816}; invoke(t222050, NM(476), SITE(139271), t222051, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t222052 = get(o_92813, NM(91), SITE(139272)); !truthy(t222052) ? t222052 : Value(((num(h4_92811) * num(get(P15_92809, NM(302), SITE(139273)))) > 34.0)); }))) {
{
(void)({ const Value t222053 = P15_92809; ({ const Value t222054[] = {Value((num(x_92810) - (num(h4_92811) * 0.055))), Value((num(h4_92811) * 0.745)), Value((num(h4_92811) * 0.11)), Value((num(h4_92811) * 0.15)), ({ const Value t222055[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_92814, undefined, t222055, uint32_t(1)); })}; invoke(t222053, NM(476), SITE(139274), t222054, uint32_t(5)); }); });
(void)({ const Value t222056[] = {K2_92808, P15_92809, get(o_92813, NM(91), SITE(139275)), x_92810, Value((num(h4_92811) * 0.89)), Value((num(h4_92811) * 0.065)), ({ const Value t222057 = K2_92808; ({ const Value t222058[] = {({ const Value t222059 = get(K2_92808, NM(207), SITE(139276)); ({ const Value t222060[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t222059, NM(193), SITE(139277), t222060, uint32_t(1)); }); })}; invoke(t222057, NM(555), SITE(139278), t222058, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t222056, uint32_t(7)); });
}
}
if (truthy(get(o_92813, NM(1775), SITE(139279)))) {
(void)({ const Value t222061[] = {K2_92808, P15_92809, Value((num(x_92810) - s2_92817)), add(x_92810, Value(s2_92817)), Value((num(h4_92811) * 0.7)), Value((num(h4_92811) * 0.06))}; call(G.rope_3916, undefined, t222061, uint32_t(6)); });
}
return undefined;
}
// function 123764
Value w15600(const Call& c) { (void)c;   const Value X_93310 = c.fn->held_()[0]; const Value q2_93311 = c.fn->held_()[1]; const Value k_93312 = c.fn->held_()[2];  Value K3_93313 = c[0]; 
return ({ const Value t222811 = ({ const Value t222810 = K3_93313; Value t222809 = get(t222810, NM(1765), SITE(139592)); if (!truthy(t222809)) { t222809 = Value(array()); set(t222810, NM(1765), t222809, SITE(139593)); } t222809; }); ({ const Value t222812[] = {listed({X_93310, q2_93311, k_93312})}; invoke(t222811, NM(2), SITE(139594), t222812, uint32_t(1)); }); });
}
// quay3 124636
Value w15630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93508 = c[0]; Value P15_93509 = c[1]; Value w_93510 = c[2]; Value T6_93511 = c[3]; Value s2_93512 = c[4]; 
(void)({ const Value t223175 = P15_93509; ({ const Value t223176[] = {Value((-num(w_93510))), Value((-9.0)), Value((2.0 * num(w_93510))), Value(11.0), ({ const Value t223177 = T6_93511; ({ const Value t223178[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t223177, NM(559), SITE(139766), t223178, uint32_t(1)); }); })}; invoke(t223175, NM(476), SITE(139767), t223176, uint32_t(5)); }); });
(void)({ const Value t223179 = P15_93509; ({ const Value t223180[] = {Value((-num(w_93510))), Value(0.6), Value((2.0 * num(w_93510))), Value(1.6), ({ const Value t223181 = T6_93511; ({ const Value t223182[] = {(equal(s2_93512, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t223181, NM(559), SITE(139768), t223182, uint32_t(1)); }); }), Value(false)}; invoke(t223179, NM(476), SITE(139769), t223180, uint32_t(6)); }); });
if (!equal(s2_93512, ({ 0.0; undefined; }))) {
{
{ double e_93513 = 0.0;
for (; (e_93513 < 14.0); (e_93513 = (e_93513 + 1.0))) {
if ((std::fabs((e_93513 - 6.5)) > 2.4)) {
(void)({ const Value t223184[] = {K2_93508, P15_93509, Value(({ double t223186 = ((-num(w_93510)) + 8.0); (t223186 + (({ double t223185 = e_93513; (t223185 * ((2.0 * num(w_93510)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t223187[] = {s2_93512, Value(e_93513)}; call(G.hash_268, undefined, t223187, uint32_t(2)); }))))), TX(2445), Value(Jmod(e_93513, 6.0)), null, Value(1.6)}; call(G.grow2_3945, undefined, t223184, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// steamfield 125580
Value w15697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94038 = c[0]; Value i_94039 = c[1]; Value T6_94040 = c[2]; 
Value P15_94041 = ({ const Value t224842[] = {K2_94038, T6_94040}; call(G.at10_4012, undefined, t224842, uint32_t(2)); }); Value f3_94042 = ({ const Value t224843[] = {K2_94038}; call(G.near6_3171, undefined, t224843, uint32_t(1)); }); Value s2_94043 = get(i_94039, NM(492), SITE(140639));
(void)({ const Value t224844 = P15_94041; ({ const Value t224845[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t224846[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_94042, undefined, t224846, uint32_t(1)); })}; invoke(t224844, NM(562), SITE(140640), t224845, uint32_t(2)); }); });
{ double e_94044 = 0.0;
for (; (e_94044 < 8.0); (e_94044 = (e_94044 + 1.0))) {
{
double a2_94045 = ((-18.0) + (e_94044 * 5.0));
(void)({ const Value t224848 = P15_94041; ({ const Value t224849[] = {Value(a2_94045), Value(0.5), Value(4.2), Value(0.5), ({ const Value t224850[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_94042, undefined, t224850, uint32_t(1)); })}; invoke(t224848, NM(476), SITE(140641), t224849, uint32_t(5)); }); });
(void)({ const Value t224851 = P15_94041; ({ const Value t224852[] = {Value((a2_94045 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t224853 = K2_94038; ({ const Value t224854[] = {({ const Value t224855 = K2_94038; ({ const Value t224856[] = {get(get(K2_94038, NM(207), SITE(140642)), NM(579), SITE(140643)), ({ const Value t224857 = get(K2_94038, NM(207), SITE(140644)); ({ const Value t224858[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t224857, NM(193), SITE(140645), t224858, uint32_t(1)); }); }), Value(0.5)}; invoke(t224855, NM(556), SITE(140646), t224856, uint32_t(3)); }); })}; invoke(t224853, NM(555), SITE(140647), t224854, uint32_t(1)); }); }), Value(false)}; invoke(t224851, NM(476), SITE(140648), t224852, uint32_t(6)); }); });
}
} }
{ double e_94046 = 0.0;
for (; (e_94046 < 6.0); (e_94046 = (e_94046 + 1.0))) {
(void)({ const Value t224860[] = {K2_94038, P15_94041, Value(((-17.0) + (e_94046 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_94043, Value((e_94046 * 3.0)))}; call(G.steam_3953, undefined, t224860, uint32_t(8)); });
} }
(void)({ const Value t224861 = P15_94041; ({ const Value t224862[] = {({ Arr* t224863 = array(3); t224863->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t224863->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t224863, ({ const Value t224864 = global(NM(122), SITE(140649)); ({ const Value t224865[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w15698, "", 2, {}, 2))}; invoke(t224864, NM(123), SITE(140650), t224865, uint32_t(2)); }); })); Value{t224863}; }), ({ const Value t224866[] = {element(G.WOOD5_4001, 0.0)}; call(f3_94042, undefined, t224866, uint32_t(1)); }), Value(1.3)}; invoke(t224861, NM(210), SITE(140651), t224862, uint32_t(3)); }); });
for (Walk t224867(listed({Value((-23.0)), Value(23.0)})); t224867.next();) { Value a2_94049 = t224867.now();
(void)({ const Value t224868[] = {K2_94038, P15_94041, a2_94049, Value(2.2)}; call(G.lantern_4006, undefined, t224868, uint32_t(4)); });
}
(void)({ const Value t224869[] = {K2_94038, P15_94041, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(13720), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(613), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate5_3910, undefined, t224869, uint32_t(9)); });
(void)({ const Value t224870 = P15_94041; ({ const Value t224871[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t224872[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94042, undefined, t224872, uint32_t(1)); }), Value(1.6)}; invoke(t224870, NM(210), SITE(140652), t224871, uint32_t(3)); }); });
if (less(({ const Value t224873[] = {K2_94038}; call(G.eve3_3904, undefined, t224873, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224874[] = {K2_94038, P15_94041, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3909, undefined, t224874, uint32_t(8)); });
}
(void)({ const Value t224875[] = {K2_94038, get(i_94039, NM(103), SITE(140653)), Value((num(get(i_94039, NM(493), SITE(140654))) - 1.0)), Value(5.0), s2_94043, Value(34.0), made(SHAPE(248), {TX(13721), TX(13721)})}; call(G.crowd3_4014, undefined, t224875, uint32_t(7)); });
return undefined;
}
// potplants 126618
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94697 = c[0]; Value q2_94698 = c[1]; Value T6_94699 = c[2]; 
Value P15_94700 = ({ const Value t226654[] = {K2_94697, T6_94699}; call(G.at11_4051, undefined, t226654, uint32_t(2)); }); Value f3_94701 = ({ const Value t226655[] = {K2_94697}; call(G.near6_3171, undefined, t226655, uint32_t(1)); }); double n3_94702 = 6.0; Value d_94703 = ({ const Value t226656[] = {K2_94697}; call(G.dayOf2_3892, undefined, t226656, uint32_t(1)); });
(void)({ const Value t226657 = T6_94699; ({ const Value t226658[] = {get(T6_94699, NM(7), SITE(141633)), get(T6_94699, NM(8), SITE(141634)), Value(1.7)}; invoke(t226657, NM(239), SITE(141635), t226658, uint32_t(3)); }); });
{ double e_94704 = 0.0;
for (; (e_94704 < n3_94702); (e_94704 = (e_94704 + 1.0))) {
{
double a2_94705 = ((e_94704 - ((n3_94702 - 1.0) / 2.0)) * 0.55); double h4_94706 = (0.5 + (0.6 * num(({ const Value t226660[] = {get(q2_94698, NM(495), SITE(141636)), Value(e_94704)}; call(G.hash_268, undefined, t226660, uint32_t(2)); }))));
(void)({ const Value t226661 = P15_94700; ({ const Value t226662[] = {Value((a2_94705 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t226663[] = {({ Value t226666 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t226666, ({ const Value t226664[] = {({ Value t226665 = get(q2_94698, NM(495), SITE(141637)); add(t226665, Value(e_94704)); }), Value(3.0)}; call(G.mod2_3958, undefined, t226664, uint32_t(2)); })); })}; call(f3_94701, undefined, t226663, uint32_t(1)); })}; invoke(t226661, NM(476), SITE(141638), t226662, uint32_t(5)); }); });
(void)({ const Value t226667 = P15_94700; ({ const Value t226668[] = {({ const Value t226669[] = {({ Value t226670 = get(q2_94698, NM(495), SITE(141639)); add(t226670, Value(e_94704)); }), Value(a2_94705), Value((0.28 + (h4_94706 * 0.5))), Value(0.26), Value((h4_94706 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_3187, undefined, t226669, uint32_t(7)); }), ({ const Value t226671[] = {({ Value t226672 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t226672, Jmod(e_94704, 3.0)); })}; call(f3_94701, undefined, t226671, uint32_t(1)); }), Value(less(get(P15_94700, NM(302), SITE(141640)), Value(12.0), 1))}; invoke(t226667, NM(562), SITE(141641), t226668, uint32_t(3)); }); });
if ((less(({ const Value t226673[] = {get(q2_94698, NM(495), SITE(141642)), Value(e_94704), Value(4.0)}; call(G.hash_268, undefined, t226673, uint32_t(3)); }), Value(0.6), 0) && less(get(K2_94697, NM(613), SITE(141643)), Value(0.3), 0))) {
{ double k_94707 = 0.0;
for (; (k_94707 < 4.0); (k_94707 = (k_94707 + 1.0))) {
(void)({ const Value t226675 = P15_94700; ({ const Value t226676[] = {Value((a2_94705 + (0.28 * (num(({ const Value t226677[] = {get(q2_94698, NM(495), SITE(141644)), Value(e_94704), Value((k_94707 + 5.0))}; call(G.hash_268, undefined, t226677, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_94706 * (0.25 + (0.5 * num(({ const Value t226678[] = {get(q2_94698, NM(495), SITE(141645)), Value(e_94704), Value((k_94707 + 9.0))}; call(G.hash_268, undefined, t226678, uint32_t(3)); }))))))), Value(0.055), ({ const Value t226679[] = {((less(d_94703, Value(154.0), 1) && less(d_94703, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_94703, Value(200.0), 1) && less(d_94703, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t226680 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t226680, Jmod(k_94707, 3.0)); })))}; call(f3_94701, undefined, t226679, uint32_t(1)); }), Value(false)}; invoke(t226675, NM(349), SITE(141646), t226676, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// catsharbour 126846
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94866 = c[0]; Value q2_94867 = c[1]; Value T6_94868 = c[2]; 
(void)({ const Value t227155 = G.littles12_4071; ({ const Value t227156[] = {K2_94866, q2_94867, T6_94868}; invoke(t227155, NM(3371), SITE(141960), t227156, uint32_t(3)); }); });
Value P15_94869 = ({ const Value t227157[] = {K2_94866, T6_94868}; call(G.at11_4051, undefined, t227157, uint32_t(2)); }); Value f3_94870 = ({ const Value t227158[] = {K2_94866}; call(G.near6_3171, undefined, t227158, uint32_t(1)); });
(void)({ const Value t227159 = P15_94869; ({ const Value t227160[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t227161[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_94870, undefined, t227161, uint32_t(1)); })}; invoke(t227159, NM(476), SITE(141961), t227160, uint32_t(5)); }); });
(void)({ const Value t227162 = P15_94869; ({ const Value t227163[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t227164[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_94870, undefined, t227164, uint32_t(1)); }), Value(1.6)}; invoke(t227162, NM(210), SITE(141962), t227163, uint32_t(3)); }); });
{ double e_94871 = 0.0;
for (; (e_94871 < 2.0); (e_94871 = (e_94871 + 1.0))) {
(void)({ const Value t227166 = K2_94866; ({ const Value t227167[] = {TX(1720), ({ Value t227168 = add(get(q2_94867, NM(103), SITE(141963)), Value(2.9)); add(t227168, Value((e_94871 * 0.6))); }), get(q2_94867, NM(493), SITE(141964)), made(SHAPE(1931), {Value((-1.0)), ({ Value t227169 = listed({TX(519), TX(13735)}); element(t227169, e_94871); })})}; invoke(t227166, NM(1152), SITE(141965), t227167, uint32_t(4)); }); });
} }
return undefined;
}
// hoshigaki 127048
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95024 = c[0]; Value q2_95025 = c[1]; Value T6_95026 = c[2]; 
Value P15_95027 = ({ const Value t227600[] = {K2_95024, T6_95026}; call(G.at11_4051, undefined, t227600, uint32_t(2)); }); Value f3_95028 = ({ const Value t227601[] = {K2_95024}; call(G.near6_3171, undefined, t227601, uint32_t(1)); });
for (Walk t227602(listed({Value((-2.4)), Value(2.4)})); t227602.next();) { Value a2_95029 = t227602.now();
(void)({ const Value t227603 = P15_95027; ({ const Value t227604[] = {listed({listed({listed({a2_95029, Value(0.0)}), listed({a2_95029, Value(2.6)})})}), ({ const Value t227605[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95028, undefined, t227605, uint32_t(1)); }), Value(1.8)}; invoke(t227603, NM(210), SITE(142179), t227604, uint32_t(3)); }); });
}
(void)({ const Value t227606 = P15_95027; ({ const Value t227607[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t227608[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_95028, undefined, t227608, uint32_t(1)); }), Value(1.8)}; invoke(t227606, NM(210), SITE(142180), t227607, uint32_t(3)); }); });
{ double e_95030 = 0.0;
for (; (e_95030 < 11.0); (e_95030 = (e_95030 + 1.0))) {
{
double a2_95031 = ((-2.2) + (e_95030 * 0.44));
(void)({ const Value t227610 = P15_95027; ({ const Value t227611[] = {listed({listed({listed({Value(a2_95031), Value(2.5)}), listed({Value(a2_95031), Value(0.9)})})}), get(T6_95026, NM(190), SITE(142181)), Value(0.5)}; invoke(t227610, NM(210), SITE(142182), t227611, uint32_t(3)); }); });
{ double k_95032 = 0.0;
for (; (k_95032 < 5.0); (k_95032 = (k_95032 + 1.0))) {
(void)({ const Value t227613 = P15_95027; ({ const Value t227614[] = {Value(a2_95031), Value((2.2 - (k_95032 * 0.3))), Value(0.1), ({ const Value t227615[] = {({ const Value t227616[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t227617[] = {get(q2_95025, NM(495), SITE(142183)), Value(e_95030), Value(k_95032)}; call(G.hash_268, undefined, t227617, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t227616, uint32_t(3)); })}; call(f3_95028, undefined, t227615, uint32_t(1)); }), Value(false)}; invoke(t227613, NM(349), SITE(142184), t227614, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// f3 127515
Value w15889(const Call& c) { (void)c;      
return Value(true);
}
// at19 130805
Value f16096(Value v_96117, Value d_96118, Value a2_96101, Value m3_96103, Value W9_96104) { 
return ({ const Value t229433[] = {add(m3_96103, element(v_96117, 0.0)), element(v_96117, 1.0), add(({ const Value t229434 = W9_96104; ({ const Value t229435[] = {element(v_96117, 1.0)}; invoke(t229434, NM(140), SITE(143347), t229435, uint32_t(1)); }); }), d_96118)}; call(a2_96101, undefined, t229433, uint32_t(3)); });
}
// function 131094
Value w16140(const Call& c) { (void)c;   const Value mid6_96382 = c.fn->held_()[0]; const Value i_96381 = c.fn->held_()[1]; const Value front7_96383 = c.fn->held_()[2];  Value q2_96385 = c[0]; 
return made(SHAPE(2246), {Value(({ double t229830 = (num(mid6_96382) - num(get(i_96381, NM(103), SITE(143556)))); (t229830 - num(get(q2_96385, NM(103), SITE(143557)))); })), Value((num(get(q2_96385, NM(171), SITE(143558))) - num(front7_96383))), get(q2_96385, NM(8), SITE(143559)), get(q2_96385, NM(4), SITE(143560)), get(q2_96385, NM(140), SITE(143561)), get(q2_96385, NM(186), SITE(143562)), get(q2_96385, NM(493), SITE(143563)), get(q2_96385, NM(568), SITE(143564))});
}
// straw 133456
Value w16309(const Call& c) { (void)c;   const Value K2_97441 = c.fn->held_()[0]; const Value a2_97442 = c.fn->held_()[1]; const Value b_97443 = c.fn->held_()[2]; const Value g_97444 = c.fn->held_()[3]; const Value S44_97447 = c.fn->held_()[4];  Value A3_97482 = c[0]; Value B14_97483 = c[1]; 
return f16304(A3_97482, B14_97483, 1.12, Value(function(w16310, "", 3, {K2_97441}, 2)), a2_97442, b_97443, g_97444, S44_97447);
}
// cloth 133523
Value w16323(const Call& c) { (void)c;   const Value K2_97441 = c.fn->held_()[0]; const Value a2_97442 = c.fn->held_()[1]; const Value b_97443 = c.fn->held_()[2]; const Value g_97444 = c.fn->held_()[3]; const Value S44_97447 = c.fn->held_()[4]; const Value bam_97446 = c.fn->held_()[5];  Value A3_97551 = c[0]; Value B14_97552 = c[1]; 
return f16304(A3_97551, B14_97552, 1.9, Value(function(w16324, "", 3, {K2_97441, bam_97446}, 2)), a2_97442, b_97443, g_97444, S44_97447);
}
// function 134118
Value w16360(const Call& c) { (void)c;   const Value K2_97732 = c.fn->held_()[0]; const Value PAINTS2_97742 = c.fn->held_()[1];  Value a2_97785 = c[0]; 
return ({ const Value t232785 = K2_97732; ({ const Value t232786[] = {a2_97785, add(Value(3.6), ({ const Value t232787 = K2_97732; invoke(t232787, NM(61), SITE(145087), nullptr, uint32_t(0)); })), ({ const Value t232788 = K2_97732; ({ const Value t232789[] = {PAINTS2_97742}; invoke(t232788, NM(1128), SITE(145088), t232789, uint32_t(1)); }); }), Value(7.0)}; invoke(t232785, NM(3410), SITE(145089), t232786, uint32_t(4)); }); });
}
// leave 135967
Value w16482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_98324 = c[0]; 
for (Walk t233915(({ const Value t233916 = get(out10_98324, NM(2796), SITE(145879)); truthy(t233916) ? t233916 : Value(array()); })); t233915.next();) { Value A3_98325 = t233915.now();
if (!truthy(({ const Value t233917 = A3_98325; const Value t233919 = get(t233917, NM(3427), SITE(145880)); const double t233920 = (num(t233919) - 1.0); set(t233917, NM(3427), Value(t233920), SITE(145881)); t233920; }))) {
{
(void)({ const Value t233921 = A3_98325; invoke(t233921, NM(1122), SITE(145882), nullptr, uint32_t(0)); });
(void)({ const Value t233922 = get(self, NM(2796), SITE(145883)); ({ const Value t233923[] = {get(A3_98325, NM(80), SITE(145884))}; invoke(t233922, NM(115), SITE(145885), t233923, uint32_t(1)); }); });
}
}
}
(void)({ const Value t233924 = null; set(out10_98324, NM(2796), t233924, SITE(145886)); t233924; });
return undefined;
}
// build 135975
Value w16483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98326 = c[0]; Value L5_98327 = c[1]; Value out10_98328 = c[2]; Value M7_98329 = c[3]; Value len3_98330 = c[4]; Value step5_98331 = c[5]; Value fine2_98332 = c[6]; 
Box* kit5_98344 = box();
Value S03_98333 = get(out10_98328, NM(103), SITE(145887)); Value S110_98334 = add(S03_98333, len3_98330); Value cache2_98335 = construct(global(NM(679), SITE(145888)), nullptr, uint32_t(0)); Value F6_98336 = Value(function(w16484, "F6", 1, {cache2_98335, sc_98326, out10_98328}, 2)); Value sheets2_98337 = construct(global(NM(306), SITE(145889)), nullptr, uint32_t(0));
(void)({ const Value t233925 = out10_98328; set(self, NM(143), t233925, SITE(145890)); t233925; });
Value pt_98338 = Value(function(w16485, "pt", 3, {out10_98328}, 2)); Value W9_98339 = Value(function(w16486, "W9", 2, {S03_98333}, 2));
Value band7_98340 = Value(function(w16487, "band7", 7, {F6_98336, L5_98327, pt_98338, W9_98339, cache2_98335, sc_98326, out10_98328, S03_98333}, 2));
Value across4_98341 = Value(function(w16489, "across4", 7, {F6_98336, L5_98327, pt_98338, cache2_98335, sc_98326, out10_98328}, 2));
Value line10_98342 = Value(function(w16490, "line10", 3, {}, 2));
Value bore2_98343 = Value(function(w16493, "bore2", 2, {M7_98329, Value(reinterpret_cast<uint64_t>(kit5_98344), 0), self}, 2)); kit5_98344->v = made(SHAPE(2281), {sc_98326, L5_98327, out10_98328, M7_98329, F6_98336, pt_98338, band7_98340, across4_98341, line10_98342, fine2_98332, step5_98331, S03_98333, S110_98334, W9_98339});
(void)({ const Value t233926 = Value(array()); set(self, NM(211), t233926, SITE(145891)); t233926; });
if (truthy(get(M7_98329, NM(174), SITE(145892)))) {
{
Value t_98398 = get(M7_98329, NM(174), SITE(145893));
double x_98399 = Jmax(num(get(t_98398, NM(103), SITE(145894))), num(S03_98333));
for (Walk t233927(({ const Value t233929 = ({ Arr* t233928 = array(1); spread(t233928, get(M7_98329, NM(102), SITE(145895))); Value{t233928}; }); ({ const Value t233930[] = {Value(function(w16495, "", 2, {}, 2))}; invoke(t233929, NM(78), SITE(145896), t233930, uint32_t(1)); }); })); t233927.next();) { Value h4_98402 = t233927.now();
{
double a2_98403 = Jmax(num(get(h4_98402, NM(60), SITE(145897))), num(S03_98333)); double b_98404 = Jmin(num(get(h4_98402, NM(129), SITE(145898))), num(S110_98334));
if (({ Value t233931 = get(h4_98402, NM(60), SITE(145899)); less(t233931, Value(x_98399), 1); })) {
(void)({ const Value t233932[] = {Value(x_98399), Value(Jmin(num(get(h4_98402, NM(60), SITE(145900))), num(S110_98334)))}; call(bore2_98343, undefined, t233932, uint32_t(2)); });
}
if ((b_98404 > a2_98403)) {
(void)({ const Value t233933 = self; ({ const Value t233934[] = {kit5_98344->v, t_98398, h4_98402, Value(a2_98403), Value(b_98404)}; invoke(t233933, NM(1709), SITE(145901), t233934, uint32_t(5)); }); });
}
(void)(x_98399 = ({ double t233935 = x_98399; Jmax(t233935, num(get(h4_98402, NM(129), SITE(145902)))); }));
}
}
if (({ double t233936 = x_98399; (t233936 < Jmin(num(get(t_98398, NM(101), SITE(145903))), num(S110_98334))); })) {
(void)({ const Value t233937[] = {Value(x_98399), Value(Jmin(num(get(t_98398, NM(101), SITE(145904))), num(S110_98334)))}; call(bore2_98343, undefined, t233937, uint32_t(2)); });
}
}
}
for (Walk t233938(get(M7_98329, NM(3332), SITE(145905))); t233938.next();) { Value q2_98405 = t233938.now();
if ((less(get(q2_98405, NM(129), SITE(145906)), S03_98333, 1) && less(get(q2_98405, NM(60), SITE(145907)), S110_98334, 0))) {
(void)({ const Value t233939 = self; ({ const Value t233940[] = {kit5_98344->v, q2_98405}; invoke(t233939, NM(1184), SITE(145908), t233940, uint32_t(2)); }); });
}
}
for (Walk t233941(get(M7_98329, NM(3423), SITE(145909))); t233941.next();) { Value d_98406 = t233941.now();
(void)({ const Value t233942 = self; ({ const Value t233943[] = {kit5_98344->v, d_98406}; invoke(t233942, NM(1060), SITE(145910), t233943, uint32_t(2)); }); });
}
Value add11_98345 = Value(function(w16496, "add11", 3, {sheets2_98337, S03_98333, S110_98334, out10_98328, self}, 2));
for (Walk t233944(get(M7_98329, NM(102), SITE(145911))); t233944.next();) { Value h4_98413 = t233944.now();
if ((less(get(h4_98413, NM(129), SITE(145912)), S03_98333, 1) && less(get(h4_98413, NM(60), SITE(145913)), S110_98334, 0))) {
(void)({ const Value t233945[] = {h4_98413, get(h4_98413, NM(60), SITE(145914)), get(h4_98413, NM(129), SITE(145915))}; call(add11_98345, undefined, t233945, uint32_t(3)); });
}
}
for (Walk t233946(get(M7_98329, NM(3423), SITE(145916))); t233946.next();) { Value d_98414 = t233946.now();
if ((less(({ Value t233947 = get(d_98414, NM(331), SITE(145917)); add(t233947, get(d_98414, NM(329), SITE(145918))); }), S03_98333, 1) && less(Value(({ Value t233948 = get(d_98414, NM(331), SITE(145919)); (num(t233948) - num(get(d_98414, NM(329), SITE(145920)))); })), S110_98334, 0))) {
(void)({ const Value t233949[] = {d_98414, Value(({ Value t233950 = get(d_98414, NM(331), SITE(145921)); (num(t233950) - num(get(d_98414, NM(329), SITE(145922)))); })), ({ Value t233951 = get(d_98414, NM(331), SITE(145923)); add(t233951, get(d_98414, NM(329), SITE(145924))); })}; call(add11_98345, undefined, t233949, uint32_t(3)); });
}
}
for (Walk t233952(get(M7_98329, NM(3332), SITE(145925))); t233952.next();) { Value q2_98415 = t233952.now();
if ((less(get(q2_98415, NM(129), SITE(145926)), S03_98333, 1) && less(get(q2_98415, NM(60), SITE(145927)), S110_98334, 0))) {
(void)({ const Value t233953[] = {q2_98415, get(q2_98415, NM(60), SITE(145928)), get(q2_98415, NM(129), SITE(145929))}; call(add11_98345, undefined, t233953, uint32_t(3)); });
}
}
(void)({ const Value t233955 = ({ Arr* t233954 = array(1); spread(t233954, sheets2_98337); Value{t233954}; }); set(out10_98328, NM(2796), t233955, SITE(145930)); t233955; });
if (truthy(lengthOf(get(self, NM(211), SITE(145931)), SITE(145932)))) {
(void)({ const Value t233956 = get(out10_98328, NM(663), SITE(145933)); ({ const Value t233957[] = {made(SHAPE(2282), {TX(13883), Value(true), Value(true), add(S03_98333, Value((num(len3_98330) / 2.0))), ({ const Value t233958 = get(self, NM(522), SITE(145934)); ({ const Value t233959[] = {TX(2575), ({ const Value t233960[] = {get(self, NM(211), SITE(145935))}; construct(global(NM(205), SITE(145936)), t233960, uint32_t(1)); })}; invoke(t233958, NM(1889), SITE(145937), t233959, uint32_t(2)); }); })})}; invoke(t233956, NM(2), SITE(145938), t233957, uint32_t(1)); }); });
}
(void)({ const Value t233961 = null; set(self, NM(211), t233961, SITE(145939)); t233961; });
return undefined;
}
// function 136093
Value w16512(const Call& c) { (void)c;     Value f3_98484 = c[0]; 
return Value(((-num(get(f3_98484, NM(1784), SITE(146040)))) - 0.5));
}
// ease7 138513
Value w16807(const Call& c) { Globals& G = *now_; (void)c;     Value x_99819 = c[0]; 
(void)(x_99819 = ({ const Value t236075[] = {x_99819}; call(G.clamp12_4540, undefined, t236075, uint32_t(1)); }));
return Value(({ double t236077 = ({ Value t236076 = x_99819; (num(t236076) * num(x_99819)); }); (t236077 * (3.0 - (2.0 * num(x_99819)))); }));
}
// function 140865
Value w16902(const Call& c) { (void)c;     Value q2_100160 = c[0]; 
return q2_100160;
}
// leafy 141455
Value w16977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100662 = c[0]; Value z_100663 = c[1]; Value side8_100664 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(148777)), NM(104), SITE(148778)), NM(80), SITE(148779)), TX(560)) || equal(get(get(get(self, NM(4), SITE(148780)), NM(104), SITE(148781)), NM(80), SITE(148782)), TX(56))) && less(({ const Value t237953 = get(self, NM(4), SITE(148783)); ({ const Value t237954[] = {X_100662, Value(function(w16978, "", 1, {}, 2))}; invoke(t237953, NM(267), SITE(148784), t237954, uint32_t(2)); }); }), Value(0.05), 1))) {
return f4037(self, X_100662, z_100663, side8_100664);
}
const Value t237957 = listOf(({ const Value t237955 = get(self, NM(4), SITE(148785)); ({ const Value t237956[] = {X_100662}; invoke(t237955, NM(684), SITE(148786), t237956, uint32_t(1)); }); })); Value a2_100665 = element(t237957, 0.0); Value b_100666 = element(t237957, 1.0); Value t_100667 = element(t237957, 2.0); Value A3_100668 = get(element(get(get(self, NM(104), SITE(148787)), NM(646), SITE(148788)), a2_100665), NM(138), SITE(148789)); Value B14_100669 = get(element(get(get(self, NM(104), SITE(148790)), NM(646), SITE(148791)), b_100666), NM(138), SITE(148792)); Value F6_100670 = (less(t_100667, Value(0.5), 0) ? ({ const Value t237958 = A3_100668; truthy(t237958) ? t237958 : B14_100669; }) : ({ const Value t237959 = B14_100669; truthy(t237959) ? t237959 : A3_100668; }));
return (truthy(F6_100670) ? ({ const Value t237960 = self; ({ const Value t237961[] = {element(F6_100670, 2.0)}; invoke(t237960, NM(219), SITE(148793), t237961, uint32_t(1)); }); }) : (equal(get(get(get(self, NM(4), SITE(148794)), NM(104), SITE(148795)), NM(80), SITE(148796)), TX(48)) ? listed({Value(76.0), Value(92.0), Value(60.0)}) : listed({Value(62.0), Value(86.0), Value(54.0)})));
}
// function 141502
Value w16988(const Call& c) { (void)c;   const Value s2_100734 = c.fn->held_()[0];  Value i_100735 = c[0]; 
return Value((less(s2_100734, get(i_100735, NM(103), SITE(149243)), 1) && less(s2_100734, get(i_100735, NM(101), SITE(149244)), 0)));
}
// function 141614
Value w17006(const Call& c) { (void)c;   const Value X2_100824 = c.fn->held_()[0];  Value t_100827 = c[0]; 
return Value((less(X2_100824, add(get(t_100827, NM(103), SITE(149410)), Value(40.0)), 1) && less(X2_100824, Value((num(get(t_100827, NM(101), SITE(149411))) - 40.0)), 0)));
}
// function 141622
Value w17012(const Call& c) { (void)c;     Value q2_100839 = c[0]; 
return get(q2_100839, NM(140), SITE(149425));
}
// function 141803
Value w17049(const Call& c) { (void)c;   const Value X2_100974 = c.fn->held_()[0]; const Value r4_100975 = c.fn->held_()[1];  Value q2_100978 = c[0]; 
return Value((less(X2_100974, Value((num(get(q2_100978, NM(103), SITE(149495))) - num(r4_100975))), 1) && less(X2_100974, add(get(q2_100978, NM(101), SITE(149496)), r4_100975), 0)));
}
// function 142240
Value w17135(const Call& c) { (void)c;   const Value X_101408 = c.fn->held_()[0]; const Value z_101398 = c.fn->held_()[1];  Value q3_101433 = c[0]; 
return Value(((less(X_101408, Value((num(get(q3_101433, NM(103), SITE(150215))) - 6.0)), 1) && less(X_101408, add(get(q3_101433, NM(101), SITE(150216)), Value(6.0)), 0)) && less(z_101398, Value(300.0), 0)));
}
// herd 143383
Value w17263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102326 = c[0]; 
bool first4_102327 = !truthy(get(self, NM(3523), SITE(152383))); Value F6_102328 = ({ const Value t241491 = self; Value t241490 = get(t241491, NM(3523), SITE(152384)); if (!truthy(t241490)) { t241490 = construct(global(NM(679), SITE(152386)), nullptr, uint32_t(0)); set(t241491, NM(3523), t241490, SITE(152385)); } t241490; });
for (Walk t241492(({ const Value t241493 = F6_102328; invoke(t241493, NM(1411), SITE(152387), nullptr, uint32_t(0)); })); t241492.next();) { Value e_102330 = t241492.now();
(void)({ const double t241494 = 0.0; set(e_102330, NM(220), Value(t241494), SITE(152388)); t241494; });
}
(void)({ const Value t241495 = get(q2_102326, NM(1369), SITE(152389)); set(self, NM(1369), t241495, SITE(152390)); t241495; });
double S44_102329 = (truthy(get(q2_102326, NM(485), SITE(152392))) ? 1.0 : (truthy(get(self, NM(1292), SITE(152391))) ? 12.0 : 24.0));
(void)({ const Value t241496 = get(q2_102326, NM(3162), SITE(152393)); ({ const Value t241497[] = {Value(function(w17264, "", 2, {F6_102328, q2_102326, Value(first4_102327), Value(S44_102329), self}, 2))}; invoke(t241496, NM(21), SITE(152394), t241497, uint32_t(1)); }); });
for (Walk t241498(({ const Value t241499 = F6_102328; invoke(t241499, NM(1411), SITE(152395), nullptr, uint32_t(0)); })); t241498.next();) { Value e_102337 = t241498.now();
if (truthy(({ const bool t241501 = !truthy(get(e_102337, NM(220), SITE(152396))); !t241501 ? Value(t241501) : ({ const Value t241500[] = {e_102337}; call(G.great2_4728, undefined, t241500, uint32_t(1)); }); }))) {
(void)({ const double t241503 = Jmax(0.004, ({ Value t241502 = get(e_102337, NM(171), SITE(152397)); (num(t241502) / (truthy(get(q2_102326, NM(485), SITE(152398))) ? 1.0 : 25.0)); })); set(e_102337, NM(681), Value(t241503), SITE(152399)); t241503; });
}
}
(void)({ const Value t241504 = null; set(q2_102326, NM(3162), t241504, SITE(152400)); t241504; });
return undefined;
}
// function 145627
Value w17431(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102968 = restArgs(c, 0); 
return ({ const Value t242950 = get(self, NM(806), SITE(153655)); ({ const Value t242951[] = {q2_102968}; invoke(t242950, NM(2), SITE(153656), t242951, uint32_t(1)); }); });
}
// veils 146469
Value w17529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_103501 = c[0]; Value wide4_103502 = c[1]; Value O2_103503 = c[2]; 
Value gl_103504 = get(self, NM(522), SITE(154617)); Value g_103505 = get(gl_103504, NM(127), SITE(154618));
bool any2_103506 = false;
for (Walk t244143(listed({({ const Value t244145 = ({ Arr* t244144 = array(1); spread(t244144, wide4_103502); Value{t244144}; }); ({ const Value t244146[] = {Value(function(w17530, "", 2, {}, 2))}; invoke(t244145, NM(78), SITE(154619), t244146, uint32_t(1)); }); }), near15_103501})); t244143.next();) { Value l_103509 = t244143.now();
for (Walk t244147(l_103509); t244147.next();) { Value q2_103510 = t244147.now();
for (Walk t244148(get(q2_103510, NM(663), SITE(154620))); t244148.next();) { Value i_103511 = t244148.now();
if (truthy(({ const Value t244152 = ({ Value t244150; t244150 = ({ const Value t244151 = i_103511; if (t244151.none()) goto L244149; get(t244151, NM(302), SITE(154621)); }); L244149: t244150; }); !truthy(t244152) ? t244152 : Value(equal(get(get(i_103511, NM(302), SITE(154622)), NM(83), SITE(154623)), TX(2575))); }))) {
{
if (!any2_103506) {
{
(void)(any2_103506 = true);
(void)({ const Value t244153 = gl_103504; ({ const Value t244154[] = {TX(2575)}; invoke(t244153, NM(839), SITE(154624), t244154, uint32_t(1)); }); });
(void)({ const Value t244155 = g_103505; ({ const Value t244156[] = {Value(false)}; invoke(t244155, NM(1827), SITE(154625), t244156, uint32_t(1)); }); });
}
}
Value k_103512 = ({ const Value t244157 = get(q2_103510, NM(1945), SITE(154626)); !t244157.none() ? t244157 : Value(1.0); });
if ((!equal(l_103509, near15_103501) && less(k_103512, Value(0.0), 0))) {
continue;
}
(void)({ k_103512; undefined; });
(void)({ const Value t244158 = gl_103504; ({ const Value t244159[] = {TX(759), ({ const Value t244160[] = {q2_103510}; call(O2_103503, undefined, t244160, uint32_t(1)); })}; invoke(t244158, NM(76), SITE(154627), t244159, uint32_t(2)); }); });
(void)({ const Value t244161 = gl_103504; ({ const Value t244162[] = {get(i_103511, NM(302), SITE(154628))}; invoke(t244161, NM(451), SITE(154629), t244162, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(100), SITE(154630)), SITE(154631)))) {
{
Value n3_103513 = ({ const Value t244163 = self; invoke(t244163, NM(1711), SITE(154632), nullptr, uint32_t(0)); });
if (truthy(n3_103513)) {
{
if (!any2_103506) {
{
(void)(any2_103506 = true);
(void)({ const Value t244164 = gl_103504; ({ const Value t244165[] = {TX(2575)}; invoke(t244164, NM(839), SITE(154633), t244165, uint32_t(1)); }); });
(void)({ const Value t244166 = g_103505; ({ const Value t244167[] = {Value(false)}; invoke(t244166, NM(1827), SITE(154634), t244167, uint32_t(1)); }); });
}
}
(void)({ const Value t244168 = gl_103504; ({ const Value t244169[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244168, NM(76), SITE(154635), t244169, uint32_t(2)); }); });
(void)({ const Value t244170 = gl_103504; ({ const Value t244171[] = {TX(2575), get(self, NM(1190), SITE(154636)), n3_103513}; invoke(t244170, NM(1015), SITE(154637), t244171, uint32_t(3)); }); });
}
}
}
}
if (any2_103506) {
(void)({ const Value t244172 = g_103505; ({ const Value t244173[] = {Value(true)}; invoke(t244172, NM(1827), SITE(154638), t244173, uint32_t(1)); }); });
}
return undefined;
}
// all 147180
Value w17559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103761 = c[0]; Value s2_103762 = c[1]; Value box11_103763 = c[2]; Value from4_103764 = c[3]; Value to2_103765 = c[4]; Value wide4_103766 = c[5]; Value thin4_103767 = c[6]; 
const Value t244856 = self; needObject(t244856); Value gl_103768 = get(t244856, NM(522), SITE(155264)); Value S44_103769 = get(t244856, NM(846), SITE(155265)); Value sc_103770 = get(A3_103761, NM(173), SITE(155266)); Value e_103771 = get(A3_103761, NM(287), SITE(155267)); Value use_103773 = Value(function(w17561, "use", 2, {gl_103768, box11_103763, S44_103769, self}, 2)); Value near15_103774 = ({ const Value t244859 = ({ Arr* t244857 = array(1); spread(t244857, ({ const Value t244858 = get(sc_103770, NM(450), SITE(155268)); invoke(t244858, NM(1411), SITE(155269), nullptr, uint32_t(0)); })); Value{t244857}; }); ({ const Value t244860[] = {Value(function(w17562, "", 1, {from4_103764, to2_103765}, 2))}; invoke(t244859, NM(70), SITE(155270), t244860, uint32_t(1)); }); });
(void)({ const Value t244861[] = {TX(13972), made(SHAPE(513), {Value(0.0)})}; call(use_103773, undefined, t244861, uint32_t(2)); });
for (Walk t244862(near15_103774); t244862.next();) { Value q2_103781 = t244862.now();
{
(void)({ const Value t244863 = gl_103768; ({ const Value t244864[] = {TX(759), f17560(q2_103781, e_103771)}; invoke(t244863, NM(76), SITE(155271), t244864, uint32_t(2)); }); });
(void)({ const Value t244865 = gl_103768; ({ const Value t244866[] = {get(q2_103781, NM(104), SITE(155272)), ({ const Value t244867 = get(q2_103781, NM(424), SITE(155273)); truthy(t244867) ? t244867 : Value(0.0); })}; invoke(t244865, NM(451), SITE(155274), t244866, uint32_t(2)); }); });
for (Walk t244868(get(q2_103781, NM(663), SITE(155275))); t244868.next();) { Value i_103782 = t244868.now();
if (truthy(({ Value t244870; t244870 = ({ const Value t244871 = i_103782; if (t244871.none()) goto L244869; get(t244871, NM(568), SITE(155276)); }); L244869: t244870; }))) {
(void)({ const Value t244872 = gl_103768; ({ const Value t244873[] = {get(i_103782, NM(568), SITE(155277))}; invoke(t244872, NM(451), SITE(155278), t244873, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_103761, NM(3603), SITE(155279)), NM(287), SITE(155280)))) {
{
(void)({ const Value t244874 = gl_103768; ({ const Value t244875[] = {TX(759), ({ const Value t244876 = get(get(A3_103761, NM(3603), SITE(155281)), NM(287), SITE(155282)); ({ const Value t244877[] = {Value(function(w17563, "", 2, {e_103771}, 2))}; invoke(t244876, NM(16), SITE(155283), t244877, uint32_t(1)); }); })}; invoke(t244874, NM(76), SITE(155284), t244875, uint32_t(2)); }); });
(void)({ const Value t244878 = gl_103768; ({ const Value t244879[] = {TX(1968), get(get(get(A3_103761, NM(3603), SITE(155285)), NM(207), SITE(155286)), NM(116), SITE(155287)), Value((num(get(get(get(A3_103761, NM(3603), SITE(155288)), NM(207), SITE(155289)), NM(126), SITE(155290))) * 7.0))}; invoke(t244878, NM(1015), SITE(155291), t244879, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_103761, NM(4), SITE(155292)), NM(482), SITE(155293)))) {
(void)f4865(A3_103761);
}
(void)({ const Value t244880[] = {TX(13973), made(SHAPE(2398), {Value(0.0)})}; call(use_103773, undefined, t244880, uint32_t(2)); });
for (Walk t244881(near15_103774); t244881.next();) { Value q2_103785 = t244881.now();
{
(void)({ const Value t244882 = gl_103768; ({ const Value t244883[] = {TX(759), f17560(q2_103785, e_103771)}; invoke(t244882, NM(76), SITE(155294), t244883, uint32_t(2)); }); });
for (Walk t244884(get(q2_103785, NM(663), SITE(155295))); t244884.next();) { Value i_103786 = t244884.now();
if (truthy(({ Value t244886; t244886 = ({ const Value t244887 = i_103786; if (t244887.none()) goto L244885; get(t244887, NM(713), SITE(155296)); }); L244885: t244886; }))) {
(void)({ const Value t244888 = gl_103768; ({ const Value t244889[] = {get(i_103786, NM(713), SITE(155297))}; invoke(t244888, NM(451), SITE(155298), t244889, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t244890 = gl_103768; ({ const Value t244891[] = {TX(3062), Value(1.0)}; invoke(t244890, NM(76), SITE(155299), t244891, uint32_t(2)); }); });
for (Walk t244892(near15_103774); t244892.next();) { Value q2_103787 = t244892.now();
if (truthy(({ const Value t244901 = get(q2_103787, NM(695), SITE(155300)); !truthy(t244901) ? t244901 : ({ const Value t244894 = q2_103787; Value t244893 = get(t244894, NM(1244), SITE(155301)); if (t244893.none()) { t244893 = ({ const Value t244899 = ({ const Value t244895 = get(A3_103761, NM(4), SITE(155303)); ({ const Value t244896[] = {get(q2_103787, NM(103), SITE(155304)), ({ Value t244898 = get(q2_103787, NM(103), SITE(155305)); add(t244898, ({ const Value t244897 = get(q2_103787, NM(85), SITE(155306)); truthy(t244897) ? t244897 : Value(100.0); })); }), TX(495)}; invoke(t244895, NM(100), SITE(155307), t244896, uint32_t(3)); }); }); ({ const Value t244900[] = {Value(function(w17564, "", 1, {}, 2))}; invoke(t244899, NM(73), SITE(155308), t244900, uint32_t(1)); }); }); set(t244894, NM(1244), t244893, SITE(155302)); } t244893; }); }))) {
{
Value o2_103789 = f17560(q2_103787, e_103771);
(void)({ const Value t244902 = gl_103768; ({ const Value t244903[] = {TX(759), listed({element(o2_103789, 0.0), Value(({ Value t244904 = element(o2_103789, 1.0); (num(t244904) - (truthy(get(gl_103768, NM(295), SITE(155309))) ? 1.2 : 0.35)); })), element(o2_103789, 2.0)})}; invoke(t244902, NM(76), SITE(155310), t244903, uint32_t(2)); }); });
(void)({ const Value t244905 = gl_103768; ({ const Value t244906[] = {get(q2_103787, NM(695), SITE(155311))}; invoke(t244905, NM(451), SITE(155312), t244906, uint32_t(1)); }); });
}
}
}
(void)({ const Value t244907[] = {TX(13974)}; call(use_103773, undefined, t244907, uint32_t(1)); });
for (Walk t244908(near15_103774); t244908.next();) { Value q2_103790 = t244908.now();
{
bool on14_103791 = false;
for (Walk t244909(get(q2_103790, NM(663), SITE(155313))); t244909.next();) { Value i_103792 = t244909.now();
if (truthy(({ const Value t244913 = ({ Value t244911; t244911 = ({ const Value t244912 = i_103792; if (t244912.none()) goto L244910; get(t244912, NM(2778), SITE(155314)); }); L244910: t244911; }); !truthy(t244913) ? t244913 : get(i_103792, NM(174), SITE(155315)); }))) {
{
if (!on14_103791) {
{
(void)({ const Value t244914 = gl_103768; ({ const Value t244915[] = {TX(759), f17560(q2_103790, e_103771)}; invoke(t244914, NM(76), SITE(155316), t244915, uint32_t(2)); }); });
(void)(on14_103791 = true);
}
}
(void)({ const Value t244916 = gl_103768; ({ const Value t244917[] = {get(i_103792, NM(174), SITE(155317))}; invoke(t244916, NM(1128), SITE(155318), t244917, uint32_t(1)); }); });
(void)({ const Value t244918 = gl_103768; ({ const Value t244919[] = {get(i_103792, NM(2778), SITE(155319))}; invoke(t244918, NM(451), SITE(155320), t244919, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_103766)) {
{
for (Walk t244920(near15_103774); t244920.next();) { Value q2_103793 = t244920.now();
if (truthy(({ const Value t244923 = ({ const Value t244921 = get(q2_103793, NM(1049), SITE(155321)); !truthy(t244921) ? t244921 : get(q2_103793, NM(3567), SITE(155322)); }); !truthy(t244923) ? t244923 : Value(({ Value t244922 = get(q2_103793, NM(103), SITE(155323)); less(t244922, add(s2_103762, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t244924 = gl_103768; ({ const Value t244925[] = {get(q2_103793, NM(3567), SITE(155324))}; invoke(t244924, NM(1128), SITE(155325), t244925, uint32_t(1)); }); });
(void)({ const Value t244926 = gl_103768; ({ const Value t244927[] = {TX(759), f17560(q2_103793, e_103771)}; invoke(t244926, NM(76), SITE(155326), t244927, uint32_t(2)); }); });
(void)({ const Value t244928 = gl_103768; ({ const Value t244929[] = {get(q2_103793, NM(1049), SITE(155327))}; invoke(t244928, NM(451), SITE(155328), t244929, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t244930[] = {TX(13975), made(SHAPE(1773), {thin4_103767})}; call(use_103773, undefined, t244930, uint32_t(2)); });
for (Walk t244931(near15_103774); t244931.next();) { Value q2_103794 = t244931.now();
{
(void)({ const Value t244932 = gl_103768; ({ const Value t244933[] = {TX(759), f17560(q2_103794, e_103771)}; invoke(t244932, NM(76), SITE(155329), t244933, uint32_t(2)); }); });
if (truthy(get(q2_103794, NM(1813), SITE(155330)))) {
(void)({ const Value t244934 = gl_103768; ({ const Value t244935[] = {get(q2_103794, NM(1813), SITE(155331))}; invoke(t244934, NM(451), SITE(155332), t244935, uint32_t(1)); }); });
}
for (Walk t244936(get(q2_103794, NM(663), SITE(155333))); t244936.next();) { Value i_103795 = t244936.now();
if (truthy(({ Value t244938; t244938 = ({ const Value t244939 = i_103795; if (t244939.none()) goto L244937; get(t244939, NM(234), SITE(155334)); }); L244937: t244938; }))) {
{
if (truthy(get(i_103795, NM(174), SITE(155335)))) {
(void)({ const Value t244940 = gl_103768; ({ const Value t244941[] = {get(i_103795, NM(174), SITE(155336))}; invoke(t244940, NM(1128), SITE(155337), t244941, uint32_t(1)); }); });
}
(void)({ const Value t244942 = gl_103768; ({ const Value t244943[] = {get(i_103795, NM(234), SITE(155338))}; invoke(t244942, NM(451), SITE(155339), t244943, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_103770, NM(2852), SITE(155340)))) {
{
(void)({ const Value t244944 = gl_103768; ({ const Value t244945[] = {({ const Value t244946 = get(sc_103770, NM(1434), SITE(155341)); ({ const Value t244947[] = {get(sc_103770, NM(2852), SITE(155342))}; invoke(t244946, NM(75), SITE(155343), t244947, uint32_t(1)); }); })}; invoke(t244944, NM(1128), SITE(155344), t244945, uint32_t(1)); }); });
for (Walk t244948(({ const Value t244949 = get(sc_103770, NM(53), SITE(155345)); invoke(t244949, NM(1411), SITE(155346), nullptr, uint32_t(0)); })); t244948.next();) { Value q2_103796 = t244948.now();
if (truthy(({ const Value t244951 = ({ const Value t244950 = get(q2_103796, NM(1813), SITE(155347)); !truthy(t244950) ? t244950 : Value(less(add(get(q2_103796, NM(103), SITE(155348)), Value(200.0)), from4_103764, 1)); }); !truthy(t244951) ? t244951 : Value(less(get(q2_103796, NM(103), SITE(155349)), to2_103765, 0)); }))) {
{
(void)({ const Value t244952 = gl_103768; ({ const Value t244953[] = {TX(759), f17560(q2_103796, e_103771)}; invoke(t244952, NM(76), SITE(155350), t244953, uint32_t(2)); }); });
(void)({ const Value t244954 = gl_103768; ({ const Value t244955[] = {get(q2_103796, NM(1813), SITE(155351))}; invoke(t244954, NM(451), SITE(155352), t244955, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t244956 = get(A3_103761, NM(1570), SITE(155353)); ({ const Value t244957[] = {e_103771, Value((truthy(wide4_103766) ? 200.0 : 70.0))}; invoke(t244956, NM(3513), SITE(155354), t244957, uint32_t(2)); }); });
(void)({ const Value t244958 = get(A3_103761, NM(505), SITE(155355)); ({ const Value t244959[] = {e_103771}; invoke(t244958, NM(3513), SITE(155356), t244959, uint32_t(1)); }); });
Value o_103775 = get(A3_103761, NM(1186), SITE(155357)); Value l_103776 = (truthy(get(o_103775, NM(1062), SITE(155361))) ? ({ Arr* t244960 = array(2); spread(t244960, get(o_103775, NM(117), SITE(155358))); t244960->push(get(o_103775, NM(1062), SITE(155359))); Value{t244960}; }) : get(o_103775, NM(117), SITE(155360)));
if (truthy(lengthOf(l_103776, SITE(155362)))) {
{
(void)({ const Value t244961[] = {TX(13976)}; call(use_103773, undefined, t244961, uint32_t(1)); });
for (Walk t244962(l_103776); t244962.next();) { Value q2_103797 = t244962.now();
{
if ((({ Value t244963 = get(q2_103797, NM(550), SITE(155363)); less(t244963, Value((num(from4_103764) - num(s2_103762))), 0); }) || ({ Value t244964 = get(q2_103797, NM(550), SITE(155364)); less(t244964, Value((num(to2_103765) - num(s2_103762))), 1); }))) {
continue;
}
Value turn8_103798 = ({ const Value t244965[] = {get(q2_103797, NM(60), SITE(155365)), get(q2_103797, NM(380), SITE(155366)), get(q2_103797, NM(374), SITE(155367))}; call(G.turnOf3_4755, undefined, t244965, uint32_t(3)); });
if (truthy(get(A3_103761, NM(12), SITE(155368)))) {
{ double i_103799 = 0.0;
for (; (i_103799 < 3.0); (i_103799 = (i_103799 + 1.0))) {
(void)({ const Value t244967 = turn8_103798; const Value t244968 = Value(i_103799); const Value t244969 = element(t244967, t244968); const double t244970 = (num(t244969) * (-1.0)); put(t244967, t244968, Value(t244970)); t244970; });
} }
}
(void)({ const Value t244971 = gl_103768; ({ const Value t244972[] = {get(get(q2_103797, NM(124), SITE(155369)), NM(1434), SITE(155370))}; invoke(t244971, NM(1128), SITE(155371), t244972, uint32_t(1)); }); });
(void)({ const Value t244973 = gl_103768; ({ const Value t244974[] = {TX(143), turn8_103798}; invoke(t244973, NM(76), SITE(155372), t244974, uint32_t(2)); }); });
(void)({ const Value t244975 = gl_103768; ({ const Value t244976[] = {TX(13977), ({ const Value t244980 = ({ Value t244978; t244978 = ({ const Value t244979 = get(q2_103797, NM(3382), SITE(155373)); if (t244979.none()) goto L244977; get(t244979, NM(60), SITE(155374)); }); L244977: t244978; }); truthy(t244980) ? t244980 : G.NONE7_4846; })}; invoke(t244975, NM(76), SITE(155375), t244976, uint32_t(2)); }); });
(void)({ const Value t244981 = gl_103768; ({ const Value t244982[] = {TX(13978), ({ const Value t244986 = ({ Value t244984; t244984 = ({ const Value t244985 = get(q2_103797, NM(3382), SITE(155376)); if (t244985.none()) goto L244983; get(t244985, NM(129), SITE(155377)); }); L244983: t244984; }); truthy(t244986) ? t244986 : G.NONE7_4846; })}; invoke(t244981, NM(76), SITE(155378), t244982, uint32_t(2)); }); });
(void)({ const Value t244987 = gl_103768; ({ const Value t244988[] = {TX(759), f17560(q2_103797, e_103771)}; invoke(t244987, NM(76), SITE(155379), t244988, uint32_t(2)); }); });
(void)({ const Value t244989 = gl_103768; ({ const Value t244990[] = {get(get(q2_103797, NM(124), SITE(155380)), NM(1889), SITE(155381))}; invoke(t244989, NM(451), SITE(155382), t244990, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// settle 148742
Value w17679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246578 = c[0]; if (t246578.undef()) t246578 = Value(9000.0); Value ms_104423 = t246578; 
Value t_104424 = ({ const Value t246579 = global(NM(218), SITE(156705)); invoke(t246579, NM(219), SITE(156706), nullptr, uint32_t(0)); }); Value M7_104425 = get(self, NM(173), SITE(156707));
do {
{
(void)({ const Value t246580 = M7_104425; ({ const Value t246581[] = {Value(1000000000.0), Value(200.0)}; invoke(t246580, NM(681), SITE(156708), t246581, uint32_t(2)); }); });
}
} while (truthy(({ const Value t246584 = ({ const Value t246582 = get(M7_104425, NM(147), SITE(156709)); truthy(t246582) ? t246582 : lengthOf(get(M7_104425, NM(806), SITE(156710)), SITE(156711)); }); !truthy(t246584) ? t246584 : Value(less(Value((num(({ const Value t246583 = global(NM(218), SITE(156712)); invoke(t246583, NM(219), SITE(156713), nullptr, uint32_t(0)); })) - num(t_104424))), ms_104423, 0)); })));
return undefined;
}
// function 149280
Value w17733(const Call& c) { (void)c;     Value v_104693 = c[0]; 
return Value((num(v_104693) * 0.9));
}
// farSpot 149656
Value w17768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105037 = c[0]; Value e_105038 = c[1]; 
Value T6_105039 = get(self, NM(1556), SITE(158408));
if ((!equal(get(q2_105037, NM(220), SITE(158409)), T6_105039) || ({ Value t248456 = get(q2_105037, NM(486), SITE(158410)); !equal(t248456, get(T6_105039, NM(486), SITE(158411))); }))) {
{
Value p_105040 = ({ const Value t248457 = T6_105039; ({ const Value t248458[] = {get(q2_105037, NM(477), SITE(158412)), Value(object())}; invoke(t248457, NM(81), SITE(158413), t248458, uint32_t(2)); }); }); Value l_105041 = ({ const Value t248459 = T6_105039; ({ const Value t248460[] = {p_105040, get(q2_105037, NM(477), SITE(158414)), Value((30.0 - num(get(q2_105037, NM(493), SITE(158415)))))}; invoke(t248459, NM(2454), SITE(158416), t248460, uint32_t(3)); }); });
(void)({ const Value t248461 = T6_105039; set(q2_105037, NM(220), t248461, SITE(158417)); t248461; });
(void)({ const Value t248462 = get(T6_105039, NM(486), SITE(158418)); set(q2_105037, NM(486), t248462, SITE(158419)); t248462; });
(void)({ const Value t248463 = get(p_105040, NM(60), SITE(158420)); set(q2_105037, NM(60), t248463, SITE(158421)); t248463; });
(void)({ const Value t248465 = ({ Value t248464 = get(p_105040, NM(7), SITE(158422)); add(t248464, element(l_105041, 0.0)); }); set(q2_105037, NM(7), t248465, SITE(158423)); t248465; });
(void)({ const Value t248467 = ({ Value t248466 = get(p_105040, NM(493), SITE(158424)); add(t248466, element(l_105041, 1.0)); }); set(q2_105037, NM(1404), t248467, SITE(158425)); t248467; });
if (truthy(get(q2_105037, NM(212), SITE(158426)))) {
{
double R6_105042 = Jmax(400.0, (({ Value t248468 = get(q2_105037, NM(322), SITE(158427)); (num(t248468) - num(get(q2_105037, NM(321), SITE(158428)))); }) * 0.4)); Value A3_105043 = ({ const Value t248469 = T6_105039; ({ const Value t248470[] = {Value((num(get(q2_105037, NM(477), SITE(158429))) - R6_105042)), Value(object())}; invoke(t248469, NM(81), SITE(158430), t248470, uint32_t(2)); }); }); Value B14_105044 = ({ const Value t248471 = T6_105039; ({ const Value t248472[] = {add(get(q2_105037, NM(477), SITE(158431)), Value(R6_105042)), Value(object())}; invoke(t248471, NM(81), SITE(158432), t248472, uint32_t(2)); }); }); double a2_105045 = ({ const double t248476 = ({ double t248475 = ({ Value t248473 = get(B14_105044, NM(7), SITE(158433)); (num(t248473) - num(get(A3_105043, NM(7), SITE(158434)))); }); std::atan2(t248475, ({ Value t248474 = get(A3_105043, NM(493), SITE(158435)); (num(t248474) - num(get(B14_105044, NM(493), SITE(158436)))); })); }); set(q2_105037, NM(60), Value(t248476), SITE(158437)); t248476; });
double far8_105046 = 0.0;
{ double e2_105048 = (-1.0);
for (; (e2_105048 <= 1.0); (void)(e2_105048 = (e2_105048 + 0.1))) {
{
Value w_105049 = ({ const Value t248478 = T6_105039; ({ const Value t248479[] = {({ Value t248480 = get(q2_105037, NM(477), SITE(158438)); add(t248480, Value((e2_105048 * R6_105042))); }), Value(object())}; invoke(t248478, NM(81), SITE(158439), t248479, uint32_t(2)); }); });
(void)(far8_105046 = ({ double t248484 = far8_105046; Jmin(t248484, ({ double t248483 = (({ Value t248481 = get(w_105049, NM(7), SITE(158440)); (num(t248481) - num(get(p_105040, NM(7), SITE(158441)))); }) * std::cos(a2_105045)); (t248483 + (({ Value t248482 = get(w_105049, NM(493), SITE(158442)); (num(t248482) - num(get(p_105040, NM(493), SITE(158443)))); }) * std::sin(a2_105045))); })); }));
}
} }
double o_105047 = ({ double t248485 = (30.0 - num(get(q2_105037, NM(493), SITE(158444)))); Jmin(t248485, (far8_105046 - 300.0)); });
(void)({ const Value t248486 = add(get(p_105040, NM(7), SITE(158445)), Value((std::cos(a2_105045) * o_105047))); set(q2_105037, NM(7), t248486, SITE(158446)); t248486; });
(void)({ const Value t248487 = add(get(p_105040, NM(493), SITE(158447)), Value((std::sin(a2_105045) * o_105047))); set(q2_105037, NM(1404), t248487, SITE(158448)); t248487; });
}
}
}
}
return listed({Value(({ Value t248488 = get(q2_105037, NM(7), SITE(158449)); (num(t248488) - num(element(e_105038, 0.0))); })), Value(({ Value t248489 = get(q2_105037, NM(542), SITE(158450)); (num(t248489) - num(element(e_105038, 1.0))); })), Value(({ Value t248490 = get(q2_105037, NM(1404), SITE(158451)); (num(t248490) - num(element(e_105038, 2.0))); }))});
}
// css 149782
Value w17792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105109 = c[0]; Value t248571 = c[1]; if (t248571.undef()) t248571 = Value(1.0); Value a2_105110 = t248571; 
Value v_105111 = (equal(Value(kindOf(q2_105109)), TX(523)) ? element(get(self, NM(152), SITE(158509)), q2_105109) : q2_105109);
if (!truthy(v_105111)) {
throw Thrown{({ const Value t248572[] = {add(TX(13926), q2_105109)}; call(global(NM(1611), SITE(158510)), undefined, t248572, uint32_t(1)); })};
}
return glue({TX(218), ({ const Value t248575 = ({ const Value t248573 = self; ({ const Value t248574[] = {v_105111}; invoke(t248573, NM(372), SITE(158511), t248574, uint32_t(1)); }); }); ({ const Value t248576[] = {Value(function(w17793, "", 1, {}, 2))}; invoke(t248575, NM(16), SITE(158512), t248576, uint32_t(1)); }); }), TX(1), a2_105110, TX(22)});
}
// lay5 150027
Value f17812(Value a2_105254, Value b_105255, Value o_105256, Value X_105257, double Y_105258, Value w2_105259, Value h4_105260, Value f__105238, Value x_105207, Value all6_105239, bool two11_105236, Value under__105235) { 
if (less(f__105238, Value(1.0), 0)) {
{
(void)({ const Value t249139 = x_105207; ({ const Value t249140[] = {o_105256, X_105257, Value(Y_105258), w2_105259, h4_105260}; invoke(t249139, NM(47), SITE(159146), t249140, uint32_t(5)); }); });
(void)({ const double t249141 = (num(all6_105239) * num(f__105238)); set(x_105207, NM(30), Value(t249141), SITE(159147)); t249141; });
}
}
if (less(f__105238, Value(0.0), 1)) {
(void)({ const Value t249142 = x_105207; ({ const Value t249143[] = {a2_105254, X_105257, Value(Y_105258), w2_105259, h4_105260}; invoke(t249142, NM(47), SITE(159148), t249143, uint32_t(5)); }); });
}
if ((two11_105236 && less(f__105238, Value(0.0), 1))) {
{
(void)({ const double t249144 = ((num(all6_105239) * num(under__105235)) * num(f__105238)); set(x_105207, NM(30), Value(t249144), SITE(159149)); t249144; });
(void)({ const Value t249145 = x_105207; ({ const Value t249146[] = {b_105255, X_105257, Value(Y_105258), w2_105259, h4_105260}; invoke(t249145, NM(47), SITE(159150), t249146, uint32_t(5)); }); });
}
}
(void)({ const Value t249147 = all6_105239; set(x_105207, NM(30), t249147, SITE(159151)); t249147; });
return undefined;
}
// lensOf 150728
Value w17863(const Call& c) { Globals& G = *now_; (void)c;     Value i_105683 = c[0]; 
return ({ Value t249965; t249965 = ({ const Value t249966 = element(G.BIKES3_4994, i_105683); if (t249966.none()) goto L249964; get(t249966, NM(145), SITE(159790)); }); L249964: t249965; });
}
// function 152396
Value w17990(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106238 = c.fn->held_()[0];  Value q2_106241 = c[0]; 
(void)({ Value t251535 = get(self, NM(365), SITE(160868)); ({ const double t251534 = 0.0; put(t251535, add(i_106238, Value(9.0)), Value(t251534)); t251534; }); });
(void)({ const Value t251536 = TX(267); set(q2_106241, NM(84), t251536, SITE(160869)); t251536; });
return undefined;
}
// extras 153160
Value w18021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106615 = c[0]; Value v_106616 = c[1]; Value ox_106617 = c[2]; Value y_106618 = c[3]; Value k_106619 = c[4]; 
Value g_106620 = get(self, NM(3448), SITE(162044)); Value p_106621 = get(self, NM(2039), SITE(162045)); Value c2_106622 = get(self, NM(2195), SITE(162046)); Value d_106623 = get(self, NM(1073), SITE(162047)); Value t_106624 = get(self, NM(219), SITE(162048)); Value kind3_106625 = get(self, NM(83), SITE(162049));
(void)({ const Value t252775 = ({ const Value t252774 = TX(225); set(x_106615, NM(325), t252774, SITE(162050)); t252774; }); set(x_106615, NM(303), t252775, SITE(162051)); t252775; });
if (truthy(({ const bool t252776 = less(get(self, NM(3746), SITE(162052)), Value(0.02), 1); !t252776 ? Value(t252776) : get(self, NM(1067), SITE(162053)); }))) {
(void)({ const Value t252777 = self; ({ const Value t252778[] = {x_106615, ox_106617, y_106618, k_106619}; invoke(t252777, NM(3807), SITE(162054), t252778, uint32_t(4)); }); });
}
if (truthy(({ const bool t252779 = less(get(self, NM(164), SITE(162055)), Value(0.02), 1); !t252779 ? Value(t252779) : get(self, NM(1067), SITE(162056)); }))) {
(void)({ const Value t252780 = self; ({ const Value t252781[] = {x_106615, ox_106617, y_106618, k_106619}; invoke(t252780, NM(160), SITE(162057), t252781, uint32_t(4)); }); });
}
if (truthy(({ const Value t252785 = ({ const Value t252784 = ({ const Value t252783 = ({ const Value t252782 = c2_106622; !truthy(t252782) ? t252782 : Value(less(get(c2_106622, NM(1991), SITE(162058)), Value(45.0), 1)); }); !truthy(t252783) ? t252783 : get(c2_106622, NM(3241), SITE(162059)); }); !truthy(t252784) ? t252784 : d_106623; }); !truthy(t252785) ? t252785 : Value(!equal(kind3_106625, TX(558))); }))) {
{
Value s2_106628 = get(c2_106622, NM(492), SITE(162060)); Value X_106629 = add(ox_106617, Value(((num(element(d_106623, 1.0)) - 0.02) * num(k_106619)))); double Y_106630 = (num(y_106618) - ((num(get(g_106620, NM(227), SITE(162061))) * 0.8) * num(k_106619))); double r4_106631 = (0.3 * num(k_106619));
(void)({ const Value t252786 = get(G.C_30, NM(211), SITE(162062)); set(x_106615, NM(289), t252786, SITE(162063)); t252786; });
(void)({ const double t252787 = 0.7; set(x_106615, NM(30), Value(t252787), SITE(162064)); t252787; });
(void)({ const double t252788 = 0.7; set(x_106615, NM(290), Value(t252788), SITE(162065)); t252788; });
(void)({ const Value t252789 = x_106615; invoke(t252789, NM(119), SITE(162066), nullptr, uint32_t(0)); });
{ double i_106632 = 0.0;
for (; (i_106632 < 6.0); (i_106632 = (i_106632 + 1.0))) {
{
double a2_106633 = ({ double t252791 = (i_106632 * 1.05); (t252791 + (num(element(s2_106628, i_106632)) * 0.4)); }); double q2_106634 = (r4_106631 * (0.55 + (0.45 * std::fabs(num(element(s2_106628, Jmod((i_106632 + 2.0), 6.0)))))));
(void)({ const Value t252792 = x_106615; ({ const Value t252793[] = {X_106629, Value(Y_106630)}; invoke(t252792, NM(326), SITE(162067), t252793, uint32_t(2)); }); });
(void)({ const Value t252794 = x_106615; ({ const Value t252795[] = {add(X_106629, Value(((std::cos(a2_106633) * q2_106634) * 0.5))), Value((Y_106630 + ((std::sin(a2_106633) * q2_106634) * 0.32)))}; invoke(t252794, NM(276), SITE(162068), t252795, uint32_t(2)); }); });
(void)({ const Value t252796 = x_106615; ({ const Value t252797[] = {add(X_106629, Value((std::cos((a2_106633 + 0.25)) * q2_106634))), Value((Y_106630 + ((std::sin((a2_106633 + 0.25)) * q2_106634) * 0.55)))}; invoke(t252796, NM(276), SITE(162069), t252797, uint32_t(2)); }); });
}
} }
(void)({ const Value t252798 = x_106615; invoke(t252798, NM(291), SITE(162070), nullptr, uint32_t(0)); });
(void)({ const double t252799 = 1.0; set(x_106615, NM(30), Value(t252799), SITE(162071)); t252799; });
}
}
if (truthy(({ const Value t252801 = ({ const Value t252800 = get(self, NM(476), SITE(162072)); !truthy(t252800) ? t252800 : Value(equal(get(get(self, NM(476), SITE(162073)), NM(1221), SITE(162074)), Value(2.0))); }); !truthy(t252801) ? t252801 : Value(!truthy(get(get(self, NM(476), SITE(162075)), NM(3767), SITE(162076)))); }))) {
{
Value b_106635 = get(self, NM(476), SITE(162077)); Value drop4_106636 = ({ const Value t252802[] = {Value((num(get(b_106635, NM(174), SITE(162078))) / 0.15))}; call(G.clamp19_5013, undefined, t252802, uint32_t(1)); }); double a0_106637 = ({ Value t252803 = get(self, NM(435), SITE(162079)); (num(t252803) * (equal(get(self, NM(2008), SITE(162080)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_106638 = add(ox_106617, Value(((num(get(self, NM(435), SITE(162081))) * 0.12) * num(k_106619)))); double y12_106639 = (num(y_106618) - (0.28 * num(k_106619))); Value x2_106640 = add(ox_106617, Value(((a0_106637 - 0.15) * num(k_106619)))); double y2_106641 = (num(y_106618) - (num(({ const Value t252804[] = {Value(0.3), get(b_106635, NM(8), SITE(162082)), drop4_106636}; call(G.mix12_5014, undefined, t252804, uint32_t(3)); })) * num(k_106619)));
(void)({ const Value t252805 = TX(241); set(x_106615, NM(325), t252805, SITE(162083)); t252805; });
for (Walk t252806(listed({listed({TX(14052), Value(0.1)}), listed({TX(14053), Value(0.07)})})); t252806.next();) { const Value t252807 = listOf(t252806.now()); Value col_106642 = element(t252807, 0.0); Value w_106643 = element(t252807, 1.0);
{
(void)({ const Value t252808 = col_106642; set(x_106615, NM(289), t252808, SITE(162084)); t252808; });
(void)({ const double t252810 = ({ double t252809 = (less(w_106643, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t252809, (num(w_106643) * num(k_106619))); }); set(x_106615, NM(290), Value(t252810), SITE(162085)); t252810; });
(void)({ const Value t252811 = x_106615; invoke(t252811, NM(119), SITE(162086), nullptr, uint32_t(0)); });
(void)({ const Value t252812 = x_106615; ({ const Value t252813[] = {x12_106638, Value(y12_106639)}; invoke(t252812, NM(326), SITE(162087), t252813, uint32_t(2)); }); });
(void)({ const Value t252814 = x_106615; ({ const Value t252815[] = {x2_106640, Value(y2_106641)}; invoke(t252814, NM(276), SITE(162088), t252815, uint32_t(2)); }); });
(void)({ const Value t252816 = x_106615; invoke(t252816, NM(291), SITE(162089), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252817 = TX(14054); set(x_106615, NM(289), t252817, SITE(162090)); t252817; });
(void)({ const double t252818 = Jmax(1.0, (0.02 * num(k_106619))); set(x_106615, NM(290), Value(t252818), SITE(162091)); t252818; });
(void)({ const Value t252819 = x_106615; invoke(t252819, NM(119), SITE(162092), nullptr, uint32_t(0)); });
(void)({ const Value t252820 = x_106615; ({ const Value t252821[] = {x12_106638, Value((y12_106639 - (0.015 * num(k_106619))))}; invoke(t252820, NM(326), SITE(162093), t252821, uint32_t(2)); }); });
(void)({ const Value t252822 = x_106615; ({ const Value t252823[] = {x2_106640, Value((y2_106641 - (0.015 * num(k_106619))))}; invoke(t252822, NM(276), SITE(162094), t252823, uint32_t(2)); }); });
(void)({ const Value t252824 = x_106615; invoke(t252824, NM(291), SITE(162095), nullptr, uint32_t(0)); });
(void)({ const Value t252825 = TX(11933); set(x_106615, NM(27), t252825, SITE(162096)); t252825; });
(void)({ const Value t252826 = x_106615; invoke(t252826, NM(119), SITE(162097), nullptr, uint32_t(0)); });
(void)({ const Value t252827 = x_106615; ({ const Value t252828[] = {x2_106640, Value(y2_106641), Value(Jmax(1.6, (0.06 * num(k_106619)))), Value(0.0), Value(G.TAU63_5008)}; invoke(t252827, NM(275), SITE(162098), t252828, uint32_t(5)); }); });
(void)({ const Value t252829 = x_106615; invoke(t252829, NM(204), SITE(162099), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t252835 = ({ const Value t252832 = ({ const bool t252830 = ((less(get(self, NM(702), SITE(162100)), Value(1.0), 1) && !truthy(c2_106622)) && !equal(kind3_106625, TX(558))); !t252830 ? Value(t252830) : get(self, NM(101), SITE(162101)); }); !truthy(t252832) ? t252832 : Value(less(({ const Value t252831 = get(t_106624, NM(1912), SITE(162102)); truthy(t252831) ? t252831 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t252835) ? t252835 : Value(less(({ Value t252834 = get(self, NM(296), SITE(162103)); add(t252834, Value(std::fabs(num(({ const Value t252833 = get(t_106624, NM(127), SITE(162104)); truthy(t252833) ? t252833 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_106644 = ({ const Value t252836[] = {Value(({ double t252841 = ({ Value t252840 = ({ const Value t252837 = get(t_106624, NM(127), SITE(162105)); truthy(t252837) ? t252837 : Value(0.0); }); (num(t252840) * num(({ const Value t252839 = ({ const Value t252838 = get(get(self, NM(186), SITE(162106)), NM(3792), SITE(162107)); truthy(t252838) ? t252838 : element(G.CG_5082, kind3_106625); }); truthy(t252839) ? t252839 : Value(0.52); }))); }); (t252841 / num(get(self, NM(435), SITE(162108)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_5013, undefined, t252836, uint32_t(3)); }); double st6_106645 = (truthy(get(get(self, NM(186), SITE(162115)), NM(129), SITE(162116))) ? (1.0 - ({ Value t252842 = get(get(self, NM(186), SITE(162109)), NM(129), SITE(162110)); (num(t252842) / num(get(self, NM(435), SITE(162111)))); })) : (equal(kind3_106625, TX(13906)) ? 0.64 : (equal(get(self, NM(2008), SITE(162114)), Value(1.0)) ? 0.39 : (truthy(({ const Value t252843 = G.REAR_5023; ({ const Value t252844[] = {get(self, NM(495), SITE(162112))}; invoke(t252843, NM(84), SITE(162113), t252844, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R6_106646 = ({ const Value t252845[] = {add(Value(st6_106645), move3_106644)}; call(G.clamp19_5013, undefined, t252845, uint32_t(1)); });
(void)({ const double t252846 = 2.0; set(x_106615, NM(290), Value(t252846), SITE(162117)); t252846; });
(void)({ const Value t252847 = TX(241); set(x_106615, NM(325), t252847, SITE(162118)); t252847; });
{ double i_106647 = 0.0;
for (; (i_106647 < 2.0); (i_106647 = (i_106647 + 1.0))) {
{
Value q2_106648 = (truthy(i_106647) ? Value((1.0 - num(R6_106646))) : R6_106646); Value s2_106649 = ({ Value t252849 = get(self, NM(839), SITE(162119)); element(t252849, i_106647); }); Value m3_106650 = add(ox_106617, Value((num((truthy(i_106647) ? get(g_106620, NM(149), SITE(162120)) : get(g_106620, NM(148), SITE(162121)))) * num(k_106619)))); double L5_106651 = ((num(q2_106648) * 0.8) * Jmax(num(k_106619), 11.0));
if (less(q2_106648, Value(0.02), 0)) {
continue;
}
(void)({ const Value t252850 = (equal(s2_106649, Value(2.0)) ? get(G.C_30, NM(24), SITE(162122)) : (equal(s2_106649, Value(1.0)) ? get(G.C_30, NM(32), SITE(162123)) : TX(14055))); set(x_106615, NM(289), t252850, SITE(162124)); t252850; });
(void)({ const Value t252851 = x_106615; invoke(t252851, NM(119), SITE(162125), nullptr, uint32_t(0)); });
(void)({ const Value t252852 = x_106615; ({ const Value t252853[] = {Value((num(m3_106650) - (L5_106651 * 0.5))), add(y_106618, Value(1.0))}; invoke(t252852, NM(326), SITE(162126), t252853, uint32_t(2)); }); });
(void)({ const Value t252854 = x_106615; ({ const Value t252855[] = {add(m3_106650, Value((L5_106651 * 0.5))), add(y_106618, Value(1.0))}; invoke(t252854, NM(276), SITE(162127), t252855, uint32_t(2)); }); });
(void)({ const Value t252856 = x_106615; invoke(t252856, NM(291), SITE(162128), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252857 = TX(225); set(x_106615, NM(325), t252857, SITE(162129)); t252857; });
}
}
double f3_106626 = ({ Value t252858 = get(self, NM(79), SITE(162130)); Jmax(num(t252858), num(get(self, NM(3749), SITE(162131)))); }); Value n3_106627 = (less(get(t_106624, NM(2289), SITE(162133)), Value(0.05), 1) ? get(t_106624, NM(2289), SITE(162132)) : Value(0.0));
if (truthy(({ const bool t252859 = (f3_106626 > 0.05); t252859 ? Value(t252859) : n3_106627; }))) {
{ double j_106652 = 0.0;
for (; ({ double t252861 = j_106652; less(Value(t252861), lengthOf(get(g_106620, NM(1879), SITE(162134)), SITE(162135)), 0); }); (j_106652 = (j_106652 + 1.0))) {
{
if ((less(lengthOf(get(g_106620, NM(1879), SITE(162136)), SITE(162137)), Value(4.0), 1) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_106653 = ({ Value t252862 = get(g_106620, NM(1879), SITE(162138)); element(t252862, j_106652); }); double L5_106654 = ({ double t252864 = (({ double t252863 = ((f3_106626 * 0.55) + (num(n3_106627) * 0.7)); (t252863 * (0.7 + (0.5 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_106619), 12.0)); (t252864 * (less(lengthOf(get(g_106620, NM(1879), SITE(162139)), SITE(162140)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_106655 = Jmax(1.2, (0.05 * num(k_106619)));
(void)({ const Value t252865 = x_106615; invoke(t252865, NM(35), SITE(162141), nullptr, uint32_t(0)); });
(void)({ const Value t252866 = self; ({ const Value t252867[] = {get(q2_106653, NM(7), SITE(162142)), get(q2_106653, NM(8), SITE(162143))}; invoke(t252866, NM(1136), SITE(162144), t252867, uint32_t(2)); }); });
(void)({ const Value t252868 = x_106615; ({ const Value t252869[] = {add(ox_106617, Value((num(get(self, NM(185), SITE(162145))) * num(k_106619)))), Value((num(y_106618) - (num(get(self, NM(865), SITE(162146))) * num(k_106619))))}; invoke(t252868, NM(187), SITE(162147), t252869, uint32_t(2)); }); });
if (equal(kind3_106625, TX(766))) {
(void)({ const Value t252870 = x_106615; ({ const Value t252871[] = {Value((M_PI / 2.0))}; invoke(t252870, NM(279), SITE(162148), t252871, uint32_t(1)); }); });
}
{ double i_106656 = 0.0;
for (; (i_106656 < 2.0); (i_106656 = (i_106656 + 1.0))) {
{
double l_106657 = (L5_106654 * (truthy(i_106656) ? 0.55 : 1.0));
(void)({ const Value t252873 = (truthy(n3_106627) ? (truthy(i_106656) ? TX(14056) : get(G.C_30, NM(1110), SITE(162149))) : (truthy(i_106656) ? TX(328) : ((f3_106626 > 0.6) ? get(G.C_30, NM(1627), SITE(162150)) : get(G.C_30, NM(32), SITE(162151))))); set(x_106615, NM(289), t252873, SITE(162152)); t252873; });
(void)({ const double t252874 = (truthy(i_106656) ? 1.0 : 1.3); set(x_106615, NM(290), Value(t252874), SITE(162153)); t252874; });
(void)({ const Value t252875 = x_106615; invoke(t252875, NM(119), SITE(162154), nullptr, uint32_t(0)); });
(void)({ const Value t252876 = x_106615; ({ const Value t252877[] = {Value((-1.0)), Value((-W9_106655))}; invoke(t252876, NM(326), SITE(162155), t252877, uint32_t(2)); }); });
(void)({ const Value t252878 = x_106615; ({ const Value t252879[] = {Value(((-l_106657) * 0.55)), Value(((-W9_106655) * 1.8)), Value((-l_106657)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * W9_106655))}; invoke(t252878, NM(327), SITE(162156), t252879, uint32_t(4)); }); });
(void)({ const Value t252880 = x_106615; ({ const Value t252881[] = {Value(((-l_106657) * 0.55)), Value((W9_106655 * 1.8)), Value((-1.0)), Value(W9_106655)}; invoke(t252880, NM(327), SITE(162157), t252881, uint32_t(4)); }); });
(void)({ const Value t252882 = x_106615; invoke(t252882, NM(291), SITE(162158), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252883 = x_106615; invoke(t252883, NM(40), SITE(162159), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(702), SITE(162160)), Value(1.0), 1) && !truthy(c2_106622)) && !truthy(get(self, NM(1082), SITE(162161))))) {
(void)({ const Value t252884 = self; ({ const Value t252885[] = {x_106615, ox_106617, y_106618, k_106619}; invoke(t252884, NM(766), SITE(162162), t252885, uint32_t(4)); }); });
}
return undefined;
}
// hole 153241
Value w18022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106658 = c[0]; Value ox_106659 = c[1]; Value y_106660 = c[2]; Value k_106661 = c[3]; 
Value q2_106662 = get(self, NM(1067), SITE(162163));
for (Walk t252886(get(q2_106662, NM(117), SITE(162164))); t252886.next();) { Value p_106663 = t252886.now();
(void)({ const Value t252887 = x_106658; ({ const Value t252888[] = {add(ox_106659, Value((num(element(p_106663, 0.0)) * num(k_106661)))), Value((num(y_106660) - (num(element(p_106663, 1.0)) * num(k_106661))))}; invoke(t252887, NM(276), SITE(162165), t252888, uint32_t(2)); }); });
}
{ Value i_106664 = lengthOf(get(q2_106662, NM(61), SITE(162166)), SITE(162167));
for (; truthy(({ const double t252890 = num(i_106664); i_106664 = Value((t252890 - 1.0)); t252890; })); ) {
(void)({ const Value t252891 = x_106658; ({ const Value t252892[] = {add(ox_106659, Value((num(element(({ Value t252893 = get(q2_106662, NM(61), SITE(162168)); element(t252893, i_106664); }), 0.0)) * num(k_106661)))), Value((num(y_106660) - (num(element(({ Value t252894 = get(q2_106662, NM(61), SITE(162169)); element(t252894, i_106664); }), 1.0)) * num(k_106661))))}; invoke(t252891, NM(276), SITE(162170), t252892, uint32_t(2)); }); });
} }
(void)({ const Value t252895 = x_106658; invoke(t252895, NM(277), SITE(162171), nullptr, uint32_t(0)); });
return undefined;
}
// free 154626
Value w18133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107414 = c[0]; Value t_107415 = c[1]; Value r4_107416 = c[2]; Value b_107417 = c[3]; Value words2_107418 = c[4]; 
return (truthy(get(self, NM(2630), SITE(163855))) ? ({ const Value t254797 = ({ Arr* t254794 = array(2); spread(t254794, ({ const Value t254795 = get(get(self, NM(1573), SITE(163850)), NM(1022), SITE(163851)); truthy(t254795) ? t254795 : Value(array()); })); spread(t254794, (truthy(words2_107418) ? Value(array()) : ({ const Value t254796 = get(get(self, NM(1573), SITE(163852)), NM(3710), SITE(163853)); truthy(t254796) ? t254796 : Value(array()); }))); Value{t254794}; }); ({ const Value t254798[] = {Value(function(w18134, "", 2, {t_107415, b_107417, r4_107416}, 2)), l_107414}; invoke(t254797, NM(132), SITE(163854), t254798, uint32_t(2)); }); }) : l_107414);
}
// function 154978
Value w18172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_107580 = c.fn->held_()[0]; const double e_107652 = num(c.fn->held_()[1]); const Value M7_107649 = c.fn->held_()[2]; const double cw_107651 = num(c.fn->held_()[3]); const Value side8_107596 = c.fn->held_()[4]; const Value h4_107582 = c.fn->held_()[5]; const Value f3_107587 = c.fn->held_()[6]; const double y_107648 = num(c.fn->held_()[7]); const Value own9_107646 = c.fn->held_()[8];  Value q2_107657 = c[0]; Value i_107658 = c[1]; 
return ({ const Value t255864[] = {x_107580, q2_107657, Value(((e_107652 + 10.0) - ((num(lengthOf(M7_107649, SITE(164997))) - num(i_107658)) * cw_107651))), Value((truthy(side8_107596) ? ((num(h4_107582) - num(get(f3_107587, NM(3853), SITE(164998)))) + 30.0) : (y_107648 + (truthy(({ const Value t255865 = own9_107646; !truthy(t255865) ? t255865 : Value(equal(get(self, NM(83), SITE(164999)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(211), SITE(165000))}; call(G.figure_105, undefined, t255864, uint32_t(6)); });
}
// side8 155307
Value f18185(Value n3_107770) { 
return ({ Value t256234; t256234 = ({ const Value t256237 = ({ const Value t256235 = global(NM(5), SITE(165371)); ({ const Value t256236[] = {n3_107770}; invoke(t256235, NM(2575), SITE(165372), t256236, uint32_t(1)); }); }); if (t256237.none()) goto L256233; invoke(t256237, NM(11), SITE(165373), nullptr, uint32_t(0)); }); L256233: t256234; });
}
// map 155331
Value w18186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107771 = c[0]; Value w_107772 = c[1]; Value H7_107773 = c[2]; Value end2_107774 = c[3]; Value FIN_107775 = c[4]; Value t_107776 = c[5]; Value rival_107777 = c[6]; Value air_107778 = c[7]; Value brief_107779 = c[8]; 
double P15_107780 = 6.0; double W9_107781 = ((num(w_107772) - (P15_107780 * 2.0)) - 4.0); Value ys_107783 = (truthy(air_107778) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H7_107773) * 0.42)), Value(({ double t256238 = (num(H7_107773) * 0.72); Jmin(t256238, (num(H7_107773) - 17.0)); }))}));
if (truthy(air_107778)) {
{
(void)({ const Value t256239 = TX(2070); set(x_107771, NM(37), t256239, SITE(165374)); t256239; });
(void)({ const double t256240 = 5.0; set(x_107771, NM(25), Value(t256240), SITE(165375)); t256240; });
}
}
(void)({ const Value t256242 = ({ const Value t256241[] = {Value(11.0)}; call(G.F_31, undefined, t256241, uint32_t(1)); }); set(x_107771, NM(26), t256242, SITE(165376)); t256242; });
double free4_107784 = 1000000000.0;
(void)({ const Value t256243 = TX(11); set(x_107771, NM(31), t256243, SITE(165377)); t256243; });
for (Walk t256244(({ const Value t256249 = ({ const Value t256247 = ({ Arr* t256246 = array(2); t256246->push(listed({TX(2), Value(0.0)})); spread(t256246, G.SPLITS_26); Value{t256246}; }); ({ const Value t256248[] = {Value(function(w18188, "", 1, {FIN_107775}, 2))}; invoke(t256247, NM(70), SITE(165378), t256248, uint32_t(1)); }); }); invoke(t256249, NM(59), SITE(165379), nullptr, uint32_t(0)); })); t256244.next();) { const Value t256245 = listOf(t256244.now()); Value n3_107789 = element(t256245, 0.0); Value m3_107790 = element(t256245, 1.0);
{
bool last4_107791 = (std::fabs((num(m3_107790) - num(FIN_107775))) < 3.0);
(void)({ const Value t256250 = (last4_107791 ? get(G.C_30, NM(39), SITE(165380)) : (truthy(air_107778) ? TX(14109) : get(G.C_30, NM(1621), SITE(165381)))); set(x_107771, NM(27), t256250, SITE(165382)); t256250; });
(void)({ const Value t256251 = x_107771; ({ const Value t256252[] = {Value(f18187(m3_107790, P15_107780, FIN_107775, end2_107774, W9_107781)), Value(({ Value t256253 = element(ys_107783, 0.0); (num(t256253) - (truthy(air_107778) ? 4.0 : 7.0)); })), Value((last4_107791 ? 2.0 : 1.0)), Value(({ double t256255 = ({ Value t256254 = element(ys_107783, 1.0); (num(t256254) - num(element(ys_107783, 0.0))); }); (t256255 + (truthy(air_107778) ? 8.0 : 14.0)); }))}; invoke(t256251, NM(46), SITE(165383), t256252, uint32_t(4)); }); });
if (truthy(({ const bool t256257 = (({ double t256256 = f18187(m3_107790, P15_107780, FIN_107775, end2_107774, W9_107781); (t256256 < free4_107784); }) && (f18187(m3_107790, P15_107780, FIN_107775, end2_107774, W9_107781) > 22.0)); !t256257 ? Value(t256257) : n3_107789; }))) {
{
(void)({ const Value t256258 = (truthy(air_107778) ? get(G.C_30, NM(39), SITE(165384)) : get(G.C_30, NM(215), SITE(165385))); set(x_107771, NM(27), t256258, SITE(165386)); t256258; });
(void)({ const Value t256259[] = {x_107771, n3_107789, Value(f18187(m3_107790, P15_107780, FIN_107775, end2_107774, W9_107781)), Value((truthy(air_107778) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_55, undefined, t256259, uint32_t(5)); });
(void)(free4_107784 = (f18187(m3_107790, P15_107780, FIN_107775, end2_107774, W9_107781) - 58.0));
}
}
}
}
(void)({ const Value t256260 = TX(13); set(x_107771, NM(31), t256260, SITE(165387)); t256260; });
(void)({ const Value t256261 = ys_107783; ({ const Value t256262[] = {Value(function(w18189, "", 2, {air_107778, x_107771, FIN_107775, end2_107774, Value(P15_107780), Value(W9_107781)}, 2))}; invoke(t256261, NM(21), SITE(165388), t256262, uint32_t(1)); }); });
(void)({ const Value t256263 = get(G.C_30, NM(24), SITE(165389)); set(x_107771, NM(27), t256263, SITE(165390)); t256263; });
(void)({ const Value t256264 = x_107771; ({ const Value t256265[] = {Value(f18187(end2_107774, P15_107780, FIN_107775, end2_107774, W9_107781)), Value(({ Value t256266 = element(ys_107783, 0.0); (num(t256266) - (truthy(air_107778) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t256268 = ({ Value t256267 = element(ys_107783, 1.0); (num(t256267) - num(element(ys_107783, 0.0))); }); (t256268 + (truthy(air_107778) ? 8.0 : 14.0)); }))}; invoke(t256264, NM(46), SITE(165391), t256265, uint32_t(4)); }); });

if (truthy(rival_107777)) {
(void)({ Value t256269 = get(rival_107777, NM(1911), SITE(165392)); Value t256270 = element(ys_107783, 0.0); f18190(t256269, t256270, (truthy(air_107778) ? TX(6470) : TX(14110)), undefined, x_107771, P15_107780, FIN_107775, end2_107774, W9_107781); });
}
(void)({ Value t256272 = ({ const Value t256271 = get(t_107776, NM(1911), SITE(165393)); truthy(t256271) ? t256271 : Value(0.0); }); Value t256273 = element(ys_107783, 1.0); f18190(t256272, t256273, get(G.C_30, NM(39), SITE(165394)), Value(true), x_107771, P15_107780, FIN_107775, end2_107774, W9_107781); });
double left_107786 = (equal(get(t_107776, NM(1912), SITE(165397)), Value(3.0)) ? (num(end2_107774) - num(get(t_107776, NM(1911), SITE(165395)))) : (num(FIN_107775) - num(get(t_107776, NM(1911), SITE(165396)))));
if ((!truthy(brief_107779) && (equal(get(t_107776, NM(1912), SITE(165398)), Value(2.0)) || equal(get(t_107776, NM(1912), SITE(165399)), Value(3.0))))) {
{
(void)({ const Value t256275 = ({ const Value t256274[] = {Value((truthy(air_107778) ? 13.0 : 12.0)), Value((truthy(air_107778) ? 600.0 : 500.0))}; call(G.F_31, undefined, t256274, uint32_t(2)); }); set(x_107771, NM(26), t256275, SITE(165400)); t256275; });
(void)({ const Value t256276 = ((equal(get(t_107776, NM(1912), SITE(165404)), Value(3.0)) && (left_107786 < 80.0)) ? get(G.C_30, NM(24), SITE(165401)) : (truthy(air_107778) ? get(G.C_30, NM(39), SITE(165402)) : get(G.C_30, NM(215), SITE(165403)))); set(x_107771, NM(27), t256276, SITE(165405)); t256276; });
(void)({ const Value t256277 = TX(9); set(x_107771, NM(31), t256277, SITE(165406)); t256277; });
(void)({ const Value t256278 = x_107771; ({ const Value t256279[] = {glue({({ const Value t256280 = Value(Jmax(0.0, left_107786)); ({ const Value t256281[] = {Value(0.0)}; invoke(t256280, NM(437), SITE(165407), t256281, uint32_t(1)); }); }), TX(14111), (equal(get(t_107776, NM(1912), SITE(165408)), Value(3.0)) ? TX(14112) : TX(14113))}), Value(({ double t256282 = f18187((equal(get(t_107776, NM(1912), SITE(165409)), Value(3.0)) ? end2_107774 : FIN_107775), P15_107780, FIN_107775, end2_107774, W9_107781); (t256282 - (equal(get(t_107776, NM(1912), SITE(165410)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_107778) ? 43.0 : (num(H7_107773) - 1.0)))}; invoke(t256278, NM(33), SITE(165411), t256279, uint32_t(3)); }); });
(void)({ const Value t256283 = TX(13); set(x_107771, NM(31), t256283, SITE(165412)); t256283; });
}
}
(void)({ const Value t256284 = TX(534); set(x_107771, NM(37), t256284, SITE(165413)); t256284; });
(void)({ const double t256285 = 0.0; set(x_107771, NM(25), Value(t256285), SITE(165414)); t256285; });
return undefined;
}
// get 155631
Value w18222(const Call& c) { Globals& G = *now_; (void)c;     Value k_107879 = c[0]; Value d_107880 = c[1]; 
return ({ const Value t256493[] = {add(({ const Value t256494[] = {get(G.D8_5143, NM(219), SITE(165590))}; call(G.pre_5139, undefined, t256494, uint32_t(1)); }), k_107879), d_107880}; call(G.read5_5136, undefined, t256493, uint32_t(2)); });
}
// word4 156623
Value w18326(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108134 = c[0]; Value from4_108135 = c[1]; Value n3_108136 = c[2]; 
Value s2_108137 = TX(2);
{ Value i_108138 = from4_108135;
for (; (({ Value t257272 = i_108138; less(t257272, add(from4_108135, n3_108136), 0); }) && ({ Value t257273 = i_108138; less(t257273, lengthOf(a2_108134, SITE(166361)), 0); })); (i_108138 = Value((num(i_108138) + 1.0)))) {
(void)(s2_108137 = ({ Value t257276 = s2_108137; add(t257276, ({ const Value t257275 = ({ Value t257274 = G.ABC_5215; element(t257274, element(a2_108134, i_108138)); }); truthy(t257275) ? t257275 : TX(2); })); }));
} }
return s2_108137;
}
// function 156762
Value w18344(const Call& c) { (void)c;   const Value a2_108186 = c.fn->held_()[0];  Value q2_108198 = c[0]; 
return Value(({ Value t257482 = get(q2_108198, NM(1283), SITE(166545)); equal(t257482, element(a2_108186, 3.0)); }));
}
// shoes 156995
Value w18355(const Call& c) { Globals& G = *now_; (void)c;     Value car3_108258 = c[0]; Value t257734 = c[1]; if (t257734.undef()) t257734 = Value(1400.0); Value kg_108259 = t257734; 
return made(SHAPE(2534), {car3_108258, kg_108259, ({ const Value t257735 = element(G.SIDE7_5225, car3_108258); !t257735.none() ? t257735 : Value(0.85); }), Value(({ double t257737 = (0.3 * num(({ const Value t257736 = element(G.PRESS2_5226, car3_108258); truthy(t257736) ? t257736 : Value(0.0); }))); (t257737 / (num(kg_108259) * G.G19_5222)); })), ({ const Value t257738 = G.BIKES4_5227; ({ const Value t257739[] = {car3_108258}; invoke(t257738, NM(84), SITE(166833), t257739, uint32_t(1)); }); })});
}
// function 158023
Value w18444(const Call& c) { (void)c;   const Value L5_108742 = c.fn->held_()[0];  Value q2_108747 = c[0]; 
return Value(({ Value t259028 = get(q2_108747, NM(1283), SITE(168049)); equal(t259028, Value((1.0 - num(get(L5_108742, NM(1283), SITE(168050)))))); }));
}
// moods 159052
Value w18531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109007 = c[0]; Value dt_109008 = c[1]; Value ph_109009 = c[2]; 

(void)({ const Value t260238 = ({ Value t260236 = get(self, NM(3981), SITE(169394)); double t260237 = (0.15 + (0.15 * num(get(self, NM(3993), SITE(169395))))); f18532(t260236, t260237, (equal(ph_109009, Value(G.RUN5_5302)) ? 14.0 : 7.0), dt_109008); }); set(self, NM(3981), t260238, SITE(169396)); t260238; });
if (truthy(({ const Value t260240 = ({ const Value t260239 = get(self, NM(3982), SITE(169397)); !truthy(t260239) ? t260239 : Value(!equal(ph_109009, Value(G.TREE3_5301))); }); !truthy(t260240) ? t260240 : Value(!equal(ph_109009, Value(G.READY2_5300))); }))) {
(void)({ const double t260241 = 0.0; set(self, NM(3982), Value(t260241), SITE(169398)); t260241; });
}
if (truthy(({ const Value t260245 = ({ const Value t260242 = get(self, NM(3982), SITE(169399)); !truthy(t260242) ? t260242 : Value(equal(ph_109009, Value(G.READY2_5300))); }); !truthy(t260245) ? t260245 : Value((({ Value t260244 = get(self, NM(174), SITE(169400)); (num(t260244) - num(({ const Value t260243 = get(self, NM(3994), SITE(169401)); truthy(t260243) ? t260243 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t260246 = 0.0; set(self, NM(3982), Value(t260246), SITE(169402)); t260246; });
}
if (truthy(get(self, NM(2366), SITE(169403)))) {
{
(void)({ const Value t260248 = add(({ const Value t260247 = get(self, NM(3983), SITE(169404)); truthy(t260247) ? t260247 : Value(0.0); }), dt_109008); set(self, NM(3983), t260248, SITE(169405)); t260248; });
(void)({ const Value t260249 = self; const Value t260251 = get(t260249, NM(1567), SITE(169406)); const double t260252 = (num(t260251) - num(dt_109008)); set(t260249, NM(1567), Value(t260252), SITE(169407)); t260252; });
if (less(get(self, NM(1567), SITE(169408)), Value(0.0), 2)) {
(void)({ const double t260254 = Jmax(0.0, ({ Value t260253 = get(self, NM(2366), SITE(169409)); (num(t260253) - (num(dt_109008) / 5.0)); })); set(self, NM(2366), Value(t260254), SITE(169410)); t260254; });
}
}
}
return undefined;
}
// function 159326
Value w18582(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109165 = c.fn->held_()[0];  Value ok2_109166 = c[0]; Value no_109167 = c[1]; 
Value p_109168 = ({ const Value t260771 = get(self, NM(2205), SITE(169908)); ({ const Value t260772[] = {({ const Value t260773 = b_109165; ({ const Value t260774[] = {Value(0.0)}; invoke(t260773, NM(74), SITE(169909), t260774, uint32_t(1)); }); }), ok2_109166, no_109167}; invoke(t260771, NM(4044), SITE(169910), t260772, uint32_t(3)); }); });
(void)({ Value t260776; t260776 = ({ const Value t260777 = p_109168; if (t260777.none()) goto L260775; const Value t260778 = get(t260777, NM(1332), SITE(169911)); if (t260778.none()) goto L260775; ({ const Value t260779[] = {ok2_109166, no_109167}; call(t260778, t260777, t260779, uint32_t(2)); }); }); L260775: t260776; });
return undefined;
}
// function 159609
Value w18702(const Call& c) { (void)c;     Value e_109338 = c[0]; 
return Value((({ Value t261757 = ({ Value t261755 = ({ const Value t261751 = e_109338; ({ const Value t261752[] = {TX(34)}; invoke(t261751, NM(81), SITE(170523), t261752, uint32_t(1)); }); }); add(t261755, Value((0.4 * num(({ const Value t261753 = e_109338; ({ const Value t261754[] = {TX(628)}; invoke(t261753, NM(81), SITE(170524), t261754, uint32_t(1)); }); }))))); }); (num(t261757) * num(({ Value t261756 = get(e_109338, NM(607), SITE(170525)); add(t261756, Value((0.7 * num(get(e_109338, NM(426), SITE(170526)))))); }))); }) * 0.7));
}
// function 159745
Value w18820(const Call& c) { Globals& G = *now_; (void)c;     Value e_109459 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t262473[] = {e_109459}; call(G.warm15_5339, undefined, t262473, uint32_t(1)); })))));
}
// function 159865
Value w18891(const Call& c) { (void)c;     Value e_109535 = c[0]; 
return Value((({ Value t262973 = get(e_109535, NM(607), SITE(171106)); (num(t262973) * num(({ Value t262972 = ({ const Value t262968 = e_109535; ({ const Value t262969[] = {TX(24), TX(2100)}; invoke(t262968, NM(81), SITE(171107), t262969, uint32_t(2)); }); }); add(t262972, Value((0.4 * num(({ const Value t262970 = e_109535; ({ const Value t262971[] = {TX(1952)}; invoke(t262970, NM(81), SITE(171108), t262971, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 159893
Value w18916(const Call& c) { (void)c;     Value e_109560 = c[0]; 
return Value((({ Value t263117 = ({ const Value t263113 = e_109560; ({ const Value t263114[] = {TX(492), TX(628), TX(2054)}; invoke(t263113, NM(81), SITE(171198), t263114, uint32_t(3)); }); }); (num(t263117) * num(({ const Value t263115 = e_109560; ({ const Value t263116[] = {Value((-2.0)), Value(3.0)}; invoke(t263115, NM(651), SITE(171199), t263116, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159925
Value w18951(const Call& c) { Globals& G = *now_; (void)c;     Value e_109595 = c[0]; 
return Value(({ double t263395 = ({ double t263392 = ({ Value t263390 = ({ const Value t263387 = e_109595; ({ const Value t263388[] = {Value(140.0), Value(300.0)}; invoke(t263387, NM(678), SITE(171343), t263388, uint32_t(2)); }); }); (num(t263390) * num(({ Value t263389 = get(e_109595, NM(607), SITE(171344)); add(t263389, Value((0.7 * num(get(e_109595, NM(426), SITE(171345)))))); }))); }); (t263392 * num(({ const Value t263391[] = {get(e_109595, NM(490), SITE(171346)), Value(12.0), Value(18.0)}; call(G.up4_5344, undefined, t263391, uint32_t(3)); }))); }); (t263395 * num(({ const Value t263393 = e_109595; ({ const Value t263394[] = {TX(14440), TX(492), TX(636), TX(26)}; invoke(t263393, NM(81), SITE(171347), t263394, uint32_t(4)); }); }))); }));
}
// function 160283
Value w19015(const Call& c) { (void)c;   const Value old3_109767 = c.fn->held_()[0];  Value k2_109780 = c[0]; 
return Value(less(({ const Value t264206[] = {k2_109780}; call(old3_109767, undefined, t264206, uint32_t(1)); }), Value(64.0), 1));
}
// do 160387
Value w19033(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_109840 = c.fn->held_()[0]; const Value x_109851 = c.fn->held_()[1]; const Value z2_109852 = c.fn->held_()[2]; const double L5_109842 = num(c.fn->held_()[3]);   
return ({ const Value t264391 = get(self, NM(171), SITE(172234)); ({ const Value t264392[] = {made(SHAPE(2594), {element(({ const Value t264393 = self; ({ const Value t264394[] = {k_109840}; invoke(t264393, NM(4086), SITE(172235), t264394, uint32_t(1)); }); }), 0.0), TX(1679), x_109851, z2_109852, Value(12.0), Value(Jmin(43.0, num(({ const Value t264395 = self; ({ const Value t264396[] = {Value(L5_109842), x_109851, z2_109852, Value(12.0)}; invoke(t264395, NM(4085), SITE(172236), t264396, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t264391, NM(1103), SITE(172237), t264392, uint32_t(1)); }); });
}
// function 160793
Value w19075(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_110015 = c.fn->held_()[0]; const Value what_110009 = c.fn->held_()[1];  Value k2_110021 = c[0]; 
return Value((less(lengthOf(all6_110015, SITE(172877)), Value(2.0), 0) || !equal(k2_110021, ({ Value t265078; t265078 = ({ const Value t265079 = get(self, NM(2116), SITE(172878)); if (t265079.none()) goto L265077; element(t265079, what_110009); }); L265077: t265078; }))));
}
// air 161809
Value w19178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t266554; t266554 = ({ const Value t266555 = get(self, NM(100), SITE(174313)); if (t266555.none()) goto L266553; lengthOf(t266555, SITE(174314)); }); L266553: t266554; }))) {
return null;
}
double t_110454 = ({ Value t266558 = ({ Value t266557 = ({ const Value t266556 = self; invoke(t266556, NM(2212), SITE(174315), nullptr, uint32_t(0)); }); add(t266557, get(self, NM(492), SITE(174316))); }); Jmod(num(t266558), num(get(self, NM(292), SITE(174317)))); }); Value q2_110455 = ({ const Value t266559 = get(self, NM(100), SITE(174318)); ({ const Value t266560[] = {Value(function(w19179, "", 1, {Value(t_110454)}, 2))}; invoke(t266559, NM(1868), SITE(174319), t266560, uint32_t(1)); }); });
return made(SHAPE(2645), {q2_110455, Value(({ double t266561 = (t_110454 - num(get(q2_110455, NM(81), SITE(174320)))); (t266561 - G.GAP4_5373); }))});
}
// function 161984
Value w19195(const Call& c) { (void)c;     Value r4_110524 = c[0]; 
return (truthy(get(r4_110524, NM(1328), SITE(174526))) ? ({ const Value t266769 = r4_110524; invoke(t266769, NM(1329), SITE(174525), nullptr, uint32_t(0)); }) : Value(object()));
}
// at 162015
static Sleeper g19203(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_110534 = c[0]; 
if ((equal(id_110534, get(self, NM(1136), SITE(174562))) || !truthy(id_110534))) {
co_return undefined;
}
(void)({ const Value t266796 = id_110534; set(self, NM(1136), t266796, SITE(174563)); t266796; });
Value all6_110535 = (co_await Wait{({ const Value t266798 = self; Value t266797 = get(t266798, NM(1165), SITE(174564)); if (!truthy(t266797)) { t266797 = ({ const Value t266803 = ({ const Value t266801 = ({ const Value t266799[] = {({ const Value t266800[] = {TX(14547), TX(13947)}; construct(global(NM(3559), SITE(174567)), t266800, uint32_t(2)); })}; call(global(NM(1321), SITE(174566)), undefined, t266799, uint32_t(1)); }); ({ const Value t266802[] = {Value(function(w19204, "", 1, {}, 2))}; invoke(t266801, NM(1332), SITE(174568), t266802, uint32_t(1)); }); }); ({ const Value t266804[] = {Value(function(w19205, "", 0, {}, 2))}; invoke(t266803, NM(2816), SITE(174569), t266804, uint32_t(1)); }); }); set(t266798, NM(1165), t266797, SITE(174565)); } t266797; })});
if (!equal(get(self, NM(1136), SITE(174570)), id_110534)) {
co_return undefined;
}
Value was_110536 = get(self, NM(876), SITE(174571)); Value d_110537 = element(all6_110535, id_110534);
(void)({ const Value t266805 = null; set(self, NM(876), t266805, SITE(174572)); t266805; });
if (truthy(d_110537)) {
{
Value V5_110539 = Value(object());
for (Walk t266806(({ const Value t266812 = global(NM(50), SITE(174573)); ({ const Value t266813[] = {get(d_110537, NM(210), SITE(174574))}; invoke(t266812, NM(71), SITE(174575), t266813, uint32_t(1)); }); })); t266806.next();) { const Value t266807 = listOf(t266806.now()); Value name_110540 = element(t266807, 0.0); const Value t266808 = listOf(element(t266807, 1.0)); Value text2_110541 = element(t266808, 0.0); Value t266809 = element(t266808, 1.0); if (t266809.undef()) t266809 = Value(0.0); Value rank_110542 = t266809; Value t266810 = element(t266808, 2.0); if (t266810.undef()) t266810 = TX(2579); Value mood_110543 = t266810; Value t266811 = element(t266808, 3.0); if (t266811.undef()) t266811 = Value(0.2); Value wild3_110544 = t266811; Value when2_110545 = element(t266808, 4.0);
(void)({ const Value t266821 = ({ const Value t266815 = V5_110539; const Value t266816 = ({ const Value t266817 = name_110540; ({ const Value t266818[] = {Value(0.0), ({ const Value t266819 = name_110540; ({ const Value t266820[] = {TX(2883)}; invoke(t266819, NM(230), SITE(174576), t266820, uint32_t(1)); }); })}; invoke(t266817, NM(74), SITE(174577), t266818, uint32_t(2)); }); }); Value t266814 = element(t266815, t266816); if (!truthy(t266814)) { t266814 = Value(array()); put(t266815, t266816, t266814); } t266814; }); ({ const Value t266822[] = {made(SHAPE(2648), {add(add(id_110534, TX(115)), name_110540), name_110540, text2_110541, Value(Jmax(2.2, (num(lengthOf(text2_110541, SITE(174578))) / 17.0))), Value(true), rank_110542, mood_110543, wild3_110544, when2_110545})}; invoke(t266821, NM(2), SITE(174579), t266822, uint32_t(1)); }); });
}
(void)({ const Value t266823 = made(SHAPE(2649), {id_110534, Value(!!truthy(get(d_110537, NM(484), SITE(174580)))), get(d_110537, NM(1473), SITE(174581)), V5_110539}); set(self, NM(876), t266823, SITE(174582)); t266823; });
}
}
(void)({ const bool t266825 = !!truthy(({ const Value t266824 = get(self, NM(876), SITE(174583)); truthy(t266824) ? t266824 : was_110536; })); set(self, NM(805), Value(t266825), SITE(174584)); t266825; });
if (truthy(get(self, NM(2547), SITE(174585)))) {
{
if (truthy(({ const Value t266832 = ({ Value t266827; t266827 = ({ const Value t266828 = get(self, NM(876), SITE(174586)); if (t266828.none()) goto L266826; get(t266828, NM(484), SITE(174587)); }); L266826: t266827; }); truthy(t266832) ? t266832 : ({ Value t266830; t266830 = ({ const Value t266831 = was_110536; if (t266831.none()) goto L266829; get(t266831, NM(484), SITE(174588)); }); L266829: t266830; }); }))) {
{
(void)({ const Value t266833 = self; invoke(t266833, NM(2584), SITE(174589), nullptr, uint32_t(0)); });
(void)({ const Value t266834 = self; invoke(t266834, NM(818), SITE(174590), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(876), SITE(174591)))) {
(void)({ Value t266836; t266836 = ({ const Value t266837 = self; const Value t266838 = get(t266837, NM(510), SITE(174592)); if (t266838.none()) goto L266835; call(t266838, t266837, nullptr, uint32_t(0)); }); L266835: t266836; });
}
}
}
}
co_return undefined;
}
Value w19203(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19203(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162104
Value w19224(const Call& c) { (void)c;      
return null;
}
// way 162334
Value w19298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110794 = c[0]; Value f3_110795 = c[1]; 
if (truthy(({ const Value t267533 = get(f3_110795, NM(989), SITE(175085)); !truthy(t267533) ? t267533 : Value(!equal(who3_110794, TX(1971))); }))) {
return Value(array());
}
for (Walk t267534(get(f3_110795, NM(2075), SITE(175086))); t267534.next();) { Value l_110796 = t267534.now();
{
Value c2_110797 = ({ const Value t267535 = l_110796; ({ const Value t267536[] = {Value(function(w19299, "", 1, {who3_110794, self}, 2))}; invoke(t267535, NM(16), SITE(175087), t267536, uint32_t(1)); }); });
if (truthy(({ const Value t267537 = c2_110797; ({ const Value t267538[] = {Value(function(w19300, "", 1, {}, 2))}; invoke(t267537, NM(597), SITE(175088), t267538, uint32_t(1)); }); }))) {
return (truthy(get(f3_110795, NM(989), SITE(175090))) ? ({ const Value t267539 = c2_110797; ({ const Value t267540[] = {Value(function(w19301, "", 1, {}, 2))}; invoke(t267539, NM(16), SITE(175089), t267540, uint32_t(1)); }); }) : c2_110797);
}
}
}
return Value(array());
}
// function 162923
Value w19337(const Call& c) { (void)c;   const Value X_110931 = c.fn->held_()[0];  Value a2_111013 = c[0]; 
return ({ const Value t268268[] = {get(a2_111013, NM(7), SITE(175745))}; call(X_110931, undefined, t268268, uint32_t(1)); });
}
// stand 162945
Value w19339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111020 = c[0]; Value c2_111021 = c[1]; Value B14_111022 = c[2]; Value k_111023 = c[3]; Value box11_111024 = c[4]; Value foot8_111025 = c[5]; 
(void)({ const Value t268269[] = {c2_111021, B14_111022, Value((0.6 * num(k_111023)))}; call(foot8_111025, undefined, t268269, uint32_t(3)); });
(void)({ const Value t268270 = G.DARK16_5406; set(x_111020, NM(289), t268270, SITE(175746)); t268270; });
(void)({ const double t268271 = Jmax(1.5, (0.06 * num(k_111023))); set(x_111020, NM(290), Value(t268271), SITE(175747)); t268271; });
(void)({ const Value t268272 = x_111020; invoke(t268272, NM(119), SITE(175748), nullptr, uint32_t(0)); });
(void)({ const Value t268273 = x_111020; ({ const Value t268274[] = {Value((num(c2_111021) - (0.5 * num(k_111023)))), Value((num(B14_111022) - (0.05 * num(k_111023))))}; invoke(t268273, NM(326), SITE(175749), t268274, uint32_t(2)); }); });
(void)({ const Value t268275 = x_111020; ({ const Value t268276[] = {add(c2_111021, Value((0.5 * num(k_111023)))), Value((num(B14_111022) - (0.05 * num(k_111023))))}; invoke(t268275, NM(276), SITE(175750), t268276, uint32_t(2)); }); });
(void)({ const Value t268277 = x_111020; ({ const Value t268278[] = {add(c2_111021, Value((0.4 * num(k_111023)))), Value((num(B14_111022) - (0.05 * num(k_111023))))}; invoke(t268277, NM(326), SITE(175751), t268278, uint32_t(2)); }); });
(void)({ const Value t268279 = x_111020; ({ const Value t268280[] = {add(c2_111021, Value((0.4 * num(k_111023)))), Value((num(B14_111022) - (0.85 * num(k_111023))))}; invoke(t268279, NM(276), SITE(175752), t268280, uint32_t(2)); }); });
(void)({ const Value t268281 = x_111020; ({ const Value t268282[] = {add(c2_111021, Value((0.28 * num(k_111023)))), Value((num(B14_111022) - (0.85 * num(k_111023))))}; invoke(t268281, NM(276), SITE(175753), t268282, uint32_t(2)); }); });
(void)({ const Value t268283 = x_111020; invoke(t268283, NM(291), SITE(175754), nullptr, uint32_t(0)); });
(void)({ const Value t268284 = G.INK8_5402; set(x_111020, NM(27), t268284, SITE(175755)); t268284; });
for (Walk t268285(listed({Value((-0.48)), Value(0.48)})); t268285.next();) { Value d_111026 = t268285.now();
{
(void)({ const Value t268286 = x_111020; invoke(t268286, NM(119), SITE(175756), nullptr, uint32_t(0)); });
(void)({ const Value t268287 = x_111020; ({ const Value t268288[] = {add(c2_111021, Value((num(d_111026) * num(k_111023)))), Value((num(B14_111022) - (0.03 * num(k_111023)))), Value((0.05 * num(k_111023))), Value(0.0), Value(G.TAU66_5400)}; invoke(t268287, NM(275), SITE(175757), t268288, uint32_t(5)); }); });
(void)({ const Value t268289 = x_111020; invoke(t268289, NM(204), SITE(175758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268290[] = {Value((num(c2_111021) - (0.45 * num(k_111023)))), Value((num(B14_111022) - (1.02 * num(k_111023)))), Value((0.74 * num(k_111023))), Value((0.34 * num(k_111023))), TX(4202), G.INK8_5402, Value(0.9), Value(1.0)}; call(box11_111024, undefined, t268290, uint32_t(8)); });
(void)({ const Value t268291[] = {Value((num(c2_111021) - (0.42 * num(k_111023)))), Value((num(B14_111022) - (0.68 * num(k_111023)))), Value((0.66 * num(k_111023))), Value((0.13 * num(k_111023))), TX(4223), G.INK8_5402, Value(0.8), Value(1.5)}; call(box11_111024, undefined, t268291, uint32_t(8)); });
(void)({ const Value t268292[] = {Value((num(c2_111021) - (0.43 * num(k_111023)))), Value((num(B14_111022) - (1.17 * num(k_111023)))), Value((0.7 * num(k_111023))), Value((0.15 * num(k_111023))), TX(1833), G.INK8_5402, Value(0.8), Value(1.5)}; call(box11_111024, undefined, t268292, uint32_t(8)); });
{ double n3_111027 = 0.0;
for (; (n3_111027 < 6.0); (n3_111027 = (n3_111027 + 1.0))) {
{
(void)({ const Value t268294 = TX(1864); set(x_111020, NM(27), t268294, SITE(175759)); t268294; });
(void)({ const Value t268295 = x_111020; ({ const Value t268296[] = {Value(({ double t268297 = (num(c2_111021) - (0.38 * num(k_111023))); (t268297 + ((n3_111027 * 0.115) * num(k_111023))); })), Value((num(B14_111022) - (1.23 * num(k_111023)))), Value((0.035 * num(k_111023))), Value((0.06 * num(k_111023)))}; invoke(t268295, NM(46), SITE(175760), t268296, uint32_t(4)); }); });
}
} }
(void)({ const Value t268298 = TX(1833); set(x_111020, NM(27), t268298, SITE(175761)); t268298; });
(void)({ const Value t268299 = G.INK8_5402; set(x_111020, NM(289), t268299, SITE(175762)); t268299; });
(void)({ const Value t268300 = x_111020; invoke(t268300, NM(119), SITE(175763), nullptr, uint32_t(0)); });
(void)({ const Value t268301 = x_111020; ({ const Value t268302[] = {Value((num(c2_111021) - (0.47 * num(k_111023)))), Value((num(B14_111022) - (0.78 * num(k_111023)))), Value((0.1 * num(k_111023))), Value(0.0), Value(G.TAU66_5400)}; invoke(t268301, NM(275), SITE(175764), t268302, uint32_t(5)); }); });
(void)({ const Value t268303 = x_111020; invoke(t268303, NM(204), SITE(175765), nullptr, uint32_t(0)); });
(void)({ const Value t268304 = x_111020; invoke(t268304, NM(291), SITE(175766), nullptr, uint32_t(0)); });
return undefined;
}
// three2 164695
Value w19524(const Call& c) { Globals& G = *now_; (void)c;     Value x_112056 = c[0]; Value L5_112057 = c[1]; Value l_112058 = c[2]; Value e_112059 = c[3]; Value y_112060 = c[4]; Value grey2_112061 = c[5]; 

if (((num(e_112059) - num(l_112058)) < 190.0)) {
{
(void)({ const Value t270752[] = {x_112056, L5_112057, l_112058, e_112059, Value((num(y_112060) - 43.0)), made(SHAPE(817), {Value(13.5), Value(22.0), grey2_112061, f19525(TX(13), L5_112057)})}; call(G.big3_8212, undefined, t270752, uint32_t(6)); });
(void)({ const Value t270753[] = {x_112056, L5_112057, l_112058, e_112059, Value((num(y_112060) - 27.0)), made(SHAPE(816), {Value(15.5), grey2_112061, Value(1.0)})}; call(G.curve5_8213, undefined, t270753, uint32_t(6)); });
(void)({ Value t270754 = listed({listed({f19525(TX(2903), L5_112057), f19525(TX(2906), L5_112057)}), listed({f19525(TX(2916), L5_112057)})}); f5486(x_112056, t270754, l_112058, e_112059, Value((num(y_112060) - 12.0)), Value(14.0), grey2_112061, Value(12.5)); });
return undefined;
}
}
(void)({ const Value t270755[] = {x_112056, L5_112057, l_112058, e_112059, Value((num(y_112060) - 39.0)), made(SHAPE(2692), {Value(19.0), Value(25.0), grey2_112061})}; call(G.big3_8212, undefined, t270755, uint32_t(6)); });
(void)({ Value t270756 = listed({listed({f19525(TX(2903), L5_112057), f19525(TX(2906), L5_112057)}), listed({f19525(TX(13), L5_112057), f19525(TX(2916), L5_112057)})}); f5486(x_112056, t270756, l_112058, e_112059, Value((num(y_112060) - 18.0)), Value(17.0), grey2_112061, undefined); });
return undefined;
}
// function 164957
Value w19536(const Call& c) { (void)c;   const Value q2_112094 = c.fn->held_()[0];  Value x_112096 = c[0]; Value v_112097 = c[1]; 
Value b_112098 = ({ const Value t270883 = get(q2_112094, NM(100), SITE(177962)); ({ const Value t270884[] = {Value(function(w19537, "", 1, {q2_112094, x_112096}, 2))}; invoke(t270883, NM(208), SITE(177963), t270884, uint32_t(1)); }); });
if (truthy(b_112098)) {
{
if ((less(get(b_112098, NM(296), SITE(177964)), Value(3.0), 0) && less(add(get(b_112098, NM(296), SITE(177965)), v_112097), Value(3.0), 3))) {
({ const Value t270885 = q2_112094; const Value t270887 = get(t270885, NM(203), SITE(177966)); const double t270888 = (num(t270887) + 1.0); set(t270885, NM(203), Value(t270888), SITE(177967)); t270888; });
}
(void)({ const Value t270889 = b_112098; const Value t270891 = get(t270889, NM(296), SITE(177968)); const Value t270892 = add(t270891, v_112097); set(t270889, NM(296), t270892, SITE(177969)); t270892; });
}
}
return undefined;
}
// rival 165782
Value w19599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112417 = c[0]; Value n3_112418 = c[1]; 
Value k_112419 = ({ const Value t271926[] = {get(f3_112417, NM(495), SITE(179030))}; call(G.bodyOf_127, undefined, t271926, uint32_t(1)); }); Value A3_112420 = ({ const Value t271927 = element(G.ART2_708, k_112419); truthy(t271927) ? t271927 : element(G.ART2_708, 21.0); });
Value coat3_112421 = ({ const Value t271930 = get(f3_112417, NM(1223), SITE(179031)); truthy(t271930) ? t271930 : ({ const Value t271928[] = {k_112419, ({ double t271929 = (num(n3_112418) * 3.0); add(Value(t271929), get(f3_112417, NM(495), SITE(179032))); })}; call(G.other_387, undefined, t271928, uint32_t(2)); }); });
return made(SHAPE(2706), {Value(true), k_112419, add(Value(G.IDS_5495), n3_112418), Value(1.0), Value(true), get(f3_112417, NM(91), SITE(179033)), coat3_112421, get(coat3_112421, NM(186), SITE(179034)), lengthOf(A3_112420, SITE(179035)), Value(0.0), Value(0.0), get(f3_112417, NM(103), SITE(179036)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t271934 = ({ Value t271932; t271932 = ({ const Value t271933 = element(G.CAN_1626, k_112419); if (t271933.none()) goto L271931; element(t271933, 0.0); }); L271931: t271932; }); truthy(t271934) ? t271934 : Value(150.0); }), Value((num(({ const Value t271938 = ({ Value t271936; t271936 = ({ const Value t271937 = element(G.CAN_1626, k_112419); if (t271937.none()) goto L271935; element(t271937, 1.0); }); L271935: t271936; }); truthy(t271938) ? t271938 : Value(220.0); })) / 3.6)), Value(true)});
}
// step 165787
Value w19600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_112422 = c[0]; Value st6_112423 = c[1]; 
Value T6_112424 = get(self, NM(790), SITE(179037)); Value w_112425 = get(T6_112424, NM(4), SITE(179038)); Value N8_112426 = get(H7_112422, NM(219), SITE(179039)); Value dt_112427 = ({ const Value t271939[] = {Value(({ Value t271941 = get(st6_112423, NM(502), SITE(179040)); (num(t271941) - num(({ const Value t271940 = get(T6_112424, NM(502), SITE(179041)); !t271940.none() ? t271940 : get(st6_112423, NM(502), SITE(179042)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t271939, uint32_t(3)); }); Value l_112428 = get(self, NM(117), SITE(179043));
(void)({ const Value t271942 = get(st6_112423, NM(502), SITE(179044)); set(T6_112424, NM(502), t271942, SITE(179045)); t271942; });
(void)({ const Value t271943 = get(st6_112423, NM(103), SITE(179046)); set(T6_112424, NM(103), t271943, SITE(179047)); t271943; });
(void)({ const Value t271945 = ({ const Value t271944 = get(st6_112423, NM(296), SITE(179048)); set(T6_112424, NM(429), t271944, SITE(179049)); t271944; }); set(T6_112424, NM(296), t271945, SITE(179050)); t271945; });
(void)({ const Value t271947 = ({ const Value t271946 = get(st6_112423, NM(702), SITE(179051)); !t271946.none() ? t271946 : Value(0.0); }); set(T6_112424, NM(702), t271947, SITE(179052)); t271947; });
(void)({ const Value t271949 = ({ const Value t271948 = get(st6_112423, NM(85), SITE(179053)); truthy(t271948) ? t271948 : Value(4.6); }); set(T6_112424, NM(85), t271949, SITE(179054)); t271949; });
(void)({ const Value t271950 = get(st6_112423, NM(83), SITE(179055)); set(T6_112424, NM(83), t271950, SITE(179056)); t271950; });
(void)({ const bool t271951 = equal(get(st6_112423, NM(83), SITE(179057)), Value(15.0)); set(T6_112424, NM(834), Value(t271951), SITE(179058)); t271951; });
(void)({ const bool t271952 = !!truthy(get(st6_112423, NM(442), SITE(179059))); set(T6_112424, NM(3081), Value(t271952), SITE(179060)); t271952; });
(void)({ const double t271954 = Jmax(0.0, num(({ const Value t271953 = get(st6_112423, NM(224), SITE(179061)); truthy(t271953) ? t271953 : Value(0.0); }))); set(T6_112424, NM(224), Value(t271954), SITE(179062)); t271954; });
(void)({ const Value t271955 = dt_112427; set(T6_112424, NM(3010), t271955, SITE(179063)); t271955; });
(void)({ const Value t271956 = Value(array()); set(T6_112424, NM(2985), t271956, SITE(179064)); t271956; });
Value q2_112429 = ({ const Value t271959 = ({ const Value t271957 = w_112425; ({ const Value t271958[] = {get(st6_112423, NM(103), SITE(179065))}; invoke(t271957, NM(497), SITE(179066), t271958, uint32_t(1)); }); }); set(T6_112424, NM(732), t271959, SITE(179067)); t271959; });
(void)({ const Value t271961 = ({ const Value t271960[] = {q2_112429, Value(1.0)}; call(G.lanesOf_300, undefined, t271960, uint32_t(2)); }); set(T6_112424, NM(1509), t271961, SITE(179068)); t271961; });
(void)({ const bool t271962 = true; set(get(T6_112424, NM(1512), SITE(179069)), NM(220), Value(t271962), SITE(179070)); t271962; });
(void)({ const Value t271963 = null; set(get(T6_112424, NM(1512), SITE(179071)), NM(152), t271963, SITE(179072)); t271963; });
if (!equal(get(T6_112424, NM(117), SITE(179073)), l_112428)) {
(void)({ const Value t271964 = l_112428; set(T6_112424, NM(117), t271964, SITE(179074)); t271964; });
}
(void)({ const double t271965 = 0.0; set(l_112428, NM(82), Value(t271965), SITE(179075)); t271965; });
for (Walk t271966(get(N8_112426, NM(827), SITE(179076))); t271966.next();) { Value o_112430 = t271966.now();
{
(void)({ const double t271968 = ({ Value t271967 = get(o_112430, NM(8), SITE(179077)); (num(t271967) / G.LANE_288); }); set(o_112430, NM(81), Value(t271968), SITE(179078)); t271968; });
(void)({ const Value t271971 = ({ Value t271970 = ({ const Value t271969 = get(o_112430, NM(374), SITE(179079)); truthy(t271969) ? t271969 : Value(0.0); }); add(t271970, Value((num(get(o_112430, NM(296), SITE(179080))) * num(dt_112427)))); }); set(o_112430, NM(374), t271971, SITE(179081)); t271971; });
(void)({ const Value t271972 = l_112428; ({ const Value t271973[] = {o_112430}; invoke(t271972, NM(2), SITE(179082), t271973, uint32_t(1)); }); });
}
}
{ double i_112431 = 0.0; double n3_112432 = 0.0;
for (; ({ double t271975 = i_112431; less(Value(t271975), lengthOf(get(N8_112426, NM(1558), SITE(179083)), SITE(179084)), 0); }); (i_112431 = (i_112431 + 1.0))) {
{
Value f3_112433 = ({ Value t271976 = get(N8_112426, NM(1558), SITE(179085)); element(t271976, i_112431); });
if (truthy(get(f3_112433, NM(1062), SITE(179086)))) {
continue;
}
Value o_112434 = ({ const Value t271978 = get(self, NM(1508), SITE(179087)); const Value t271979 = Value(n3_112432); Value t271977 = element(t271978, t271979); if (!truthy(t271977)) { t271977 = ({ const Value t271980 = self; ({ const Value t271981[] = {f3_112433, Value(n3_112432)}; invoke(t271980, NM(1913), SITE(179088), t271981, uint32_t(2)); }); }); put(t271978, t271979, t271977); } t271977; });
(n3_112432 = (n3_112432 + 1.0));
(void)({ const Value t271986 = (less(dt_112427, Value(0.0), 1) ? ({ Value t271985 = get(o_112434, NM(60), SITE(179089)); add(t271985, Value(({ double t271984 = ({ double t271983 = (({ Value t271982 = get(f3_112433, NM(296), SITE(179090)); (num(t271982) - num(get(o_112434, NM(296), SITE(179091)))); }) / num(dt_112427)); (t271983 - num(get(o_112434, NM(60), SITE(179092)))); }); (t271984 * Jmin(1.0, (num(dt_112427) * 8.0))); }))); }) : get(o_112434, NM(60), SITE(179093))); set(o_112434, NM(60), t271986, SITE(179094)); t271986; });
(void)({ const Value t271987 = get(f3_112433, NM(103), SITE(179095)); set(o_112434, NM(103), t271987, SITE(179096)); t271987; });
(void)({ const Value t271988 = get(f3_112433, NM(296), SITE(179097)); set(o_112434, NM(296), t271988, SITE(179098)); t271988; });
(void)({ const double t271990 = ({ Value t271989 = get(f3_112433, NM(8), SITE(179099)); (num(t271989) / G.LANE_288); }); set(o_112434, NM(81), Value(t271990), SITE(179100)); t271990; });
(void)({ const Value t271992 = ({ const Value t271991 = get(f3_112433, NM(392), SITE(179101)); truthy(t271991) ? t271991 : Value(0.0); }); set(o_112434, NM(392), t271992, SITE(179102)); t271992; });
(void)({ const Value t271993 = o_112434; const Value t271995 = get(t271993, NM(374), SITE(179103)); const Value t271996 = add(t271995, Value((num(get(f3_112433, NM(296), SITE(179104))) * num(dt_112427)))); set(t271993, NM(374), t271996, SITE(179105)); t271996; });
(void)({ const Value t271997 = get(f3_112433, NM(2033), SITE(179106)); set(o_112434, NM(2033), t271997, SITE(179107)); t271997; });
(void)({ const Value t271998 = get(f3_112433, NM(143), SITE(179108)); set(o_112434, NM(2360), t271998, SITE(179109)); t271998; });
(void)({ const Value t271999 = l_112428; ({ const Value t272000[] = {o_112434}; invoke(t271999, NM(2), SITE(179110), t272000, uint32_t(1)); }); });
}
} }
{
Value z_112435 = add(Value(30.0), ({ const Value t272001[] = {q2_112429, get(T6_112424, NM(143), SITE(179111))}; call(G.oursAt_297, undefined, t272001, uint32_t(2)); })); double edge7_112436 = (({ double t272006 = (num(({ const Value t272002 = T6_112424; ({ const Value t272003[] = {q2_112429}; invoke(t272002, NM(2991), SITE(179112), t272003, uint32_t(1)); }); })) - num(z_112435)); Jmax(t272006, (num(z_112435) - num(({ const Value t272004 = T6_112424; ({ const Value t272005[] = {q2_112429}; invoke(t272004, NM(2992), SITE(179113), t272005, uint32_t(1)); }); })))); }) + 0.85);
(void)({ Value t272010 = get(T6_112424, NM(1049), SITE(179116)); ({ const Value t272009 = (truthy(({ const bool t272008 = (std::fabs(num(get(st6_112423, NM(296), SITE(179114)))) < 2.0); t272008 ? Value(t272008) : get(st6_112423, NM(442), SITE(179115)); })) ? Value(0.0) : ({ const Value t272007[] = {Value(edge7_112436), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t272007, uint32_t(3)); })); set(t272010, NM(1407), t272009, SITE(179117)); t272009; }); });
}
(void)({ const Value t272011 = get(T6_112424, NM(845), SITE(179118)); ({ const Value t272012[] = {st6_112423}; invoke(t272011, NM(2183), SITE(179119), t272012, uint32_t(1)); }); });
return T6_112424;
}
// one 165845
Value w19602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112438 = c[0]; Value yes_112439 = c[1]; Value q2_112440 = c[2]; 
if ((!truthy(yes_112439) && !truthy(element(get(self, NM(220), SITE(179124)), n3_112438)))) {
return undefined;
}
(void)({ Value t272018 = get(self, NM(220), SITE(179125)); ({ const double t272017 = (truthy(yes_112439) ? 1.0 : 0.0); put(t272018, n3_112438, Value(t272017)); t272017; }); });
(void)({ const Value t272019 = self; ({ const Value t272020[] = {TX(1125), (truthy(yes_112439) ? q2_112440 : made(SHAPE(1626), {add(Value(G.ID_5497), n3_112438), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t272019, NM(2528), SITE(179126), t272020, uint32_t(2)); }); });
return undefined;
}
// depart 166791
Value w19683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_112788 = get(self, NM(715), SITE(180465));
if (!truthy(H7_112788)) {
return undefined;
}
(void)({ const Value t273374 = ({ const Value t273373 = null; set(self, NM(1119), t273373, SITE(180466)); t273373; }); set(self, NM(715), t273374, SITE(180467)); t273374; });
(void)({ const Value t273375 = global(NM(50), SITE(180468)); ({ const Value t273376[] = {self, H7_112788, made(SHAPE(2735), {null, null})}; invoke(t273375, NM(55), SITE(180469), t273376, uint32_t(3)); }); });
(void)({ const Value t273377 = self; invoke(t273377, NM(137), SITE(180470), nullptr, uint32_t(0)); });
return undefined;
}
// function 167262
Value w19725(const Call& c) { (void)c;   const Value o_112916 = c.fn->held_()[0];  Value q3_112917 = c[0]; Value i2_112918 = c[1]; 
return Value((std::fabs((num(q3_112917) - num(({ const Value t274096 = element(o_112916, i2_112918); !t274096.none() ? t274096 : Value((-1.0)); })))) > 0.004));
}
// function 167357
Value w19736(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112966 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(181497)), Value(1.0), 0) ? (less(m3_112966, Value(800.0), 1) ? add(({ const Value t274256 = Value((num(m3_112966) / 1609.34)); ({ const Value t274257[] = {Value(1.0)}; invoke(t274256, NM(437), SITE(181495), t274257, uint32_t(1)); }); }), TX(2035)) : add(Value((Jround(((num(m3_112966) * 1.0936) / 10.0)) * 10.0)), TX(14635))) : (less(m3_112966, Value(1000.0), 3) ? add(({ const Value t274258 = Value((num(m3_112966) / 1000.0)); ({ const Value t274259[] = {Value(1.0)}; invoke(t274258, NM(437), SITE(181496), t274259, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(m3_112966) / 10.0)) * 10.0)), TX(1964))));
}
// app 169256
Value w19940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t276929; t276929 = ({ const Value t276931 = ({ const Value t276930 = get(global(NM(421), SITE(184294)), NM(2798), SITE(184295)); if (t276930.none()) goto L276928; get(t276930, NM(2799), SITE(184296)); }); if (t276931.none()) goto L276928; get(t276931, NM(4285), SITE(184297)); }); L276928: t276929; });
}
// moved 171070
Value w20037(const Call& c) { (void)c;     Value x_114332 = c[0]; 
return Value(!!truthy(get(get(get(x_114332, NM(103), SITE(185973)), NM(2197), SITE(185974)), NM(49), SITE(185975))));
}
// log 171221
Value w20080(const Call& c) { (void)c;     Value x_114371 = c[0]; Value k_114372 = c[1]; 
return glue({TX(15089), (equal(k_114372, TX(15079)) ? TX(15090) : TX(15091))});
}
// tease 171230
Value w20083(const Call& c) { (void)c;      
return TX(15093);
}
// act 171292
Value w20103(const Call& c) { (void)c;     Value x_114391 = c[0]; 
(void)({ const double t278461 = 1.0; set(get(x_114391, NM(116), SITE(186030)), NM(702), Value(t278461), SITE(186031)); t278461; });
return undefined;
}
// ask 171340
Value w20115(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2680), TX(15219), TX(15220)}), listed({TX(13598), TX(15221), TX(15222)}), listed({TX(52), TX(15223), TX(15224)})})});
}
// clamp40 172446
Value w20330(const Call& c) { (void)c;     Value x_114614 = c[0]; Value t278644 = c[1]; if (t278644.undef()) t278644 = Value(0.0); Value a2_114615 = t278644; Value t278645 = c[2]; if (t278645.undef()) t278645 = Value(1.0); Value b_114616 = t278645; 
return (less(x_114614, a2_114615, 0) ? a2_114615 : (less(x_114614, b_114616, 1) ? b_114616 : x_114614));
}
// setting 172811
Value w20401(const Call& c) { (void)c;     Value car3_114753 = c[0]; 
return glue({({ const Value t278840 = ({ Value t278838; t278838 = ({ const Value t278839 = get(car3_114753, NM(76), SITE(186487)); if (t278839.none()) goto L278837; get(t278839, NM(2289), SITE(186488)); }); L278837: t278838; }); truthy(t278840) ? t278840 : Value(0.0); }), TX(255), ({ const Value t278844 = ({ Value t278842; t278842 = ({ const Value t278843 = get(car3_114753, NM(76), SITE(186489)); if (t278843.none()) goto L278841; get(t278843, NM(2054), SITE(186490)); }); L278841: t278842; }); truthy(t278844) ? t278844 : Value(1.0); }), TX(255), get(get(car3_114753, NM(1844), SITE(186491)), NM(83), SITE(186492))});
}
// ok 173390
Value w20518(const Call& c) { (void)c;     Value s2_114951 = c[0]; 
return Value((Jmod(num(get(s2_114951, NM(2121), SITE(186762))), 2.0) == 0.0));
}
// testdrive 173553
Value w20601(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115018 = c[0]; Value id_115019 = c[1]; 
(void)({ const Value t279352[] = {s2_115018}; call(G.free2_5895, undefined, t279352, uint32_t(1)); });
Value l_115020 = ({ const Value t279353 = get(s2_115018, NM(1310), SITE(186868)); ({ const Value t279354[] = {Value(function(w20602, "", 1, {id_115019}, 2))}; invoke(t279353, NM(208), SITE(186869), t279354, uint32_t(1)); }); });
(void)({ const Value t279355[] = {({ const Value t279356 = l_115020; !truthy(t279356) ? t279356 : Value(!truthy(get(l_115020, NM(2315), SITE(186870)))); }), TX(16006)}; call(G.need2_5894, undefined, t279355, uint32_t(2)); });
(void)({ const Value t279357[] = {s2_115018}; call(G.evening_5896, undefined, t279357, uint32_t(1)); });
(void)({ const Value t279358 = G.A2_5898; ({ const Value t279359[] = {s2_115018, id_115019}; invoke(t279358, NM(2183), SITE(186871), t279359, uint32_t(2)); }); });
(void)({ const bool t279360 = true; set(l_115020, NM(2315), Value(t279360), SITE(186872)); t279360; });
(void)({ const Value t279368 = ({ Arr* t279361 = array(1); spread(t279361, ({ const Value t279362[] = {({ Arr* t279363 = array(2); spread(t279363, get(l_115020, NM(2116), SITE(186873))); spread(t279363, ({ const Value t279366 = ({ const Value t279364 = get(get(l_115020, NM(1137), SITE(186874)), NM(2132), SITE(186875)); ({ const Value t279365[] = {Value(function(w20603, "", 1, {}, 2))}; invoke(t279364, NM(70), SITE(186876), t279365, uint32_t(1)); }); }); ({ const Value t279367[] = {Value(function(w20604, "", 1, {}, 2))}; invoke(t279366, NM(16), SITE(186877), t279367, uint32_t(1)); }); })); Value{t279363}; })}; construct(global(NM(306), SITE(186878)), t279362, uint32_t(1)); })); Value{t279361}; }); set(l_115020, NM(2116), t279368, SITE(186879)); t279368; });
return undefined;
}
// function 173614
Value w20616(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115055 = c[0]; 
return Value(less(get(element(G.FAULTS_5740, f3_115055), NM(781), SITE(186973)), Value(0.1), 1));
}
// function 173667
Value w20624(const Call& c) { (void)c;   const Value c2_115076 = c.fn->held_()[0];  Value g_115079 = c[0]; 
return Value(({ Value t279580 = get(g_115079, NM(1137), SITE(187036)); !equal(t279580, get(c2_115076, NM(80), SITE(187037))); }));
}
// fieldOf 174632
Value w20732(const Call& c) { (void)c;     Value e_115369 = c[0]; Value id_115370 = c[1]; 
return ({ Value t280663; t280663 = ({ const Value t280664 = get(e_115369, NM(2339), SITE(187869)); if (t280664.none()) goto L280662; element(t280664, id_115370); }); L280662: t280663; });
}
// function 175508
Value w20793(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115488 = c[0]; 
return ({ const Value t280999[] = {get(c2_115488, NM(495), SITE(188254))}; call(G.roadable_5794, undefined, t280999, uint32_t(1)); });
}
// line 175568
Value w20804(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115534 = c[0]; 
Value r4_115535 = f5905(s2_115534);
return made(SHAPE(2865), {TX(965), (truthy(get(r4_115535, NM(2196), SITE(188591))) ? glue({get(get(r4_115535, NM(2196), SITE(188589)), NM(91), SITE(188590))}) : TX(16445)), (truthy(get(r4_115535, NM(2291), SITE(188605))) ? glue({TX(16446), ({ const Value t281318[] = {get(r4_115535, NM(2291), SITE(188592))}; call(G.sec5_5709, undefined, t281318, uint32_t(1)); }), TX(16447), ({ const Value t281319[] = {get(get(r4_115535, NM(2196), SITE(188593)), NM(2291), SITE(188594))}; call(G.sec5_5709, undefined, t281319, uint32_t(1)); }), TX(3038), (({ Value t281322 = get(get(r4_115535, NM(1069), SITE(188601)), NM(2296), SITE(188602)); less(t281322, get(get(r4_115535, NM(1069), SITE(188603)), NM(2196), SITE(188604)), 1); }) ? glue({TX(16448), ({ const Value t281320[] = {get(get(r4_115535, NM(1069), SITE(188595)), NM(2296), SITE(188596))}; call(G.sec5_5709, undefined, t281320, uint32_t(1)); }), TX(16449)}) : (truthy(get(get(r4_115535, NM(1069), SITE(188599)), NM(2196), SITE(188600))) ? glue({TX(16450), ({ const Value t281321[] = {get(get(r4_115535, NM(1069), SITE(188597)), NM(2196), SITE(188598))}; call(G.sec5_5709, undefined, t281321, uint32_t(1)); }), TX(16417)}) : TX(16451)))}) : TX(2)), Value(array()), Value(array()), r4_115535});
}
// function 175594
Value w20834(const Call& c) { (void)c;     Value x_115587 = c[0]; Value y_115588 = c[1]; 
return Value(({ double t281528 = f5767(y_115588); (t281528 - f5767(x_115587)); }));
}
// lands 175721
Value w20919(const Call& c) { Globals& G = *now_; (void)c;      
return G.lands2_5878;
}
// wayResult 175809
Value w20950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115793 = c[0]; Value t_115794 = c[1]; 
Value h4_115795 = get(({ const Value t282318 = get(self, NM(3849), SITE(189613)); invoke(t282318, NM(3843), SITE(189614), nullptr, uint32_t(0)); }), NM(2529), SITE(189615)); Value N8_115796 = ({ Value t282320; t282320 = ({ const Value t282321 = h4_115795; if (t282321.none()) goto L282319; get(t282321, NM(219), SITE(189616)); }); L282319: t282320; });
if ((!truthy(N8_115796) || !truthy(({ const Value t282322 = listed({TX(2896), TX(2895)}); ({ const Value t282323[] = {get(N8_115796, NM(1912), SITE(189617))}; invoke(t282322, NM(443), SITE(189618), t282323, uint32_t(1)); }); })))) {
return null;
}
Value q2_115797 = get(N8_115796, NM(2072), SITE(189619)); Value ids2_115798 = ({ const Value t282325 = ({ const Value t282324 = get(r4_115793, NM(2589), SITE(189620)); truthy(t282324) ? t282324 : Value(array()); }); ({ const Value t282326[] = {Value(function(w20951, "", 2, {h4_115795}, 2))}; invoke(t282325, NM(16), SITE(189621), t282326, uint32_t(1)); }); });
Value rows6_115800 = (truthy(q2_115797) ? ({ const Value t282327 = get(q2_115797, NM(855), SITE(189622)); ({ const Value t282328[] = {Value(function(w20954, "", 1, {ids2_115798}, 2))}; invoke(t282327, NM(16), SITE(189623), t282328, uint32_t(1)); }); }) : Value(array()));
return made(SHAPE(2908), {(truthy(q2_115797) ? get(q2_115797, NM(1136), SITE(189624)) : get(N8_115796, NM(267), SITE(189625))), get(N8_115796, NM(267), SITE(189626)), (truthy(q2_115797) ? get(q2_115797, NM(143), SITE(189627)) : TX(3301)), (truthy(q2_115797) ? get(q2_115797, NM(502), SITE(189628)) : null), (truthy(q2_115797) ? get(q2_115797, NM(13), SITE(189629)) : Value(0.0)), (truthy(q2_115797) ? get(q2_115797, NM(2033), SITE(189630)) : get(N8_115796, NM(2033), SITE(189631))), (truthy(q2_115797) ? get(q2_115797, NM(1984), SITE(189632)) : Value(0.0)), get(N8_115796, NM(2253), SITE(189633)), Value((Jmax(0.0, ({ Value t282329 = get(get(h4_115795, NM(1830), SITE(189634)), NM(85), SITE(189635)); (num(t282329) - num(get(N8_115796, NM(12), SITE(189636)))); })) / 1000.0)), get(r4_115793, NM(2248), SITE(189637)), get(t_115794, NM(2000), SITE(189638)), get(t_115794, NM(2007), SITE(189639)), get(t_115794, NM(1844), SITE(189640)), Value((less(get(t_115794, NM(2139), SITE(189641)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115794, NM(2245), SITE(189642)), Value(0.0), 1)), get(r4_115793, NM(476), SITE(189643)), rows6_115800});
}
// land 175851
Value w20957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_115816 = ({ Value t282399; t282399 = ({ const Value t282401 = get(({ const Value t282400 = get(self, NM(3849), SITE(189715)); invoke(t282400, NM(3843), SITE(189716), nullptr, uint32_t(0)); }), NM(76), SITE(189717)); if (t282401.none()) goto L282398; get(t282401, NM(104), SITE(189718)); }); L282398: t282399; }); Value l_115817 = ({ const Value t282404 = element(G.LANDS8_5979, v_115816); truthy(t282404) ? t282404 : ({ const Value t282402 = G.LANDS8_5979; ({ const Value t282403[] = {Value(function(w20958, "", 1, {v_115816}, 2))}; invoke(t282402, NM(208), SITE(189719), t282403, uint32_t(1)); }); }); });
return ({ const Value t282405[] = {({ const Value t282409 = ({ Value t282407; t282407 = ({ const Value t282408 = l_115817; if (t282408.none()) goto L282406; get(t282408, NM(80), SITE(189720)); }); L282406: t282407; }); !t282409.none() ? t282409 : v_115816; })}; call(G.landOf3_5854, undefined, t282405, uint32_t(1)); });
}
// function 176728
Value w21040(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116010 = c[0]; 
return ({ const Value t282990[] = {p2_116010, made(SHAPE(1033), {TX(16766)})}; call(G.mug_2441, undefined, t282990, uint32_t(2)); });
}
// put 177082
Value w21087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116177 = c[0]; Value car3_116178 = c[1]; Value w_116179 = c[2]; Value h4_116180 = c[3]; 
if ((!equal(get(self, NM(495), SITE(190889)), i_116177) || !equal(get(self, NM(1137), SITE(190890)), car3_116178))) {
(void)({ const Value t283441 = self; ({ const Value t283442[] = {i_116177, car3_116178}; invoke(t283441, NM(2527), SITE(190891), t283442, uint32_t(2)); }); });
}
(void)({ const Value t283443 = self; ({ const Value t283444[] = {w_116179, h4_116180}; invoke(t283443, NM(142), SITE(190892), t283444, uint32_t(2)); }); });
return self;
}
// function 177207
Value w21097(const Call& c) { (void)c;     Value c2_116200 = c[0]; 
return ({ const Value t283486 = get(c2_116200, NM(124), SITE(190953)); ({ const Value t283487[] = {({ const Value t283488 = c2_116200; ({ const Value t283489[] = {add(get(get(get(get(c2_116200, NM(876), SITE(190954)), NM(81), SITE(190955)), NM(1972), SITE(190956)), NM(7), SITE(190957)), Value(0.72))}; invoke(t283488, NM(477), SITE(190958), t283489, uint32_t(1)); }); }), Value(({ Value t283490 = get(get(c2_116200, NM(789), SITE(190959)), NM(481), SITE(190960)); (num(t283490) - (1.45 * num(get(get(c2_116200, NM(789), SITE(190961)), NM(152), SITE(190962))))); })), Value(function(w21098, "", 1, {c2_116200}, 2))}; invoke(t283486, NM(81), SITE(190963), t283487, uint32_t(3)); }); });
}
// function 177228
Value w21103(const Call& c) { (void)c;     Value c2_116207 = c[0]; 
return ({ const Value t283524 = c2_116207; ({ const Value t283525[] = {TX(4214), Value(function(w21104, "", 1, {c2_116207}, 2))}; invoke(t283524, NM(2432), SITE(191000), t283525, uint32_t(2)); }); });
}
// rest 177396
Value w21159(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_6073;
}
// function 178128
Value w21226(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116457 = c[0]; 
Value d_116458 = ({ const Value t284124[] = {({ const Value t284125 = get(get(c2_116457, NM(103), SITE(191382)), NM(488), SITE(191383)); !t284125.none() ? t284125 : Value(14.0); })}; call(G.dayOf4_5993, undefined, t284124, uint32_t(1)); });
if (truthy(({ const bool t284126 = less(d_116458, Value(0.5), 0); t284126 ? Value(t284126) : get(get(c2_116457, NM(103), SITE(191384)), NM(754), SITE(191385)); }))) {
return undefined;
}
Value x_116459 = get(c2_116457, NM(7), SITE(191386)); Value w_116460 = get(get(get(c2_116457, NM(876), SITE(191387)), NM(81), SITE(191388)), NM(4360), SITE(191389)); Value a2_116461 = ({ const Value t284127 = c2_116457; ({ const Value t284128[] = {add(get(w_116460, NM(7), SITE(191390)), Value(0.1))}; invoke(t284127, NM(477), SITE(191391), t284128, uint32_t(1)); }); }); Value b_116462 = ({ const Value t284129 = c2_116457; ({ const Value t284130[] = {({ Value t284131 = get(w_116460, NM(7), SITE(191392)); add(t284131, get(w_116460, NM(4), SITE(191393))); })}; invoke(t284129, NM(477), SITE(191394), t284130, uint32_t(1)); }); }); double Y_116463 = ({ Value t284134 = get(get(c2_116457, NM(789), SITE(191395)), NM(481), SITE(191396)); (num(t284134) - ({ Value t284133 = ({ Value t284132 = get(w_116460, NM(8), SITE(191397)); add(t284132, get(w_116460, NM(140), SITE(191398))); }); (num(t284133) * num(get(get(c2_116457, NM(789), SITE(191399)), NM(152), SITE(191400)))); })); }); Value k_116464 = get(get(c2_116457, NM(789), SITE(191401)), NM(152), SITE(191402));
(void)({ const Value t284135 = glue({TX(16902), Value((0.12 * num(d_116458))), TX(22)}); set(x_116459, NM(27), t284135, SITE(191403)); t284135; });
(void)({ const Value t284136 = x_116459; invoke(t284136, NM(119), SITE(191404), nullptr, uint32_t(0)); });
(void)({ const Value t284137 = x_116459; ({ const Value t284138[] = {a2_116461, Value(Y_116463)}; invoke(t284137, NM(326), SITE(191405), t284138, uint32_t(2)); }); });
(void)({ const Value t284139 = x_116459; ({ const Value t284140[] = {b_116462, Value(Y_116463)}; invoke(t284139, NM(276), SITE(191406), t284140, uint32_t(2)); }); });
(void)({ const Value t284141 = x_116459; ({ const Value t284142[] = {add(b_116462, Value((1.7 * num(k_116464)))), get(get(c2_116457, NM(789), SITE(191407)), NM(8), SITE(191408))}; invoke(t284141, NM(276), SITE(191409), t284142, uint32_t(2)); }); });
(void)({ const Value t284143 = x_116459; ({ const Value t284144[] = {add(a2_116461, Value((1.2 * num(k_116464)))), get(get(c2_116457, NM(789), SITE(191410)), NM(8), SITE(191411))}; invoke(t284143, NM(276), SITE(191412), t284144, uint32_t(2)); }); });
(void)({ const Value t284145 = x_116459; invoke(t284145, NM(277), SITE(191413), nullptr, uint32_t(0)); });
(void)({ const Value t284146 = x_116459; invoke(t284146, NM(204), SITE(191414), nullptr, uint32_t(0)); });
{ double n3_116465 = 0.0;
for (; (n3_116465 < 18.0); (n3_116465 = (n3_116465 + 1.0))) {
{
const Value t284149 = listOf(({ Value t284148 = get(c2_116457, NM(174), SITE(191415)); f418(t284148, Value(0.02), Value(n3_116465), Value(11.0)); })); Value u_116466 = element(t284149, 0.0); Value r4_116467 = element(t284149, 1.0);
(void)({ const Value t284150 = glue({TX(16764), Value((0.6 * std::sin((num(u_116466) * M_PI)))), TX(22)}); set(x_116459, NM(27), t284150, SITE(191416)); t284150; });
(void)({ const Value t284151 = x_116459; ({ const Value t284152[] = {({ Value t284156 = ({ const Value t284153[] = {a2_116461, add(b_116462, Value((1.3 * num(k_116464)))), ({ const Value t284154[] = {Value(1.0)}; call(r4_116467, undefined, t284154, uint32_t(1)); })}; call(G.mix21_6052, undefined, t284153, uint32_t(3)); }); add(t284156, Value(((std::sin(({ double t284155 = (num(get(c2_116457, NM(174), SITE(191417))) * 0.3); (t284155 + n3_116465); })) * 0.06) * num(k_116464)))); }), ({ const Value t284157[] = {Value(Y_116463), get(get(c2_116457, NM(789), SITE(191418)), NM(8), SITE(191419)), u_116466}; call(G.mix21_6052, undefined, t284157, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t284151, NM(46), SITE(191420), t284152, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 178483
Value w21297(const Call& c) { (void)c;     Value p2_116656 = c[0]; 
(void)({ const Value t284573 = p2_116656; ({ const Value t284574[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4533)}; invoke(t284573, NM(61), SITE(191764), t284574, uint32_t(5)); }); });
(void)({ const Value t284575 = p2_116656; ({ const Value t284576[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16817), Value(0.014)}; invoke(t284575, NM(275), SITE(191765), t284576, uint32_t(7)); }); });
(void)({ const Value t284577 = p2_116656; ({ const Value t284578[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16817)}; invoke(t284577, NM(61), SITE(191766), t284578, uint32_t(5)); }); });
return undefined;
}
// ghost 180762
Value w21657(const Call& c) { (void)c;     Value d_117453 = c[0]; Value G22_117454 = c[1]; Value t286882 = c[2]; if (t286882.undef()) t286882 = Value(0.0); Value pitch_117455 = t286882; Value t286883 = c[3]; if (t286883.undef()) t286883 = Value(0.0); Value dx_117456 = t286883; Value t286884 = c[4]; if (t286884.undef()) t286884 = Value(0.0); Value j_117457 = t286884; Value t286885 = c[5]; if (t286885.undef()) t286885 = Value(object()); Value o_117458 = t286885; 
return Value(function(w21658, "", 1, {d_117453, o_117458, dx_117456, G22_117454, pitch_117455, j_117457}, 2));
}
// X 180943
Value w21676(const Call& c) { (void)c;   const Value V5_117502 = c.fn->held_()[0]; const Value dx_117506 = c.fn->held_()[1];  Value m3_117509 = c[0]; 
return ({ const Value t286989 = V5_117502; ({ const Value t286990[] = {add(m3_117509, dx_117506)}; invoke(t286989, NM(477), SITE(193401), t286990, uint32_t(1)); }); });
}
// view 182171
Value w21728(const Call& c) { (void)c;   const Value P15_117648 = c.fn->held_()[0]; const double hole5_117650 = num(c.fn->held_()[1]); const Value a2_117649 = c.fn->held_()[2];  Value t_117654 = c[0]; 
return (less(t_117654, Value(1.5), 0) ? listed({Value((num(({ Value t287164 = get(P15_117648, NM(12), SITE(193522)); add(t287164, get(P15_117648, NM(595), SITE(193523))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_117654, Value(8.6), 0) ? listed({Value((num(f21727(t_117654, hole5_117650, a2_117649)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t287165 = get(P15_117648, NM(12), SITE(193524)); add(t287165, get(P15_117648, NM(595), SITE(193525))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 182753
Value w21873(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_118023 = c.fn->held_()[0]; const Value q2_118028 = c.fn->held_()[1]; const Value v_118025 = c.fn->held_()[2];   
if (equal(({ const Value t288162 = get(self, NM(220), SITE(194343)); ({ const Value t288163[] = {who3_118023}; invoke(t288162, NM(75), SITE(194344), t288163, uint32_t(1)); }); }), q2_118028)) {
(void)({ const Value t288164 = get(self, NM(220), SITE(194345)); ({ const Value t288165[] = {who3_118023}; invoke(t288164, NM(115), SITE(194346), t288165, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t288167 = v_118025; invoke(t288167, NM(3881), SITE(194347), nullptr, uint32_t(0)); });
}
 catch (Thrown& t288166) { (void)t288166; 
} }
return undefined;
}
// tune 183033
Value w21907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118107 = c[0]; Value b_118108 = c[1]; 
return undefined;
Value f3_118109 = ({ const Value t288391 = b_118108; ({ const Value t288392[] = {Value(0.0)}; invoke(t288391, NM(4139), SITE(194552), t288392, uint32_t(1)); }); }); double n3_118110 = double(i32((num(get(b_118108, NM(4137), SITE(194553))) * 0.003)) | i32(0.0)); Value e_118111 = Value(array());
Box* top3_118112 = box(Value(0.0));
{ double i_118117 = 0.0;
for (; ({ double t288394 = (i_118117 + n3_118110); less(Value(t288394), lengthOf(f3_118109, SITE(194554)), 2); }); (void)(i_118117 = (i_118117 + n3_118110))) {
{
double s2_118118 = 0.0;
{ double j_118119 = i_118117;
for (; ({ double t288396 = j_118119; (t288396 < (i_118117 + n3_118110)); }); (j_118119 = (j_118119 + 1.0))) {
(void)(s2_118118 = ({ double t288398 = s2_118118; (t288398 + ({ Value t288397 = element(f3_118109, j_118119); (num(t288397) * num(element(f3_118109, j_118119))); })); }));
} }
(void)({ const Value t288399 = e_118111; ({ const Value t288400[] = {Value(s2_118118)}; invoke(t288399, NM(2), SITE(194555), t288400, uint32_t(1)); }); });
if (({ double t288401 = s2_118118; less(Value(t288401), top3_118112->v, 1); })) {
(void)(top3_118112->v = Value(s2_118118));
}
}
} }
double at19_118113 = (num(({ const Value t288402 = e_118111; ({ const Value t288403[] = {Value(function(w21908, "", 1, {Value(reinterpret_cast<uint64_t>(top3_118112), 0)}, 2))}; invoke(t288402, NM(711), SITE(194556), t288403, uint32_t(1)); }); })) * 0.003); Value d_118114 = ({ double t288406 = (at19_118113 - num(get(({ const Value t288404 = self; ({ const Value t288405[] = {k_118107}; invoke(t288404, NM(2259), SITE(194557), t288405, uint32_t(1)); }); }), NM(140), SITE(194558)))); add(Value(t288406), get(self, NM(1134), SITE(194559))); });
if ((std::fabs(num(d_118114)) < 0.1)) {
(void)({ const Value t288407 = get(self, NM(2268), SITE(194560)); ({ const Value t288408[] = {d_118114}; invoke(t288407, NM(2), SITE(194561), t288408, uint32_t(1)); }); });
}
Value l_118115 = ({ const Value t288410 = ({ Arr* t288409 = array(1); spread(t288409, get(self, NM(2268), SITE(194562))); Value{t288409}; }); ({ const Value t288411[] = {Value(function(w21909, "", 2, {}, 2))}; invoke(t288410, NM(78), SITE(194563), t288411, uint32_t(1)); }); }); Value m3_118116 = ({ const Value t288412 = element(l_118115, double(i32(num(lengthOf(l_118115, SITE(194564)))) >> (u32(1.0) & 31))); truthy(t288412) ? t288412 : Value(0.0); });
(void)({ const Value t288413 = ((std::fabs(num(m3_118116)) > 0.006) ? m3_118116 : Value(0.0)); set(self, NM(1134), t288413, SITE(194565)); t288413; });
}
// function 183270
Value w21931(const Call& c) { (void)c;   const Value x_118193 = c.fn->held_()[0];   
(void)eraseName(x_118193, NM(33));
return undefined;
}
// rooms 183971
Value w22058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_118558 = ({ const Value t290097 = get(self, NM(1184), SITE(196262)); truthy(t290097) ? t290097 : get(self, NM(673), SITE(196263)); });
return glue({TX(17327), ({ const Value t290102 = ({ const Value t290100 = ({ const Value t290098 = global(NM(50), SITE(196264)); ({ const Value t290099[] = {G.ROOM15_6322}; invoke(t290098, NM(112), SITE(196265), t290099, uint32_t(1)); }); }); ({ const Value t290101[] = {Value(function(w22059, "", 1, {now4_118558, self}, 2))}; invoke(t290100, NM(16), SITE(196266), t290101, uint32_t(1)); }); }); ({ const Value t290103[] = {TX(2)}; invoke(t290102, NM(17), SITE(196267), t290103, uint32_t(1)); }); }), TX(2848)});
}
// engine 183991
Value w22066(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_118562 = c.fn->held_()[0]; const Value c2_118568 = c.fn->held_()[1];  Value on14_118578 = c[0]; 
return ({ Value t290147; t290147 = ({ const Value t290148 = get(self, NM(3849), SITE(196314)); const Value t290149 = get(t290148, NM(2183), SITE(196315)); if (t290149.none()) goto L290146; ({ const Value t290150[] = {(truthy(on14_118578) ? f5896(next3_118562, c2_118568) : null)}; call(t290149, t290148, t290150, uint32_t(1)); }); }); L290146: t290147; });
}
// back 184183
Value w22095(const Call& c) { (void)c;     Value p_118666 = c[0]; Value P15_118667 = c[1]; 
{ Box* n3_118668 = box(Value(0.0));
for (bool t290364 = false;; t290364 = true) { if (t290364) { n3_118668 = box(n3_118668->v); (n3_118668->v = Value((num(n3_118668->v) + 1.0)));
 } if (!less(n3_118668->v, Value(4.0), 0)) break;
(void)({ const Value t290365 = p_118666; ({ const Value t290366[] = {Value((num(get(P15_118667, NM(595), SITE(196522))) - 0.5)), Value((0.02 + (num(n3_118668->v) * 0.075))), Value(function(w22096, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118668), 0)}, 2))}; invoke(t290365, NM(664), SITE(196523), t290366, uint32_t(3)); }); });
} }
return undefined;
}
// base 185041
Value w22230(const Call& c) { Globals& G = *now_; (void)c;     Value p_119062 = c[0]; Value b_119063 = c[1]; 
Value R6_119064 = ({ const Value t291211[] = {Value(41.0)}; call(G.rng7_6394, undefined, t291211, uint32_t(1)); });
(void)({ const Value t291212[] = {p_119062, b_119063}; call(G.sky_6405, undefined, t291212, uint32_t(2)); });
(void)({ const Value t291213 = get(p_119062, NM(7), SITE(197096)); invoke(t291213, NM(119), SITE(197097), nullptr, uint32_t(0)); });
(void)({ const Value t291214 = get(p_119062, NM(7), SITE(197098)); ({ const Value t291215[] = {element(b_119063, 0.0), Value(0.0)}; invoke(t291214, NM(326), SITE(197099), t291215, uint32_t(2)); }); });
{ Value a2_119069 = element(b_119063, 0.0);
for (; ({ Value t291217 = a2_119069; less(t291217, add(element(b_119063, 1.0), Value(0.3)), 2); }); (void)(a2_119069 = add(a2_119069, Value(0.3)))) {
(void)({ const Value t291218 = get(p_119062, NM(7), SITE(197100)); ({ const Value t291219[] = {a2_119069, Value(({ double t291221 = ({ double t291220 = (1.9 + (0.5 * std::sin(((num(a2_119069) * 0.31) + 1.0)))); (t291220 + (0.16 * std::sin((num(a2_119069) * 1.3)))); }); (t291221 + (0.05 * num(call(R6_119064, undefined, nullptr, uint32_t(0))))); }))}; invoke(t291218, NM(276), SITE(197101), t291219, uint32_t(2)); }); });
} }
(void)({ const Value t291222 = get(p_119062, NM(7), SITE(197102)); ({ const Value t291223[] = {add(element(b_119063, 1.0), Value(0.3)), Value(0.0)}; invoke(t291222, NM(276), SITE(197103), t291223, uint32_t(2)); }); });
(void)({ const Value t291224 = get(p_119062, NM(7), SITE(197104)); invoke(t291224, NM(277), SITE(197105), nullptr, uint32_t(0)); });
(void)({ const Value t291225 = TX(17456); set(get(p_119062, NM(7), SITE(197106)), NM(27), t291225, SITE(197107)); t291225; });
(void)({ const Value t291226 = get(p_119062, NM(7), SITE(197108)); invoke(t291226, NM(204), SITE(197109), nullptr, uint32_t(0)); });
if (less(element(b_119063, 1.0), Value(9.0), 1)) {
(void)({ const Value t291227[] = {p_119062, Value(9.1), Value(0.0), Value(5.4), R6_119064}; call(G.tree5_6408, undefined, t291227, uint32_t(5)); });
}
if (less(element(b_119063, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t291228[] = {p_119062, Value((-8.2)), Value(0.0), Value(6.0), R6_119064}; call(G.tree5_6408, undefined, t291228, uint32_t(5)); });
}
double A3_119065 = (-6.1); double B14_119066 = 7.3; double E2_119067 = 3.55;
(void)({ const Value t291229[] = {p_119062, Value(A3_119065), Value(G.FLOOR4_6421), Value((B14_119066 - A3_119065)), Value((E2_119067 - G.FLOOR4_6421)), Value(0.22), TX(17457), R6_119064, Value(0.3)}; call(G.planks2_6404, undefined, t291229, uint32_t(9)); });
(void)({ const Value t291230 = p_119062; ({ const Value t291231[] = {Value(A3_119065), Value(G.FLOOR4_6421), Value((B14_119066 - A3_119065)), Value(0.42), TX(17458), Value(0.0)}; invoke(t291230, NM(61), SITE(197110), t291231, uint32_t(6)); }); });
{ double a2_119070 = A3_119065;
for (; (a2_119070 < B14_119066); (void)(a2_119070 = ({ double t291232 = a2_119070; (t291232 + (0.4 + (0.2 * num(call(R6_119064, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t291234 = p_119062; ({ const Value t291235[] = {listed({listed({Value(a2_119070), Value(({ double t291236 = G.FLOOR4_6421; (t291236 + (less(call(R6_119064, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_119070), Value(({ double t291237 = G.FLOOR4_6421; (t291237 + (less(call(R6_119064, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17459), Value(0.016)}; invoke(t291234, NM(117), SITE(197111), t291235, uint32_t(3)); }); });
} }
(void)({ const Value t291238 = p_119062; ({ const Value t291239[] = {listed({listed({Value(A3_119065), Value((G.FLOOR4_6421 + 0.2))}), listed({Value(B14_119066), Value((G.FLOOR4_6421 + 0.2))})}), TX(17460), Value(0.014)}; invoke(t291238, NM(117), SITE(197112), t291239, uint32_t(3)); }); });
(void)({ const Value t291240 = p_119062; ({ const Value t291241[] = {listed({listed({Value((A3_119065 - 0.4)), Value((E2_119067 - 0.12))}), listed({Value((B14_119066 + 0.4)), Value((E2_119067 - 0.12))}), listed({Value((B14_119066 - 0.1)), Value(6.1)}), listed({Value((A3_119065 + 0.1)), Value(6.1)})}), TX(17461)}; invoke(t291240, NM(124), SITE(197113), t291241, uint32_t(2)); }); });
{ double y_119071 = E2_119067; double i_119072 = 0.0;
for (; (y_119071 < 6.05); (void)(y_119071 = (y_119071 + 0.24)), (i_119072 = (i_119072 + 1.0))) {
{
double q2_119073 = (((y_119071 - E2_119067) / 2.6) * 0.45);
(void)({ const Value t291243 = p_119062; ({ const Value t291244[] = {listed({listed({Value(((A3_119065 - 0.4) + q2_119073)), Value(y_119071)}), listed({Value(((B14_119066 + 0.4) - q2_119073)), Value(y_119071)})}), TX(17462), Value(0.02)}; invoke(t291243, NM(117), SITE(197114), t291244, uint32_t(3)); }); });
{ double a2_119074 = (((A3_119065 - 0.3) + q2_119073) + (double(i32(i_119072) & i32(1.0)) * 0.13));
for (; (a2_119074 < ((B14_119066 + 0.3) - q2_119073)); (void)(a2_119074 = (a2_119074 + 0.26))) {
if ((({ double t291246 = a2_119074; (t291246 > (num(element(b_119063, 0.0)) - 0.3)); }) && ({ double t291247 = a2_119074; less(Value(t291247), add(element(b_119063, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t291248 = p_119062; ({ const Value t291249[] = {listed({listed({Value(a2_119074), Value(y_119071)}), listed({Value(a2_119074), Value((y_119071 + 0.22))})}), TX(17463), Value(0.012)}; invoke(t291248, NM(117), SITE(197115), t291249, uint32_t(3)); }); });
if (less(call(R6_119064, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t291250 = p_119062; ({ const Value t291251[] = {Value((a2_119074 + 0.02)), Value((y_119071 + 0.02)), Value(0.22), Value(0.2), (less(call(R6_119064, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17464) : TX(17465)), Value(0.0)}; invoke(t291250, NM(61), SITE(197116), t291251, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t291252 = p_119062; ({ const Value t291253[] = {Value((A3_119065 - 0.45)), Value((E2_119067 - 0.2)), Value(((B14_119066 - A3_119065) + 0.9)), Value(0.1), TX(5771)}; invoke(t291252, NM(61), SITE(197117), t291253, uint32_t(5)); }); });
(void)({ const Value t291254 = p_119062; ({ const Value t291255[] = {listed({listed({Value((B14_119066 + 0.1)), Value((E2_119067 - 0.16))}), listed({Value((B14_119066 + 0.1)), Value(0.3)})}), TX(5771), Value(0.09)}; invoke(t291254, NM(570), SITE(197118), t291255, uint32_t(3)); }); });
if (less(element(b_119063, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t291256 = p_119062; ({ const Value t291257[] = {Value((B14_119066 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17466), Value(1.0), Value(0.06)}; invoke(t291256, NM(61), SITE(197119), t291257, uint32_t(7)); }); });
for (Walk t291258(listed({Value(0.0), Value(0.32), Value(0.56)})); t291258.next();) { Value y_119075 = t291258.now();
(void)({ const Value t291259 = p_119062; ({ const Value t291260[] = {listed({listed({Value((B14_119066 - 0.1)), y_119075}), listed({Value((B14_119066 + 0.65)), y_119075})}), TX(17467), Value(0.03)}; invoke(t291259, NM(117), SITE(197120), t291260, uint32_t(3)); }); });
}
}
}
(void)({ const Value t291261 = p_119062; ({ const Value t291262[] = {Value(G.D0_6418), Value(G.FLOOR4_6421), Value(({ double t291263 = G.D1_6419; (t291263 - G.D0_6418); })), Value(({ double t291264 = G.DH2_6420; (t291264 - G.FLOOR4_6421); })), TX(12278), Value(0.0)}; invoke(t291261, NM(61), SITE(197121), t291262, uint32_t(6)); }); });
(void)({ const Value t291265[] = {p_119062, Value(G.D0_6418), Value(0.3), Value(({ double t291266 = G.D1_6419; (t291266 - G.D0_6418); })), Value((G.DH2_6420 - 0.3)), Value(0.19), TX(17468), R6_119064, Value(0.26)}; call(G.planks2_6404, undefined, t291265, uint32_t(9)); });
(void)({ const Value t291267 = p_119062; ({ const Value t291268[] = {Value(G.D0_6418), Value(G.FLOOR4_6421), Value(({ double t291269 = G.D1_6419; (t291269 - G.D0_6418); })), Value(0.48), ({ const Value t291270 = p_119062; ({ const Value t291271[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR4_6421), listed({Value(0.0), TX(17469)}), listed({Value(1.0), TX(17470)})}; invoke(t291270, NM(127), SITE(197122), t291271, uint32_t(6)); }); }), Value(0.0)}; invoke(t291267, NM(61), SITE(197123), t291268, uint32_t(6)); }); });
{ double i_119076 = 0.0;
for (; (i_119076 < 190.0); (i_119076 = (i_119076 + 1.0))) {
{
Value a2_119077 = ({ const Value t291273[] = {Value(G.D0_6418), Value(G.D1_6419), call(R6_119064, undefined, nullptr, uint32_t(0))}; call(G.mix31_6391, undefined, t291273, uint32_t(3)); }); double y_119078 = ({ double t291274 = G.FLOOR4_6421; (t291274 + (num(call(R6_119064, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_119079 = ((num(call(R6_119064, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t291275 = p_119062; ({ const Value t291276[] = {listed({listed({a2_119077, Value(y_119078)}), listed({add(a2_119077, Value((0.13 * std::cos(d_119079)))), Value((y_119078 + (0.03 * std::sin((d_119079 * 5.0)))))})}), ({ Value t291277 = listed({TX(17471), TX(17472), TX(17473)}); element(t291277, double(i32((num(call(R6_119064, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t291275, NM(117), SITE(197124), t291276, uint32_t(3)); }); });
}
} }
(void)({ const Value t291278 = p_119062; ({ const Value t291279[] = {Value(G.D0_6418), Value(1.86), Value(({ double t291280 = G.D1_6419; (t291280 - G.D0_6418); })), Value(0.13), TX(17474)}; invoke(t291278, NM(61), SITE(197125), t291279, uint32_t(5)); }); });
for (Walk t291281(listed({Value((-1.5)), Value(1.2)})); t291281.next();) { Value a2_119080 = t291281.now();
{
(void)({ const Value t291282 = p_119062; ({ const Value t291283[] = {a2_119080, Value(0.3), Value(0.15), Value(2.6), TX(17475)}; invoke(t291282, NM(61), SITE(197126), t291283, uint32_t(5)); }); });
(void)({ const Value t291284 = p_119062; ({ const Value t291285[] = {listed({listed({add(a2_119080, Value(0.15)), Value(1.9)}), listed({add(a2_119080, Value(0.6)), Value(2.6)})}), TX(17475), Value(0.1)}; invoke(t291284, NM(117), SITE(197127), t291285, uint32_t(3)); }); });
}
}
(void)({ const Value t291286 = p_119062; ({ const Value t291287[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17476)}; invoke(t291286, NM(61), SITE(197128), t291287, uint32_t(5)); }); });
if (truthy(G.tins_2452)) { (void)({ const Value t291288 = p_119062; ({ const Value t291289[] = {Value((-2.4)), Value(2.04), Value(function(w22231, "", 1, {}, 2))}; invoke(t291288, NM(664), SITE(197129), t291289, uint32_t(3)); }); });
 }
(void)({ const Value t291290 = p_119062; ({ const Value t291291[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17477), Value(0.035)}; invoke(t291290, NM(117), SITE(197130), t291291, uint32_t(3)); }); });
for (Walk t291292(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t291292.next();) { Value d_119082 = t291292.now();
(void)({ const Value t291293 = p_119062; ({ const Value t291294[] = {listed({listed({Value(((-0.72) + (num(d_119082) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_119082), Value(0.98)})}), TX(12099), Value(0.014)}; invoke(t291293, NM(117), SITE(197131), t291294, uint32_t(3)); }); });
}
(void)({ const Value t291295 = p_119062; ({ const Value t291296[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(12099), Value(0.022)}; invoke(t291295, NM(117), SITE(197132), t291296, uint32_t(3)); }); });
(void)({ const Value t291297 = p_119062; ({ const Value t291298[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6388, TX(17478), Value(0.06)}; invoke(t291297, NM(275), SITE(197133), t291298, uint32_t(7)); }); });
(void)({ const Value t291299 = p_119062; ({ const Value t291300[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6388, TX(12278), Value(0.03)}; invoke(t291299, NM(275), SITE(197134), t291300, uint32_t(7)); }); });
(void)({ const Value t291301 = p_119062; ({ const Value t291302[] = {Value(2.35), Value(2.22), Value(function(w22232, "", 1, {}, 2))}; invoke(t291301, NM(664), SITE(197135), t291302, uint32_t(3)); }); });

(void)f22233(2.72, 0.2, p_119062, R6_119064);
(void)f22233(2.82, 0.66, p_119062, R6_119064);
(void)f22233(1.95, 0.22, p_119062, R6_119064);
(void)({ const Value t291303 = p_119062; ({ const Value t291304[] = {Value((G.D0_6418 - 3.3)), Value((G.DH2_6420 + 0.1)), Value((({ double t291305 = G.D1_6419; (t291305 - G.D0_6418); }) + 6.6)), Value(0.09), TX(6765)}; invoke(t291303, NM(61), SITE(197136), t291304, uint32_t(5)); }); });
for (Walk t291306(listed({listed({Value((G.D0_6418 - 3.25)), Value(3.15)}), listed({Value((G.D1_6419 + 0.1)), Value(3.15)})})); t291306.next();) { const Value t291307 = listOf(t291306.now()); Value a2_119090 = element(t291307, 0.0); Value w_119091 = element(t291307, 1.0);
{
(void)({ const Value t291308[] = {p_119062, a2_119090, Value((G.FLOOR4_6421 + 0.08)), w_119091, Value((G.DH2_6420 - 0.02)), Value(0.24), TX(17479), R6_119064, Value(0.25)}; call(G.planks2_6404, undefined, t291308, uint32_t(9)); });
for (Walk t291309(listed({listed({Value(0.06), Value(0.16), Value((num(w_119091) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_119091) - 0.06)), Value(2.76)})})); t291309.next();) { const Value t291310 = listOf(t291309.now()); Value c2_119092 = element(t291310, 0.0); Value d_119093 = element(t291310, 1.0); Value e_119094 = element(t291310, 2.0); Value f3_119095 = element(t291310, 3.0);
(void)({ const Value t291311 = p_119062; ({ const Value t291312[] = {listed({listed({add(a2_119090, c2_119092), d_119093}), listed({add(a2_119090, e_119094), f3_119095})}), TX(17480), Value(0.11)}; invoke(t291311, NM(117), SITE(197137), t291312, uint32_t(3)); }); });
}
for (Walk t291313(listed({Value(0.02), Value(1.46), Value(2.78)})); t291313.next();) { Value y_119096 = t291313.now();
(void)({ const Value t291314 = p_119062; ({ const Value t291315[] = {a2_119090, Value((num(y_119096) - 0.05)), w_119091, Value(0.13), TX(17480), TX(17481), Value(0.0), Value(0.01)}; invoke(t291314, NM(61), SITE(197138), t291315, uint32_t(8)); }); });
}
for (Walk t291316(listed({Value(0.5), Value((num(w_119091) - 0.5))})); t291316.next();) { Value q2_119097 = t291316.now();
{
(void)({ const Value t291317 = p_119062; ({ const Value t291318[] = {Value((num(add(a2_119090, q2_119097)) - 0.03)), Value((G.DH2_6420 - 0.08)), Value(0.06), Value(0.24), TX(4290)}; invoke(t291317, NM(61), SITE(197139), t291318, uint32_t(5)); }); });
(void)({ const Value t291319 = p_119062; ({ const Value t291320[] = {add(a2_119090, q2_119097), Value((G.DH2_6420 + 0.16)), Value(0.07), TX(1840)}; invoke(t291319, NM(171), SITE(197140), t291320, uint32_t(4)); }); });
}
}
}
}
for (Walk t291321(listed({Value((G.D0_6418 - 0.1)), Value((G.D1_6419 - 0.04))})); t291321.next();) { Value a2_119098 = t291321.now();
(void)({ const Value t291322 = p_119062; ({ const Value t291323[] = {a2_119098, Value(G.FLOOR4_6421), Value(0.14), Value((G.DH2_6420 + 0.16)), TX(17482)}; invoke(t291322, NM(61), SITE(197141), t291323, uint32_t(5)); }); });
}
(void)({ const Value t291324 = p_119062; ({ const Value t291325[] = {Value((G.D0_6418 - 0.1)), Value((G.DH2_6420 - 0.02)), Value((({ double t291326 = G.D1_6419; (t291326 - G.D0_6418); }) + 0.2)), Value(0.14), TX(17482)}; invoke(t291324, NM(61), SITE(197142), t291325, uint32_t(5)); }); });
(void)({ const Value t291327[] = {p_119062, b_119063, Value(G.FLOOR4_6421), TX(17483), TX(17484), R6_119064, Value(20.0)}; call(G.wet6_6406, undefined, t291327, uint32_t(7)); });
for (Walk t291328(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t291328.next();) { Value y_119099 = t291328.now();
(void)({ const Value t291329 = p_119062; ({ const Value t291330[] = {({ const Value t291331 = global(NM(122), SITE(197143)); ({ const Value t291332[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w22234, "", 2, {b_119063, y_119099}, 2))}; invoke(t291331, NM(123), SITE(197144), t291332, uint32_t(2)); }); }), TX(17485), Value(0.1)}; invoke(t291329, NM(117), SITE(197145), t291330, uint32_t(3)); }); });
}
(void)({ const Value t291333[] = {p_119062, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_6407, undefined, t291333, uint32_t(2)); });
if (less(element(b_119063, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t291334 = p_119062; ({ const Value t291335[] = {Value(8.75), Value((-0.35)), Value(function(w22235, "", 1, {}, 2))}; invoke(t291334, NM(664), SITE(197146), t291335, uint32_t(3)); }); });
}
}
if (less(element(b_119063, 0.0), Value((-7.0)), 0)) {
{
for (Walk t291336(listed({Value(0.35), Value(0.75), Value(1.1)})); t291336.next();) { Value y_119103 = t291336.now();
(void)({ const Value t291337 = p_119062; ({ const Value t291338[] = {Value((-10.6)), y_119103, Value(4.1), Value(0.08), TX(17486)}; invoke(t291337, NM(61), SITE(197147), t291338, uint32_t(5)); }); });
}
for (Walk t291339(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t291339.next();) { Value a2_119104 = t291339.now();
(void)({ const Value t291340 = p_119062; ({ const Value t291341[] = {a2_119104, Value((-0.2)), Value(0.12), Value(1.5), TX(17486)}; invoke(t291340, NM(61), SITE(197148), t291341, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lit8 185185
double f22243(double a2_119141, Value y_119142) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_119141 - 0.7), 2.0) / 14.0) + (Jpow((num(y_119142) - 1.4), 2.0) / 7.0))))));
}
// lay 186297
Value w22369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119725 = c[0]; Value z_119726 = c[1]; Value f3_119727 = c[2]; Value t293143 = c[3]; if (t293143.undef()) t293143 = Value(0.0); Value dx_119728 = t293143; Value t293144 = c[4]; if (t293144.undef()) t293144 = Value(0.0); Value dy_119729 = t293144; 
const Value t293145 = self; needObject(t293145); Value x_119730 = get(t293145, NM(7), SITE(198644)); Value L5_119731 = get(t293145, NM(207), SITE(198645)); Value k_119732 = get(L5_119731, NM(152), SITE(198646)); Value cx_119733 = add((equal(Value(kindOf(n3_119725)), TX(1960)) ? element(get(L5_119731, NM(331), SITE(198647)), n3_119725) : element(n3_119725, 0.0)), dx_119728); Value cy_119734 = add((equal(Value(kindOf(n3_119725)), TX(1960)) ? get(L5_119731, NM(330), SITE(198648)) : element(n3_119725, 1.0)), dy_119729); double sh4_119735 = ({ double t293148 = ({ double t293147 = ({ double t293146 = G.F5_6450; (t293146 * ((num(get(self, NM(4), SITE(198649))) / 2.0) - num(cx_119733))); }); (t293147 / Jmax(60.0, (num(cy_119734) - num(get(L5_119731, NM(2690), SITE(198650)))))); }); (t293148 * num(get(L5_119731, NM(245), SITE(198651)))); });
(void)({ const Value t293149 = x_119730; invoke(t293149, NM(35), SITE(198652), nullptr, uint32_t(0)); });
(void)({ const Value t293150 = x_119730; ({ const Value t293151[] = {k_119732, Value(0.0), Value((num(k_119732) * sh4_119735)), Value(({ double t293152 = (-num(k_119732)); (t293152 * G.F5_6450); })), cx_119733, Value((num(cy_119734) - ({ double t293153 = (num(z_119726) * num(k_119732)); (t293153 * G.UP2_6451); })))}; invoke(t293150, NM(1528), SITE(198653), t293151, uint32_t(6)); }); });
(void)({ const Value t293155 = ({ const Value t293154 = TX(225); set(x_119730, NM(325), t293154, SITE(198654)); t293154; }); set(x_119730, NM(303), t293155, SITE(198655)); t293155; });
(void)({ const Value t293156[] = {({ const Value t293157[] = {x_119730, k_119732}; construct(G.Pen5_6443, t293157, uint32_t(2)); })}; call(f3_119727, undefined, t293156, uint32_t(1)); });
(void)({ const Value t293158 = x_119730; invoke(t293158, NM(40), SITE(198656), nullptr, uint32_t(0)); });
return undefined;
}
// function 186436
Value w22405(const Call& c) { (void)c;   const double w_119856 = num(c.fn->held_()[0]); const double h4_119857 = num(c.fn->held_()[1]); const Value col_119886 = c.fn->held_()[2]; const Value more8_119888 = c.fn->held_()[3]; const Value r4_119885 = c.fn->held_()[4];  Value p_119889 = c[0]; 
return ({ const Value t293417 = p_119889; ({ const Value t293418[] = {Value((-0.012)), Value(0.0), Value(function(w22406, "", 1, {Value(w_119856), Value(h4_119857), col_119886, more8_119888}, 2)), r4_119885}; invoke(t293417, NM(664), SITE(198790), t293418, uint32_t(4)); }); });
}
// function 186498
Value w22416(const Call& c) { (void)c;     Value k_119908 = c[0]; 
return listed({k_119908, listed({TX(17716), TX(2715)})});
}
// at19 187117
Value f22496(Value c2_120171, Value f3_120172, double g_120163, double w_120161, double h4_120162) { Globals& G = *now_; 
return ({ const Value t294269 = ({ const Value t294266[] = {({ const Value t294267 = c2_120171; ({ const Value t294268[] = {TX(20)}; invoke(t294267, NM(43), SITE(199404), t294268, uint32_t(1)); }); }), Value(g_120163)}; construct(G.Pen7_6494, t294266, uint32_t(2)); }); ({ const Value t294270[] = {Value((w_120161 / 2.0)), Value((h4_120162 - (G.DOWN3_6503 * g_120163))), f3_120172}; invoke(t294269, NM(81), SITE(199405), t294270, uint32_t(3)); }); });
}
// auto 187359
Value w22528(const Call& c) { Globals& G = *now_; (void)c;     Value p_120340 = c[0]; Value q2_120341 = c[1]; Value a2_120342 = c[2]; Value t294586 = c[3]; if (t294586.undef()) t294586 = Value(1.0); Value dir_120343 = t294586; Value t294587 = c[4]; if (t294587.undef()) t294587 = Value(object()); Value o_120344 = t294587; Value t294588 = c[5]; if (t294588.undef()) t294588 = Value(0.0); Value y_120345 = t294588; 
if (!truthy(y_120345)) {
(void)({ const Value t294589 = p_120340; ({ const Value t294590[] = {a2_120342, Value((num(({ const Value t294591[] = {q2_120341}; call(G.long3_6530, undefined, t294591, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t294589, NM(239), SITE(199619), t294590, uint32_t(4)); }); });
}
(void)({ const Value t294592 = p_120340; ({ const Value t294593[] = {get(q2_120341, NM(495), SITE(199620)), Value((num(a2_120342) - (num(dir_120343) * num(({ const Value t294594[] = {q2_120341}; call(G.mid5_6531, undefined, t294594, uint32_t(1)); }))))), y_120345, Value(1.0), ({ Obj* t294595 = object(4); t294595->put(NM(370), dir_120343); t294595->put(NM(371), Value(2.0)); copyInto(t294595, (truthy(get(q2_120341, NM(193), SITE(199623))) ? made(SHAPE(1869), {get(q2_120341, NM(193), SITE(199621))}) : made(SHAPE(793), {get(q2_120341, NM(1223), SITE(199622))}))); copyInto(t294595, o_120344); Value{t294595}; })}; invoke(t294592, NM(1137), SITE(199624), t294593, uint32_t(5)); }); });
return undefined;
}
// function 187677
Value w22570(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120547 = truthy(c.fn->held_()[0]); const Value on14_120548 = c.fn->held_()[1];  Value p4_120553 = c[0]; 
(void)({ const Value t295098 = p4_120553; ({ const Value t295099[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t295100 = p4_120553; ({ const Value t295101[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17904)}), listed({Value(1.0), TX(17905)})}; invoke(t295100, NM(127), SITE(199811), t295101, uint32_t(6)); }); }), G.INK21_6518, Value(0.03)}; invoke(t295098, NM(61), SITE(199812), t295099, uint32_t(7)); }); });
(void)({ const Value t295102 = p4_120553; ({ const Value t295103[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_120547 ? TX(17906) : TX(17907)), G.INK21_6518, Value(0.03)}; invoke(t295102, NM(61), SITE(199813), t295103, uint32_t(7)); }); });
if (!dead2_120547) {
{
(void)({ const Value t295104 = p4_120553; ({ const Value t295105[] = {TX(17908), Value(0.28), Value(0.3), Value(0.11), TX(17909), TX(11), Value(600.0)}; invoke(t295104, NM(174), SITE(199814), t295105, uint32_t(7)); }); });
(void)({ const Value t295106 = p4_120553; ({ const Value t295107[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17910), Value(0.0)}; invoke(t295106, NM(61), SITE(199815), t295107, uint32_t(6)); }); });
}
} else {
if (less(on14_120548, Value(0.0), 1)) {
(void)({ const Value t295108 = p4_120553; ({ const Value t295109[] = {Value((0.28 - (0.18 * num(on14_120548)))), Value(0.33), Value((0.36 * num(on14_120548))), Value(0.008), TX(17911), Value(0.0)}; invoke(t295108, NM(61), SITE(199816), t295109, uint32_t(6)); }); });
}
}
(void)({ const Value t295110 = p4_120553; ({ const Value t295111[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5764), Value(0.02)}; invoke(t295110, NM(117), SITE(199817), t295111, uint32_t(3)); }); });
return undefined;
}
// phood 188009
Value w22625(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120689 = c[0]; 
return made(SHAPE(3092), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6545, listed({listed({Value(0.3), TX(1597), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1597), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1585), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1155), Value((-13.0)), Value(0.6)})}), Value(function(w22626, "back", 3, {}, 2)), Value(function(w22627, "live", 2, {}, 2))});
}
// lock 188142
Value w22650(const Call& c) { (void)c;     Value q2_120744 = c[0]; 
return made(SHAPE(3105), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4726), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4713), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4721), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4684), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22651, "torch", 1, {}, 2)), Value(function(w22652, "back", 3, {}, 2)), Value(function(w22655, "live", 0, {}, 2))});
}
// torch 188148
Value w22651(const Call& c) { Globals& G = *now_; (void)c;     Value t_120745 = c[0]; 
Value w_120746 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_120747 = 0.0;
while ((({ double t295582 = i_120747; (t295582 < (num(lengthOf(w_120746, SITE(200023))) - 2.0)); }) && less(element(element(w_120746, (i_120747 + 1.0)), 0.0), t_120745, 2))) {
(i_120747 = (i_120747 + 1.0));
}
Value u_120748 = ({ const Value t295583[] = {t_120745, element(element(w_120746, i_120747), 0.0), element(element(w_120746, (i_120747 + 1.0)), 0.0)}; call(G.st5_6475, undefined, t295583, uint32_t(3)); }); Value x_120749 = ({ const Value t295584[] = {element(element(w_120746, i_120747), 1.0), element(element(w_120746, (i_120747 + 1.0)), 1.0), u_120748}; call(G.mix37_6520, undefined, t295584, uint32_t(3)); }); Value y_120750 = ({ const Value t295585[] = {element(element(w_120746, i_120747), 2.0), element(element(w_120746, (i_120747 + 1.0)), 2.0), u_120748}; call(G.mix37_6520, undefined, t295585, uint32_t(3)); }); double k_120751 = (less(t_120745, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t295586[] = {t_120745, Value(7.4), Value(8.3)}; call(G.st5_6475, undefined, t295586, uint32_t(3)); })))) : 1.0);
return listed({listed({x_120749, y_120750, Value((0.95 * k_120751)), Value((0.62 * k_120751)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_120749, y_120750, Value((0.5 * k_120751)), Value((0.34 * k_120751)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// photo 188581
Value w22723(const Call& c) { (void)c;     Value q2_120932 = c[0]; 
return made(SHAPE(3115), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(18044)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(18044)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(18044)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(18044)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(18044)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(18044)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(18044)})}), listed({listed({Value(1.1), TX(1139), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1139), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4824), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4708), Value((-11.0)), Value(0.1)})}), Value(function(w22724, "back", 1, {}, 2)), Value(function(w22726, "live", 2, {}, 2))});
}
// function 189328
Value w22819(const Call& c) { (void)c;   const Value s2_121296 = c.fn->held_()[0];  Value p2_121298 = c[0]; 
(void)({ const Value t296962 = p2_121298; ({ const Value t296963[] = {s2_121296, Value(0.25), Value(0.02), Value(0.2), TX(18175), TX(11), Value(500.0)}; invoke(t296962, NM(174), SITE(200682), t296963, uint32_t(7)); }); });
return undefined;
}
// strip3 189332
Value w22820(const Call& c) { Globals& G = *now_; (void)c;     Value p_121299 = c[0]; Value w_121300 = c[1]; Value h4_121301 = c[2]; Value t296964 = c[3]; if (t296964.undef()) t296964 = Value(object()); Value o_121302 = t296964; 
(void)({ Arr* t296965 = array(4); t296965->push(p_121299); t296965->push(w_121300); t296965->push(h4_121301); spread(t296965, ({ const Value t296966 = get(o_121302, NM(602), SITE(200683)); truthy(t296966) ? t296966 : listed({TX(18176), TX(18177)}); })); const Value t296965r = call(G.night10_6537, undefined, t296965->a, uint32_t(t296965->n)); keep(t296965); t296965r; });
if (truthy(get(o_121302, NM(2513), SITE(200684)))) {
(void)({ const Value t296967[] = {p_121299, w_121300, h4_121301, Value(1.6)}; call(G.stars_6585, undefined, t296967, uint32_t(4)); });
}
if (truthy(get(o_121302, NM(533), SITE(200685)))) {
{
(void)({ const Value t296968[] = {p_121299, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_6584, undefined, t296968, uint32_t(4)); });
(void)({ const Value t296969[] = {p_121299, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_6584, undefined, t296969, uint32_t(5)); });
}
}
(void)({ Arr* t296970 = array(4); t296970->push(p_121299); t296970->push(w_121300); t296970->push(Value(0.72)); spread(t296970, ({ const Value t296971 = get(o_121302, NM(2516), SITE(200686)); truthy(t296971) ? t296971 : Value(array()); })); const Value t296970r = call(G.hills4_6582, undefined, t296970->a, uint32_t(t296970->n)); keep(t296970); t296970r; });
(void)({ const Value t296972[] = {p_121299, w_121300, Value(0.62), get(o_121302, NM(552), SITE(200687))}; call(G.trees2_6583, undefined, t296972, uint32_t(4)); });
(void)({ const Value t296973 = p_121299; ({ const Value t296974[] = {Value((-0.1)), Value(0.3), add(w_121300, Value(0.2)), Value(0.36), ({ const Value t296975 = get(o_121302, NM(57), SITE(200688)); truthy(t296975) ? t296975 : TX(17838); }), Value(0.0)}; invoke(t296973, NM(61), SITE(200689), t296974, uint32_t(6)); }); });
if (({ Value t296976 = get(o_121302, NM(2514), SITE(200690)); !equal(t296976, ({ 0.0; undefined; })); })) {
(void)({ const Value t296977[] = {p_121299, get(o_121302, NM(2514), SITE(200691)), Value(0.55), ({ const Value t296978 = get(o_121302, NM(2515), SITE(200692)); truthy(t296978) ? t296978 : Value(0.3); }), made(SHAPE(3124), {get(o_121302, NM(66), SITE(200693)), get(o_121302, NM(502), SITE(200694))})}; call(G.tower5_6593, undefined, t296977, uint32_t(5)); });
}
(void)({ const Value t296979[] = {p_121299, w_121300, ({ const Value t296980 = get(o_121302, NM(695), SITE(200695)); truthy(t296980) ? t296980 : TX(18178); }), Value(0.42)}; call(G.tarmac2_6539, undefined, t296979, uint32_t(4)); });
(void)({ const Value t296981 = p_121299; ({ const Value t296982[] = {Value((-0.1)), Value(0.4), add(w_121300, Value(0.2)), Value(0.03), TX(18179), Value(0.0)}; invoke(t296981, NM(61), SITE(200696), t296982, uint32_t(6)); }); });
return undefined;
}
// function 189527
Value w22854(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121379 = c[0]; 
(void)({ const Value t297257 = p2_121379; ({ const Value t297258[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t297259 = p2_121379; ({ const Value t297260[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(18225)}), listed({Value(0.5), TX(18226)}), listed({Value(1.0), TX(18227)})}; invoke(t297259, NM(127), SITE(200820), t297260, uint32_t(7)); }); }), G.INK22_6573, Value(0.002), Value(0.003)}; invoke(t297257, NM(61), SITE(200821), t297258, uint32_t(8)); }); });
{ double i_121380 = 0.0;
for (; (i_121380 < 210.0); (i_121380 = (i_121380 + 1.0))) {
(void)({ const Value t297262 = p2_121379; ({ const Value t297263[] = {listed({listed({Value((i_121380 * 0.01)), Value(0.05)}), listed({Value((i_121380 * 0.01)), Value((truthy(Jmod(i_121380, 10.0)) ? 0.042 : 0.032))})}), TX(5700), Value(0.001)}; invoke(t297262, NM(117), SITE(200822), t297263, uint32_t(3)); }); });
} }
{ double i_121381 = 0.0;
for (; (i_121381 < 83.0); (i_121381 = (i_121381 + 1.0))) {
(void)({ const Value t297265 = p2_121379; ({ const Value t297266[] = {listed({listed({Value((i_121381 * 0.0254)), Value(0.0)}), listed({Value((i_121381 * 0.0254)), Value((truthy(Jmod(i_121381, 12.0)) ? 0.008 : 0.018))})}), TX(4132), Value(0.001)}; invoke(t297265, NM(117), SITE(200823), t297266, uint32_t(3)); }); });
} }
{ double i_121382 = 0.0;
for (; (i_121382 < 20.0); (i_121382 = (i_121382 + 1.0))) {
(void)({ const Value t297268 = p2_121379; ({ const Value t297269[] = {Value(toStr(Value((60.0 + (i_121382 * 10.0))))), Value(((i_121382 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5700)}; invoke(t297268, NM(174), SITE(200824), t297269, uint32_t(5)); }); });
} }
(void)({ const Value t297270 = p2_121379; ({ const Value t297271[] = {TX(249), Value(0.73), Value(0.026), Value(0.02), TX(5700)}; invoke(t297270, NM(174), SITE(200825), t297271, uint32_t(5)); }); });
(void)({ const Value t297272 = p2_121379; ({ const Value t297273[] = {TX(2995), Value(1.15), Value(0.004), Value(0.016), TX(4132)}; invoke(t297272, NM(174), SITE(200826), t297273, uint32_t(5)); }); });
return undefined;
}
// back 189839
Value w22908(const Call& c) { Globals& G = *now_; (void)c;     Value p_121497 = c[0]; Value w_121498 = c[1]; Value h4_121499 = c[2]; 
(void)({ const Value t297684[] = {p_121497, w_121498, h4_121499, ({ Obj* t297685 = object(4); copyInto(t297685, G.NIGHTFIELD_6615); t297685->put(NM(2514), Value(4.4)); t297685->put(NM(2515), Value(0.5)); t297685->put(NM(502), listed({Value(10.0), Value(0.0)})); Value{t297685}; })}; call(G.strip3_6610, undefined, t297684, uint32_t(4)); });
(void)({ const Value t297686[] = {p_121497, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_6591, undefined, t297686, uint32_t(4)); });
return undefined;
}
// function 190369
Value w22990(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_121726 = c.fn->held_()[0];  Value p2_121727 = c[0]; 
(void)({ const Value t298326 = p2_121727; ({ const Value t298327[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(18146), G.INK22_6573, Value(0.002), Value(0.0016)}; invoke(t298326, NM(61), SITE(201279), t298327, uint32_t(8)); }); });
(void)({ const Value t298328[] = {p2_121727}; call(f3_121726, undefined, t298328, uint32_t(1)); });
return undefined;
}
// live 190566
Value w23034(const Call& c) { Globals& G = *now_; (void)c;     Value p_121869 = c[0]; Value t_121870 = c[1]; Value q3_121871 = c[2]; 
bool go4_121872 = (equal(get(q3_121871, NM(1128), SITE(201437)), TX(2896)) && less(({ const Value t298672[] = {q3_121871, t_121870}; call(G.now3_6623, undefined, t298672, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t298678 = (num(({ const Value t298673[] = {q3_121871, Value(1.3)}; call(G.pit2_6621, undefined, t298673, uint32_t(2)); })) - (go4_121872 ? 0.13 : 0.0)); f6767(p_121869, TX(3492), 0.66, Value(t298678), 1.3, made(SHAPE(3188), {t_121870, (go4_121872 ? TX(2299) : TX(1375)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4984), (go4_121872 ? Value(0.0) : Value(function(w23035, "", 2, {}, 2))), ({ const Value t298674 = q3_121871; ({ const Value t298675[] = {TX(3492), t_121870}; invoke(t298674, NM(2503), SITE(201438), t298675, uint32_t(2)); }); }), (truthy(({ const Value t298676 = q3_121871; ({ const Value t298677[] = {TX(3492), t_121870}; invoke(t298676, NM(2503), SITE(201439), t298677, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_121870), 12.0) > 8.0) ? TX(3002) : TX(2))), TX(4956)})); });
if (go4_121872) {
(void)({ const Value t298679 = p_121869; ({ const Value t298680[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t298681[] = {q3_121871, Value(1.3)}; call(G.pit2_6621, undefined, t298681, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w23037, "", 1, {}, 2)), Value((-0.07))}; invoke(t298679, NM(664), SITE(201440), t298680, uint32_t(4)); }); });
}
return undefined;
}
// function 190771
Value w23082(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122017 = c[0]; 
{ double i_122018 = 0.0;
for (; (i_122018 < 4.0); (i_122018 = (i_122018 + 1.0))) {
(void)({ const Value t299026 = p2_122017; ({ const Value t299027[] = {Value((-0.08)), Value((0.04 - (i_122018 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t299028[] = {Value(i_122018), Value(2.0)}; call(G.hash_268, undefined, t299028, uint32_t(2)); }))))), Value(0.003), TX(18531), Value(0.0)}; invoke(t299026, NM(61), SITE(201608), t299027, uint32_t(6)); }); });
} }
(void)({ const Value t299029[] = {p2_122017, TX(18455), Value((-0.02)), Value((-0.05)), Value(0.024), TX(18194), Value(0.06)}; call(G.hand5_6617, undefined, t299029, uint32_t(7)); });
return undefined;
}
// function 190787
Value w23088(const Call& c) { Globals& G = *now_; (void)c;     Value p_122027 = c[0]; Value w_122028 = c[1]; Value h4_122029 = c[2]; 
(void)({ const Value t299045 = p_122027; ({ const Value t299046[] = {Value((-0.1)), Value((-0.1)), add(w_122028, Value(0.2)), add(h4_122029, Value(0.2)), ({ const Value t299047 = p_122027; ({ const Value t299048[] = {Value(0.0), Value(0.0), Value(0.0), h4_122029, listed({Value(0.0), TX(17915)}), listed({Value(1.0), TX(18532)})}; invoke(t299047, NM(127), SITE(201617), t299048, uint32_t(6)); }); }), Value(0.0)}; invoke(t299045, NM(61), SITE(201618), t299046, uint32_t(6)); }); });
{ double i_122031 = 0.0;
for (; (i_122031 < 90.0); (i_122031 = (i_122031 + 1.0))) {
(void)({ const Value t299050 = p_122027; ({ const Value t299051[] = {Value((num(({ const Value t299052[] = {Value(i_122031), Value(1.0)}; call(G.hash_268, undefined, t299052, uint32_t(2)); })) * num(w_122028))), Value((num(({ const Value t299053[] = {Value(i_122031), Value(2.0)}; call(G.hash_268, undefined, t299053, uint32_t(2)); })) * num(h4_122029))), Value(0.012), Value(0.006), (truthy(Jmod(i_122031, 2.0)) ? TX(18533) : TX(18534)), Value(0.0)}; invoke(t299050, NM(549), SITE(201619), t299051, uint32_t(6)); }); });
} }
double y_122030 = (num(h4_122029) / 2.0);
(void)({ const Value t299054 = p_122027; ({ const Value t299055[] = {Value(0.46), Value((y_122030 - 0.16)), Value(0.3), Value(0.05), TX(18535), Value(0.0)}; invoke(t299054, NM(549), SITE(201620), t299055, uint32_t(6)); }); });
(void)({ const Value t299056 = p_122027; ({ const Value t299057[] = {listed({listed({Value(0.2), Value((y_122030 - 0.16))}), listed({Value(0.72), Value((y_122030 - 0.17))}), listed({Value(0.69), Value((y_122030 + 0.15))}), listed({Value(0.24), Value((y_122030 + 0.16))})}), TX(18536), G.INK22_6573, Value(0.003)}; invoke(t299056, NM(124), SITE(201621), t299057, uint32_t(4)); }); });
(void)({ const Value t299058 = p_122027; ({ const Value t299059[] = {listed({listed({Value(0.2), Value((y_122030 - 0.16))}), listed({Value(0.72), Value((y_122030 - 0.17))}), listed({Value(0.715), Value((y_122030 - 0.12))}), listed({Value(0.207), Value((y_122030 - 0.11))})}), TX(18537), Value(0.0)}; invoke(t299058, NM(124), SITE(201622), t299059, uint32_t(3)); }); });
(void)({ const Value t299060 = p_122027; ({ const Value t299061[] = {listed({listed({Value(0.38), Value(y_122030)}), listed({Value(0.54), Value(y_122030)})}), TX(5700), Value(0.0035)}; invoke(t299060, NM(117), SITE(201623), t299061, uint32_t(3)); }); });
(void)({ const Value t299062 = p_122027; ({ const Value t299063[] = {listed({listed({Value(0.46), Value((y_122030 - 0.08))}), listed({Value(0.46), Value((y_122030 + 0.08))})}), TX(5700), Value(0.0035)}; invoke(t299062, NM(117), SITE(201624), t299063, uint32_t(3)); }); });
(void)({ const Value t299064 = p_122027; ({ const Value t299065[] = {TX(18538), Value(0.46), Value((y_122030 - 0.145)), Value(0.036), TX(4132)}; invoke(t299064, NM(174), SITE(201625), t299065, uint32_t(5)); }); });
return undefined;
}
// next 191466
Value w23206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(202343)))) {
return undefined;
}
Value q2_122388 = ({ const Value t300063 = get(self, NM(210), SITE(202344)); invoke(t300063, NM(224), SITE(202345), nullptr, uint32_t(0)); });
while (truthy(({ const Value t300064 = q2_122388; !truthy(t300064) ? t300064 : Value(equal(element(q2_122388, 0.0), TX(248))); }))) {
{
(void)({ const Value t300065 = self; ({ const Value t300066[] = {q2_122388}; invoke(t300065, NM(2202), SITE(202346), t300066, uint32_t(1)); }); });
(void)(q2_122388 = ({ const Value t300067 = get(self, NM(210), SITE(202347)); invoke(t300067, NM(224), SITE(202348), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_122388)) {
return (truthy(get(self, NM(2236), SITE(202350))) ? ({ const Value t300068 = self; invoke(t300068, NM(1049), SITE(202349), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t300069 = self; ({ const Value t300070[] = {q2_122388}; invoke(t300069, NM(49), SITE(202351), t300070, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(210), SITE(202352)), SITE(202353))) && !truthy(get(self, NM(2236), SITE(202354)))) && !truthy(get(self, NM(774), SITE(202355))))) {
(void)({ const Value t300071 = self; ({ const Value t300072[] = {TX(14011)}; invoke(t300071, NM(1972), SITE(202356), t300072, uint32_t(1)); }); });
}
(void)({ const Value t300073 = self; invoke(t300073, NM(112), SITE(202357), nullptr, uint32_t(0)); });
return undefined;
}
// count 191514
Value w23212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122398 = c[0]; 
Value l_122399 = ({ const Value t300122 = get(self, NM(3849), SITE(202425)); ({ const Value t300123[] = {get(self, NM(80), SITE(202426)), k_122398}; invoke(t300122, NM(1441), SITE(202427), t300123, uint32_t(2)); }); });
(void)({ const bool t300124 = true; set(self, NM(2236), Value(t300124), SITE(202428)); t300124; });
(void)({ const bool t300125 = true; set(get(self, NM(7), SITE(202429)), NM(1158), Value(t300125), SITE(202430)); t300125; });
(void)({ const Value t300126 = get(self, NM(210), SITE(202431)); ({ Arr* t300127 = array(1); spread(t300127, l_122399); const Value t300127r = invoke(t300126, NM(2), SITE(202432), t300127->a, uint32_t(t300127->n)); keep(t300127); t300127r; }); });
(void)({ const Value t300128 = l_122399; set(self, NM(147), t300128, SITE(202433)); t300128; });
(void)({ const Value t300129 = get(self, NM(76), SITE(202434)); set(self, NM(81), t300129, SITE(202435)); t300129; });
for (Walk t300130(({ const Value t300131 = self; ({ const Value t300132[] = {made(SHAPE(3217), {Value(array())}), get(self, NM(76), SITE(202436)), l_122399, get(self, NM(76), SITE(202437))}; invoke(t300131, NM(425), SITE(202438), t300132, uint32_t(4)); }); })); t300130.next();) { Value q2_122400 = t300130.now();
(void)({ const Value t300133 = get(get(self, NM(1510), SITE(202439)), NM(234), SITE(202440)); ({ const Value t300134[] = {q2_122400}; invoke(t300133, NM(307), SITE(202441), t300134, uint32_t(1)); }); });
}
(void)({ const Value t300135 = get(self, NM(3849), SITE(202442)); ({ const Value t300136[] = {get(self, NM(80), SITE(202443)), k_122398}; invoke(t300135, NM(1072), SITE(202444), t300136, uint32_t(2)); }); });
return undefined;
}
// function 192102
Value w23333(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122831 = c[0]; 
(void)({ const Value t301095[] = {p2_122831, Value(0.0), Value(1.15), Value(0.74)}; call(G.table10_6670, undefined, t301095, uint32_t(4)); });
{ double i_122832 = 0.0;
for (; (i_122832 < 3.0); (i_122832 = (i_122832 + 1.0))) {
(void)({ const Value t301097 = p2_122831; ({ const Value t301098[] = {Value((0.14 + (i_122832 * 0.1))), Value(0.74), Value(0.2), Value((0.02 + (0.012 * i_122832))), TX(18833), G.INK23_6656, Value(0.004)}; invoke(t301097, NM(61), SITE(203073), t301098, uint32_t(7)); }); });
} }
return undefined;
}
// function 192189
Value w23352(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_122864 = c.fn->held_()[0]; const Value t_122868 = c.fn->held_()[1]; const Value q2_122859 = c.fn->held_()[2]; const Value p_122867 = c.fn->held_()[3]; const double s2_122869 = num(c.fn->held_()[4]);  Value p2_122883 = c[0]; 
if (equal(pull2_122864, TX(180))) {
{
(void)({ const Value t301191 = p2_122883; ({ const Value t301192[] = {Value(0.35), Value(0.75), Value(2.2), Value(0.5), TX(18837), G.INK23_6656, Value(0.016), Value(0.05)}; invoke(t301191, NM(61), SITE(203111), t301192, uint32_t(8)); }); });
(void)({ const Value t301193 = p2_122883; ({ const Value t301194[] = {Value(1.5), Value(0.78), Value(1.2), Value(0.62), TX(18837), G.INK23_6656, Value(0.016), Value(0.06)}; invoke(t301193, NM(61), SITE(203112), t301194, uint32_t(8)); }); });
{ double i_122884 = 0.0;
for (; (i_122884 < 5.0); (i_122884 = (i_122884 + 1.0))) {
(void)({ const Value t301196 = p2_122883; ({ const Value t301197[] = {Value((1.9 + (i_122884 * 0.13))), Value(0.86), Value(0.05), Value(0.4), TX(18838), Value(0.0)}; invoke(t301196, NM(61), SITE(203113), t301197, uint32_t(6)); }); });
} }
(void)({ const Value t301198 = p2_122883; ({ const Value t301199[] = {listed({listed({Value(1.85), Value(1.38)}), listed({Value(1.85), Value(2.05)})}), TX(5932), Value(0.07)}; invoke(t301198, NM(570), SITE(203114), t301199, uint32_t(3)); }); });
(void)({ const Value t301200[] = {p2_122883, t_122868, Value(1.85), Value(2.1), Value(4.0), Value(0.7), Value(0.12), listed({Value(90.0), Value(94.0), Value(96.0)}), Value(0.35), Value((-1.1)), Value(0.5)}; call(G.smoke5_6535, undefined, t301200, uint32_t(11)); });
(void)({ const Value t301201[] = {p2_122883, Value(0.85), TX(3636), ({ Obj* t301202 = object(5); copyInto(t301202, get(G.HOST2_6680, NM(1804), SITE(203115))); t301202->put(NM(801), Value(1.0)); t301202->put(NM(361), TX(2385)); t301202->put(NM(174), t_122868); t301202->put(NM(239), Value(0.0)); Value{t301202}; }), Value(0.8)}; call(G.man2_6528, undefined, t301201, uint32_t(5)); });
(void)({ const Value t301203 = p2_122883; ({ const Value t301204[] = {listed({listed({Value(0.35), Value(1.25)}), listed({Value(0.4), Value(2.42)})}), TX(18838), Value(0.05)}; invoke(t301203, NM(570), SITE(203116), t301204, uint32_t(3)); }); });
(void)({ const Value t301205 = p2_122883; ({ const Value t301206[] = {listed({listed({Value(1.5), Value(1.4)}), listed({Value(1.45), Value(2.42)})}), TX(18838), Value(0.05)}; invoke(t301205, NM(570), SITE(203117), t301206, uint32_t(3)); }); });
(void)({ const Value t301207 = p2_122883; ({ const Value t301208[] = {Value(0.2), Value(2.42), Value(1.45), Value(0.08), TX(1941), G.INK23_6656, Value(0.012)}; invoke(t301207, NM(61), SITE(203118), t301208, uint32_t(7)); }); });
(void)f23350(Value(0.75), 0.62, TX(18839), p_122867, s2_122869);
(void)f23350(Value(2.35), 0.36, TX(18839), p_122867, s2_122869);
}
} else {
if (equal(pull2_122864, TX(768))) {
{
Value c2_122885 = (truthy(get(q2_122859, NM(2219), SITE(203119))) ? TX(4905) : TX(18146)); Value d_122886 = (truthy(get(q2_122859, NM(2219), SITE(203120))) ? TX(18146) : TX(18814));
(void)({ const Value t301209 = p2_122883; ({ const Value t301210[] = {TX(18840), c2_122885, G.INK23_6656, Value(0.018)}; invoke(t301209, NM(550), SITE(203121), t301210, uint32_t(4)); }); });
(void)({ const Value t301211 = p2_122883; ({ const Value t301212[] = {TX(18841), d_122886, Value(0.0)}; invoke(t301211, NM(550), SITE(203122), t301212, uint32_t(3)); }); });
(void)({ const Value t301213 = p2_122883; ({ const Value t301214[] = {TX(18842), TX(18120), G.INK23_6656, Value(0.012)}; invoke(t301213, NM(550), SITE(203123), t301214, uint32_t(4)); }); });
if (truthy(get(q2_122859, NM(2219), SITE(203124)))) {
{
(void)({ const Value t301215 = p2_122883; ({ const Value t301216[] = {Value(0.35), Value(1.25), Value(0.75), Value(0.5), TX(18120), G.INK23_6656, Value(0.012)}; invoke(t301215, NM(61), SITE(203125), t301216, uint32_t(7)); }); });
(void)({ const Value t301217 = p2_122883; ({ const Value t301218[] = {Value(1.25), Value(1.25), Value(0.75), Value(0.5), TX(18120), G.INK23_6656, Value(0.012)}; invoke(t301217, NM(61), SITE(203126), t301218, uint32_t(7)); }); });
(void)({ const Value t301219 = p2_122883; ({ const Value t301220[] = {TX(18843), TX(17850), G.INK23_6656, Value(0.012)}; invoke(t301219, NM(550), SITE(203127), t301220, uint32_t(4)); }); });
(void)({ const Value t301221 = p2_122883; ({ const Value t301222[] = {Value(0.6), Value(2.03), Value(0.05), Value(0.12), TX(5932), Value(0.0)}; invoke(t301221, NM(61), SITE(203128), t301222, uint32_t(6)); }); });
(void)({ const Value t301223 = p2_122883; ({ const Value t301224[] = {Value(2.3), Value(2.03), Value(0.05), Value(0.15), TX(5932), Value(0.0)}; invoke(t301223, NM(61), SITE(203129), t301224, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t301225 = p2_122883; ({ const Value t301226[] = {TX(17006), Value(1.2), Value(1.36), Value(0.4), TX(18844)}; invoke(t301225, NM(174), SITE(203130), t301226, uint32_t(5)); }); });
}
}
(void)({ const Value t301227[] = {p2_122883, Value(2.48), (truthy(get(q2_122859, NM(2219), SITE(203131))) ? TX(3070) : TX(3636)), ({ Obj* t301228 = object(6); copyInto(t301228, (truthy(get(q2_122859, NM(2219), SITE(203133))) ? Value(0.0) : ({ Value t301229 = G.HOST2_6680; element(t301229, get(q2_122859, NM(104), SITE(203132))); }))); t301228->put(NM(361), TX(2385)); t301228->put(NM(801), Value(1.0)); t301228->put(NM(239), Value(0.0)); t301228->put(NM(174), t_122868); t301228->put(NM(876), made(SHAPE(1040), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})); Value{t301228}; }), Value(0.38)}; call(G.man2_6528, undefined, t301227, uint32_t(5)); });
(void)({ const Value t301230 = p2_122883; ({ const Value t301231[] = {TX(18845), c2_122885, Value(0.0)}; invoke(t301230, NM(550), SITE(203134), t301231, uint32_t(3)); }); });
(void)({ const Value t301232 = p2_122883; ({ const Value t301233[] = {TX(18846), d_122886, Value(0.0)}; invoke(t301232, NM(550), SITE(203135), t301233, uint32_t(3)); }); });
(void)({ const Value t301234 = p2_122883; ({ const Value t301235[] = {listed({listed({Value(2.2), Value(0.45)}), listed({Value(2.2), Value(1.9)})}), TX(18745), Value(0.012)}; invoke(t301234, NM(117), SITE(203136), t301235, uint32_t(3)); }); });
(void)({ const Value t301236 = p2_122883; ({ const Value t301237[] = {Value(2.35), Value(1.0), Value(0.16), Value(0.04), TX(5932), Value(0.0)}; invoke(t301236, NM(61), SITE(203137), t301237, uint32_t(6)); }); });
(void)f23350(Value(0.75), 0.33, undefined, p_122867, s2_122869);
(void)f23350(Value(2.85), 0.33, undefined, p_122867, s2_122869);
(void)({ const Value t301238 = p2_122883; ({ const Value t301239[] = {Value(3.53), Value(0.68), Value(0.07), TX(18847), G.INK23_6656, Value(0.01)}; invoke(t301238, NM(171), SITE(203138), t301239, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t301240 = p2_122883; ({ const Value t301241[] = {Value(0.1), Value(0.5), Value(2.2), Value(0.2), TX(5932), G.INK23_6656, Value(0.014)}; invoke(t301240, NM(61), SITE(203139), t301241, uint32_t(7)); }); });
(void)({ const Value t301242 = p2_122883; ({ const Value t301243[] = {Value(0.15), Value(0.7), Value(1.35), Value(0.3), TX(18835), G.INK23_6656, Value(0.014)}; invoke(t301242, NM(61), SITE(203140), t301243, uint32_t(7)); }); });
(void)({ const Value t301244 = p2_122883; ({ const Value t301245[] = {listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.95), Value(1.75)})}), TX(18835), Value(0.09)}; invoke(t301244, NM(570), SITE(203141), t301245, uint32_t(3)); }); });
(void)({ const Value t301246 = p2_122883; ({ const Value t301247[] = {Value(0.25), Value(1.0), Value(0.5), Value(0.25), TX(1840), G.INK23_6656, Value(0.012)}; invoke(t301246, NM(61), SITE(203142), t301247, uint32_t(7)); }); });
(void)({ const Value t301248 = p2_122883; ({ const Value t301249[] = {TX(18848), TX(18835), G.INK23_6656, Value(0.018)}; invoke(t301248, NM(550), SITE(203143), t301249, uint32_t(4)); }); });
(void)({ const Value t301250 = p2_122883; ({ const Value t301251[] = {TX(18849), TX(18120), G.INK23_6656, Value(0.012)}; invoke(t301250, NM(550), SITE(203144), t301251, uint32_t(4)); }); });
(void)({ const Value t301252 = p2_122883; ({ const Value t301253[] = {Value(2.05), Value(1.3), Value(0.8), Value(0.58), Value(function(w23353, "", 1, {t_122868}, 2))}; invoke(t301252, NM(121), SITE(203145), t301253, uint32_t(5)); }); });
(void)({ const Value t301254 = p2_122883; ({ const Value t301255[] = {Value(3.5), Value(0.6), Value(0.1), Value(0.2), TX(5932), Value(0.0)}; invoke(t301254, NM(61), SITE(203146), t301255, uint32_t(6)); }); });
(void)({ const Value t301256 = p2_122883; ({ const Value t301257[] = {Value(1.9), Value(2.0), Value(0.5), Value(0.1), TX(18850), G.INK23_6656, Value(0.01)}; invoke(t301256, NM(61), SITE(203147), t301257, uint32_t(7)); }); });
(void)f23350(Value(0.8), 0.42, undefined, p_122867, s2_122869);
(void)f23350(Value(2.95), 0.42, undefined, p_122867, s2_122869);
(void)({ const Value t301258 = p2_122883; ({ const Value t301259[] = {Value(3.5), Value(0.92), Value(0.075), TX(18847), G.INK23_6656, Value(0.01)}; invoke(t301258, NM(171), SITE(203148), t301259, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 193102
Value w23563(const Call& c) { Globals& G = *now_; (void)c;     Value x_123331 = c[0]; 
return glue({TX(18673), ({ const Value t302883[] = {x_123331}; call(G.h3_6720, undefined, t302883, uint32_t(1)); }), TX(2803)});
}
// overHeat 193971
Value w23683(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ Value t303753; t303753 = ({ const Value t303754 = get(G.tour_7079, NM(2529), SITE(205619)); if (t303754.none()) goto L303752; get(t303754, NM(610), SITE(205620)); }); L303752: t303753; })) ? get(G.tour_7079, NM(2529), SITE(205618)) : null);
}
// function 194240
Value w23709(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123578 = G.owed_6838;
(void)(G.owed_6838 = null);
if (!truthy(q2_123578)) {
return undefined;
}
(void)({ const Value t303944 = q2_123578; invoke(t303944, NM(4459), SITE(205795), nullptr, uint32_t(0)); });
(void)(G.given2_6839 = q2_123578);
(void)(G.givenAt_6840 = ({ const Value t303945 = global(NM(218), SITE(205796)); invoke(t303945, NM(219), SITE(205797), nullptr, uint32_t(0)); }));
return undefined;
}
// stays 194249
Value w23710(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123579 = G.maybe_6836;
if (!truthy(m3_123579)) {
return undefined;
}
(void)(G.maybe_6836 = null);
(void)(G.late2_6837 = null);
(void)({ const Value t303946[] = {get(m3_123579, NM(174), SITE(205799))}; call(global(NM(1327), SITE(205798)), undefined, t303946, uint32_t(1)); });
(void)({ const Value t303947 = G.eaten_6835; ({ const Value t303948[] = {get(get(m3_123579, NM(549), SITE(205800)), NM(2564), SITE(205801))}; invoke(t303947, NM(307), SITE(205802), t303948, uint32_t(1)); }); });
(void)({ const Value t303949 = get(get(m3_123579, NM(129), SITE(205803)), NM(18), SITE(205804)); ({ const Value t303950[] = {TX(3232)}; invoke(t303949, NM(2582), SITE(205805), t303950, uint32_t(1)); }); });
(void)({ const Value t303951[] = {get(m3_123579, NM(428), SITE(205806)), get(m3_123579, NM(549), SITE(205807))}; call(G.handTo_6833, undefined, t303951, uint32_t(2)); });
return undefined;
}
// togLights 194587
Value w23758(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6900, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t304256 = G.lamps3_6899; ({ const bool t304255 = !truthy(get(G.lamps3_6899, NM(433), SITE(206104))); set(t304256, NM(2526), Value(t304255), SITE(206105)); t304255; }); });
(void)({ Value t304258 = G.lamps3_6899; ({ const double t304257 = num(get(G.lamps3_6899, NM(2526), SITE(206106))); set(t304258, NM(433), Value(t304257), SITE(206107)); t304257; }); });
(void)({ Value t304261 = G.lamps3_6899; ({ const bool t304260 = (!truthy(call(G.byHand_6892, undefined, nullptr, uint32_t(0))) && ({ Value t304259 = get(G.lamps3_6899, NM(2526), SITE(206108)); equal(t304259, get(G.lamps3_6899, NM(65), SITE(206109))); })); set(t304261, NM(1487), Value(t304260), SITE(206110)); t304260; }); });
(void)({ const Value t304262[] = {Value(15.0)}; call(G.buzz_6800, undefined, t304262, uint32_t(1)); });
(void)({ const Value t304263[] = {(truthy(get(G.lamps3_6899, NM(2526), SITE(206111))) ? TX(19251) : TX(19252)), TX(2), Value(1200.0)}; call(G.say4_8456, undefined, t304263, uint32_t(3)); });
return undefined;
}
// here3 195261
Value f23879(Value v_123768, bool many4_123760, Value q2_123759) { Globals& G = *now_; 
return (many4_123760 ? ({ const Value t304796 = get(q2_123759, NM(220), SITE(206596)); ({ const Value t304797[] = {v_123768}; invoke(t304796, NM(443), SITE(206597), t304797, uint32_t(1)); }); }) : ({ const Value t304798[] = {v_123768, get(q2_123759, NM(220), SITE(206598))}; call(G.isOn_7001, undefined, t304798, uint32_t(2)); }));
}
// function 195368
Value w23940(const Call& c) { Globals& G = *now_; (void)c;     const Value t305187 = listOf(c[0]); Value n3_123867 = element(t305187, 0.0); 
Value c2_123868 = add(TX(74), n3_123867); Value d_123869 = ({ const Value t305188[] = {c2_123868}; call(G.doing_7027, undefined, t305188, uint32_t(1)); });
return glue({TX(19565), c2_123868, TX(5155), (equal(G.chosen_7025, c2_123868) ? TX(2612) : TX(2)), TX(19566), ({ const Value t305191 = ({ const Value t305189 = G.pad2_7150; ({ const Value t305190[] = {c2_123868}; invoke(t305189, NM(91), SITE(206959), t305190, uint32_t(1)); }); }); ({ const Value t305192[] = {TX(19567), TX(2)}; invoke(t305191, NM(1654), SITE(206960), t305192, uint32_t(2)); }); }), TX(19568), ({ const Value t305197 = ({ const Value t305195 = ({ const Value t305193 = d_123869; ({ const Value t305194[] = {Value(function(w23941, "", 1, {}, 2))}; invoke(t305193, NM(16), SITE(206961), t305194, uint32_t(1)); }); }); ({ const Value t305196[] = {TX(2834)}; invoke(t305195, NM(17), SITE(206962), t305196, uint32_t(1)); }); }); truthy(t305197) ? t305197 : TX(19569); }), TX(19010)});
}
// close 196155
Value w24084(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306016 = G.host4_6742; ({ const Value t306017[] = {null}; invoke(t306016, NM(1499), SITE(207646), t306017, uint32_t(1)); }); });
(void)({ const Value t306018 = G.runs4_7087; ({ const Value t306019[] = {null}; invoke(t306018, NM(2183), SITE(207647), t306019, uint32_t(1)); }); });
return undefined;
}
// function 196676
Value w24195(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(({ const Value t306509[] = {TX(5066)}; call(G.__6734, undefined, t306509, uint32_t(1)); }), NM(1158), SITE(208028)))) {
{
(void)f6833(true, Value(true));
(void)({ const Value t306510[] = {call(G.first3_7135, undefined, nullptr, uint32_t(0))}; call(G.point_7131, undefined, t306510, uint32_t(1)); });
}
} else {
(void)call(G.cycMic_6969, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 196802
Value w24214(const Call& c) { (void)c;     Value q2_124142 = c[0]; 
return element(q2_124142, 0.0);
}
// function 197456
Value w24236(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124198 = c.fn->held_()[0];   
(void)({ const Value t306821 = k_124198; set(G.WARM_37, NM(152), t306821, SITE(208299)); t306821; });
return undefined;
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)w95, "traffic.js:27 function"},
{(const void*)w103, "traffic.js:50 function"},
{(const void*)w194, "bones.js:32 function"},
{(const void*)f324, "carart.js:1549 sits2"},
{(const void*)f385, "townfolk.js:24 apart2"},
{(const void*)w503, "germanykit.js:32 shine"},
{(const void*)w534, "waterface.js:43 function"},
{(const void*)f572, "germanydom.js:38 modern"},
{(const void*)f600, "alpsview.js:121 foot8"},
{(const void*)f734, "road.js:168 set8"},
{(const void*)f740, "road.js:19 has10"},
{(const void*)f744, "road.js:24 kind3"},
{(const void*)f759, "road.js:37 beach4"},
{(const void*)f789, "road.js:184 across4"}, {(const void*)w789, "road.js:184 across4"},
{(const void*)f886, "roadkit.js:46 at19"},
{(const void*)w986, "figure.js:208 binoc"},
{(const void*)w1015, "figure.js:212 fish"},
{(const void*)w1036, "figure.js:213 harp"},
{(const void*)f1169, "stationroom.js:10 layout"},
{(const void*)w1183, "stationroom.js:79 function"},
{(const void*)w1472, "stationlocal.js:139 function"},
{(const void*)g1558, "stationwild.js:26 function"}, {(const void*)w1558, "stationwild.js:26 function"},
{(const void*)w1619, "stationwild.js:55 function"},
{(const void*)f1671, "stationrest.js:16 pose4"},
{(const void*)g1684, "stationrest.js:49 function"}, {(const void*)w1684, "stationrest.js:49 function"},
{(const void*)w1701, "stationrest.js:56 function"},
{(const void*)w1704, "stationrest.js:58 function"},
{(const void*)f1819, "stationmoon.js:11 O2"},
{(const void*)f1911, "stationway.js:58 deepOurs"},
{(const void*)f1922, "roadsky.js:53 fly"},
{(const void*)f1923, "roadsky.js:54 col"}, {(const void*)w1923, "roadsky.js:54 col"},
{(const void*)f1976, "skylight.js:46 pool"},
{(const void*)f1996, "clouds.js:256 high4"},
{(const void*)f2065, "roadcut.js:12 Y0"},
{(const void*)f2112, "roadpaint.js:15 surface"},
{(const void*)w2123, "roadpaint.js:22 function"},
{(const void*)w2124, "roadpaint.js:27 function"},
{(const void*)w2183, "roadpaint.js:78 function"},
{(const void*)f2618, "roadview.js:297 lampsOf"},
{(const void*)f2691, "roadview.js:909 lay6"},
{(const void*)w2722, "roadview.js:966 function"},
{(const void*)f2815, "nevadaview.js:325 shop2"},
{(const void*)w2864, "nevadaland.js:117 function"},
{(const void*)f2923, "nevadacanyon.js:59 r4"},
{(const void*)f2925, "nevadacanyon.js:63 flush2"},
{(const void*)f3068, "africamarket.js:88 backs"},
{(const void*)f3116, "asiaview.js:175 r4"},
{(const void*)w3275, "floridaview.js:91 function"},
{(const void*)f3318, "floridaplaces.js:48 sloughs"},
{(const void*)f3432, "mooncity.js:48 sunLamps"},
{(const void*)f3441, "mooncity.js:62 q2"},
{(const void*)f3495, "mooncity.js:117 tram"},
{(const void*)f3513, "mooncity.js:133 sparks"},
{(const void*)f3517, "mooncity.js:142 belt"},
{(const void*)f3554, "mooncity.js:188 farWall"},
{(const void*)w3566, "mooncity.js:199 function"},
{(const void*)w3589, "mooncity.js:231 function"},
{(const void*)w3600, "mooncity.js:247 span"},
{(const void*)w3677, "moonlockview.js:127 function"},
{(const void*)f3705, "dreamview.js:42 r4"},
{(const void*)f3719, "dreamview.js:89 Hs"},
{(const void*)w3762, "japankit.js:154 function"},
{(const void*)w3798, "japantokyo.js:51 function"},
{(const void*)f3871, "japantokyo.js:176 strip6"},
{(const void*)f3892, "japantokyo.js:214 bed2"},
{(const void*)f3912, "japantokyo.js:236 landmark2"},
{(const void*)f4018, "japanview.js:10 over18"}, {(const void*)w4018, "japanview.js:10 over18"},
{(const void*)w4063, "coarse.js:91 function"},
{(const void*)f4099, "bridges.js:49 corner5"},
{(const void*)w4185, "earth.js:102 function"},
{(const void*)w4248, "stand.js:13 function"},
{(const void*)f4268, "sown.js:29 r4"}, {(const void*)w4268, "sown.js:29 r4"},
{(const void*)f4272, "sown.js:37 block5"},
{(const void*)w4282, "sown.js:47 fruit2"},
{(const void*)w4324, "roofs.js:89 function"},
{(const void*)f4380, "portal.js:53 p0"},
{(const void*)f4458, "sites.js:317 line10"},
{(const void*)w4467, "sites.js:320 function"},
{(const void*)f4476, "sites.js:335 ww"},
{(const void*)f4548, "stop.js:40 canopy4"},
{(const void*)w4622, "form3.js:143 roof6"},
{(const void*)w4685, "form3.js:139 function"},
{(const void*)f4867, "meet.js:93 P15"},
{(const void*)f4893, "gate.js:10 room5"},
{(const void*)w4941, "tokyo.js:33 clearOf"},
{(const void*)w5059, "solid.js:13 tone"},
{(const void*)w5095, "solid.js:49 function"},
{(const void*)w5179, "solid.js:88 function"},
{(const void*)w5218, "solid.js:140 rim4"},
{(const void*)w5248, "solid.js:154 function"},
{(const void*)w5268, "out.js:82 function"},
{(const void*)w5293, "moonview.js:38 function"},
{(const void*)f5389, "order.js:10 fun"}, {(const void*)w5389, "order.js:10 fun"},
{(const void*)f5426, "together.js:12 theirs"},
{(const void*)w5582, "builder.js:123 function"},
{(const void*)f5668, "story.js:553 answer3"}, {(const void*)w5668, "story.js:553 answer3"},
{(const void*)f5708, "careerroad.js:19 bike3"},
{(const void*)f5773, "career.js:268 dnf"},
{(const void*)w5857, "career.js:656 run7"},
{(const void*)f5916, "career.js:812 x"},
{(const void*)w5954, "career.js:904 function"},
{(const void*)w5963, "career.js:929 function"},
{(const void*)w6047, "shoprudy.js:35 function"},
{(const void*)w6089, "shopmarta.js:13 function"},
{(const void*)w6094, "shopmarta.js:19 function"},
{(const void*)w6158, "shopollie.js:65 function"},
{(const void*)f6266, "shophome.js:41 still11"}, {(const void*)w6266, "shophome.js:41 still11"},
{(const void*)f6450, "shopshed.js:245 tells"},
{(const void*)w6598, "shopacts.js:89 at"},
{(const void*)w6616, "shopacts.js:121 at"},
{(const void*)w6711, "shopbig.js:12 function"},
{(const void*)f6770, "storynear.js:70 near15"},
{(const void*)w6785, "storyart.js:153 function"},
{(const void*)w6788, "storyart.js:154 back"},
{(const void*)f6797, "careerfield.js:15 same"},
{(const void*)w6863, "main.js:530 function"},
{(const void*)w6865, "main.js:533 function"},
{(const void*)w6894, "main.js:663 function"},
{(const void*)w7050, "draw.js:236 figure"},
{(const void*)f7093, "draw.js:290 at19"},
{(const void*)w7117, "draw.js:324 function"},
{(const void*)w7173, "dials2.js:52 max"},
{(const void*)w7239, "dials2.js:230 live"},
{(const void*)w7252, "dials2.js:264 function"},
{(const void*)w7333, "dials2.js:454 back"},
{(const void*)w7353, "dials.js:30 amp"},
{(const void*)w7374, "dials.js:78 ring"},
{(const void*)w7377, "dials.js:81 box"},
{(const void*)w7434, "dials.js:151 water"},
{(const void*)w7443, "dials.js:169 function"},
{(const void*)w7512, "dials.js:340 live"},
{(const void*)w7547, "dials.js:404 back"},
{(const void*)w7645, "dials.js:587 lamps"},
{(const void*)w8022, "threewheel.js:11 flat"},
{(const void*)f8024, "threewheel.js:13 p"},
{(const void*)w8050, "threewheel.js:49 function"},
{(const void*)w8102, "traffic.js:92 nose"},
{(const void*)w8147, "traffic.js:185 lid"},
{(const void*)w8346, "traffic.js:538 trunk"},
{(const void*)w8358, "traffic.js:556 front"},
{(const void*)w8382, "traffic.js:606 back"},
{(const void*)w8410, "traffic.js:646 back"},
{(const void*)w8449, "eight.js:12 function"},
{(const void*)w8450, "eight.js:13 m"},
{(const void*)w8540, "bodylight.js:6 function"},
{(const void*)w8602, "dusk.js:32 function"},
{(const void*)w8619, "carpipes.js:18 function"},
{(const void*)w8761, "young.js:481 function"},
{(const void*)w8791, "bikes.js:8 function"},
{(const void*)w8810, "bikes.js:95 function"},
{(const void*)w8838, "street.js:3 cut"},
{(const void*)w8921, "icons.js:15 side3"},
{(const void*)w9334, "cars2.js:27 door"},
{(const void*)w9550, "water.js:30 sill"},
{(const void*)w9771, "pumproofs.js:65 leg3"},
{(const void*)w9845, "alpsview.js:40 alphut"},
{(const void*)w9875, "alpsview.js:78 skislope"},
{(const void*)w9879, "alpsview.js:79 function"},
{(const void*)w9953, "germanysights.js:6 function"},
{(const void*)w10033, "germanysights.js:177 function"},
{(const void*)w10063, "germanyland.js:44 tanks"},
{(const void*)w10065, "germanyland.js:46 silo"},
{(const void*)w10068, "germanyland.js:49 glass"},
{(const void*)w10100, "germanyland.js:139 church2"},
{(const void*)w10199, "germanylittles.js:94 function"},
{(const void*)w10278, "roadfine.js:6 hairOf"},
{(const void*)w10410, "roadfast.js:55 function"},
{(const void*)w10416, "roadfast.js:66 plan"},
{(const void*)w10423, "roadfast.js:77 function"},
{(const void*)w10483, "roadsolid.js:36 fresh"},
{(const void*)w10596, "roadround.js:5 slow"},
{(const void*)f10752, "roadage.js:53 by3"},
{(const void*)w11177, "stationkinds.js:19 lit4"},
{(const void*)w11196, "stationkinds.js:64 kiosk"},
{(const void*)g11374, "stationplays.js:82 function"}, {(const void*)w11374, "stationplays.js:82 function"},
{(const void*)g11484, "stationlife.js:59 fly"}, {(const void*)w11484, "stationlife.js:59 fly"},
{(const void*)w11553, "stationlife.js:149 outside"},
{(const void*)w11863, "cloudpaint.js:136 function"},
{(const void*)g11937, "clouds.js:175 relight"}, {(const void*)w11937, "clouds.js:175 relight"},
{(const void*)w11949, "weather.js:52 seeing"},
{(const void*)w11957, "weather.js:75 kind"},
{(const void*)w12023, "wild.js:52 umbrella"},
{(const void*)w12077, "wild.js:139 function"},
{(const void*)w12135, "weatherview.js:122 mirror"},
{(const void*)w12146, "weatherview.js:153 more"},
{(const void*)w12174, "shopthings.js:33 g"},
{(const void*)w12188, "shopthings.js:54 function"},
{(const void*)w12207, "shopthings.js:95 function"},
{(const void*)w12242, "shopthings.js:128 function"},
{(const void*)w12296, "shopwrecks.js:86 function"},
{(const void*)w12317, "outside.js:10 function"},
{(const void*)w12350, "roaddust.js:7 dustOf"},
{(const void*)w12594, "alpsvillage.js:7 out3"},
{(const void*)w12647, "alpsland.js:11 shoreAt"},
{(const void*)w12661, "alpsland.js:25 strip2"},
{(const void*)w12706, "alpsregions.js:8 regions4"},
{(const void*)w12765, "alpslittles.js:68 function"},
{(const void*)w12766, "alpslittles.js:70 bikers"},
{(const void*)w12768, "alpslittles.js:75 icerink"},
{(const void*)w12833, "nevadaview.js:31 saguaro"},
{(const void*)w12992, "nevadaland.js:17 badlands"},
{(const void*)w13006, "nevadaland.js:28 function"},
{(const void*)w13015, "nevadaland.js:30 function"},
{(const void*)w13075, "nevadaregions.js:52 function"},
{(const void*)w13082, "nevadacanyon.js:12 edge5"},
{(const void*)w13100, "lap.js:9 sail"},
{(const void*)w13128, "nevadasights.js:27 saltworks"},
{(const void*)w13354, "nevadalittles.js:128 snowboarders"},
{(const void*)w13489, "nevada.js:91 function"},
{(const void*)w13555, "africahouses.js:6 lamp4"},
{(const void*)w13579, "africalittles.js:24 parasol"},
{(const void*)w13826, "africamarket.js:23 hens"},
{(const void*)w13905, "asiaview.js:44 banana2"},
{(const void*)w13943, "asiaview.js:65 darkbush"},
{(const void*)w13954, "asiaview.js:214 cone4"},
{(const void*)w14063, "asiaview.js:458 function"},
{(const void*)w14128, "asiaplaces.js:185 function"},
{(const void*)w14189, "africaplaces.js:7 PT2"},
{(const void*)w14342, "africa.js:47 snow"},
{(const void*)w14358, "africa.js:102 species"},
{(const void*)w14619, "floridaview.js:223 swimmer"},
{(const void*)w14748, "floridaplaces.js:158 function"},
{(const void*)w14857, "floridaplaces.js:270 shellpickers"},
{(const void*)w14887, "floridacity.js:8 function"},
{(const void*)w14901, "floridacity.js:26 fair2"},
{(const void*)w14917, "florida.js:5 day15"},
{(const void*)w14942, "florida.js:51 function"},
{(const void*)w15007, "moonplace.js:24 function"},
{(const void*)w15035, "moonstamp.js:19 glow"},
{(const void*)w15082, "moontown.js:13 function"},
{(const void*)w15249, "moonsky.js:8 space"},
{(const void*)w15264, "moonlockview.js:17 pipe2"},
{(const void*)w15290, "moonlockview.js:118 PY"},
{(const void*)f15309, "moonsights.js:10 arc2"},
{(const void*)w15361, "moonrest.js:9 sacks"},
{(const void*)w15377, "dreamview.js:15 function"},
{(const void*)w15448, "dream.js:14 polar"},
{(const void*)w15484, "japankit.js:21 meadow2"},
{(const void*)w15486, "japankit.js:39 down2"},
{(const void*)w15503, "japankit.js:73 torii"},
{(const void*)w15600, "japantokyo.js:224 function"},
{(const void*)w15630, "japansights.js:78 quay3"},
{(const void*)w15697, "japanplaces.js:79 steamfield"},
{(const void*)w15799, "japanlittles.js:98 potplants"},
{(const void*)w15823, "japanlittles.js:123 catsharbour"},
{(const void*)w15849, "japanlittles.js:149 hoshigaki"},
{(const void*)w15889, "japan.js:5 f3"},
{(const void*)f16096, "roofs.js:43 at19"},
{(const void*)w16140, "roofs.js:127 function"},
{(const void*)w16309, "sites.js:140 straw"},
{(const void*)w16323, "sites.js:147 cloth"},
{(const void*)w16360, "sites.js:229 function"},
{(const void*)w16482, "moon.js:42 leave"},
{(const void*)w16483, "moon.js:44 build"},
{(const void*)w16512, "moon.js:74 function"},
{(const void*)w16807, "lineup.js:5 ease7"},
{(const void*)w16902, "scene.js:40 function"},
{(const void*)w16977, "scene.js:175 leafy"},
{(const void*)w16988, "scene.js:186 function"},
{(const void*)w17006, "scene.js:199 function"},
{(const void*)w17012, "scene.js:202 function"},
{(const void*)w17049, "scene.js:227 function"},
{(const void*)w17135, "scene.js:307 function"},
{(const void*)w17263, "sky.js:47 herd"},
{(const void*)w17431, "mirror.js:16 function"},
{(const void*)w17529, "moonview.js:99 veils"},
{(const void*)w17559, "sunmap.js:21 all"},
{(const void*)w17679, "view.js:33 settle"},
{(const void*)w17733, "view.js:115 function"},
{(const void*)w17768, "view.js:201 farSpot"},
{(const void*)w17792, "cab.js:28 css"},
{(const void*)f17812, "cab.js:75 lay5"},
{(const void*)w17863, "fork.js:13 lensOf"},
{(const void*)w17990, "scene.js:405 function"},
{(const void*)w18021, "scene.js:583 extras"},
{(const void*)w18022, "scene.js:594 hole"},
{(const void*)w18133, "ride.js:55 free"},
{(const void*)w18172, "strip.js:43 function"},
{(const void*)f18185, "strip.js:95 side8"},
{(const void*)w18186, "strip.js:98 map"},
{(const void*)w18222, "profile.js:8 get"},
{(const void*)w18326, "link.js:11 word4"},
{(const void*)w18344, "link.js:43 function"},
{(const void*)w18355, "wheel.js:13 shoes"},
{(const void*)w18444, "eveningroad.js:41 function"},
{(const void*)w18531, "crowd.js:202 moods"},
{(const void*)w18582, "crowd.js:278 function"},
{(const void*)w18702, "surroundlife.js:114 function"},
{(const void*)w18820, "surroundlife.js:211 function"},
{(const void*)w18891, "surround.js:102 function"},
{(const void*)w18916, "surround.js:129 function"},
{(const void*)w18951, "surround.js:162 function"},
{(const void*)w19015, "surround.js:241 function"},
{(const void*)w19033, "surround.js:263 do"},
{(const void*)w19075, "station.js:76 function"},
{(const void*)w19178, "radio.js:38 air"},
{(const void*)w19195, "announcer.js:27 function"},
{(const void*)g19203, "announcer.js:38 at"}, {(const void*)w19203, "announcer.js:38 at"},
{(const void*)w19224, "announcer.js:64 function"},
{(const void*)w19298, "announcer.js:128 way"},
{(const void*)w19337, "stage.js:107 function"},
{(const void*)w19339, "stage.js:110 stand"},
{(const void*)w19524, "board.js:74 three2"},
{(const void*)w19536, "board.js:136 function"},
{(const void*)w19599, "cast.js:12 rival"},
{(const void*)w19600, "cast.js:13 step"},
{(const void*)w19602, "heard.js:8 one"},
{(const void*)w19683, "tour.js:45 depart"},
{(const void*)w19725, "tour.js:132 function"},
{(const void*)w19736, "tour.js:163 function"},
{(const void*)w19940, "rumble.js:8 app"},
{(const void*)w20037, "story.js:24 moved"},
{(const void*)w20080, "story.js:109 log"},
{(const void*)w20083, "story.js:115 tease"},
{(const void*)w20103, "story.js:149 act"},
{(const void*)w20115, "story.js:174 ask"},
{(const void*)w20330, "career.js:14 clamp40"},
{(const void*)w20401, "career.js:233 setting"},
{(const void*)w20518, "career.js:489 ok"},
{(const void*)w20601, "career.js:555 testdrive"},
{(const void*)w20616, "career.js:559 function"},
{(const void*)w20624, "career.js:564 function"},
{(const void*)w20732, "career.js:741 fieldOf"},
{(const void*)w20793, "career.js:974 function"},
{(const void*)w20804, "career.js:1004 line"},
{(const void*)w20834, "career.js:1015 function"},
{(const void*)w20919, "career.js:1072 lands"},
{(const void*)w20950, "careerrun.js:35 wayResult"},
{(const void*)w20957, "careerrun.js:48 land"},
{(const void*)w21040, "shoprudy.js:68 function"},
{(const void*)w21087, "shopmarta.js:6 put"},
{(const void*)w21097, "shopmarta.js:37 function"},
{(const void*)w21103, "shopmarta.js:40 function"},
{(const void*)w21159, "shopollie.js:1 rest"},
{(const void*)w21226, "shopollie.js:101 function"},
{(const void*)w21297, "shopollie.js:180 function"},
{(const void*)w21657, "shopshed.js:154 ghost"},
{(const void*)w21676, "shopshed.js:204 X"},
{(const void*)w21728, "shoplife.js:20 view"},
{(const void*)w21873, "shopvoice.js:60 function"},
{(const void*)w21907, "shopsound.js:36 tune"},
{(const void*)w21931, "shop.js:14 function"},
{(const void*)w22058, "shopview.js:31 rooms"},
{(const void*)w22066, "shopview.js:38 engine"},
{(const void*)w22095, "shopdeal.js:42 back"},
{(const void*)w22230, "firstplaces.js:62 base"},
{(const void*)f22243, "firstplaces.js:91 lit8"},
{(const void*)w22369, "firstevening.js:161 lay"},
{(const void*)w22405, "firstevening.js:186 function"},
{(const void*)w22416, "tin.js:12 function"},
{(const void*)f22496, "lastweek.js:51 at19"},
{(const void*)w22528, "weekcard.js:27 auto"},
{(const void*)w22570, "weekcard.js:84 function"},
{(const void*)w22625, "weekcard.js:124 phood"},
{(const void*)w22650, "weekcard.js:140 lock"},
{(const void*)w22651, "weekcard.js:141 torch"},
{(const void*)w22723, "weekcard.js:188 photo"},
{(const void*)w22819, "storyart.js:70 function"},
{(const void*)w22820, "storyart.js:71 strip3"},
{(const void*)w22854, "storyart.js:95 function"},
{(const void*)w22908, "storyart.js:122 back"},
{(const void*)w22990, "storyart.js:168 function"},
{(const void*)w23034, "storyart.js:189 live"},
{(const void*)w23082, "storyart.js:205 function"},
{(const void*)w23088, "storyart.js:207 function"},
{(const void*)w23206, "storyview.js:50 next"},
{(const void*)w23212, "storyview.js:64 count"},
{(const void*)w23333, "roadcards.js:79 function"},
{(const void*)w23352, "roadcards.js:91 function"},
{(const void*)w23563, "careerview.js:252 function"},
{(const void*)w23683, "main.js:178 overHeat"},
{(const void*)w23709, "main.js:239 function"},
{(const void*)w23710, "main.js:239 stays"},
{(const void*)w23758, "main.js:288 togLights"},
{(const void*)f23879, "main.js:398 here3"},
{(const void*)w23940, "main.js:440 function"},
{(const void*)w24084, "main.js:557 close"},
{(const void*)w24195, "main.js:640 function"},
{(const void*)w24214, "main.js:649 function"},
{(const void*)w24236, "main.js:785 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
