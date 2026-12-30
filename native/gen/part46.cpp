#include "game.hpp"
// function 11573
Value w189(const Call& c) { (void)c;   const Value c2_8408 = c.fn->held_()[0];  Value p_8493 = c[0]; Value i_8494 = c[1]; 
return ({ const Value t2275 = c2_8408; const Value t2276 = element(t2275, (truthy(i_8494) ? TX(102) : TX(103))); ({ const Value t2277[] = {element(p_8493, 2.0), element(p_8493, 3.0)}; call(t2276, t2275, t2277, uint32_t(2)); }); });
}
// has9 12130
bool f203(double i_8635, Value N8_8620, Value land_8626, Value i0_8619, Value dx_8622, Value world_8627) { 
return ((less(Value(i_8635), N8_8620, 0) && less(({ const Value t2507 = land_8626; ({ const Value t2508[] = {Value((num(add(i0_8619, Value(i_8635))) * num(dx_8622)))}; invoke(t2507, NM(63), SITE(1642), t2508, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2509 = world_8627; ({ const Value t2510[] = {Value((num(add(i0_8619, Value(i_8635))) * num(dx_8622))), Value(function(w204, "", 1, {}, 2))}; invoke(t2509, NM(302), SITE(1643), t2510, uint32_t(2)); }); }), Value(0.85), 1));
}
// moved2 19077
Value f397(Value j_9890, Value key7_9891, Value before2_9892, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { 
Value c2_9893 = f396(j_9890, key7_9891, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430);
if (!truthy(c2_9893)) {
return null;
}
Value p_9894 = ({ const Value t5126 = before2_9892; ({ const Value t5127[] = {global(NM(501), SITE(3239))}; invoke(t5126, NM(52), SITE(3240), t5127, uint32_t(1)); }); }); Value ok2_9895 = Value(function(w398, "ok2", 1, {p_9894}, 2));
return (truthy(f398(c2_9893, p_9894)) ? c2_9893 : ({ const Value t5130 = ({ const Value t5128 = f393(j_9890, key7_9891, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); ({ const Value t5129[] = {ok2_9895}; invoke(t5128, NM(355), SITE(3241), t5129, uint32_t(1)); }); }); truthy(t5130) ? t5130 : null; }));
}
// put6 19515
Value f415(Value s2_9955, Value p_9956, Value q2_9957, Value r_9952) { Globals& G = *now_; 
Value A3_9958 = element(G.SHAPES_233, p_9956); Value B12_9959 = element(G.SHAPES_233, q2_9957);
if (({ Value t5226 = get(A3_9958, NM(115), SITE(3348)); !equal(t5226, get(B12_9959, NM(115), SITE(3349))); })) {
(void)({ const Value t5227 = r_9952; ({ const Value t5228[] = {made(SHAPE(66), {Value((num(s2_9955) - num(({ const Value t5229[] = {p_9956, q2_9957}; call(G.taper_254, undefined, t5229, uint32_t(2)); })))), Value(1.0), get(A3_9958, NM(115), SITE(3350)), get(B12_9959, NM(115), SITE(3351))})}; invoke(t5227, NM(2), SITE(3352), t5228, uint32_t(1)); }); });
}
if (({ Value t5230 = get(A3_9958, NM(235), SITE(3353)); !equal(t5230, get(B12_9959, NM(235), SITE(3354))); })) {
(void)({ const Value t5231 = r_9952; ({ const Value t5232[] = {made(SHAPE(66), {add(s2_9955, ({ const Value t5233[] = {p_9956, q2_9957}; call(G.taper_254, undefined, t5233, uint32_t(2)); })), Value((-1.0)), get(B12_9959, NM(235), SITE(3355)), get(A3_9958, NM(235), SITE(3356))})}; invoke(t5231, NM(2), SITE(3357), t5232, uint32_t(1)); }); });
}
return undefined;
}
// lanes2 19538
Value f418(Value s2_9968, Value across2_9473, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* land_9428, Box* REG_9429) { 
return get(f411(s2_9968, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429), NM(505), SITE(3365));
}
Value w418(const Call& c) { (void)c; const Value across2_9473 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f418(c[0], across2_9473, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429)); }
// sketch 24493
Value f507(Value c2_10583, Value name_10584, Value x_10585, Value y_10586, Value m3_10587, Value o_10588) { Globals& G = *now_; if (missing(o_10588)) o_10588 = Value(object()); 
Value q2_10589 = element(G.LIFE_834, name_10584);
if (!truthy(q2_10589)) {
return undefined;
}
(void)({ const Value t6608 = c2_10583; invoke(t6608, NM(31), SITE(4457), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_10588, NM(609), SITE(4458)), null)) {
(void)({ const Value t6609 = c2_10583; const Value t6611 = get(t6609, NM(45), SITE(4459)); const double t6612 = (num(t6611) * num(get(o_10588, NM(609), SITE(4460)))); set(t6609, NM(45), Value(t6612), SITE(4461)); t6612; });
}
(void)({ const Value t6613 = c2_10583; ({ const Value t6614[] = {x_10585, y_10586}; invoke(t6613, NM(180), SITE(4462), t6614, uint32_t(2)); }); });
if (truthy(get(o_10588, NM(169), SITE(4463)))) {
(void)({ const Value t6615 = c2_10583; ({ const Value t6616[] = {Value((-num(get(o_10588, NM(169), SITE(4464)))))}; invoke(t6615, NM(556), SITE(4465), t6616, uint32_t(1)); }); });
}
(void)({ const Value t6617 = c2_10583; ({ const Value t6618[] = {Value((num(({ const Value t6619 = get(o_10588, NM(114), SITE(4466)); truthy(t6619) ? t6619 : Value(1.0); })) * num(m3_10587))), Value((-num(m3_10587)))}; invoke(t6617, NM(155), SITE(4467), t6618, uint32_t(2)); }); });
(void)({ const Value t6620 = TX(82); set(c2_10583, NM(156), t6620, SITE(4468)); t6620; });
(void)({ const Value t6621 = get(o_10588, NM(48), SITE(4469)); set(c2_10583, NM(158), t6621, SITE(4470)); t6621; });
(void)({ const Value t6622 = get(o_10588, NM(161), SITE(4471)); set(c2_10583, NM(25), t6622, SITE(4472)); t6622; });
double w_10590 = (num(({ const Value t6623 = get(o_10588, NM(4), SITE(4473)); truthy(t6623) ? t6623 : Value(1.1); })) / num(m3_10587));
(void)({ const double t6624 = w_10590; set(c2_10583, NM(162), Value(t6624), SITE(4474)); t6624; });
if (truthy(get(q2_10589, NM(96), SITE(4475)))) {
{
(void)({ const Value t6625 = c2_10583; ({ const Value t6626[] = {get(q2_10589, NM(96), SITE(4476))}; invoke(t6625, NM(161), SITE(4477), t6626, uint32_t(1)); }); });
(void)({ const Value t6627 = c2_10583; ({ const Value t6628[] = {get(q2_10589, NM(96), SITE(4478))}; invoke(t6627, NM(163), SITE(4479), t6628, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10589, NM(183), SITE(4480)))) {
{
(void)({ const Value t6629 = c2_10583; const Value t6631 = get(t6629, NM(45), SITE(4481)); const double t6632 = (num(t6631) * 0.85); set(t6629, NM(45), Value(t6632), SITE(4482)); t6632; });
(void)({ const double t6633 = (w_10590 * 0.75); set(c2_10583, NM(162), Value(t6633), SITE(4483)); t6633; });
(void)({ const Value t6634 = c2_10583; ({ const Value t6635[] = {get(q2_10589, NM(183), SITE(4484))}; invoke(t6634, NM(163), SITE(4485), t6635, uint32_t(1)); }); });
}
}
(void)({ const Value t6636 = c2_10583; invoke(t6636, NM(38), SITE(4486), nullptr, uint32_t(0)); });
return undefined;
}
Value w507(const Call& c) { (void)c;  return Value(f507(c[0], c[1], c[2], c[3], c[4], c[5])); }
// disc 25201
Value f540(Value X_10911, Value Y_10912, Value R4_10913, Value col_10914, Value ink_10915, Box* few_10841, Value got_10842, Value c2_10815, bool big3_10828, Value line8_10825, double w_10822) { Globals& G = *now_; if (missing(ink_10915)) ink_10915 = Value(true); 
if (truthy(({ const Value t7375 = few_10841->v; !truthy(t7375) ? t7375 : Value(!truthy(ink_10915)); }))) {
return ({ ({ const Value t7376 = got_10842; ({ const Value t7377[] = {listed({listed({listed({X_10911, Y_10912})}), Value((2.0 * num(R4_10913))), col_10914, Value(false)})}; invoke(t7376, NM(2), SITE(5013), t7377, uint32_t(1)); }); }); undefined; });
}
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7378 = c2_10815; invoke(t7378, NM(159), SITE(5014), nullptr, uint32_t(0)); });
(void)({ const Value t7379 = c2_10815; ({ const Value t7380[] = {X_10911, Y_10912, R4_10913, Value(0.0), Value(G.TAU15_845)}; invoke(t7379, NM(175), SITE(5015), t7380, uint32_t(5)); }); });
(void)({ const Value t7381 = col_10914; set(c2_10815, NM(25), t7381, SITE(5016)); t7381; });
(void)({ const Value t7382 = c2_10815; invoke(t7382, NM(161), SITE(5017), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7383 = ink_10915; !truthy(t7383) ? t7383 : Value(big3_10828); }))) {
{
(void)({ const Value t7384 = line8_10825; set(c2_10815, NM(158), t7384, SITE(5018)); t7384; });
(void)({ const double t7385 = (0.7 * w_10822); set(c2_10815, NM(162), Value(t7385), SITE(5019)); t7385; });
(void)({ const Value t7386 = c2_10815; invoke(t7386, NM(163), SITE(5020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w540(const Call& c) { (void)c; Box* few_10841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10842 = c.fn->held_()[1]; const Value c2_10815 = c.fn->held_()[2]; const bool big3_10828 = truthy(c.fn->held_()[3]); const Value line8_10825 = c.fn->held_()[4]; const double w_10822 = num(c.fn->held_()[5]); return Value(f540(c[0], c[1], c[2], c[3], c[4], few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822)); }
// pad 25908
Value w634(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t8110 = (num(x_10991) - 0.02); double t8111 = (num(y_10992) - 0.06); f555(Value(t8110), Value(t8111), 0.24, 0.17, ({ const Value t8109[] = {TX(420)}; call(tint4_10983, undefined, t8109, uint32_t(1)); }), undefined, area5_10986); });
(void)({ double t8113 = (num(y_10992) - 0.04); f555(x_10991, Value(t8113), 0.2, 0.13, ({ const Value t8112[] = {TX(421)}; call(tint4_10983, undefined, t8112, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// function 28374
Value w727(const Call& c) { (void)c;   Box* c2_11745 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11757 = c.fn->held_()[1]; Box* A3_11769 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11750 = c.fn->held_()[3]; const Value f3_11794 = c.fn->held_()[4];  Value g_11795 = c[0]; 
Value k_11796 = c2_11745->v;
(void)(A3_11769->v = (equal(g_11795, c2_11745->v) ? al_11757 : Value(1.0)));
(void)(c2_11745->v = g_11795);
(void)({ const Value t11168 = K_11750; ({ const Value t11169[] = {g_11795}; invoke(t11168, NM(101), SITE(7131), t11169, uint32_t(1)); }); });
(void)call(f3_11794, undefined, nullptr, uint32_t(0));
(void)(c2_11745->v = k_11796);
(void)({ const Value t11170 = K_11750; ({ const Value t11171[] = {k_11796}; invoke(t11170, NM(101), SITE(7132), t11171, uint32_t(1)); }); });
return undefined;
}
// drive2 29380
Value f756(Value q2_12062, Value U2_12063, Value ds_12064, Value v_12065, Value len2_12066, Value soft9_12067, Value tightest_12068) { Globals& G = *now_; if (missing(soft9_12067)) soft9_12067 = Value(2.5); if (missing(tightest_12068)) tightest_12068 = ({ const Value t11926[] = {len2_12066}; call(G.tight_1016, undefined, t11926, uint32_t(1)); }); 
double e_12069 = (G.BACK_1015 * num(len2_12066)); double ru_12070 = ({ Value t11928 = get(q2_12062, NM(853), SITE(7661)); (num(t11928) - (e_12069 * num(({ const Value t11927[] = {get(q2_12062, NM(602), SITE(7662))}; call(G.sin5_995, undefined, t11927, uint32_t(1)); })))); }); double rs_12071 = ({ Value t11930 = get(q2_12062, NM(77), SITE(7663)); (num(t11930) - (e_12069 * num(({ const Value t11929[] = {get(q2_12062, NM(602), SITE(7664))}; call(G.cos5_996, undefined, t11929, uint32_t(1)); })))); }); Value R3_12072 = (less(v_12065, Value(3.3), 0) ? tightest_12068 : ({ const Value t11931[] = {tightest_12068, Value(((num(v_12065) * num(v_12065)) / num(soft9_12067)))}; call(G.max5_998, undefined, t11931, uint32_t(2)); })); double E2_12073 = (num(U2_12063) - ru_12070);
Value turn5_12074 = undefined;
if (less(ds_12064, Value(0.0), 1)) {
{
Value ahead3_12076 = ({ const Value t11932[] = {Value(({ double t11935 = (0.8 * num(len2_12066)); (t11935 * num(({ const Value t11933[] = {Value(1.0), Value((num(tightest_12068) / num(({ const Value t11934[] = {len2_12066}; call(G.tight_1016, undefined, t11934, uint32_t(1)); }))))}; call(G.min5_997, undefined, t11933, uint32_t(2)); }))); })), Value((less(v_12065, Value(4.0), 1) ? (num(v_12065) * 1.1) : 0.0))}; call(G.max5_998, undefined, t11932, uint32_t(2)); }); double a2_12077 = ({ double t11941 = std::atan2(E2_12073, num(({ const Value t11936[] = {({ const Value t11937[] = {Value(0.2), Value(({ double t11940 = (num(ahead3_12076) * num(ahead3_12076)); (t11940 - Jpow(num(({ const Value t11938[] = {({ const Value t11939[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11939, uint32_t(1)); }), Value((0.9 * num(ahead3_12076)))}; call(G.min5_997, undefined, t11938, uint32_t(2)); })), 2.0)); }))}; call(G.max5_998, undefined, t11937, uint32_t(2)); })}; call(G.sqrt4_1000, undefined, t11936, uint32_t(1)); }))); (t11941 - num(get(q2_12062, NM(602), SITE(7665)))); });
(void)(turn5_12074 = ({ const Value t11942[] = {Value(((-num(ds_12064)) / num(R3_12072))), ({ const Value t11943[] = {Value((num(ds_12064) / num(R3_12072))), Value((({ double t11947 = (2.0 * num(({ const Value t11944[] = {Value(a2_12077)}; call(G.sin5_995, undefined, t11944, uint32_t(1)); }))); (t11947 / num(({ const Value t11945[] = {ahead3_12076, ({ const Value t11946[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11946, uint32_t(1)); })}; call(G.max5_998, undefined, t11945, uint32_t(2)); }))); }) * num(ds_12064)))}; call(G.min5_997, undefined, t11943, uint32_t(2)); })}; call(G.max5_998, undefined, t11942, uint32_t(2)); }));
}
} else {
{
Value most_12078 = (less(({ const Value t11953[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11953, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11948[] = {Value(0.6), ({ const Value t11949[] = {({ const Value t11950[] = {Value(0.5), Value((1.0 - ({ Value t11952 = ({ const Value t11951[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11951, uint32_t(1)); }); (num(t11952) / (num(R3_12072) * 1.3)); })))}; call(G.max5_998, undefined, t11950, uint32_t(2)); })}; call(G.acos_999, undefined, t11949, uint32_t(1)); })}; call(G.min5_997, undefined, t11948, uint32_t(2)); })); double want_12079 = ((-num(({ const Value t11954[] = {Value(E2_12073)}; call(G.sign_1001, undefined, t11954, uint32_t(1)); }))) * num(most_12078));
(void)(turn5_12074 = ({ const Value t11955[] = {Value((num(ds_12064) / num(R3_12072))), ({ const Value t11956[] = {Value(((-num(ds_12064)) / num(R3_12072))), Value((want_12079 - num(get(q2_12062, NM(602), SITE(7666)))))}; call(G.min5_997, undefined, t11956, uint32_t(2)); })}; call(G.max5_998, undefined, t11955, uint32_t(2)); }));
}
}
(void)({ const Value t11957 = q2_12062; const Value t11959 = get(t11957, NM(602), SITE(7667)); const Value t11960 = add(t11959, turn5_12074); set(t11957, NM(602), t11960, SITE(7668)); t11960; });
bool done2_12075 = (less(({ const Value t11961[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11961, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11962[] = {get(q2_12062, NM(602), SITE(7669))}; call(G.abs4_994, undefined, t11962, uint32_t(1)); }), Value(0.02), 0));
if (done2_12075) {
(void)({ const double t11963 = 0.0; set(q2_12062, NM(602), Value(t11963), SITE(7670)); t11963; });
}
(void)({ const double t11966 = (rs_12071 + ({ Value t11965 = add(ds_12064, Value(e_12069)); (num(t11965) * num(({ const Value t11964[] = {get(q2_12062, NM(602), SITE(7671))}; call(G.cos5_996, undefined, t11964, uint32_t(1)); }))); })); set(q2_12062, NM(77), Value(t11966), SITE(7672)); t11966; });
(void)({ const Value t11969 = (done2_12075 ? U2_12063 : Value((ru_12070 + ({ Value t11968 = add(ds_12064, Value(e_12069)); (num(t11968) * num(({ const Value t11967[] = {get(q2_12062, NM(602), SITE(7673))}; call(G.sin5_995, undefined, t11967, uint32_t(1)); }))); })))); set(q2_12062, NM(853), t11969, SITE(7674)); t11969; });
return q2_12062;
}
// function 30193
Value w806(const Call& c) { (void)c;   const Value c2_12391 = c.fn->held_()[0]; const Value PX_12394 = c.fn->held_()[1]; const Value X_12403 = c.fn->held_()[2]; const Value z_12401 = c.fn->held_()[3]; const Value PY_12395 = c.fn->held_()[4]; const Value world_12392 = c.fn->held_()[5];  const Value t12775 = listOf(c[0]); Value a2_12407 = element(t12775, 0.0); Value b_12408 = element(t12775, 1.0); Value q2_12409 = c[1]; 
return ({ const Value t12776 = c2_12391; const Value t12777 = element(t12776, (truthy(q2_12409) ? TX(102) : TX(103))); ({ Arr* t12778 = array(1); spread(t12778, f805(a2_12407, b_12408, PX_12394, X_12403, z_12401, PY_12395, world_12392)); const Value t12778r = call(t12777, t12776, t12778->a, uint32_t(t12778->n)); keep(t12778); t12778r; }); });
}
// playground 31188
Value f892(Value K_12820, Value B12_12821, Value P14_12822, Value r_12823) { Globals& G = *now_; 
Value wood4_12824 = ({ const Value t13661[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_12822, undefined, t13661, uint32_t(1)); }); Value red_12825 = ({ const Value t13662[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_12822, undefined, t13662, uint32_t(1)); }); double a2_12826 = ({ double t13669 = std::sin((num(get(K_12820, NM(123), SITE(8784))) * 1.9)); (t13669 * num(({ const Value t13663[] = {Value((num(({ const Value t13668 = ({ const Value t13667 = ({ Value t13665; t13665 = ({ const Value t13666 = get(get(K_12820, NM(120), SITE(8785)), NM(273), SITE(8786)); if (t13666.none()) goto L13664; get(t13666, NM(899), SITE(8787)); }); L13664: t13665; }); !t13667.none() ? t13667 : get(get(K_12820, NM(120), SITE(8788)), NM(273), SITE(8789)); }); !t13668.none() ? t13668 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_222, undefined, t13663, uint32_t(3)); }))); });
(void)({ const Value t13670 = B12_12821; ({ const Value t13671[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B12_12821, NM(235), SITE(8790)))))), Value(1.0), wood4_12824}; invoke(t13670, NM(246), SITE(8791), t13671, uint32_t(4)); }); });
for (Walk t13672(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t13672.next();) { const Value t13673 = listOf(t13672.now()); Value x_12827 = element(t13673, 0.0); Value k_12828 = element(t13673, 1.0);
{
Value X_12829 = add(x_12827, Value((1.7 * std::sin((a2_12826 * num(k_12828)))))); double Y_12830 = (2.2 - (1.7 * std::cos((a2_12826 * num(k_12828)))));
(void)({ const Value t13674 = B12_12821; ({ const Value t13675[] = {listed({listed({listed({Value((num(x_12827) - 0.14)), Value(2.2)}), listed({Value((num(X_12829) - 0.14)), Value(Y_12830)})}), listed({listed({add(x_12827, Value(0.14)), Value(2.2)}), listed({add(X_12829, Value(0.14)), Value(Y_12830)})})}), Value(1.0), Value(0.8)}; invoke(t13674, NM(246), SITE(8792), t13675, uint32_t(3)); }); });
(void)({ const Value t13676 = B12_12821; ({ const Value t13677[] = {Value((num(X_12829) - 0.22)), Value((Y_12830 - 0.04)), Value(0.44), Value(0.07), red_12825}; invoke(t13676, NM(214), SITE(8793), t13677, uint32_t(5)); }); });
}
}
(void)({ const Value t13678 = B12_12821; ({ const Value t13679[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_12824, Value(false)}; invoke(t13678, NM(214), SITE(8794), t13679, uint32_t(6)); }); });
(void)({ const Value t13680 = B12_12821; ({ const Value t13681[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_12824, Value(false)}; invoke(t13680, NM(214), SITE(8795), t13681, uint32_t(6)); }); });
(void)({ const Value t13682 = B12_12821; ({ const Value t13683[] = {({ const Value t13684 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t13685[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13684, NM(16), SITE(8796), t13685, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t13682, NM(246), SITE(8797), t13683, uint32_t(3)); }); });
(void)({ const Value t13686 = B12_12821; ({ const Value t13687[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_12825}; invoke(t13686, NM(278), SITE(8798), t13687, uint32_t(2)); }); });
(void)({ r_12823; undefined; });
return undefined;
}
// function 31690
Value w939(const Call& c) { (void)c;     Value a2_12952 = c[0]; 
return ({ const Value t14478 = a2_12952; ({ const Value t14479[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t14478, NM(922), SITE(9199), t14479, uint32_t(3)); }); });
}
// function 32507
Value w1076(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0];  Value a2_13233 = c[0]; Value i_13234 = c[1]; 
return ({ const Value t16262 = a2_13233; ({ const Value t16263[] = {({ Value t16264 = get(S37_13231, NM(7), SITE(10430)); add(t16264, Value((1.4 * (num(i_13234) - 1.0)))); }), ({ Value t16265 = get(S37_13231, NM(108), SITE(10431)); add(t16265, Value((0.06 * Jmod(num(i_13234), 2.0)))); })}; invoke(t16262, NM(918), SITE(10432), t16263, uint32_t(2)); }); });
}
// function 32704
static Sleeper g1110(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13302 = c[0]; 
const Value t16702 = listOf(({ const Value t16701[] = {S37_13302, Value(function(w1111, "", 2, {}, 2)), Value(2.0)}; call(G.group2_1112, undefined, t16701, uint32_t(3)); })); Value w_13303 = element(t16702, 0.0); Value m3_13304 = element(t16702, 1.0);
(void)(co_await Each{({ const Value t16703 = S37_13302; ({ const Value t16704[] = {({ const Value t16705 = w_13303; ({ const Value t16706[] = {add(get(S37_13302, NM(7), SITE(10685)), Value(0.5)), get(S37_13302, NM(108), SITE(10686))}; invoke(t16705, NM(918), SITE(10687), t16706, uint32_t(2)); }); }), ({ const Value t16707 = m3_13304; ({ const Value t16708[] = {Value((num(get(S37_13302, NM(7), SITE(10688))) - 0.5)), get(S37_13302, NM(108), SITE(10689))}; invoke(t16707, NM(918), SITE(10690), t16708, uint32_t(2)); }); })}; invoke(t16703, NM(270), SITE(10691), t16704, uint32_t(2)); }); })});
(void)({ const double t16709 = (-1.0); set(w_13303, NM(114), Value(t16709), SITE(10692)); t16709; });
(void)({ const double t16710 = 1.0; set(m3_13304, NM(114), Value(t16710), SITE(10693)); t16710; });
(void)(co_await Each{({ const Value t16711 = m3_13304; ({ const Value t16712[] = {TX(988), Value(2.0)}; invoke(t16711, NM(922), SITE(10694), t16712, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16713 = S37_13302; ({ const Value t16714[] = {({ const Value t16715 = m3_13304; ({ const Value t16716[] = {TX(1115), Value(5.0), made(SHAPE(104), {TX(1043)})}; invoke(t16715, NM(922), SITE(10695), t16716, uint32_t(3)); }); }), ({ const Value t16717 = w_13303; ({ const Value t16718[] = {TX(926), Value(5.0)}; invoke(t16717, NM(922), SITE(10696), t16718, uint32_t(2)); }); })}; invoke(t16713, NM(270), SITE(10697), t16714, uint32_t(2)); }); })});
if (truthy(({ const Value t16719 = S37_13302; ({ const Value t16720[] = {Value(0.8)}; invoke(t16719, NM(221), SITE(10698), t16720, uint32_t(1)); }); }))) {
{
(void)({ const Value t16721 = S37_13302; ({ const Value t16722[] = {TX(791), Value((-16.0)), w_13303}; invoke(t16721, NM(902), SITE(10699), t16722, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16723 = S37_13302; ({ const Value t16724[] = {({ const Value t16725 = m3_13304; ({ const Value t16726[] = {TX(791), Value(2.0)}; invoke(t16725, NM(922), SITE(10700), t16726, uint32_t(2)); }); }), ({ const Value t16727 = w_13303; ({ const Value t16728[] = {TX(950), Value(2.0)}; invoke(t16727, NM(922), SITE(10701), t16728, uint32_t(2)); }); })}; invoke(t16723, NM(270), SITE(10702), t16724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16729 = w_13303; ({ const Value t16730[] = {Value((num(get(S37_13302, NM(7), SITE(10703))) - 0.1)), get(S37_13302, NM(108), SITE(10704)), made(SHAPE(191), {Value(true)})}; invoke(t16729, NM(918), SITE(10705), t16730, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16731 = S37_13302; ({ const Value t16732[] = {({ const Value t16733 = m3_13304; ({ const Value t16734[] = {TX(1116), Value(4.0)}; invoke(t16733, NM(922), SITE(10706), t16734, uint32_t(2)); }); }), ({ const Value t16735 = w_13303; ({ const Value t16736[] = {TX(1116), Value(4.0)}; invoke(t16735, NM(922), SITE(10707), t16736, uint32_t(2)); }); })}; invoke(t16731, NM(270), SITE(10708), t16732, uint32_t(2)); }); })});
(void)({ const Value t16737 = S37_13302; ({ const Value t16738[] = {TX(965), Value((-18.0)), m3_13304}; invoke(t16737, NM(902), SITE(10709), t16738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16739 = S37_13302; ({ const Value t16740[] = {({ const Value t16741 = w_13303; ({ const Value t16742[] = {Value(1.0)}; invoke(t16741, NM(924), SITE(10710), t16742, uint32_t(1)); }); }), ({ const Value t16743 = m3_13304; ({ const Value t16744[] = {Value(1.0)}; invoke(t16743, NM(924), SITE(10711), t16744, uint32_t(1)); }); })}; invoke(t16739, NM(270), SITE(10712), t16740, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t16745 = w_13303; ({ const Value t16746[] = {TX(792), Value(2.4)}; invoke(t16745, NM(922), SITE(10713), t16746, uint32_t(2)); }); })});
(void)({ const Value t16747 = S37_13302; ({ const Value t16748[] = {({ const Value t16749 = w_13303; ({ const Value t16750[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t16749, NM(924), SITE(10714), t16750, uint32_t(2)); }); })}; invoke(t16747, NM(317), SITE(10715), t16748, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16751 = m3_13304; ({ const Value t16752[] = {TX(1115), Value(3.0)}; invoke(t16751, NM(922), SITE(10716), t16752, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16753 = m3_13304; ({ const Value t16754[] = {TX(866), Value(0.1)}; invoke(t16753, NM(922), SITE(10717), t16754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16755 = m3_13304; ({ const Value t16756[] = {TX(1117), Value(4.0)}; invoke(t16755, NM(922), SITE(10718), t16756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16757 = m3_13304; ({ const Value t16758[] = {TX(686), Value(2.0)}; invoke(t16757, NM(922), SITE(10719), t16758, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16759 = m3_13304; ({ const Value t16760[] = {Value(12.0)}; invoke(t16759, NM(360), SITE(10720), t16760, uint32_t(1)); }); })});
(void)({ const Value t16761 = TX(694); set(m3_13304, NM(57), t16761, SITE(10721)); t16761; });
(void)(co_await Each{({ const Value t16762 = m3_13304; ({ const Value t16763[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(694)})}; invoke(t16762, NM(922), SITE(10722), t16763, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16764 = m3_13304; ({ const Value t16765[] = {Value((-1.0))}; invoke(t16764, NM(924), SITE(10723), t16765, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36504
static Sleeper g1416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14153 = c[0]; 
const Value t22555 = listOf(({ const Value t22554[] = {S37_14153, TX(679), Value(2.0), TX(12), Value(1.7)}; call(G.group4_1138, undefined, t22554, uint32_t(5)); })); Value a2_14154 = element(t22555, 0.0); Value b_14155 = element(t22555, 1.0); Value c2_14156 = ({ const Value t22556 = S37_14153; ({ const Value t22557[] = {TX(672), TX(12)}; invoke(t22556, NM(920), SITE(14562), t22557, uint32_t(2)); }); }); Value g_14157 = ({ const Value t22558 = S37_14153; ({ const Value t22559[] = {TX(1324), Value((num(get(a2_14154, NM(7), SITE(14563))) - 0.85)), get(S37_14153, NM(108), SITE(14564)), made(SHAPE(247), {Value(0.5)})}; invoke(t22558, NM(927), SITE(14565), t22559, uint32_t(4)); }); });
(void)({ const Value t22563 = ({ const Value t22562 = ({ const Value t22561 = ({ const Value t22560 = TX(919); set(b_14155, NM(113), t22560, SITE(14566)); t22560; }); set(a2_14154, NM(113), t22561, SITE(14567)); t22561; }); set(b_14155, NM(458), t22562, SITE(14568)); t22562; }); set(a2_14154, NM(458), t22563, SITE(14569)); t22563; });
(void)({ const Value t22564 = c2_14156; const Value t22566 = get(t22564, NM(7), SITE(14570)); const double t22567 = (num(t22566) - 5.0); set(t22564, NM(7), Value(t22567), SITE(14571)); t22567; });
Value tie_14158 = ({ const Value t22568 = S37_14153; ({ const Value t22569[] = {({ const Value t22570 = Value(function(w1417, "", 0, {g_14157, a2_14154, b_14155}, 0)); call(t22570, undefined, nullptr, uint32_t(0)); })}; invoke(t22568, NM(317), SITE(14572), t22569, uint32_t(1)); }); });
(void)({ tie_14158; undefined; });
(void)(co_await Each{({ const Value t22571 = S37_14153; ({ const Value t22572[] = {({ const Value t22573 = a2_14154; ({ const Value t22574[] = {add(get(S37_14153, NM(7), SITE(14573)), Value(0.85)), get(S37_14153, NM(108), SITE(14574)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22573, NM(918), SITE(14575), t22574, uint32_t(3)); }); }), ({ const Value t22575 = b_14155; ({ const Value t22576[] = {Value((num(get(S37_14153, NM(7), SITE(14576))) - 0.85)), get(S37_14153, NM(108), SITE(14577)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22575, NM(918), SITE(14578), t22576, uint32_t(3)); }); })}; invoke(t22571, NM(270), SITE(14579), t22572, uint32_t(2)); }); })});
(void)({ const double t22577 = 0.02; set(g_14157, NM(635), Value(t22577), SITE(14580)); t22577; });
(void)({ const double t22579 = ({ const double t22578 = 0.0; set(b_14155, NM(458), Value(t22578), SITE(14581)); t22578; }); set(a2_14154, NM(458), Value(t22579), SITE(14582)); t22579; });
(void)(co_await Each{({ const Value t22580 = S37_14153; ({ const Value t22581[] = {({ const Value t22582 = a2_14154; ({ const Value t22583[] = {TX(1054), Value(3.0)}; invoke(t22582, NM(922), SITE(14583), t22583, uint32_t(2)); }); }), ({ const Value t22584 = b_14155; ({ const Value t22585[] = {TX(682), Value(3.0)}; invoke(t22584, NM(922), SITE(14584), t22585, uint32_t(2)); }); })}; invoke(t22580, NM(270), SITE(14585), t22581, uint32_t(2)); }); })});
(void)({ const Value t22586 = S37_14153; ({ const Value t22587[] = {({ const Value t22588 = c2_14156; ({ const Value t22589[] = {Value((num(get(S37_14153, NM(7), SITE(14586))) - 2.4)), get(S37_14153, NM(108), SITE(14587)), G.slow3_1137}; invoke(t22588, NM(918), SITE(14588), t22589, uint32_t(3)); }); })}; invoke(t22586, NM(317), SITE(14589), t22587, uint32_t(1)); }); });
(void)({ const double t22590 = 1.0; set(g_14157, NM(204), Value(t22590), SITE(14590)); t22590; });
(void)({ const Value t22591 = S37_14153; ({ const Value t22592[] = {TX(1130), Value((-20.0)), g_14157}; invoke(t22591, NM(902), SITE(14591), t22592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22593 = S37_14153; ({ const Value t22594[] = {({ const Value t22595 = a2_14154; ({ const Value t22596[] = {TX(790), Value(1.6)}; invoke(t22595, NM(922), SITE(14592), t22596, uint32_t(2)); }); }), ({ const Value t22597 = b_14155; ({ const Value t22598[] = {TX(790), Value(1.6)}; invoke(t22597, NM(922), SITE(14593), t22598, uint32_t(2)); }); })}; invoke(t22593, NM(270), SITE(14594), t22594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22599 = c2_14156; ({ const Value t22600[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22599, NM(922), SITE(14595), t22600, uint32_t(3)); }); })});
(void)({ const double t22601 = 0.0; set(g_14157, NM(204), Value(t22601), SITE(14596)); t22601; });
(void)({ const double t22602 = 0.5; set(g_14157, NM(635), Value(t22602), SITE(14597)); t22602; });
(void)({ const Value t22604 = ({ const Value t22603 = TX(919); set(b_14155, NM(458), t22603, SITE(14598)); t22603; }); set(a2_14154, NM(458), t22604, SITE(14599)); t22604; });
(void)(co_await Each{({ const Value t22605 = S37_14153; ({ const Value t22606[] = {({ const Value t22607 = a2_14154; ({ const Value t22608[] = {add(element(get(S37_14153, NM(322), SITE(14600)), 1.0), Value(4.0)), get(S37_14153, NM(108), SITE(14601)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22607, NM(918), SITE(14602), t22608, uint32_t(3)); }); }), ({ const Value t22609 = b_14155; ({ const Value t22610[] = {add(element(get(S37_14153, NM(322), SITE(14603)), 1.0), Value(2.3)), get(S37_14153, NM(108), SITE(14604)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22609, NM(918), SITE(14605), t22610, uint32_t(3)); }); }), ({ const Value t22611 = Value(function(w1418, "", 0, {S37_14153, c2_14156}, 0)); call(t22611, undefined, nullptr, uint32_t(0)); })}; invoke(t22605, NM(270), SITE(14606), t22606, uint32_t(3)); }); })});
(void)({ const bool t22614 = ({ const bool t22613 = ({ const bool t22612 = true; set(b_14155, NM(928), Value(t22612), SITE(14607)); t22612; }); set(a2_14154, NM(928), Value(t22613), SITE(14608)); t22613; }); set(g_14157, NM(928), Value(t22614), SITE(14609)); t22614; });
(void)(co_await Each{({ const Value t22615 = c2_14156; ({ const Value t22616[] = {Value(1.0), G.slow3_1137}; invoke(t22615, NM(924), SITE(14610), t22616, uint32_t(2)); }); })});
co_return undefined;
}
Value w1416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36735
static Sleeper g1453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14240 = c.fn->held_()[0]; const Value a2_14241 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23114 = S37_14240; ({ const Value t23115[] = {Value(1.0)}; invoke(t23114, NM(856), SITE(14951), t23115, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23116 = a2_14241; ({ const Value t23117[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t23116, NM(924), SITE(14952), t23117, uint32_t(2)); }); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ahead 36929
Value w1478(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14354 = c[0]; Value a2_14355 = c[1]; Value X_14356 = c[2]; Value Z6_14357 = c[3]; Value step4_14358 = c[4]; Value t23315 = c[5]; if (t23315.undef()) t23315 = Value(object()); const Value t23316 = t23315; needObject(t23316); Value t23317 = get(t23316, NM(344), SITE(15093)); if (t23317.undef()) t23317 = Value(1.0); Value thin2_14359 = t23317; Value t23318 = get(t23316, NM(861), SITE(15094)); if (t23318.undef()) t23318 = Value(false); Value door4_14360 = t23318; Value t23319 = get(t23316, NM(982), SITE(15095)); if (t23319.undef()) t23319 = Value(false); Value ghost2_14361 = t23319; 
double dx_14362 = (num(X_14356) - num(get(a2_14355, NM(7), SITE(15096)))); double dz_14363 = (num(Z6_14357) - num(get(a2_14355, NM(108), SITE(15097)))); Value D9_14364 = ({ const Value t23321 = ({ const Value t23320[] = {Value(dx_14362), Value(dz_14363)}; call(G.hypot4_1147, undefined, t23320, uint32_t(2)); }); truthy(t23321) ? t23321 : Value(0.000001); }); double ux_14365 = (dx_14362 / num(D9_14364)); double uz_14366 = (dz_14363 / num(D9_14364)); const Value t23323 = listOf(({ const Value t23322 = f1462(a2_14355); truthy(t23322) ? t23322 : listed({Value(0.2), Value(0.15)}); })); Value w_14367 = element(t23323, 0.0); Value d_14368 = element(t23323, 1.0); Value near13_14369 = Value(array()); bool rest5_14370 = equal(({ Value t23325; t23325 = ({ const Value t23326 = get(L3_14354, NM(929), SITE(15098)); if (t23326.none()) goto L23324; get(t23326, NM(56), SITE(15099)); }); L23324: t23325; }), TX(41));
if (!truthy(ghost2_14361)) {
for (Walk t23327(f1474(L3_14354)); t23327.next();) { Value b_14380 = t23327.now();
{
Value o_14381 = get(b_14380, NM(95), SITE(15100));
if (truthy(({ const bool t23331 = equal(o_14381, a2_14355); t23331 ? Value(t23331) : ({ const Value t23330 = ({ const Value t23329 = get(o_14381, NM(957), SITE(15101)); !truthy(t23329) ? t23329 : Value(({ Value t23328 = get(o_14381, NM(957), SITE(15102)); equal(t23328, get(a2_14355, NM(957), SITE(15103))); })); }); !truthy(t23330) ? t23330 : Value(!truthy(get(a2_14355, NM(923), SITE(15104)))); }); }))) {
continue;
}
Value mine5_14382 = ({ const Value t23332[] = {a2_14355, o_14381}; call(G.own3_1156, undefined, t23332, uint32_t(2)); });
if (truthy(({ const Value t23343 = ({ const Value t23340 = ({ const Value t23338 = ({ const Value t23336 = ({ const Value t23333 = mine5_14382; !truthy(t23333) ? t23333 : get(o_14381, NM(936), SITE(15105)); }); !truthy(t23336) ? t23336 : ({ const Value t23334 = G.WHEELS2_1152; ({ const Value t23335[] = {get(o_14381, NM(936), SITE(15106))}; invoke(t23334, NM(57), SITE(15107), t23335, uint32_t(1)); }); }); }); truthy(t23338) ? t23338 : Value((({ Value t23337 = get(o_14381, NM(7), SITE(15108)); (num(t23337) - num(get(a2_14355, NM(7), SITE(15109)))); }) > 3.0)); }); truthy(t23340) ? t23340 : Value((({ Value t23339 = get(a2_14355, NM(7), SITE(15110)); (num(t23339) - num(get(o_14381, NM(7), SITE(15111)))); }) > 3.0)); }); truthy(t23343) ? t23343 : Value(less(({ const Value t23341[] = {Value(({ Value t23342 = get(o_14381, NM(108), SITE(15112)); (num(t23342) - num(get(a2_14355, NM(108), SITE(15113)))); }))}; call(G.abs6_1144, undefined, t23341, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W8_14383 = (num(({ Value t23344 = add(w_14367, get(b_14380, NM(4), SITE(15114))); add(t23344, Value((truthy(mine5_14382) ? 0.02 : G.AIR4_1155))); })) * num(thin2_14359)); double G16_14384 = (num(({ Value t23345 = add(d_14368, get(b_14380, NM(217), SITE(15115))); add(t23345, Value((truthy(mine5_14382) ? 0.03 : G.AIR4_1155))); })) * num(thin2_14359));
if (truthy(({ const Value t23346 = mine5_14382; !truthy(t23346) ? t23346 : Value(!truthy(get(o_14381, NM(936), SITE(15116)))); }))) {
{
(void)(W8_14383 = (W8_14383 * 0.86));
(void)(G16_14384 = (G16_14384 * 0.86));
}
}
Value goal_14385 = ({ const Value t23347[] = {X_14356, Z6_14357, b_14380, get(o_14381, NM(7), SITE(15117)), get(o_14381, NM(108), SITE(15118)), Value(W8_14383), Value(G16_14384)}; call(G.deep_1157, undefined, t23347, uint32_t(7)); });
if (less(goal_14385, Value(1.05), 0)) {
{
double k_14388 = std::sqrt((num(goal_14385) / 1.08));
if ((k_14388 < 0.25)) {
continue;
}
(void)(W8_14383 = (W8_14383 * k_14388));
(void)(G16_14384 = (G16_14384 * k_14388));
}
}
Value now4_14386 = ({ const Value t23348[] = {get(a2_14355, NM(7), SITE(15119)), get(a2_14355, NM(108), SITE(15120)), b_14380, get(o_14381, NM(7), SITE(15121)), get(o_14381, NM(108), SITE(15122)), Value(W8_14383), Value(G16_14384)}; call(G.deep_1157, undefined, t23348, uint32_t(7)); });
Value v2_14387 = (truthy(({ const bool t23350 = ({ Value t23349 = get(o_14381, NM(111), SITE(15124)); equal(t23349, ({ 0.0; undefined; })); }); t23350 ? Value(t23350) : get(o_14381, NM(936), SITE(15125)); })) ? null : get(o_14381, NM(983), SITE(15123)));
(void)({ const Value t23351 = near13_14369; ({ const Value t23352[] = {listed({get(o_14381, NM(7), SITE(15126)), get(o_14381, NM(108), SITE(15127)), Value(W8_14383), Value(G16_14384), now4_14386, v2_14387})}; invoke(t23351, NM(2), SITE(15128), t23352, uint32_t(1)); }); });
}
}
}
for (Walk t23353(({ const Value t23354 = L3_14354; invoke(t23354, NM(980), SITE(15129), nullptr, uint32_t(0)); })); t23353.next();) { Value s2_14389 = t23353.now();
{
if ((({ Value t23357 = ({ const Value t23355[] = {Value(({ Value t23356 = get(s2_14389, NM(7), SITE(15130)); (num(t23356) - num(get(a2_14355, NM(7), SITE(15131)))); }))}; call(G.abs6_1144, undefined, t23355, uint32_t(1)); }); less(t23357, add(Value(3.0), get(s2_14389, NM(4), SITE(15132))), 1); }) || ({ Value t23360 = ({ const Value t23358[] = {Value(({ Value t23359 = get(s2_14389, NM(108), SITE(15133)); (num(t23359) - num(get(a2_14355, NM(108), SITE(15134)))); }))}; call(G.abs6_1144, undefined, t23358, uint32_t(1)); }); less(t23360, add(Value(2.5), get(s2_14389, NM(217), SITE(15135))), 1); }))) {
continue;
}
Value W8_14390 = ({ Value t23361 = get(s2_14389, NM(4), SITE(15136)); add(t23361, Value(((num(w_14367) * 0.85) * num(thin2_14359)))); }); Value G16_14391 = ({ Value t23362 = get(s2_14389, NM(217), SITE(15137)); add(t23362, Value(((num(d_14368) * 0.85) * num(thin2_14359)))); });
if (truthy(({ const bool t23363 = equal(get(s2_14389, NM(64), SITE(15138)), TX(660)); t23363 ? Value(t23363) : door4_14360; }))) {
{
if (truthy(door4_14360)) {
continue;
}
}
}
if ((less(({ const Value t23364[] = {Value((num(X_14356) - num(get(s2_14389, NM(7), SITE(15139)))))}; call(G.abs6_1144, undefined, t23364, uint32_t(1)); }), W8_14390, 0) && less(({ const Value t23365[] = {Value((num(Z6_14357) - num(get(s2_14389, NM(108), SITE(15140)))))}; call(G.abs6_1144, undefined, t23365, uint32_t(1)); }), G16_14391, 0))) {
{
if (!equal(get(s2_14389, NM(64), SITE(15141)), TX(660))) {
continue;
}
}
}
(void)({ const Value t23366 = near13_14369; ({ const Value t23367[] = {listed({get(s2_14389, NM(7), SITE(15142)), get(s2_14389, NM(108), SITE(15143)), W8_14390, G16_14391, Value(0.0), null, Value(((less(({ const Value t23368[] = {Value(({ Value t23369 = get(a2_14355, NM(7), SITE(15144)); (num(t23369) - num(get(s2_14389, NM(7), SITE(15145)))); }))}; call(G.abs6_1144, undefined, t23368, uint32_t(1)); }), W8_14390, 0) && less(({ const Value t23370[] = {Value(({ Value t23371 = get(a2_14355, NM(108), SITE(15146)); (num(t23371) - num(get(s2_14389, NM(108), SITE(15147)))); }))}; call(G.abs6_1144, undefined, t23370, uint32_t(1)); }), G16_14391, 0)) ? 2.0 : 1.0))})}; invoke(t23366, NM(2), SITE(15148), t23367, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_14369, SITE(15149)))) {
{
(void)({ const double t23372 = 0.0; set(a2_14355, NM(84), Value(t23372), SITE(15150)); t23372; });
return listed({Value(ux_14365), Value(uz_14366), Value(0.0)});
}
}

Value v_14372 = ({ const Value t23373 = get(step4_14358, NM(167), SITE(15151)); truthy(t23373) ? t23373 : Value(1.2); }); double lo_14373 = (rest5_14370 ? 9.6 : 9.7); Value hi_14374 = ({ const Value t23374[] = {Value((rest5_14370 ? 28.0 : 24.32)), get(a2_14355, NM(108), SITE(15152)), Z6_14357}; call(G.max7_1146, undefined, t23374, uint32_t(3)); }); Value last4_14375 = ({ const Value t23375 = get(a2_14355, NM(84), SITE(15153)); truthy(t23375) ? t23375 : Value(0.0); }); Value order3_14376 = (truthy(last4_14375) ? ({ Arr* t23376 = array(3); t23376->push(Value(0.0)); spread(t23376, ({ const Value t23377 = G.TRY_1160; ({ const Value t23378[] = {Value(function(w1480, "", 1, {last4_14375}, 2))}; invoke(t23377, NM(52), SITE(15154), t23378, uint32_t(1)); }); })); spread(t23376, ({ const Value t23379 = G.TRY_1160; ({ const Value t23380[] = {Value(function(w1481, "", 1, {last4_14375}, 2))}; invoke(t23379, NM(52), SITE(15155), t23380, uint32_t(1)); }); })); Value{t23376}; }) : G.TRY_1160);
Value R3_14378 = ({ const bool t23384 = (!rest5_14370 && !truthy(door4_14360)); !t23384 ? Value(t23384) : ({ Value t23382; t23382 = ({ const Value t23383 = get(L3_14354, NM(929), SITE(15156)); if (t23383.none()) goto L23381; get(t23383, NM(419), SITE(15157)); }); L23381: t23382; }); });
for (Walk t23385(order3_14376); t23385.next();) { Value q2_14407 = t23385.now();
{
Value c2_14408 = ({ const Value t23386[] = {q2_14407}; call(G.cos7_1149, undefined, t23386, uint32_t(1)); }); double s2_14409 = (-num(({ const Value t23387[] = {q2_14407}; call(G.sin7_1148, undefined, t23387, uint32_t(1)); }))); double vx_14410 = ((ux_14365 * num(c2_14408)) - (uz_14366 * s2_14409)); double vz_14411 = ((ux_14365 * s2_14409) + (uz_14366 * num(c2_14408)));
bool ok2_14412 = true;
for (Walk t23388(G.FAR4_1161); t23388.next();) { Value f3_14413 = t23388.now();
{
Value r_14414 = ({ const Value t23389[] = {f3_14413, D9_14364}; call(G.min7_1145, undefined, t23389, uint32_t(2)); });
if (truthy(({ const Value t23390 = q2_14407; !truthy(t23390) ? t23390 : Value(less(f3_14413, Value(0.8), 1)); }))) {
break;
}
Value px3_14415 = ({ Value t23391 = get(a2_14355, NM(7), SITE(15158)); add(t23391, Value((vx_14410 * num(r_14414)))); }); Value pz_14416 = ({ Value t23392 = get(a2_14355, NM(108), SITE(15159)); add(t23392, Value((vz_14411 * num(r_14414)))); });
if (truthy(({ const Value t23395 = ({ const Value t23394 = f1483(px3_14415, pz_14416, R3_14378, L3_14354); !truthy(t23394) ? t23394 : Value(!truthy(({ Value t23393 = get(a2_14355, NM(7), SITE(15160)); f1483(t23393, get(a2_14355, NM(108), SITE(15161)), R3_14378, L3_14354); }))); }); !truthy(t23395) ? t23395 : Value(!truthy(f1483(X_14356, Z6_14357, R3_14378, L3_14354))); }))) {
{
(void)(ok2_14412 = false);
break;
}
}
if ((((less(pz_14416, Value(lo_14373), 0) && less(pz_14416, get(a2_14355, NM(108), SITE(15162)), 0)) || (less(pz_14416, hi_14374, 1) && less(pz_14416, get(a2_14355, NM(108), SITE(15163)), 1))) || !f1479(px3_14415, pz_14416, (num(r_14414) / num(v_14372)), near13_14369, a2_14355))) {
{
(void)(ok2_14412 = false);
break;
}
}
if (truthy(({ const Value t23399 = ({ const Value t23398 = ({ const bool t23396 = !truthy(q2_14407); !t23396 ? Value(t23396) : f1482(px3_14415, pz_14416, L3_14354, w_14367, d_14368); }); !truthy(t23398) ? t23398 : Value(!truthy(({ Value t23397 = get(a2_14355, NM(7), SITE(15164)); f1482(t23397, get(a2_14355, NM(108), SITE(15165)), L3_14354, w_14367, d_14368); }))); }); !truthy(t23399) ? t23399 : Value(!truthy(f1482(X_14356, Z6_14357, L3_14354, w_14367, d_14368))); }))) {
{
(void)(ok2_14412 = false);
break;
}
}
if (truthy(({ const Value t23409 = q2_14407; !truthy(t23409) ? t23409 : ({ const Value t23408 = ({ const Value t23404 = ({ const Value t23400 = L3_14354; ({ const Value t23401[] = {px3_14415, pz_14416, get(a2_14355, NM(7), SITE(15166)), get(a2_14355, NM(108), SITE(15167))}; invoke(t23400, NM(941), SITE(15168), t23401, uint32_t(4)); }); }); truthy(t23404) ? t23404 : ({ const Value t23402 = L3_14354; ({ const Value t23403[] = {px3_14415, pz_14416}; invoke(t23402, NM(981), SITE(15169), t23403, uint32_t(2)); }); }); }); truthy(t23408) ? t23408 : ({ const Value t23407 = ({ const Value t23405[] = {L3_14354, px3_14415, pz_14416}; call(G.ours_1159, undefined, t23405, uint32_t(3)); }); !truthy(t23407) ? t23407 : Value(!truthy(({ const Value t23406[] = {L3_14354, get(a2_14355, NM(7), SITE(15170)), get(a2_14355, NM(108), SITE(15171))}; call(G.ours_1159, undefined, t23406, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_14412 = false);
break;
}
}
if (equal(r_14414, D9_14364)) {
break;
}
}
}
if (ok2_14412) {
{
(void)({ const Value t23413 = (truthy(q2_14407) ? Value(Jsign(num(q2_14407))) : (truthy(({ const Value t23412 = last4_14375; !truthy(t23412) ? t23412 : ({ const Value t23410 = near13_14369; ({ const Value t23411[] = {Value(function(w1484, "", 1, {a2_14355}, 2))}; invoke(t23410, NM(55), SITE(15172), t23411, uint32_t(1)); }); }); })) ? last4_14375 : Value(0.0))); set(a2_14355, NM(84), t23413, SITE(15173)); t23413; });
return listed({Value(vx_14410), Value(vz_14411), q2_14407});
}
}
}
}
return null;
}
// leash 38112
Value f1492(Value K_14444, Value P14_14445, Value a2_14446) { Globals& G = *now_; 
Value o_14447 = get(a2_14446, NM(957), SITE(15308)); double m3_14448 = ({ Value t23570 = get(K_14444, NM(181), SITE(15309)); (num(t23570) / num(({ Value t23569 = get(o_14447, NM(108), SITE(15310)); add(t23569, get(K_14444, NM(285), SITE(15311))); }))); }); Value B12_14449 = ({ Value t23571 = G.BEASTS_952; element(t23571, get(a2_14446, NM(946), SITE(15312))); }); Value k_14450 = ({ const Value t23572 = get(o_14447, NM(135), SITE(15313)); truthy(t23572) ? t23572 : Value(1.0); }); Value x02_14451 = ({ Value t23576 = ({ const Value t23573 = K_14444; ({ const Value t23574[] = {({ Value t23575 = get(P14_14445, NM(77), SITE(15314)); add(t23575, get(o_14447, NM(7), SITE(15315))); }), get(o_14447, NM(108), SITE(15316))}; invoke(t23573, NM(296), SITE(15317), t23574, uint32_t(2)); }); }); add(t23576, Value((((num(get(o_14447, NM(114), SITE(15318))) * 0.12) * m3_14448) * num(k_14450)))); }); double y02_14452 = ({ Value t23582 = ({ const Value t23577 = K_14444; ({ const Value t23578[] = {({ const Value t23579 = get(K_14444, NM(119), SITE(15319)); ({ const Value t23580[] = {({ Value t23581 = get(P14_14445, NM(77), SITE(15320)); add(t23581, get(o_14447, NM(7), SITE(15321))); })}; invoke(t23579, NM(40), SITE(15322), t23580, uint32_t(1)); }); }), get(o_14447, NM(108), SITE(15323))}; invoke(t23577, NM(297), SITE(15324), t23578, uint32_t(2)); }); }); (num(t23582) - ((0.92 * m3_14448) * num(k_14450))); }); Value x12_14453 = ({ Value t23587 = ({ const Value t23583 = K_14444; ({ const Value t23584[] = {({ Value t23585 = get(P14_14445, NM(77), SITE(15325)); add(t23585, get(a2_14446, NM(7), SITE(15326))); }), get(a2_14446, NM(108), SITE(15327))}; invoke(t23583, NM(296), SITE(15328), t23584, uint32_t(2)); }); }); add(t23587, Value(((({ Value t23586 = get(a2_14446, NM(114), SITE(15329)); (num(t23586) * num(get(B12_14449, NM(428), SITE(15330)))); }) * 0.4) * m3_14448))); }); double y12_14454 = ({ Value t23593 = ({ const Value t23588 = K_14444; ({ const Value t23589[] = {({ const Value t23590 = get(K_14444, NM(119), SITE(15331)); ({ const Value t23591[] = {({ Value t23592 = get(P14_14445, NM(77), SITE(15332)); add(t23592, get(a2_14446, NM(7), SITE(15333))); })}; invoke(t23590, NM(40), SITE(15334), t23591, uint32_t(1)); }); }), get(a2_14446, NM(108), SITE(15335))}; invoke(t23588, NM(297), SITE(15336), t23589, uint32_t(2)); }); }); (num(t23593) - ((num(get(B12_14449, NM(428), SITE(15337))) * 0.74) * m3_14448)); });
(void)({ const Value t23594 = get(K_14444, NM(128), SITE(15338)); invoke(t23594, NM(159), SITE(15339), nullptr, uint32_t(0)); });
(void)({ const Value t23595 = get(K_14444, NM(128), SITE(15340)); ({ const Value t23596[] = {x02_14451, Value(y02_14452)}; invoke(t23595, NM(166), SITE(15341), t23596, uint32_t(2)); }); });
(void)({ const Value t23597 = get(K_14444, NM(128), SITE(15342)); ({ const Value t23598[] = {Value((num(add(x02_14451, x12_14453)) / 2.0)), add(({ const Value t23599[] = {Value(y02_14452), Value(y12_14454)}; call(G.max8_1163, undefined, t23599, uint32_t(2)); }), Value((0.1 * m3_14448))), x12_14453, Value(y12_14454)}; invoke(t23597, NM(212), SITE(15343), t23598, uint32_t(4)); }); });
(void)({ Value t23605 = get(K_14444, NM(128), SITE(15345)); ({ const Value t23604 = ({ const Value t23601 = ({ const Value t23600[] = {K_14444}; call(G.toner_1182, undefined, t23600, uint32_t(1)); }); ({ const Value t23602[] = {({ const Value t23603 = get(a2_14446, NM(925), SITE(15344)); truthy(t23603) ? t23603 : TX(711); })}; call(t23601, undefined, t23602, uint32_t(1)); }); }); set(t23605, NM(158), t23604, SITE(15346)); t23604; }); });
(void)({ Value t23608 = get(K_14444, NM(128), SITE(15347)); ({ const Value t23607 = ({ const Value t23606[] = {Value(1.0), Value((0.022 * m3_14448))}; call(G.max8_1163, undefined, t23606, uint32_t(2)); }); set(t23608, NM(162), t23607, SITE(15348)); t23607; }); });
(void)({ const Value t23609 = get(K_14444, NM(128), SITE(15349)); invoke(t23609, NM(163), SITE(15350), nullptr, uint32_t(0)); });
return undefined;
}
// shape3 40944
Value f1536(Value i_14816, Value d_14817, Value p_14818, Value foot8_14819, double s2_14820, Value now4_14821, Value gloss_14822) { Globals& G = *now_; 
Value key7_14823 = ({ Value t24423 = add(add(i_14816, TX(197)), Value(s2_14820)); add(t24423, (truthy(gloss_14822) ? TX(1356) : TX(2))); });
Value m3_14824 = ({ const Value t24424 = G.kept3_1241; ({ const Value t24425[] = {key7_14823}; invoke(t24424, NM(176), SITE(16106), t24425, uint32_t(1)); }); });
if (truthy(m3_14824)) {
{
(void)({ const Value t24426 = G.kept3_1241; ({ const Value t24427[] = {key7_14823}; invoke(t24426, NM(496), SITE(16107), t24427, uint32_t(1)); }); });
(void)({ const Value t24428 = G.kept3_1241; ({ const Value t24429[] = {key7_14823, m3_14824}; invoke(t24428, NM(179), SITE(16108), t24429, uint32_t(2)); }); });
(void)({ const double t24432 = (truthy(get(m3_14824, NM(53), SITE(16112))) ? Jmin(1.0, (({ Value t24431 = ({ const Value t24430 = global(NM(1028), SITE(16109)); invoke(t24430, NM(939), SITE(16110), nullptr, uint32_t(0)); }); (num(t24431) - num(get(m3_14824, NM(53), SITE(16111)))); }) / 450.0)) : 1.0); set(m3_14824, NM(101), Value(t24432), SITE(16113)); t24432; });
return m3_14824;
}
}
if ((equal(m3_14824, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_14825 = Value(function(w1537, "make6", 1, {d_14817, p_14818, foot8_14819, Value(s2_14820), gloss_14822, key7_14823}, 2));
if (truthy(now4_14821)) {
return f1537(Value(false), d_14817, p_14818, foot8_14819, s2_14820, gloss_14822, key7_14823);
}
if (!truthy(({ const Value t24433 = G.queue_1242; ({ const Value t24434[] = {Value(function(w1538, "", 1, {key7_14823}, 2))}; invoke(t24433, NM(55), SITE(16114), t24434, uint32_t(1)); }); }))) {
(void)({ const Value t24435 = G.queue_1242; ({ const Value t24436[] = {made(SHAPE(289), {key7_14823, make6_14825})}; invoke(t24435, NM(2), SITE(16115), t24436, uint32_t(1)); }); });
}
if (!G.busy2_1246) {
{
(void)(G.busy2_1246 = true);
(void)({ const Value t24437[] = {G.next_6106, Value(40.0)}; call(global(NM(1030), SITE(16116)), undefined, t24437, uint32_t(2)); });
}
}
return null;
}
// wall4 41646
Value f1554(double dx_15042, double dy_15043, Value f3_15044, double v_15045, Value c2_15017, Value A3_15019, Value q2_15018) { if (missing(v_15045)) v_15045 = 1.0; 
(void)({ const Value t24931 = c2_15017; invoke(t24931, NM(31), SITE(16338), nullptr, uint32_t(0)); });
(void)({ const double t24932 = (num(A3_15019) * v_15045); set(c2_15017, NM(45), Value(t24932), SITE(16339)); t24932; });
(void)({ const Value t24933 = c2_15017; ({ const Value t24934[] = {Value(dx_15042), Value(dy_15043)}; invoke(t24933, NM(180), SITE(16340), t24934, uint32_t(2)); }); });
(void)({ const Value t24935 = f3_15044; set(c2_15017, NM(25), t24935, SITE(16341)); t24935; });
(void)({ const Value t24936 = c2_15017; ({ const Value t24937[] = {get(q2_15018, NM(112), SITE(16342)), TX(207)}; invoke(t24936, NM(161), SITE(16343), t24937, uint32_t(2)); }); });
(void)({ const Value t24938 = c2_15017; invoke(t24938, NM(38), SITE(16344), nullptr, uint32_t(0)); });
return undefined;
}
// seam 44997
Value f1653(Value q2_15714, double w_15715, double al_15716, Value lit6_15598, Value lum2_15584, Value ctx_15563, Value o_15568, double u_15589, Value base10_15591, Value topL_15594, Value footL_15595, Value fill_15583, Value d_15570) { 
if ((!truthy(q2_15714) || !truthy(lengthOf(lit6_15598, SITE(17439))))) {
return undefined;
}
(void)({ const Value t26411 = (less(lum2_15584, Value(0.1), 0) ? TX(1492) : TX(1496)); set(ctx_15563, NM(158), t26411, SITE(17440)); t26411; });
(void)f1635(Value(w_15715), Value((al_15716 * 0.85)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26412 = ctx_15563; ({ const Value t26413[] = {q2_15714}; invoke(t26412, NM(163), SITE(17441), t26413, uint32_t(1)); }); });
if (!truthy(({ const Value t26414 = get(o_15568, NM(1034), SITE(17442)); !truthy(t26414) ? t26414 : Value((w_15715 > 1.3)); }))) {
(void)f1652(q2_15714, (w_15715 * 0.8), (al_15716 * 0.38), 0.0, lit6_15598, ctx_15563, u_15589, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570, base10_15591);
}
return undefined;
}
// is 47745
Value f1721(Value k_16577, Value R3_16543) { 
return (truthy(get(R3_16543, NM(1185), SITE(18610))) ? ({ const Value t28617 = R3_16543; ({ const Value t28618[] = {k_16577}; invoke(t28617, NM(1185), SITE(18609), t28618, uint32_t(1)); }); }) : Value((truthy(element(R3_16543, k_16577)) ? 1.0 : 0.0)));
}
// function 51943
Value w1772(const Call& c) { (void)c;     const Value t29412 = listOf(c[0]); Value a2_17057 = element(t29412, 0.0); Value b_17058 = element(t29412, 1.0); 
return listed({Value((num(a2_17057) * 1.04)), Value((num(b_17058) * 1.04))});
}
// cone 54288
Value f1965(Value K_18498, Value x_18499, double y02_18500, double y12_18501, double w0_18502, double w1_18503, Value col_18504, double a2_18505) { 
if ((a2_18505 < 0.008)) {
return undefined;
}
const Value t31970 = K_18498; needObject(t31970); Value c2_18506 = get(t31970, NM(128), SITE(20548)); Value css12_18507 = get(t31970, NM(233), SITE(20549)); Value g_18508 = ({ const Value t31971 = c2_18506; ({ const Value t31972[] = {Value(0.0), Value(y02_18500), Value(0.0), Value(y12_18501)}; invoke(t31971, NM(265), SITE(20550), t31972, uint32_t(4)); }); });
double q2_18509 = ((a2_18505 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t31973 = g_18508; ({ const Value t31974[] = {Value(0.0), ({ const Value t31975[] = {col_18504, Value(((a2_18505 * 0.42) * q2_18509))}; call(css12_18507, undefined, t31975, uint32_t(2)); })}; invoke(t31973, NM(43), SITE(20551), t31974, uint32_t(2)); }); });
(void)({ const Value t31976 = g_18508; ({ const Value t31977[] = {Value(0.45), ({ const Value t31978[] = {col_18504, Value(((a2_18505 * 0.26) * q2_18509))}; call(css12_18507, undefined, t31978, uint32_t(2)); })}; invoke(t31976, NM(43), SITE(20552), t31977, uint32_t(2)); }); });
(void)({ const Value t31979 = g_18508; ({ const Value t31980[] = {Value(1.0), ({ const Value t31981[] = {col_18504, Value(((a2_18505 * 0.14) * q2_18509))}; call(css12_18507, undefined, t31981, uint32_t(2)); })}; invoke(t31979, NM(43), SITE(20553), t31980, uint32_t(2)); }); });
(void)({ const Value t31982 = g_18508; set(c2_18506, NM(25), t31982, SITE(20554)); t31982; });
double n3_18510 = ((a2_18505 > 0.04) ? 7.0 : 3.0);
{ double i_18511 = 1.0;
for (; (i_18511 <= n3_18510); (i_18511 = (i_18511 + 1.0))) {
{
double e_18512 = (i_18511 / n3_18510);
(void)({ const Value t31984 = c2_18506; invoke(t31984, NM(159), SITE(20555), nullptr, uint32_t(0)); });
(void)({ const Value t31985 = c2_18506; ({ const Value t31986[] = {Value((num(x_18499) - w0_18502)), Value(y02_18500)}; invoke(t31985, NM(166), SITE(20556), t31986, uint32_t(2)); }); });
(void)({ const Value t31987 = c2_18506; ({ const Value t31988[] = {add(x_18499, Value(w0_18502)), Value(y02_18500)}; invoke(t31987, NM(165), SITE(20557), t31988, uint32_t(2)); }); });
(void)({ const Value t31989 = c2_18506; ({ const Value t31990[] = {add(x_18499, Value((w1_18503 * e_18512))), Value(y12_18501)}; invoke(t31989, NM(165), SITE(20558), t31990, uint32_t(2)); }); });
(void)({ const Value t31991 = c2_18506; ({ const Value t31992[] = {Value((num(x_18499) - (w1_18503 * e_18512))), Value(y12_18501)}; invoke(t31991, NM(165), SITE(20559), t31992, uint32_t(2)); }); });
(void)({ const Value t31993 = c2_18506; invoke(t31993, NM(161), SITE(20560), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// forest 56000
Value w2007(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18575 = c.fn->held_()[0]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_18731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B12_18732 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_18674 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_18576 = c.fn->held_()[17]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_19115 = c[0]; Value z_19116 = c[1]; Value i0_19117 = c[2]; Value N8_19118 = c[3]; Value x02_19119 = c[4]; const Value t34070 = listOf(c[5]); Value lo_19120 = element(t34070, 0.0); Value hi_19121 = element(t34070, 1.0); Value col_19122 = element(t34070, 2.0); 
bool any2_19123 = false;
Value T5_19124 = Value(array()); Value U2_19125 = Value(array());
{ double i_19126 = 0.0;
for (; less(Value(i_19126), N8_19118, 0); (i_19126 = (i_19126 + 1.0))) {
{
Value j_19127 = add(i0_19117, Value(i_19126)); Value q2_19128 = ({ const Value t34072[] = {get(world_18575, NM(106), SITE(22009)), add(Value(760.0), n3_19115), Value((num(j_19127) / 9.0))}; call(G.noise_227, undefined, t34072, uint32_t(3)); }); Value g_19129 = ({ const Value t34073[] = {get(world_18575, NM(106), SITE(22010)), add(Value(770.0), n3_19115), Value((num(j_19127) / 23.0))}; call(G.noise_227, undefined, t34073, uint32_t(3)); }); double top2_19130 = f2217(({ Value t34075 = add(hi_19121, Value((110.0 * num(q2_19128)))); add(t34075, Value((34.0 * (num(({ const Value t34074[] = {get(world_18575, NM(106), SITE(22011)), Value(772.0), j_19127, n3_19115}; call(G.hash_226, undefined, t34074, uint32_t(4)); })) - 0.5)))); }), z_19116, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ double t34078 = i_19126; ({ const double t34077 = ({ Value t34076 = element(Y_18731->v, i_19126); Jmax(num(t34076), Jmin(top2_19130, num(element(B12_18732->v, i_19126)))); }); put(T5_19124, Value(t34078), Value(t34077)); t34077; }); });
(void)({ double t34091 = i_19126; ({ const double t34090 = ({ Value t34089 = element(T5_19124, i_19126); Jmax(num(t34089), num(({ Value t34088 = element(T5_19124, i_19126); add(t34088, Value(({ double t34087 = ({ double t34085 = ({ double t34084 = f2217(Value(({ Value t34083 = ({ Value t34081 = add(lo_19120, Value((46.0 * num(({ const Value t34079[] = {get(world_18575, NM(106), SITE(22012)), add(Value(774.0), n3_19115), Value((num(j_19127) / 5.3))}; call(G.noise_227, undefined, t34079, uint32_t(3)); }))))); add(t34081, Value((22.0 * (num(({ const Value t34080[] = {get(world_18575, NM(106), SITE(22013)), Value(775.0), j_19127, n3_19115}; call(G.hash_226, undefined, t34080, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t34083), num(({ Value t34082 = add(f2008((((num(j_19127) * G.STEP7_1697) * num(z_19116)) / num(f3_18594->v)), world_18575), Value(14.0)); add(t34082, Value((60.0 * num(g_19129)))); }))); })), z_19116, yh_18606, H0_18603, f3_18594, dz_18586); Jmin(t34084, num(element(B12_18732->v, i_19126))); }); (t34085 - num(element(T5_19124, i_19126))); }); (t34087 * (1.0 - num(({ const Value t34086[] = {g_19129, Value(0.1), Value(0.55)}; call(G.ease_225, undefined, t34086, uint32_t(3)); })))); }))); }))); }); put(U2_19125, Value(t34091), Value(t34090)); t34090; }); });
if (({ Value t34092 = element(U2_19125, i_19126); less(t34092, add(element(T5_19124, i_19126), Value(1.0)), 1); })) {
(void)(any2_19123 = true);
}
}
} }
if (!any2_19123) {
return undefined;
}
(void)({ const Value t34093 = c2_18573->v; invoke(t34093, NM(159), SITE(22014), nullptr, uint32_t(0)); });
{ double i_19131 = 0.0;
for (; less(Value(i_19131), N8_19118, 0); (i_19131 = (i_19131 + 1.0))) {
{
Value x_19132 = add(x02_19119, Value(({ double t34095 = i_19131; (t34095 * num(SP_18674->v)); }))); bool on13_19133 = ({ Value t34096 = element(U2_19125, i_19131); less(t34096, add(element(T5_19124, i_19131), Value(1.5)), 1); }); Value j_19134 = add(i0_19117, Value(i_19131));
if (!truthy(i_19131)) {
{
(void)({ const Value t34097 = c2_18573->v; ({ const Value t34098[] = {x_19132, element(T5_19124, i_19131)}; invoke(t34097, NM(166), SITE(22015), t34098, uint32_t(2)); }); });
continue;
}
}
if ((on13_19133 && ({ Value t34099 = element(U2_19125, (i_19131 - 1.0)); less(t34099, add(element(T5_19124, (i_19131 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t34100 = c2_18573->v; ({ const Value t34101[] = {Value((num(x_19132) - ({ Value t34103 = SP_18674->v; (num(t34103) * (0.3 + (0.4 * num(({ const Value t34102[] = {get(world_18575, NM(106), SITE(22016)), Value(777.0), j_19134, n3_19115}; call(G.hash_226, undefined, t34102, uint32_t(4)); }))))); }))), Value(({ double t34106 = ((num(({ Value t34104 = element(T5_19124, i_19131); add(t34104, element(T5_19124, (i_19131 - 1.0))); })) / 2.0) - 0.7); (t34106 - (2.1 * num(({ const Value t34105[] = {get(world_18575, NM(106), SITE(22017)), Value(776.0), j_19134, n3_19115}; call(G.hash_226, undefined, t34105, uint32_t(4)); })))); }))}; invoke(t34100, NM(165), SITE(22018), t34101, uint32_t(2)); }); });
}
(void)({ const Value t34107 = c2_18573->v; ({ const Value t34108[] = {x_19132, Value(({ Value t34110 = element(T5_19124, i_19131); (num(t34110) - (on13_19133 ? (0.7 * num(({ const Value t34109[] = {get(world_18575, NM(106), SITE(22019)), Value(778.0), j_19134, n3_19115}; call(G.hash_226, undefined, t34109, uint32_t(4)); }))) : 0.0)); }))}; invoke(t34107, NM(165), SITE(22020), t34108, uint32_t(2)); }); });
}
} }
{ double i_19135 = (num(N8_19118) - 1.0);
for (; (i_19135 >= 0.0); (i_19135 = (i_19135 - 1.0))) {
(void)({ const Value t34112 = c2_18573->v; ({ const Value t34113[] = {add(x02_19119, Value(({ double t34114 = i_19135; (t34114 * num(SP_18674->v)); }))), element(U2_19125, i_19135)}; invoke(t34112, NM(165), SITE(22021), t34113, uint32_t(2)); }); });
} }
(void)({ const Value t34115 = c2_18573->v; invoke(t34115, NM(164), SITE(22022), nullptr, uint32_t(0)); });
(void)({ Value t34120 = c2_18573->v; ({ const Value t34119 = ({ const Value t34116[] = {f2236(z_19116, f2232(({ const Value t34117 = L3_18630->v; ({ const Value t34118[] = {col_19122}; invoke(t34117, NM(267), SITE(22023), t34118, uint32_t(1)); }); }), Value(0.5), snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), Value(0.9)}; call(G.css2_1628, undefined, t34116, uint32_t(2)); }); set(t34120, NM(25), t34119, SITE(22024)); t34119; }); });
(void)({ const Value t34121 = c2_18573->v; invoke(t34121, NM(161), SITE(22025), nullptr, uint32_t(0)); });
return undefined;
}
// function 56140
Value w2019(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19220 = c[0]; Value q2_19221 = c[1]; 
return ({ const Value t34329 = c2_18573->v; const Value t34330 = element(t34329, (truthy(q2_19221) ? TX(102) : TX(103))); ({ const Value t34331[] = {Value(({ Value t34332 = element(p_19220, 0.0); (num(t34332) - (num(element(p_19220, 2.0)) / 2.0)); })), element(p_19220, 1.0)}; call(t34330, t34329, t34331, uint32_t(2)); }); });
}
// trees3 56359
Value f2033(Value n3_19334, Value z_19335, Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* smear_18673, Box* WX_18631, Box* land_18591, Value world_18575, Box* RG_18587, Box* blocked_18721, Value st4_18576, Box* PX_18609, Box* PY_18610, Box* bot_18607, Box* bare6_18621, Box* GOLDS_18658, Box* L3_18630, Box* SUN2_18632, Box* SOFT8_18633, Box* onGround_18636, Box* seaNow_18697, Box* CASTS_18634, Box* LEAFS2_18657, Box* autumn2_18620, Box* c2_18573, Box* tone3_18672, Box* frost_18662, Box* ground5_18665, Box* mo_18580, Box* airy2_18670, Box* sunD_18614, Box* white2_18624, Box* line8_18668, Box* yh_18606, Box* H0_18603, Box* ROW6_18635, Box* snowy7_18661, Box* here3_18601, Box* tunnels_18717, Box* stations_18718, Box* sunX_18615, Box* w_18578) { Globals& G = *now_; 
Value slot_19336 = element(G.SLOT_1735, n3_19334); double m3_19337 = (num(f3_18594->v) / num(add(z_19335, dz_18586->v))); double a2_19338 = std::floor(({ double t34671 = ((num(s2_18596->v) - (((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(22324)))) + 40.0) / m3_19337)) / num(slot_19336)); (t34671 - (14.0 / num(slot_19336))); })); double b_19339 = std::ceil(({ double t34672 = (num(add(s2_18596->v, Value((((num(right_18608->v) - num(carX_18604->v)) + 40.0) / m3_19337)))) / num(slot_19336)); (t34672 + (14.0 / num(slot_19336))); })); double blur3_19340 = (num(smear_18673->v) * m3_19337); bool close3_19341 = less(z_19335, Value(100.0), 0); Value sets2_19342 = ({ const Value t34674 = G.drawRoad_6189; Value t34673 = get(t34674, NM(1416), SITE(22325)); if (!truthy(t34673)) { t34673 = construct(global(NM(396), SITE(22327)), nullptr, uint32_t(0)); set(t34674, NM(1416), t34673, SITE(22326)); } t34673; }); Value strip5_19343 = (truthy(WX_18631->v) ? get(WX_18631->v, NM(1169), SITE(22328)) : Value(0.0)); Value bald_19344 = ({ const Value t34676 = G.drawRoad_6189; Value t34675 = get(t34676, NM(666), SITE(22329)); if (!truthy(t34675)) { t34675 = construct(global(NM(396), SITE(22331)), nullptr, uint32_t(0)); set(t34676, NM(666), t34675, SITE(22330)); } t34675; });
for (Walk t34677(({ const Value t34678 = sets2_19342; invoke(t34678, NM(1296), SITE(22332), nullptr, uint32_t(0)); })); t34677.next();) { Value q2_19349 = t34677.now();
(void)({ const double t34679 = 0.0; set(q2_19349, NM(54), Value(t34679), SITE(22333)); t34679; });
}
for (Walk t34680(({ const Value t34681 = bald_19344; invoke(t34681, NM(1296), SITE(22334), nullptr, uint32_t(0)); })); t34680.next();) { Value q2_19350 = t34680.now();
(void)({ const double t34682 = 0.0; set(q2_19350, NM(54), Value(t34682), SITE(22335)); t34682; });
}
bool any2_19345 = false;
Value wood4_19346 = element(({ const Value t34684 = land_18591->v; Value t34683 = get(t34684, NM(898), SITE(22336)); if (!truthy(t34683)) { t34683 = ({ const Value t34685 = G.Z3_1696; ({ const Value t34686[] = {Value(function(w2034, "", 0, {}, 2))}; invoke(t34685, NM(16), SITE(22338), t34686, uint32_t(1)); }); }); set(t34684, NM(898), t34683, SITE(22337)); } t34683; }), n3_19334); Value grow3_19347 = Value(function(w2035, "grow3", 1, {world_18575, n3_19334, slot_19336, Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(close3_19341), z_19335, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(blocked_18721), 0), Value(reinterpret_cast<uint64_t>(tunnels_18717), 0), Value(reinterpret_cast<uint64_t>(stations_18718), 0)}, 2));
if (truthy(get(st4_18576, NM(1417), SITE(22339)))) {
return grow3_19347;
}
{ double i_19367 = a2_19338;
for (; (i_19367 <= b_19339); (i_19367 = (i_19367 + 1.0))) {
{
double at14_19368 = double(i32(i_19367) & i32(511.0));
if (({ Value t34688 = element(get(wood4_19346, NM(110), SITE(22340)), at14_19368); !equal(t34688, Value(i_19367)); })) {
{
(void)({ Value t34690 = get(wood4_19346, NM(110), SITE(22341)); ({ const double t34689 = i_19367; put(t34690, Value(at14_19368), Value(t34689)); t34689; }); });
(void)({ Value t34692 = get(wood4_19346, NM(167), SITE(22342)); ({ const Value t34691 = f2035(Value(i_19367), world_18575, n3_19334, slot_19336, RG_18587, close3_19341, z_19335, land_18591, blocked_18721, tunnels_18717, stations_18718); put(t34692, Value(at14_19368), t34691); t34691; }); });
}
}
Value o_19369 = element(get(wood4_19346, NM(167), SITE(22343)), at14_19368);
if (!truthy(o_19369)) {
continue;
}
if (!equal(get(o_19369, NM(181), SITE(22344)), f3_18594->v)) {
{
(void)({ const Value t34693 = f3_18594->v; set(o_19369, NM(181), t34693, SITE(22345)); t34693; });
(void)({ const double t34698 = ({ Value t34697 = get(o_19369, NM(200), SITE(22346)); Jmin(num(t34697), num(({ const Value t34694 = land_18591->v; ({ const Value t34695[] = {n3_19334, f3_18594->v, Value(({ double t34696 = (num(get(o_19369, NM(83), SITE(22347))) * num(f3_18594->v)); (t34696 / (G.STEP7_1697 * num(z_19335))); }))}; invoke(t34694, NM(1377), SITE(22348), t34695, uint32_t(3)); }); }))); }); set(o_19369, NM(188), Value(t34698), SITE(22349)); t34698; });
}
}
const Value t34699 = o_19369; needObject(t34699); Value X_19370 = get(t34699, NM(83), SITE(22350)); Value name_19371 = get(t34699, NM(64), SITE(22351)); Value j_19372 = get(t34699, NM(356), SITE(22352)); Value H6_19373 = get(o_19369, NM(188), SITE(22353)); double tall2_19374 = (num(get(o_19369, NM(428), SITE(22354))) * m3_19337); Value l_19375 = ({ const Value t34702 = ({ const bool t34701 = (tall2_19374 > 40.0); !t34701 ? Value(t34701) : ({ Value t34700 = G.SHAPES2_1732; element(t34700, add(name_19371, TX(104))); }); }); truthy(t34702) ? t34702 : element(G.SHAPES2_1732, name_19371); }); Value sh3_19376 = element(l_19375, std::floor(({ Value t34703 = get(o_19369, NM(919), SITE(22355)); (num(t34703) * num(lengthOf(l_19375, SITE(22356)))); }))); Value px3_19377 = f2216(X_19370, z_19335, carX_18604, s2_18596, f3_18594, dz_18586); double py2_19378 = (f2217(H6_19373, z_19335, yh_18606, H0_18603, f3_18594, dz_18586) + 1.5);
if (((less(Value((py2_19378 - tall2_19374)), bot_18607->v, 1) || less(px3_19377, Value((num(get(box10_18574, NM(7), SITE(22357))) - tall2_19374)), 0)) || less(px3_19377, add(right_18608->v, Value(tall2_19374)), 1))) {
continue;
}
Value lost2_19379 = (truthy(({ const Value t34707 = ({ const bool t34706 = (less(strip5_19343, Value(0.0), 1) && less(bare6_18621->v, Value(0.5), 2)); !t34706 ? Value(t34706) : element(GOLDS_18658->v, name_19371); }); !truthy(t34707) ? t34707 : Value(!equal(name_19371, TX(88))); })) ? ({ const Value t34704[] = {Value(((num(strip5_19343) - (0.8 * num(({ const Value t34705[] = {get(world_18575, NM(106), SITE(22358)), Value(598.0), Value(i_19367)}; call(G.hash_226, undefined, t34705, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_222, undefined, t34704, uint32_t(1)); }) : Value(0.0)); double b2_19380 = (less(lost2_19379, Value(0.0), 1) ? Jround((num(lost2_19379) * 10.0)) : 0.0);
(void)(any2_19345 = true);
if (truthy(({ const double t34708 = b2_19380; !truthy(t34708) ? Value(t34708) : Value(less(z_19335, Value(500.0), 0)); }))) {
{
Value q3_19383 = ({ const Value t34709 = bald_19344; ({ const Value t34710[] = {name_19371}; invoke(t34709, NM(176), SITE(22359), t34710, uint32_t(1)); }); });
if (!truthy(q3_19383)) {
(void)({ const Value t34711 = bald_19344; ({ const Value t34712[] = {name_19371, (q3_19383 = Value(array()))}; invoke(t34711, NM(179), SITE(22360), t34712, uint32_t(2)); }); });
}
(void)({ const Value t34713 = q3_19383; ({ const Value t34714[] = {sh3_19376, px3_19377, Value(py2_19378), Value(tall2_19374), Value(i_19367)}; invoke(t34713, NM(2), SITE(22361), t34714, uint32_t(5)); }); });
}
}
if (((b2_19380 > 9.0) && less(z_19335, Value(500.0), 0))) {
continue;
}
Value key7_19381 = add(name_19371, ({ const Value t34715 = global(NM(1418), SITE(22362)); ({ const Value t34716[] = {add(add(Value(48.0), j_19372), Value((3.0 * b2_19380)))}; invoke(t34715, NM(1419), SITE(22363), t34716, uint32_t(1)); }); }));
Value q2_19382 = ({ const Value t34717 = sets2_19342; ({ const Value t34718[] = {key7_19381}; invoke(t34717, NM(176), SITE(22364), t34718, uint32_t(1)); }); });
if (!truthy(q2_19382)) {
(void)({ const Value t34719 = sets2_19342; ({ const Value t34720[] = {key7_19381, (q2_19382 = Value(array()))}; invoke(t34719, NM(179), SITE(22365), t34720, uint32_t(2)); }); });
}
(void)({ const Value t34721 = q2_19382; ({ const Value t34722[] = {({ const Value t34727 = ({ const Value t34726 = ({ const bool t34724 = less(Value(tall2_19374), ({ const Value t34723 = get(sh3_19376, NM(1420), SITE(22366)); truthy(t34723) ? t34723 : Value(11.0); }), 0); !t34724 ? Value(t34724) : get(sh3_19376, NM(337), SITE(22367)); }); truthy(t34726) ? t34726 : ({ const bool t34725 = (tall2_19374 < 62.0); !t34725 ? Value(t34725) : get(sh3_19376, NM(553), SITE(22368)); }); }); truthy(t34727) ? t34727 : sh3_19376; }), px3_19377, Value(py2_19378), Value(tall2_19374), Value(i_19367)}; invoke(t34721, NM(2), SITE(22369), t34722, uint32_t(5)); }); });
}
} }
if (!any2_19345) {
return f2030(n3_19334, z_19335, CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
Value stems_19348 = get(get(world_18575, NM(78), SITE(22370)), NM(897), SITE(22371));
if (((less(get(L3_18630->v, NM(262), SITE(22372)), Value(0.02), 1) && less(z_19335, Value(700.0), 0)) && !truthy(get(st4_18576, NM(1342), SITE(22373))))) {
for (Walk t34728(({ const Value t34729 = sets2_19342; invoke(t34729, NM(1296), SITE(22374), nullptr, uint32_t(0)); })); t34728.next();) { Value l_19384 = t34728.now();
{ double i_19385 = 0.0;
for (; ({ double t34731 = i_19385; less(Value(t34731), lengthOf(l_19384, SITE(22375)), 0); }); (void)(i_19385 = (i_19385 + 5.0))) {
{
Value T5_19386 = element(l_19384, (i_19385 + 3.0)); Value o_19387 = ({ Value t34732 = get(wood4_19346, NM(167), SITE(22376)); element(t34732, double(i32(num(element(l_19384, (i_19385 + 4.0)))) & i32(511.0))); });
if (less(T5_19386, Value(3.0), 1)) {
{
Value k2_19388 = ({ Value t34736 = f72(element(l_19384, i_19385)); double t34737 = (7.0 - num(dz_18586->v)); double t34738 = (truthy(({ const Value t34733 = seaNow_18697->v; !truthy(t34733) ? t34733 : Value(less(z_19335, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f78(SUN2_18632->v, SOFT8_18633->v, o_19387, onGround_18636->v, z_19335, T5_19386, m3_19337, t34736, t34737, t34738, (truthy(({ const Value t34735 = ({ const bool t34734 = less(bare6_18621->v, Value(0.5), 1); !t34734 ? Value(t34734) : element(GOLDS_18658->v, get(o_19387, NM(64), SITE(22377))); }); !truthy(t34735) ? t34735 : Value(!equal(get(o_19387, NM(64), SITE(22378)), TX(88))); })) ? 0.55 : 1.0)); });
(void)({ const Value t34739 = CASTS_18634->v; ({ const Value t34740[] = {made(SHAPE(16), {get(k2_19388, NM(199), SITE(22379)), get(k2_19388, NM(75), SITE(22380))})}; invoke(t34739, NM(2), SITE(22381), t34740, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2030(n3_19334, z_19335, CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
for (Walk t34741(bald_19344); t34741.next();) { const Value t34742 = listOf(t34741.now()); Value name_19389 = element(t34742, 0.0); Value l_19390 = element(t34742, 1.0);
if (truthy(lengthOf(l_19390, SITE(22382)))) {
(void)f2058(l_19390, name_19389, z_19335, blur3_19340, tone3_18672, L3_18630, c2_18573, WX_18631, frost_18662, ground5_18665, snowy7_18661, white2_18624, airy2_18670, st4_18576, here3_18601);
}
}
for (Walk t34743(sets2_19342); t34743.next();) { const Value t34744 = listOf(t34743.now()); Value key7_19391 = element(t34744, 0.0); Value l_19392 = element(t34744, 1.0);
{
if (!truthy(lengthOf(l_19392, SITE(22383)))) {
continue;
}
Value name_19393 = ({ const Value t34745 = key7_19391; ({ const Value t34746[] = {Value(0.0), Value((-1.0))}; invoke(t34745, NM(211), SITE(22384), t34746, uint32_t(2)); }); }); double code_19394 = (num(({ const Value t34747 = key7_19391; ({ const Value t34748[] = {Value((num(lengthOf(key7_19391, SITE(22385))) - 1.0))}; invoke(t34747, NM(150), SITE(22386), t34748, uint32_t(1)); }); })) - 48.0); double j_19395 = Jmod(code_19394, 3.0); double thin2_19396 = (1.0 - (double(i32((code_19394 / 3.0)) | i32(0.0)) * (less(z_19335, Value(500.0), 0) ? 0.1 : 0.07))); Value g_19397 = element(GOLDS_18658->v, name_19393); Value base10_19398 = ({ const Value t34749 = element(LEAFS2_18657->v, name_19393); truthy(t34749) ? t34749 : get(LEAFS2_18657->v, NM(15), SITE(22387)); }); Value naked_19399 = ({ const Value t34758 = ({ const Value t34757 = g_19397; !truthy(t34757) ? t34757 : ({ const bool t34756 = less(bare6_18621->v, Value(0.5), 1); t34756 ? Value(t34756) : ({ const Value t34755 = get(get(world_18575, NM(78), SITE(22388)), NM(1344), SITE(22389)); !truthy(t34755) ? t34755 : Value((({ Value t34754 = ({ const Value t34750 = global(NM(14), SITE(22390)); ({ Arr* t34751 = array(1); spread(t34751, base10_19398); const Value t34751r = invoke(t34750, NM(288), SITE(22391), t34751->a, uint32_t(t34751->n)); keep(t34751); t34751r; }); }); (num(t34754) - num(({ const Value t34752 = global(NM(14), SITE(22392)); ({ Arr* t34753 = array(1); spread(t34753, base10_19398); const Value t34753r = invoke(t34752, NM(287), SITE(22393), t34753->a, uint32_t(t34753->n)); keep(t34753); t34753r; }); }))); }) < 32.0)); }); }); }); !truthy(t34758) ? t34758 : Value(!equal(name_19393, TX(88))); }); Value leaf4_19400 = (truthy(g_19397) ? ({ const Value t34759[] = {({ const Value t34760[] = {base10_19398, g_19397, Value((num(autumn2_18620->v) * (0.35 + (0.32 * j_19395))))}; call(G.mixc2_1629, undefined, t34760, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_18621->v) * 0.8))}; call(G.mixc2_1629, undefined, t34759, uint32_t(3)); }) : base10_19398); double u_19401 = (0.86 + (0.14 * j_19395)); Value day17_19402 = ({ const Value t34761 = L3_18630->v; ({ const Value t34762[] = {listed({Value((num(element(leaf4_19400, 0.0)) * u_19401)), Value((num(element(leaf4_19400, 1.0)) * u_19401)), Value((num(element(leaf4_19400, 2.0)) * u_19401))})}; invoke(t34761, NM(267), SITE(22394), t34762, uint32_t(1)); }); });
if (truthy(({ const Value t34763 = naked_19399; !truthy(t34763) ? t34763 : Value(less(z_19335, Value(500.0), 0)); }))) {
{
(void)f2058(l_19392, name_19393, z_19335, blur3_19340, tone3_18672, L3_18630, c2_18573, WX_18631, frost_18662, ground5_18665, snowy7_18661, white2_18624, airy2_18670, st4_18576, here3_18601);
continue;
}
}
(void)({ const double t34764 = thin2_19396; set(c2_18573->v, NM(45), Value(t34764), SITE(22395)); t34764; });
Value paint4_19403 = ({ const Value t34765[] = {f2236(z_19335, f2232((truthy(naked_19399) ? ({ const Value t34766[] = {day17_19402, ground5_18665->v, Value(0.35)}; call(G.mixc2_1629, undefined, t34766, uint32_t(3)); }) : day17_19402), Value(0.45), snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22396)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22397))))))}; call(G.mixc2_1629, undefined, t34765, uint32_t(3)); }); Value soft9_19404 = (truthy(({ const Value t34769 = mo_18580->v; !truthy(t34769) ? t34769 : Value(less(z_19335, Value(200.0), 0)); })) ? ({ const Value t34767 = mo_18580->v; ({ const Value t34768[] = {Value(m3_19337)}; invoke(t34767, NM(857), SITE(22398), t34768, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_19404, Value(1.5), 1)) {
{
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34770 = WX_18631->v; ({ const Value t34771[] = {carX_18604->v, Value(0.0), name_19393}; invoke(t34770, NM(438), SITE(22399), t34771, uint32_t(3)); }); }));
}
(void)({ const Value t34772[] = {c2_18573->v, G.css2_1628, G.poly_1742, l_19392, soft9_19404, paint4_19403, name_19393}; call(G.soften_282, undefined, t34772, uint32_t(7)); });
}
} else {
{
double tk_19405 = ((less(z_19335, Value(1200.0), 0) && (blur3_19340 < 12.0)) ? ({ double t34773 = (num(get(L3_18630->v, NM(1326), SITE(22400))) * (1.0 - (blur3_19340 / 12.0))); (t34773 * (1.0 - (0.6 * f2234(z_19335, st4_18576, here3_18601)))); }) : 0.0); bool own9_19406 = less(z_19335, Value(1200.0), 0);
if ((tk_19405 > 0.02)) {
{
(void)f2036(0.0, undefined, c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
(void)({ Value t34780 = c2_18573->v; ({ const Value t34779 = ({ const Value t34774[] = {({ const Value t34775[] = {paint4_19403, ({ const Value t34776[] = {({ const Value t34777 = L3_18630->v; ({ const Value t34778[] = {leaf4_19400}; invoke(t34777, NM(204), SITE(22401), t34778, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(22402)), Value(0.68)}; call(G.mixc2_1629, undefined, t34776, uint32_t(3)); }), Value((0.25 + (0.72 * tk_19405)))}; call(G.mixc2_1629, undefined, t34775, uint32_t(3)); })}; call(G.css2_1628, undefined, t34774, uint32_t(1)); }); set(t34780, NM(25), t34779, SITE(22403)); t34779; }); });
(void)({ const Value t34781[] = {Value(function(w2037, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34781, uint32_t(1)); });
}
}
(void)({ Value t34786 = c2_18573->v; ({ const Value t34785 = ({ const Value t34782[] = {((tk_19405 > 0.002) ? ({ const Value t34783[] = {paint4_19403, get(L3_18630->v, NM(78), SITE(22404)), Value(((0.5 * tk_19405) * (1.0 - num(({ const Value t34784[] = {Value(std::fabs(num(sunD_18614->v))), Value(0.5), Value(1.4)}; call(G.ease_225, undefined, t34784, uint32_t(3)); })))))}; call(G.mixc2_1629, undefined, t34783, uint32_t(3)); }) : paint4_19403)}; call(G.css2_1628, undefined, t34782, uint32_t(1)); }); set(t34786, NM(25), t34785, SITE(22405)); t34785; }); });
(void)f2036(1.0, Value(!own9_19406), c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
(void)({ const Value t34787[] = {Value(function(w2038, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34787, uint32_t(1)); });
if (own9_19406) {
{
(void)f2036(2.0, undefined, c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
if (((less(z_19335, Value(700.0), 0) && !truthy(({ const Value t34788 = get(element(l_19392, 0.0), NM(621), SITE(22406)); !truthy(t34788) ? t34788 : Value(less(soft9_19404, Value(1.5), 2)); }))) && !truthy(({ Value t34790; t34790 = ({ const Value t34791 = stems_19348; if (t34791.none()) goto L34789; element(t34791, name_19393); }); L34789: t34790; })))) {
(void)f2036(1.0, undefined, c2_18573, l_19392, tk_19405, WX_18631, name_19393, blur3_19340, sunX_18615, w_18578);
}
}
}
}
}
if (truthy(({ const bool t34792 = ((less(white2_18624->v, Value(0.2), 1) && less(z_19335, Value(300.0), 0)) && (blur3_19340 < 14.0)); !t34792 ? Value(t34792) : get(element(l_19392, 0.0), NM(243), SITE(22407)); }))) {
{
(void)({ Value t34797 = c2_18573->v; ({ const Value t34796 = ({ const Value t34793[] = {({ const Value t34794[] = {get(L3_18630->v, NM(78), SITE(22408)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t34795 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(22409))))); (t34795 + (0.64 * num(get(L3_18630->v, NM(263), SITE(22410))))); }))}; call(G.mixc2_1629, undefined, t34794, uint32_t(3)); }), Value((0.85 * num(white2_18624->v)))}; call(G.css2_1628, undefined, t34793, uint32_t(2)); }); set(t34797, NM(25), t34796, SITE(22411)); t34796; }); });
(void)f2042(l_19392, Value(function(w2039, "", 1, {l_19392, Value(reinterpret_cast<uint64_t>(WX_18631), 0), name_19393, Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2)), undefined, c2_18573);
}
}
if (truthy(({ const Value t34799 = ({ const Value t34798 = get(element(l_19392, 0.0), NM(621), SITE(22412)); !truthy(t34798) ? t34798 : Value(less(z_19335, Value(900.0), 0)); }); !truthy(t34799) ? t34799 : Value(less(soft9_19404, Value(1.5), 2)); }))) {
{
(void)({ Value t34810 = c2_18573->v; ({ const Value t34809 = ({ const Value t34800[] = {({ const Value t34801[] = {f2236(z_19335, ({ const Value t34802 = L3_18630->v; ({ const Value t34803[] = {({ const Value t34807 = ({ Value t34805; t34805 = ({ const Value t34806 = get(get(world_18575, NM(78), SITE(22413)), NM(898), SITE(22414)); if (t34806.none()) goto L34804; element(t34806, name_19393); }); L34804: t34805; }); truthy(t34807) ? t34807 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t34802, NM(267), SITE(22415), t34803, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22416)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22417))))))}; call(G.mixc2_1629, undefined, t34801, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t34808[] = {Value((blur3_19340 / 20.0))}; call(G.clamp4_222, undefined, t34808, uint32_t(1)); })))))}; call(G.css2_1628, undefined, t34800, uint32_t(2)); }); set(t34810, NM(25), t34809, SITE(22418)); t34809; }); });
(void)({ Value t34814 = Value(function(w2040, "", 1, {l_19392, Value(reinterpret_cast<uint64_t>(WX_18631), 0), name_19393, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(blur3_19340)}, 2)); f2042(l_19392, t34814, Value((less(z_19335, Value(700.0), 0) && !truthy(({ Value t34812; t34812 = ({ const Value t34813 = stems_19348; if (t34813.none()) goto L34811; element(t34813, name_19393); }); L34811: t34812; })))), c2_18573); });
}
}
if (truthy(({ const Value t34819 = ({ const Value t34818 = ({ Value t34816; t34816 = ({ const Value t34817 = stems_19348; if (t34817.none()) goto L34815; element(t34817, name_19393); }); L34815: t34816; }); !truthy(t34818) ? t34818 : Value(less(z_19335, Value(500.0), 0)); }); !truthy(t34819) ? t34819 : Value(less((less(soft9_19404, Value(1.5), 1) ? soft9_19404 : Value(blur3_19340)), Value(14.0), 0)); }))) {
{
(void)({ Value t34825 = c2_18573->v; ({ const Value t34824 = ({ const Value t34820[] = {({ const Value t34821[] = {f2236(z_19335, f2232(({ const Value t34822 = L3_18630->v; ({ const Value t34823[] = {element(stems_19348, name_19393)}; invoke(t34822, NM(267), SITE(22419), t34823, uint32_t(1)); }); }), Value(0.3), snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22420)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22421))))))}; call(G.mixc2_1629, undefined, t34821, uint32_t(3)); })}; call(G.css2_1628, undefined, t34820, uint32_t(1)); }); set(t34825, NM(25), t34824, SITE(22422)); t34824; }); });
(void)f2042(l_19392, Value(function(w2041, "", 1, {l_19392, name_19393, Value(reinterpret_cast<uint64_t>(WX_18631), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2)), Value(1.0), c2_18573);
}
}
if (less(z_19335, Value(700.0), 0)) {
{
(void)({ Value t34831 = c2_18573->v; ({ const Value t34830 = ({ const Value t34826[] = {({ const Value t34827[] = {line8_18668->v, day17_19402, Value((0.3 * num(get(L3_18630->v, NM(263), SITE(22423)))))}; call(G.mixc2_1629, undefined, t34827, uint32_t(3)); }), Value(({ double t34829 = ((close3_19341 ? 0.42 : 0.3) * (1.0 - num(({ const Value t34828[] = {Value(((less(soft9_19404, Value(1.5), 1) ? (num(soft9_19404) * 1.6) : blur3_19340) / 16.0))}; call(G.clamp4_222, undefined, t34828, uint32_t(1)); })))); (t34829 * (1.0 - f2234(z_19335, st4_18576, here3_18601))); }))}; call(G.css2_1628, undefined, t34826, uint32_t(2)); }); set(t34831, NM(158), t34830, SITE(22424)); t34830; }); });
(void)({ const double t34832 = 0.8; set(c2_18573->v, NM(162), Value(t34832), SITE(22425)); t34832; });
(void)({ const Value t34833 = c2_18573->v; invoke(t34833, NM(163), SITE(22426), nullptr, uint32_t(0)); });
}
}
if (((less(z_19335, Value(480.0), 0) && less(soft9_19404, Value(1.5), 2)) && (blur3_19340 < 20.0))) {
(void)f2045(l_19392, name_19393, paint4_19403, leaf4_19400, z_19335, (1.0 - num(({ const Value t34834[] = {Value(((blur3_19340 - 5.0) / 15.0))}; call(G.clamp4_222, undefined, t34834, uint32_t(1)); }))), c2_18573, L3_18630, airy2_18670, WX_18631, st4_18576, here3_18601);
}
if ((((less(z_19335, Value(100.0), 0) && less(({ Value t34835 = get(L3_18630->v, NM(282), SITE(22427)); add(t34835, get(L3_18630->v, NM(262), SITE(22428))); }), Value(0.02), 1)) && (blur3_19340 < 9.0)) && (((equal(name_19393, TX(82)) || equal(name_19393, TX(1773))) || equal(name_19393, TX(88))) || equal(name_19393, TX(110))))) {
{
(void)({ const Value t34836 = c2_18573->v; invoke(t34836, NM(159), SITE(22429), nullptr, uint32_t(0)); });
{ double i_19423 = 0.0;
for (; ({ double t34838 = i_19423; less(Value(t34838), lengthOf(l_19392, SITE(22430)), 0); }); (void)(i_19423 = (i_19423 + 5.0))) {
{
Value T5_19424 = element(l_19392, (i_19423 + 3.0));
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34839 = WX_18631->v; ({ const Value t34840[] = {element(l_19392, (i_19423 + 1.0)), element(l_19392, (i_19423 + 4.0)), name_19393}; invoke(t34839, NM(438), SITE(22431), t34840, uint32_t(3)); }); }));
}
(void)({ const Value t34841[] = {c2_18573->v, element(l_19392, i_19423), ({ Value t34843 = element(l_19392, (i_19423 + 1.0)); add(t34843, Value(({ double t34842 = (num(T5_19424) * 0.055); (t34842 * num(get(L3_18630->v, NM(84), SITE(22432)))); }))); }), Value(({ Value t34844 = element(l_19392, (i_19423 + 2.0)); (num(t34844) - (num(T5_19424) * 0.27)); })), Value((num(T5_19424) * 0.66)), Value(0.92)}; call(G.poly_1742, undefined, t34841, uint32_t(6)); });
}
} }
(void)({ Value t34851 = c2_18573->v; ({ const Value t34850 = ({ const Value t34845[] = {({ const Value t34846[] = {({ const Value t34847 = L3_18630->v; ({ const Value t34848[] = {leaf4_19400}; invoke(t34847, NM(204), SITE(22433), t34848, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(22434)), Value(0.16)}; call(G.mixc2_1629, undefined, t34846, uint32_t(3)); }), Value(((0.4 * ({ Value t34849 = get(L3_18630->v, NM(262), SITE(22435)); Jmax(num(t34849), (0.6 * num(get(L3_18630->v, NM(282), SITE(22436))))); })) * (1.0 - (blur3_19340 / 9.0))))}; call(G.css2_1628, undefined, t34845, uint32_t(2)); }); set(t34851, NM(25), t34850, SITE(22437)); t34850; }); });
(void)({ const Value t34852 = c2_18573->v; invoke(t34852, NM(161), SITE(22438), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1741 = Value(0.0));
(void)({ const double t34853 = 1.0; set(c2_18573->v, NM(45), Value(t34853), SITE(22439)); t34853; });
return undefined;
}
Value w2033(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_18575 = c.fn->held_()[9]; Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_18576 = c.fn->held_()[12]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_18658 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_18632 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_18634 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_18657 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_18614 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_18635 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2033(c[0], c[1], f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, world_18575, RG_18587, blocked_18721, st4_18576, PX_18609, PY_18610, bot_18607, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, c2_18573, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, ROW6_18635, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578)); }
// body3 56434
Value f2036(double q2_19408, Value all6_19409, Box* c2_18573, Value l_19392, double tk_19405, Box* WX_18631, Value name_19393, double blur3_19340, Box* sunX_18615, Box* w_18578) { Globals& G = *now_; if (missing(all6_19409)) all6_19409 = Value(true); 
(void)({ const Value t34922 = c2_18573->v; invoke(t34922, NM(159), SITE(22490), nullptr, uint32_t(0)); });
{ double i_19410 = 0.0;
for (; ({ double t34924 = i_19410; less(Value(t34924), lengthOf(l_19392, SITE(22491)), 0); }); (void)(i_19410 = (i_19410 + 5.0))) {
{
Value T5_19411 = element(l_19392, (i_19410 + 3.0)); double e_19412 = (truthy(q2_19408) ? (tk_19405 * Jmin(2.4, (0.7 + (num(T5_19411) * 0.016)))) : 0.0); Value X_19413 = element(l_19392, (i_19410 + 1.0));
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34925 = WX_18631->v; ({ const Value t34926[] = {X_19413, element(l_19392, (i_19410 + 4.0)), name_19393}; invoke(t34925, NM(438), SITE(22492), t34926, uint32_t(3)); }); }));
}
if (((q2_19408 == 2.0) && less(T5_19411, Value(11.0), 1))) {
{
(void)({ const Value t34927 = c2_18573->v; invoke(t34927, NM(159), SITE(22493), nullptr, uint32_t(0)); });
(void)({ const Value t34928[] = {c2_18573->v, element(l_19392, i_19410), Value((num(X_19413) - ({ double t34929 = (tk_19405 * Jmin(2.4, (0.7 + (num(T5_19411) * 0.016)))); (t34929 * num(f2219(X_19413, sunX_18615, w_18578))); }))), ({ Value t34930 = element(l_19392, (i_19410 + 2.0)); add(t34930, Value(((tk_19405 * Jmin(2.4, (0.7 + (num(T5_19411) * 0.016)))) * 0.45))); }), T5_19411, Value((1.0 + (blur3_19340 / ((num(T5_19411) * 0.5) + 4.0))))}; call(G.poly_1742, undefined, t34928, uint32_t(6)); });
(void)({ const Value t34931 = c2_18573->v; invoke(t34931, NM(161), SITE(22494), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t34933 = (q2_19408 < 2.0); !t34933 ? Value(t34933) : ({ const Value t34932 = all6_19409; truthy(t34932) ? t34932 : Value(less(T5_19411, Value(11.0), 2)); }); }))) {
(void)({ const Value t34934[] = {c2_18573->v, element(l_19392, i_19410), (truthy(e_19412) ? Value((num(X_19413) - (e_19412 * num(f2219(X_19413, sunX_18615, w_18578))))) : X_19413), (truthy(e_19412) ? add(element(l_19392, (i_19410 + 2.0)), Value((e_19412 * 0.45))) : element(l_19392, (i_19410 + 2.0))), T5_19411, Value((1.0 + (blur3_19340 / ((num(T5_19411) * 0.5) + 4.0))))}; call(G.poly_1742, undefined, t34934, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// h5 57385
Value f2096(double n3_19859, Value world_18575, Value i_19852) { Globals& G = *now_; 
return ({ const Value t36249[] = {get(world_18575, NM(106), SITE(23246)), Value((975.0 + n3_19859)), i_19852}; call(G.hash_226, undefined, t36249, uint32_t(3)); });
}
// banks2 57781
Value f2115(Box* FARS2_18702, Box* f3_18594, Box* dz_18586, Value world_18575, Box* white2_18624, Box* near13_18715, Box* blocked_18721, Value bridges_18716, Box* stop2_18719, Box* L3_18630, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* X02_18707, Box* X12_18708, Box* tunnels_18717, Box* stations_18718, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
Value z_20005 = add(FARS2_18702->v, Value(0.75)); double m3_20007 = (num(f3_18594->v) / num(add(z_20005, dz_18586->v)));
double step4_20010 = 1.5; Value up6_20011 = ({ const Value t36648[] = {get(L3_18630->v, NM(78), SITE(23486)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36649 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(23487))))); (t36649 + (0.64 * num(get(L3_18630->v, NM(263), SITE(23488))))); }))}; call(G.mixc2_1629, undefined, t36648, uint32_t(3)); }); Value low9_20012 = ({ const Value t36650[] = {up6_20011, ({ const Value t36651[] = {get(L3_18630->v, NM(78), SITE(23489)), get(L3_18630->v, NM(13), SITE(23490)), Value(0.5)}; call(G.mixc2_1629, undefined, t36651, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_1629, undefined, t36650, uint32_t(3)); });
Box* l_20013 = box(Value(array()));

{ double X_20035 = (std::floor((num(X02_18707->v) / step4_20010)) * step4_20010);
for (; ({ double t36653 = X_20035; less(Value(t36653), add(X12_18708->v, Value(step4_20010)), 2); }); (void)(X_20035 = (X_20035 + step4_20010))) {
{
if (f2118(X_20035, near13_18715, blocked_18721, bridges_18716, stop2_18719, tunnels_18717, stations_18718)) {
(void)({ const Value t36654 = l_20013->v; ({ const Value t36655[] = {listed({Value(X_20035), Value(Jmax(0.06, f2117(X_20035, world_18575, white2_18624)))})}; invoke(t36654, NM(2), SITE(23491), t36655, uint32_t(1)); }); });
} else {
(void)f2122(l_20013, c2_18573, PX_18609, PY_18610, world_18575, low9_20012, up6_20011, m3_20007, z_20005, L3_18630, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
} }
(void)f2122(l_20013, c2_18573, PX_18609, PY_18610, world_18575, low9_20012, up6_20011, m3_20007, z_20005, L3_18630, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
return undefined;
}
// ok2 57785
bool f2118(double X_20019, Box* near13_18715, Box* blocked_18721, Value bridges_18716, Box* stop2_18719, Box* tunnels_18717, Box* stations_18718) { Globals& G = *now_; 
return ((((!truthy(({ const Value t36668 = near13_18715->v; ({ const Value t36669[] = {Value(function(w2119, "", 1, {Value(X_20019)}, 2))}; invoke(t36668, NM(55), SITE(23497), t36669, uint32_t(1)); }); })) && !f2267(Value(X_20019), tunnels_18717, stations_18718)) && !truthy(({ const Value t36670 = bridges_18716; ({ const Value t36671[] = {Value(function(w2120, "", 1, {Value(X_20019)}, 2))}; invoke(t36670, NM(55), SITE(23498), t36671, uint32_t(1)); }); }))) && !truthy(({ const Value t36673 = stop2_18719->v; !truthy(t36673) ? t36673 : Value(({ double t36672 = std::fabs((X_20019 - num(get(stop2_18719->v, NM(77), SITE(23499))))); less(Value(t36672), add(get(G.STOP_674, NM(100), SITE(23500)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t36674 = near13_18715->v; ({ const Value t36675[] = {Value(function(w2121, "", 1, {Value(X_20019)}, 2))}; invoke(t36674, NM(55), SITE(23501), t36675, uint32_t(1)); }); })));
}
// fore2 55705
Value f2291(Value k2_20987, Value R22_20976, Box* land_18591, Box* n3_20940, Box* f3_18594, double u2_20980, double q2_20981) { 
return ({ Value t38876 = get(R22_20976, NM(459), SITE(24797)); element(t38876, ({ const Value t38874 = land_18591->v; ({ const Value t38875[] = {add(n3_20940->v, Value(1.0)), f3_18594->v, Value(Jround((u2_20980 + (num(k2_20987) * q2_20981))))}; invoke(t38874, NM(1380), SITE(24798), t38875, uint32_t(3)); }); })); });
}
// function 60260
Value w2367(const Call& c) { (void)c;   const Value c2_21366 = c.fn->held_()[0];  Value p_21388 = c[0]; 
return ({ const Value t39569 = c2_21366; ({ Arr* t39570 = array(1); spread(t39570, p_21388); const Value t39570r = invoke(t39569, NM(165), SITE(25333), t39570->a, uint32_t(t39570->n)); keep(t39570); t39570r; }); });
}
// fronts4 63635
Value f2441(Value K_21870) { Globals& G = *now_; 
const Value t40454 = K_21870; needObject(t40454); Value c2_21871 = get(t40454, NM(128), SITE(25919)); Value world_21872 = get(t40454, NM(119), SITE(25920)); Value right_21873 = get(t40454, NM(300), SITE(25921)); Value box10_21874 = get(t40454, NM(82), SITE(25922)); Value PX_21875 = get(t40454, NM(296), SITE(25923)); Value PY_21876 = get(t40454, NM(297), SITE(25924)); Value f3_21877 = get(t40454, NM(181), SITE(25925)); Value dz_21878 = get(t40454, NM(285), SITE(25926)); Value L3_21879 = get(t40454, NM(171), SITE(25927)); Value s2_21880 = get(t40454, NM(77), SITE(25928)); Value around_21881 = get(t40454, NM(197), SITE(25929)); Value clearOf_21882 = get(t40454, NM(305), SITE(25930)); double z_21883 = 60.0; double m3_21884 = (num(f3_21877) / num(add(Value(z_21883), dz_21878))); double G16_21885 = 15.5; double a2_21886 = std::floor(((num(s2_21880) - ((({ Value t40456 = ({ const Value t40455[] = {s2_21880, Value(z_21883)}; call(PX_21875, undefined, t40455, uint32_t(2)); }); (num(t40456) - num(get(box10_21874, NM(7), SITE(25931)))); }) + 90.0) / m3_21884)) / G16_21885)); double b_21887 = std::ceil((num(add(s2_21880, Value((((num(right_21873) - num(({ const Value t40457[] = {s2_21880, Value(z_21883)}; call(PX_21875, undefined, t40457, uint32_t(2)); }))) + 20.0) / m3_21884)))) / G16_21885)); Value mat5_21888 = ({ const Value t40458[] = {K_21870}; call(G.near5_1890, undefined, t40458, uint32_t(1)); }); Value ink_21889 = ({ const Value t40459 = K_21870; ({ const Value t40460[] = {get(K_21870, NM(48), SITE(25932)), Value(0.75)}; invoke(t40459, NM(233), SITE(25933), t40460, uint32_t(2)); }); });
(void)({ const double t40461 = 1.0; set(c2_21871, NM(162), Value(t40461), SITE(25934)); t40461; });
(void)({ const Value t40462 = ink_21889; set(c2_21871, NM(158), t40462, SITE(25935)); t40462; });
{ Box* i_21890 = box(Value(a2_21886));
for (bool t40463 = false;; t40463 = true) { if (t40463) { i_21890 = box(i_21890->v); (i_21890->v = Value((num(i_21890->v) + 1.0)));
 } if (!less(i_21890->v, Value(b_21887), 2)) break;
{
double X_21891 = (num(i_21890->v) * G16_21885); Value t_21893 = ({ const Value t40464[] = {K_21870, Value(X_21891)}; call(G.homeAt_310, undefined, t40464, uint32_t(2)); });
if (truthy(({ const bool t40470 = ((!truthy(t_21893) || (less(f2442(Value(0.0), world_21872, i_21890), Value(0.84), 1) && ({ Value t40466 = i_21890->v; !equal(t40466, element(({ const Value t40465[] = {world_21872, t_21893, Value(G16_21885), Value(1.0), Value(1.0)}; call(G.once_368, undefined, t40465, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t40467[] = {Value((X_21891 + 8.0)), Value(26.0)}; call(clearOf_21882, undefined, t40467, uint32_t(2)); }))); t40470 ? Value(t40470) : ({ const Value t40468 = around_21881; ({ const Value t40469[] = {Value(function(w2443, "", 1, {Value(X_21891)}, 2))}; invoke(t40468, NM(55), SITE(25936), t40469, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_21894 = element(({ const Value t40471[] = {world_21872, t_21893, Value(G16_21885), Value(1.0), Value(1.0)}; call(G.once_368, undefined, t40471, uint32_t(5)); }), 0.0);
Value q2_21895 = ({ const Value t40472[] = {get(world_21872, NM(106), SITE(25937)), i_21890->v}; call(G.plot_1942, undefined, t40472, uint32_t(2)); });
(void)({ Value t40478 = ({ const Value t40473[] = {K_21870, ({ const Value t40474[] = {Value(X_21891), Value(z_21883)}; call(PX_21875, undefined, t40474, uint32_t(2)); }), add(({ const Value t40475[] = {({ const Value t40476 = world_21872; ({ const Value t40477[] = {Value((X_21891 + 7.0))}; invoke(t40476, NM(40), SITE(25938), t40477, uint32_t(1)); }); }), Value(z_21883)}; call(PY_21876, undefined, t40475, uint32_t(2)); }), Value(2.0)), Value(m3_21884), ink_21889}; call(G.pen4_1892, undefined, t40473, uint32_t(5)); }); Value t40479 = Value(function(w2444, "", 1, {Value(reinterpret_cast<uint64_t>(i_21890), 0), chapel_21894, q2_21895, world_21872}, 2)); f2445(K_21870, t40478, t40479, mat5_21888, num(i_21890->v)); });
}
} }
return undefined;
}
Value w2441(const Call& c) { (void)c;  return Value(f2441(c[0])); }
// function 63644
Value w2444(const Call& c) { (void)c;   Box* i_21890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_21894 = c.fn->held_()[1]; const Value q2_21895 = c.fn->held_()[2]; const Value world_21872 = c.fn->held_()[3];  Value n3_21898 = c[0]; 
return (equal(i_21890->v, chapel_21894) ? (equal(n3_21898, Value(2.0)) ? Value(0.9) : f2442(n3_21898, world_21872, i_21890)) : (equal(n3_21898, Value(2.0)) ? get(q2_21895, NM(135), SITE(25946)) : (equal(n3_21898, Value(5.0)) ? ({ const Value t40487 = get(q2_21895, NM(1518), SITE(25947)); !t40487.none() ? t40487 : f2442(Value(5.0), world_21872, i_21890); }) : (equal(n3_21898, get(q2_21895, NM(64), SITE(25949))) ? get(q2_21895, NM(53), SITE(25948)) : f2442(n3_21898, world_21872, i_21890)))));
}
// function 64158
Value w2478(const Call& c) { (void)c;   const Value d_22186 = c.fn->held_()[0];  Value i_22190 = c[0]; 
return Value(less(element(d_22186, i_22190), Value(0.03), 1));
}
// function 70029
Value w2601(const Call& c) { (void)c;   const Value x_22941 = c.fn->held_()[0]; const Value w_22942 = c.fn->held_()[1]; const Value h4_22943 = c.fn->held_()[2];  Value a2_22956 = c[0]; 
return listed({listed({add(x_22941, Value((num(a2_22956) * num(w_22942)))), Value(0.0)}), listed({add(x_22941, Value((num(a2_22956) * num(w_22942)))), Value((num(h4_22943) - 0.3))})});
}
// seen2 73464
bool f2743(Value q2_24029, Value K_23986, double W8_24008) { 
return (({ Value t45094 = element(q2_24029, 0.0); less(t45094, Value((num(get(get(K_23986, NM(82), SITE(28742)), NM(7), SITE(28743))) - (W8_24008 * 1.5))), 1); }) && ({ Value t45095 = element(q2_24029, 0.0); less(t45095, add(get(K_23986, NM(300), SITE(28744)), Value((W8_24008 * 1.5))), 0); }));
}
// shrine 75520
Value f2784(Value K_24445, Value P14_24446, double a2_24447, Value h4_24448, Value kind3_24449, Value mat5_24450, Value r_24451, double u_24452, bool fine_24453) { Globals& G = *now_; 
Value br_24454 = ({ const Value t45992[] = {({ Value t45994 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t45994, double(i32((num(({ const Value t45993[] = {Value(u_24452)}; call(r_24451, undefined, t45993, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24450, undefined, t45992, uint32_t(1)); }); Value pale2_24455 = ({ const Value t45995[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_24450, undefined, t45995, uint32_t(1)); }); Value gold_24456 = ({ const Value t45996[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_24450, undefined, t45996, uint32_t(1)); }); Value body3_24457 = (equal(kind3_24449, Value(3.0)) ? pale2_24455 : br_24454); double w_24458 = (num(h4_24448) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_24449))); Value dk_24460 = ({ const Value t45997[] = {K_24445, Value(0.5)}; call(G.shade5_2313, undefined, t45997, uint32_t(2)); });
if (equal(kind3_24449, Value(0.0))) {
{
(void)f2785(0.0, 0.1, 1.0, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.1, 0.2, 0.84, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.2, 0.3, 0.7, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2786(0.3, 0.82, 0.52, body3_24457, P14_24446, a2_24447, w_24458, h4_24448, fine_24453);
(void)({ const Value t45998 = P14_24446; ({ const Value t45999[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.09))), Value((num(h4_24448) * 0.74))}), listed({Value(a2_24447), h4_24448}), listed({Value((a2_24447 + (w_24458 * 0.09))), Value((num(h4_24448) * 0.74))})}), (less(({ const Value t46000[] = {Value((u_24452 + 1.0))}; call(r_24451, undefined, t46000, uint32_t(1)); }), Value(0.4), 0) ? gold_24456 : body3_24457), Value(fine_24453)}; invoke(t45998, NM(245), SITE(29259), t45999, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_24449, Value(1.0)) || equal(kind3_24449, Value(3.0)))) {
{
(void)f2785(0.0, 0.34, 0.9, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.34, 0.42, 0.74, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.42, 0.5, 0.58, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)({ const Value t46001 = P14_24446; ({ const Value t46002[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.4))), Value((num(h4_24448) * 0.5))}), listed({Value((a2_24447 - (w_24458 * 0.4))), Value((num(h4_24448) * 0.74)), Value((a2_24447 - (w_24458 * 0.1))), Value((num(h4_24448) * 0.88))}), listed({Value(a2_24447), h4_24448}), listed({Value((a2_24447 + (w_24458 * 0.1))), Value((num(h4_24448) * 0.88))}), listed({Value((a2_24447 + (w_24458 * 0.4))), Value((num(h4_24448) * 0.74)), Value((a2_24447 + (w_24458 * 0.4))), Value((num(h4_24448) * 0.5))})}), (equal(kind3_24449, Value(3.0)) ? gold_24456 : body3_24457), Value(fine_24453)}; invoke(t46001, NM(481), SITE(29260), t46002, uint32_t(3)); }); });
for (Walk t46003(listed({Value((-1.0)), Value(1.0)})); t46003.next();) { Value d2_24472 = t46003.now();
{
(void)({ const Value t46004 = P14_24446; ({ const Value t46005[] = {listed({listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.86))), Value((num(h4_24448) * 0.34))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.8))), Value((num(h4_24448) * 0.46))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.72))), Value((num(h4_24448) * 0.34))})}), body3_24457, Value(fine_24453)}; invoke(t46004, NM(245), SITE(29261), t46005, uint32_t(3)); }); });
(void)({ const Value t46006 = P14_24446; ({ const Value t46007[] = {listed({listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.62))), Value((num(h4_24448) * 0.42))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.56))), Value((num(h4_24448) * 0.54))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.5))), Value((num(h4_24448) * 0.42))})}), body3_24457, Value(fine_24453)}; invoke(t46006, NM(245), SITE(29262), t46007, uint32_t(3)); }); });
}
}
(void)({ const Value t46008 = P14_24446; ({ const Value t46009[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.3))), Value(0.0)}), listed({Value((a2_24447 - (w_24458 * 0.3))), Value((num(h4_24448) * 0.24))}), listed({Value(a2_24447), Value((num(h4_24448) * 0.38))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value((num(h4_24448) * 0.24))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value(0.0)})}), body3_24457, Value(fine_24453)}; invoke(t46008, NM(245), SITE(29263), t46009, uint32_t(3)); }); });
}
} else {
if (equal(kind3_24449, Value(2.0))) {
{
(void)f2785(0.0, 0.4, 0.8, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)({ const Value t46010 = P14_24446; ({ const Value t46011[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.92))), Value((num(h4_24448) * 0.4))}), listed({Value((a2_24447 - (w_24458 * 0.3))), Value((num(h4_24448) * 0.62))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value((num(h4_24448) * 0.62))}), listed({Value((a2_24447 + (w_24458 * 0.92))), Value((num(h4_24448) * 0.4))})}), body3_24457, Value(fine_24453)}; invoke(t46010, NM(245), SITE(29264), t46011, uint32_t(3)); }); });
(void)f2786(0.6, 1.0, 0.34, body3_24457, P14_24446, a2_24447, w_24458, h4_24448, fine_24453);
}
} else {
{
(void)f2785(0.0, 0.3, 1.0, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.3, 0.44, 0.8, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)({ const Value t46012 = P14_24446; ({ const Value t46013[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.66))), Value((num(h4_24448) * 0.44))}), listed({Value((a2_24447 - (w_24458 * 0.6))), Value((num(h4_24448) * 0.78))}), listed({Value((a2_24447 - (w_24458 * 0.3))), Value((num(h4_24448) * 0.7))}), listed({Value((a2_24447 - (w_24458 * 0.1))), Value((num(h4_24448) * 0.9))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value((num(h4_24448) * 0.74))}), listed({Value((a2_24447 + (w_24458 * 0.5))), Value((num(h4_24448) * 0.8))}), listed({Value((a2_24447 + (w_24458 * 0.66))), Value((num(h4_24448) * 0.44))})}), body3_24457, Value(fine_24453)}; invoke(t46012, NM(245), SITE(29265), t46013, uint32_t(3)); }); });
if (fine_24453) {
(void)({ const Value t46014 = P14_24446; ({ const Value t46015[] = {({ const Value t46016[] = {Value(((u_24452 * 7.0) + 3.0)), Value(a2_24447), Value((num(h4_24448) * 0.84)), Value((w_24458 * 0.34)), Value((num(h4_24448) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t46016, uint32_t(7)); }), ({ const Value t46017[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_24450, undefined, t46017, uint32_t(1)); }), Value(false)}; invoke(t46014, NM(245), SITE(29266), t46015, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_24453) {
return undefined;
}
double door4_24462 = (w_24458 * 0.13);
if (!equal(kind3_24449, Value(0.0))) {
{
(void)({ const Value t46018 = P14_24446; ({ const Value t46019[] = {listed({listed({Value((a2_24447 - door4_24462)), Value(0.0)}), listed({Value((a2_24447 - door4_24462)), Value((num(h4_24448) * 0.13))}), listed({Value((a2_24447 - door4_24462)), Value((num(h4_24448) * 0.2)), Value(a2_24447), Value((num(h4_24448) * 0.22))}), listed({Value((a2_24447 + door4_24462)), Value((num(h4_24448) * 0.2)), Value((a2_24447 + door4_24462)), Value((num(h4_24448) * 0.13))}), listed({Value((a2_24447 + door4_24462)), Value(0.0)})}), dk_24460}; invoke(t46018, NM(481), SITE(29267), t46019, uint32_t(2)); }); });
if (!equal(kind3_24449, Value(2.0))) {
for (Walk t46020(listed({Value((-0.58)), Value(0.58)})); t46020.next();) { Value d2_24473 = t46020.now();
(void)({ const Value t46021 = P14_24446; ({ const Value t46022[] = {listed({listed({Value(((a2_24447 + (num(d2_24473) * w_24458)) - (door4_24462 * 0.6))), Value((num(h4_24448) * 0.06))}), listed({Value(((a2_24447 + (num(d2_24473) * w_24458)) - (door4_24462 * 0.6))), Value((num(h4_24448) * 0.14))}), listed({Value((a2_24447 + (num(d2_24473) * w_24458))), Value((num(h4_24448) * 0.2)), Value(((a2_24447 + (num(d2_24473) * w_24458)) + (door4_24462 * 0.6))), Value((num(h4_24448) * 0.14))}), listed({Value(((a2_24447 + (num(d2_24473) * w_24458)) + (door4_24462 * 0.6))), Value((num(h4_24448) * 0.06))})}), dk_24460, Value(false)}; invoke(t46021, NM(481), SITE(29268), t46022, uint32_t(3)); }); });
}
}
}
}
Value l_24463 = Value(array());
{ double e_24474 = 1.0;
for (; ({ double t46024 = e_24474; (t46024 < (((num(h4_24448) * num(get(P14_24446, NM(235), SITE(29269)))) > 90.0) ? 9.0 : 5.0)); }); (e_24474 = (e_24474 + 1.0))) {
{
double y_24475 = ({ double t46026 = ({ double t46025 = (num(h4_24448) * (equal(kind3_24449, Value(0.0)) ? 0.3 : 0.34)); (t46025 * e_24474); }); (t46026 / (((num(h4_24448) * num(get(P14_24446, NM(235), SITE(29270)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t46027 = l_24463; ({ const Value t46028[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.84))), Value(y_24475)}), listed({Value((a2_24447 + (w_24458 * 0.84))), Value(y_24475)})})}; invoke(t46027, NM(2), SITE(29271), t46028, uint32_t(1)); }); });
}
} }
(void)({ const Value t46029 = P14_24446; ({ const Value t46030[] = {l_24463, ({ const Value t46031[] = {K_24445, Value(0.13)}; call(G.shade5_2313, undefined, t46031, uint32_t(2)); }), Value(0.6)}; invoke(t46029, NM(246), SITE(29272), t46030, uint32_t(3)); }); });
Value d_24464 = ({ const Value t46032[] = {K_24445}; call(G.sunSide2_2245, undefined, t46032, uint32_t(1)); });
if (less(get(get(K_24445, NM(171), SITE(29273)), NM(262), SITE(29274)), Value(0.1), 1)) {
(void)({ const Value t46033 = P14_24446; ({ const Value t46034[] = {listed({listed({Value((a2_24447 - ({ double t46035 = ((num(d_24464) * w_24458) * 0.3); (t46035 * num(get(P14_24446, NM(114), SITE(29275)))); }))), Value(0.0)}), listed({Value((a2_24447 - ({ double t46036 = ((num(d_24464) * w_24458) * 0.3); (t46036 * num(get(P14_24446, NM(114), SITE(29276)))); }))), Value((num(h4_24448) * 0.4))}), listed({Value((a2_24447 - ({ double t46037 = ((num(d_24464) * w_24458) * 0.05); (t46037 * num(get(P14_24446, NM(114), SITE(29277)))); }))), Value((num(h4_24448) * 0.7))}), listed({Value((a2_24447 - ({ double t46038 = ((num(d_24464) * w_24458) * 0.5); (t46038 * num(get(P14_24446, NM(114), SITE(29278)))); }))), Value((num(h4_24448) * 0.42))}), listed({Value((a2_24447 - ({ double t46039 = ((num(d_24464) * w_24458) * 0.84); (t46039 * num(get(P14_24446, NM(114), SITE(29279)))); }))), Value((num(h4_24448) * 0.3))}), listed({Value((a2_24447 - ({ double t46040 = ((num(d_24464) * w_24458) * 0.84); (t46040 * num(get(P14_24446, NM(114), SITE(29280)))); }))), Value(0.0)})}), ({ const Value t46041[] = {K_24445, Value((0.14 * num(get(get(K_24445, NM(171), SITE(29281)), NM(262), SITE(29282)))))}; call(G.shade5_2313, undefined, t46041, uint32_t(2)); }), Value(false)}; invoke(t46033, NM(245), SITE(29283), t46034, uint32_t(3)); }); });
}
return undefined;
}
// function 75821
Value w2812(const Call& c) { (void)c;   const double a2_24693 = num(c.fn->held_()[0]); const double w_24670 = num(c.fn->held_()[1]);  Value y_24695 = c[0]; 
return listed({listed({Value(a2_24693), y_24695}), listed({Value((a2_24693 + (w_24670 * 0.2))), y_24695})});
}
// oldstreet 75855
Value f2813(Value K_24703) { Globals& G = *now_; 
const Value t46551 = K_24703; needObject(t46551); Value world_24704 = get(t46551, NM(119), SITE(29544)); Value right_24705 = get(t46551, NM(300), SITE(29545)); Value box10_24706 = get(t46551, NM(82), SITE(29546)); Value PX_24707 = get(t46551, NM(296), SITE(29547)); Value PY_24708 = get(t46551, NM(297), SITE(29548)); Value f3_24709 = get(t46551, NM(181), SITE(29549)); Value dz_24710 = get(t46551, NM(285), SITE(29550)); Value s2_24711 = get(t46551, NM(77), SITE(29551)); Value around_24712 = get(t46551, NM(197), SITE(29552)); Value clearOf_24713 = get(t46551, NM(305), SITE(29553)); Value c2_24714 = get(t46551, NM(128), SITE(29554)); double z_24715 = 60.0; double m3_24716 = (num(f3_24709) / num(add(Value(z_24715), dz_24710))); double G16_24717 = 6.4; double a2_24718 = std::floor(((num(s2_24711) - ((({ Value t46553 = ({ const Value t46552[] = {s2_24711, Value(z_24715)}; call(PX_24707, undefined, t46552, uint32_t(2)); }); (num(t46553) - num(get(box10_24706, NM(7), SITE(29555)))); }) + 40.0) / m3_24716)) / G16_24717)); double b_24719 = std::ceil((num(add(s2_24711, Value((((num(right_24705) - num(({ const Value t46554[] = {s2_24711, Value(z_24715)}; call(PX_24707, undefined, t46554, uint32_t(2)); }))) + 40.0) / m3_24716)))) / G16_24717)); Value mat5_24720 = ({ const Value t46555[] = {K_24703}; call(G.near6_2238, undefined, t46555, uint32_t(1)); }); Value ink_24721 = ({ const Value t46556 = K_24703; ({ const Value t46557[] = {get(K_24703, NM(48), SITE(29556)), Value(0.7)}; invoke(t46556, NM(233), SITE(29557), t46557, uint32_t(2)); }); }); Value wide4_24722 = made(SHAPE(446), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t46558 = 0.9; set(c2_24714, NM(162), Value(t46558), SITE(29558)); t46558; });

{ Box* i_24726 = box(Value(a2_24718));
for (bool t46559 = false;; t46559 = true) { if (t46559) { i_24726 = box(i_24726->v); (i_24726->v = Value((num(i_24726->v) + 1.0)));
 } if (!less(i_24726->v, Value(b_24719), 2)) break;
{
double X_24727 = (num(i_24726->v) * G16_24717); Value r_24728 = Value(function(w2815, "r", 1, {world_24704, Value(reinterpret_cast<uint64_t>(i_24726), 0)}, 2));
if (truthy(({ const bool t46563 = (!truthy(f2814(X_24727, K_24703)) || !truthy(({ const Value t46560[] = {Value((X_24727 + 3.0)), Value(24.0)}; call(clearOf_24713, undefined, t46560, uint32_t(2)); }))); t46563 ? Value(t46563) : ({ const Value t46561 = around_24712; ({ const Value t46562[] = {Value(function(w2816, "", 1, {Value(X_24727), wide4_24722}, 2))}; invoke(t46561, NM(55), SITE(29559), t46562, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_24729 = ({ const Value t46564[] = {K_24703, ({ const Value t46565[] = {Value(X_24727), Value(z_24715)}; call(PX_24707, undefined, t46565, uint32_t(2)); }), add(({ const Value t46566[] = {({ const Value t46567 = world_24704; ({ const Value t46568[] = {Value((X_24727 + 3.2))}; invoke(t46567, NM(40), SITE(29560), t46568, uint32_t(1)); }); }), Value(z_24715)}; call(PY_24708, undefined, t46566, uint32_t(2)); }), Value(2.0)), Value(m3_24716), ink_24721}; call(G.pen5_2241, undefined, t46564, uint32_t(5)); });
if (less(f2815(Value(0.0), world_24704, i_24726), Value(0.93), 1)) {
{
(void)({ const Value t46569[] = {K_24703, P14_24729, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_24726->v)) & i32(63.0))), mat5_24720}; call(G.bougain_2331, undefined, t46569, uint32_t(8)); });
continue;
}
}
(void)f2808(K_24703, P14_24729, r_24728, mat5_24720, num(i_24726->v), G16_24717, X_24727);
}
} }
double L0_24724 = 21.0;
{ double i_24732 = std::floor(((num(get(K_24703, NM(117), SITE(29561))) - 30.0) / L0_24724));
for (; ({ double t46571 = i_24732; (t46571 <= std::ceil((num(add(get(K_24703, NM(118), SITE(29562)), Value(30.0))) / L0_24724))); }); (i_24732 = (i_24732 + 1.0))) {
{
double X_24733 = (i_24732 * L0_24724);
if ((((!truthy(f2814(X_24733, K_24703)) || !truthy(f2814((X_24733 + L0_24724), K_24703))) || !truthy(({ const Value t46572[] = {Value((X_24733 + (L0_24724 / 2.0))), Value(30.0)}; call(clearOf_24713, undefined, t46572, uint32_t(2)); }))) || less(({ const Value t46573[] = {get(world_24704, NM(106), SITE(29563)), Value(2440.0), Value(i_24732)}; call(G.hash_226, undefined, t46573, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_24734 = 56.0; double M7_24735 = (num(f3_24709) / num(add(Value(zz_24734), dz_24710))); Value P14_24736 = ({ const Value t46574[] = {K_24703, ({ const Value t46575[] = {Value(X_24733), Value(zz_24734)}; call(PX_24707, undefined, t46575, uint32_t(2)); }), ({ const Value t46576[] = {({ const Value t46577 = world_24704; ({ const Value t46578[] = {Value(X_24733)}; invoke(t46577, NM(40), SITE(29564), t46578, uint32_t(1)); }); }), Value(zz_24734)}; call(PY_24708, undefined, t46576, uint32_t(2)); }), Value(M7_24735), ink_24721}; call(G.pen5_2241, undefined, t46574, uint32_t(5)); }); double y12_24737 = (({ Value t46585 = ({ const Value t46579[] = {({ const Value t46580 = world_24704; ({ const Value t46581[] = {Value(X_24733)}; invoke(t46580, NM(40), SITE(29565), t46581, uint32_t(1)); }); }), Value(zz_24734)}; call(PY_24708, undefined, t46579, uint32_t(2)); }); (num(t46585) - num(({ const Value t46582[] = {({ const Value t46583 = world_24704; ({ const Value t46584[] = {Value((X_24733 + L0_24724))}; invoke(t46583, NM(40), SITE(29566), t46584, uint32_t(1)); }); }), Value(zz_24734)}; call(PY_24708, undefined, t46582, uint32_t(2)); }))); }) / M7_24735); Value l_24738 = Value(array());
{ double e_24739 = 0.0;
for (; (e_24739 <= 10.0); (e_24739 = (e_24739 + 1.0))) {
(void)({ const Value t46587 = l_24738; ({ const Value t46588[] = {listed({Value(((L0_24724 * e_24739) / 10.0)), Value(({ double t46589 = (4.7 + ((y12_24737 * e_24739) / 10.0)); (t46589 - (1.1 * std::sin(((e_24739 / 10.0) * M_PI)))); }))})}; invoke(t46587, NM(2), SITE(29567), t46588, uint32_t(1)); }); });
} }
(void)({ const Value t46590 = P14_24736; ({ const Value t46591[] = {listed({l_24738}), ink_24721, Value(0.8)}; invoke(t46590, NM(246), SITE(29568), t46591, uint32_t(3)); }); });
(void)({ const Value t46592 = P14_24736; ({ const Value t46593[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t46594[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_24720, undefined, t46594, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_24735)))}; invoke(t46592, NM(246), SITE(29569), t46593, uint32_t(3)); }); });
if ((!truthy(f2814((X_24733 + (2.0 * L0_24724)), K_24703)) || less(({ const Value t46595[] = {get(world_24704, NM(106), SITE(29570)), Value(2440.0), Value((i_24732 + 1.0))}; call(G.hash_226, undefined, t46595, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t46596 = P14_24736; ({ const Value t46597[] = {listed({listed({listed({Value(L0_24724), Value(y12_24737)}), listed({Value(L0_24724), Value((4.8 + y12_24737))})})}), ({ const Value t46598[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_24720, undefined, t46598, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_24735)))}; invoke(t46596, NM(246), SITE(29571), t46597, uint32_t(3)); }); });
}
{ double e_24740 = 1.0;
for (; (e_24740 < 10.0); (e_24740 = (e_24740 + 1.0))) {
(void)({ const Value t46600[] = {K_24703, P14_24736, element(element(l_24738, e_24740), 0.0), Value((num(element(element(l_24738, e_24740), 1.0)) - 0.38)), ({ Value t46603 = G.NEON3_2236; element(t46603, ({ Value t46602 = G.SILK_2330; element(t46602, Jmod(double(i32(({ double t46601 = (i_24732 * 3.0); (t46601 + e_24740); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2332, undefined, t46600, uint32_t(6)); });
} }
}
} }
return undefined;
}
// barerows 77406
Value f2851(Value c2_25065, Value rows3_25066, double m3_25067, double mb_25068, Value col_25069) { 
(void)({ const Value t47259 = col_25069; set(c2_25065, NM(158), t47259, SITE(29953)); t47259; });
(void)({ const Value t47260 = c2_25065; invoke(t47260, NM(159), SITE(29954), nullptr, uint32_t(0)); });
for (Walk t47261(rows3_25066); t47261.next();) { const Value t47262 = listOf(t47261.now()); Value x_25070 = element(t47262, 0.0); Value y_25071 = element(t47262, 1.0); Value xb_25072 = element(t47262, 2.0); Value yb_25073 = element(t47262, 3.0);
{
(void)({ const Value t47263 = c2_25065; ({ const Value t47264[] = {x_25070, y_25071}; invoke(t47263, NM(166), SITE(29955), t47264, uint32_t(2)); }); });
(void)({ const Value t47265 = c2_25065; ({ const Value t47266[] = {x_25070, Value((num(y_25071) - (1.5 * m3_25067)))}; invoke(t47265, NM(165), SITE(29956), t47266, uint32_t(2)); }); });
(void)({ const Value t47267 = c2_25065; ({ const Value t47268[] = {xb_25072, yb_25073}; invoke(t47267, NM(166), SITE(29957), t47268, uint32_t(2)); }); });
(void)({ const Value t47269 = c2_25065; ({ const Value t47270[] = {xb_25072, Value((num(yb_25073) - (1.5 * mb_25068)))}; invoke(t47269, NM(165), SITE(29958), t47270, uint32_t(2)); }); });
}
}
(void)({ const double t47271 = Jmax(0.7, (0.11 * m3_25067)); set(c2_25065, NM(162), Value(t47271), SITE(29959)); t47271; });
(void)({ const Value t47272 = c2_25065; invoke(t47272, NM(163), SITE(29960), nullptr, uint32_t(0)); });
(void)({ const Value t47273 = c2_25065; invoke(t47273, NM(159), SITE(29961), nullptr, uint32_t(0)); });
for (Walk t47274(rows3_25066); t47274.next();) { const Value t47275 = listOf(t47274.now()); Value x_25074 = element(t47275, 0.0); Value y_25075 = element(t47275, 1.0); Value xb_25076 = element(t47275, 2.0); Value yb_25077 = element(t47275, 3.0);
for (Walk t47276(((m3_25067 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t47276.next();) { Value h4_25078 = t47276.now();
{
(void)({ const Value t47277 = c2_25065; ({ const Value t47278[] = {x_25074, Value((num(y_25075) - (num(h4_25078) * m3_25067)))}; invoke(t47277, NM(166), SITE(29962), t47278, uint32_t(2)); }); });
(void)({ const Value t47279 = c2_25065; ({ const Value t47280[] = {xb_25076, Value((num(yb_25077) - (num(h4_25078) * mb_25068)))}; invoke(t47279, NM(165), SITE(29963), t47280, uint32_t(2)); }); });
}
}
}
(void)({ const double t47281 = Jmax(0.4, (0.025 * m3_25067)); set(c2_25065, NM(162), Value(t47281), SITE(29964)); t47281; });
(void)({ const Value t47282 = c2_25065; invoke(t47282, NM(163), SITE(29965), nullptr, uint32_t(0)); });
(void)({ const Value t47283 = c2_25065; invoke(t47283, NM(159), SITE(29966), nullptr, uint32_t(0)); });
for (Walk t47284(rows3_25066); t47284.next();) { const Value t47285 = listOf(t47284.now()); Value x_25079 = element(t47285, 0.0); Value y_25080 = element(t47285, 1.0); Value xb_25081 = element(t47285, 2.0); Value yb_25082 = element(t47285, 3.0);
{ double e_25083 = 1.0;
for (; (e_25083 < 9.0); (e_25083 = (e_25083 + 1.0))) {
{
double u_25084 = (e_25083 / 9.0); double w_25085 = ((u_25084 * mb_25068) / ((m3_25067 * (1.0 - u_25084)) + (u_25084 * mb_25068))); double s2_25086 = ((m3_25067 * (1.0 - w_25085)) + (mb_25068 * w_25085)); Value X_25087 = add(x_25079, Value(((num(xb_25081) - num(x_25079)) * w_25085))); Value Y_25088 = add(y_25080, Value(((num(yb_25082) - num(y_25080)) * w_25085))); double d_25089 = ((truthy(double(i32(e_25083) & i32(1.0))) ? 0.16 : (-0.16)) * s2_25086);
(void)({ const Value t47287 = c2_25065; ({ const Value t47288[] = {X_25087, Y_25088}; invoke(t47287, NM(166), SITE(29967), t47288, uint32_t(2)); }); });
(void)({ const Value t47289 = c2_25065; ({ const Value t47290[] = {Value((num(X_25087) - (d_25089 * 0.4))), Value((num(Y_25088) - (0.45 * s2_25086)))}; invoke(t47289, NM(165), SITE(29968), t47290, uint32_t(2)); }); });
(void)({ const Value t47291 = c2_25065; ({ const Value t47292[] = {add(X_25087, Value(d_25089)), Value((num(Y_25088) - (0.8 * s2_25086)))}; invoke(t47291, NM(165), SITE(29969), t47292, uint32_t(2)); }); });
}
} }
}
(void)({ const double t47293 = Jmax(0.5, (0.08 * m3_25067)); set(c2_25065, NM(162), Value(t47293), SITE(29970)); t47293; });
(void)({ const Value t47294 = c2_25065; invoke(t47294, NM(163), SITE(29971), nullptr, uint32_t(0)); });
return undefined;
}
// mudhouse 77467
Value f2855(Value K_25119, Value P14_25120, Value mat5_25121, Value r_25122, Value w_25123, Value h4_25124, Value col_25125, bool big3_25126) { Globals& G = *now_; 
Value c1_25127 = ({ const Value t47341[] = {col_25125}; call(mat5_25121, undefined, t47341, uint32_t(1)); });
(void)({ const Value t47342 = P14_25120; ({ const Value t47343[] = {listed({listed({Value((((-num(w_25123)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_25123)) / 2.0)), h4_25124}), listed({Value((num(w_25123) / 2.0)), h4_25124}), listed({Value(((num(w_25123) / 2.0) + 0.2)), Value(0.0)})}), c1_25127}; invoke(t47342, NM(245), SITE(29989), t47343, uint32_t(2)); }); });
if (big3_25126) {
{
{ double e_25128 = 0.0;
for (; ({ double t47345 = e_25128; (t47345 < (num(w_25123) / 1.1)); }); (e_25128 = (e_25128 + 1.0))) {
(void)({ const Value t47346 = P14_25120; ({ const Value t47347[] = {Value((({ double t47348 = ((-num(w_25123)) / 2.0); (t47348 + (e_25128 * 1.1)); }) + 0.1)), h4_25124, Value(0.55), Value(0.45), c1_25127}; invoke(t47346, NM(82), SITE(29990), t47347, uint32_t(5)); }); });
} }
(void)({ const Value t47349 = P14_25120; ({ const Value t47350[] = {listed({listed({listed({Value(((-num(w_25123)) / 2.0)), Value((num(h4_25124) - 0.3))}), listed({Value((num(w_25123) / 2.0)), Value((num(h4_25124) - 0.3))})})}), ({ const Value t47351[] = {K_25119, Value(0.2)}; call(G.shade6_2352, undefined, t47351, uint32_t(2)); }), Value(0.8)}; invoke(t47349, NM(246), SITE(29991), t47350, uint32_t(3)); }); });
}
}
(void)({ const Value t47352 = P14_25120; ({ const Value t47353[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t47354[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_25121, undefined, t47354, uint32_t(1)); })}; invoke(t47352, NM(481), SITE(29992), t47353, uint32_t(2)); }); });
for (Walk t47355(listed({Value((-1.0)), Value(1.0)})); t47355.next();) { Value d_25129 = t47355.now();
if (less(w_25123, Value(5.0), 1)) {
(void)({ const Value t47356 = P14_25120; ({ const Value t47357[] = {Value((((num(d_25129) * num(w_25123)) * 0.32) - 0.3)), Value((num(h4_25124) * 0.6)), Value(0.6), Value(0.7), ({ const Value t47358[] = {K_25119, ({ const Value t47359[] = {add(Value(30.0), d_25129)}; call(r_25122, undefined, t47359, uint32_t(1)); })}; call(G.pane3_2240, undefined, t47358, uint32_t(2)); })}; invoke(t47356, NM(82), SITE(29993), t47357, uint32_t(5)); }); });
}
}
return undefined;
}
// r 89231
Value f3077(Value n3_27075, Value Q2_27054, double key7_27059, Box* i_27066) { Globals& G = *now_; 
return ({ const Value t51725[] = {add(get(Q2_27054, NM(106), SITE(32590)), Value(key7_27059)), add(Value(7320.0), n3_27075), i_27066->v}; call(G.hash_226, undefined, t51725, uint32_t(3)); });
}
Value w3077(const Call& c) { (void)c; const Value Q2_27054 = c.fn->held_()[0]; const double key7_27059 = num(c.fn->held_()[1]); Box* i_27066 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3077(c[0], Q2_27054, key7_27059, i_27066)); }
// want 90403
bool f3206(Value p_27837, Value pass2_27798, Value K_27796, double Zc_27807, Value G16_27806) { 
return (equal(pass2_27798, TX(662)) ? (!f3201(p_27837, K_27796, Zc_27807, G16_27806) && less(element(p_27837, 1.0), Value(36.0), 1)) : (equal(pass2_27798, TX(664)) ? (f3201(p_27837, K_27796, Zc_27807, G16_27806) && less(element(p_27837, 1.0), Value(36.0), 1)) : less(element(p_27837, 1.0), Value(36.0), 2)));
}
// function 90525
Value w3224(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27931 = c.fn->held_()[0]; Box* X_27939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q2_27938 = c.fn->held_()[2];   
return ({ const Value t53940[] = {K_27931, X_27939->v, Value(37.3), made(SHAPE(493), {({ const Value t53942 = ({ Value t53941 = made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t53941, get(Q2_27938, NM(56), SITE(33914))); }); truthy(t53942) ? t53942 : G.WARM18_2683; })})}; call(G.lampPost_2769, undefined, t53940, uint32_t(4)); });
}
// function 91714
Value w3304(const Call& c) { (void)c;     Value v_28591 = c[0]; 
return Value((num(v_28591) * 0.72));
}
// machiya 96178
Value f3555(Value K_30410, Value P14_30411, double a2_30412, double w_30413, double s2_30414, Value X_30415, Value o_30416) { Globals& G = *now_; if (missing(o_30416)) o_30416 = Value(object()); 
Value f3_30417 = ({ const Value t59446[] = {K_30410}; call(G.near6_2238, undefined, t59446, uint32_t(1)); }); Value wood4_30419 = ({ const Value t59447[] = {({ Value t59448 = G.WOOD4_3061; element(t59448, double(i32((num(f3556(1.0, s2_30414)) * 3.0)) | i32(0.0))); })}; call(f3_30417, undefined, t59447, uint32_t(1)); }); Value tile_30420 = ({ const Value t59449[] = {({ Value t59450 = G.TILE5_3060; element(t59450, double(i32((num(f3556(2.0, s2_30414)) * 3.0)) | i32(0.0))); })}; call(f3_30417, undefined, t59449, uint32_t(1)); }); double y12_30421 = 2.85; double y2_30422 = (5.1 + (0.5 * num(f3556(3.0, s2_30414)))); Value t_30423 = ({ const Value t59451[] = {K_30410}; call(G.hourOf_2954, undefined, t59451, uint32_t(1)); }); bool open11_30424 = (less(t_30423, Value(8.0), 1) && less(t_30423, Value(21.5), 0)); Value wall4_30425 = ({ const Value t59452[] = {({ Value t59453 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t59453, double(i32((num(f3556(4.0, s2_30414)) * 4.0)) | i32(0.0))); })}; call(f3_30417, undefined, t59452, uint32_t(1)); });
(void)({ const Value t59454 = P14_30411; ({ const Value t59455[] = {Value((a2_30412 + 0.06)), Value(0.0), Value((w_30413 - 0.12)), Value(y2_30422), wall4_30425}; invoke(t59454, NM(82), SITE(37036), t59455, uint32_t(5)); }); });
(void)({ const Value t59456 = P14_30411; ({ const Value t59457[] = {Value((a2_30412 + 0.06)), Value(0.0), Value((w_30413 - 0.12)), Value(y12_30421), wood4_30419}; invoke(t59456, NM(82), SITE(37037), t59457, uint32_t(5)); }); });
double d_30426 = (a2_30412 + (w_30413 * (less(f3556(5.0, s2_30414), Value(0.5), 0) ? 0.1 : 0.66))); double l0_30427 = (less(f3556(5.0, s2_30414), Value(0.5), 0) ? (a2_30412 + (w_30413 * 0.38)) : (a2_30412 + 0.3));
(void)({ const Value t59458[] = {K_30410, P14_30411, Value(l0_30427), Value(0.55), Value((w_30413 * 0.52)), Value(1.75), wood4_30419, Value(s2_30414)}; call(G.lattice2_3065, undefined, t59458, uint32_t(8)); });
(void)({ const Value t59459 = P14_30411; ({ const Value t59460[] = {Value(d_30426), Value(0.0), Value((w_30413 * 0.24)), Value(2.1), ({ const Value t59461 = K_30410; ({ const Value t59462[] = {({ const Value t59463 = K_30410; ({ const Value t59464[] = {({ const Value t59465 = get(K_30410, NM(171), SITE(37038)); ({ const Value t59466[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t59465, NM(267), SITE(37039), t59466, uint32_t(1)); }); }), G.WARM22_2946, Value(((open11_30424 ? 0.8 : 0.1) * num(({ const Value t59467[] = {K_30410}; call(G.eve3_2965, undefined, t59467, uint32_t(1)); }))))}; invoke(t59463, NM(234), SITE(37040), t59464, uint32_t(3)); }); })}; invoke(t59461, NM(233), SITE(37041), t59462, uint32_t(1)); }); })}; invoke(t59459, NM(82), SITE(37042), t59460, uint32_t(5)); }); });
if ((open11_30424 && less(f3556(6.0, s2_30414), Value(0.8), 0))) {
(void)({ const Value t59468[] = {K_30410, P14_30411, Value((d_30426 - 0.1)), Value(2.25), Value(((w_30413 * 0.24) + 0.2)), Value(0.9), ({ Value t59469 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t59469, double(i32((num(f3556(7.0, s2_30414)) * 4.0)) | i32(0.0))); }), (less(f3556(8.0, s2_30414), Value(0.6), 0) ? ({ const Value t59470[] = {listed({TX(2270), TX(2271), TX(2272), TX(2273), TX(2274)}), Value((num(f3556(8.0, s2_30414)) / 0.6))}; call(G.pickOf2_3020, undefined, t59470, uint32_t(2)); }) : null)}; call(G.noren_2979, undefined, t59468, uint32_t(8)); });
}
(void)({ const Value t59471 = P14_30411; ({ const Value t59472[] = {listed({listed({Value((a2_30412 - 0.25)), Value((y12_30421 - 0.05))}), listed({Value((a2_30412 + 0.1)), Value((y12_30421 + 0.7))}), listed({Value(((a2_30412 + w_30413) - 0.1)), Value((y12_30421 + 0.7))}), listed({Value(((a2_30412 + w_30413) + 0.25)), Value((y12_30421 - 0.05))})}), tile_30420}; invoke(t59471, NM(245), SITE(37043), t59472, uint32_t(2)); }); });
if (less(get(P14_30411, NM(235), SITE(37044)), Value(4.0), 1)) {
{
Value l_30430 = Value(array());
{ double e_30431 = 0.3;
for (; (e_30431 < w_30413); (void)(e_30431 = (e_30431 + 0.42))) {
(void)({ const Value t59474 = l_30430; ({ const Value t59475[] = {listed({listed({Value((a2_30412 + e_30431)), Value(y12_30421)}), listed({Value((a2_30412 + e_30431)), Value((y12_30421 + 0.66))})})}; invoke(t59474, NM(2), SITE(37045), t59475, uint32_t(1)); }); });
} }
(void)({ const Value t59476 = P14_30411; ({ const Value t59477[] = {l_30430, ({ const Value t59478[] = {K_30410, Value(0.14)}; call(G.shade7_2973, undefined, t59478, uint32_t(2)); }), Value(0.7)}; invoke(t59476, NM(246), SITE(37046), t59477, uint32_t(3)); }); });
}
}
Value u_30428 = f3556(9.0, s2_30414);
if (less(u_30428, Value(0.5), 0)) {
(void)({ const Value t59479[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 * 0.16))), Value((y12_30421 + 1.05)), Value((w_30413 * 0.68)), Value(0.7), ({ const Value t59480[] = {G.PLASTER3_3062}; call(f3_30417, undefined, t59480, uint32_t(1)); }), Value((s2_30414 + 9.0)), Value(0.3)}; call(G.lattice2_3065, undefined, t59479, uint32_t(9)); });
} else {
{
(void)({ const Value t59481[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 * 0.14))), Value((y12_30421 + 0.95)), Value((w_30413 * 0.72)), Value(1.05), Value(6.0), Value((s2_30414 + 9.0)), wood4_30419}; call(G.shoji_3064, undefined, t59481, uint32_t(9)); });
(void)({ const Value t59482 = P14_30411; ({ const Value t59483[] = {({ Arr* t59484 = array(2); t59484->push(listed({listed({Value((a2_30412 + (w_30413 * 0.1))), Value((y12_30421 + 1.15))}), listed({Value((a2_30412 + (w_30413 * 0.9))), Value((y12_30421 + 1.15))})})); spread(t59484, ({ const Value t59485 = global(NM(154), SITE(37047)); ({ const Value t59486[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3557, "", 2, {Value(a2_30412), Value(w_30413), Value(y12_30421)}, 2))}; invoke(t59485, NM(100), SITE(37048), t59486, uint32_t(2)); }); })); Value{t59484}; }), wood4_30419, Value(1.0)}; invoke(t59482, NM(246), SITE(37049), t59483, uint32_t(3)); }); });
}
}
(void)({ const Value t59487[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 / 2.0))), Value((w_30413 - 0.1)), Value(y2_30422), Value(1.9), tile_30420, made(SHAPE(548), {TX(158), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2974, undefined, t59487, uint32_t(8)); });
if (less(f3556(10.0, s2_30414), Value(0.55), 0)) {
(void)({ const Value t59488 = P14_30411; ({ const Value t59489[] = {listed({listed({Value((a2_30412 + 0.3)), Value(0.0)}), listed({Value((a2_30412 + 0.36)), Value(0.9), Value((a2_30412 + 0.75)), Value(1.05)}), listed({Value((l0_30427 + (w_30413 * 0.5))), Value(1.05)}), listed({Value(((l0_30427 + (w_30413 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t59490[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_30417, undefined, t59490, uint32_t(1)); })}; invoke(t59488, NM(481), SITE(37050), t59489, uint32_t(2)); }); });
}
if ((less(f3556(10.0, s2_30414), Value(0.55), 0) && less(get(P14_30411, NM(235), SITE(37051)), Value(5.0), 1))) {
(void)({ const Value t59491 = P14_30411; ({ const Value t59492[] = {({ const Value t59493 = global(NM(154), SITE(37052)); ({ const Value t59494[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w3558, "", 2, {Value(a2_30412), Value(w_30413)}, 2))}; invoke(t59493, NM(100), SITE(37053), t59494, uint32_t(2)); }); }), ({ const Value t59495[] = {K_30410, Value(0.2)}; call(G.shade7_2973, undefined, t59495, uint32_t(2)); }), Value(0.8)}; invoke(t59491, NM(246), SITE(37054), t59492, uint32_t(3)); }); });
}
if (less(f3556(11.0, s2_30414), Value(0.6), 0)) {
(void)({ const Value t59496[] = {K_30410, P14_30411, Value(((d_30426 + (w_30413 * 0.12)) + (less(f3556(5.0, s2_30414), Value(0.5), 0) ? (w_30413 * 0.2) : ((-w_30413) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t59497[] = {listed({TX(2270), TX(2241), TX(2275), TX(2)}), f3556(12.0, s2_30414)}; call(G.pickOf2_3020, undefined, t59497, uint32_t(2)); }), (less(f3556(12.0, s2_30414), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3556(12.0, s2_30414), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2978, undefined, t59496, uint32_t(9)); });
}
if ((open11_30424 && less(f3556(13.0, s2_30414), Value(0.55), 0))) {
(void)({ const Value t59498[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 * (less(f3556(5.0, s2_30414), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_30421 + 0.82)), Value((w_30413 * 0.22)), Value(1.1), ({ const Value t59499[] = {get(G.WORD_2962, NM(385), SITE(37055)), Value(s2_30414)}; call(G.turnOf_3017, undefined, t59499, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(529), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate3_2971, undefined, t59498, uint32_t(9)); });
}
if ((!equal(get(o_30416, NM(257), SITE(37056)), Value(false)) && less(({ const Value t59500[] = {K_30410}; call(G.eve3_2965, undefined, t59500, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t59501[] = {K_30410, ({ const Value t59502 = P14_30411; ({ const Value t59503[] = {Value((d_30426 + (w_30413 * 0.12)))}; invoke(t59502, NM(83), SITE(37057), t59503, uint32_t(1)); }); }), ({ const Value t59504 = P14_30411; ({ const Value t59505[] = {Value(1.2)}; invoke(t59504, NM(241), SITE(37058), t59505, uint32_t(1)); }); }), Value((3.0 * num(get(P14_30411, NM(235), SITE(37059))))), G.WARM22_2946, Value(((0.4 * num(({ const Value t59506[] = {K_30410}; call(G.eve3_2965, undefined, t59506, uint32_t(1)); }))) * (open11_30424 ? 1.0 : 0.2)))}; call(G.glow2_2242, undefined, t59501, uint32_t(6)); });
}
return undefined;
}
// function 96384
Value w3571(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_30510 = c.fn->held_()[0]; const double a2_30511 = num(c.fn->held_()[1]); const double h4_30521 = num(c.fn->held_()[2]); const double bh_30524 = num(c.fn->held_()[3]); const double w_30512 = num(c.fn->held_()[4]); const Value K_30509 = c.fn->held_()[5]; const double on13_30523 = num(c.fn->held_()[6]);  Value q2_30531 = c[0]; Value e_30532 = c[1]; 
return ({ const Value t59796 = P14_30510; ({ const Value t59797[] = {Value((a2_30511 - 0.1)), Value(((h4_30521 - 0.06) - ((num(add(e_30532, Value(1.0))) * bh_30524) / 3.0))), Value((w_30512 + 0.2)), Value(((bh_30524 / 3.0) + 0.02)), ({ const Value t59798[] = {K_30509, q2_30531, Value(on13_30523)}; call(G.lit5_2967, undefined, t59798, uint32_t(3)); }), Value(false)}; invoke(t59796, NM(82), SITE(37152), t59797, uint32_t(6)); }); });
}
// robed2 98154
Value f3636(Value K_31090, Value X_31091, Value z_31092, Value seed2_31093, Value o_31094) { Globals& G = *now_; if (missing(o_31094)) o_31094 = Value(object()); 
Value l_31095 = (truthy(get(o_31094, NM(840), SITE(37981))) ? G.COTTON2_3114 : G.SILK2_3113); Value q2_31096 = ({ const Value t61504 = get(o_31094, NM(173), SITE(37982)); truthy(t61504) ? t61504 : element(l_31095, ({ const Value t61502[] = {Value(({ double t61503 = (num(seed2_31093) * 5.0); (t61503 + double(i32(num(seed2_31093)) >> (u32(2.0) & 31))); })), lengthOf(l_31095, SITE(37983))}; call(G.mod2_3019, undefined, t61502, uint32_t(2)); })); }); Value b_31097 = ({ const Value t61509 = get(o_31094, NM(655), SITE(37984)); truthy(t61509) ? t61509 : (truthy(get(o_31094, NM(840), SITE(37985))) ? ({ Value t61506 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t61506, ({ const Value t61505[] = {seed2_31093, Value(3.0)}; call(G.mod2_3019, undefined, t61505, uint32_t(2)); })); }) : ({ Value t61508 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t61508, ({ const Value t61507[] = {seed2_31093, Value(4.0)}; call(G.mod2_3019, undefined, t61507, uint32_t(2)); })); })); }); const Value t61510 = o_31094; needObject(t61510); Value t61511 = get(t61510, NM(114), SITE(37986)); if (t61511.undef()) t61511 = Value(1.0); Value dir_31098 = t61511; Value walk5_31099 = get(t61510, NM(111), SITE(37987)); Value pose3_31100 = get(t61510, NM(113), SITE(37988)); Value t61512 = get(t61510, NM(135), SITE(37989)); if (t61512.undef()) t61512 = Value(1.0); Value k_31101 = t61512; Value has9_31102 = get(t61510, NM(57), SITE(37990)); Value x_31103 = ({ const Value t61513 = K_31090; ({ const Value t61514[] = {X_31091, z_31092}; invoke(t61513, NM(296), SITE(37991), t61514, uint32_t(2)); }); });
if ((less(x_31103, Value((num(get(get(K_31090, NM(82), SITE(37992)), NM(7), SITE(37993))) - 30.0)), 0) || less(x_31103, add(get(K_31090, NM(300), SITE(37994)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t61515 = K_31090; ({ const Value t61516[] = {X_31091, z_31092, ({ Obj* t61517 = object(9); copyInto(t61517, ({ const Value t61518 = K_31090; ({ const Value t61519[] = {seed2_31093}; invoke(t61518, NM(353), SITE(37995), t61519, uint32_t(1)); }); })); t61517->put(NM(130), ({ const Value t61520[] = {q2_31096}; call(G.hex5_3112, undefined, t61520, uint32_t(1)); })); t61517->put(NM(131), ({ const Value t61521[] = {({ const Value t61522 = q2_31096; ({ const Value t61523[] = {Value(function(w3637, "", 1, {}, 2))}; invoke(t61522, NM(16), SITE(37996), t61523, uint32_t(1)); }); })}; call(G.hex5_3112, undefined, t61521, uint32_t(1)); })); t61517->put(NM(114), dir_31098); t61517->put(NM(111), walk5_31099); t61517->put(NM(113), pose3_31100); t61517->put(NM(135), k_31101); t61517->put(NM(57), has9_31102); copyInto(t61517, ({ const Value t61524 = get(o_31094, NM(1615), SITE(37997)); truthy(t61524) ? t61524 : Value(object()); })); Value{t61517}; })}; invoke(t61515, NM(125), SITE(37998), t61516, uint32_t(3)); }); });
double m3_31104 = (({ Value t61525 = get(K_31090, NM(181), SITE(37999)); (num(t61525) / num(add(z_31092, get(K_31090, NM(285), SITE(38000))))); }) * num(k_31101)); double y_31105 = ({ Value t61534 = ({ Value t61532 = ({ const Value t61526 = K_31090; ({ const Value t61527[] = {(less(z_31092, Value(52.0), 0) ? ({ const Value t61528 = get(K_31090, NM(119), SITE(38001)); ({ const Value t61529[] = {X_31091}; invoke(t61528, NM(40), SITE(38002), t61529, uint32_t(1)); }); }) : ({ const Value t61530 = get(K_31090, NM(78), SITE(38003)); ({ const Value t61531[] = {X_31091, z_31092}; invoke(t61530, NM(53), SITE(38004), t61531, uint32_t(2)); }); })), z_31092}; invoke(t61526, NM(297), SITE(38005), t61527, uint32_t(2)); }); }); add(t61532, Value((less(z_31092, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t61534) - (num(({ const Value t61533 = get(o_31094, NM(635), SITE(38006)); truthy(t61533) ? t61533 : Value(0.0); })) * m3_31104)); });
if (((m3_31104 < 6.0) || equal(pose3_31100, TX(866)))) {
return undefined;
}
Value P14_31106 = ({ const Value t61535[] = {K_31090, x_31103, Value(y_31105), Value(m3_31104), ({ const Value t61536 = K_31090; ({ const Value t61537[] = {get(K_31090, NM(48), SITE(38007)), Value(0.5)}; invoke(t61536, NM(233), SITE(38008), t61537, uint32_t(2)); }); }), dir_31098}; call(G.pen6_2956, undefined, t61535, uint32_t(6)); }); Value f3_31107 = ({ const Value t61538[] = {K_31090}; call(G.near6_2238, undefined, t61538, uint32_t(1)); }); double st4_31108 = (equal(walk5_31099, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk5_31099)))));
(void)({ const Value t61539 = P14_31106; ({ const Value t61540[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_31108)), Value(0.1)}), listed({Value((0.2 + st4_31108)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t61541[] = {q2_31096}; call(f3_31107, undefined, t61541, uint32_t(1)); }), Value((m3_31104 > 14.0))}; invoke(t61539, NM(245), SITE(38009), t61540, uint32_t(3)); }); });
(void)({ const Value t61542 = P14_31106; ({ const Value t61543[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_31108)), Value(0.12)})})}), ({ const Value t61544[] = {({ const Value t61545[] = {q2_31096, G.BLACK20_2948, Value(0.3)}; call(G.rgb7_2960, undefined, t61545, uint32_t(3)); })}; call(f3_31107, undefined, t61544, uint32_t(1)); }), Value(0.7)}; invoke(t61542, NM(246), SITE(38010), t61543, uint32_t(3)); }); });
(void)({ const Value t61546 = P14_31106; ({ const Value t61547[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t61548[] = {b_31097}; call(f3_31107, undefined, t61548, uint32_t(1)); }), Value(false)}; invoke(t61546, NM(82), SITE(38011), t61547, uint32_t(6)); }); });
if ((!equal(get(o_31094, NM(1659), SITE(38012)), Value(1.0)) && (m3_31104 > 7.0))) {
(void)({ const Value t61549 = P14_31106; ({ const Value t61550[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t61551[] = {b_31097}; call(f3_31107, undefined, t61551, uint32_t(1)); }), Value(false)}; invoke(t61549, NM(82), SITE(38013), t61550, uint32_t(6)); }); });
}
if (!equal(get(o_31094, NM(1660), SITE(38014)), Value(0.0))) {
(void)({ const Value t61552 = P14_31106; ({ const Value t61553[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t61554[] = {({ const Value t61555[] = {q2_31096, G.BLACK20_2948, Value(0.1)}; call(G.rgb7_2960, undefined, t61555, uint32_t(3)); })}; call(f3_31107, undefined, t61554, uint32_t(1)); }), Value(false)}; invoke(t61552, NM(245), SITE(38015), t61553, uint32_t(3)); }); });
}
return undefined;
}
// either3 99416
Value f3645(Value k_31196, Value A3_31193, Value B12_31194) { 
return ({ const Value t61769 = element(A3_31193, k_31196); truthy(t61769) ? t61769 : element(B12_31194, k_31196); });
}
// put6 102395
Value f3788(Value X_32397, Value z_32398, Value side7_32399, Value sc_32377, Value out10_32379) { Globals& G = *now_; 
Value p_32400 = ({ const Value t63547 = sc_32377; ({ const Value t63548[] = {X_32397, out10_32379}; invoke(t63547, NM(173), SITE(39005), t63548, uint32_t(2)); }); }); Value e_32401 = (less(side7_32399, Value(0.0), 0) ? get(p_32400, NM(1665), SITE(39006)) : get(p_32400, NM(1678), SITE(39007))); double o_32402 = Jmax(num(e_32401), (less(side7_32399, Value(0.0), 0) ? (num(z_32398) - 30.0) : (num(add(e_32401, z_32398)) - 35.6))); Value l_32403 = ({ const Value t63549[] = {p_32400, Value((num(side7_32399) * o_32402))}; call(G.bow2_3193, undefined, t63549, uint32_t(2)); });
return made(SHAPE(578), {({ Value t63550 = get(p_32400, NM(7), SITE(39008)); add(t63550, Value((num(get(p_32400, NM(128), SITE(39009))) * num(l_32403)))); }), ({ Value t63551 = get(p_32400, NM(108), SITE(39010)); add(t63551, Value((num(get(p_32400, NM(115), SITE(39011))) * num(l_32403)))); }), ({ const Value t63552 = sc_32377; ({ const Value t63553[] = {p_32400, side7_32399, Value(o_32402), X_32397}; invoke(t63552, NM(1166), SITE(39012), t63553, uint32_t(4)); }); })});
}
// limb6 102506
Value f3806(Value p_32510, double w_32511, Value col_32512, Value L3_32482) { 
return ({ const Value t63730 = L3_32482; ({ const Value t63731[] = {listed({Value(0.0), p_32510, Value(w_32511), col_32512})}; invoke(t63730, NM(2), SITE(39107), t63731, uint32_t(1)); }); });
}
// lit6 107632
Value f3993(Value q2_33764, Value tone3_33569) { Globals& G = *now_; 
return (truthy(({ const Value t66084 = ({ const Value t66080 = get(tone3_33569, NM(326), SITE(40734)); !truthy(t66080) ? t66080 : q2_33764; }); !truthy(t66084) ? t66084 : Value(({ Value t66083 = ({ const Value t66081[] = {q2_33764}; call(G.lum_3409, undefined, t66081, uint32_t(1)); }); less(t66083, Value(((2.4 * num(({ const Value t66082[] = {get(tone3_33569, NM(341), SITE(40735))}; call(G.lum_3409, undefined, t66082, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_33569, NM(341), SITE(40733)) : q2_33764);
}
// function 107692
Value w4004(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_33828 = c.fn->held_()[0];  Value q2_33836 = c[0]; 
return Value(less(({ const Value t66128[] = {Value((num(get(q2_33836, NM(182), SITE(40776))) - num(h4_33828)))}; call(G.abs10_3404, undefined, t66128, uint32_t(1)); }), Value(0.5), 0));
}
// function 107743
Value w4020(const Call& c) { (void)c;   const Value sx_33878 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_33817 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_33815 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_33816 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_33897 = c[0]; Value y_33898 = c[1]; Value b_33899 = c[2]; 
return listed({Value(({ double t66164 = ((less(sx_33878, Value(0.0), 1) ? (num(b_33899) - num(B12_33600->v)) : (num(add(B12_33600->v, D9_33601->v)) - num(b_33899))) / num(D9_33601->v)); (t66164 * num(nc_33817->v)); })), Value(({ double t66165 = (num(y_33898) - num(y02_33815->v)); (t66165 / num(dy_33816->v)); }))});
}
// function 107786
Value w4027(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_33944 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_33947 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_33955 = c[0]; Value h4_33956 = c[1]; Value b_33957 = c[2]; 
return listed({Value((num(b_33957) - num(B12_33600->v))), Value(({ double t66199 = (num(a2_33955) - num(x_33944->v)); Jhypot(t66199, (num(h4_33956) - num(y_33947->v))); }))});
}
// function 107908
Value w4051(const Call& c) { (void)c;     Value s2_34049 = c[0]; 
return ({ Value t66382 = get(s2_34049, NM(96), SITE(40992)); add(t66382, get(s2_34049, NM(862), SITE(40993))); });
}
// ring6 108286
Value f4105(double more7_34406, double y_34407, double n3_34394, double cx_34395, Value at14_34391, Value f3_34390, double cb_34396) { 
return ({ const Value t66853 = global(NM(154), SITE(41386)); ({ const Value t66854[] = {made(SHAPE(11), {Value(n3_34394)}), Value(function(w4106, "", 2, {Value(n3_34394), Value(more7_34406), Value(cx_34395), at14_34391, f3_34390, Value(y_34407), Value(cb_34396)}, 2))}; invoke(t66853, NM(100), SITE(41387), t66854, uint32_t(2)); }); });
}
// lamp8 108404
Value f4117(Value px3_34480, Value py2_34481, Value lit6_34482, Value c2_34483, double k_34484, Value x_34463, double r_34470) { Globals& G = *now_; if (missing(k_34484)) k_34484 = 1.0; 
if (truthy(lit6_34482)) {
{
Value g_34485 = ({ const Value t67000 = x_34463; ({ const Value t67001[] = {px3_34480, py2_34481, Value(0.0), px3_34480, py2_34481, Value(((r_34470 * 2.1) * k_34484))}; invoke(t67000, NM(42), SITE(41505), t67001, uint32_t(6)); }); });
(void)({ const Value t67002 = g_34485; ({ const Value t67003[] = {Value(0.0), add(c2_34483, TX(2432))}; invoke(t67002, NM(43), SITE(41506), t67003, uint32_t(2)); }); });
(void)({ const Value t67004 = g_34485; ({ const Value t67005[] = {Value(1.0), add(c2_34483, TX(2433))}; invoke(t67004, NM(43), SITE(41507), t67005, uint32_t(2)); }); });
(void)({ const Value t67006 = g_34485; set(x_34463, NM(25), t67006, SITE(41508)); t67006; });
(void)({ const Value t67007 = x_34463; invoke(t67007, NM(159), SITE(41509), nullptr, uint32_t(0)); });
(void)({ const Value t67008 = x_34463; ({ const Value t67009[] = {px3_34480, py2_34481, Value(((r_34470 * 2.1) * k_34484)), Value(0.0), Value(G.TAU55_3447)}; invoke(t67008, NM(175), SITE(41510), t67009, uint32_t(5)); }); });
(void)({ const Value t67010 = x_34463; invoke(t67010, NM(161), SITE(41511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67011 = x_34463; invoke(t67011, NM(159), SITE(41512), nullptr, uint32_t(0)); });
(void)({ const Value t67012 = x_34463; ({ const Value t67013[] = {px3_34480, py2_34481, Value((r_34470 * k_34484)), Value(0.0), Value(G.TAU55_3447)}; invoke(t67012, NM(175), SITE(41513), t67013, uint32_t(5)); }); });
(void)({ const Value t67014 = (truthy(lit6_34482) ? c2_34483 : TX(249)); set(x_34463, NM(25), t67014, SITE(41514)); t67014; });
(void)({ const Value t67015 = x_34463; invoke(t67015, NM(161), SITE(41515), nullptr, uint32_t(0)); });
(void)({ const Value t67016 = (truthy(lit6_34482) ? TX(1357) : TX(2434)); set(x_34463, NM(158), t67016, SITE(41516)); t67016; });
(void)({ const double t67017 = (truthy(lit6_34482) ? 0.8 : 1.1); set(x_34463, NM(162), Value(t67017), SITE(41517)); t67017; });
(void)({ const Value t67018 = x_34463; invoke(t67018, NM(163), SITE(41518), nullptr, uint32_t(0)); });
return undefined;
}
// places2 109465
Value f4170(Value S37_34780, Value E2_34778, double a2_34767, Value b_34768, Value L3_34763, Value F6_34779, bool home2_34781, Value m3_34765, Value sc_34762, Value S03_34766, Value seats2_34782, Value out10_34764, Value cache2_34769) { Globals& G = *now_; 
if (truthy(get(S37_34780, NM(249), SITE(42021)))) {
(void)f4171(S37_34780, E2_34778, a2_34767, b_34768, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
}
Value wide4_34787 = ({ const Value t67901 = get(S37_34780, NM(299), SITE(42022)); truthy(t67901) ? t67901 : Value(12.1); });
{ double X_34803 = a2_34767;
for (; less(Value(X_34803), b_34768, 0); (void)(X_34803 = (X_34803 + 20.0))) {
if ((({ double t67903 = X_34803; less(Value(t67903), add(E2_34778, Value(40.0)), 0); }) && ({ double t67904 = X_34803; (t67904 > ((-G.BACK2_3509) - 20.0)); }))) {
for (Walk t67905(listed({Value((-1.0)), Value(1.0)})); t67905.next();) { Value s2_34804 = t67905.now();
{
double o_34805 = (less(s2_34804, Value(0.0), 0) ? G.EL2_3504 : G.ER2_3505);
(void)({ double t67906 = X_34803; double t67907 = (X_34803 + 20.0); double t67908 = (o_34805 + (num(s2_34804) * (truthy(get(S37_34780, NM(249), SITE(42023))) ? 17.2 : 12.2))); f4193(Value(t67906), Value(t67907), o_34805, Value(t67908), Value((-0.005)), f4172(X_34803, S37_34780, sc_34762), 0.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
} }
(void)({ wide4_34787; undefined; });
for (Walk t67909(listed({Value((-1.0)), Value(1.0)})); t67909.next();) { Value s2_34806 = t67909.now();
{ Box* n3_34807 = box(Value(std::floor(((a2_34767 - 45.0) / G.G12_3512))));
for (bool t67910 = false;; t67910 = true) { if (t67910) { n3_34807 = box(n3_34807->v); (n3_34807->v = Value((num(n3_34807->v) + 1.0)));
 } if (!less(Value((({ Value t67911 = n3_34807->v; (num(t67911) * G.G12_3512); }) - 10.0)), b_34768, 0)) break;
{
Value K_34808 = f3824(S37_34780, n3_34807->v, s2_34806, F6_34779, 1.0);
if (truthy(({ const bool t67912 = home2_34781; !t67912 ? Value(t67912) : get(m3_34765, NM(909), SITE(42024)); }))) {
{
if ((less(s2_34806, Value(0.0), 0) && equal(n3_34807->v, Value(1.0)))) {
{
(void)({ const Value t67915 = ({ const Value t67913 = get(K_34808, NM(181), SITE(42025)); ({ const Value t67914[] = {Value(function(w4173, "", 1, {}, 2))}; invoke(t67913, NM(52), SITE(42026), t67914, uint32_t(1)); }); }); set(K_34808, NM(181), t67915, SITE(42027)); t67915; });
(void)({ const double t67916 = 0.0; set(get(K_34808, NM(125), SITE(42028)), NM(54), Value(t67916), SITE(42029)); t67916; });
}
}
(void)f4131(K_34808, f4130(m3_34765, get(m3_34765, NM(909), SITE(42030))));
}
}
Value low9_34810 = construct(global(NM(396), SITE(42031)), nullptr, uint32_t(0));
for (Walk t67917(get(K_34808, NM(181), SITE(42032))); t67917.next();) { Value f3_34819 = t67917.now();
{
double X_34820 = (num(({ Value t67918 = element(element(get(f3_34819, NM(221), SITE(42033)), 0.0), 0.0); add(t67918, element(element(get(f3_34819, NM(221), SITE(42034)), 2.0), 0.0)); })) / 2.0);
if (!f4190(Value(X_34820), a2_34767, b_34768)) {
continue;
}
Value y_34821 = f4175(get(f3_34819, NM(236), SITE(42035)), S37_34780, low9_34810, a2_34767, b_34768, sc_34762, s2_34806, S03_34766, cache2_34769, out10_34764); Value q2_34822 = ({ const Value t67919 = get(f3_34819, NM(221), SITE(42036)); ({ const Value t67920[] = {Value(function(w4176, "", 1, {y_34821, s2_34806, out10_34764, cache2_34769, sc_34762, S03_34766}, 2))}; invoke(t67919, NM(16), SITE(42037), t67920, uint32_t(1)); }); });
(void)({ const Value t67921 = L3_34763; ({ const Value t67922[] = {element(q2_34822, 0.0), element(q2_34822, 1.0), element(q2_34822, 2.0), element(q2_34822, 3.0), (truthy(get(f3_34819, NM(122), SITE(42046))) ? f4191(get(f3_34819, NM(128), SITE(42038)), sc_34762) : (((equal(get(f3_34819, NM(135), SITE(42041)), Value(2.0)) && (std::fabs(({ Value t67925 = element(element(get(f3_34819, NM(221), SITE(42042)), 1.0), 0.0); (num(t67925) - num(element(element(get(f3_34819, NM(221), SITE(42043)), 0.0), 0.0))); })) > 0.5)) && (({ Value t67926 = element(element(get(f3_34819, NM(221), SITE(42044)), 2.0), 1.0); (num(t67926) - num(element(element(get(f3_34819, NM(221), SITE(42045)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t67923 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67924[] = {Value(function(w4177, "", 1, {f3_34819}, 2))}; invoke(t67923, NM(16), SITE(42039), t67924, uint32_t(1)); }); }) : get(f3_34819, NM(128), SITE(42040)))), get(f3_34819, NM(135), SITE(42047))}; invoke(t67921, NM(1626), SITE(42048), t67922, uint32_t(6)); }); });
}
}
(void)({ const Value t67927 = get(K_34808, NM(125), SITE(42049)); ({ const Value t67928[] = {Value(function(w4178, "", 1, {seats2_34782, Value(a2_34767), b_34768, s2_34806, S37_34780, low9_34810, sc_34762, S03_34766, cache2_34769, out10_34764}, 2))}; invoke(t67927, NM(21), SITE(42050), t67928, uint32_t(1)); }); });
(void)({ const Value t67929 = get(K_34808, NM(258), SITE(42051)); ({ const Value t67930[] = {Value(function(w4179, "", 2, {S37_34780, out10_34764, Value(reinterpret_cast<uint64_t>(n3_34807), 0), s2_34806, Value(a2_34767), b_34768, cache2_34769, sc_34762, S03_34766}, 2))}; invoke(t67929, NM(21), SITE(42052), t67930, uint32_t(1)); }); });
}
} }
}
{
double n3_34834 = 0.0;
for (Walk t67931(f3825(S37_34780, Value(a2_34767), Value(Jmin(num(b_34768), num(E2_34778))), F6_34779)); t67931.next();) { Value q2_34835 = t67931.now();
if (truthy(({ const Value t67934 = ({ const Value t67932 = get(q2_34835, NM(128), SITE(42053)); !truthy(t67932) ? t67932 : Value(f4190(element(element(get(q2_34835, NM(221), SITE(42054)), 0.0), 0.0), a2_34767, b_34768)); }); !truthy(t67934) ? t67934 : Value(({ Value t67933 = element(element(get(q2_34835, NM(221), SITE(42055)), 1.0), 0.0); less(t67933, Value((-G.BACK2_3509)), 1); })); }))) {
{
double h4_34836 = (truthy(get(q2_34835, NM(108), SITE(42057))) ? (0.01 + (0.004 * num(get(q2_34835, NM(108), SITE(42056))))) : (0.008 + (0.004 * Jmod(({ const double t67935 = n3_34834; n3_34834 = (t67935 + 1.0); t67935; }), 3.0))));
(void)({ const Value t67936 = L3_34763; ({ Arr* t67937 = array(3); spread(t67937, ({ const Value t67938 = get(q2_34835, NM(221), SITE(42058)); ({ const Value t67939[] = {Value(function(w4180, "", 2, {Value(h4_34836), q2_34835, out10_34764, cache2_34769, sc_34762, S03_34766}, 2))}; invoke(t67938, NM(16), SITE(42059), t67939, uint32_t(1)); }); })); t67937->push(f4191(get(q2_34835, NM(128), SITE(42060)), sc_34762)); t67937->push(Value(0.0)); const Value t67937r = invoke(t67936, NM(1626), SITE(42061), t67937->a, uint32_t(t67937->n)); keep(t67937); t67937r; }); });
}
}
}
}
if (equal(get(S37_34780, NM(66), SITE(42062)), Value(1.0))) {
{
Value lime_34840 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t67940(listed({Value((G.EL2_3504 + 0.2)), Value((G.ER2_3505 - 0.2)), Value(G.MID2_3510)})); t67940.next();) { Value o_34841 = t67940.now();
{ double X_34842 = (std::ceil((a2_34767 / 5.0)) * 5.0);
for (; less(Value(X_34842), b_34768, 0); (void)(X_34842 = (X_34842 + 5.0))) {
if ((({ double t67942 = X_34842; (t67942 > (-G.BACK2_3509)); }) && less(Value(X_34842), E2_34778, 0))) {
(void)({ double t67944 = X_34842; double t67945 = ({ double t67943 = X_34842; (t67943 + (equal(o_34841, Value(G.MID2_3510)) ? 2.4 : 5.0)); }); double t67946 = (num(o_34841) - 0.05); f4193(Value(t67944), Value(t67945), t67946, add(o_34841, Value(0.05)), Value(0.012), lime_34840, 3.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
}
if (f4190(Value(0.0), a2_34767, b_34768)) {
{
(void)({ double t67947 = (G.EL2_3504 + 0.2); f4193(Value((-0.1)), Value(0.1), t67947, Value((G.ER2_3505 - 0.2)), Value(0.014), lime_34840, 3.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67948 = (G.EL2_3504 + 0.2); f4193(Value((-0.4)), Value((-0.34)), t67948, Value((G.ER2_3505 - 0.2)), Value(0.014), lime_34840, 3.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
if (f4190(F6_34779, a2_34767, b_34768)) {
{ double i_34843 = 0.0;
for (; (i_34843 < 16.0); (i_34843 = (i_34843 + 1.0))) {
for (Walk t67950(listed({Value(0.0), Value(1.0)})); t67950.next();) { Value j_34844 = t67950.now();
(void)({ Value t67953 = add(F6_34779, Value((num(j_34844) * 0.6))); Value t67954 = add(add(F6_34779, Value((num(j_34844) * 0.6))), Value(0.6)); double t67955 = ({ double t67951 = (G.EL2_3504 + 0.2); (t67951 + (i_34843 * 0.62)); }); double t67956 = (({ double t67952 = (G.EL2_3504 + 0.2); (t67952 + (i_34843 * 0.62)); }) + 0.62); f4193(t67953, t67954, t67955, Value(t67956), Value(0.014), (truthy(double(i32(num(add(Value(i_34843), j_34844))) & i32(1.0))) ? lime_34840 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
}
}
}
return undefined;
}
// paint4 109763
Value f4214(Value c2_35115, Value L3_35108) { 
return ({ const Value t68367 = (truthy(L3_35108) ? ({ const Value t68365 = L3_35108; ({ const Value t68366[] = {c2_35115}; invoke(t68365, NM(267), SITE(42314), t68366, uint32_t(1)); }); }) : c2_35115); ({ const Value t68368[] = {Value(function(w4215, "", 1, {}, 2))}; invoke(t68367, NM(16), SITE(42315), t68368, uint32_t(1)); }); });
}
// function 109807
Value w4219(const Call& c) { Globals& G = *now_; (void)c;   const Value i_35148 = c.fn->held_()[0]; const double o0_35141 = num(c.fn->held_()[1]); const Value A3_35135 = c.fn->held_()[2]; const Value m3_35137 = c.fn->held_()[3]; const Value e_35140 = c.fn->held_()[4];  const Value t68398 = listOf(c[0]); Value u_35149 = element(t68398, 0.0); Value v_35150 = element(t68398, 1.0); 
return ({ double t68402 = ({ double t68399 = (num(get(G.TOWER3_3327, NM(83), SITE(42345))) - 0.09); (t68399 - (0.02 * num(i_35148))); }); double t68403 = ({ double t68400 = (o0_35141 - num(get(G.TOWER3_3327, NM(431), SITE(42346)))); (t68400 + (num(u_35149) * num(get(G.TOWER3_3327, NM(126), SITE(42347))))); }); f4217(Value(t68402), t68403, ({ Value t68401 = get(G.TOWER3_3327, NM(8), SITE(42348)); add(t68401, Value((num(v_35150) * num(get(G.TOWER3_3327, NM(126), SITE(42349)))))); }), A3_35135, m3_35137, e_35140); });
}
// X 109929
double f4235(Value v_35243, double x02_35234, double u_35235) { 
return (x02_35234 + ((num(v_35243) * u_35235) * 0.52));
}
// r 110313
Value f4309(double e_35699, Value sd_35576, Value n3_35693, double j_35695) { Globals& G = *now_; 
return ({ const Value t69163[] = {sd_35576, Value(((1700.0 + e_35699) + (num(n3_35693) * 11.0))), Value(j_35695)}; call(G.hash_226, undefined, t69163, uint32_t(3)); });
}
// function 112973
Value w4364(const Call& c) { (void)c;   const Value p2_36018 = c.fn->held_()[0];  Value w_36021 = c[0]; 
return made(SHAPE(643), {Value((({ Value t69548 = element(w_36021, 0.0); (num(t69548) - num(get(p2_36018, NM(533), SITE(43093)))); }) * 100.0)), Value((num(element(w_36021, 1.0)) * 100.0))});
}
// function 113325
Value w4427(const Call& c) { (void)c;   const Value O2_36342 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value __36383 = c[0]; Value i_36384 = c[1]; 
return element(({ const Value t70653 = O2_36342; ({ const Value t70654[] = {Value((num(len2_36112) * (0.36 + (num(i_36384) * 0.012))))}; invoke(t70653, NM(53), SITE(43713), t70654, uint32_t(1)); }); }), 1.0);
}
// function 113367
Value w4434(const Call& c) { (void)c;   const Value ring6_36356 = c.fn->held_()[0]; const Value n3_36357 = c.fn->held_()[1]; const Value m3_36358 = c.fn->held_()[2]; const double M7_36352 = num(c.fn->held_()[3]);  Value l_36416 = c[0]; Value i_36417 = c[1]; 
return ({ const Value t70709 = l_36416; ({ const Value t70710[] = {Value(function(w4435, "", 2, {ring6_36356, i_36417, n3_36357, l_36416, m3_36358, Value(M7_36352)}, 2))}; invoke(t70709, NM(16), SITE(43740), t70710, uint32_t(1)); }); });
}
// function 113450
Value w4459(const Call& c) { (void)c;     Value q2_36512 = c[0]; 
return element(get(q2_36512, NM(221), SITE(43803)), 2.0);
}
// function 113616
Value w4502(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value v_36728 = c[0]; 
return ({ double t71032 = (-num(element(v_36728, 0.0))); f4421(Value(t71032), element(v_36728, 1.0), Value(1.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 113863
Value w4549(const Call& c) { (void)c;   const Value len2_36112 = c.fn->held_()[0];  Value a2_37066 = c[0]; 
return Value((({ double t71145 = (num(len2_36112) / 2.0); (t71145 - num(get(a2_37066, NM(7), SITE(43929)))); }) / 100.0));
}
// function 114688
Value w4582(const Call& c) { (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value P14_37192 = c.fn->held_()[1];   
return ({ Value t71551; t71551 = ({ const Value t71552 = q2_37186; const Value t71553 = get(t71552, NM(670), SITE(44115)); if (t71553.none()) goto L71550; ({ const Value t71554[] = {P14_37192}; call(t71553, t71552, t71554, uint32_t(1)); }); }); L71550: t71551; });
}
// function 133636
Value w4670(const Call& c) { (void)c;     Value n4_37682 = c[0]; 
return Value((num(n4_37682) * 0.46));
}
// h4 138207
double f4714(double n3_38076, double seed2_38064) { 
double q2_38077 = (std::sin(((seed2_38064 * 12.9) + (n3_38076 * 78.2))) * 43758.5);
return (q2_38077 - std::floor(q2_38077));
}
// P14 140860
Value f4729(Value X_38171, Value Y_38172, Value cx_38160, Value k_38159, Value cy_38161) { 
return listed({add(cx_38160, Value((num(X_38171) * num(k_38159)))), Value((num(cy_38161) - (num(Y_38172) * num(k_38159))))});
}
// at14 141908
Value f4742(Value v_38261) { Globals& G = *now_; 
return (truthy(v_38261) ? glue({TX(2706), ({ const Value t74005[] = {v_38261}; call(G.th_4315, undefined, t74005, uint32_t(1)); }), TX(2674)}) : TX(2));
}
// function 142501
Value w4770(const Call& c) { (void)c;   const double d_38368 = num(c.fn->held_()[0]);  Value p_38370 = c[0]; 
return Value(less(p_38370, Value(d_38368), 3));
}
// untilStop 142597
Value f4778(Value ghost2_38415, Value finish2_38416, Value end_38417) { 
Value n3_38418 = ({ const Value t74323 = ghost2_38415; ({ const Value t74324[] = {Value(function(w4779, "", 1, {finish2_38416}, 2))}; invoke(t74323, NM(500), SITE(45731), t74324, uint32_t(1)); }); });
if (less(n3_38418, Value(0.0), 0)) {
(void)(n3_38418 = Value((num(lengthOf(ghost2_38415, SITE(45732))) - 1.0)));
}
Value pos_38419 = ({ const Value t74325 = ghost2_38415; ({ const Value t74326[] = {Value(0.0), add(n3_38418, Value(1.0))}; invoke(t74325, NM(211), SITE(45733), t74326, uint32_t(2)); }); });
Value p_38420 = element(pos_38419, n3_38418); double v_38421 = (({ Value t74327 = element(pos_38419, n3_38418); (num(t74327) - num(element(pos_38419, Jmax(0.0, (num(n3_38418) - 1.0))))); }) * 10.0);
double dec_38422 = Jmax(6.9, ({ double t74330 = ({ double t74328 = v_38421; (t74328 * v_38421); }); (t74330 / (2.0 * Jmax(5.0, ({ double t74329 = (num(end_38417) - 12.0); (t74329 - num(p_38420)); })))); }));
while (((v_38421 > 0.0) && less(lengthOf(pos_38419, SITE(45734)), Value(2400.0), 0))) {
{
(void)(v_38421 = Jmax(0.0, (v_38421 - (dec_38422 * 0.1))));
(void)(p_38420 = ({ Value t74331 = p_38420; add(t74331, Value((v_38421 * 0.1))); }));
(void)({ const Value t74332 = pos_38419; ({ const Value t74333[] = {p_38420}; invoke(t74332, NM(2), SITE(45735), t74333, uint32_t(1)); }); });
}
}
return pos_38419;
}
// function 145960
Value w4787(const Call& c) { (void)c;   const Value was_38472 = c.fn->held_()[0];  Value q3_38478 = c[0]; 
return Value(({ Value t74421 = get(q3_38478, NM(22), SITE(45792)); !equal(t74421, ({ Value t74419; t74419 = ({ const Value t74420 = was_38472; if (t74420.none()) goto L74418; get(t74420, NM(22), SITE(45793)); }); L74418: t74419; })); }));
}
// function 145979
Value w4793(const Call& c) { (void)c;   const Value said_38468 = c.fn->held_()[0];  Value a2_38492 = c[0]; Value b_38493 = c[1]; 
return Value(({ Value t74430 = f4790(a2_38492, said_38468); (num(t74430) - num(f4790(b_38493, said_38468))); }));
}
// fell 151313
Value f4819(Value s2_38685, Value c2_38686, Value where_38687, Box* stamp3_38577, Box* note2_38570) { Globals& G = *now_; 
Value D9_38688 = ({ Value t74683 = G.DOOMED_93; element(t74683, get(c2_38686, NM(1929), SITE(46089))); });
(void)({ const double t74684 = 0.0; put(c2_38686, get(D9_38688, NM(503), SITE(46090)), Value(t74684)); t74684; });
Value d_38689 = get(get(s2_38685, NM(1926), SITE(46091)), NM(1929), SITE(46092));
if (truthy(d_38689)) {
(void)({ const Value t74685 = global(NM(50), SITE(46093)); ({ const Value t74686[] = {d_38689, made(SHAPE(697), {TX(2753), add(({ const Value t74687[] = {s2_38685}; call(stamp3_38577->v, undefined, t74687, uint32_t(1)); }), Value(1.0))})}; invoke(t74685, NM(427), SITE(46094), t74686, uint32_t(2)); }); });
}
(void)({ const Value t74688[] = {s2_38685, ({ const Value t74689 = element(get(D9_38688, NM(1930), SITE(46095)), where_38687); truthy(t74689) ? t74689 : get(get(D9_38688, NM(1930), SITE(46096)), NM(412), SITE(46097)); }), TX(2754)}; call(note2_38570->v, undefined, t74688, uint32_t(3)); });
return get(D9_38688, NM(1931), SITE(46098));
}
Value w4819(const Call& c) { (void)c; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4819(c[0], c[1], c[2], stamp3_38577, note2_38570)); }
// sellengine 151279
Value w4900(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; const Value need3_38574 = c.fn->held_()[1]; Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38921 = c[0]; Value eid_38922 = c[1]; 
(void)({ const Value t75404[] = {s2_38921}; call(free4_38603, undefined, t75404, uint32_t(1)); });
Value e_38923 = ({ const Value t75405 = f4854(s2_38921); ({ const Value t75406[] = {Value(function(w4901, "", 1, {eid_38922}, 2))}; invoke(t75405, NM(355), SITE(46813), t75406, uint32_t(1)); }); });
(void)({ const Value t75407[] = {e_38923, TX(2924)}; call(need3_38574, undefined, t75407, uint32_t(2)); });
Value v_38924 = f4873(e_38923, round53_38598);
(void)({ const Value t75408[] = {s2_38921, v_38924, TX(2919)}; call(pay2_38571->v, undefined, t75408, uint32_t(3)); });
(void)({ Value t75412 = get(s2_38921, NM(1083), SITE(46815)); ({ const Value t75411 = ({ const Value t75409 = f4854(s2_38921); ({ const Value t75410[] = {Value(function(w4902, "", 1, {e_38923}, 2))}; invoke(t75409, NM(52), SITE(46814), t75410, uint32_t(1)); }); }); set(t75412, NM(1970), t75411, SITE(46816)); t75411; }); });
(void)({ const Value t75413[] = {s2_38921, glue({TX(2938), get(({ Value t75414 = G.KITS_92; element(t75414, get(e_38923, NM(135), SITE(46817))); }), NM(140), SITE(46818)), TX(2939), ({ const Value t75415[] = {v_38924}; call(money2_38597->v, undefined, t75415, uint32_t(1)); }), TX(2940)})}; call(note2_38570->v, undefined, t75413, uint32_t(2)); });
return undefined;
}
// function 152604
Value w4944(const Call& c) { (void)c;   const Value l_39054 = c.fn->held_()[0]; const Value x_39056 = c.fn->held_()[1];  Value k2_39064 = c[0]; 
return ({ const bool t75708 = !truthy(element(element(l_39054, k2_39064), 1.0)); t75708 ? Value(t75708) : ({ const Value t75705 = element(l_39054, k2_39064); const Value t75706 = element(t75705, Value(1.0)); ({ const Value t75707[] = {x_39056}; call(t75706, t75705, t75707, uint32_t(1)); }); }); });
}
// waiting 152462
Value f4956(Value s2_39089, Box* n3_38984, Box* ctx_38985, Value D9_38983) { Globals& G = *now_; 
if ((!truthy(get(s2_39089, NM(1984), SITE(47178))) || (f4950(s2_39089, D9_38983) < 1.0))) {
return null;
}
Value x_39090 = f4951(s2_39089, n3_38984, D9_38983); Value p_39091 = ({ const bool t75754 = less(get(x_39090, NM(115), SITE(47179)), Value(18.0), 0); !t75754 ? Value(t75754) : get(get(s2_39089, NM(1984), SITE(47180)), NM(445), SITE(47181)); }); Value k_39092 = ({ const Value t75755 = G.ORDER2_4585; ({ const Value t75756[] = {Value(function(w4957, "", 1, {p_39091, x_39090}, 2))}; invoke(t75755, NM(355), SITE(47182), t75756, uint32_t(1)); }); });
return ({ const Value t75757 = k_39092; truthy(t75757) ? t75757 : null; });
}
Value w4956(const Call& c) { (void)c; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4956(c[0], n3_38984, ctx_38985, D9_38983)); }
// decide 153086
Value w4990(const Call& c) { (void)c;     Value me_39213 = c[0]; Value you_39214 = c[1]; Value t76112 = c[2]; if (t76112.undef()) t76112 = Value(object()); const Value t76113 = t76112; needObject(t76113); Value t76114 = get(t76113, NM(2053), SITE(47470)); if (t76114.undef()) t76114 = Value(false); Value bracket_39215 = t76114; Value t76115 = get(t76113, NM(926), SITE(47471)); if (t76115.undef()) t76115 = Value(0.0); Value lead_39216 = t76115; Value t76116 = get(t76113, NM(857), SITE(47472)); if (t76116.undef()) t76116 = Value(false); Value soft9_39217 = t76116; 
double w_39218 = (truthy(bracket_39215) ? ({ Value t76117 = get(me_39213, NM(2054), SITE(47473)); Jmax(num(t76117), num(get(you_39214, NM(2054), SITE(47474)))); }) : 0.0); double wa_39219 = (truthy(bracket_39215) ? (w_39218 - num(get(me_39213, NM(2054), SITE(47475)))) : Jmax(0.0, (-num(lead_39216)))); double wb_39220 = (truthy(bracket_39215) ? (w_39218 - num(get(you_39214, NM(2054), SITE(47476)))) : Jmax(0.0, num(lead_39216)));
if ((less(get(me_39213, NM(1471), SITE(47477)), Value(0.0), 0) || less(get(you_39214, NM(1471), SITE(47478)), Value(0.0), 0))) {
{
if ((less(get(me_39213, NM(1471), SITE(47479)), Value(0.0), 0) && less(get(you_39214, NM(1471), SITE(47480)), Value(0.0), 0))) {
return (({ Value t76120 = get(me_39213, NM(1471), SITE(47485)); less(t76120, get(you_39214, NM(1471), SITE(47486)), 1); }) ? f4992(true, TX(3037), ({ Value t76118 = get(me_39213, NM(1471), SITE(47481)); (num(t76118) - num(get(you_39214, NM(1471), SITE(47482)))); })) : f4992(false, TX(3037), ({ Value t76119 = get(me_39213, NM(1471), SITE(47483)); (num(t76119) - num(get(you_39214, NM(1471), SITE(47484)))); })));
}
return ({ bool t76122 = less(get(you_39214, NM(1471), SITE(47487)), Value(0.0), 0); f4992(t76122, TX(45), ({ Value t76121 = get(me_39213, NM(1471), SITE(47488)); Jmin(num(t76121), num(get(you_39214, NM(1471), SITE(47489)))); })); });
}
}
if (truthy(({ const Value t76123 = f4991(me_39213); truthy(t76123) ? t76123 : f4991(you_39214); }))) {
return f4992(!truthy(f4991(me_39213)), TX(2959), MISSING);
}
double gap3_39223 = ({ Value t76126 = ({ Value t76124 = add(Value(wb_39220), get(you_39214, NM(1471), SITE(47490))); add(t76124, get(you_39214, NM(2052), SITE(47491))); }); (num(t76126) - num(({ Value t76125 = add(Value(wa_39219), get(me_39213, NM(1471), SITE(47492))); add(t76125, get(me_39213, NM(2052), SITE(47493))); }))); });
if (truthy(({ const Value t76127 = bracket_39215; !truthy(t76127) ? t76127 : Value(!truthy(soft9_39217)); }))) {
{
double ba_39228 = ({ Value t76128 = get(me_39213, NM(2054), SITE(47494)); (num(t76128) - num(get(me_39213, NM(2052), SITE(47495)))); }); double bb_39229 = ({ Value t76129 = get(you_39214, NM(2054), SITE(47496)); (num(t76129) - num(get(you_39214, NM(2052), SITE(47497)))); });
if (((ba_39228 > 0.000001) && (bb_39229 > 0.000001))) {
return f4992((ba_39228 < bb_39229), TX(3038), (ba_39228 - bb_39229));
}
if ((ba_39228 > 0.000001)) {
return f4992(false, TX(3039), ba_39228);
}
if ((bb_39229 > 0.000001)) {
return f4992(true, TX(3039), bb_39229);
}
}
}
return f4992((gap3_39223 > 0.0), TX(512), gap3_39223);
}
// function 154761
Value w5096(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39562 = c.fn->held_()[0]; const bool low__39580 = truthy(c.fn->held_()[1]);  Value id_39584 = c[0]; 
return Value((({ Value t77454 = get(element(get(s2_39562, NM(1951), SITE(48659)), id_39584), NM(924), SITE(48660)); less(t77454, ({ const Value t77453[] = {s2_39562}; call(G.stamp2_4718, undefined, t77453, uint32_t(1)); }), 2); }) && !truthy(({ const bool t77457 = low__39580; !t77457 ? Value(t77457) : ({ const Value t77456 = ({ const Value t77455[] = {get(element(G.RIVALS_4668, id_39584), NM(110), SITE(48661))}; call(G.noRoof_4822, undefined, t77455, uint32_t(1)); }); truthy(t77456) ? t77456 : Value(equal(id_39584, TX(2453))); }); }))));
}
// callAfter 154881
Value f5119(Value a2_39655, Value b_39656) { 

if (({ Value t77652 = f5120(b_39656); less(t77652, f5120(a2_39655), 1); })) {
return TX(3329);
}
if (truthy(({ const bool t77654 = (less(get(b_39656, NM(885), SITE(48890)), Value(0.0), 0) && less(get(a2_39655, NM(885), SITE(48891)), Value(0.0), 3)); t77654 ? Value(t77654) : ({ const Value t77653 = get(get(b_39656, NM(1926), SITE(48892)), NM(1931), SITE(48893)); !truthy(t77653) ? t77653 : Value(!truthy(get(get(a2_39655, NM(1926), SITE(48894)), NM(1931), SITE(48895)))); }); }))) {
return TX(3330);
}
if (truthy(({ const Value t77657 = ({ const Value t77656 = ({ const Value t77655 = get(a2_39655, NM(2035), SITE(48896)); !truthy(t77655) ? t77655 : Value(equal(get(get(a2_39655, NM(2035), SITE(48897)), NM(1756), SITE(48898)), TX(512))); }); !truthy(t77656) ? t77656 : f5121(b_39656); }); !truthy(t77657) ? t77657 : Value(less(get(get(b_39656, NM(2035), SITE(48899)), NM(2008), SITE(48900)), Value(1.0), 1)); }))) {
return TX(3331);
}

if ((({ Value t77658 = f5122(b_39656); less(t77658, f5122(a2_39655), 1); }) && !equal(({ Value t77660; t77660 = ({ const Value t77661 = get(b_39656, NM(2035), SITE(48901)); if (t77661.none()) goto L77659; get(t77661, NM(56), SITE(48902)); }); L77659: t77660; }), TX(3228)))) {
return TX(3332);
}
return null;
}
// function 155427
Value w5156(const Call& c) { (void)c;     Value x_39840 = c[0]; 
return get(x_39840, NM(2059), SITE(49936));
}
// function 155555
Value w5171(const Call& c) { Globals& G = *now_; (void)c;     Value h4_39873 = c[0]; 
return Value(!truthy(({ const Value t78761 = G.GONE_4320; ({ const Value t78762[] = {get(h4_39873, NM(110), SITE(50068))}; invoke(t78761, NM(57), SITE(50069), t78762, uint32_t(1)); }); })));
}
// function 156653
Value w5254(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p4_40176 = c[0]; 
return ({ const Value t79586 = p4_40176; ({ const Value t79587[] = {Value((truthy(get(s2_40132, NM(2173), SITE(50675))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5255, "", 1, {s2_40132}, 2)), Value((truthy(get(s2_40132, NM(2173), SITE(50676))) ? M_PI : 0.0))}; invoke(t79586, NM(431), SITE(50677), t79587, uint32_t(4)); }); });
}
// function 157262
Value w5315(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40353 = c[0]; 
return ({ const Value t79979[] = {p3_40353, Value(0.14), TX(3914)}; call(G.spanner_1530, undefined, t79979, uint32_t(3)); });
}
// function 158091
Value w5391(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40632 = c[0]; 
return ({ const Value t80609[] = {p2_40632, made(SHAPE(861), {get(s2_40532, NM(276), SITE(51287))})}; call(G.covered_4975, undefined, t80609, uint32_t(2)); });
}
// idle2 158439
Value f5409(Value t_40679, Value P14_40680, Value s2_40681) { 
Value l_40682 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4073)})}), listed({TX(925), made(SHAPE(104), {TX(693)})}), listed({TX(762)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(60)}), listed({TX(1054)}), listed({TX(988)})}); double q2_40683 = (num(t_40679) / 7.4); double i_40684 = std::floor(q2_40683); const Value t80739 = listOf(element(l_40682, ({ Value t80738 = add(Value((i_40684 * 3.0)), ({ const Value t80737 = get(s2_40681, NM(115), SITE(51337)); truthy(t80737) ? t80737 : Value(0.0); })); Jmod(num(t80738), num(lengthOf(l_40682, SITE(51338)))); }))); Value pose3_40685 = element(t80739, 0.0); Value o_40686 = element(t80739, 1.0);
return ({ Obj* t80740 = object(6); t80740->put(NM(909), TX(2885)); t80740->put(NM(7), get(P14_40680, NM(447), SITE(51339))); t80740->put(NM(113), pose3_40685); t80740->put(NM(122), Value(((q2_40683 - i_40684) * 7.4))); t80740->put(NM(114), Value(1.0)); copyInto(t80740, o_40686); Value{t80740}; });
}
Value w5409(const Call& c) { (void)c;  return Value(f5409(c[0], c[1], c[2])); }
// function 158839
Value w5442(const Call& c) { (void)c;   const Value R3_40816 = c.fn->held_()[0];  Value q2_40844 = c[0]; 
return Value((num(q2_40844) * (0.86 + (0.28 * num(call(R3_40816, undefined, nullptr, uint32_t(0)))))));
}
// extras3 160021
Value f5541(Value c2_41096, Value where_41097, Value at14_41098) { Globals& G = *now_; 
const Value t82079 = c2_41096; needObject(t82079); Value p_41099 = get(t82079, NM(221), SITE(52050)); Value P14_41100 = get(t82079, NM(633), SITE(52051)); Value V3_41101 = get(t82079, NM(2206), SITE(52052)); Value X_41102 = get(t82079, NM(83), SITE(52053)); Value s2_41103 = get(t82079, NM(77), SITE(52054)); Value t_41104 = get(t82079, NM(122), SITE(52055)); Value k_41105 = get(V3_41101, NM(135), SITE(52056));
if (truthy(get(P14_41100, NM(924), SITE(52057)))) {
return undefined;
}
if (equal(where_41097, TX(1078))) {
{
if (truthy(get(s2_41103, NM(2228), SITE(52058)))) {
(void)({ const Value t82080[] = {add(get(P14_41100, NM(128), SITE(52059)), Value(0.56)), Value(1.06), Value(function(w5542, "", 1, {}, 2))}; call(at14_41098, undefined, t82080, uint32_t(3)); });
}
if (truthy(get(s2_41103, NM(2229), SITE(52060)))) {
(void)({ const Value t82081[] = {add(get(get(get(P14_41100, NM(53), SITE(52061)), NM(2183), SITE(52062)), NM(7), SITE(52063)), Value(1.0)), Value(0.5), Value(function(w5544, "", 1, {}, 2))}; call(at14_41098, undefined, t82081, uint32_t(3)); });
}
if (truthy(get(s2_41103, NM(2223), SITE(52064)))) {
(void)({ const Value t82082[] = {Value((num(get(P14_41100, NM(128), SITE(52065))) - 0.4)), Value((G.HIGH8_5044 - 0.02)), Value(function(w5546, "", 1, {t_41104}, 2))}; call(at14_41098, undefined, t82082, uint32_t(3)); });
}
}
}
if (equal(where_41097, TX(664))) {
{
if (truthy(get(s2_41103, NM(1729), SITE(52066)))) {
(void)({ const Value t82083 = p_41099; ({ const Value t82084[] = {({ const Value t82085[] = {Value((num(get(P14_41100, NM(183), SITE(52067))) - 0.2))}; call(X_41102, undefined, t82085, uint32_t(1)); }), Value(({ Value t82086 = get(V3_41101, NM(8), SITE(52068)); (num(t82086) - (0.04 * num(k_41105))); })), Value(function(w5548, "", 1, {}, 2))}; invoke(t82083, NM(53), SITE(52069), t82084, uint32_t(3)); }); });
}
if (truthy(({ const Value t82087 = get(s2_41103, NM(2230), SITE(52070)); !truthy(t82087) ? t82087 : Value(!truthy(get(c2_41096, NM(336), SITE(52071)))); }))) {
{
double u_41117 = Jmod((num(t_41104) * 0.02), 1.0); Value a2_41118 = ({ const Value t82088[] = {Value((num(get(P14_41100, NM(12), SITE(52072))) - 0.3)), add(get(P14_41100, NM(300), SITE(52073)), Value(0.3)), Value(u_41117)}; call(G.mix24_5036, undefined, t82088, uint32_t(3)); });
(void)({ const Value t82089 = p_41099; ({ const Value t82090[] = {({ const Value t82091[] = {a2_41118}; call(X_41102, undefined, t82091, uint32_t(1)); }), get(V3_41101, NM(8), SITE(52074)), Value(function(w5549, "", 1, {t_41104}, 2))}; invoke(t82089, NM(53), SITE(52075), t82090, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82092 = get(s2_41103, NM(2231), SITE(52076)); !truthy(t82092) ? t82092 : Value(!truthy(get(c2_41096, NM(336), SITE(52077)))); }))) {
(void)({ const Value t82093 = p_41099; ({ const Value t82094[] = {({ const Value t82095[] = {add(get(get(get(P14_41100, NM(53), SITE(52078)), NM(1442), SITE(52079)), NM(7), SITE(52080)), Value(0.8))}; call(X_41102, undefined, t82095, uint32_t(1)); }), Value(({ Value t82096 = get(V3_41101, NM(88), SITE(52081)); (num(t82096) - (num(get(P14_41100, NM(13), SITE(52082))) * num(k_41105))); })), Value(function(w5550, "", 1, {t_41104}, 2))}; invoke(t82093, NM(53), SITE(52083), t82094, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5541(const Call& c) { (void)c;  return Value(f5541(c[0], c[1], c[2])); }
// function 164247
Value w5889(const Call& c) { (void)c;     Value a3_42357 = c[0]; Value b2_42358 = c[1]; 
return Value(({ Value t84496 = element(a3_42357, 1.0); (num(t84496) - num(element(b2_42358, 1.0))); }));
}
// function 164916
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42680 = c.fn->held_()[0]; const Value s2_42681 = c.fn->held_()[1]; const Value n3_42682 = c.fn->held_()[2]; const Value show4_42683 = c.fn->held_()[3];   
return ({ Value t85068 = G.coatOf_4694; Value t85069 = G.CLASSES_4651; f5966(a2_42680, s2_42681, n3_42682, t85068, t85069, show4_42683, G.homeOf_5049); });
}
// called2 173119
Value f6037(Value et_42943, Value v_42944) { Globals& G = *now_; 
Value t_42945 = get(G.host3_5565, NM(939), SITE(54791)); Value rv_42946 = get(G.S36_5584, NM(2342), SITE(54792)); Value mine5_42947 = add(get(t_42945, NM(1471), SITE(54793)), et_42943); Value b_42948 = ({ const Value t85862[] = {get(G.S36_5584, NM(110), SITE(54794))}; call(G.best_5614, undefined, t85862, uint32_t(1)); }); bool foul_42949 = less(get(t_42945, NM(1754), SITE(54795)), Value(0.0), 1); Value won_42950 = (truthy(({ Value t85868; t85868 = get(({ const Value t85869 = get(G.S36_5584, NM(1784), SITE(54798)); if (t85869.none()) goto L85867; get(t85869, NM(336), SITE(54799)); }), NM(1983), SITE(54800)); L85867: t85868; })) ? ({ const Value t85863 = G.runs4_5837; ({ const Value t85864[] = {({ const Value t85865 = G.runs4_5837; ({ const Value t85866[] = {t_42945}; invoke(t85865, NM(2348), SITE(54796), t85866, uint32_t(1)); }); })}; invoke(t85863, NM(2008), SITE(54797), t85864, uint32_t(1)); }); }) : null); Value d_42951 = (truthy(won_42950) ? Value(({ double t85870 = (truthy(get(won_42950, NM(269), SITE(54801))) ? 1.0 : (-1.0)); (t85870 * num((equal(get(won_42950, NM(2055), SITE(54803)), TX(512)) ? get(won_42950, NM(2056), SITE(54802)) : Value(0.5)))); })) : (truthy(({ const Value t85871 = rv_42946; !truthy(t85871) ? t85871 : Value(!looseEqual(get(rv_42946, NM(467), SITE(54805)), null)); })) ? Value((num(get(rv_42946, NM(467), SITE(54804))) - num(mine5_42947))) : null)); bool rec_42952 = ((!foul_42949 && !truthy(get(get(G.S36_5584, NM(336), SITE(54806)), NM(488), SITE(54807)))) && (!truthy(b_42948) || less(et_42943, get(b_42948, NM(2052), SITE(54808)), 0))); Value out10_42953 = Value(array());
if (truthy(({ const Value t85873 = ({ const bool t85872 = !foul_42949; t85872 ? Value(t85872) : won_42950; }); !truthy(t85873) ? t85873 : Value(!looseEqual(d_42951, null)); }))) {
{
if (((std::fabs(num(d_42951)) < 0.06) && !foul_42949)) {
(void)({ const Value t85874 = out10_42953; ({ const Value t85875[] = {TX(620), Value(0.1)}; invoke(t85874, NM(2), SITE(54809), t85875, uint32_t(2)); }); });
}
(void)({ const Value t85876 = out10_42953; ({ const Value t85877[] = {add((less(d_42951, Value(0.0), 1) ? TX(1403) : TX(4757)), ((std::fabs(num(d_42951)) < 0.06) ? TX(4758) : ((std::fabs(num(d_42951)) > 1.5) ? TX(3471) : TX(2)))), Value(0.12)}; invoke(t85876, NM(2), SITE(54810), t85877, uint32_t(2)); }); });
}
} else {
if ((foul_42949 && !looseEqual(d_42951, null))) {
(void)({ const Value t85878 = out10_42953; ({ const Value t85879[] = {TX(4757), Value(0.12)}; invoke(t85878, NM(2), SITE(54811), t85879, uint32_t(2)); }); });
} else {
if (!foul_42949) {
(void)({ const Value t85880 = out10_42953; ({ const Value t85881[] = {TX(4759), Value(0.15)}; invoke(t85880, NM(2), SITE(54812), t85881, uint32_t(2)); }); });
}
}
}
(void)({ const Value t85882 = out10_42953; ({ const Value t85883[] = {({ const Value t85884 = G.pa_5566; ({ const Value t85885[] = {et_42943, v_42944, Value((less(d_42951, Value(0.0), 1) || (rec_42952 && !!truthy(b_42948)))), Value((less(d_42951, Value(0.0), 0) && !truthy(({ const bool t85886 = rec_42952; !t85886 ? Value(t85886) : b_42948; }))))}; invoke(t85884, NM(2349), SITE(54813), t85885, uint32_t(4)); }); })}; invoke(t85882, NM(2), SITE(54814), t85883, uint32_t(1)); }); });
if (truthy(({ const bool t85887 = rec_42952; !t85887 ? Value(t85887) : b_42948; }))) {
(void)({ const Value t85888 = out10_42953; ({ const Value t85889[] = {Value(0.2), TX(3226)}; invoke(t85888, NM(2), SITE(54815), t85889, uint32_t(2)); }); });
}
(void)({ const Value t85890 = G.pa_5566; ({ const Value t85891[] = {Value(2.0), out10_42953}; invoke(t85890, NM(967), SITE(54816), t85891, uint32_t(2)); }); });
if (((!foul_42949 && !truthy(get(get(G.S36_5584, NM(336), SITE(54817)), NM(488), SITE(54818)))) && less(et_42943, Value((num(get(({ Value t85893 = get(({ Value t85892 = G.cars5_5562; element(t85892, get(G.S36_5584, NM(110), SITE(54819))); }), NM(1337), SITE(54820)); element(t85893, get(G.S36_5584, NM(1337), SITE(54821))); }), NM(1861), SITE(54822))) * 1.35)), 1))) {
(void)({ const Value t85894 = G.pa_5566; ({ const Value t85895[] = {Value(0.0), Value(0.3), TX(4760)}; invoke(t85894, NM(967), SITE(54823), t85895, uint32_t(3)); }); });
}
(void)({ const Value t85896 = G.stand7_5567; ({ const Value t85897[] = {TX(4761), made(SHAPE(1066), {et_42943, v_42944, (foul_42949 ? null : d_42951), Value((rec_42952 && !!truthy(b_42948))), ({ Value t85899; t85899 = ({ const Value t85900 = b_42948; if (t85900.none()) goto L85898; get(t85900, NM(2052), SITE(54824)); }); L85898: t85899; }), Value(foul_42949)})}; invoke(t85896, NM(101), SITE(54825), t85897, uint32_t(2)); }); });
(void)({ const Value t85901[] = {Value(23.0), Value((truthy(({ const bool t85902 = rec_42952; !t85902 ? Value(t85902) : b_42948; })) ? 1.1 : ((looseEqual(d_42951, null) || less(d_42951, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5625, undefined, t85901, uint32_t(2)); });
return undefined;
}
// s 80
Value w6126(const Call& c) { (void)c; Value self = c.self;    Value kind3_43202 = c[0]; Value v_43203 = c[1]; Value t87419 = c[2]; if (t87419.undef()) t87419 = Value(0.0); Value d_43204 = t87419; 
return glue({({ const Value t87420 = self; ({ const Value t87421[] = {kind3_43202, v_43203, d_43204}; invoke(t87420, NM(2438), SITE(56522), t87421, uint32_t(3)); }); }), (equal(kind3_43202, TX(4965)) ? TX(2) : TX(197)), ({ const Value t87422 = self; ({ const Value t87423[] = {kind3_43202}; invoke(t87422, NM(64), SITE(56523), t87423, uint32_t(1)); }); })});
}
// fingerTime 309
Value w6144(const Call& c) { (void)c;     Value e_43252 = c[0]; 
return ({ const Value t87637 = ({ Value t87635; t87635 = ({ const Value t87636 = get(e_43252, NM(2457), SITE(56732)); if (t87636.none()) goto L87634; get(t87636, NM(2448), SITE(56733)); }); L87634: t87635; }); truthy(t87637) ? t87637 : get(e_43252, NM(2447), SITE(56734)); });
}
// tape2 2540
Value f6377(Value s2_44561, double x_44562, double y_44563, double w_44564, Value p_44556) { 
(void)({ const Value t90823 = p_44556; ({ const Value t90824[] = {Value((x_44562 - (w_44564 / 2.0))), Value((y_44563 - 6.0)), Value(w_44564), Value(12.0), Value(1.0), TX(5640), TX(5255), Value(0.5)}; invoke(t90823, NM(82), SITE(58953), t90824, uint32_t(8)); }); });
(void)({ const Value t90825 = p_44556; ({ const Value t90826[] = {s2_44561, Value(x_44562), Value(y_44563), Value(8.4), TX(5624), made(SHAPE(1144), {TX(5618), Value(700.0), Value((w_44564 - 4.0)), Value(4.5)})}; invoke(t90825, NM(596), SITE(58954), t90826, uint32_t(6)); }); });
return undefined;
}
// weave 4242
Value w6495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45340 = c[0]; Value t_45341 = c[1]; Value w_45342 = c[2]; Value h4_45343 = c[3]; Value t92319 = c[4]; if (t92319.undef()) t92319 = Value(4.0); Value k_45344 = t92319; 
Value x_45345 = get(self, NM(7), SITE(59859));
(void)({ const Value t92320 = x_45345; invoke(t92320, NM(31), SITE(59860), nullptr, uint32_t(0)); });
(void)({ const Value t92321 = x_45345; invoke(t92321, NM(290), SITE(59861), nullptr, uint32_t(0)); });
(void)({ const Value t92322 = self; ({ const Value t92323[] = {l_45340, t_45341, w_45342, h4_45343, TX(245)}; invoke(t92322, NM(214), SITE(59862), t92323, uint32_t(5)); }); });
{ double j_45346 = 0.0;
for (; less(Value((j_45346 * num(k_45344))), h4_45343, 0); (j_45346 = (j_45346 + 1.0))) {
{ double i_45347 = double(i32(j_45346) & i32(1.0));
for (; less(Value((i_45347 * num(k_45344))), w_45342, 0); (void)(i_45347 = (i_45347 + 2.0))) {
(void)({ const Value t92326 = self; ({ const Value t92327[] = {add(l_45340, Value((i_45347 * num(k_45344)))), add(t_45341, Value((j_45346 * num(k_45344)))), k_45344, k_45344, (truthy(double(i32(j_45346) & i32(2.0))) ? TX(5736) : TX(5775))}; invoke(t92326, NM(214), SITE(59863), t92327, uint32_t(5)); }); });
} }
} }
(void)({ const Value t92328 = x_45345; invoke(t92328, NM(38), SITE(59864), nullptr, uint32_t(0)); });
return undefined;
}
// live 5824
Value w6644(const Call& c) { Globals& G = *now_; (void)c;     Value p_46110 = c[0]; Value S37_46111 = c[1]; Value D9_46112 = c[2]; Value v_46113 = c[3]; 
Value t_46114 = get(v_46113, NM(122), SITE(61373));
(void)({ const Value t94705 = listed({({ const Value t94700[] = {t_46114, D9_46112}; call(G.press_120, undefined, t94700, uint32_t(2)); }), ({ const Value t94701[] = {t_46114}; call(G.oilP_116, undefined, t94701, uint32_t(1)); }), ({ const Value t94702[] = {t_46114}; call(G.volt_121, undefined, t94702, uint32_t(1)); }), ({ const Value t94703[] = {t_46114}; call(G.water_118, undefined, t94703, uint32_t(1)); }), ({ const Value t94704[] = {t_46114, D9_46112}; call(G.fuel_119, undefined, t94704, uint32_t(2)); })}); ({ const Value t94706[] = {Value(function(w6645, "", 2, {p_46110}, 2))}; invoke(t94705, NM(21), SITE(61374), t94706, uint32_t(1)); }); });
(void)({ const Value t94707 = p_46110; ({ const Value t94708[] = {get(v_46113, NM(35), SITE(61375)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t94709 = v_46113; ({ const Value t94710[] = {TX(5656), TX(6021)}; invoke(t94709, NM(239), SITE(61376), t94710, uint32_t(2)); }); }), ({ Obj* t94711 = object(2); copyInto(t94711, G.SANS_128); t94711->put(NM(2461), Value(15.0)); Value{t94711}; })}; invoke(t94707, NM(2508), SITE(61377), t94708, uint32_t(6)); }); });
(void)({ const Value t94712 = p_46110; ({ const Value t94713[] = {get(v_46113, NM(899), SITE(61378)), Value(1.0), Value(68.8), Value(10.5), TX(5656), ({ Obj* t94714 = object(2); copyInto(t94714, G.SANS_128); t94714->put(NM(2461), Value(21.0)); Value{t94714}; })}; invoke(t94712, NM(2508), SITE(61379), t94713, uint32_t(6)); }); });
(void)({ const Value t94715 = p_46110; ({ const Value t94716[] = {get(v_46113, NM(2517), SITE(61380)), Value(24.0), Value(69.2), Value(6.0), TX(6019), made(SHAPE(1115), {Value(19.0)})}; invoke(t94715, NM(37), SITE(61381), t94716, uint32_t(6)); }); });
(void)({ const Value t94717 = p_46110; ({ const Value t94718[] = {Value(0.0), Value(4.0), ({ const Value t94719 = p_46110; ({ const Value t94720[] = {S37_46111, get(v_46113, NM(0), SITE(61382))}; invoke(t94719, NM(1385), SITE(61383), t94720, uint32_t(2)); }); }), TX(5178), Value(47.0), Value(4.4), TX(5203), Value(9.0)}; invoke(t94717, NM(552), SITE(61384), t94718, uint32_t(8)); }); });
(void)({ const Value t94721 = p_46110; ({ const Value t94722[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t94723 = p_46110; ({ const Value t94724[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t94723, NM(1047), SITE(61385), t94724, uint32_t(3)); }); })}; invoke(t94721, NM(231), SITE(61386), t94722, uint32_t(4)); }); });
return undefined;
}
// T 6072
Value w6678(const Call& c) { Globals& G = *now_; (void)c;     Value f3_46234 = c[0]; 
double q2_46235 = Jmin(1.0, num(f3_46234));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_96 * Jpow(((q2_46235 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_46235 - 0.8)))));
}
// wear 6761
Value w6743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46573 = c[0]; Value a2_46574 = restArgs(c, 1); 
(void)({ const Value t96036 = x_46573; invoke(t96036, NM(31), SITE(62488), nullptr, uint32_t(0)); });
(void)({ const Value t96037 = TX(1871); set(x_46573, NM(33), t96037, SITE(62489)); t96037; });
(void)({ const double t96038 = (4.0 * num(get(get(self, NM(77), SITE(62490)), NM(217), SITE(62491)))); set(x_46573, NM(34), Value(t96038), SITE(62492)); t96038; });
(void)({ Arr* t96039 = array(2); t96039->push(x_46573); spread(t96039, a2_46574); const Value t96039r = call(G.wear_74, undefined, t96039->a, uint32_t(t96039->n)); keep(t96039); t96039r; });
(void)({ const Value t96040 = x_46573; invoke(t96040, NM(38), SITE(62493), nullptr, uint32_t(0)); });
return undefined;
}
// on 7027
Value w6783(const Call& c) { Globals& G = *now_; (void)c;     Value p_46740 = c[0]; Value v_46741 = c[1]; 
(void)({ const Value t96302[] = {p_46740, v_46741, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6348), TX(6349), Value(2.9)}; call(G.TEMPS_178, undefined, t96302, uint32_t(8)); });
return undefined;
}
// on 7274
Value w6801(const Call& c) { Globals& G = *now_; (void)c;     Value p_46825 = c[0]; Value v_46826 = c[1]; Value t_46827 = c[2]; Value c2_46828 = c[3]; Value D9_46829 = c[4]; 

(void)f6802(v_46826, p_46825);
if (truthy(get(D9_46829, NM(94), SITE(62867)))) {
return undefined;
}
double q2_46832 = ({ Value t96457 = get(v_46826, NM(0), SITE(62868)); (num(t96457) / num(get(v_46826, NM(288), SITE(62869)))); }); double R3_46833 = 9.2;
(void)({ const Value t96458 = p_46825; ({ const Value t96459[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6381)}; invoke(t96458, NM(47), SITE(62870), t96459, uint32_t(5)); }); });
(void)({ const Value t96460[] = {p_46825, Value(0.0), Value(0.0), Value((R3_46833 - 0.9)), Value(R3_46833), f6804(({ Value t96461 = get(v_46826, NM(1097), SITE(62871)); (num(t96461) / num(get(v_46826, NM(288), SITE(62872)))); })), f6804(1.0), TX(5520)}; call(G.wedge_179, undefined, t96460, uint32_t(8)); });
{ double i_46843 = 0.0;
for (; ({ double t96463 = i_46843; (t96463 <= (num(get(v_46826, NM(288), SITE(62873))) / 500.0)); }); (i_46843 = (i_46843 + 1.0))) {
{
Value g2_46844 = f6804(({ double t96464 = (i_46843 * 500.0); (t96464 / num(get(v_46826, NM(288), SITE(62874)))); })); double C6_46845 = std::cos(num(g2_46844)); double s3_46846 = std::sin(num(g2_46844)); bool b_46847 = (Jmod(i_46843, 2.0) == 0.0);
(void)({ const Value t96465 = p_46825; ({ const Value t96466[] = {(({ double t96467 = (i_46843 * 500.0); less(Value(t96467), get(v_46826, NM(1097), SITE(62875)), 3); }) ? TX(6362) : TX(5849)), Value((b_46847 ? 0.32 : 0.18)), Value((C6_46845 * R3_46833)), Value((s3_46846 * R3_46833)), Value((C6_46845 * (R3_46833 - (b_46847 ? 1.3 : 0.9)))), Value((s3_46846 * (R3_46833 - (b_46847 ? 1.3 : 0.9))))}; invoke(t96465, NM(48), SITE(62876), t96466, uint32_t(6)); }); });
if (b_46847) {
(void)({ const Value t96468 = p_46825; ({ const Value t96469[] = {Value((i_46843 / 2.0)), Value((C6_46845 * 6.8)), Value((s3_46846 * 6.8)), Value(1.35), (({ double t96470 = (i_46843 * 500.0); less(Value(t96470), get(v_46826, NM(1097), SITE(62877)), 3); }) ? TX(6362) : TX(5849)), G.LEAN_165}; invoke(t96468, NM(2438), SITE(62878), t96469, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96471 = p_46825; ({ const Value t96472[] = {get(v_46826, NM(35), SITE(62879)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t96473 = get(v_46826, NM(0), SITE(62880)); less(t96473, get(v_46826, NM(1097), SITE(62881)), 1); }) ? TX(5846) : TX(265)), G.LEAN_165}; invoke(t96471, NM(2438), SITE(62882), t96472, uint32_t(6)); }); });
(void)({ const Value t96474 = p_46825; ({ const Value t96475[] = {get(v_46826, NM(899), SITE(62883)), Value(0.0), Value(3.2), Value(2.2), TX(265), G.LEAN_165}; invoke(t96474, NM(2438), SITE(62884), t96475, uint32_t(6)); }); });
(void)({ const Value t96476 = p_46825; ({ const Value t96477[] = {get(G.U_21, NM(115), SITE(62885)), Value(0.0), Value(5.7), Value(1.0), TX(1665)}; invoke(t96476, NM(2554), SITE(62886), t96477, uint32_t(5)); }); });
Value g_46834 = f6804(q2_46832); double C5_46835 = std::cos(num(g_46834)); double s2_46836 = std::sin(num(g_46834));
(void)({ const Value t96478 = p_46825; ({ const Value t96479[] = {TX(5295), Value(0.5), Value((C5_46835 * 4.6)), Value((s2_46836 * 4.6)), Value((C5_46835 * 8.9)), Value((s2_46836 * 8.9))}; invoke(t96478, NM(48), SITE(62887), t96479, uint32_t(6)); }); });
return undefined;
}
// function 7688
Value w6860(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47041 = c.fn->held_()[0]; const Value f3_47037 = c.fn->held_()[1];  Value v_47046 = c[0]; Value j_47047 = c[1]; 
return ({ const Value t96987[] = {v_47046, element(q2_47041, j_47047), f3_47037}; call(G.blend_158, undefined, t96987, uint32_t(3)); });
}
// shape 8472
Value w6964(const Call& c) { (void)c;     Value id_47474 = c[0]; Value n3_47475 = c[1]; Value m3_47476 = c[2]; Value sep_47477 = c[3]; Value hard_47478 = c[4]; Value far7_47479 = c[5]; Value rail3_47480 = c[6]; Value mid5_47481 = c[7]; Value edge5_47482 = c[8]; 
return made(SHAPE(1217), {id_47474, n3_47475, m3_47476, sep_47477, hard_47478, far7_47479, rail3_47480, mid5_47481, edge5_47482, Value(0.0)});
}
// span7 9016
Value f7011(double z_47794, Value s2_47763, Value PX_47760, Value box10_47768, Value dz_47759, Value f3_47758, Value right_47769) { 
return listed({Value(((num(s2_47763) - (({ double t98878 = ({ Value t98877 = ({ const Value t98876[] = {s2_47763, Value(z_47794)}; call(PX_47760, undefined, t98876, uint32_t(2)); }); (num(t98877) - num(get(box10_47768, NM(7), SITE(65049)))); }); (t98878 * num(add(Value(z_47794), dz_47759))); }) / num(f3_47758))) - 2.0)), add(add(s2_47763, Value((({ double t98880 = (num(right_47769) - num(({ const Value t98879[] = {s2_47763, Value(z_47794)}; call(PX_47760, undefined, t98879, uint32_t(2)); }))); (t98880 * num(add(Value(z_47794), dz_47759))); }) / num(f3_47758)))), Value(2.0))});
}
// round 9981
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value l_48090 = c[0]; 
double p_48091 = 0.0;
{ double i_48092 = 0.0; double j_48093 = (num(lengthOf(l_48090, SITE(65335))) - 1.0);
for (; ({ double t99234 = i_48092; less(Value(t99234), lengthOf(l_48090, SITE(65336)), 0); }); (void)(j_48093 = ({ const double t99232 = i_48092; i_48092 = (t99232 + 1.0); t99232; }))) {
(void)(p_48091 = ({ double t99238 = p_48091; (t99238 + ({ double t99237 = ({ Value t99235 = element(element(l_48090, i_48092), 0.0); (num(t99235) - num(element(element(l_48090, j_48093), 0.0))); }); Jhypot(t99237, ({ Value t99236 = element(element(l_48090, i_48092), 1.0); (num(t99236) - num(element(element(l_48090, j_48093), 1.0))); })); })); }));
} }
return Value(({ Value t99242 = ({ const Value t99239[] = {l_48090}; call(G.area_372, undefined, t99239, uint32_t(1)); }); (num(t99242) / ({ const double t99241 = ({ double t99240 = p_48091; (t99240 * p_48091); }); truthy(t99241) ? t99241 : 1.0; })); }));
}
// less 10914
Value w7091(const Call& c) { Globals& G = *now_; (void)c;     Value W8_48190 = c[0]; 
return Value((G.up_435 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t99384 = (2.0 * num(W8_48190)); (t99384 / num(get(G.S4_413, NM(299), SITE(65416)))); }))))));
}
// fill 11984
Value w7186(const Call& c) { (void)c;   const Value K_48648 = c.fn->held_()[0];  Value q2_48689 = c[0]; 
return ({ const Value t100601 = K_48648; ({ const Value t100602[] = {({ const Value t100603 = K_48648; ({ const Value t100604[] = {({ const Value t100605 = get(K_48648, NM(171), SITE(66319)); ({ const Value t100606[] = {q2_48689}; invoke(t100605, NM(267), SITE(66320), t100606, uint32_t(1)); }); }), get(get(K_48648, NM(171), SITE(66321)), NM(78), SITE(66322)), Value((0.35 * num(get(get(K_48648, NM(171), SITE(66323)), NM(203), SITE(66324)))))}; invoke(t100603, NM(234), SITE(66325), t100604, uint32_t(3)); }); })}; invoke(t100601, NM(233), SITE(66326), t100602, uint32_t(1)); }); });
}
// draw 12481
Value w7222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48893 = c[0]; Value r_48894 = c[1]; Value s2_48895 = c[2]; 
Value q2_48896 = (less(({ const Value t101056[] = {Value(1.0)}; call(r_48894, undefined, t101056, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_484 : G.SAND_481);
(void)({ const Value t101057 = P14_48893; ({ const Value t101058[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_48896}; invoke(t101057, NM(82), SITE(66550), t101058, uint32_t(5)); }); });
(void)({ const Value t101059 = P14_48893; ({ const Value t101060[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t101061 = P14_48893; ({ const Value t101062[] = {G.TILE2_488}; invoke(t101061, NM(249), SITE(66551), t101062, uint32_t(1)); }); })}; invoke(t101059, NM(245), SITE(66552), t101060, uint32_t(2)); }); });
(void)({ const Value t101063[] = {P14_48893, ({ const Value t101064 = global(NM(154), SITE(66553)); ({ const Value t101065[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w7223, "", 2, {}, 2))}; invoke(t101064, NM(100), SITE(66554), t101065, uint32_t(2)); }); }), G.DARK2_497}; call(G.gothic_496, undefined, t101063, uint32_t(3)); });
(void)({ const Value t101066[] = {P14_48893, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_48895, Value(0.3)}; call(G.win_491, undefined, t101066, uint32_t(9)); });
(void)({ const Value t101067 = P14_48893; ({ const Value t101068[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_48896}; invoke(t101067, NM(245), SITE(66555), t101068, uint32_t(2)); }); });
(void)({ const Value t101069 = P14_48893; ({ const Value t101070[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t101071 = P14_48893; ({ const Value t101072[] = {G.TILE2_488}; invoke(t101071, NM(249), SITE(66556), t101072, uint32_t(1)); }); })}; invoke(t101069, NM(245), SITE(66557), t101070, uint32_t(2)); }); });
(void)({ const Value t101073 = P14_48893; ({ const Value t101074[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t101073, NM(82), SITE(66558), t101074, uint32_t(5)); }); });
(void)({ const Value t101075 = P14_48893; ({ const Value t101076[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t101075, NM(82), SITE(66559), t101076, uint32_t(5)); }); });
(void)({ const Value t101077[] = {P14_48893, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_487, Value(0.3)}; call(G.tri_490, undefined, t101077, uint32_t(7)); });
(void)({ const Value t101078[] = {P14_48893, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_492, undefined, t101078, uint32_t(4)); });
return undefined;
}
// shape2 12553
Value w7235(const Call& c) { Globals& G = *now_; (void)c;     Value X_48944 = c[0]; Value z_48945 = c[1]; Value base10_48946 = c[2]; Value k_48947 = c[3]; Value sd_48948 = c[4]; Value w_48949 = c[5]; 
Value B12_48950 = ({ const Value t101136[] = {w_48949, X_48944}; call(G.far2_477, undefined, t101136, uint32_t(2)); }); Value q2_48951 = ({ const Value t101137[] = {sd_48948, add(Value(1440.0), k_48947), Value((num(X_48944) / ((num(z_48945) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t101137, uint32_t(3)); }); double up6_48952 = Jmax(0.0, ((num(base10_48946) - G.LEVEL_510) - 5.0));
if (less(z_48945, Value(62.0), 0)) {
return Value((num(base10_48946) - 0.5));
}
if (less(z_48945, Value(80.0), 0)) {
return Value((up6_48952 + ({ double t101138 = (G.LEVEL_510 + 1.4); Jmax(t101138, (Jmin(num(base10_48946), (G.LEVEL_510 + 5.0)) - 2.2)); })));
}
if (less(z_48945, B12_48950, 0)) {
return Value(((up6_48952 + G.LEVEL_510) - 4.0));
}
if (less(z_48945, Value(1000.0), 0)) {
return Value(({ double t101139 = ((up6_48952 + G.LEVEL_510) + 4.0); (t101139 + (0.4 * num(q2_48951))); }));
}
return Value(({ double t101143 = ({ double t101142 = ((up6_48952 + G.LEVEL_510) + 7.0); (t101142 + ({ double t101141 = (less(z_48945, Value(3000.0), 1) ? 34.0 : 7.0); (t101141 * num(add(Value(0.5), ({ const Value t101140[] = {sd_48948, add(Value(1441.0), k_48947), Value((num(X_48944) / ((num(z_48945) * 0.8) + 300.0)))}; call(G.noise_227, undefined, t101140, uint32_t(3)); })))); })); }); (t101143 + (2.0 * num(q2_48951))); }));
}
// mat5 12650
Value f7240(Value q2_48980, Value a2_48981, Value base10_48977, Value made4_48978, Value mixc16_48975, Value K_48970, Value T4_48971, Value L3_48973, Value css12_48974, Value v_48976, Value c2_48972) { Globals& G = *now_; 
if (!truthy(get(q2_48980, NM(891), SITE(66674)))) {
return ({ const Value t101258[] = {q2_48980, a2_48981}; call(base10_48977, undefined, t101258, uint32_t(2)); });
}
Value key7_48982 = ({ const Value t101259 = q2_48980; invoke(t101259, NM(17), SITE(66675), nullptr, uint32_t(0)); });
Box* g_48983 = box(({ const Value t101260 = made4_48978; ({ const Value t101261[] = {key7_48982}; invoke(t101260, NM(176), SITE(66676), t101261, uint32_t(1)); }); }));
if (!truthy(g_48983->v)) {
{
double k_48984 = ({ Value t101262 = element(q2_48980, 0.0); (num(t101262) / num(element(G.STONE_511, 0.0))); }); Value b_48985 = ({ const Value t101263[] = {({ const Value t101264 = K_48970; ({ const Value t101265[] = {get(T4_48971, NM(108), SITE(66677)), ({ const Value t101266 = L3_48973; ({ const Value t101267[] = {q2_48980}; invoke(t101266, NM(267), SITE(66678), t101267, uint32_t(1)); }); })}; invoke(t101264, NM(284), SITE(66679), t101265, uint32_t(2)); }); }), get(L3_48973, NM(78), SITE(66680)), Value((0.5 * (1.0 - num(get(L3_48973, NM(263), SITE(66681))))))}; call(mixc16_48975, undefined, t101263, uint32_t(3)); });
(void)(g_48983->v = ({ const Value t101268 = c2_48972; ({ const Value t101269[] = {Value(0.0), get(T4_48971, NM(8), SITE(66682)), Value(0.0), Value(({ Value t101270 = get(T4_48971, NM(8), SITE(66683)); (num(t101270) - (160.0 * num(get(T4_48971, NM(235), SITE(66684))))); }))}; invoke(t101268, NM(265), SITE(66685), t101269, uint32_t(4)); }); }));
(void)f7241(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)f7241(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)f7241(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)f7241(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)f7241(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)f7241(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)({ const Value t101271 = made4_48978; ({ const Value t101272[] = {key7_48982, g_48983->v}; invoke(t101271, NM(179), SITE(66686), t101272, uint32_t(2)); }); });
}
}
return g_48983->v;
}
Value w7240(const Call& c) { (void)c; const Value base10_48977 = c.fn->held_()[0]; const Value made4_48978 = c.fn->held_()[1]; const Value mixc16_48975 = c.fn->held_()[2]; const Value K_48970 = c.fn->held_()[3]; const Value T4_48971 = c.fn->held_()[4]; const Value L3_48973 = c.fn->held_()[5]; const Value css12_48974 = c.fn->held_()[6]; const Value v_48976 = c.fn->held_()[7]; const Value c2_48972 = c.fn->held_()[8]; return Value(f7240(c[0], c[1], base10_48977, made4_48978, mixc16_48975, K_48970, T4_48971, L3_48973, css12_48974, v_48976, c2_48972)); }
// r 12832
Value w7261(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_49061 = c.fn->held_()[0]; Box* e_49062 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_49065 = c[0]; 
return ({ const Value t101440[] = {sd_49061, e_49062->v, add(q2_49065, Value(50.0))}; call(G.hash_226, undefined, t101440, uint32_t(3)); });
}
// function 12848
Value w7263(const Call& c) { (void)c;   const Value K_49070 = c.fn->held_()[0]; const Value z_49072 = c.fn->held_()[1];  Value X12_49075 = c[0]; 
return ({ const Value t101445 = get(K_49070, NM(78), SITE(66814)); ({ const Value t101446[] = {X12_49075, z_49072}; invoke(t101445, NM(53), SITE(66815), t101446, uint32_t(2)); }); });
}
// css_ 14012
Value w7350(const Call& c) { Globals& G = *now_; (void)c;     Value K_49679 = c[0]; Value a2_49680 = c[1]; 
return ({ const Value t103013 = K_49679; ({ const Value t103014[] = {({ const Value t103015[] = {K_49679, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_49680) * num(({ const Value t103016 = get(K_49679, NM(171), SITE(67888)); ({ const Value t103017[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t103016, NM(101), SITE(67889), t103017, uint32_t(4)); }); }))))}; call(G.lamp_548, undefined, t103015, uint32_t(3)); })}; invoke(t103013, NM(233), SITE(67890), t103014, uint32_t(1)); }); });
}
// storehouses 15400
Value w7418(const Call& c) { Globals& G = *now_; (void)c;     Value K_50223 = c[0]; Value i_50224 = c[1]; Value T4_50225 = c[2]; 
Value R3_50226 = ({ const Value t104831[] = {K_50223}; call(G.river2_571, undefined, t104831, uint32_t(1)); }); Value y_50227 = (truthy(R3_50226) ? ({ const Value t104832 = K_50223; ({ const Value t104833[] = {get(R3_50226, NM(422), SITE(69238)), get(i_50224, NM(108), SITE(69239))}; invoke(t104832, NM(297), SITE(69240), t104833, uint32_t(2)); }); }) : get(T4_50225, NM(8), SITE(69241))); double n3_50228 = 7.0;
{ double e_50229 = 0.0;
for (; (e_50229 < n3_50228); (e_50229 = (e_50229 + 1.0))) {
{
double w_50230 = 23.0; Value P14_50231 = ({ Value t104836 = ({ Obj* t104835 = object(2); copyInto(t104835, T4_50225); t104835->put(NM(8), y_50227); Value{t104835}; }); f126(K_50223, t104836, made(SHAPE(927), {Value(((e_50229 - (n3_50228 / 2.0)) * w_50230))})); }); Value s2_50232 = ({ Value t104837 = get(i_50224, NM(106), SITE(69242)); add(t104837, Value((e_50229 * 5.0))); }); double h4_50233 = (23.0 + (5.0 * num(({ const Value t104838 = T4_50225; ({ const Value t104839[] = {Value(2.0), Value(e_50229)}; invoke(t104838, NM(126), SITE(69243), t104839, uint32_t(2)); }); })))); Value wall4_50234 = ({ Value t104842 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t104842, double(i32((num(({ const Value t104840 = T4_50225; ({ const Value t104841[] = {Value(3.0), Value(e_50229)}; invoke(t104840, NM(126), SITE(69244), t104841, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104843 = P14_50231; ({ const Value t104844[] = {Value(0.0), Value((-1.0)), Value(w_50230), Value(h4_50233), wall4_50234}; invoke(t104843, NM(82), SITE(69245), t104844, uint32_t(5)); }); });
(void)({ const Value t104845 = P14_50231; ({ const Value t104846[] = {Value(0.0), Value((-1.0)), Value(w_50230), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t104845, NM(82), SITE(69246), t104846, uint32_t(6)); }); });
(void)({ const Value t104847 = P14_50231; ({ const Value t104848[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_50232, made(SHAPE(1269), {Value(0.92), Value(0.75)})}; invoke(t104847, NM(254), SITE(69247), t104848, uint32_t(10)); }); });
bool gab_50235 = less(({ const Value t104849 = T4_50225; ({ const Value t104850[] = {Value(4.0), Value(e_50229)}; invoke(t104849, NM(126), SITE(69248), t104850, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_50235) {
(void)({ const Value t104851 = P14_50231; ({ const Value t104852[] = {listed({listed({Value((w_50230 * 0.3)), Value((h4_50233 - 1.0))}), listed({Value((w_50230 * 0.3)), Value((h4_50233 + 3.0))}), listed({Value((w_50230 * 0.37)), Value((h4_50233 + 3.0))}), listed({Value((w_50230 * 0.37)), Value((h4_50233 + 6.0))}), listed({Value((w_50230 * 0.44)), Value((h4_50233 + 6.0))}), listed({Value((w_50230 * 0.5)), Value((h4_50233 + 9.6))}), listed({Value((w_50230 * 0.56)), Value((h4_50233 + 6.0))}), listed({Value((w_50230 * 0.63)), Value((h4_50233 + 6.0))}), listed({Value((w_50230 * 0.63)), Value((h4_50233 + 3.0))}), listed({Value((w_50230 * 0.7)), Value((h4_50233 + 3.0))}), listed({Value((w_50230 * 0.7)), Value((h4_50233 - 1.0))})}), wall4_50234}; invoke(t104851, NM(245), SITE(69249), t104852, uint32_t(2)); }); });
}
(void)({ const Value t104853 = P14_50231; ({ const Value t104854[] = {({ Arr* t104855 = array(4); t104855->push(listed({Value((-0.2)), Value((h4_50233 - 1.0))})); t104855->push(listed({Value(2.4), Value((h4_50233 + 4.4))})); t104855->push(listed({Value((gab_50235 ? (w_50230 * 0.3) : (w_50230 - 2.4))), Value((h4_50233 + 4.4))})); spread(t104855, (gab_50235 ? listed({listed({Value((w_50230 * 0.3)), Value((h4_50233 - 1.0))})}) : listed({listed({Value((w_50230 + 0.2)), Value((h4_50233 - 1.0))})}))); Value{t104855}; }), ({ const Value t104856 = P14_50231; ({ const Value t104857[] = {G.COPPER2_577}; invoke(t104856, NM(249), SITE(69250), t104857, uint32_t(1)); }); })}; invoke(t104853, NM(245), SITE(69251), t104854, uint32_t(2)); }); });
if (gab_50235) {
(void)({ const Value t104858 = P14_50231; ({ const Value t104859[] = {listed({listed({Value((w_50230 * 0.7)), Value((h4_50233 - 1.0))}), listed({Value((w_50230 * 0.7)), Value((h4_50233 + 4.4))}), listed({Value((w_50230 - 2.4)), Value((h4_50233 + 4.4))}), listed({Value((w_50230 + 0.2)), Value((h4_50233 - 1.0))})}), ({ const Value t104860 = P14_50231; ({ const Value t104861[] = {G.COPPER2_577}; invoke(t104860, NM(249), SITE(69252), t104861, uint32_t(1)); }); })}; invoke(t104858, NM(245), SITE(69253), t104859, uint32_t(2)); }); });
}
if ((Jmod(e_50229, 3.0) == 1.0)) {
{
(void)({ const Value t104862 = P14_50231; ({ const Value t104863[] = {Value((w_50230 - 3.4)), Value(0.0), Value(5.4), Value((h4_50233 + 8.0)), wall4_50234}; invoke(t104862, NM(82), SITE(69254), t104863, uint32_t(5)); }); });
(void)({ const Value t104864 = P14_50231; ({ const Value t104865[] = {listed({listed({Value((w_50230 - 4.0)), Value((h4_50233 + 8.0))}), listed({Value((w_50230 - 0.7)), Value((h4_50233 + 17.0))}), listed({Value((w_50230 + 2.6)), Value((h4_50233 + 8.0))})}), G.COPPER2_577}; invoke(t104864, NM(245), SITE(69255), t104865, uint32_t(2)); }); });
}
}
if (less(get(T4_50225, NM(235), SITE(69256)), Value(0.9), 1)) {
{
Value l_50236 = Value(array());
{ double q2_50237 = 0.0;
for (; (q2_50237 < 5.0); (q2_50237 = (q2_50237 + 1.0))) {
(void)({ const Value t104867 = l_50236; ({ const Value t104868[] = {listed({listed({Value(((w_50230 * 0.5) - 1.4)), Value((3.5 + (q2_50237 * 4.2)))}), listed({Value(((w_50230 * 0.5) + 1.4)), Value((3.5 + (q2_50237 * 4.2)))})})}; invoke(t104867, NM(2), SITE(69257), t104868, uint32_t(1)); }); });
} }
(void)({ const Value t104869 = P14_50231; ({ const Value t104870[] = {l_50236, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t104869, NM(246), SITE(69258), t104870, uint32_t(3)); }); });
}
}
(void)({ const Value t104871 = P14_50231; ({ const Value t104872[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50233)}), listed({Value(w_50230), Value(h4_50233)}), listed({Value(w_50230), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t104871, NM(252), SITE(69259), t104872, uint32_t(3)); }); });
}
} }
(void)({ const Value t104873[] = {K_50223, f126(K_50223, ({ Obj* t104874 = object(2); copyInto(t104874, T4_50225); t104874->put(NM(8), y_50227); Value{t104874}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_405, undefined, t104873, uint32_t(5)); });
return undefined;
}
// regionAt 16287
Value w7471(const Call& c) { (void)c;     Value K_50716 = c[0]; Value i_50717 = c[1]; 
return get(({ const Value t106416 = get(K_50716, NM(119), SITE(70189)); ({ const Value t106417[] = {get(i_50717, NM(77), SITE(70190)), Value(12.0)}; invoke(t106416, NM(53), SITE(70191), t106417, uint32_t(2)); }); }), NM(376), SITE(70192));
}
// species 17744
Value w7590(const Call& c) { (void)c;     Value r_51308 = c[0]; 
return (less(r_51308, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51308, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// constructor 22184
Value w7869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52569 = c[0]; 
(void)({ const Value t111015 = T4_52569; set(self, NM(830), t111015, SITE(73731)); t111015; });
(void)({ const double t111016 = 0.0; set(self, NM(2278), Value(t111016), SITE(73732)); t111016; });
(void)({ const double t111017 = 0.0; set(self, NM(2751), Value(t111017), SITE(73733)); t111017; });
(void)({ const Value t111018 = null; set(self, NM(1703), t111018, SITE(73734)); t111018; });
(void)({ const double t111019 = 0.0; set(self, NM(2701), Value(t111019), SITE(73735)); t111019; });
(void)({ const double t111020 = 0.0; set(self, NM(871), Value(t111020), SITE(73736)); t111020; });
return self;
}
// where 22216
Value w7873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52577 = c[0]; Value b_52578 = c[1]; Value n3_52579 = c[2]; Value t_52580 = c[3]; Value rear2_52581 = c[4]; 
Value T4_52582 = get(self, NM(830), SITE(73761)); double cab3_52583 = (-(num(({ const Value t111039 = get(T4_52582, NM(4), SITE(73762)); ({ const Value t111040[] = {get(o_52577, NM(77), SITE(73763)), get(o_52577, NM(53), SITE(73764)), get(o_52577, NM(114), SITE(73765))}; invoke(t111039, NM(108), SITE(73766), t111040, uint32_t(3)); }); })) - 30.0)); double to_52584 = (({ Value t111043 = get(o_52577, NM(504), SITE(73772)); equal(t111043, ({ 0.0; undefined; })); }) ? cab3_52583 : (-(num(({ const Value t111041 = get(T4_52582, NM(4), SITE(73767)); ({ const Value t111042[] = {get(o_52577, NM(77), SITE(73768)), get(o_52577, NM(504), SITE(73769)), get(o_52577, NM(114), SITE(73770))}; invoke(t111041, NM(108), SITE(73771), t111042, uint32_t(3)); }); })) - 30.0))); double rate_52585 = ({ double t111049 = G.LANE2_792; (t111049 * ((({ Value t111047 = get(o_52577, NM(1994), SITE(73777)); !equal(t111047, ({ 0.0; undefined; })); }) || ({ Value t111048 = get(o_52577, NM(2731), SITE(73778)); !equal(t111048, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t111044 = get(get(T4_52582, NM(552), SITE(73773)), NM(601), SITE(73774)); ({ const Value t111045[] = {o_52577}; invoke(t111044, NM(1590), SITE(73775), t111045, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t111046 = get(o_52577, NM(2752), SITE(73776)); truthy(t111046) ? t111046 : Value(0.0); })))))); }); double way3_52586 = (truthy(n3_52579) ? (num(get(b_52578, NM(182), SITE(73779))) * 1.5) : (num(get(b_52578, NM(182), SITE(73780))) * 0.8)); double off3_52587 = ({ double t111052 = (num(get(b_52578, NM(8), SITE(73781))) - cab3_52583); (t111052 - (truthy(rear2_52581) ? ({ double t111051 = ({ double t111050 = std::tan(num(get(b_52578, NM(95), SITE(73782)))); (t111050 * num(get(b_52578, NM(182), SITE(73783)))); }); (t111051 * num(get(o_52577, NM(114), SITE(73784)))); }) : 0.0)); });
return ({ Value t111054 = add(Value(cab3_52583), ({ const Value t111053[] = {Value((to_52584 - cab3_52583)), Value(((-rate_52585) * num(t_52580))), Value((rate_52585 * num(t_52580)))}; call(G.clamp4_222, undefined, t111053, uint32_t(3)); })); add(t111054, Value((off3_52587 * std::exp((((-num(get(o_52577, NM(167), SITE(73785)))) * num(t_52580)) / Jmax(1.0, way3_52586)))))); });
}
// sway 22337
Value w7880(const Call& c) { Globals& G = *now_; (void)c;     Value o_52654 = c[0]; Value kind3_52655 = c[1]; 
return Value(({ double t111214 = ({ Value t111213 = element(G.DARE_803, kind3_52655); (num(t111213) * Jmin(1.0, (0.24 + (num(get(o_52654, NM(167), SITE(73949))) * 0.042)))); }); (t111214 * (truthy(get(o_52654, NM(593), SITE(73950))) ? 0.72 : 1.0)); }));
}
// call 24857
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value t_53743 = c[0]; 
return made(SHAPE(1368), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t114564[] = {Value(0.0), ({ const Value t114565[] = {Value((num(t_53743) * 1.3))}; call(G.sin2_846, undefined, t114565, uint32_t(1)); })}; call(G.max2_849, undefined, t114564, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t114566[] = {Value((num(t_53743) * 0.6))}; call(G.sin2_846, undefined, t114566, uint32_t(1)); })))), Value(0.03)});
}
// talk 24858
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value t_53744 = c[0]; 
return made(SHAPE(1367), {listed({Value((0.3 + (0.08 * num(({ const Value t114567[] = {Value((num(t_53744) * 2.3))}; call(G.sin2_846, undefined, t114567, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114568[] = {Value((num(t_53744) * 3.1))}; call(G.sin2_846, undefined, t114568, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t114569[] = {Value((num(t_53744) * 1.7))}; call(G.sin2_846, undefined, t114569, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t114570[] = {Value(0.0), ({ const Value t114571[] = {Value((num(t_53744) * 1.9))}; call(G.sin2_846, undefined, t114571, uint32_t(1)); })}; call(G.max2_849, undefined, t114570, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t114572[] = {Value((num(t_53744) * 2.0))}; call(G.sin2_846, undefined, t114572, uint32_t(1)); }))))});
}
// beside 29349
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value d_54390 = c[0]; 
return Value((1.0 - num(({ const Value t115722[] = {({ const Value t115723[] = {d_54390}; call(G.abs4_994, undefined, t115723, uint32_t(1)); }), Value((num(get(G.STOP_674, NM(100), SITE(78244))) - 14.0)), add(get(G.STOP_674, NM(100), SITE(78245)), Value(32.0))}; call(G.ease_225, undefined, t115722, uint32_t(3)); }))));
}
// function 30692
Value w8396(const Call& c) { (void)c;   const Value q2_54787 = c.fn->held_()[0];  Value e_54789 = c[0]; 
return Value(!equal(e_54789, q2_54787));
}
// function 33972
Value w8475(const Call& c) { (void)c;   const Value S37_55027 = c.fn->held_()[0];  Value g_55028 = c[0]; 
return ({ const Value t118114 = get(g_55028, NM(2824), SITE(80280)); !truthy(t118114) ? t118114 : Value(({ Value t118113 = get(g_55028, NM(77), SITE(80281)); less(t118113, get(get(S37_55027, NM(929), SITE(80282)), NM(77), SITE(80283)), 1); })); });
}
// function 35466
static Sleeper g8495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55084 = c[0]; 
(void)({ const Value t118364 = S37_55084; ({ const Value t118365[] = {TX(1814), get(S37_55084, NM(7), SITE(80470)), add(get(S37_55084, NM(108), SITE(80471)), Value(0.1))}; invoke(t118364, NM(927), SITE(80472), t118365, uint32_t(3)); }); });
Value side7_55085 = ({ const Value t118366 = S37_55084; ({ const Value t118367[] = {TX(12), TX(9)}; invoke(t118366, NM(919), SITE(80473), t118367, uint32_t(2)); }); }); Value a2_55086 = ({ const Value t118368 = S37_55084; ({ const Value t118369[] = {({ const Value t118370 = S37_55084; ({ const Value t118371[] = {TX(39), TX(672)}; invoke(t118370, NM(919), SITE(80474), t118371, uint32_t(2)); }); }), side7_55085}; invoke(t118368, NM(920), SITE(80475), t118369, uint32_t(2)); }); }); Value b_55087 = ({ const Value t118372 = S37_55084; ({ const Value t118373[] = {({ const Value t118374 = S37_55084; ({ const Value t118375[] = {TX(671), TX(886)}; invoke(t118374, NM(919), SITE(80476), t118375, uint32_t(2)); }); }), side7_55085}; invoke(t118372, NM(920), SITE(80477), t118373, uint32_t(2)); }); });
(void)({ const Value t118376 = b_55087; const Value t118378 = get(t118376, NM(7), SITE(80478)); const double t118379 = (num(t118378) - (num(get(b_55087, NM(114), SITE(80479))) * 0.9)); set(t118376, NM(7), Value(t118379), SITE(80480)); t118379; });
(void)(co_await Each{({ const Value t118380 = S37_55084; ({ const Value t118381[] = {({ const Value t118382 = a2_55086; ({ const Value t118383[] = {Value((num(get(S37_55084, NM(7), SITE(80481))) - 0.45)), get(S37_55084, NM(108), SITE(80482))}; invoke(t118382, NM(918), SITE(80483), t118383, uint32_t(2)); }); }), ({ const Value t118384 = b_55087; ({ const Value t118385[] = {add(get(S37_55084, NM(7), SITE(80484)), Value(0.35)), get(S37_55084, NM(108), SITE(80485))}; invoke(t118384, NM(918), SITE(80486), t118385, uint32_t(2)); }); })}; invoke(t118380, NM(270), SITE(80487), t118381, uint32_t(2)); }); })});
(void)({ const double t118387 = ({ const double t118386 = 1.0; set(b_55087, NM(114), Value(t118386), SITE(80488)); t118386; }); set(a2_55086, NM(114), Value(t118387), SITE(80489)); t118387; });
(void)({ const Value t118389 = ({ const Value t118388 = TX(866); set(b_55087, NM(458), t118388, SITE(80490)); t118388; }); set(a2_55086, NM(458), t118389, SITE(80491)); t118389; });
{ double i_55088 = 0.0;
for (; (i_55088 < 4.0); (i_55088 = (i_55088 + 1.0))) {
{
(void)(co_await Each{({ const Value t118391 = S37_55084; ({ const Value t118392[] = {({ const Value t118393 = a2_55086; ({ const Value t118394[] = {({ const Value t118395 = S37_55084; ({ const Value t118396[] = {TX(1010), TX(866), TX(1166), TX(1009)}; invoke(t118395, NM(919), SITE(80492), t118396, uint32_t(4)); }); }), ({ const Value t118397 = S37_55084; ({ const Value t118398[] = {Value(5.0), Value(9.0)}; invoke(t118397, NM(115), SITE(80493), t118398, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t118399 = S37_55084; ({ const Value t118400[] = {TX(676), TX(623)}; invoke(t118399, NM(919), SITE(80494), t118400, uint32_t(2)); }); })})}; invoke(t118393, NM(922), SITE(80495), t118394, uint32_t(3)); }); }), ({ const Value t118401 = b_55087; ({ const Value t118402[] = {({ const Value t118403 = S37_55084; ({ const Value t118404[] = {TX(1010), TX(866), TX(1166)}; invoke(t118403, NM(919), SITE(80496), t118404, uint32_t(3)); }); }), ({ const Value t118405 = S37_55084; ({ const Value t118406[] = {Value(5.0), Value(9.0)}; invoke(t118405, NM(115), SITE(80497), t118406, uint32_t(2)); }); })}; invoke(t118401, NM(922), SITE(80498), t118402, uint32_t(2)); }); })}; invoke(t118391, NM(270), SITE(80499), t118392, uint32_t(2)); }); })});
if (truthy(({ const Value t118407 = S37_55084; ({ const Value t118408[] = {Value(0.3)}; invoke(t118407, NM(221), SITE(80500), t118408, uint32_t(1)); }); }))) {
(void)({ const Value t118409 = S37_55084; ({ const Value t118410[] = {TX(1034), Value((-24.0)), b_55087}; invoke(t118409, NM(902), SITE(80501), t118410, uint32_t(3)); }); });
}
}
} }
(void)({ const double t118412 = ({ const double t118411 = 0.0; set(b_55087, NM(458), Value(t118411), SITE(80502)); t118411; }); set(a2_55086, NM(458), Value(t118412), SITE(80503)); t118412; });
(void)(co_await Each{({ const Value t118413 = S37_55084; ({ const Value t118414[] = {({ const Value t118415 = a2_55086; invoke(t118415, NM(924), SITE(80504), nullptr, uint32_t(0)); }), ({ const Value t118416 = b_55087; invoke(t118416, NM(924), SITE(80505), nullptr, uint32_t(0)); })}; invoke(t118413, NM(270), SITE(80506), t118414, uint32_t(2)); }); })});
co_return undefined;
}
Value w8495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 37301
Value w8606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_55465 = c[0]; Value play_55466 = c[1]; Value spot6_55467 = c[2]; 
(void)({ const Value t120572 = life_55465; set(self, NM(873), t120572, SITE(82095)); t120572; });
(void)({ const Value t120573 = play_55466; set(self, NM(890), t120573, SITE(82096)); t120573; });
(void)({ const Value t120574 = spot6_55467; set(self, NM(826), t120574, SITE(82097)); t120574; });
(void)({ const Value t120579 = ({ const Value t120578 = ({ Value t120576; t120576 = ({ const Value t120577 = spot6_55467; if (t120577.none()) goto L120575; get(t120577, NM(7), SITE(82098)); }); L120575: t120576; }); !t120578.none() ? t120578 : Value(0.0); }); set(self, NM(7), t120579, SITE(82099)); t120579; });
(void)({ const Value t120584 = ({ const Value t120583 = ({ Value t120581; t120581 = ({ const Value t120582 = spot6_55467; if (t120582.none()) goto L120580; get(t120582, NM(108), SITE(82100)); }); L120580: t120581; }); !t120583.none() ? t120583 : get(G.Z2_1170, NM(111), SITE(82101)); }); set(self, NM(108), t120584, SITE(82102)); t120584; });
(void)({ const Value t120585 = Value(array()); set(self, NM(183), t120585, SITE(82103)); t120585; });
(void)({ const Value t120586 = Value(array()); set(self, NM(1495), t120586, SITE(82104)); t120586; });
(void)({ const double t120587 = 0.0; set(self, NM(122), Value(t120587), SITE(82105)); t120587; });
(void)({ const Value t120588 = Value(array()); set(self, NM(1391), t120588, SITE(82106)); t120588; });
return self;
}
// ladder 38349
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value K_56225 = c[0]; Value a2_56226 = c[1]; Value x_56227 = c[2]; Value y_56228 = c[3]; Value m3_56229 = c[4]; Value t_56230 = c[5]; 
Value P14_56231 = ({ const Value t122294[] = {K_56225, a2_56226, x_56227, y_56228, m3_56229}; call(G.pen2_1186, undefined, t122294, uint32_t(5)); }); Value q2_56232 = ({ const Value t122295[] = {TX(1058)}; call(t_56230, undefined, t122295, uint32_t(1)); });
(void)({ const Value t122296 = P14_56231; ({ const Value t122297[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_56232, Value(0.05)}; invoke(t122296, NM(48), SITE(83493), t122297, uint32_t(3)); }); });
(void)({ const Value t122298 = P14_56231; ({ const Value t122299[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_56232, Value(0.05)}; invoke(t122298, NM(48), SITE(83494), t122299, uint32_t(3)); }); });
{ double i_56233 = 1.0;
for (; (i_56233 < 10.0); (i_56233 = (i_56233 + 1.0))) {
(void)({ const Value t122301 = P14_56231; ({ const Value t122302[] = {listed({listed({Value(((-0.5) + (i_56233 * 0.06))), Value((i_56233 * 0.32))}), listed({Value(((-0.2) + (i_56233 * 0.055))), Value((i_56233 * 0.32))})}), q2_56232}; invoke(t122301, NM(48), SITE(83495), t122302, uint32_t(2)); }); });
} }
return undefined;
}
// smoke 38466
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value K_56330 = c[0]; Value a2_56331 = c[1]; Value x_56332 = c[2]; Value y_56333 = c[3]; Value m3_56334 = c[4]; Value t_56335 = c[5]; 
Value P14_56336 = ({ const Value t122506[] = {K_56330, a2_56331, x_56332, y_56333, m3_56334}; call(G.pen2_1186, undefined, t122506, uint32_t(5)); });
(void)({ const Value t122507 = get(K_56330, NM(128), SITE(83605)); invoke(t122507, NM(31), SITE(83606), nullptr, uint32_t(0)); });
{ double i_56337 = 0.0;
for (; (i_56337 < 7.0); (i_56337 = (i_56337 + 1.0))) {
{
Value u_56338 = ({ Value t122509 = get(K_56330, NM(123), SITE(83607)); f58(t122509, 0.3, i_56337, Value(7.0), undefined); });
(void)({ Value t122513 = get(K_56330, NM(128), SITE(83609)); ({ const double t122512 = ({ Value t122511 = ({ const Value t122510 = get(a2_56331, NM(951), SITE(83608)); truthy(t122510) ? t122510 : Value(0.35); }); (num(t122511) * (1.0 - num(u_56338))); }); set(t122513, NM(45), Value(t122512), SITE(83610)); t122512; }); });
(void)({ const Value t122514 = P14_56336; ({ const Value t122515[] = {Value(({ double t122517 = (0.25 * std::sin(({ double t122516 = (num(u_56338) * 5.0); (t122516 + (i_56337 * 2.0)); }))); (t122517 + (num(u_56338) * 0.5)); })), ({ Value t122519 = ({ const Value t122518 = get(a2_56331, NM(182), SITE(83611)); truthy(t122518) ? t122518 : Value(0.9); }); add(t122519, Value((num(u_56338) * 2.0))); }), Value((0.12 + (0.35 * num(u_56338)))), ({ const Value t122520[] = {({ const Value t122521 = get(a2_56331, NM(149), SITE(83612)); truthy(t122521) ? t122521 : TX(359); })}; call(t_56335, undefined, t122520, uint32_t(1)); }), Value(false)}; invoke(t122514, NM(231), SITE(83613), t122515, uint32_t(5)); }); });
}
} }
(void)({ const Value t122522 = get(K_56330, NM(128), SITE(83614)); invoke(t122522, NM(38), SITE(83615), nullptr, uint32_t(0)); });
return undefined;
}
// ventsOf 41584
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value i_57008 = c[0]; Value d_57009 = c[1]; 
Value l_57010 = Value(array()); Value out10_57011 = Value(object());
for (Walk t124094(({ const Value t124095 = element(G.VENTS_1276, i_57008); truthy(t124095) ? t124095 : Value(array()); })); t124094.next();) { Value row7_57012 = t124094.now();
{
if (truthy(({ const Value t124096 = row7_57012; ({ const Value t124097[] = {TX(6911)}; invoke(t124096, NM(354), SITE(84775), t124097, uint32_t(1)); }); }))) {
{
const Value t124102 = listOf(({ const Value t124100 = ({ const Value t124098 = row7_57012; ({ const Value t124099[] = {Value(5.0)}; invoke(t124098, NM(211), SITE(84776), t124099, uint32_t(1)); }); }); ({ const Value t124101[] = {TX(115)}; invoke(t124100, NM(20), SITE(84777), t124101, uint32_t(1)); }); })); Value k_57016 = element(t124102, 0.0); Value r_57017 = element(t124102, 1.0); const Value t124107 = listOf(({ const Value t124105 = ({ const Value t124103 = r_57017; ({ const Value t124104[] = {TX(1372)}; invoke(t124103, NM(20), SITE(84778), t124104, uint32_t(1)); }); }); ({ const Value t124106[] = {global(NM(1043), SITE(84779))}; invoke(t124105, NM(16), SITE(84780), t124106, uint32_t(1)); }); })); Value a2_57018 = element(t124107, 0.0); Value t124108 = element(t124107, 1.0); if (t124108.undef()) t124108 = a2_57018; Value b_57019 = t124108;
{ Value n3_57020 = a2_57018;
for (; less(n3_57020, b_57019, 2); (n3_57020 = Value((num(n3_57020) + 1.0)))) {
(void)({ const Value t124113 = ({ const Value t124111 = out10_57011; const Value t124112 = k_57016; Value t124110 = element(t124111, t124112); if (!truthy(t124110)) { t124110 = construct(global(NM(454), SITE(84781)), nullptr, uint32_t(0)); put(t124111, t124112, t124110); } t124110; }); ({ const Value t124114[] = {n3_57020}; invoke(t124113, NM(232), SITE(84782), t124114, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_57013 = ({ const Value t124115 = row7_57012; ({ const Value t124116[] = {regex(TX(6912), "")}; invoke(t124115, NM(1045), SITE(84783), t124116, uint32_t(1)); }); });
if (!truthy(m3_57013)) {
throw Thrown{({ const Value t124117[] = {add(add(add(TX(6913), i_57008), TX(2765)), row7_57012)}; call(global(NM(1491), SITE(84784)), undefined, t124117, uint32_t(1)); })};
}
Value v_57014 = ({ const Value t124121 = ({ const Value t124119 = ({ const Value t124118 = element(m3_57013, 2.0); invoke(t124118, NM(1056), SITE(84785), nullptr, uint32_t(0)); }); ({ const Value t124120[] = {TX(197)}; invoke(t124119, NM(20), SITE(84786), t124120, uint32_t(1)); }); }); ({ const Value t124122[] = {global(NM(1043), SITE(84787))}; invoke(t124121, NM(16), SITE(84788), t124122, uint32_t(1)); }); }); Value q2_57015 = ((equal(element(m3_57013, 1.0), TX(1359)) || equal(element(m3_57013, 1.0), TX(1358))) ? made(SHAPE(1492), {element(v_57014, 0.0), element(v_57014, 1.0), ({ const Value t124123 = element(v_57014, 2.0); truthy(t124123) ? t124123 : Value(0.0); }), ({ const Value t124124 = element(v_57014, 3.0); truthy(t124124) ? t124124 : Value(1.0); })}) : (equal(element(m3_57013, 1.0), TX(1360)) ? made(SHAPE(1205), {element(v_57014, 0.0), element(v_57014, 1.0)}) : made(SHAPE(771), {element(v_57014, 0.0)})));
if (!truthy(({ const Value t124125 = regex(TX(6914), ""); ({ const Value t124126[] = {element(m3_57013, 3.0)}; invoke(t124125, NM(210), SITE(84789), t124126, uint32_t(1)); }); }))) {
{
(void)({ const Value t124127 = l_57010; ({ const Value t124128[] = {({ Obj* t124129 = object(3); t124129->put(NM(56), element(m3_57013, 1.0)); copyInto(t124129, q2_57015); t124129->put(NM(244), element(m3_57013, 3.0)); Value{t124129}; })}; invoke(t124127, NM(2), SITE(84790), t124128, uint32_t(1)); }); });
continue;
}
}
for (Walk t124130(({ const Value t124131 = element(m3_57013, 3.0); ({ const Value t124132[] = {TX(197)}; invoke(t124131, NM(20), SITE(84791), t124132, uint32_t(1)); }); })); t124130.next();) { Value ref_57021 = t124130.now();
{
const Value t124135 = listOf(({ const Value t124133 = ref_57021; ({ const Value t124134[] = {TX(115)}; invoke(t124133, NM(20), SITE(84792), t124134, uint32_t(1)); }); })); Value k_57022 = element(t124135, 0.0); Value r_57023 = element(t124135, 1.0); const Value t124140 = listOf(({ const Value t124138 = ({ const Value t124136 = r_57023; ({ const Value t124137[] = {TX(1372)}; invoke(t124136, NM(20), SITE(84793), t124137, uint32_t(1)); }); }); ({ const Value t124139[] = {global(NM(1043), SITE(84794))}; invoke(t124138, NM(16), SITE(84795), t124139, uint32_t(1)); }); })); Value a2_57024 = element(t124140, 0.0); Value t124141 = element(t124140, 1.0); if (t124141.undef()) t124141 = a2_57024; Value b_57025 = t124141; Value S37_57026 = ({ const Value t124142[] = {element(d_57009, k_57022)}; call(G.split_1277, undefined, t124142, uint32_t(1)); });
{ Value n3_57027 = a2_57024;
for (; less(n3_57027, b_57025, 2); (n3_57027 = Value((num(n3_57027) + 1.0)))) {
{
if (!truthy(element(S37_57026, n3_57027))) {
throw Thrown{({ const Value t124144[] = {add(add(add(TX(6913), i_57008), TX(2765)), ref_57021)}; call(global(NM(1491), SITE(84796)), undefined, t124144, uint32_t(1)); })};
}
(void)({ const Value t124148 = ({ const Value t124146 = out10_57011; const Value t124147 = k_57022; Value t124145 = element(t124146, t124147); if (!truthy(t124145)) { t124145 = construct(global(NM(454), SITE(84797)), nullptr, uint32_t(0)); put(t124146, t124147, t124145); } t124145; }); ({ const Value t124149[] = {n3_57027}; invoke(t124148, NM(232), SITE(84798), t124149, uint32_t(1)); }); });
(void)({ const Value t124150 = l_57010; ({ const Value t124151[] = {({ Obj* t124152 = object(3); t124152->put(NM(56), element(m3_57013, 1.0)); copyInto(t124152, q2_57015); t124152->put(NM(244), element(S37_57026, n3_57027)); Value{t124152}; })}; invoke(t124150, NM(2), SITE(84799), t124151, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1493), {l_57010, out10_57011});
}
// function 44747
Value w8977(const Call& c) { (void)c;     Value a2_57157 = c[0]; 
return element(a2_57157, 1.0);
}
// dog 46169
Value w9053(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1546;
}
// function 46481
Value w9155(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value area5_57405 = c.fn->held_()[3]; const Value w_57397 = c.fn->held_()[4]; const bool fresh4_57417 = truthy(c.fn->held_()[5]); const Value D9_57419 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57514 = c[0]; 
double l_57515 = (16.0 + (55.0 * num(({ const Value t125113[] = {Value(0.0)}; call(h4_57514, undefined, t125113, uint32_t(1)); })))); double X_57516 = (S03_57399 + (({ Value t125115 = ({ const Value t125114[] = {Value(1.0)}; call(h4_57514, undefined, t125114, uint32_t(1)); }); (num(t125115) * G.CELL7_1340); }) * 0.5)); double c2_57517 = f9148(Value(X_57516), ({ const Value t125116[] = {Value(2.0)}; call(h4_57514, undefined, t125116, uint32_t(1)); }), w_57397); double o_57518 = (c2_57517 + ((num(({ const Value t125117[] = {Value(3.0)}; call(h4_57514, undefined, t125117, uint32_t(1)); })) - 0.5) * 1.9)); double u_57519 = (0.28 + (0.18 * num(({ const Value t125118[] = {Value(4.0)}; call(h4_57514, undefined, t125118, uint32_t(1)); })))); Value f3_57520 = f9149(Value((num(({ const Value t125119[] = {Value(5.0)}; call(h4_57514, undefined, t125119, uint32_t(1)); })) * 0.8)), fresh4_57417, D9_57419);
if ((!truthy(f9150(Value(X_57516), Value((X_57516 + l_57515)), free4_57407, N8_57400)) || equal(({ const Value t125120 = self; ({ const Value t125121[] = {Value(X_57516), Value(1.0), Value(0.0)}; invoke(t125120, NM(519), SITE(85346), t125121, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_57521 = add(Value(2.0), ({ const Value t125122[] = {Value((l_57515 / 10.0))}; call(G.floor4_1344, undefined, t125122, uint32_t(1)); })); Value up6_57522 = Value(array()); Value back5_57523 = Value(array());
{ double i_57524 = 0.0;
for (; less(Value(i_57524), n3_57521, 2); (i_57524 = (i_57524 + 1.0))) {
{
double s2_57525 = (X_57516 + ((l_57515 * i_57524) / num(n3_57521)));
(void)({ const Value t125124 = up6_57522; ({ const Value t125125[] = {listed({Value(s2_57525), Value((o_57518 - u_57519))})}; invoke(t125124, NM(2), SITE(85347), t125125, uint32_t(1)); }); });
(void)({ const Value t125126 = back5_57523; ({ const Value t125127[] = {listed({Value(s2_57525), Value((o_57518 + u_57519))})}; invoke(t125126, NM(974), SITE(85348), t125127, uint32_t(1)); }); });
}
} }
(void)({ Value t125129 = ({ Arr* t125128 = array(2); spread(t125128, up6_57522); spread(t125128, back5_57523); Value{t125128}; }); f9138(t125129, f3_57520, made(SHAPE(1517), {Value(0.7), Value(l_57515)}), out10_57396); });
return undefined;
}
// kh 47121
Value w9225(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57988 = c[0]; Value seed2_57989 = c[1]; Value ph_57990 = c[2]; 
Value r_57991 = ({ const Value t125909[] = {seed2_57989, Value(17.0)}; call(G.dice3_1384, undefined, t125909, uint32_t(2)); }); Value P14_57992 = ({ const Value t125910[] = {Value(0.72), Value(0.92)}; call(r_57991, undefined, t125910, uint32_t(2)); }); Value s2_57993 = ({ const Value t125911[] = {seed2_57989, Value(4.0)}; call(G.hash_226, undefined, t125911, uint32_t(2)); }); Value C5_57994 = Value(array()); double turn5_57995 = (2.7 + (0.2 * std::sin((num(ph_57990) * 0.7))));
{ double i_57996 = (-1.0);
for (; ({ double t125913 = i_57996; (t125913 < ((num(W8_57988) / num(P14_57992)) + 1.0)); }); (i_57996 = (i_57996 + 1.0))) {
(void)({ const Value t125914 = C5_57994; ({ const Value t125915[] = {listed({Value((num(({ double t125917 = (i_57996 + 0.5); add(Value(t125917), ({ const Value t125916[] = {Value((-0.13)), Value(0.13)}; call(r_57991, undefined, t125916, uint32_t(2)); })); })) * num(P14_57992))), add(Value(0.56), ({ const Value t125918[] = {Value((-0.03)), Value(0.05)}; call(r_57991, undefined, t125918, uint32_t(2)); })), ({ const Value t125919[] = {Value(0.75), Value(1.12)}; call(r_57991, undefined, t125919, uint32_t(2)); })})}; invoke(t125914, NM(2), SITE(85475), t125915, uint32_t(1)); }); });
} }
return Value(function(w9226, "", 2, {s2_57993, ph_57990, C5_57994, P14_57992, Value(turn5_57995), W8_57988}, 2));
}
// function 47291
Value w9250(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58246 = num(c.fn->held_()[0]); const double sa_58247 = num(c.fn->held_()[1]); const Value s0_58248 = c.fn->held_()[2]; const Value s1_58249 = c.fn->held_()[3]; const Value ph_58242 = c.fn->held_()[4]; const Value torn_58250 = c.fn->held_()[5]; const Value p_58244 = c.fn->held_()[6]; const Value gap3_58251 = c.fn->held_()[7];  Value U2_58252 = c[0]; Value Z6_58253 = c[1]; Value lod_58254 = c[2]; 
double x_58255 = ({ double t126186 = (num(U2_58252) * ca_58246); (t126186 + (num(Z6_58253) * sa_58247)); }); double y_58256 = ({ double t126187 = ((-num(U2_58252)) * sa_58247); (t126187 + (num(Z6_58253) * ca_58246)); }); Value m3_58257 = ({ const Value t126188[] = {add(Value((x_58255 * 0.05)), s0_58248), ({ Value t126189 = add(Value((y_58256 * 0.05)), s1_58249); add(t126189, Value((num(ph_58242) * 0.005))); })}; call(G.fb_1378, undefined, t126188, uint32_t(2)); }); double w_58258 = (0.1 * num(m3_58257)); Value n3_58259 = ({ const Value t126190[] = {add(add(Value(((x_58255 * 0.125) * num(torn_58250))), s1_58249), Value(w_58258)), Value(((y_58256 * 0.135) + w_58258))}; call(G.fb_1378, undefined, t126190, uint32_t(2)); }); Value g_58260 = ({ const Value t126191[] = {({ Value t126192 = add(add(Value((x_58255 * 0.15)), s0_58248), Value((0.5 * w_58258))); add(t126192, Value((0.06 * num(n3_58259)))); }), ({ Value t126193 = add(Value((y_58256 * 0.17)), s1_58249); add(t126193, Value((0.06 * num(n3_58259)))); })}; call(G.wo_1379, undefined, t126191, uint32_t(2)); }); Value g2_58261 = ({ const Value t126194[] = {({ Value t126195 = add(Value((x_58255 * 0.36)), s1_58249); add(t126195, Value((0.05 * num(n3_58259)))); }), ({ Value t126196 = add(Value((y_58256 * 0.4)), s0_58248); add(t126196, Value((0.05 * num(n3_58259)))); })}; call(G.wo_1379, undefined, t126194, uint32_t(2)); }); Value f3_58262 = ({ const Value t126197[] = {Value(((x_58255 * 0.44) + (0.12 * num(n3_58259)))), add(Value((y_58256 * 0.52)), s0_58248)}; call(G.fb_1378, undefined, t126197, uint32_t(2)); }); Value e_58263 = ({ const Value t126198[] = {add(Value((x_58255 * 1.25)), s1_58249), Value((y_58256 * 1.5))}; call(G.fb_1378, undefined, t126198, uint32_t(2)); }); double d_58264 = ({ double t126207 = ({ double t126205 = ({ double t126199 = (truthy(get(p_58244, NM(568), SITE(85479))) ? 0.66 : 0.56); (t126199 + (1.15 * num(m3_58257))); }); (t126205 + ({ double t126204 = ({ double t126202 = ({ double t126200 = (0.66 * num(n3_58259)); (t126200 + (0.72 * (num(g_58260) - 0.52))); }); (t126202 + ({ double t126201 = (0.26 * num(lod_58254)); (t126201 * (num(g2_58261) - 0.5)); })); }); (t126204 * num(({ const Value t126203[] = {Value(0.45), Value(1.0), lod_58254}; call(G.mix3_223, undefined, t126203, uint32_t(3)); }))); })); }); (t126207 + ((({ double t126206 = (0.22 * num(f3_58262)); (t126206 + ((0.09 * num(e_58263)) * num(lod_58254))); }) * num(lod_58254)) * num(lod_58254))); });
Value k_58265 = Value(1.0);
if (truthy(get(p_58244, NM(568), SITE(85480)))) {
{
double t_58266 = (1.0 / num(Z6_58253));
(void)(k_58265 = ({ const Value t126208[] = {Value(({ double t126213 = ({ double t126211 = ({ double t126210 = (t_58266 - num(get(p_58244, NM(568), SITE(85481)))); (t126210 - (0.06 * num(({ const Value t126209[] = {Value((((num(U2_58252) * t_58266) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1378, undefined, t126209, uint32_t(2)); })))); }); (t126211 - (0.016 * num(n3_58259))); }); (t126213 - (({ double t126212 = (0.02 * num(f3_58262)); (t126212 + (0.012 * num(e_58263))); }) * num(lod_58254))); })), Value((-0.006)), Value(0.034)}; call(G.ease_225, undefined, t126208, uint32_t(3)); }));
}
}
(void)(G.A_1380 = Value(({ Value t126218 = ({ const Value t126214[] = {Value(({ Value t126217 = ({ const Value t126215[] = {Value(d_58264), Value((num(gap3_58251) - 0.16)), add(gap3_58251, Value(0.34))}; call(G.ease_225, undefined, t126215, uint32_t(3)); }); (num(t126217) * (0.6 + (0.4 * num(({ const Value t126216[] = {Value(d_58264), Value(0.15), Value(0.62)}; call(G.ease_225, undefined, t126216, uint32_t(3)); }))))); }))}; call(G.clamp4_222, undefined, t126214, uint32_t(1)); }); (num(t126218) * num(k_58265)); })));
(void)(G.H2_1381 = Value(((0.16 * d_58264) * num(lod_58254))));
(void)(G.O_1382 = ({ const Value t126219[] = {({ Value t126221 = ({ const Value t126220[] = {Value(d_58264), Value(0.1), Value(0.92)}; call(G.ease_225, undefined, t126220, uint32_t(3)); }); add(t126221, Value(((0.1 * num(f3_58262)) * num(lod_58254)))); })}; call(G.clamp4_222, undefined, t126219, uint32_t(1)); }));
return undefined;
}
// drop 48050
Value w9286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58432 = c[0]; Value q2_58433 = c[1]; 
(void)({ const Value t126579 = get(self, NM(440), SITE(85802)); ({ const Value t126580[] = {key7_58432}; invoke(t126579, NM(496), SITE(85803), t126580, uint32_t(1)); }); });
if (truthy(get(q2_58433, NM(494), SITE(85804)))) {
{
(void)({ const Value t126581 = get(self, NM(440), SITE(85805)); ({ const Value t126582[] = {get(get(q2_58433, NM(494), SITE(85806)), NM(193), SITE(85807))}; invoke(t126581, NM(496), SITE(85808), t126582, uint32_t(1)); }); });
(void)({ const Value t126583 = self; ({ const Value t126584[] = {get(q2_58433, NM(494), SITE(85809))}; invoke(t126583, NM(470), SITE(85810), t126584, uint32_t(1)); }); });
(void)({ const Value t126585 = null; set(q2_58433, NM(494), t126585, SITE(85811)); t126585; });
}
}
(void)({ const Value t126586 = self; ({ const Value t126587[] = {q2_58433}; invoke(t126586, NM(470), SITE(85812), t126587, uint32_t(1)); }); });
return undefined;
}
// heavenOf 48235
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value w_58499 = c[0]; 
Value h4_58500 = ({ const Value t126806 = G.heavens2_1439; ({ const Value t126807[] = {w_58499}; invoke(t126806, NM(176), SITE(86074), t126807, uint32_t(1)); }); });
if (!truthy(h4_58500)) {
(void)({ const Value t126808 = G.heavens2_1439; ({ const Value t126809[] = {w_58499, (h4_58500 = ({ const Value t126810[] = {w_58499}; construct(G.Heaven_1438, t126810, uint32_t(1)); }))}; invoke(t126808, NM(179), SITE(86075), t126809, uint32_t(2)); }); });
}
return h4_58500;
}
// blank 48555
Value w9295(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1545), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1441)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// shelter 49939
Value w9403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59023 = c[0]; Value out10_59024 = c[1]; 
const Value t128870 = K_59023; needObject(t128870); Value here3_59025 = get(t128870, NM(120), SITE(87781)); Value time_59026 = get(t128870, NM(123), SITE(87782)); Value near13_59027 = get(t128870, NM(197), SITE(87783)); Value q2_59028 = ({ const Value t128873 = get(self, NM(554), SITE(87784)); truthy(t128873) ? t128873 : ({ const Value t128871 = self; ({ const Value t128872[] = {here3_59025}; invoke(t128871, NM(520), SITE(87785), t128872, uint32_t(1)); }); }); }); Value st4_59029 = ({ const Value t128874 = near13_59027; ({ const Value t128875[] = {Value(function(w9404, "", 1, {K_59023}, 2))}; invoke(t128874, NM(355), SITE(87786), t128875, uint32_t(1)); }); }); double wet7_59030 = ({ Value t128876 = get(q2_59028, NM(103), SITE(87787)); Jmax(num(t128876), (0.8 * num(get(here3_59025, NM(1255), SITE(87788))))); });
(void)({ const Value t128879 = ({ const Value t128877 = get(self, NM(1450), SITE(87789)); ({ const Value t128878[] = {Value(function(w9405, "", 1, {time_59026}, 2))}; invoke(t128877, NM(52), SITE(87790), t128878, uint32_t(1)); }); }); set(self, NM(1450), t128879, SITE(87791)); t128879; });
if (truthy(({ const Value t128882 = ({ const Value t128880 = st4_59029; !truthy(t128880) ? t128880 : Value((wet7_59030 > 0.28)); }); !truthy(t128882) ? t128882 : Value(!({ Value t128881 = get(self, NM(2930), SITE(87792)); less(t128881, add(time_59026, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2930), SITE(87793)), time_59026, 1)) {
{
Value r_59033 = get(self, NM(1269), SITE(87794)); bool first3_59034 = (({ Value t128883 = get(self, NM(2930), SITE(87795)); equal(t128883, ({ 0.0; undefined; })); }) || ((num(time_59026) - num(get(self, NM(2930), SITE(87796)))) > 60.0));
(void)({ const Value t128885 = ({ Value t128884 = add(time_59026, Value(7.0)); add(t128884, Value((26.0 * num(call(r_59033, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2930), t128885, SITE(87797)); t128885; });
if ((!first3_59034 || less(call(r_59033, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_59035 = (less(call(r_59033, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_59036 = ({ Value t128890 = get(st4_59029, NM(77), SITE(87798)); add(t128890, ({ const Value t128889 = ({ Value t128887; t128887 = ({ const Value t128888 = get(get(get(self, NM(4), SITE(87799)), NM(78), SITE(87800)), NM(522), SITE(87801)); if (t128888.none()) goto L128886; get(t128888, NM(861), SITE(87802)); }); L128886: t128887; }); !t128889.none() ? t128889 : Value(3.2); })); }); double edge5_59037 = ((side7_59035 < 0.0) ? (num(door4_59036) - num(get(K_59023, NM(117), SITE(87803)))) : (num(get(K_59023, NM(118), SITE(87804))) - num(door4_59036))); double a2_59038 = ({ double t128891 = (27.0 + (8.0 * num(call(r_59033, undefined, nullptr, uint32_t(0))))); Jmax(t128891, ((edge5_59037 + 3.0) + (3.0 * num(call(r_59033, undefined, nullptr, uint32_t(0)))))); });
if ((a2_59038 < 75.0)) {
(void)({ const Value t128892 = get(self, NM(1450), SITE(87805)); ({ const Value t128893[] = {made(SHAPE(1559), {door4_59036, time_59026, Value(side7_59035), Value((a2_59038 / 3.6)), Value(a2_59038), Value(double(i32((num(call(r_59033, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_59033, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t128892, NM(2), SITE(87806), t128893, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_59029)) {
(void)({ const Value t128894 = ({ 0.0; undefined; }); set(self, NM(2930), t128894, SITE(87807)); t128894; });
}
}
for (Walk t128895(get(self, NM(1450), SITE(87808))); t128895.next();) { Value e_59039 = t128895.now();
{
double v_59040 = 3.6; Value X_59041 = ({ Value t128898 = get(e_59039, NM(77), SITE(87809)); add(t128898, Value(({ Value t128897 = get(e_59039, NM(84), SITE(87810)); (num(t128897) * Jmax(0.0, ({ Value t128896 = get(e_59039, NM(95), SITE(87811)); (num(t128896) - (v_59040 * (num(time_59026) - num(get(e_59039, NM(1138), SITE(87812)))))); }))); }))); });
double left_59042 = ({ Value t128899 = get(e_59039, NM(830), SITE(87813)); (num(t128899) - (num(time_59026) - num(get(e_59039, NM(1138), SITE(87814))))); });
if ((left_59042 <= 0.0)) {
continue;
}
(void)({ const Value t128900 = out10_59024; ({ const Value t128901[] = {listed({get(e_59039, NM(108), SITE(87815)), Value(function(w9406, "", 0, {K_59023, Value(left_59042), X_59041, e_59039, time_59026, here3_59025, self}, 2))})}; invoke(t128900, NM(2), SITE(87816), t128901, uint32_t(1)); }); });
}
}
return undefined;
}
// t 51191
Value w9508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_60026 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_60109 = c[0]; Value a2_60110 = c[1]; Value b_60111 = c[2]; Value size2_60112 = c[3]; Value col_60113 = c[4]; Value t130798 = c[5]; if (t130798.undef()) t130798 = TX(11); Value al_60114 = t130798; Value t130799 = c[6]; if (t130799.undef()) t130799 = Value(700.0); Value w_60115 = t130799; 
Value x_60116 = get(self, NM(7), SITE(89414)); double z_60117 = ({ double t130800 = (num(get(self, NM(135), SITE(89415))) * num(size2_60112)); (t130800 * num(get(_Pen_60026->v, NM(108), SITE(89416)))); });
if ((z_60117 < 2.2)) {
{
if ((z_60117 > 1.1)) {
{
double l_60118 = ((num(lengthOf(text2_60109, SITE(89417))) * num(size2_60112)) * 0.4);
(void)({ const Value t130801 = self; ({ const Value t130802[] = {(equal(al_60114, TX(12)) ? a2_60110 : Value((equal(al_60114, TX(9)) ? (num(a2_60110) - l_60118) : (num(a2_60110) - (l_60118 / 2.0))))), add(b_60111, Value((num(size2_60112) * 0.18))), Value(l_60118), Value((num(size2_60112) * 0.3)), col_60113, Value(0.0)}; invoke(t130801, NM(126), SITE(89418), t130802, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t130803 = x_60116; invoke(t130803, NM(31), SITE(89419), nullptr, uint32_t(0)); });
(void)({ const Value t130804 = x_60116; ({ const Value t130805[] = {a2_60110, b_60111}; invoke(t130804, NM(180), SITE(89420), t130805, uint32_t(2)); }); });
(void)({ const Value t130806 = x_60116; ({ const Value t130807[] = {Value((num(size2_60112) / 20.0)), Value(((-num(size2_60112)) / 20.0))}; invoke(t130806, NM(155), SITE(89421), t130807, uint32_t(2)); }); });
(void)({ const Value t130808 = glue({w_60115, TX(6970)}); set(x_60116, NM(24), t130808, SITE(89422)); t130808; });
(void)({ const Value t130809 = al_60114; set(x_60116, NM(28), t130809, SITE(89423)); t130809; });
(void)({ const Value t130810 = col_60113; set(x_60116, NM(25), t130810, SITE(89424)); t130810; });
(void)({ const Value t130811 = x_60116; ({ const Value t130812[] = {text2_60109, Value(0.0), Value(0.0)}; invoke(t130811, NM(29), SITE(89425), t130812, uint32_t(3)); }); });
(void)({ const Value t130813 = x_60116; invoke(t130813, NM(38), SITE(89426), nullptr, uint32_t(0)); });
return undefined;
}
// vice 51534
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value p_60239 = c[0]; 
(void)({ const Value t131153 = p_60239; ({ const Value t131154[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5572)}; invoke(t131153, NM(126), SITE(89615), t131154, uint32_t(5)); }); });
(void)({ const Value t131155 = p_60239; ({ const Value t131156[] = {TX(7013), TX(1630)}; invoke(t131155, NM(217), SITE(89616), t131156, uint32_t(2)); }); });
(void)({ const Value t131157 = p_60239; ({ const Value t131158[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1630)}; invoke(t131157, NM(126), SITE(89617), t131158, uint32_t(5)); }); });
(void)({ const Value t131159 = p_60239; ({ const Value t131160[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1497, Value(0.02)}; invoke(t131159, NM(255), SITE(89618), t131160, uint32_t(3)); }); });
(void)({ const Value t131161 = p_60239; ({ const Value t131162[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1497, Value(0.012)}; invoke(t131161, NM(183), SITE(89619), t131162, uint32_t(3)); }); });
(void)({ const Value t131163 = p_60239; ({ const Value t131164[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1497}; invoke(t131163, NM(126), SITE(89620), t131164, uint32_t(5)); }); });
(void)({ const Value t131165 = p_60239; ({ const Value t131166[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1497}; invoke(t131165, NM(126), SITE(89621), t131166, uint32_t(5)); }); });
return undefined;
}
// function 51780
Value w9571(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60347 = c.fn->held_()[0]; const Value f3_60348 = c.fn->held_()[1]; const Value d_60349 = c.fn->held_()[2]; const Value w_60350 = c.fn->held_()[3];  Value p2_60355 = c[0]; 
return ({ const Value t131590[] = {p2_60355, s2_60347, f3_60348, d_60349, w_60350}; call(G.head2_1547, undefined, t131590, uint32_t(5)); });
}
// extras 51884
Value w9595(const Call& c) { (void)c;      
return undefined;
}
// turn5 52054
Value f9608(Value f3_60436, Value p_60427, Value hx7_60432, Value hy2_60433, Value G16_60428, double a2_60434) { 
return ({ const Value t131776 = p_60427; ({ const Value t131777[] = {hx7_60432, Value((num(hy2_60433) - num(get(G16_60428, NM(126), SITE(89951))))), Value(function(w9609, "", 1, {hx7_60432, G16_60428, hy2_60433, f3_60436}, 2)), Value(a2_60434)}; invoke(t131776, NM(431), SITE(89952), t131777, uint32_t(4)); }); });
}
// soil 52863
Value w9671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60687 = c[0]; Value s2_60688 = c[1]; 
const Value t132316 = K_60687; needObject(t132316); Value L3_60689 = get(t132316, NM(171), SITE(90304)); Value mixc16_60690 = get(t132316, NM(234), SITE(90305)); Value world_60691 = get(t132316, NM(119), SITE(90306)); Value S37_60692 = ({ const Value t132320 = ({ Value t132318; t132318 = ({ const Value t132319 = get(world_60691, NM(1746), SITE(90307)); if (t132319.none()) goto L132317; get(t132319, NM(66), SITE(90308)); }); L132317: t132318; }); !truthy(t132320) ? t132320 : get(world_60691, NM(1746), SITE(90309)); }); Value c2_60693 = ({ const Value t132321[] = {({ const Value t132322[] = {({ const Value t132323 = L3_60689; ({ const Value t132324[] = {(truthy(S37_60692) ? get(S37_60692, NM(291), SITE(90310)) : ({ const Value t132325[] = {get(world_60691, NM(78), SITE(90311)), ({ const Value t132326 = world_60691; ({ const Value t132327[] = {s2_60688}; invoke(t132326, NM(406), SITE(90312), t132327, uint32_t(1)); }); })}; call(G.soilOf_256, undefined, t132325, uint32_t(2)); }))}; invoke(t132323, NM(267), SITE(90313), t132324, uint32_t(1)); }); }), get(L3_60689, NM(78), SITE(90314)), Value((0.15 * num(get(L3_60689, NM(203), SITE(90315)))))}; call(mixc16_60690, undefined, t132322, uint32_t(3)); }), ({ const Value t132328[] = {get(L3_60689, NM(274), SITE(90316)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_60689, NM(263), SITE(90317)))))}; call(mixc16_60690, undefined, t132328, uint32_t(3)); }), Value((0.32 + (equal(({ Value t132330; t132330 = ({ const Value t132331 = S37_60692; if (t132331.none()) goto L132329; get(t132331, NM(483), SITE(90319)); }); L132329: t132330; }), TX(2410)) ? (0.3 * num(get(L3_60689, NM(263), SITE(90318)))) : 0.0)))}; call(mixc16_60690, undefined, t132321, uint32_t(3)); });
return (truthy(S37_60692) ? ({ const Value t132332[] = {c2_60693, ({ const Value t132333 = get(S37_60692, NM(291), SITE(90320)); ({ const Value t132334[] = {Value(function(w9672, "", 1, {}, 2))}; invoke(t132333, NM(16), SITE(90321), t132334, uint32_t(1)); }); }), Value((0.85 * num(get(L3_60689, NM(203), SITE(90322)))))}; call(mixc16_60690, undefined, t132332, uint32_t(3)); }) : c2_60693);
}
// band 52922
Value w9679(const Call& c) { (void)c;     Value K_60749 = c[0]; Value R3_60750 = c[1]; Value za_60751 = c[2]; Value zb_60752 = c[3]; Value a2_60753 = c[4]; Value b_60754 = c[5]; 
const Value t132408 = K_60749; needObject(t132408); Value c2_60755 = get(t132408, NM(128), SITE(90408)); Value PX_60756 = get(t132408, NM(296), SITE(90409)); Value PY_60757 = get(t132408, NM(297), SITE(90410)); Value world_60758 = get(t132408, NM(119), SITE(90411)); Value XS_60759 = ({ const Value t132409 = K_60749; ({ const Value t132410[] = {a2_60753, b_60754, get(R3_60750, NM(1299), SITE(90412))}; invoke(t132409, NM(366), SITE(90413), t132410, uint32_t(3)); }); }); double n3_60760 = (num(lengthOf(XS_60759, SITE(90414))) - 1.0);
(void)({ const Value t132411 = c2_60755; invoke(t132411, NM(159), SITE(90415), nullptr, uint32_t(0)); });
{ double k_60764 = 0.0;
for (; (k_60764 <= n3_60760); (k_60764 = (k_60764 + 1.0))) {
{
Value X_60765 = element(XS_60759, k_60764); Value z_60766 = f9680(za_60751, X_60765);
(void)({ const Value t132413 = c2_60755; ({ const Value t132414[] = {({ const Value t132415[] = {X_60765, z_60766}; call(PX_60756, undefined, t132415, uint32_t(2)); }), ({ const Value t132416[] = {({ const Value t132417 = world_60758; ({ const Value t132418[] = {X_60765}; invoke(t132417, NM(40), SITE(90416), t132418, uint32_t(1)); }); }), z_60766}; call(PY_60757, undefined, t132416, uint32_t(2)); })}; invoke(t132413, NM(165), SITE(90417), t132414, uint32_t(2)); }); });
}
} }
{ double k_60767 = n3_60760;
for (; (k_60767 >= 0.0); (k_60767 = (k_60767 - 1.0))) {
{
Value X_60768 = element(XS_60759, k_60767); Value z_60769 = f9680(zb_60752, X_60768);
(void)({ const Value t132420 = c2_60755; ({ const Value t132421[] = {({ const Value t132422[] = {X_60768, z_60769}; call(PX_60756, undefined, t132422, uint32_t(2)); }), ({ const Value t132423[] = {({ const Value t132424 = world_60758; ({ const Value t132425[] = {X_60768}; invoke(t132424, NM(40), SITE(90418), t132425, uint32_t(1)); }); }), z_60769}; call(PY_60757, undefined, t132423, uint32_t(2)); })}; invoke(t132420, NM(165), SITE(90419), t132421, uint32_t(2)); }); });
}
} }
(void)({ const Value t132426 = c2_60755; invoke(t132426, NM(164), SITE(90420), nullptr, uint32_t(0)); });
return undefined;
}
// cactus 54772
Value w9773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61244 = c[0]; 
double a2_61245 = (0.3 + (0.2 * num(({ const Value t133373[] = {s2_61244, Value(1.0)}; call(G.hash_226, undefined, t133373, uint32_t(2)); })))); double b_61246 = (0.4 + (0.2 * num(({ const Value t133374[] = {s2_61244, Value(2.0)}; call(G.hash_226, undefined, t133374, uint32_t(2)); })))); double w_61247 = 0.045;
return listed({listed({Value((-w_61247)), Value(0.0)}), listed({Value((-w_61247)), Value(a2_61245)}), listed({Value((-0.2)), Value(a2_61245)}), listed({Value((-0.2)), Value((a2_61245 + 0.3))}), listed({Value((-0.13)), Value((a2_61245 + 0.3))}), listed({Value((-0.13)), Value((a2_61245 + 0.08))}), listed({Value((-w_61247)), Value((a2_61245 + 0.08))}), listed({Value((-w_61247)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_61247), Value(0.97)}), listed({Value(w_61247), Value((b_61246 + 0.08))}), listed({Value(0.14), Value((b_61246 + 0.08))}), listed({Value(0.14), Value((b_61246 + 0.24))}), listed({Value(0.21), Value((b_61246 + 0.24))}), listed({Value(0.21), Value(b_61246)}), listed({Value(w_61247), Value(b_61246)}), listed({Value(w_61247), Value(0.0)})});
}
// at14 59283
double f9810(double u_61416, double w_61411, Value n3_61410) { Globals& G = *now_; 
return (((w_61411 * Jmin(1.0, (0.5 + (u_61416 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_61416 - 0.22) / 0.78), 2.0) * double((u_61416 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t133739[] = {n3_61410, Value(double(i32((u_61416 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t133739, uint32_t(3)); })) - 0.5))));
}
// X 60221
Value w9898(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62066 = c.fn->held_()[0]; const double d_62067 = num(c.fn->held_()[1]); const Value sd_62068 = c.fn->held_()[2];  Value z_62069 = c[0]; 
return ({ Value t135455 = ({ Value t135451 = get(i_62066, NM(77), SITE(92256)); add(t135451, Value(((d_62067 * (num(z_62069) - 70.0)) * 0.1))); }); add(t135455, Value(({ double t135454 = (34.0 * std::sin(({ double t135452 = ((num(z_62069) - 70.0) / 150.0); (t135452 + Jmod(num(sd_62068), 6.0)); }))); (t135454 * num(({ const Value t135453[] = {Value(((num(z_62069) - 70.0) / 260.0))}; call(G.clamp4_222, undefined, t135453, uint32_t(1)); }))); }))); });
}
// has3 60548
Value w9936(const Call& c) { (void)c;     Value K_62243 = c[0]; Value k_62244 = c[1]; 
return ({ const Value t135916 = element(({ Value t135914 = get(K_62243, NM(372), SITE(92506)); element(t135914, get(K_62243, NM(373), SITE(92507))); }), k_62244); truthy(t135916) ? t135916 : element(({ Value t135915 = get(K_62243, NM(372), SITE(92508)); element(t135915, get(K_62243, NM(375), SITE(92509))); }), k_62244); });
}
// paloverde 62187
Value w10116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62985 = c[0]; 
Value m3_62986 = listed({({ const Value t137378[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1900, undefined, t137378, uint32_t(6)); }), ({ const Value t137379[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1900, undefined, t137379, uint32_t(6)); })});
{ double i_62987 = 0.0;
for (; (i_62987 < 6.0); (i_62987 = (i_62987 + 1.0))) {
{
double x_62988 = ((num(({ const Value t137381[] = {s2_62985, Value(i_62987)}; call(G.hash_226, undefined, t137381, uint32_t(2)); })) - 0.5) * 0.74); double y_62989 = ((0.5 + (0.3 * num(({ const Value t137382[] = {s2_62985, Value(i_62987), Value(2.0)}; call(G.hash_226, undefined, t137382, uint32_t(3)); })))) - (std::fabs(x_62988) * 0.3)); Value l_62990 = Value(array());
{ double e_62991 = 0.0;
for (; (e_62991 < 13.0); (e_62991 = (e_62991 + 1.0))) {
{
double a2_62992 = ({ double t137384 = (e_62991 / 13.0); (t137384 * G.TAU34_1884); }); double r_62993 = (truthy(double(i32(e_62991) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t137385 = l_62990; ({ const Value t137386[] = {listed({Value((x_62988 + ((std::cos(a2_62992) * 0.24) * r_62993))), Value((y_62989 + ((std::sin(a2_62992) * 0.15) * r_62993)))})}; invoke(t137385, NM(2), SITE(93445), t137386, uint32_t(1)); }); });
}
} }
(void)({ const Value t137387 = m3_62986; ({ const Value t137388[] = {l_62990}; invoke(t137387, NM(2), SITE(93446), t137388, uint32_t(1)); }); });
}
} }
return ({ const Value t137389[] = {m3_62986}; call(G.many_1898, undefined, t137389, uint32_t(1)); });
}
// function 63052
Value w10166(const Call& c) { (void)c;   const double b_63308 = num(c.fn->held_()[0]);  Value a2_63310 = c[0]; 
return listed({listed({a2_63310, Value(0.0)}), listed({a2_63310, Value(b_63308)})});
}
// bigboards 63173
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K_63366 = c[0]; Value i_63367 = c[1]; Value T4_63368 = c[2]; 
const Value t138669 = T4_63368; needObject(t138669); Value r_63369 = get(t138669, NM(126), SITE(94176)); Value P14_63370 = ({ const Value t138670[] = {K_63366, get(T4_63368, NM(83), SITE(94177)), add(get(T4_63368, NM(8), SITE(94178)), Value(1.0)), get(T4_63368, NM(235), SITE(94179)), get(T4_63368, NM(48), SITE(94180))}; call(G.pen4_1892, undefined, t138670, uint32_t(5)); }); Value mat5_63371 = ({ const Value t138671[] = {K_63366}; call(G.near5_1890, undefined, t138671, uint32_t(1)); }); Value l_63372 = get(get(get(get(K_63366, NM(119), SITE(94181)), NM(78), SITE(94182)), NM(1436), SITE(94183)), NM(2987), SITE(94184));
(void)({ const double t138672 = 1.0; set(get(K_63366, NM(128), SITE(94185)), NM(162), Value(t138672), SITE(94186)); t138672; });
{ double j_63373 = 0.0;
for (; (j_63373 < 3.0); (j_63373 = (j_63373 + 1.0))) {
{
double a2_63374 = ((-30.0) + (j_63373 * 28.0)); Value col_63375 = ({ Value t138675 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t138675, double(i32((num(({ const Value t138674[] = {Value(j_63373)}; call(r_63369, undefined, t138674, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_63376 = less(({ Value t138676 = element(col_63375, 0.0); add(t138676, element(col_63375, 1.0)); }), Value(330.0), 1); Value t_63377 = element(l_63372, ({ Value t138678 = ({ Value t138677 = get(i_63367, NM(106), SITE(94187)); add(t138677, Value((j_63373 * 3.0))); }); Jmod(num(t138678), num(lengthOf(l_63372, SITE(94188)))); })); bool old3_63378 = less(({ const Value t138679[] = {Value((10.0 + j_63373))}; call(r_63369, undefined, t138679, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t138680 = P14_63370; ({ const Value t138681[] = {listed({listed({listed({Value((a2_63374 - 4.0)), Value(0.0)}), listed({Value((a2_63374 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_63374 + 4.0)), Value(0.0)}), listed({Value((a2_63374 + 4.0)), Value(3.0)})})}), ({ const Value t138682[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_63371, undefined, t138682, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_63368, NM(235), SITE(94189))))))}; invoke(t138680, NM(246), SITE(94190), t138681, uint32_t(3)); }); });
(void)({ const Value t138683 = P14_63370; ({ const Value t138684[] = {Value((a2_63374 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t138685[] = {(old3_63378 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_63375)}; call(mat5_63371, undefined, t138685, uint32_t(1)); })}; invoke(t138683, NM(82), SITE(94191), t138684, uint32_t(5)); }); });
if (old3_63378) {
{
(void)({ const Value t138686 = P14_63370; ({ const Value t138687[] = {listed({listed({Value((a2_63374 - 8.0)), Value(3.0)}), listed({Value((a2_63374 - 8.0)), Value(6.0)}), listed({Value((a2_63374 - 5.0)), Value(5.2)}), listed({Value((a2_63374 - 4.4)), Value(3.0)})}), ({ const Value t138688[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_63371, undefined, t138688, uint32_t(1)); }), Value(false)}; invoke(t138686, NM(245), SITE(94192), t138687, uint32_t(3)); }); });
(void)({ const Value t138689 = P14_63370; ({ const Value t138690[] = {TX(7429), Value(a2_63374), Value(5.1), Value(1.3), ({ const Value t138691 = K_63366; ({ const Value t138692[] = {G.BLACK8_1887, Value(0.4)}; invoke(t138691, NM(233), SITE(94193), t138692, uint32_t(2)); }); })}; invoke(t138689, NM(37), SITE(94194), t138690, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138693 = P14_63370; ({ const Value t138694[] = {t_63377, Value(a2_63374), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_63377, SITE(94195)))))), ({ const Value t138695 = K_63366; ({ const Value t138696[] = {(lightc_63376 ? G.BLACK8_1887 : G.WHITE9_1885), Value(0.9)}; invoke(t138695, NM(233), SITE(94196), t138696, uint32_t(2)); }); })}; invoke(t138693, NM(37), SITE(94197), t138694, uint32_t(5)); }); });
if (less(({ const Value t138697[] = {Value((20.0 + j_63373))}; call(r_63369, undefined, t138697, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t138698 = P14_63370; ({ const Value t138699[] = {({ Value t138701 = listed({TX(7430), TX(7431), TX(1835)}); element(t138701, double(i32((num(({ const Value t138700[] = {Value((30.0 + j_63373))}; call(r_63369, undefined, t138700, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_63374), Value(3.6), Value(0.85), ({ const Value t138702 = K_63366; ({ const Value t138703[] = {(lightc_63376 ? G.BLACK8_1887 : G.WHITE9_1885), Value(0.7)}; invoke(t138702, NM(233), SITE(94198), t138703, uint32_t(2)); }); })}; invoke(t138698, NM(37), SITE(94199), t138699, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_63366, NM(171), SITE(94200)), NM(203), SITE(94201)), Value(0.01), 1)) {
for (Walk t138704(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t138704.next();) { Value e_63379 = t138704.now();
{
(void)({ Value t138708 = get(K_63366, NM(128), SITE(94205)); ({ const Value t138707 = ({ const Value t138705 = K_63366; ({ const Value t138706[] = {G.WARM9_1886, get(get(K_63366, NM(171), SITE(94202)), NM(203), SITE(94203))}; invoke(t138705, NM(233), SITE(94204), t138706, uint32_t(2)); }); }); set(t138708, NM(25), t138707, SITE(94206)); t138707; }); });
(void)({ const Value t138709 = get(K_63366, NM(128), SITE(94207)); ({ const Value t138710[] = {({ const Value t138711 = P14_63370; ({ const Value t138712[] = {add(Value(a2_63374), e_63379)}; invoke(t138711, NM(83), SITE(94208), t138712, uint32_t(1)); }); }), ({ const Value t138713 = P14_63370; ({ const Value t138714[] = {Value(2.7)}; invoke(t138713, NM(241), SITE(94209), t138714, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t138709, NM(44), SITE(94210), t138710, uint32_t(4)); }); });
(void)({ const Value t138715[] = {K_63366, ({ const Value t138716 = P14_63370; ({ const Value t138717[] = {add(Value(a2_63374), e_63379)}; invoke(t138716, NM(83), SITE(94211), t138717, uint32_t(1)); }); }), ({ const Value t138718 = P14_63370; ({ const Value t138719[] = {Value(3.6)}; invoke(t138718, NM(241), SITE(94212), t138719, uint32_t(1)); }); }), Value((3.4 * num(get(T4_63368, NM(235), SITE(94213))))), G.WARM9_1886, Value((0.3 * num(get(get(K_63366, NM(171), SITE(94214)), NM(203), SITE(94215)))))}; call(G.glow_1893, undefined, t138715, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// plot 63631
Value w10237(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63719 = c[0]; Value i_63720 = c[1]; 
double b_63721 = std::floor((num(i_63720) / 16.0)); Value l_63722 = f2438(sd_63719, b_63721); Value k_63723 = element(l_63722, (num(i_63720) - (b_63721 * 16.0))); double N8_63724 = (equal(k_63723, Value(0.0)) ? 9.0 : 4.0); Value all6_63725 = lengthOf(({ const Value t139680 = l_63722; ({ const Value t139681[] = {Value(function(w10238, "", 1, {k_63723}, 2))}; invoke(t139680, NM(52), SITE(94909), t139681, uint32_t(1)); }); }), SITE(94910)); Value o_63726 = lengthOf(({ const Value t139684 = ({ const Value t139682 = l_63722; ({ const Value t139683[] = {Value(0.0), Value((num(i_63720) - (b_63721 * 16.0)))}; invoke(t139682, NM(211), SITE(94911), t139683, uint32_t(2)); }); }); ({ const Value t139685[] = {Value(function(w10239, "", 1, {k_63723}, 2))}; invoke(t139684, NM(52), SITE(94912), t139685, uint32_t(1)); }); }), SITE(94913)); double at14_63727 = ((N8_63724 == 9.0) ? Jmod((Jmod(num(add(o_63726, Value((b_63721 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_63725, Value(1.0)) ? (1.0 + double(i32(b_63721) & i32(1.0))) : (equal(o_63726, Value((num(all6_63725) - 1.0))) ? 3.0 : Jmod(num(o_63726), 3.0))));
return made(SHAPE(1629), {element(element(G.KIND11_1939, k_63723), 0.0), element(element(G.KIND11_1939, k_63723), 1.0), Value((less(k_63723, Value(2.0), 0) ? 6.0 : ((equal(k_63723, Value(3.0)) || equal(k_63723, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at14_63727 + 0.5) / N8_63724))});
}
// function 64533
Value w10316(const Call& c) { (void)c;   const Value f3_64037 = c.fn->held_()[0]; const Value r_64047 = c.fn->held_()[1]; Box* i_64044 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_64045 = num(c.fn->held_()[3]); const Value on13_64050 = c.fn->held_()[4];  Value K2_64053 = c[0]; Value P14_64054 = c[1]; 
return ({ const Value t140204[] = {P14_64054, r_64047, i_64044->v, Value(X_64045), get(P14_64054, NM(1154), SITE(95185)), K2_64053, on13_64050}; call(f3_64037, undefined, t140204, uint32_t(7)); });
}
// function 64720
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     const Value t140224 = listOf(c[0]); Value k_64063 = element(t140224, 0.0); Value f3_64064 = element(t140224, 1.0); 
return listed({k_64063, (truthy(({ const Value t140227 = G.FLOAT2_1999; ({ const Value t140228[] = {k_64063}; invoke(t140227, NM(277), SITE(95198), t140228, uint32_t(1)); }); })) ? f3_64064 : ({ const Value t140225 = global(NM(50), SITE(95196)); ({ const Value t140226[] = {Value(function(w10323, "", 3, {f3_64064}, 2)), made(SHAPE(845), {f3_64064})}; invoke(t140225, NM(427), SITE(95197), t140226, uint32_t(2)); }); }))});
}
// species 65048
Value w10344(const Call& c) { (void)c;     Value r_64101 = c[0]; 
return (less(r_64101, Value(0.74), 0) ? listed({TX(7723), Value(17.0), Value(34.0)}) : (less(r_64101, Value(0.86), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : listed({TX(110), Value(0.8), Value(3.6)})));
}
// function 65752
Value w10389(const Call& c) { (void)c;     Value p_64274 = c[0]; 
return element(p_64274, 1.0);
}
// R3 65790
Value w10393(const Call& c) { (void)c;   const Value a2_64300 = c.fn->held_()[0]; const Value up6_64303 = c.fn->held_()[1]; const Value k_64302 = c.fn->held_()[2]; const Value b_64301 = c.fn->held_()[3];  Value x_64306 = c[0]; Value y_64307 = c[1]; 
return listed({add(a2_64300, Value((({ double t140590 = (num(x_64306) * std::cos(num(up6_64303))); (t140590 - (num(y_64307) * std::sin(num(up6_64303)))); }) * num(k_64302)))), add(b_64301, Value((({ double t140591 = (num(x_64306) * std::sin(num(up6_64303))); (t140591 + (num(y_64307) * std::cos(num(up6_64303)))); }) * num(k_64302))))});
}
// function 66433
Value w10454(const Call& c) { (void)c;     Value v_64698 = c[0]; 
return Value((num(v_64698) * 0.5));
}
// sternwheeler 66632
Value w10470(const Call& c) { Globals& G = *now_; (void)c;     Value K_64800 = c[0]; Value i_64801 = c[1]; Value T4_64802 = c[2]; 
Value o_64803 = ({ const Value t142072[] = {K_64800, i_64801, T4_64802, Value(2.6), Value(900.0)}; call(G.afloat2_1770, undefined, t142072, uint32_t(5)); });
if (!truthy(o_64803)) {
return undefined;
}
Value P14_64804 = ({ const Value t142073[] = {K_64800, get(o_64803, NM(830), SITE(96316)), made(SHAPE(1583), {get(o_64803, NM(114), SITE(96317)), Value(Jmax(1.0, (1.5 / num(get(o_64803, NM(235), SITE(96318))))))})}; call(G.kit3_2042, undefined, t142073, uint32_t(3)); }); Value W8_64805 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t142074 = P14_64804; ({ const Value t142075[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W8_64805}; invoke(t142074, NM(245), SITE(96319), t142075, uint32_t(2)); }); });
(void)({ const Value t142076 = P14_64804; ({ const Value t142077[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W8_64805}; invoke(t142076, NM(82), SITE(96320), t142077, uint32_t(5)); }); });
(void)({ const Value t142078 = P14_64804; ({ const Value t142079[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W8_64805}; invoke(t142078, NM(82), SITE(96321), t142079, uint32_t(5)); }); });
(void)({ const Value t142080 = P14_64804; ({ const Value t142081[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W8_64805}; invoke(t142080, NM(82), SITE(96322), t142081, uint32_t(5)); }); });
for (Walk t142082(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t142082.next();) { const Value t142083 = listOf(t142082.now()); Value a2_64807 = element(t142083, 0.0); Value b_64808 = element(t142083, 1.0); Value n3_64809 = element(t142083, 2.0);
(void)({ const Value t142084 = P14_64804; ({ const Value t142085[] = {a2_64807, b_64808, n3_64809, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_64801, NM(106), SITE(96323)), n3_64809), made(SHAPE(432), {Value(0.95)})}; invoke(t142084, NM(254), SITE(96324), t142085, uint32_t(10)); }); });
}
for (Walk t142086(listed({Value(4.1), Value(6.5)})); t142086.next();) { Value b_64810 = t142086.now();
(void)({ const Value t142087 = P14_64804; ({ const Value t142088[] = {({ Arr* t142089 = array(3); t142089->push(listed({listed({Value((-16.0)), b_64810}), listed({Value(14.0), b_64810})})); t142089->push(listed({listed({Value((-16.0)), add(b_64810, Value(0.9))}), listed({Value(14.0), add(b_64810, Value(0.9))})})); spread(t142089, ({ const Value t142090 = global(NM(154), SITE(96325)); ({ const Value t142091[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10471, "", 2, {b_64810}, 2))}; invoke(t142090, NM(100), SITE(96326), t142091, uint32_t(2)); }); })); Value{t142089}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t142087, NM(246), SITE(96327), t142088, uint32_t(3)); }); });
}
for (Walk t142092(listed({Value(1.0), Value(5.0)})); t142092.next();) { Value a2_64813 = t142092.now();
{
(void)({ const Value t142093 = P14_64804; ({ const Value t142094[] = {a2_64813, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142093, NM(255), SITE(96328), t142094, uint32_t(5)); }); });
(void)({ const Value t142095 = P14_64804; ({ const Value t142096[] = {listed({listed({Value((num(a2_64813) - 0.4)), Value(14.1)}), listed({Value((num(a2_64813) - 0.1)), Value(14.8)}), listed({add(a2_64813, Value(1.2)), Value(14.8)}), listed({add(a2_64813, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142095, NM(245), SITE(96329), t142096, uint32_t(2)); }); });
}
}
if (less(get(get(K_64800, NM(120), SITE(96330)), NM(103), SITE(96331)), Value(0.5), 0)) {
(void)({ const Value t142097 = P14_64804; ({ const Value t142098[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t142097, NM(260), SITE(96332), t142098, uint32_t(7)); }); });
}
double w_64806 = (num(get(K_64800, NM(123), SITE(96333))) * 1.3);
(void)({ const Value t142099 = P14_64804; ({ const Value t142100[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t142099, NM(231), SITE(96334), t142100, uint32_t(4)); }); });
(void)({ const Value t142101 = P14_64804; ({ const Value t142102[] = {({ const Value t142103 = global(NM(154), SITE(96335)); ({ const Value t142104[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10472, "", 2, {Value(w_64806)}, 2))}; invoke(t142103, NM(100), SITE(96336), t142104, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t142101, NM(246), SITE(96337), t142102, uint32_t(3)); }); });
{ double e_64816 = 0.0;
for (; (e_64816 < 9.0); (e_64816 = (e_64816 + 1.0))) {
(void)({ const Value t142106 = P14_64804; ({ const Value t142107[] = {Value(((-14.0) + (e_64816 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t142106, NM(257), SITE(96338), t142107, uint32_t(4)); }); });
} }
(void)({ const Value t142108[] = {K_64800, P14_64804, Value((-22.0)), Value(26.0)}; call(G.wake3_1771, undefined, t142108, uint32_t(4)); });
(void)({ const Value t142109[] = {K_64800, P14_64804, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_405, undefined, t142109, uint32_t(5)); });
(void)({ const double t142110 = 1.0; set(get(K_64800, NM(128), SITE(96339)), NM(45), Value(t142110), SITE(96340)); t142110; });
return undefined;
}
// rvbreak 68375
Value w10671(const Call& c) { Globals& G = *now_; (void)c;     Value K_65939 = c[0]; Value q2_65940 = c[1]; Value T4_65941 = c[2]; 
Value P14_65942 = f126(K_65939, T4_65941, undefined);
(void)({ const Value t144962 = T4_65941; ({ const Value t144963[] = {get(T4_65941, NM(7), SITE(98101)), get(T4_65941, NM(8), SITE(98102)), Value(5.4)}; invoke(t144962, NM(315), SITE(98103), t144963, uint32_t(3)); }); });
(void)({ const Value t144964 = P14_65942; ({ const Value t144965[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t144964, NM(245), SITE(98104), t144965, uint32_t(2)); }); });
(void)({ const Value t144966 = P14_65942; ({ const Value t144967[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t144968 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t144968, Jmod(std::fabs(num(get(q2_65940, NM(110), SITE(98105)))), 3.0)); }), Value(false)}; invoke(t144966, NM(245), SITE(98106), t144967, uint32_t(3)); }); });
(void)({ const Value t144969 = P14_65942; ({ const Value t144970[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_65940, NM(110), SITE(98107)), made(SHAPE(427), {Value(1.0)})}; invoke(t144969, NM(254), SITE(98108), t144970, uint32_t(10)); }); });
(void)({ const Value t144971 = P14_65942; ({ const Value t144972[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144971, NM(245), SITE(98109), t144972, uint32_t(2)); }); });
for (Walk t144973(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t144973.next();) { Value a2_65943 = t144973.now();
{
(void)({ const Value t144974 = P14_65942; ({ const Value t144975[] = {a2_65943, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144974, NM(231), SITE(98110), t144975, uint32_t(4)); }); });
(void)({ const Value t144976 = P14_65942; ({ const Value t144977[] = {a2_65943, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t144976, NM(231), SITE(98111), t144977, uint32_t(4)); }); });
}
}
(void)({ const Value t144978 = P14_65942; ({ const Value t144979[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t144978, NM(245), SITE(98112), t144979, uint32_t(2)); }); });
if (less(get(get(K_65939, NM(120), SITE(98113)), NM(103), SITE(98114)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t144980[] = {K_65939, q2_65940, Value((-3.6)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2068, undefined, t144980, uint32_t(4)); });
(void)({ const Value t144981[] = {K_65939, q2_65940, Value((-1.6)), made(SHAPE(1600), {TX(866), Value((-1.0)), TX(623)}), Value(1.0)}; call(G.one4_2068, undefined, t144981, uint32_t(5)); });
(void)({ const Value t144982 = K_65939; ({ const Value t144983[] = {TX(513), add(get(q2_65940, NM(77), SITE(98115)), Value(0.6)), Value((num(get(q2_65940, NM(108), SITE(98116))) - 0.5)), made(SHAPE(1704), {Value((-1.0)), Value(0.6), TX(1017), Value((num(get(K_65939, NM(123), SITE(98117))) * 8.0))})}; invoke(t144982, NM(946), SITE(98118), t144983, uint32_t(4)); }); });
return undefined;
}
// function 68856
Value w10714(const Call& c) { Globals& G = *now_; (void)c;     Value u_66247 = c[0]; 
double a2_66248 = ((num(u_66247) * G.TAU7_392) + 0.1); double r_66249 = (truthy(double(i32(Jround((num(u_66247) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_66248) * r_66249))), Value((17.4 + (std::sin(a2_66248) * r_66249)))});
}
// protea 69946
Value w10819(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146564[] = {Value(5.0), G.protea_2140}; call(G.set5_2117, undefined, t146564, uint32_t(2)); });
}
// window2 69975
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value K_66700 = c[0]; Value P14_66701 = c[1]; Value x_66702 = c[2]; Value y_66703 = c[3]; Value w_66704 = c[4]; Value h4_66705 = c[5]; Value col_66706 = c[6]; Value s2_66707 = c[7]; Value lit6_66708 = c[8]; Value line8_66709 = c[9]; 
(void)({ const Value t146576 = P14_66701; ({ const Value t146577[] = {x_66702, y_66703, w_66704, h4_66705, col_66706, line8_66709}; invoke(t146576, NM(82), SITE(98968), t146577, uint32_t(6)); }); });
double a2_66710 = (less(lit6_66708, Value(0.0), 1) ? (num(lit6_66708) * num(({ const Value t146578 = get(K_66700, NM(171), SITE(98969)); ({ const Value t146579[] = {({ const Value t146580[] = {s2_66707, Value(773.0)}; call(G.hash_226, undefined, t146580, uint32_t(2)); }), ({ const Value t146581[] = {s2_66707, Value(774.0)}; call(G.hash_226, undefined, t146581, uint32_t(2)); })}; invoke(t146578, NM(269), SITE(98970), t146579, uint32_t(2)); }); }))) : 0.0);
if ((a2_66710 > 0.01)) {
(void)({ const Value t146582 = P14_66701; ({ const Value t146583[] = {x_66702, y_66703, w_66704, h4_66705, ({ const Value t146584 = K_66700; ({ const Value t146585[] = {G.WARM10_2150, Value((0.92 * a2_66710))}; invoke(t146584, NM(233), SITE(98971), t146585, uint32_t(2)); }); }), Value(false)}; invoke(t146582, NM(82), SITE(98972), t146583, uint32_t(6)); }); });
}
return undefined;
}
// mosque 71458
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value K_67667 = c[0]; Value i_67668 = c[1]; Value T4_67669 = c[2]; 
if (!truthy(({ const Value t149234[] = {K_67667, i_67668, Value((-16.0)), Value(16.0)}; call(G.wide2_2182, undefined, t149234, uint32_t(4)); }))) {
return undefined;
}
Value P14_67670 = ({ const Value t149235[] = {K_67667, i_67668, T4_67669}; call(G.at5_2181, undefined, t149235, uint32_t(3)); }); Value w_67671 = ({ const Value t149236 = T4_67669; ({ const Value t149237[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t149236, NM(240), SITE(100730), t149237, uint32_t(1)); }); }); Value g_67672 = ({ const Value t149238 = T4_67669; ({ const Value t149239[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t149238, NM(240), SITE(100731), t149239, uint32_t(1)); }); }); Value lit6_67673 = ({ const Value t149240 = get(K_67667, NM(171), SITE(100732)); ({ const Value t149241[] = {({ const Value t149242[] = {get(i_67668, NM(106), SITE(100733)), Value(772.0)}; call(G.hash_226, undefined, t149242, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t149240, NM(101), SITE(100734), t149241, uint32_t(4)); }); });
(void)({ const Value t149243 = P14_67670; ({ const Value t149244[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_67671}; invoke(t149243, NM(82), SITE(100735), t149244, uint32_t(5)); }); });
(void)({ const Value t149245 = P14_67670; ({ const Value t149246[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_67672}; invoke(t149245, NM(82), SITE(100736), t149246, uint32_t(5)); }); });
{ double e_67675 = 0.0;
for (; (e_67675 < 5.0); (e_67675 = (e_67675 + 1.0))) {
{
double x_67676 = ((-8.0) + (e_67675 * 2.6));
(void)({ const Value t149248 = P14_67670; ({ const Value t149249[] = {listed({listed({Value(x_67676), Value(0.0)}), listed({Value(x_67676), Value(2.4)}), listed({Value((x_67676 + 0.7)), Value(3.4)}), listed({Value((x_67676 + 1.4)), Value(2.4)}), listed({Value((x_67676 + 1.4)), Value(0.0)})}), ({ const Value t149250 = T4_67669; ({ const Value t149251[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t149250, NM(240), SITE(100737), t149251, uint32_t(1)); }); })}; invoke(t149248, NM(245), SITE(100738), t149249, uint32_t(2)); }); });
if (less(lit6_67673, Value(0.02), 1)) {
(void)({ const Value t149252 = P14_67670; ({ const Value t149253[] = {listed({listed({Value(x_67676), Value(0.0)}), listed({Value(x_67676), Value(2.4)}), listed({Value((x_67676 + 0.7)), Value(3.4)}), listed({Value((x_67676 + 1.4)), Value(2.4)}), listed({Value((x_67676 + 1.4)), Value(0.0)})}), ({ const Value t149254 = K_67667; ({ const Value t149255[] = {G.WARM10_2150, Value((0.7 * num(lit6_67673)))}; invoke(t149254, NM(233), SITE(100739), t149255, uint32_t(2)); }); }), Value(false)}; invoke(t149252, NM(245), SITE(100740), t149253, uint32_t(3)); }); });
}
}
} }

(void)f11009((-2.0), 5.4, 2.9, P14_67670, g_67672);
(void)({ const Value t149256 = P14_67670; ({ const Value t149257[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_67671}; invoke(t149256, NM(82), SITE(100741), t149257, uint32_t(5)); }); });
(void)({ const Value t149258 = P14_67670; ({ const Value t149259[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_67672}; invoke(t149258, NM(82), SITE(100742), t149259, uint32_t(5)); }); });
(void)({ const Value t149260 = P14_67670; ({ const Value t149261[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_67672}; invoke(t149260, NM(82), SITE(100743), t149261, uint32_t(5)); }); });
(void)f11009(7.1, 13.4, 1.1, P14_67670, g_67672);
if (less(lit6_67673, Value(0.2), 1)) {
(void)({ const Value t149262 = P14_67670; ({ const Value t149263[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t149264 = K_67667; ({ const Value t149265[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_67673}; invoke(t149264, NM(233), SITE(100744), t149265, uint32_t(2)); }); })}; invoke(t149262, NM(231), SITE(100745), t149263, uint32_t(4)); }); });
}
{ double j_67683 = 0.0;
for (; (j_67683 < 4.0); (j_67683 = (j_67683 + 1.0))) {
(void)({ const Value t149267 = K_67667; ({ const Value t149268[] = {Value(({ double t149269 = (num(get(i_67668, NM(77), SITE(100746))) - 11.0); (t149269 - (j_67683 * 1.4)); })), Value((num(get(i_67668, NM(108), SITE(100747))) - 1.0)), ({ Obj* t149270 = object(5); copyInto(t149270, ({ const Value t149271 = K_67667; ({ const Value t149272[] = {Value(Jmod(num(({ Value t149273 = get(i_67668, NM(106), SITE(100748)); add(t149273, Value(j_67683)); })), 47.0))}; invoke(t149271, NM(353), SITE(100749), t149272, uint32_t(1)); }); })); t149270->put(NM(130), TX(358)); t149270->put(NM(131), TX(358)); t149270->put(NM(143), Value(1.0)); t149270->put(NM(144), TX(339)); Value{t149270}; })}; invoke(t149267, NM(125), SITE(100750), t149268, uint32_t(3)); }); });
} }
(void)({ Value t149274 = add(get(i_67668, NM(77), SITE(100751)), Value(12.0)); Value t149275 = get(i_67668, NM(108), SITE(100752)); Value t149276 = get(i_67668, NM(106), SITE(100753)); f2608(K_67667, TX(8007), t149274, t149275, Value(9.0), t149276, get(T4_67669, NM(240), SITE(100754)), undefined, undefined); });
return undefined;
}
// tuft2 72292
Value w11073(const Call& c) { (void)c;     Value S37_67952 = c[0]; Value x_67953 = c[1]; Value y_67954 = c[2]; 
return ({ const Value t150015 = get(S37_67952, NM(633), SITE(101216)); ({ const Value t150016[] = {listed({listed({Value((num(x_67953) - 0.16)), y_67954}), listed({Value((num(x_67953) - 0.3)), add(y_67954, Value(0.3))}), listed({Value((num(x_67953) - 0.08)), add(y_67954, Value(0.22))}), listed({x_67953, add(y_67954, Value(0.42))}), listed({add(x_67953, Value(0.1)), add(y_67954, Value(0.22))}), listed({add(x_67953, Value(0.3)), add(y_67954, Value(0.3))}), listed({add(x_67953, Value(0.16)), y_67954})}), ({ const Value t150017 = S37_67952; ({ const Value t150018[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t150017, NM(240), SITE(101217), t150018, uint32_t(1)); }); }), Value(false)}; invoke(t150015, NM(245), SITE(101218), t150016, uint32_t(3)); }); });
}
// SHORE 72905
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68241 = c[0]; Value X_68242 = c[1]; 
return Value(({ double t150878 = (104.0 + (7.0 * num(({ const Value t150876[] = {sd_68241, Value(620.0), Value((num(X_68242) / 900.0))}; call(G.noise_227, undefined, t150876, uint32_t(3)); })))); (t150878 + (2.5 * num(({ const Value t150877[] = {sd_68241, Value(621.0), Value((num(X_68242) / 170.0))}; call(G.noise_227, undefined, t150877, uint32_t(3)); })))); }));
}
// function 73757
Value w11199(const Call& c) { (void)c;   const Value G16_68446 = c.fn->held_()[0];  Value g_68451 = c[0]; 
return Value(!equal(g_68451, get(G16_68446, NM(209), SITE(101907))));
}
// function 76112
Value w11334(const Call& c) { (void)c;   const double b_69601 = num(c.fn->held_()[0]);  Value e_69602 = c[0]; 
return listed({listed({listed({Value((b_69601 + (num(e_69602) * 4.0))), Value(0.3)}), listed({Value((b_69601 + (num(e_69602) * 4.0))), Value(0.9)})}), listed({listed({Value(b_69601), Value((0.4 + (double(i32(num(e_69602)) & i32(1.0)) * 0.4)))}), listed({Value((b_69601 + 12.0)), Value((0.4 + (double(i32(num(e_69602)) & i32(1.0)) * 0.4)))})})});
}
// function 77942
Value w11472(const Call& c) { (void)c;   const Value K_70660 = c.fn->held_()[0]; const Value i_70661 = c.fn->held_()[1];   
{ double e_70673 = 0.0;
for (; (e_70673 < 3.0); (e_70673 = (e_70673 + 1.0))) {
(void)({ Value t157666 = ({ Value t157664 = add(get(i_70661, NM(77), SITE(105949)), Value(27.0)); add(t157664, Value((e_70673 * 1.3))); }); double t157667 = (num(get(i_70661, NM(108), SITE(105950))) - 1.6); Value t157668 = ({ Value t157665 = get(i_70661, NM(106), SITE(105951)); add(t157665, Value(e_70673)); }); f2882(K_70660, t157666, Value(t157667), t157668, (truthy(double(i32(e_70673) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// function 78168
Value w11495(const Call& c) { (void)c;     Value __70853 = c[0]; Value e_70854 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_70854) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_70854) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_70854), 3.0))))})});
}
// bandas 78223
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value K_70883 = c[0]; Value i_70884 = c[1]; Value T4_70885 = c[2]; 
const Value t158368 = T4_70885; needObject(t158368); Value r_70886 = get(t158368, NM(126), SITE(106352)); Value P14_70887 = ({ const Value t158369[] = {K_70883, T4_70885}; call(G.P02_2350, undefined, t158369, uint32_t(2)); }); Value th2_70888 = ({ const Value t158370 = T4_70885; ({ const Value t158371[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t158370, NM(240), SITE(106353), t158371, uint32_t(1)); }); });
for (Walk t158372(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t158372.next();) { Value a2_70889 = t158372.now();
(void)({ Value t158374 = add(get(i_70884, NM(77), SITE(106354)), a2_70889); Value t158375 = add(get(i_70884, NM(108), SITE(106355)), Value(2.0)); double t158376 = (9.0 + (4.0 * num(({ const Value t158373[] = {add(a2_70889, Value(40.0))}; call(r_70886, undefined, t158373, uint32_t(1)); })))); double t158377 = double(i32(num(a2_70889)) & i32(7.0)); f2608(K_70883, TX(2048), t158374, t158375, Value(t158376), Value(t158377), get(T4_70885, NM(240), SITE(106356)), undefined, undefined); });
}
{ double e_70890 = 0.0;
for (; (e_70890 < 4.0); (e_70890 = (e_70890 + 1.0))) {
{
double a2_70891 = ((-22.0) + (e_70890 * 13.6));
(void)({ const Value t158379 = P14_70887; ({ const Value t158380[] = {Value(a2_70891), Value(0.0), Value(6.0), Value(2.3), ({ const Value t158381 = T4_70885; ({ const Value t158382[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t158381, NM(240), SITE(106357), t158382, uint32_t(1)); }); })}; invoke(t158379, NM(82), SITE(106358), t158380, uint32_t(5)); }); });
(void)({ const Value t158383 = P14_70887; ({ const Value t158384[] = {Value((a2_70891 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t158385 = T4_70885; ({ const Value t158386[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t158385, NM(240), SITE(106359), t158386, uint32_t(1)); }); })}; invoke(t158383, NM(82), SITE(106360), t158384, uint32_t(5)); }); });
(void)({ const Value t158387 = P14_70887; ({ const Value t158388[] = {Value((a2_70891 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t158389[] = {K_70883, ({ const Value t158390[] = {Value((e_70890 + 10.0))}; call(r_70886, undefined, t158390, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t158389, uint32_t(3)); })}; invoke(t158387, NM(82), SITE(106361), t158388, uint32_t(5)); }); });
(void)({ const Value t158391 = P14_70887; ({ const Value t158392[] = {listed({listed({Value((a2_70891 - 1.4)), Value(1.9)}), listed({Value((a2_70891 + 0.4)), Value(4.4)}), listed({Value((a2_70891 + 3.0)), Value(5.4)}), listed({Value((a2_70891 + 5.6)), Value(4.4)}), listed({Value((a2_70891 + 7.4)), Value(1.9)}), listed({Value((a2_70891 + 5.0)), Value(2.2)}), listed({Value((a2_70891 + 3.0)), Value(1.9)}), listed({Value((a2_70891 + 1.0)), Value(2.2)})}), th2_70888}; invoke(t158391, NM(245), SITE(106362), t158392, uint32_t(2)); }); });
}
} }
if (less(get(get(K_70883, NM(171), SITE(106363)), NM(203), SITE(106364)), Value(0.01), 1)) {
(void)({ const Value t158393[] = {K_70883, P14_70887, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2349, Value(1.0), Value(2.8)}; call(G.lampRow_2292, undefined, t158393, uint32_t(6)); });
}
return undefined;
}
// function 78425
Value w11521(const Call& c) { (void)c;   const Value q2_71019 = c.fn->held_()[0]; const Value K_71018 = c.fn->held_()[1];  Value X_71025 = c[0]; 
return (less(get(q2_71019, NM(108), SITE(106618)), Value(52.0), 0) ? ({ const Value t158799 = get(K_71018, NM(119), SITE(106613)); ({ const Value t158800[] = {X_71025}; invoke(t158799, NM(40), SITE(106614), t158800, uint32_t(1)); }); }) : ({ const Value t158801 = get(K_71018, NM(78), SITE(106615)); ({ const Value t158802[] = {X_71025, get(q2_71019, NM(108), SITE(106616))}; invoke(t158801, NM(53), SITE(106617), t158802, uint32_t(2)); }); }));
}
// species 79853
Value w11611(const Call& c) { (void)c;     Value r_71355 = c[0]; 
return (less(r_71355, Value(0.2), 0) ? listed({TX(8129), Value(1.2), Value(3.0)}) : (less(r_71355, Value(0.5), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : (less(r_71355, Value(0.72), 0) ? listed({TX(7998), Value(9.0), Value(16.0)}) : (less(r_71355, Value(0.84), 0) ? listed({TX(7988), Value(1.4), Value(3.0)}) : listed({TX(110), Value(0.6), Value(2.4)})))));
}
// function 80161
Value w11647(const Call& c) { (void)c;   const double x_71460 = num(c.fn->held_()[0]);  Value __71461 = c[0]; Value k_71462 = c[1]; 
return listed({listed({Value(((x_71460 - 0.5) + (num(k_71462) * 0.2))), Value(0.0)}), listed({Value(((x_71460 - 0.28) + (num(k_71462) * 0.11))), Value(0.7)})});
}
// palmetto 81459
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71857 = c[0]; 
Value m3_71858 = Value(array());
{ double i_71859 = 0.0;
for (; (i_71859 < 6.0); (i_71859 = (i_71859 + 1.0))) {
{
Value a2_71860 = ({ Value t160507 = ({ const Value t160505[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_71859 / 5.0))}; call(G.mix3_223, undefined, t160505, uint32_t(3)); }); add(t160507, Value((0.2 * (num(({ const Value t160506[] = {s2_71857, Value(i_71859)}; call(G.hash_226, undefined, t160506, uint32_t(2)); })) - 0.5)))); }); double L3_71861 = (0.5 + (0.24 * num(({ const Value t160508[] = {s2_71857, Value(i_71859), Value(2.0)}; call(G.hash_226, undefined, t160508, uint32_t(3)); })))); double x_71862 = ((std::cos(num(a2_71860)) * L3_71861) * 0.9); double y_71863 = (std::sin(num(a2_71860)) * L3_71861); Value fan3_71864 = listed({listed({Value((x_71862 * 0.9)), Value((y_71863 * 0.9))})});
(void)({ const Value t160509 = m3_71858; ({ const Value t160510[] = {({ const Value t160511[] = {Value(0.0), Value(0.0), Value(x_71862), Value(y_71863), Value(0.012), Value(0.008)}; call(G.stick3_2252, undefined, t160511, uint32_t(6)); })}; invoke(t160509, NM(2), SITE(107587), t160510, uint32_t(1)); }); });
{ double e_71865 = 0.0;
for (; (e_71865 <= 8.0); (e_71865 = (e_71865 + 1.0))) {
{
Value b_71866 = add(a2_71860, Value(((e_71865 - 4.0) * 0.32))); double r_71867 = (truthy(double(i32(e_71865) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t160513 = fan3_71864; ({ const Value t160514[] = {listed({Value((x_71862 + (std::cos(num(b_71866)) * r_71867))), Value(Jmax(0.01, (y_71863 + ((std::sin(num(b_71866)) * r_71867) * 0.9))))})}; invoke(t160513, NM(2), SITE(107588), t160514, uint32_t(1)); }); });
}
} }
(void)({ const Value t160515 = m3_71858; ({ const Value t160516[] = {fan3_71864}; invoke(t160515, NM(2), SITE(107589), t160516, uint32_t(1)); }); });
}
} }
return ({ const Value t160517[] = {m3_71858}; call(G.many3_2251, undefined, t160517, uint32_t(1)); });
}
// speedway 82599
Value w11834(const Call& c) { Globals& G = *now_; (void)c;     Value K_72445 = c[0]; Value i_72446 = c[1]; Value T4_72447 = c[2]; 
const Value t162399 = T4_72447; needObject(t162399); Value r_72448 = get(t162399, NM(126), SITE(108677)); const Value t162400 = K_72445; needObject(t162400); Value c2_72449 = get(t162400, NM(128), SITE(108678)); Value css12_72450 = get(t162400, NM(233), SITE(108679)); Value L3_72451 = get(t162400, NM(171), SITE(108680)); Value time_72452 = get(t162400, NM(123), SITE(108681)); Value P14_72453 = ({ const Value t162401[] = {K_72445, i_72446, T4_72447}; call(G.begin_2479, undefined, t162401, uint32_t(3)); }); Value q2_72454 = ({ const Value t162402 = T4_72447; ({ const Value t162403[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t162402, NM(240), SITE(108682), t162403, uint32_t(1)); }); });
(void)({ const Value t162404 = P14_72453; ({ const Value t162405[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_72454}; invoke(t162404, NM(245), SITE(108683), t162405, uint32_t(2)); }); });
Value rows3_72455 = Value(array());
{ double e_72456 = 1.0;
for (; (e_72456 < 8.0); (e_72456 = (e_72456 + 1.0))) {
(void)({ const Value t162407 = rows3_72455; ({ const Value t162408[] = {listed({listed({Value(((-92.0) - (e_72456 * 0.5))), Value((e_72456 * 3.2))}), listed({Value((92.0 + (e_72456 * 0.5))), Value((e_72456 * 3.2))})})}; invoke(t162407, NM(2), SITE(108684), t162408, uint32_t(1)); }); });
} }
(void)({ const Value t162409 = P14_72453; ({ const Value t162410[] = {rows3_72455, ({ const Value t162411[] = {get(K_72445, NM(48), SITE(108685)), Value(0.4)}; call(css12_72450, undefined, t162411, uint32_t(2)); }), Value(0.7)}; invoke(t162409, NM(246), SITE(108686), t162410, uint32_t(3)); }); });
if (less(get(P14_72453, NM(235), SITE(108687)), Value(0.4), 1)) {
{ double e_72457 = 0.0;
for (; (e_72457 < 130.0); (e_72457 = (e_72457 + 1.0))) {
{
(void)({ const Value t162416 = ({ const Value t162413 = T4_72447; ({ const Value t162414[] = {({ Value t162415 = G.SHADE_2475; element(t162415, Jmod(e_72457, 6.0)); })}; invoke(t162413, NM(240), SITE(108688), t162414, uint32_t(1)); }); }); set(c2_72449, NM(25), t162416, SITE(108689)); t162416; });
(void)({ const Value t162417 = c2_72449; ({ const Value t162418[] = {({ const Value t162419 = P14_72453; ({ const Value t162420[] = {Value(((-88.0) + (176.0 * num(({ const Value t162421[] = {Value(e_72457), Value(1.0)}; call(G.hash_226, undefined, t162421, uint32_t(2)); })))))}; invoke(t162419, NM(83), SITE(108690), t162420, uint32_t(1)); }); }), ({ const Value t162422 = P14_72453; ({ const Value t162423[] = {Value((2.0 + (21.0 * num(({ const Value t162424[] = {Value(e_72457), Value(2.0)}; call(G.hash_226, undefined, t162424, uint32_t(2)); })))))}; invoke(t162422, NM(241), SITE(108691), t162423, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t162417, NM(44), SITE(108692), t162418, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t162425 = P14_72453; ({ const Value t162426[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t162427 = T4_72447; ({ const Value t162428[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t162427, NM(240), SITE(108693), t162428, uint32_t(1)); }); })}; invoke(t162425, NM(82), SITE(108694), t162426, uint32_t(5)); }); });
(void)({ const Value t162429 = P14_72453; ({ const Value t162430[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t162431[] = {K_72445, ({ const Value t162432[] = {Value(1.0)}; call(r_72448, undefined, t162432, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2240, undefined, t162431, uint32_t(3)); }), Value(false)}; invoke(t162429, NM(82), SITE(108695), t162430, uint32_t(6)); }); });
(void)({ const Value t162433 = P14_72453; ({ const Value t162434[] = {TX(8273), Value(0.0), Value(34.0), Value(5.0), ({ const Value t162435[] = {({ const Value t162436 = K_72445; ({ const Value t162437[] = {({ const Value t162438 = L3_72451; ({ const Value t162439[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t162438, NM(267), SITE(108696), t162439, uint32_t(1)); }); }), get(L3_72451, NM(78), SITE(108697)), Value(0.05)}; invoke(t162436, NM(234), SITE(108698), t162437, uint32_t(3)); }); })}; call(css12_72450, undefined, t162435, uint32_t(1)); })}; invoke(t162433, NM(37), SITE(108699), t162434, uint32_t(5)); }); });
for (Walk t162440(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t162440.next();) { Value x_72458 = t162440.now();
{
(void)({ const Value t162441 = P14_72453; ({ const Value t162442[] = {listed({listed({listed({x_72458, Value(26.0)}), listed({x_72458, Value(48.0)})})}), ({ const Value t162443 = T4_72447; ({ const Value t162444[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162443, NM(240), SITE(108700), t162444, uint32_t(1)); }); }), Value(1.1)}; invoke(t162441, NM(246), SITE(108701), t162442, uint32_t(3)); }); });
(void)({ const Value t162445 = P14_72453; ({ const Value t162446[] = {Value((num(x_72458) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t162447 = T4_72447; ({ const Value t162448[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t162447, NM(240), SITE(108702), t162448, uint32_t(1)); }); })}; invoke(t162445, NM(82), SITE(108703), t162446, uint32_t(5)); }); });
if (less(get(L3_72451, NM(203), SITE(108704)), Value(0.02), 1)) {
{
(void)({ const Value t162449[] = {K_72445, ({ const Value t162450 = P14_72453; ({ const Value t162451[] = {x_72458}; invoke(t162450, NM(83), SITE(108705), t162451, uint32_t(1)); }); }), ({ const Value t162452 = P14_72453; ({ const Value t162453[] = {Value(48.0)}; invoke(t162452, NM(241), SITE(108706), t162453, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_72453, NM(235), SITE(108707)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_72451, NM(203), SITE(108708)))))}; call(G.glow2_2242, undefined, t162449, uint32_t(6)); });
(void)({ const Value t162455 = ({ const Value t162454[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_72451, NM(203), SITE(108709))}; call(css12_72450, undefined, t162454, uint32_t(2)); }); set(c2_72449, NM(25), t162455, SITE(108710)); t162455; });
(void)({ const Value t162456 = c2_72449; ({ const Value t162457[] = {({ const Value t162458 = P14_72453; ({ const Value t162459[] = {Value((num(x_72458) - 3.6))}; invoke(t162458, NM(83), SITE(108711), t162459, uint32_t(1)); }); }), ({ const Value t162460 = P14_72453; ({ const Value t162461[] = {Value(49.4)}; invoke(t162460, NM(241), SITE(108712), t162461, uint32_t(1)); }); }), Value((7.2 * num(get(P14_72453, NM(235), SITE(108713))))), Value((1.8 * num(get(P14_72453, NM(235), SITE(108714)))))}; invoke(t162456, NM(44), SITE(108715), t162457, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t162462 = P14_72453; ({ const Value t162463[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t162464 = T4_72447; ({ const Value t162465[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162464, NM(240), SITE(108716), t162465, uint32_t(1)); }); })}; invoke(t162462, NM(82), SITE(108717), t162463, uint32_t(5)); }); });
{ double e_72459 = 0.0;
for (; (e_72459 < 7.0); (e_72459 = (e_72459 + 1.0))) {
{
double x_72460 = (Jmod(({ double t162472 = ({ double t162470 = ({ double t162468 = (num(time_72452) * (59.0 + (6.0 * num(({ const Value t162467[] = {Value(e_72459), Value(61.0)}; call(G.hash_226, undefined, t162467, uint32_t(2)); }))))); (t162468 + (e_72459 * 17.0)); }); (t162470 + (12.0 * num(({ const Value t162469[] = {Value(e_72459), Value(62.0)}; call(G.hash_226, undefined, t162469, uint32_t(2)); })))); }); (t162472 + (num(({ const Value t162471[] = {Value(3.0)}; call(r_72448, undefined, t162471, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_72460) < 108.0)) {
(void)({ const Value t162473 = P14_72453; ({ const Value t162474[] = {listed({listed({Value((x_72460 - 2.4)), Value(3.4)}), listed({Value((x_72460 - 2.0)), Value(4.3)}), listed({Value((x_72460 - 0.6)), Value(5.0)}), listed({Value((x_72460 + 0.9)), Value(4.9)}), listed({Value((x_72460 + 2.4)), Value(4.2)}), listed({Value((x_72460 + 2.6)), Value(3.4)})}), ({ const Value t162475 = T4_72447; ({ const Value t162476[] = {({ Value t162477 = G.SHADE_2475; element(t162477, Jmod(e_72459, 6.0)); })}; invoke(t162475, NM(240), SITE(108718), t162476, uint32_t(1)); }); }), Value(false)}; invoke(t162473, NM(245), SITE(108719), t162474, uint32_t(3)); }); });
}
}
} }
{ double e_72461 = 0.0;
for (; (e_72461 < 8.0); (e_72461 = (e_72461 + 1.0))) {
{
double x_72462 = ((-90.0) + (e_72461 * 25.6));
(void)({ const Value t162479 = P14_72453; ({ const Value t162480[] = {listed({listed({listed({Value(x_72462), Value(33.0)}), listed({Value(x_72462), Value(38.0)})})}), ({ const Value t162481[] = {get(K_72445, NM(48), SITE(108720)), Value(0.5)}; call(css12_72450, undefined, t162481, uint32_t(2)); }), Value(0.7)}; invoke(t162479, NM(246), SITE(108721), t162480, uint32_t(3)); }); });
(void)({ const Value t162482 = P14_72453; ({ const Value t162483[] = {listed({listed({Value(x_72462), Value(38.0)}), listed({Value((x_72462 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t162484 = (num(time_72452) * 4.0); (t162484 + e_72461); })))))}), listed({Value(x_72462), Value(35.6)})}), ({ const Value t162485 = T4_72447; ({ const Value t162486[] = {({ Value t162487 = G.SHADE_2475; element(t162487, Jmod(e_72461, 6.0)); })}; invoke(t162485, NM(240), SITE(108722), t162486, uint32_t(1)); }); }), Value(false)}; invoke(t162482, NM(245), SITE(108723), t162483, uint32_t(3)); }); });
}
} }
return undefined;
}
// gatorfloat 83197
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value K_72889 = c[0]; Value q2_72890 = c[1]; Value T4_72891 = c[2]; 
Value lev_72892 = (truthy(get(({ Value t163678 = get(K_72889, NM(372), SITE(109514)); element(t163678, get(K_72889, NM(373), SITE(109515))); }), NM(3034), SITE(109516))) ? ({ const Value t163677[] = {K_72889, get(q2_72890, NM(77), SITE(109513))}; call(G.lev__2519, undefined, t163677, uint32_t(2)); }) : Value(0.0)); Value z_72893 = get(q2_72890, NM(108), SITE(109517)); double m3_72894 = ({ Value t163679 = get(K_72889, NM(181), SITE(109518)); (num(t163679) / num(add(z_72893, get(K_72889, NM(285), SITE(109519))))); }); Value y_72895 = add(lev_72892, Value((0.05 * std::sin((num(get(K_72889, NM(123), SITE(109520))) * 1.2))))); Value P14_72896 = ({ const Value t163680[] = {K_72889, ({ const Value t163681 = K_72889; ({ const Value t163682[] = {({ Value t163683 = get(q2_72890, NM(77), SITE(109521)); add(t163683, Value((2.0 * std::sin((num(get(K_72889, NM(123), SITE(109522))) * 0.07))))); }), z_72893}; invoke(t163681, NM(296), SITE(109523), t163682, uint32_t(2)); }); }), ({ const Value t163684 = K_72889; ({ const Value t163685[] = {y_72895, z_72893}; invoke(t163684, NM(297), SITE(109524), t163685, uint32_t(2)); }); }), Value((m3_72894 * 1.15)), get(T4_72891, NM(239), SITE(109525))}; call(G.pen5_2241, undefined, t163680, uint32_t(5)); }); Value pink_72897 = ({ const Value t163686 = T4_72891; ({ const Value t163687[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t163686, NM(161), SITE(109526), t163687, uint32_t(1)); }); });
(void)({ const Value t163688 = P14_72896; ({ const Value t163689[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_72897}; invoke(t163688, NM(481), SITE(109527), t163689, uint32_t(2)); }); });
(void)({ const Value t163690 = P14_72896; ({ const Value t163691[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t163692 = T4_72891; ({ const Value t163693[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t163692, NM(161), SITE(109528), t163693, uint32_t(1)); }); }), Value(false)}; invoke(t163690, NM(245), SITE(109529), t163691, uint32_t(3)); }); });
(void)({ const Value t163694 = P14_72896; ({ const Value t163695[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t163696 = K_72889; ({ const Value t163697[] = {G.BLACK14_2470}; invoke(t163696, NM(233), SITE(109530), t163697, uint32_t(1)); }); }), Value(false)}; invoke(t163694, NM(231), SITE(109531), t163695, uint32_t(5)); }); });
(void)({ const Value t163698 = K_72889; ({ const Value t163699[] = {TX(996), Value((num(({ Value t163700 = get(q2_72890, NM(77), SITE(109532)); add(t163700, Value((2.0 * std::sin((num(get(K_72889, NM(123), SITE(109533))) * 0.07))))); })) - 0.3)), z_72893, made(SHAPE(1819), {({ const Value t163701 = P14_72896; ({ const Value t163702[] = {Value(0.66)}; invoke(t163701, NM(241), SITE(109534), t163702, uint32_t(1)); }); }), Value(1.0), TX(8318), Value(0.72)})}; invoke(t163698, NM(946), SITE(109535), t163699, uint32_t(4)); }); });
return undefined;
}
// quay2 83730
Value w11934(const Call& c) { (void)c;     Value K_73073 = c[0]; Value P14_73074 = c[1]; Value i_73075 = c[2]; Value a2_73076 = c[3]; Value b_73077 = c[4]; Value mat5_73078 = c[5]; 
double d_73079 = ({ Value t164266 = ({ const Value t164260 = get(K_73073, NM(119), SITE(109931)); ({ const Value t164261[] = {get(i_73075, NM(77), SITE(109932))}; invoke(t164260, NM(40), SITE(109933), t164261, uint32_t(1)); }); }); (num(t164266) - num(({ const Value t164262 = global(NM(14), SITE(109934)); ({ Arr* t164263 = array(1); spread(t164263, ({ const Value t164264 = listed({a2_73076, Value(0.0), b_73077}); ({ const Value t164265[] = {Value(function(w11935, "", 1, {K_73073, i_73075}, 2))}; invoke(t164264, NM(16), SITE(109935), t164265, uint32_t(1)); }); })); const Value t164263r = invoke(t164262, NM(287), SITE(109936), t164263->a, uint32_t(t164263->n)); keep(t164263); t164263r; }); }))); });
if ((d_73079 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t164267 = P14_73074; ({ const Value t164268[] = {a2_73076, Value(((-d_73079) - 1.4)), Value((num(b_73077) - num(a2_73076))), Value((d_73079 + 1.4)), ({ const Value t164269[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_73078, undefined, t164269, uint32_t(1)); })}; invoke(t164267, NM(82), SITE(109937), t164268, uint32_t(5)); }); });
(void)({ const Value t164270 = P14_73074; ({ const Value t164271[] = {a2_73076, Value((-0.5)), Value((num(b_73077) - num(a2_73076))), Value(0.5), ({ const Value t164272[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73078, undefined, t164272, uint32_t(1)); })}; invoke(t164270, NM(82), SITE(109938), t164271, uint32_t(5)); }); });
return Value(d_73079);
}
// teatro 84600
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_73384 = c[0]; Value i_73385 = c[1]; Value T4_73386 = c[2]; 
Value P14_73387 = ({ const Value t165013[] = {K_73384, i_73385, T4_73386}; call(G.PT3_2544, undefined, t165013, uint32_t(3)); }); Value mat5_73388 = ({ const Value t165014[] = {K_73384}; call(G.near6_2238, undefined, t165014, uint32_t(1)); }); const Value t165015 = K_73384; needObject(t165015); Value L3_73389 = get(t165015, NM(171), SITE(110322)); Value q2_73390 = ({ Value t165019 = listed({({ const Value t165016[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_73388, undefined, t165016, uint32_t(1)); }), ({ const Value t165017[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_73388, undefined, t165017, uint32_t(1)); }), ({ const Value t165018[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_73388, undefined, t165018, uint32_t(1)); })}); element(t165019, Jmod(num(get(i_73385, NM(106), SITE(110323))), 3.0)); }); Value pale2_73391 = ({ const Value t165020[] = {G.CREAM3_2542}; call(mat5_73388, undefined, t165020, uint32_t(1)); }); Value on13_73392 = ({ const Value t165021[] = {get(L3_73389, NM(203), SITE(110324)), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t165021, uint32_t(3)); });
(void)({ const Value t165022 = P14_73387; ({ const Value t165023[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_73390}; invoke(t165022, NM(82), SITE(110325), t165023, uint32_t(5)); }); });
(void)({ const Value t165024 = P14_73387; ({ const Value t165025[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_73390}; invoke(t165024, NM(245), SITE(110326), t165025, uint32_t(2)); }); });
{ double e_73393 = 0.0;
for (; (e_73393 < 5.0); (e_73393 = (e_73393 + 1.0))) {
(void)({ const Value t165027 = P14_73387; ({ const Value t165028[] = {Value(((-11.4) + (e_73393 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73391, Value(false)}; invoke(t165027, NM(82), SITE(110327), t165028, uint32_t(6)); }); });
} }
{ double e_73394 = 0.0;
for (; (e_73394 < 5.0); (e_73394 = (e_73394 + 1.0))) {
(void)({ const Value t165030 = P14_73387; ({ const Value t165031[] = {Value((4.6 + (e_73394 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73391, Value(false)}; invoke(t165030, NM(82), SITE(110328), t165031, uint32_t(6)); }); });
} }
(void)({ const Value t165032 = P14_73387; ({ const Value t165033[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t165034 = K_73384; ({ const Value t165035[] = {({ const Value t165036 = K_73384; ({ const Value t165037[] = {({ const Value t165038 = L3_73389; ({ const Value t165039[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t165038, NM(267), SITE(110329), t165039, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_73389, NM(203), SITE(110330)))))}; invoke(t165036, NM(234), SITE(110331), t165037, uint32_t(3)); }); })}; invoke(t165034, NM(233), SITE(110332), t165035, uint32_t(1)); }); })}; invoke(t165032, NM(82), SITE(110333), t165033, uint32_t(5)); }); });
(void)({ const Value t165040 = P14_73387; ({ const Value t165041[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t165042[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_73388, undefined, t165042, uint32_t(1)); })}; invoke(t165040, NM(82), SITE(110334), t165041, uint32_t(5)); }); });
(void)({ const Value t165043 = P14_73387; ({ const Value t165044[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t165045 = K_73384; ({ const Value t165046[] = {({ const Value t165047 = K_73384; ({ const Value t165048[] = {({ const Value t165049 = L3_73389; ({ const Value t165050[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t165049, NM(267), SITE(110335), t165050, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_73392}; invoke(t165047, NM(234), SITE(110336), t165048, uint32_t(3)); }); })}; invoke(t165045, NM(233), SITE(110337), t165046, uint32_t(1)); }); })}; invoke(t165043, NM(245), SITE(110338), t165044, uint32_t(2)); }); });
(void)({ const Value t165051 = P14_73387; ({ const Value t165052[] = {({ Value t165053 = listed({TX(8346), TX(8347), TX(8348)}); element(t165053, Jmod(num(get(i_73385, NM(106), SITE(110339))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t165054[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_73388, undefined, t165054, uint32_t(1)); })}; invoke(t165051, NM(37), SITE(110340), t165052, uint32_t(5)); }); });
(void)({ const Value t165055 = P14_73387; ({ const Value t165056[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t165057[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_73388, undefined, t165057, uint32_t(1)); })}; invoke(t165055, NM(82), SITE(110341), t165056, uint32_t(5)); }); });
(void)({ const Value t165060 = ({ const Value t165058 = TX(8349); ({ const Value t165059[] = {TX(2)}; invoke(t165058, NM(20), SITE(110342), t165059, uint32_t(1)); }); }); ({ const Value t165061[] = {Value(function(w11982, "", 2, {K_73384, P14_73387}, 2))}; invoke(t165060, NM(21), SITE(110343), t165061, uint32_t(1)); }); });
(void)({ const Value t165062[] = {K_73384, P14_73387, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2236, NM(896), SITE(110344)), Value(1.4)}; call(G.tube4_2243, undefined, t165062, uint32_t(5)); });
(void)({ const Value t165063[] = {K_73384, P14_73387, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2236, NM(1538), SITE(110345)), Value(1.3)}; call(G.tube4_2243, undefined, t165063, uint32_t(5)); });
if (less(get(L3_73389, NM(203), SITE(110346)), Value(0.01), 1)) {
{
(void)({ const Value t165064[] = {K_73384, ({ const Value t165065 = P14_73387; ({ const Value t165066[] = {Value(0.0)}; invoke(t165065, NM(83), SITE(110347), t165066, uint32_t(1)); }); }), ({ const Value t165067 = P14_73387; ({ const Value t165068[] = {Value(12.0)}; invoke(t165067, NM(241), SITE(110348), t165068, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73387, NM(235), SITE(110349))))), get(G.NEON3_2236, NM(808), SITE(110350)), Value((0.3 * num(get(L3_73389, NM(203), SITE(110351)))))}; call(G.glow2_2242, undefined, t165064, uint32_t(6)); });
(void)({ const Value t165069[] = {K_73384, P14_73387, ({ const Value t165070 = global(NM(154), SITE(110352)); ({ const Value t165071[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11983, "", 2, {}, 2))}; invoke(t165070, NM(100), SITE(110353), t165071, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(0.8)}; call(G.lampRow_2292, undefined, t165069, uint32_t(6)); });
}
}
{ double e_73399 = 0.0;
for (; (e_73399 < 4.0); (e_73399 = (e_73399 + 1.0))) {
(void)({ const Value t165073[] = {K_73384, P14_73387, Value(({ double t165074 = (num(get(i_73385, NM(77), SITE(110354))) - 7.0); (t165074 + (e_73399 * 1.1)); })), Value(59.4), ({ Obj* t165075 = object(2); copyInto(t165075, ({ const Value t165076 = K_73384; ({ const Value t165077[] = {({ Value t165078 = get(i_73385, NM(106), SITE(110355)); add(t165078, Value(e_73399)); })}; invoke(t165076, NM(353), SITE(110356), t165077, uint32_t(1)); }); })); t165075->put(NM(114), Value(1.0)); Value{t165075}; })}; call(G.folkAt_2550, undefined, t165073, uint32_t(5)); });
} }
return undefined;
}
// brickfort 84800
Value w11998(const Call& c) { Globals& G = *now_; (void)c;     Value K_73505 = c[0]; Value i_73506 = c[1]; Value T4_73507 = c[2]; 
Value P14_73508 = ({ const Value t165457[] = {K_73505, T4_73507}; call(G.P04_2543, undefined, t165457, uint32_t(2)); }); const Value t165458 = T4_73507; needObject(t165458); Value mat5_73509 = get(t165458, NM(240), SITE(110536)); Value br_73510 = ({ const Value t165459[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_73509, undefined, t165459, uint32_t(1)); }); Value dk_73511 = ({ const Value t165460[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_73509, undefined, t165460, uint32_t(1)); }); Value g_73512 = ({ const Value t165461[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_73509, undefined, t165461, uint32_t(1)); });
(void)({ const Value t165462 = P14_73508; ({ const Value t165463[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_73510}; invoke(t165462, NM(245), SITE(110537), t165463, uint32_t(2)); }); });
(void)({ const Value t165464 = P14_73508; ({ const Value t165465[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_73512}; invoke(t165464, NM(245), SITE(110538), t165465, uint32_t(2)); }); });
{ double e_73514 = 0.0;
for (; (e_73514 < 13.0); (e_73514 = (e_73514 + 1.0))) {
{
double x_73515 = ((-39.0) + (e_73514 * 6.5));
if ((e_73514 == 6.0)) {
continue;
}
(void)({ const Value t165467 = P14_73508; ({ const Value t165468[] = {listed({listed({Value((x_73515 - 1.9)), Value(0.4)}), listed({Value((x_73515 - 1.9)), Value(3.0)}), listed({Value(x_73515), Value(5.4), Value((x_73515 + 1.9)), Value(3.0)}), listed({Value((x_73515 + 1.9)), Value(0.4)})}), dk_73511}; invoke(t165467, NM(481), SITE(110539), t165468, uint32_t(2)); }); });
}
} }
(void)({ const Value t165469 = P14_73508; ({ const Value t165470[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t165471[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73509, undefined, t165471, uint32_t(1)); })}; invoke(t165469, NM(82), SITE(110540), t165470, uint32_t(5)); }); });
(void)({ const Value t165472 = P14_73508; ({ const Value t165473[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_73511}; invoke(t165472, NM(481), SITE(110541), t165473, uint32_t(2)); }); });
(void)({ const Value t165474 = P14_73508; ({ const Value t165475[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t165476[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73509, undefined, t165476, uint32_t(1)); }), Value(false)}; invoke(t165474, NM(82), SITE(110542), t165475, uint32_t(6)); }); });
(void)({ const Value t165477 = P14_73508; ({ const Value t165478[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t165479[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73509, undefined, t165479, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73508, NM(235), SITE(110543))))))}; invoke(t165477, NM(246), SITE(110544), t165478, uint32_t(3)); }); });
(void)({ const Value t165480 = P14_73508; ({ const Value t165481[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165482[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73509, undefined, t165482, uint32_t(1)); })}; invoke(t165480, NM(82), SITE(110545), t165481, uint32_t(5)); }); });
(void)({ const Value t165483 = P14_73508; ({ const Value t165484[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t165485[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73509, undefined, t165485, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73508, NM(235), SITE(110546))))))}; invoke(t165483, NM(246), SITE(110547), t165484, uint32_t(3)); }); });
(void)({ const Value t165486 = P14_73508; ({ const Value t165487[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165488[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73509, undefined, t165488, uint32_t(1)); })}; invoke(t165486, NM(82), SITE(110548), t165487, uint32_t(5)); }); });
(void)({ const Value t165489 = P14_73508; ({ const Value t165490[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t165491[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73509, undefined, t165491, uint32_t(1)); }), Value(1.4)}; invoke(t165489, NM(246), SITE(110549), t165490, uint32_t(3)); }); });
double s2_73513 = (0.3 * std::sin((num(get(K_73505, NM(123), SITE(110550))) * 2.0)));
{ double e_73516 = 0.0;
for (; (e_73516 < 5.0); (e_73516 = (e_73516 + 1.0))) {
(void)({ const Value t165493 = P14_73508; ({ const Value t165494[] = {listed({listed({Value(0.0), Value((18.8 - (e_73516 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_73516 * 0.7)) + s2_73513))}), listed({Value(5.6), Value(((18.8 - (e_73516 * 0.7)) - (s2_73513 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_73516 * 0.7)) - (s2_73513 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_73516 * 0.7)) + s2_73513))}), listed({Value(0.0), Value((18.1 - (e_73516 * 0.7)))})}), ({ const Value t165495[] = {(truthy(double(i32(e_73516) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_73509, undefined, t165495, uint32_t(1)); }), Value(false)}; invoke(t165493, NM(245), SITE(110551), t165494, uint32_t(3)); }); });
} }
(void)({ const Value t165496 = P14_73508; ({ const Value t165497[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t165498[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_73509, undefined, t165498, uint32_t(1)); }), Value(false)}; invoke(t165496, NM(82), SITE(110552), t165497, uint32_t(6)); }); });
return undefined;
}
// function 85074
Value w12029(const Call& c) { (void)c;   const double x02_73705 = num(c.fn->held_()[0]);  Value __73727 = c[0]; Value e_73728 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73705 / 45.0))), e_73728)) * 45.0));
}
// afloat3 85531
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K_74036 = c[0]; Value T4_74037 = c[1]; Value X_74038 = c[2]; Value z_74039 = c[3]; Value t167232 = c[4]; if (t167232.undef()) t167232 = Value(1.0); Value dir_74040 = t167232; 
(void)({ const double t167233 = 0.9; set(get(K_74036, NM(128), SITE(111482)), NM(162), Value(t167233), SITE(111483)); t167233; });
return ({ const Value t167234[] = {K_74036, ({ const Value t167235 = K_74036; ({ const Value t167236[] = {X_74038, z_74039}; invoke(t167235, NM(296), SITE(111484), t167236, uint32_t(2)); }); }), ({ const Value t167237 = K_74036; ({ const Value t167238[] = {({ const Value t167239[] = {K_74036, X_74038}; call(G.levOf_2572, undefined, t167239, uint32_t(2)); }), z_74039}; invoke(t167237, NM(297), SITE(111485), t167238, uint32_t(2)); }); }), Value(({ Value t167240 = get(K_74036, NM(181), SITE(111486)); (num(t167240) / num(add(z_74039, get(K_74036, NM(285), SITE(111487))))); })), get(T4_74037, NM(239), SITE(111488)), dir_74040}; call(G.pen5_2241, undefined, t167234, uint32_t(6)); });
}
// manateesign 85579
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value K_74075 = c[0]; Value q2_74076 = c[1]; Value T4_74077 = c[2]; 
Value P14_74078 = ({ const Value t167316[] = {K_74075, T4_74077}; call(G.S0_2585, undefined, t167316, uint32_t(2)); }); Value f3_74079 = get(T4_74077, NM(161), SITE(111521));
(void)({ const Value t167317 = P14_74078; ({ const Value t167318[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t167319[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_74079, undefined, t167319, uint32_t(1)); }), Value(1.7)}; invoke(t167317, NM(246), SITE(111522), t167318, uint32_t(3)); }); });
(void)({ const Value t167320 = P14_74078; ({ const Value t167321[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t167322[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_74079, undefined, t167322, uint32_t(1)); })}; invoke(t167320, NM(82), SITE(111523), t167321, uint32_t(5)); }); });
(void)({ const Value t167323 = P14_74078; ({ const Value t167324[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t167325[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_74079, undefined, t167325, uint32_t(1)); }), Value(false)}; invoke(t167323, NM(82), SITE(111524), t167324, uint32_t(6)); }); });
(void)({ const Value t167326 = P14_74078; ({ const Value t167327[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t167328[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_74079, undefined, t167328, uint32_t(1)); })}; invoke(t167326, NM(481), SITE(111525), t167327, uint32_t(2)); }); });
(void)({ const Value t167329 = P14_74078; ({ const Value t167330[] = {TX(7089), Value(0.0), Value(1.66), Value(0.46), ({ const Value t167331 = K_74075; ({ const Value t167332[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t167331, NM(233), SITE(111526), t167332, uint32_t(1)); }); })}; invoke(t167329, NM(37), SITE(111527), t167330, uint32_t(5)); }); });
if (truthy(({ const Value t167333[] = {K_74075}; call(G.day13_2548, undefined, t167333, uint32_t(1)); }))) {
(void)({ const Value t167334 = K_74075; ({ const Value t167335[] = {add(get(q2_74076, NM(77), SITE(111528)), Value(2.0)), get(q2_74076, NM(108), SITE(111529)), ({ Obj* t167336 = object(3); copyInto(t167336, ({ const Value t167337 = K_74075; ({ const Value t167338[] = {get(q2_74076, NM(110), SITE(111530))}; invoke(t167337, NM(353), SITE(111531), t167338, uint32_t(1)); }); })); t167336->put(NM(114), Value(1.0)); t167336->put(NM(57), TX(624)); Value{t167336}; })}; invoke(t167334, NM(125), SITE(111532), t167335, uint32_t(3)); }); });
}
return undefined;
}
// night6 86216
Value w12144(const Call& c) { (void)c;     Value e_74411 = c[0]; 
return Value(less(get(e_74411, NM(203), SITE(112062)), Value(0.7), 1));
}
// hallAt 87493
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value w_74629 = c[0]; Value s2_74630 = c[1]; 
return ({ const Value t168510 = ({ Value t168505; t168505 = ({ const Value t168508 = ({ const Value t168507 = ({ const Value t168506[] = {w_74629, s2_74630}; call(G.underAt_2665, undefined, t168506, uint32_t(2)); }); if (t168507.none()) goto L168504; get(t168507, NM(76), SITE(112295)); }); ({ const Value t168509[] = {Value(function(w12238, "", 1, {s2_74630}, 2))}; invoke(t168508, NM(355), SITE(112296), t168509, uint32_t(1)); }); }); L168504: t168505; }); truthy(t168510) ? t168510 : null; });
}
// line 88312
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75182 = c[0]; Value w_75183 = c[1]; 
for (Walk t169568(listed({Value((-1.0)), Value(1.0)})); t169568.next();) { Value s2_75184 = t169568.now();
{
(void)({ const Value t169569 = B12_75182; ({ const Value t169570[] = {listed({listed({Value(((num(s2_75184) * num(w_75183)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_75184) * num(w_75183)) / 2.0)), Value(2.1)})}), G.POST_2723, Value(0.1)}; invoke(t169569, NM(48), SITE(112775), t169570, uint32_t(3)); }); });
(void)({ const Value t169571 = B12_75182; ({ const Value t169572[] = {listed({listed({Value((((num(s2_75184) * num(w_75183)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_75184) * num(w_75183)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2723, Value(0.08)}; invoke(t169571, NM(48), SITE(112776), t169572, uint32_t(3)); }); });
}
}
(void)({ const Value t169573 = B12_75182; ({ const Value t169574[] = {listed({listed({Value(((-num(w_75183)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_75183) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t169573, NM(48), SITE(112777), t169574, uint32_t(3)); }); });
return undefined;
}
// shed 88417
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75233 = c[0]; Value w_75234 = c[1]; Value h4_75235 = c[2]; Value sd_75236 = c[3]; 
Value q2_75237 = ({ Value t169726 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t169726, Jmod(num(sd_75236), 3.0)); });
(void)({ const Value t169727 = B12_75233; ({ const Value t169728[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_75237}; invoke(t169727, NM(82), SITE(112839), t169728, uint32_t(5)); }); });
{ double x_75238 = (-3.0);
for (; (x_75238 < 3.0); (void)(x_75238 = (x_75238 + 0.4))) {
(void)({ const Value t169730 = B12_75233; ({ const Value t169731[] = {listed({listed({Value(x_75238), Value(0.0)}), listed({Value(x_75238), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t169730, NM(48), SITE(112840), t169731, uint32_t(4)); }); });
} }
(void)({ const Value t169732[] = {B12_75233, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2712, undefined, t169732, uint32_t(3)); });
(void)({ const Value t169733 = B12_75233; ({ const Value t169734[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t169733, NM(82), SITE(112841), t169734, uint32_t(6)); }); });
(void)({ const Value t169735 = B12_75233; ({ const Value t169736[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t169737[] = {B12_75233, ({ const Value t169738 = q2_75237; ({ const Value t169739[] = {Value(function(w12351, "", 1, {}, 2))}; invoke(t169738, NM(16), SITE(112842), t169739, uint32_t(1)); }); })}; call(G.dim_2709, undefined, t169737, uint32_t(2)); })}; invoke(t169735, NM(82), SITE(112843), t169736, uint32_t(5)); }); });
(void)({ const Value t169740[] = {B12_75233, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2710, undefined, t169740, uint32_t(5)); });
(void)({ const Value t169741 = B12_75233; ({ const Value t169742[] = {({ Value t169743 = listed({TX(8478), TX(8479), TX(8480)}); element(t169743, Jmod(num(sd_75236), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2703}; invoke(t169741, NM(37), SITE(112844), t169742, uint32_t(5)); }); });
return undefined;
}
// pickItem 88769
Value w12395(const Call& c) { (void)c;     Value sq_75414 = c[0]; Value r_75415 = c[1]; 
Value l_75416 = ({ const Value t170205 = get(sq_75414, NM(440), SITE(113184)); ({ const Value t170206[] = {Value(function(w12396, "", 1, {}, 2))}; invoke(t170205, NM(52), SITE(113185), t170206, uint32_t(1)); }); });
double q2_75417 = (num(r_75415) * num(({ const Value t170207 = l_75416; ({ const Value t170208[] = {Value(function(w12397, "", 2, {}, 2)), Value(0.0)}; invoke(t170207, NM(498), SITE(113186), t170208, uint32_t(2)); }); })));
for (Walk t170209(l_75416); t170209.next();) { Value e_75421 = t170209.now();
if (((q2_75417 = ({ double t170210 = q2_75417; (t170210 - num(element(e_75421, 1.0))); })) < 0.0)) {
return element(e_75421, 0.0);
}
}
return element(element(l_75416, 0.0), 0.0);
}
// half5 90542
double f12465(Value z_75606, Value q2_75590) { 
return std::sqrt(Jmax(0.0, ({ double t170504 = ({ Value t170502 = get(q2_75590, NM(90), SITE(113416)); (num(t170502) * num(get(q2_75590, NM(90), SITE(113417)))); }); (t170504 - Jpow(({ double t170503 = (60.0 - num(z_75606)); (t170503 - num(get(q2_75590, NM(1622), SITE(113418)))); }), 2.0)); })));
}
// function 91976
Value w12546(const Call& c) { (void)c;   const Value K_75943 = c.fn->held_()[0]; const Value i_75944 = c.fn->held_()[1];  Value q2_75971 = c[0]; 
return ({ const Value t171497 = get(K_75943, NM(78), SITE(113962)); ({ const Value t171498[] = {q2_75971, Value((num(get(i_75944, NM(108), SITE(113963))) - 6.0))}; invoke(t171497, NM(53), SITE(113964), t171498, uint32_t(2)); }); });
}
// N33 93674
Value w12668(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76703 = c[0]; Value k_76704 = c[1]; Value X_76705 = c[2]; Value a2_76706 = c[3]; Value b_76707 = c[4]; Value c2_76708 = c[5]; 
return Value(({ double t173481 = ({ double t173479 = (num(({ const Value t173477[] = {sd_76703, k_76704, Value((num(X_76705) / num(a2_76706)))}; call(G.noise_227, undefined, t173477, uint32_t(3)); })) * 0.6); (t173479 + (num(({ const Value t173478[] = {sd_76703, add(k_76704, Value(40.0)), Value((num(X_76705) / num(b_76707)))}; call(G.noise_227, undefined, t173478, uint32_t(3)); })) * 0.27)); }); (t173481 + (num(({ const Value t173480[] = {sd_76703, add(k_76704, Value(80.0)), Value((num(X_76705) / num(c2_76708)))}; call(G.noise_227, undefined, t173480, uint32_t(3)); })) * 0.13)); }));
}
// wood 93963
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value d_76794 = c[0]; 
return ({ const Value t173598[] = {d_76794, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2957, undefined, t173598, uint32_t(5)); });
}
// windows2 94014
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value K_76828 = c[0]; Value u_76829 = c[1]; Value p_76830 = c[2]; 
return Value(({ Value t173655 = ({ const Value t173648 = get(K_76828, NM(171), SITE(115226)); ({ const Value t173649[] = {u_76829, p_76830}; invoke(t173648, NM(269), SITE(115227), t173649, uint32_t(2)); }); }); Jmax(num(t173655), ((Jmod(num(get(get(K_76828, NM(121), SITE(115230)), NM(122), SITE(115231))), 24.0) > 12.0) ? ({ double t173654 = ({ Value t173653 = ({ const Value t173650[] = {({ const Value t173651[] = {K_76828}; call(G.eve3_2965, undefined, t173651, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_76829)))), Value((0.4 + (0.6 * num(u_76829))))}; call(G.ease_225, undefined, t173650, uint32_t(3)); }); (num(t173653) * num(({ const Value t173652[] = {get(get(K_76828, NM(171), SITE(115228)), NM(203), SITE(115229)), Value(0.75), Value(0.35)}; call(G.ease_225, undefined, t173652, uint32_t(3)); }))); }); (t173654 * (less(u_76829, add(p_76830, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// park3 96343
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value K_77553 = c[0]; Value X_77554 = c[1]; Value z_77555 = c[2]; Value k_77556 = c[3]; Value dir_77557 = c[4]; Value seed2_77558 = c[5]; 
Value P14_77559 = get(get(get(get(K_77553, NM(119), SITE(115774)), NM(78), SITE(115775)), NM(586), SITE(115776)), NM(267), SITE(115777)); Value H6_77560 = (less(z_77555, Value(52.0), 0) ? get(get(K_77553, NM(119), SITE(115778)), NM(40), SITE(115779)) : Value(function(w12840, "", 1, {K_77553, z_77555}, 2)));
(void)({ const Value t174863 = K_77553; ({ const Value t174864[] = {made(SHAPE(477), {k_77556, add(Value(900.0), ({ const Value t174865[] = {seed2_77558, Value(500.0)}; call(G.mod2_3019, undefined, t174865, uint32_t(2)); })), X_77554, dir_77557, Value(0.0), ({ const Value t174870 = ({ const Value t174869 = ({ Value t174867; t174867 = ({ const Value t174868 = get(get(get(K_77553, NM(119), SITE(115780)), NM(78), SITE(115781)), NM(3067), SITE(115782)); if (t174868.none()) goto L174866; element(t174868, k_77556); }); L174866: t174867; }); truthy(t174869) ? t174869 : element(made(SHAPE(1904), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_77556); }); truthy(t174870) ? t174870 : Value(4.4); }), element(P14_77559, ({ const Value t174871[] = {Value((num(seed2_77558) * 7.0)), lengthOf(P14_77559, SITE(115783))}; call(G.mod2_3019, undefined, t174871, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_77555, H6_77560}; invoke(t174863, NM(1476), SITE(115784), t174864, uint32_t(3)); }); });
return undefined;
}
// function 97213
Value w12865(const Call& c) { (void)c;     Value a2_77774 = c[0]; 
return listed({listed({a2_77774, Value(2.0)}), listed({a2_77774, Value(17.0)})});
}
// fishharbour 97551
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value K_78025 = c[0]; Value i_78026 = c[1]; Value T4_78027 = c[2]; 
Value y02_78028 = ({ const Value t176175 = K_78025; ({ const Value t176176[] = {Value(0.0), get(i_78026, NM(108), SITE(116457))}; invoke(t176175, NM(297), SITE(116458), t176176, uint32_t(2)); }); }); Value P14_78029 = ({ const Value t176177[] = {K_78025, get(T4_78027, NM(83), SITE(116459)), y02_78028, get(T4_78027, NM(235), SITE(116460)), get(T4_78027, NM(48), SITE(116461))}; call(G.pen6_2956, undefined, t176177, uint32_t(5)); }); Value f3_78030 = ({ const Value t176178[] = {K_78025}; call(G.near6_2238, undefined, t176178, uint32_t(1)); }); Value s2_78031 = get(i_78026, NM(106), SITE(116462));
(void)({ const Value t176179 = P14_78029; ({ const Value t176180[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t176181[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_78030, undefined, t176181, uint32_t(1)); })}; invoke(t176179, NM(82), SITE(116463), t176180, uint32_t(5)); }); });
{ double e_78032 = 0.0;
for (; (e_78032 < 24.0); (e_78032 = (e_78032 + 1.0))) {
(void)({ const Value t176183[] = {P14_78029, Value((((-60.0) + (e_78032 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_78032) & i32(1.0))))), ({ const Value t176184[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_78030, undefined, t176184, uint32_t(1)); })}; call(G.tetra_3093, undefined, t176183, uint32_t(4)); });
} }
(void)({ const Value t176185 = P14_78029; ({ const Value t176186[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t176187[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_78030, undefined, t176187, uint32_t(1)); })}; invoke(t176185, NM(82), SITE(116464), t176186, uint32_t(5)); }); });
(void)({ const Value t176188 = P14_78029; ({ const Value t176189[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t176190 = K_78025; ({ const Value t176191[] = {({ const Value t176192 = K_78025; ({ const Value t176193[] = {({ const Value t176194 = get(K_78025, NM(171), SITE(116465)); ({ const Value t176195[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t176194, NM(267), SITE(116466), t176195, uint32_t(1)); }); }), G.RED15_2949, Value(({ Value t176197 = ({ const Value t176196[] = {K_78025}; call(G.eve3_2965, undefined, t176196, uint32_t(1)); }); (num(t176197) * ((std::sin((num(get(K_78025, NM(123), SITE(116467))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t176192, NM(234), SITE(116468), t176193, uint32_t(3)); }); })}; invoke(t176190, NM(233), SITE(116469), t176191, uint32_t(1)); }); })}; invoke(t176188, NM(231), SITE(116470), t176189, uint32_t(4)); }); });
if ((less(({ const Value t176198[] = {K_78025}; call(G.eve3_2965, undefined, t176198, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_78025, NM(123), SITE(116471))) * 1.4)) > 0.2))) {
(void)({ const Value t176199[] = {K_78025, ({ const Value t176200 = P14_78029; ({ const Value t176201[] = {Value(49.0)}; invoke(t176200, NM(83), SITE(116472), t176201, uint32_t(1)); }); }), ({ const Value t176202 = P14_78029; ({ const Value t176203[] = {Value(8.6)}; invoke(t176202, NM(241), SITE(116473), t176203, uint32_t(1)); }); }), Value((8.0 * num(get(P14_78029, NM(235), SITE(116474))))), G.RED15_2949, Value(0.5)}; call(G.glow2_2242, undefined, t176199, uint32_t(6)); });
}
{ double e_78033 = 0.0;
for (; (e_78033 < 6.0); (e_78033 = (e_78033 + 1.0))) {
{
double z_78034 = ({ double t176205 = (num(get(i_78026, NM(108), SITE(116475))) - 7.0); (t176205 - (2.0 * double(i32(e_78033) & i32(1.0)))); }); double m3_78035 = ({ Value t176206 = get(K_78025, NM(181), SITE(116476)); (num(t176206) / num(add(Value(z_78034), get(K_78025, NM(285), SITE(116477))))); }); Value Q2_78036 = ({ const Value t176207[] = {K_78025, ({ const Value t176208 = K_78025; ({ const Value t176209[] = {Value(({ double t176213 = ({ double t176210 = (num(get(i_78026, NM(77), SITE(116478))) - 36.0); (t176210 + (e_78033 * 13.0)); }); (t176213 + (3.0 * num(({ const Value t176211 = T4_78027; ({ const Value t176212[] = {Value(e_78033)}; invoke(t176211, NM(126), SITE(116479), t176212, uint32_t(1)); }); })))); })), Value(z_78034)}; invoke(t176208, NM(296), SITE(116480), t176209, uint32_t(2)); }); }), Value(({ Value t176217 = ({ const Value t176214 = K_78025; ({ const Value t176215[] = {Value(0.0), Value(z_78034)}; invoke(t176214, NM(297), SITE(116481), t176215, uint32_t(2)); }); }); (num(t176217) - ((0.1 * std::sin(({ double t176216 = (num(get(K_78025, NM(123), SITE(116482))) * 0.8); (t176216 + e_78033); }))) * m3_78035)); })), Value(m3_78035), get(T4_78027, NM(48), SITE(116483)), Value((truthy(double(i32(e_78033) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_2956, undefined, t176207, uint32_t(6)); });
(void)({ const Value t176218[] = {K_78025, Q2_78036, add(Value(e_78033), s2_78031), f3_78030}; call(G.boat3_3092, undefined, t176218, uint32_t(4)); });
}
} }
(void)({ const Value t176219 = P14_78029; ({ const Value t176220[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t176221[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_78030, undefined, t176221, uint32_t(1)); }), Value(1.8)}; invoke(t176219, NM(246), SITE(116484), t176220, uint32_t(3)); }); });
return undefined;
}
// function 100335
Value w13143(const Call& c) { (void)c;     Value r_79418 = c[0]; 
return listed({r_79418, ({ const Value t179877 = get(r_79418, NM(1289), SITE(118465)); !t179877.none() ? t179877 : Value(1.0); })});
}
// function 100897
Value w13205(const Call& c) { (void)c;   const Value a2_79703 = c.fn->held_()[0]; const Value b_79704 = c.fn->held_()[1]; const Value side7_79705 = c.fn->held_()[2]; Box* out10_79706 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_79707 = c[0]; 
(void)(out10_79706->v = ({ const Value t180417 = ({ const Value t180415 = K_79707; ({ const Value t180416[] = {a2_79703, b_79704, side7_79705}; invoke(t180415, NM(1362), SITE(118925), t180416, uint32_t(3)); }); }); ({ const Value t180418[] = {Value(function(w13206, "", 1, {a2_79703, b_79704}, 2))}; invoke(t180417, NM(52), SITE(118926), t180418, uint32_t(1)); }); }));
return Value(1.0);
}
// P14 103135
Value w13339(const Call& c) { (void)c;   const Value X_80459 = c.fn->held_()[0]; const Value r_80462 = c.fn->held_()[1]; const Value y_80460 = c.fn->held_()[2]; const Value flat10_80464 = c.fn->held_()[3]; const Value d_80461 = c.fn->held_()[4];  const Value t181548 = listOf(c[0]); Value w_80474 = element(t181548, 0.0); Value h4_80475 = element(t181548, 1.0); Value t_80476 = c[1]; 
return listed({add(X_80459, Value(((std::cos(num(t_80476)) * num(r_80462)) * num(w_80474)))), add(y_80460, Value(((num(h4_80475) * num(r_80462)) * num(flat10_80464)))), add(d_80461, Value(((std::sin(num(t_80476)) * num(r_80462)) * num(w_80474))))});
}
// ladder 103353
Value w13353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80621 = c[0]; Value d_80622 = c[1]; Value h4_80623 = c[2]; Value t181905 = c[3]; if (t181905.undef()) t181905 = add(d_80622, Value(0.7)); Value D9_80624 = t181905; 
for (Walk t181906(listed({Value(0.0), Value(0.42)})); t181906.next();) { Value e_80625 = t181906.now();
(void)({ const Value t181907 = self; ({ const Value t181908[] = {add(X_80621, e_80625), Value(0.0), d_80622, add(add(X_80621, e_80625), Value(0.12)), h4_80623, D9_80624, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181907, NM(576), SITE(119757), t181908, uint32_t(8)); }); });
}
{ double i_80626 = 1.0;
for (; ({ double t181910 = i_80626; (t181910 < (num(h4_80623) / 0.32)); }); (i_80626 = (i_80626 + 1.0))) {
{
double u_80627 = ((i_80626 * 0.32) / num(h4_80623));
(void)({ const Value t181911 = self; ({ const Value t181912[] = {add(X_80621, Value((u_80627 * 0.12))), Value((i_80626 * 0.32)), Value((num(add(d_80622, Value(((num(D9_80624) - num(d_80622)) * u_80627)))) - 0.02)), add(add(X_80621, Value(0.42)), Value((u_80627 * 0.12))), Value((i_80626 * 0.32)), Value((num(add(d_80622, Value(((num(D9_80624) - num(d_80622)) * u_80627)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t181911, NM(576), SITE(119758), t181912, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 106186
Value w13616(const Call& c) { (void)c;     Value f3_82038 = c[0]; 
return add(get(f3_82038, NM(1678), SITE(121550)), Value(0.5));
}
// function 106198
Value w13620(const Call& c) { (void)c;   const Value r0_82029 = c.fn->held_()[0];  Value f3_82048 = c[0]; 
return add(f13611(f3_82048), Value(0.06));
}
// dome 106278
Value w13629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82124 = c[0]; Value d_82125 = c[1]; 
const Value t185212 = k_82124; needObject(t185212); Value sc_82126 = get(t185212, NM(1146), SITE(121575)); Value L3_82127 = get(t185212, NM(171), SITE(121576)); Value F6_82128 = get(t185212, NM(283), SITE(121577)); Value pt_82129 = get(t185212, NM(3138), SITE(121578)); Value band5_82130 = get(t185212, NM(568), SITE(121579)); Value line8_82131 = get(t185212, NM(48), SITE(121580)); Value fine_82132 = get(t185212, NM(832), SITE(121581)); Value out10_82133 = get(t185212, NM(924), SITE(121582)); Value S03_82134 = get(t185212, NM(3139), SITE(121583)); Value S110_82135 = get(t185212, NM(3140), SITE(121584)); Value M7_82136 = get(t185212, NM(1302), SITE(121585)); Value w_82137 = get(self, NM(4), SITE(121586)); double a2_82138 = Jmax(num(S03_82134), (({ Value t185213 = get(d_82125, NM(1058), SITE(121587)); (num(t185213) - num(get(d_82125, NM(90), SITE(121588)))); }) + 1.0)); double b_82139 = Jmin(num(S110_82135), (num(({ Value t185214 = get(d_82125, NM(1058), SITE(121589)); add(t185214, get(d_82125, NM(90), SITE(121590))); })) - 1.0)); Value G16_82140 = ({ const Value t185215 = w_82137; ({ const Value t185216[] = {get(d_82125, NM(1058), SITE(121591))}; invoke(t185215, NM(40), SITE(121592), t185216, uint32_t(1)); }); }); double nu_82141 = 40.0; double nv_82142 = 7.0; Value stops2_82143 = ({ const Value t185217 = get(out10_82133, NM(74), SITE(121593)); ({ const Value t185218[] = {Value(function(w13630, "", 1, {}, 2))}; invoke(t185217, NM(52), SITE(121594), t185218, uint32_t(1)); }); }); Value stopNear_82144 = Value(function(w13631, "stopNear", 1, {stops2_82143}, 2));
if ((b_82139 > a2_82138)) {
{
Value l_82158 = ({ const Value t185219[] = {Value(a2_82138), Value(b_82139), Value((truthy(fine_82132) ? 10.0 : 40.0)), ({ const Value t185220 = get(M7_82136, NM(3040), SITE(121595)); ({ const Value t185221[] = {Value(function(w13633, "", 1, {}, 2))}; invoke(t185220, NM(472), SITE(121596), t185221, uint32_t(1)); }); })}; call(line8_82131, undefined, t185219, uint32_t(4)); }); Value Z6_82160 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows3_82161 = ({ const Value t185224 = ({ const Value t185222 = Z6_82160; ({ const Value t185223[] = {Value(function(w13635, "", 2, {}, 2))}; invoke(t185222, NM(16), SITE(121597), t185223, uint32_t(1)); }); }); invoke(t185224, NM(201), SITE(121598), nullptr, uint32_t(0)); });
(void)({ const Value t185225 = rows3_82161; ({ const Value t185226[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t185225, NM(2), SITE(121599), t185226, uint32_t(1)); }); });
(void)({ const Value t185227 = self; ({ const Value t185228[] = {k_82124, l_82158, ({ const Value t185229[] = {made(SHAPE(1634), {w_82137}), ({ const Value t185230[] = {w_82137, d_82125, Value((-1.0))}; call(G.place32_2782, undefined, t185230, uint32_t(3)); })}; call(G.lookAt_2784, undefined, t185229, uint32_t(2)); }), rows3_82161, Value(2600.0), Value(0.0), stopNear_82144, Value(function(w13636, "", 3, {d_82125}, 2))}; invoke(t185227, NM(364), SITE(121600), t185228, uint32_t(8)); }); });
double p_82162 = Jmax(a2_82138, num(get(d_82125, NM(77), SITE(121601)))); double q2_82163 = Jmin(b_82139, num(get(d_82125, NM(75), SITE(121602))));
if ((q2_82163 > p_82162)) {
(void)({ const Value t185231 = self; ({ const Value t185232[] = {k_82124, d_82125, Value(p_82162), Value(q2_82163), Value(0.0), stopNear_82144}; invoke(t185231, NM(3143), SITE(121603), t185232, uint32_t(6)); }); });
}
(void)({ const Value t185233 = self; ({ const Value t185234[] = {k_82124, d_82125, l_82158, Value(a2_82138), Value(b_82139), Value(3.0)}; invoke(t185233, NM(94), SITE(121604), t185234, uint32_t(6)); }); });
}
}
Value C5_82146 = ({ const Value t185235[] = {({ const Value t185236[] = {get(d_82125, NM(1058), SITE(121605))}; call(F6_82128, undefined, t185236, uint32_t(1)); }), Value((30.0 - num(get(d_82125, NM(1622), SITE(121606))))), Value(0.0)}; call(pt_82129, undefined, t185235, uint32_t(3)); }); Value pts3_82152 = construct(global(NM(396), SITE(121607)), nullptr, uint32_t(0));

{ double i_82209 = 0.0;
for (; (i_82209 < nu_82141); (i_82209 = (i_82209 + 1.0))) {
{
double u_82210 = ((((i_82209 + 0.5) / nu_82141) * M_PI) * 2.0);
if ((!f13643(({ Value t185238 = get(d_82125, NM(1058), SITE(121608)); add(t185238, Value((num(get(d_82125, NM(90), SITE(121609))) * std::cos(u_82210)))); }), S03_82134, S110_82135) && ({ double t185240 = std::fabs(({ Value t185239 = get(d_82125, NM(1058), SITE(121610)); (num(t185239) - (num(add(S03_82134, S110_82135)) / 2.0)); })); less(Value(t185240), add(get(d_82125, NM(90), SITE(121611)), Value(500.0)), 1); }))) {
continue;
}
{ double j_82211 = 0.0;
for (; (j_82211 < nv_82142); (j_82211 = (j_82211 + 1.0))) {
{
Value p_82212 = ({ double t185242 = i_82209; f13644(t185242, j_82211, nu_82141, pts3_82152, nv_82142, d_82125, F6_82128, pt_82129, G16_82140, out10_82133); }); Value q2_82213 = ({ double t185243 = (i_82209 + 1.0); f13644(t185243, j_82211, nu_82141, pts3_82152, nv_82142, d_82125, F6_82128, pt_82129, G16_82140, out10_82133); }); Value r_82214 = ({ double t185244 = (i_82209 + 1.0); f13644(t185244, (j_82211 + 1.0), nu_82141, pts3_82152, nv_82142, d_82125, F6_82128, pt_82129, G16_82140, out10_82133); }); Value g_82215 = ({ double t185245 = i_82209; f13644(t185245, (j_82211 + 1.0), nu_82141, pts3_82152, nv_82142, d_82125, F6_82128, pt_82129, G16_82140, out10_82133); }); double X_82216 = (num(({ Value t185248 = ({ Value t185247 = ({ Value t185246 = element(p_82212, 3.0); add(t185246, element(q2_82213, 3.0)); }); add(t185247, element(r_82214, 3.0)); }); add(t185248, element(g_82215, 3.0)); })) / 4.0);
if (!f13643(Value(X_82216), S03_82134, S110_82135)) {
continue;
}
bool main_82217 = !truthy(Jmod(i_82209, 4.0)); Value st4_82218 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_82219 = ({ const Value t185249[] = {get(d_82125, NM(106), SITE(121612)), Value(i_82209), Value(j_82211)}; call(G.hash_226, undefined, t185249, uint32_t(3)); });
if (truthy(({ const bool t185250 = main_82217; t185250 ? Value(t185250) : fine_82132; }))) {
(void)f13645(p_82212, g_82215, (main_82217 ? (truthy(fine_82132) ? 2.4 : 3.4) : 1.1), st4_82218, C5_82146, d_82125, L3_82127);
}
bool cut3_82221 = (((j_82211 == 0.0) && (({ Value t185251 = element(p_82212, 4.0); Jmin(num(t185251), num(element(q2_82213, 4.0))); }) < 4.6)) && (({ Value t185252 = element(p_82212, 4.0); Jmax(num(t185252), num(element(q2_82213, 4.0))); }) > (-9.6))); Value ts_82222 = (cut3_82221 ? ({ const Value t185255 = ({ const Value t185253 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t185254[] = {Value(function(w13648, "", 1, {p_82212, q2_82213}, 2))}; invoke(t185253, NM(16), SITE(121613), t185254, uint32_t(1)); }); }); ({ const Value t185256[] = {Value(function(w13649, "", 2, {}, 2))}; invoke(t185255, NM(67), SITE(121614), t185256, uint32_t(1)); }); }) : null); Value runs5_82223 = (cut3_82221 ? ({ const Value t185257 = listed({listed({Value(0.0), element(ts_82222, 0.0)}), listed({element(ts_82222, 1.0), Value(1.0)})}); ({ const Value t185258[] = {Value(function(w13650, "", 1, {}, 2))}; invoke(t185257, NM(52), SITE(121615), t185258, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t185260 = ({ const bool t185259 = (j_82211 == 0.0); t185259 ? Value(t185259) : fine_82132; }); truthy(t185260) ? t185260 : Value((Jmod(j_82211, 2.0) == 0.0)); }))) {
for (Walk t185261(runs5_82223); t185261.next();) { const Value t185262 = listOf(t185261.now()); Value t0_82231 = element(t185262, 0.0); Value t1_82232 = element(t185262, 1.0);
(void)({ Value t185263 = f13647(p_82212, q2_82213, t0_82231); Value t185264 = f13647(p_82212, q2_82213, t1_82232); f13645(t185263, t185264, ((j_82211 == 0.0) ? 3.0 : (truthy(fine_82132) ? 1.1 : 1.8)), st4_82218, C5_82146, d_82125, L3_82127); });
}
}
if (truthy(get(self, NM(857), SITE(121616)))) {
{
Value c2_82233 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_82234 = (0.035 + ((0.075 * num(die2_82219)) * num(die2_82219)));
if (!cut3_82221) {
(void)({ const Value t185265 = self; ({ const Value t185266[] = {p_82212, q2_82213, r_82214, g_82215, c2_82233, Value(al_82234)}; invoke(t185265, NM(836), SITE(121617), t185266, uint32_t(6)); }); });
} else {
{
for (Walk t185267(runs5_82223); t185267.next();) { const Value t185268 = listOf(t185267.now()); Value t02_82242 = element(t185268, 0.0); Value t12_82243 = element(t185268, 1.0);
(void)({ const Value t185269 = self; ({ const Value t185270[] = {f13647(p_82212, q2_82213, t02_82242), f13647(p_82212, q2_82213, t12_82243), f13647(g_82215, r_82214, t12_82243), f13647(g_82215, r_82214, t02_82242), c2_82233, Value(al_82234)}; invoke(t185269, NM(836), SITE(121618), t185270, uint32_t(6)); }); });
}
const Value t185271 = listOf(ts_82222); Value t0_82235 = element(t185271, 0.0); Value t1_82236 = element(t185271, 1.0); Value A3_82237 = f13647(p_82212, q2_82213, t0_82235); Value B12_82238 = f13647(p_82212, q2_82213, t1_82236); Value C22_82239 = f13647(g_82215, r_82214, t1_82236); Value D22_82240 = f13647(g_82215, r_82214, t0_82235); double h4_82241 = (9.9 / Jmax(10.0, ({ Value t185272 = element(D22_82240, 1.0); (num(t185272) - num(element(A3_82237, 1.0))); })));
(void)({ const Value t185273 = self; ({ const Value t185274[] = {f13647(A3_82237, D22_82240, Value(h4_82241)), f13647(B12_82238, C22_82239, Value(h4_82241)), C22_82239, D22_82240, c2_82233, Value(al_82234)}; invoke(t185273, NM(836), SITE(121619), t185274, uint32_t(6)); }); });
}
}
}
}
if ((main_82217 && (j_82211 < nv_82142))) {
(void)({ const Value t185275 = get(out10_82133, NM(258), SITE(121620)); ({ const Value t185276[] = {made(SHAPE(1977), {({ const Value t185277 = g_82215; ({ const Value t185278[] = {Value(0.0), Value(3.0)}; invoke(t185277, NM(211), SITE(121621), t185278, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t185279 = (i_82209 * 9.0); (t185279 + j_82211); }))})}; invoke(t185275, NM(2), SITE(121622), t185276, uint32_t(1)); }); });
}
if ((j_82211 == 0.0)) {
for (Walk t185280(runs5_82223); t185280.next();) { const Value t185281 = listOf(t185280.now()); Value t0_82244 = element(t185281, 0.0); Value t1_82245 = element(t185281, 1.0);
{
Value p__82246 = p_82212; Value q__82247 = q2_82213;
{
Value p2_82248 = f13647(p__82246, q__82247, t0_82244); Value q3_82249 = f13647(p__82246, q__82247, t1_82245);

(void)({ const Value t185282 = L3_82127; ({ const Value t185283[] = {f13651(p2_82248), f13651(q3_82249), f13652(q3_82249), f13652(p2_82248), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t185282, NM(1626), SITE(121623), t185283, uint32_t(6)); }); });
Value o_82252 = f13642(p2_82248, f13640(f13638(p2_82248, C5_82146)), 6.0); Value e_82253 = f13642(q3_82249, f13640(f13638(q3_82249, C5_82146)), 6.0);
(void)({ const Value t185284 = L3_82127; ({ const Value t185285[] = {f13652(p2_82248), f13652(q3_82249), listed({element(e_82253, 0.0), Value((num(element(e_82253, 1.0)) - 3.0)), element(e_82253, 2.0)}), listed({element(o_82252, 0.0), Value((num(element(o_82252, 1.0)) - 3.0)), element(o_82252, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t185284, NM(1626), SITE(121624), t185285, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// function 106424
Value w13675(const Call& c) { (void)c;   const Value o_82345 = c.fn->held_()[0];  Value f3_82361 = c[0]; 
return add(({ const Value t185523[] = {f3_82361}; call(o_82345, undefined, t185523, uint32_t(1)); }), Value(2.2));
}
// o 106453
Value w13687(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82409 = c.fn->held_()[0]; const Value z_82411 = c.fn->held_()[1];  Value f3_82422 = c[0]; 
return ({ const Value t185590 = self; ({ const Value t185591[] = {get(Q2_82409, NM(84), SITE(121846)), f3_82422, z_82411}; invoke(t185590, NM(394), SITE(121847), t185591, uint32_t(3)); }); });
}
// avenue 106486
Value w13708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// constructor 106657
Value w13747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_82679 = c[0]; Value id_82680 = c[1]; Value q2_82681 = c[2]; 
(void)({ const Value t185893 = M7_82679; set(self, NM(1302), t185893, SITE(122082)); t185893; });
(void)({ const Value t185894 = id_82680; set(self, NM(49), t185894, SITE(122083)); t185894; });
(void)({ const Value t185895 = q2_82681; set(self, NM(554), t185895, SITE(122084)); t185895; });
(void)({ const double t185896 = 0.0; set(self, NM(3137), Value(t185896), SITE(122085)); t185896; });
(void)({ const double t185897 = 0.0; set(self, NM(115), Value(t185897), SITE(122086)); t185897; });
(void)({ const bool t185898 = false; set(self, NM(1879), Value(t185898), SITE(122087)); t185898; });
(void)({ const Value t185899 = null; set(self, NM(122), t185899, SITE(122088)); t185899; });
(void)({ const Value t185900 = null; set(self, NM(862), t185900, SITE(122089)); t185900; });
(void)({ const double t185901 = G.SHEET_3382; set(self, NM(3148), Value(t185901), SITE(122090)); t185901; });
(void)({ const double t185902 = G.SHEET_3382; set(self, NM(3149), Value(t185902), SITE(122091)); t185902; });
return self;
}
// bit 108788
Value w13891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83202 = c[0]; Value x_83203 = c[1]; Value y_83204 = c[2]; Value vx_83205 = c[3]; Value vy_83206 = c[4]; Value a2_83207 = c[5]; Value b_83208 = c[6]; Value t186748 = c[7]; if (t186748.undef()) t186748 = Value(0.0); Value spin_83209 = t186748; 
Value s2_83210 = get(self, NM(799), SITE(122853)); double i_83211 = (num(get(self, NM(3155), SITE(122854))) * 11.0);
(void)({ const double t186750 = ({ Value t186749 = add(get(self, NM(3155), SITE(122855)), Value(1.0)); Jmod(num(t186749), G.NB_3473); }); set(self, NM(3155), Value(t186750), SITE(122856)); t186750; });
(void)({ const Value t186751 = x_83203; put(s2_83210, Value(i_83211), t186751); t186751; });
(void)({ const Value t186752 = y_83204; put(s2_83210, Value((i_83211 + 1.0)), t186752); t186752; });
(void)({ const Value t186753 = vx_83205; put(s2_83210, Value((i_83211 + 2.0)), t186753); t186753; });
(void)({ const Value t186754 = vy_83206; put(s2_83210, Value((i_83211 + 3.0)), t186754); t186754; });
(void)({ const double t186756 = ({ Value t186755 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); (num(t186755) * G.TAU56_3462); }); put(s2_83210, Value((i_83211 + 4.0)), Value(t186756)); t186756; });
(void)({ const Value t186758 = ({ const Value t186757 = spin_83209; truthy(t186757) ? t186757 : Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_83210, Value((i_83211 + 5.0)), t186758); t186758; });
(void)({ const Value t186759 = a2_83207; put(s2_83210, Value((i_83211 + 6.0)), t186759); t186759; });
(void)({ const Value t186760 = b_83208; put(s2_83210, Value((i_83211 + 7.0)), t186760); t186760; });
(void)({ const Value t186761 = type_83202; put(s2_83210, Value((i_83211 + 8.0)), t186761); t186761; });
(void)({ const double t186762 = 1.0; put(s2_83210, Value((i_83211 + 9.0)), Value(t186762)); t186762; });
(void)({ const double t186763 = 0.0; put(s2_83210, Value((i_83211 + 10.0)), Value(t186763)); t186763; });
{
Value Z6_83212 = get(self, NM(623), SITE(122857)); double j_83213 = ((i_83211 / 11.0) * 3.0); Value q2_83214 = ({ const Value t186764[] = {({ const Value t186766 = add(({ const Value t186765 = get(self, NM(2278), SITE(122858)); truthy(t186765) ? t186765 : Value(0.0); }), Value(1.0)); set(self, NM(2278), t186766, SITE(122859)); t186766; })}; call(G.aside2_3479, undefined, t186764, uint32_t(1)); });
(void)({ const Value t186767 = element(q2_83214, 0.0); put(Z6_83212, Value(j_83213), t186767); t186767; });
(void)({ const double t186770 = ({ Value t186769 = element(q2_83214, 1.0); (num(t186769) * num(({ const Value t186768 = element(G.WIDE10_3478, type_83202); truthy(t186768) ? t186768 : Value(1.0); }))); }); put(Z6_83212, Value((j_83213 + 1.0)), Value(t186770)); t186770; });
(void)({ const Value t186771 = element(q2_83214, 2.0); put(Z6_83212, Value((j_83213 + 2.0)), t186771); t186771; });
}
return Value(i_83211);
}
// W8 110921
Value f14032(Value e_83869, Value o_83870) { 
return listed({Value(Jmod(num(get(e_83869, NM(77), SITE(124240))), 4000.0)), o_83870});
}
// things 111398
Value w14137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84422 = c[0]; Value P14_84423 = c[1]; const Value t189302 = c[2]; needObject(t189302); Value tun_84424 = get(t189302, NM(1781), SITE(125012)); Value bri_84425 = get(t189302, NM(2859), SITE(125013)); Value town2_84426 = get(t189302, NM(99), SITE(125014)); Value stops2_84427 = get(t189302, NM(2800), SITE(125015)); 
Value w_84428 = get(self, NM(4), SITE(125016)); Value st4_84429 = get(self, NM(121), SITE(125017)); Value w2_84430 = get(st4_84429, NM(4), SITE(125018)); Value a2_84431 = get(out10_84422, NM(77), SITE(125019)); Value b_84432 = add(a2_84431, get(out10_84422, NM(58), SITE(125020))); Value ch2_84433 = ({ const Value t189303 = w2_84430; ({ const Value t189304[] = {add(a2_84431, Value(50.0))}; invoke(t189303, NM(87), SITE(125021), t189304, uint32_t(1)); }); }); Value free4_84435 = Value(function(w14139, "free4", 2, {w_84428, tun_84424, bri_84425, self}, 2));
for (Walk t189305(get(out10_84422, NM(74), SITE(125022))); t189305.next();) { Value i_84445 = t189305.now();
{
Value sg_84446 = Value(function(w14142, "sg", 1, {a2_84431, b_84432, i_84445, out10_84422, self}, 2));
if ((((equal(get(i_84445, NM(56), SITE(125023)), TX(195)) || equal(get(i_84445, NM(56), SITE(125024)), TX(175))) || equal(get(i_84445, NM(56), SITE(125025)), TX(52))) || equal(get(i_84445, NM(56), SITE(125026)), TX(173)))) {
(void)({ const Value t189306[] = {get(i_84445, NM(77), SITE(125027))}; call(sg_84446, undefined, t189306, uint32_t(1)); });
}
if (equal(get(i_84445, NM(56), SITE(125028)), TX(56))) {
(void)({ const Value t189307[] = {Value((num(get(i_84445, NM(77), SITE(125029))) - 45.0))}; call(sg_84446, undefined, t189307, uint32_t(1)); });
}
if (equal(get(i_84445, NM(56), SITE(125030)), TX(47))) {
(void)({ const Value t189308[] = {Value((num(get(i_84445, NM(77), SITE(125031))) - 130.0))}; call(sg_84446, undefined, t189308, uint32_t(1)); });
}
if ((equal(get(i_84445, NM(56), SITE(125032)), TX(176)) && !truthy(get(get(({ const Value t189309 = w_84428; ({ const Value t189310[] = {get(i_84445, NM(77), SITE(125033))}; invoke(t189309, NM(87), SITE(125034), t189310, uint32_t(1)); }); }), NM(90), SITE(125035)), NM(127), SITE(125036))))) {
(void)({ const Value t189311[] = {Value((num(get(i_84445, NM(77), SITE(125037))) - 20.0))}; call(sg_84446, undefined, t189311, uint32_t(1)); });
}
}
}
if (!truthy(get(w_84428, NM(92), SITE(125038)))) {
{
for (Walk t189312(({ const Value t189313 = w_84428; ({ const Value t189314[] = {Value((num(a2_84431) - 10.0)), add(b_84432, Value(460.0))}; invoke(t189313, NM(405), SITE(125039), t189314, uint32_t(2)); }); })); t189312.next();) { Value e_84448 = t189312.now();
if (less(get(e_84448, NM(114), SITE(125040)), Value(0.0), 1)) {
for (Walk t189315((({ Value t189316 = get(e_84448, NM(504), SITE(125041)); less(t189316, get(e_84448, NM(100), SITE(125042)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t189315.next();) { Value d_84449 = t189315.now();
{
double X_84450 = (num(get(e_84448, NM(77), SITE(125043))) - num(d_84449));
if (((less(Value(X_84450), a2_84431, 3) && less(Value(X_84450), b_84432, 0)) && !truthy(({ const Value t189317 = tun_84424; ({ const Value t189318[] = {Value(function(w14143, "", 1, {Value(X_84450)}, 2))}; invoke(t189317, NM(55), SITE(125044), t189318, uint32_t(1)); }); })))) {
(void)f14138(made(SHAPE(2016), {TX(1229), e_84448, Value(1.0), Value(X_84450), Value(1.0)}), out10_84422);
}
}
}
}
}
}
}
for (Walk t189319(({ const Value t189320 = w_84428; ({ const Value t189321[] = {b_84432, add(b_84432, Value(2400.0))}; invoke(t189320, NM(74), SITE(125045), t189321, uint32_t(2)); }); })); t189319.next();) { Value i_84452 = t189319.now();
if (equal(get(i_84452, NM(56), SITE(125046)), TX(40))) {
{
for (Walk t189322(({ const Value t189323[] = {get(w_84428, NM(78), SITE(125047))}; call(G.boardsOf_678, undefined, t189323, uint32_t(1)); })); t189322.next();) { Value d_84453 = t189322.now();
{
double X_84454 = (({ Value t189324 = get(i_84452, NM(77), SITE(125048)); (num(t189324) - num(get(G.STOP_674, NM(100), SITE(125049)))); }) - num(d_84453));
if (((less(Value(X_84454), a2_84431, 3) && less(Value(X_84454), b_84432, 0)) && !truthy(({ const Value t189327 = get(self, NM(325), SITE(125050)); !truthy(t189327) ? t189327 : ({ const Value t189325 = get(self, NM(325), SITE(125051)); ({ const Value t189326[] = {Value(X_84454)}; invoke(t189325, NM(3194), SITE(125052), t189326, uint32_t(1)); }); }); })))) {
(void)f14138(made(SHAPE(594), {TX(1229), i_84452, Value(X_84454), Value(1.0)}), out10_84422);
}
}
}
}
} else {
if (equal(get(i_84452, NM(56), SITE(125053)), TX(41))) {
for (Walk t189328(listed({Value(1000.0), Value(300.0)})); t189328.next();) { Value d_84455 = t189328.now();
{
double X_84456 = (({ Value t189329 = get(i_84452, NM(77), SITE(125054)); (num(t189329) - num(get(G.STOP_674, NM(100), SITE(125055)))); }) - num(d_84455));
if ((less(Value(X_84456), a2_84431, 3) && less(Value(X_84456), b_84432, 0))) {
(void)f14138(made(SHAPE(594), {TX(1229), i_84452, Value(X_84456), Value(1.0)}), out10_84422);
}
}
}
}
}
}
for (Walk t189330(({ const Value t189331 = w2_84430; ({ const Value t189332[] = {a2_84431, b_84432, TX(172)}; invoke(t189331, NM(74), SITE(125056), t189332, uint32_t(3)); }); })); t189330.next();) { Value i_84457 = t189330.now();
{
Value g_84458 = ({ const Value t189333 = self; ({ const Value t189334[] = {i_84457}; invoke(t189333, NM(929), SITE(125057), t189334, uint32_t(1)); }); });
if (truthy(({ const Value t189344 = ({ const bool t189340 = (((less(get(g_84458, NM(77), SITE(125058)), a2_84431, 0) || less(get(g_84458, NM(77), SITE(125059)), b_84432, 3)) || ({ Value t189337 = get(g_84458, NM(108), SITE(125060)); less(t189337, Value((truthy(({ const Value t189335 = G.ALONG_3584; ({ const Value t189336[] = {get(g_84458, NM(85), SITE(125061))}; invoke(t189335, NM(57), SITE(125062), t189336, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_84458, NM(85), SITE(125063)), TX(181))); t189340 ? Value(t189340) : ({ const Value t189339 = get(self, NM(1067), SITE(125064)); !truthy(t189339) ? t189339 : ({ const Value t189338[] = {g_84458}; call(G.isTrain_337, undefined, t189338, uint32_t(1)); }); }); }); truthy(t189344) ? t189344 : ({ const Value t189343 = ({ const Value t189341 = get(w_84428, NM(92), SITE(125065)); !truthy(t189341) ? t189341 : Value(less(get(g_84458, NM(108), SITE(125066)), Value(120.0), 0)); }); !truthy(t189343) ? t189343 : ({ const Value t189342[] = {w_84428, get(g_84458, NM(77), SITE(125067))}; call(G.near11_3519, undefined, t189342, uint32_t(2)); }); }); }))) {
continue;
}
Value z_84459 = ({ const Value t189345 = self; ({ const Value t189346[] = {g_84458, w2_84430}; invoke(t189345, NM(3195), SITE(125068), t189346, uint32_t(2)); }); });
if (truthy(z_84459)) {
(void)f14138(made(SHAPE(2017), {TX(4192), (equal(z_84459, get(g_84458, NM(108), SITE(125069))) ? g_84458 : ({ Obj* t189347 = object(2); copyInto(t189347, g_84458); t189347->put(NM(108), z_84459); Value{t189347}; })), get(g_84458, NM(77), SITE(125070)), z_84459, Value((-1.0))}), out10_84422);
}
}
}
for (Walk t189348(({ const Value t189349 = st4_84429; ({ const Value t189350[] = {a2_84431, b_84432}; invoke(t189349, NM(3190), SITE(125071), t189350, uint32_t(2)); }); })); t189348.next();) { Value q2_84460 = t189348.now();
{
if (truthy(({ const bool t189354 = (less(get(q2_84460, NM(108), SITE(125072)), Value(420.0), 1) || less(get(q2_84460, NM(108), SITE(125073)), Value(30.0), 0)); t189354 ? Value(t189354) : ({ const Value t189353 = ({ const Value t189351 = get(w_84428, NM(92), SITE(125074)); !truthy(t189351) ? t189351 : Value(less(get(q2_84460, NM(108), SITE(125075)), Value(80.0), 0)); }); !truthy(t189353) ? t189353 : ({ const Value t189352[] = {w_84428, get(q2_84460, NM(77), SITE(125076))}; call(G.near11_3519, undefined, t189352, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t189355[] = {get(q2_84460, NM(77), SITE(125077)), Value(12.0)}; call(free4_84435, undefined, t189355, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_84460, NM(1384), SITE(125078)))) {
(void)f14138(made(SHAPE(2017), {TX(8809), q2_84460, get(q2_84460, NM(77), SITE(125079)), get(q2_84460, NM(108), SITE(125080)), Value((-1.0))}), out10_84422);
}
}
}
if (!truthy(get(w_84428, NM(92), SITE(125081)))) {
for (Walk t189356(listed({Value((-1.0)), Value(1.0)})); t189356.next();) { Value side7_84461 = t189356.now();
for (Walk t189357(({ const Value t189358 = st4_84429; ({ const Value t189359[] = {a2_84431, b_84432, side7_84461}; invoke(t189358, NM(1362), SITE(125082), t189359, uint32_t(3)); }); })); t189357.next();) { Value q2_84462 = t189357.now();
{
(void)f14138(made(SHAPE(2017), {TX(8809), q2_84462, get(q2_84462, NM(77), SITE(125083)), get(q2_84462, NM(108), SITE(125084)), side7_84461}), out10_84422);
if (truthy(({ const Value t189360 = G.PROPS_3582; ({ const Value t189361[] = {get(q2_84462, NM(64), SITE(125085))}; invoke(t189360, NM(57), SITE(125086), t189361, uint32_t(1)); }); }))) {
(void)f14138(made(SHAPE(2018), {TX(8809), q2_84462, get(q2_84462, NM(77), SITE(125087)), get(q2_84462, NM(108), SITE(125088)), side7_84461, Value(1.0)}), out10_84422);
}
}
}
}
}
if (truthy(get(w_84428, NM(92), SITE(125089)))) {
for (Walk t189362(({ const Value t189364[] = {get(w_84428, NM(92), SITE(125090)), a2_84431, b_84432}; call(G.boards9_3528, undefined, t189364, uint32_t(3)); })); t189362.next();) { const Value t189363 = listOf(t189362.now()); Value X_84463 = element(t189363, 0.0); Value text2_84464 = element(t189363, 1.0); Value warn_84465 = element(t189363, 2.0);
for (Walk t189365(listed({Value((-1.0)), Value(1.0)})); t189365.next();) { Value side7_84466 = t189365.now();
(void)f14138(made(SHAPE(2019), {TX(661), add(get(get(w_84428, NM(92), SITE(125091)), NM(77), SITE(125092)), X_84463), text2_84464, warn_84465, side7_84466, Value(1.0)}), out10_84422);
}
}
}
double ma_84436 = (num(({ Value t189366 = get(ch2_84433, NM(98), SITE(125093)); add(t189366, get(ch2_84433, NM(75), SITE(125094))); })) - num(b_84432)); double mb_84437 = (num(({ Value t189367 = get(ch2_84433, NM(98), SITE(125095)); add(t189367, get(ch2_84433, NM(75), SITE(125096))); })) - num(a2_84431));
if ((((std::fabs((((ma_84436 + mb_84437) / 2.0) - num(add(a2_84431, Value(50.0))))) > 1600.0) && less(Value(ma_84436), get(ch2_84433, NM(98), SITE(125097)), 1)) && less(Value(mb_84437), get(ch2_84433, NM(75), SITE(125098)), 0))) {
{

for (Walk t189368(({ const Value t189369 = st4_84429; ({ const Value t189370[] = {Value(ma_84436), Value(mb_84437)}; invoke(t189369, NM(3190), SITE(125099), t189370, uint32_t(2)); }); })); t189368.next();) { Value q2_84469 = t189368.now();
if (truthy(({ const Value t189393 = ({ const Value t189390 = ({ const Value t189388 = ({ const Value t189384 = ({ const Value t189383 = ({ const Value t189382 = ({ const bool t189376 = !truthy(get(q2_84469, NM(1384), SITE(125100))); !t189376 ? Value(t189376) : ({ const bool t189375 = !truthy(({ const Value t189371 = get(self, NM(84), SITE(125101)); ({ const Value t189372[] = {get(q2_84469, NM(64), SITE(125102))}; invoke(t189371, NM(1389), SITE(125103), t189372, uint32_t(1)); }); })); t189375 ? Value(t189375) : ({ const Value t189373 = get(self, NM(84), SITE(125104)); ({ const Value t189374[] = {Value(f14144(q2_84469, ch2_84433)), get(q2_84469, NM(108), SITE(125105)), Value(1.0)}; invoke(t189373, NM(1433), SITE(125106), t189374, uint32_t(3)); }); }); }); }); !truthy(t189382) ? t189382 : ({ const bool t189381 = !truthy(({ const Value t189377 = G.ASTRIDE_988; ({ const Value t189378[] = {get(q2_84469, NM(64), SITE(125107))}; invoke(t189377, NM(57), SITE(125108), t189378, uint32_t(1)); }); })); t189381 ? Value(t189381) : ({ const Value t189379 = get(self, NM(84), SITE(125109)); ({ const Value t189380[] = {Value(f14144(q2_84469, ch2_84433)), Value(1.0)}; invoke(t189379, NM(371), SITE(125110), t189380, uint32_t(2)); }); }); }); }); !truthy(t189383) ? t189383 : Value(less(get(q2_84469, NM(108), SITE(125111)), Value(36.0), 1)); }); !truthy(t189384) ? t189384 : Value(less(get(q2_84469, NM(108), SITE(125112)), Value(420.0), 0)); }); !truthy(t189388) ? t189388 : Value(!truthy(({ const Value t189387 = ({ const Value t189385 = get(w_84428, NM(92), SITE(125113)); !truthy(t189385) ? t189385 : Value(less(get(q2_84469, NM(108), SITE(125114)), Value(80.0), 0)); }); !truthy(t189387) ? t189387 : ({ const Value t189386[] = {w_84428, Value(f14144(q2_84469, ch2_84433))}; call(G.near11_3519, undefined, t189386, uint32_t(2)); }); }))); }); !truthy(t189390) ? t189390 : ({ const Value t189389[] = {Value(f14144(q2_84469, ch2_84433)), Value(14.0)}; call(free4_84435, undefined, t189389, uint32_t(2)); }); }); !truthy(t189393) ? t189393 : Value(!truthy(({ const Value t189391 = stops2_84427; ({ const Value t189392[] = {Value(function(w14145, "", 1, {q2_84469, ch2_84433}, 2))}; invoke(t189391, NM(55), SITE(125115), t189392, uint32_t(1)); }); }))); }))) {
(void)f14138(made(SHAPE(2017), {TX(8809), q2_84469, Value(f14144(q2_84469, ch2_84433)), get(q2_84469, NM(108), SITE(125116)), Value(1.0)}), out10_84422);
}
}
for (Walk t189394(({ const Value t189395 = w2_84430; ({ const Value t189396[] = {Value(ma_84436), Value(mb_84437), TX(172)}; invoke(t189395, NM(74), SITE(125117), t189396, uint32_t(3)); }); })); t189394.next();) { Value i_84471 = t189394.now();
{
if (truthy(({ const bool t189400 = !truthy(({ const Value t189397 = G.MANY3_365; ({ const Value t189398[] = {get(i_84471, NM(85), SITE(125118))}; invoke(t189397, NM(57), SITE(125119), t189398, uint32_t(1)); }); })); t189400 ? Value(t189400) : ({ const Value t189399[] = {i_84471}; call(G.isTrain_337, undefined, t189399, uint32_t(1)); }); }))) {
continue;
}
Value g_84472 = ({ const Value t189401 = self; ({ const Value t189402[] = {i_84471}; invoke(t189401, NM(929), SITE(125120), t189402, uint32_t(1)); }); });
if (truthy(({ const Value t189411 = ({ const Value t189408 = ({ const bool t189406 = (less(get(g_84472, NM(108), SITE(125121)), Value(420.0), 1) || equal(get(g_84472, NM(85), SITE(125122)), TX(181))); t189406 ? Value(t189406) : ({ const Value t189405 = ({ const Value t189403 = get(w_84428, NM(92), SITE(125123)); !truthy(t189403) ? t189403 : Value(less(get(g_84472, NM(108), SITE(125124)), Value(120.0), 0)); }); !truthy(t189405) ? t189405 : ({ const Value t189404[] = {w_84428, Value(f14144(g_84472, ch2_84433))}; call(G.near11_3519, undefined, t189404, uint32_t(2)); }); }); }); truthy(t189408) ? t189408 : Value(!truthy(({ const Value t189407[] = {Value(f14144(g_84472, ch2_84433)), Value(40.0)}; call(free4_84435, undefined, t189407, uint32_t(2)); }))); }); truthy(t189411) ? t189411 : ({ const Value t189409 = stops2_84427; ({ const Value t189410[] = {Value(function(w14146, "", 1, {g_84472, ch2_84433}, 2))}; invoke(t189409, NM(55), SITE(125125), t189410, uint32_t(1)); }); }); }))) {
continue;
}
(void)f14138(made(SHAPE(2017), {TX(4192), g_84472, Value(f14144(g_84472, ch2_84433)), get(g_84472, NM(108), SITE(125126)), Value(1.0)}), out10_84422);
}
}
}
}
Value G16_84438 = get(get(get(get(self, NM(121), SITE(125127)), NM(4), SITE(125128)), NM(78), SITE(125129)), NM(2990), SITE(125130));
if (truthy(G16_84438)) {
{
for (Walk t189412(({ const Value t189413 = w2_84430; ({ const Value t189414[] = {a2_84431, b_84432, TX(52)}; invoke(t189413, NM(74), SITE(125131), t189414, uint32_t(3)); }); })); t189412.next();) { Value t_84474 = t189412.now();
for (Walk t189415(({ const Value t189416[] = {w2_84430, t_84474}; call(G16_84438, undefined, t189416, uint32_t(2)); })); t189415.next();) { Value q2_84475 = t189415.now();
if ((less(get(q2_84475, NM(77), SITE(125132)), a2_84431, 3) && less(get(q2_84475, NM(77), SITE(125133)), b_84432, 0))) {
(void)f14138(made(SHAPE(2017), {TX(4192), q2_84475, get(q2_84475, NM(77), SITE(125134)), get(q2_84475, NM(108), SITE(125135)), Value((-1.0))}), out10_84422);
}
}
}
}
}
Value seen2_84439 = construct(global(NM(454), SITE(125136)), nullptr, uint32_t(0));
for (Walk t189417(listed({a2_84431, Value((num(b_84432) - 0.1)), add(b_84432, Value(100.0)), add(b_84432, Value(200.0)), add(b_84432, Value(400.0))})); t189417.next();) { Value X_84476 = t189417.now();
{
Value c2_84477 = ({ const Value t189418 = w2_84430; ({ const Value t189419[] = {X_84476}; invoke(t189418, NM(87), SITE(125137), t189419, uint32_t(1)); }); });
if (truthy(({ const Value t189420 = seen2_84439; ({ const Value t189421[] = {get(c2_84477, NM(98), SITE(125138))}; invoke(t189420, NM(57), SITE(125139), t189421, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t189422 = seen2_84439; ({ const Value t189423[] = {get(c2_84477, NM(98), SITE(125140))}; invoke(t189422, NM(232), SITE(125141), t189423, uint32_t(1)); }); });
for (Walk t189424(({ const Value t189426[] = {get(w_84428, NM(78), SITE(125142)), ({ const Value t189427 = get(c2_84477, NM(90), SITE(125143)); truthy(t189427) ? t189427 : Value(object()); })}; call(G.backsOf_3372, undefined, t189426, uint32_t(2)); })); t189424.next();) { const Value t189425 = listOf(t189424.now()); Value zr_84478 = element(t189425, 0.0); Value z_84479 = element(t189425, 1.0); Value W8_84480 = element(t189425, 2.0); Value high4_84481 = element(t189425, 3.0); Value only2_84482 = element(t189425, 4.0);
for (Walk t189428(listed({Value((-1.0)), Value(1.0)})); t189428.next();) { Value side7_84483 = t189428.now();
{ Value X2_84484 = Value((std::ceil((num(a2_84431) / num(W8_84480))) * num(W8_84480)));
for (; less(X2_84484, b_84432, 0); (void)(X2_84484 = add(X2_84484, W8_84480))) {
{
Value m3_84485 = ({ Value t189430 = X2_84484; add(t189430, Value((num(W8_84480) / 2.0))); });
if (truthy(({ const bool t189435 = ((less(m3_84485, get(c2_84477, NM(98), SITE(125144)), 0) || less(m3_84485, get(c2_84477, NM(75), SITE(125145)), 3)) || (less(z_84479, Value(240.0), 0) && !truthy(({ const Value t189431[] = {m3_84485, Value((num(W8_84480) / 2.0))}; call(free4_84435, undefined, t189431, uint32_t(2)); })))); t189435 ? Value(t189435) : ({ const bool t189434 = (less(side7_84483, Value(0.0), 1) && less(z_84479, Value(140.0), 0)); !t189434 ? Value(t189434) : ({ const Value t189432 = stops2_84427; ({ const Value t189433[] = {Value(function(w14147, "", 1, {m3_84485, W8_84480}, 2))}; invoke(t189432, NM(55), SITE(125146), t189433, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f14138(made(SHAPE(2020), {TX(662), zr_84478, z_84479, W8_84480, high4_84481, only2_84482, X2_84484, ({ Value t189438 = (less(side7_84483, Value(0.0), 0) ? X2_84484 : Value((({ Value t189437 = ({ Value t189436 = get(c2_84477, NM(98), SITE(125147)); add(t189436, get(c2_84477, NM(75), SITE(125148))); }); (num(t189437) - num(X2_84484)); }) - num(W8_84480)))); add(t189438, Value((num(W8_84480) / 2.0))); }), side7_84483}), out10_84422);
}
} }
}
}
}
}
for (Walk t189439(f30(w_84428, a2_84431, b_84432)); t189439.next();) { Value t_84487 = t189439.now();
for (Walk t189440(listed({Value((-1.0)), Value(1.0)})); t189440.next();) { Value side7_84488 = t189440.now();
{ Box* X_84489 = box(Value((std::ceil((num(a2_84431) / 50.0)) * 50.0)));
for (bool t189441 = false;; t189441 = true) { if (t189441) { X_84489 = box(X_84489->v); (void)(X_84489->v = add(X_84489->v, Value(50.0)));
 } if (!less(X_84489->v, b_84432, 0)) break;
{
double p_84490 = ({ double t189443 = ({ Value t189442 = get(t_84487, NM(95), SITE(125149)); (num(t189442) - (truthy(element(get(t_84487, NM(97), SITE(125150)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t189443, num(X_84489->v)); }); double q2_84491 = ({ Value t189445 = ({ Value t189444 = get(t_84487, NM(96), SITE(125151)); add(t189444, Value((truthy(element(get(t_84487, NM(97), SITE(125152)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t189445), num(add(X_84489->v, Value(50.0)))); });
if (truthy(({ const bool t189450 = (((q2_84491 - p_84490) < 2.0) || !truthy(({ const Value t189446[] = {add(X_84489->v, Value(25.0)), Value(40.0)}; call(free4_84435, undefined, t189446, uint32_t(2)); }))); t189450 ? Value(t189450) : ({ const bool t189449 = less(side7_84488, Value(0.0), 1); !t189449 ? Value(t189449) : ({ const Value t189447 = stops2_84427; ({ const Value t189448[] = {Value(function(w14148, "", 1, {Value(reinterpret_cast<uint64_t>(X_84489), 0)}, 2))}; invoke(t189447, NM(55), SITE(125153), t189448, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_84492 = (less(side7_84488, Value(0.0), 0) ? X_84489->v : ({ const Value t189451[] = {t_84487, X_84489->v, Value(50.0)}; call(G.mirrored_311, undefined, t189451, uint32_t(3)); })); double M7_84493 = num(add(X_84489->v, Value(25.0))); Value e0_84494 = ({ const Value t189453 = element(get(t_84487, NM(97), SITE(125154)), 0.0); !truthy(t189453) ? t189453 : Value(({ Value t189452 = get(t_84487, NM(95), SITE(125155)); less(t189452, X_84489->v, 3); })); }); Value e1_84495 = ({ const Value t189455 = element(get(t_84487, NM(97), SITE(125156)), 1.0); !truthy(t189455) ? t189455 : Value(({ Value t189454 = get(t_84487, NM(96), SITE(125157)); less(t189454, add(X_84489->v, Value(50.0)), 2); })); }); Value cut3_84496 = (truthy(({ const Value t189456 = e0_84494; truthy(t189456) ? t189456 : e1_84495; })) ? (less(side7_84488, Value(0.0), 0) ? listed({Value((p_84490 - M7_84493)), Value((q2_84491 - M7_84493)), e0_84494, e1_84495}) : listed({Value((M7_84493 - q2_84491)), Value((M7_84493 - p_84490)), e1_84495, e0_84494})) : null);
(void)f14138(({ Obj* t189457 = object(7); t189457->put(NM(56), TX(1966)); t189457->put(NM(83), X_84489->v); t189457->put(NM(1777), X2_84492); t189457->put(NM(84), side7_84488); t189457->put(NM(97), cut3_84496); t189457->put(NM(197), Value(1.0)); copyInto(t189457, ((less(side7_84488, Value(0.0), 0) && equal(get(t_84487, NM(91), SITE(125158)), TX(2207))) ? made(SHAPE(787), {Value(G.BEHIND_3552)}) : Value(object()))); Value{t189457}; }), out10_84422);
Value G17_84497 = ({ const Value t189458[] = {w_84428, add(X2_84492, Value(25.0))}; call(G.stalls2_3585, undefined, t189458, uint32_t(2)); });
if (truthy(G17_84497)) {
(void)f14138(made(SHAPE(2021), {TX(3634), X_84489->v, X2_84492, side7_84488, G17_84497, Value(1.0)}), out10_84422);
}
}
} }
}
}
if (truthy(get(get(w_84428, NM(78), SITE(125159)), NM(93), SITE(125160)))) {
{
for (Walk t189459(f30(w_84428, a2_84431, b_84432)); t189459.next();) { Value t_84499 = t189459.now();
if (equal(get(t_84499, NM(91), SITE(125161)), TX(314))) {
{
Value c2_84500 = ({ const Value t189460 = w2_84430; ({ const Value t189461[] = {Value((num(({ Value t189462 = get(t_84499, NM(95), SITE(125162)); add(t189462, get(t_84499, NM(96), SITE(125163))); })) / 2.0))}; invoke(t189460, NM(87), SITE(125164), t189461, uint32_t(1)); }); }); double X_84501 = (num(({ Value t189463 = get(c2_84500, NM(98), SITE(125165)); add(t189463, get(c2_84500, NM(75), SITE(125166))); })) / 2.0);
if ((less(Value(X_84501), a2_84431, 3) && less(Value(X_84501), b_84432, 0))) {
(void)f14138(made(SHAPE(2017), {TX(4192), made(SHAPE(2022), {TX(172), TX(8810), Value(X_84501), Value(62.0), Value(4.0)}), Value(X_84501), Value(62.0), Value((-1.0))}), out10_84422);
}
}
}
}
}
}
return undefined;
}
// function 111412
Value w14143(const Call& c) { (void)c;   const double X_84450 = num(c.fn->held_()[0]);  Value q2_84451 = c[0]; 
return Value((less(Value(X_84450), get(q2_84451, NM(77), SITE(125182)), 1) && less(Value(X_84450), get(q2_84451, NM(75), SITE(125183)), 0)));
}
// function 111491
Value w14151(const Call& c) { (void)c;     Value i_84511 = c[0]; 
return Value(equal(get(i_84511, NM(56), SITE(125260)), TX(56)));
}
// function 111550
Value w14161(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value K_84566 = c[0]; 
return (truthy(get(i_84525, NM(519), SITE(125826))) ? ({ const Value t189957 = K_84566; ({ const Value t189958[] = {get(i_84525, NM(110), SITE(125822))}; invoke(t189957, NM(1366), SITE(125823), t189958, uint32_t(1)); }); }) : ({ const Value t189959 = K_84566; ({ const Value t189960[] = {get(i_84525, NM(110), SITE(125824)), Value(function(w14162, "", 0, {}, 2))}; invoke(t189959, NM(379), SITE(125825), t189960, uint32_t(2)); }); }));
}
// bare 112022
Value w14218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85023 = c[0]; Value t190549 = c[1]; if (t190549.undef()) t190549 = Value(0.0); Value lead_85024 = t190549; 
double B12_85025 = ((num(s2_85023) - 30.0) + Jmin(0.0, num(lead_85024))); Value E2_85026 = add(add(s2_85023, Value(300.0)), Value(Jmax(0.0, num(lead_85024))));
{ double k_85027 = std::floor((B12_85025 / G.PIECE_3563));
for (; ({ double t190551 = k_85027; (t190551 <= std::floor((num(E2_85026) / G.PIECE_3563))); }); (k_85027 = (k_85027 + 1.0))) {
if (!truthy(({ const Value t190552 = get(self, NM(197), SITE(126462)); ({ const Value t190553[] = {Value(k_85027)}; invoke(t190552, NM(57), SITE(126463), t190553, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_85028 = std::floor((B12_85025 / G.WOOD6_3567));
for (; ({ double t190555 = k_85028; (t190555 <= std::floor((num(E2_85026) / G.WOOD6_3567))); }); (k_85028 = (k_85028 + 1.0))) {
if (!truthy(({ const Value t190556 = get(self, NM(621), SITE(126464)); ({ const Value t190557[] = {Value(k_85028)}; invoke(t190556, NM(57), SITE(126465), t190557, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t190558(({ const Value t190559 = get(self, NM(197), SITE(126466)); invoke(t190559, NM(1296), SITE(126467), nullptr, uint32_t(0)); })); t190558.next();) { Value q2_85029 = t190558.now();
if ((less(get(q2_85029, NM(77), SITE(126468)), E2_85026, 0) && less(({ Value t190560 = get(q2_85029, NM(77), SITE(126469)); add(t190560, Value(G.PIECE_3563)); }), Value(B12_85025), 1))) {
{
for (Walk t190561(get(q2_85029, NM(440), SITE(126470))); t190561.next();) { Value i_85030 = t190561.now();
if ((((!truthy(get(i_85030, NM(860), SITE(126471))) && !truthy(get(i_85030, NM(1734), SITE(126472)))) && less(get(i_85030, NM(83), SITE(126473)), E2_85026, 0)) && ((num(get(i_85030, NM(83), SITE(126474))) - num(s2_85023)) > Jmin((-50.0), num(lead_85024))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// ring6 112033
Value w14220(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_85034 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_85032 = c.fn->held_()[1];  Value map_85040 = c[0]; Value a3_85041 = c[1]; Value b_85042 = c[2]; Value make6_85043 = c[3]; Value first3_85044 = c[4]; 
if (!truthy(first3_85044)) {
{
for (Walk t190575(map_85040); t190575.next();) { const Value t190576 = listOf(t190575.now()); Value k_85045 = element(t190576, 0.0); Value q2_85046 = element(t190576, 1.0);
if ((less(k_85045, Value((num(a3_85041) - 1.0)), 0) || less(k_85045, add(b_85042, Value(1.0)), 1))) {
{
(void)({ const Value t190577 = self; ({ const Value t190578[] = {q2_85046}; invoke(t190577, NM(470), SITE(126480), t190578, uint32_t(1)); }); });
(void)({ const Value t190579 = map_85040; ({ const Value t190580[] = {k_85045}; invoke(t190579, NM(496), SITE(126481), t190580, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_85047 = a3_85041;
for (; (less(k_85047, b_85042, 2) && less(n3_85034->v, most_85032, 0)); (k_85047 = Value((num(k_85047) + 1.0)))) {
{
Value q2_85048 = ({ const Value t190582 = map_85040; ({ const Value t190583[] = {k_85047}; invoke(t190582, NM(176), SITE(126482), t190583, uint32_t(1)); }); });
if ((!truthy(q2_85048) || ((std::fabs(({ Value t190584 = get(q2_85048, NM(332), SITE(126483)); (num(t190584) - num(get(self, NM(332), SITE(126484)))); })) > 0.2) && less(n3_85034->v, Value(1.0), 0)))) {
{
Value e2_85049 = ({ const Value t190585[] = {k_85047}; call(make6_85043, undefined, t190585, uint32_t(1)); });
(void)({ const Value t190586 = get(self, NM(332), SITE(126485)); set(e2_85049, NM(332), t190586, SITE(126486)); t190586; });
(void)({ const Value t190587 = k_85047; set(e2_85049, NM(135), t190587, SITE(126487)); t190587; });
if (truthy(q2_85048)) {
(void)({ const Value t190588 = self; ({ const Value t190589[] = {q2_85048}; invoke(t190588, NM(470), SITE(126488), t190589, uint32_t(1)); }); });
}
(void)({ const Value t190590 = map_85040; ({ const Value t190591[] = {k_85047, e2_85049}; invoke(t190590, NM(179), SITE(126489), t190591, uint32_t(2)); }); });
(n3_85034->v = Value((num(n3_85034->v) + 1.0)));
}
}
}
} }
return undefined;
}
// function 112054
Value w14222(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85051 = c[0]; 
return ({ const Value t190594 = self; ({ const Value t190595[] = {k_85051}; invoke(t190594, NM(3207), SITE(126491), t190595, uint32_t(1)); }); });
}
// function 112057
Value w14224(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85053 = c[0]; 
return ({ const Value t190598 = self; ({ const Value t190599[] = {k_85053, Value(G.DEEP4_3565), Value(40.0), G.WIDED_3574, Value(false)}; invoke(t190598, NM(3206), SITE(126493), t190599, uint32_t(5)); }); });
}
// footAt 112062
Value w14226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85055 = c[0]; Value o_85056 = c[1]; 
Value p_85057 = ({ Obj* t190602 = object(2); t190602->put(NM(77), s2_85055); copyInto(t190602, ({ const Value t190603 = get(self, NM(122), SITE(126495)); ({ const Value t190604[] = {s2_85055, Value(object())}; invoke(t190603, NM(981), SITE(126496), t190604, uint32_t(2)); }); })); Value{t190602}; }); double z_85058 = (30.0 - num(({ const Value t190605[] = {p_85057, o_85056}; call(G.bow2_3193, undefined, t190605, uint32_t(2)); })));
double low9_85059 = 1000000000.0;
for (Walk t190606(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t190606.next();) { Value e_85060 = t190606.now();
(void)(low9_85059 = ({ double t190616 = low9_85059; Value t190617 = ({ const Value t190607 = self; ({ const Value t190608[] = {({ Obj* t190609 = object(2); copyInto(t190609, p_85057); t190609->put(NM(77), add(s2_85055, e_85060)); Value{t190609}; }), Value((-1.0)), Value((-num(o_85056))), Value(z_85058)}; invoke(t190607, NM(760), SITE(126497), t190608, uint32_t(4)); }); }); Jmin(Jmin(t190616, num(t190617)), num(({ const Value t190610 = self; ({ const Value t190611[] = {({ const Value t190612 = self; ({ const Value t190613[] = {add(s2_85055, e_85060), ({ const Value t190615 = self; Value t190614 = get(t190615, NM(3208), SITE(126498)); if (!truthy(t190614)) { t190614 = made(SHAPE(2000), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t190615, NM(3208), t190614, SITE(126499)); } t190614; })}; invoke(t190612, NM(173), SITE(126500), t190613, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_85056))), add(s2_85055, e_85060)}; invoke(t190610, NM(1166), SITE(126501), t190611, uint32_t(4)); }); }))); }));
}
return Value(low9_85059);
}
// greats 112078
Value w14228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85071 = c[0]; 
Value w2_85072 = get(get(self, NM(121), SITE(126518)), NM(4), SITE(126519)); Value out10_85073 = Value(array());
for (Walk t190631(({ const Value t190632 = w2_85072; ({ const Value t190633[] = {Value((num(s2_85071) - 2600.0)), add(s2_85071, Value(26000.0)), TX(172)}; invoke(t190632, NM(74), SITE(126520), t190633, uint32_t(3)); }); })); t190631.next();) { Value i_85074 = t190631.now();
{
if ((({ Value t190634 = get(i_85074, NM(77), SITE(126521)); less(t190634, Value((num(s2_85071) - 100.0)), 0); }) && !truthy(({ const Value t190635 = G.BROAD_3583; ({ const Value t190636[] = {get(i_85074, NM(85), SITE(126522))}; invoke(t190635, NM(57), SITE(126523), t190636, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_85074, NM(85), SITE(126524)), TX(181)) || equal(get(i_85074, NM(85), SITE(126525)), TX(1775)))) {
continue;
}
Value g_85075 = ({ const Value t190637 = self; ({ const Value t190638[] = {i_85074}; invoke(t190637, NM(929), SITE(126526), t190638, uint32_t(1)); }); });
if (truthy(({ const Value t190646 = ({ const bool t190644 = ({ Value t190641 = get(g_85075, NM(108), SITE(126527)); less(t190641, Value((truthy(({ const Value t190639 = G.ALONG_3584; ({ const Value t190640[] = {get(g_85075, NM(85), SITE(126528))}; invoke(t190639, NM(57), SITE(126529), t190640, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t190644 ? Value(t190644) : ({ const Value t190643 = get(self, NM(1067), SITE(126530)); !truthy(t190643) ? t190643 : ({ const Value t190642[] = {g_85075}; call(G.isTrain_337, undefined, t190642, uint32_t(1)); }); }); }); truthy(t190646) ? t190646 : Value(({ double t190645 = (num(get(g_85075, NM(77), SITE(126531))) - num(s2_85071)); (t190645 > ((num(get(g_85075, NM(108), SITE(126532))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_85076 = ({ const Value t190647 = get(self, NM(455), SITE(126533)); ({ const Value t190648[] = {get(g_85075, NM(77), SITE(126534))}; invoke(t190647, NM(176), SITE(126535), t190648, uint32_t(1)); }); });
if ((less(get(g_85075, NM(77), SITE(126536)), s2_85071, 0) && !truthy((truthy(({ const Value t190662 = ({ Value t190660; t190660 = ({ const Value t190661 = q2_85076; if (t190661.none()) goto L190659; get(t190661, NM(637), SITE(126545)); }); L190659: t190660; }); !truthy(t190662) ? t190662 : get(q2_85076, NM(1729), SITE(126546)); })) ? Value(({ Value t190650 = ({ Value t190649 = get(g_85075, NM(77), SITE(126537)); add(t190649, get(get(q2_85076, NM(1729), SITE(126538)), NM(223), SITE(126539))); }); less(t190650, Value((num(s2_85071) - 50.0)), 1); })) : ({ const Value t190658 = ({ const bool t190653 = !truthy(q2_85076); !t190653 ? Value(t190653) : ({ const Value t190651 = G.BROAD_3583; ({ const Value t190652[] = {get(g_85075, NM(85), SITE(126540))}; invoke(t190651, NM(57), SITE(126541), t190652, uint32_t(1)); }); }); }); !truthy(t190658) ? t190658 : Value(!truthy(({ Value t190655; t190655 = ({ const Value t190656 = get(self, NM(2758), SITE(126542)); if (t190656.none()) goto L190654; ({ const Value t190657[] = {get(g_85075, NM(77), SITE(126543))}; invoke(t190656, NM(57), SITE(126544), t190657, uint32_t(1)); }); }); L190654: t190655; }))); }))))) {
continue;
}
if (!truthy(q2_85076)) {
(void)({ const Value t190663 = get(self, NM(455), SITE(126547)); ({ const Value t190664[] = {get(g_85075, NM(77), SITE(126548)), (q2_85076 = made(SHAPE(2035), {g_85075, get(g_85075, NM(77), SITE(126549)), get(g_85075, NM(108), SITE(126550))}))}; invoke(t190663, NM(179), SITE(126551), t190664, uint32_t(2)); }); });
}
(void)({ const Value t190665 = out10_85073; ({ const Value t190666[] = {q2_85076}; invoke(t190665, NM(2), SITE(126552), t190666, uint32_t(1)); }); });
}
}
for (Walk t190667(f4271(self, w2_85072, s2_85071)); t190667.next();) { Value g_85077 = t190667.now();
{
Value q2_85078 = ({ const Value t190668 = get(self, NM(455), SITE(126553)); ({ const Value t190669[] = {get(g_85077, NM(193), SITE(126554))}; invoke(t190668, NM(176), SITE(126555), t190669, uint32_t(1)); }); });
if (!truthy(q2_85078)) {
{
if (truthy(({ Value t190671; t190671 = ({ const Value t190672 = get(self, NM(2758), SITE(126556)); if (t190672.none()) goto L190670; ({ const Value t190673[] = {get(g_85077, NM(193), SITE(126557))}; invoke(t190672, NM(57), SITE(126558), t190673, uint32_t(1)); }); }); L190670: t190671; }))) {
continue;
}
(void)({ const Value t190674 = get(self, NM(455), SITE(126559)); ({ const Value t190675[] = {get(g_85077, NM(193), SITE(126560)), (q2_85078 = made(SHAPE(2036), {g_85077, get(g_85077, NM(77), SITE(126561)), get(g_85077, NM(108), SITE(126562)), Value((num(element(get(g_85077, NM(177), SITE(126563)), 0.0)) / 2.0))}))}; invoke(t190674, NM(179), SITE(126564), t190675, uint32_t(2)); }); });
}
}
(void)({ const Value t190676 = out10_85073; ({ const Value t190677[] = {q2_85078}; invoke(t190676, NM(2), SITE(126565), t190677, uint32_t(1)); }); });
}
}
for (Walk t190678(get(self, NM(455), SITE(126566))); t190678.next();) { const Value t190679 = listOf(t190678.now()); Value k_85079 = element(t190679, 0.0); Value q2_85080 = element(t190679, 1.0);
if (({ Value t190683 = ({ Value t190682 = get(q2_85080, NM(83), SITE(126567)); add(t190682, ({ const Value t190681 = get(q2_85080, NM(299), SITE(126568)); truthy(t190681) ? t190681 : (truthy(({ const Value t190680 = get(q2_85080, NM(637), SITE(126571)); !truthy(t190680) ? t190680 : get(q2_85080, NM(1729), SITE(126572)); })) ? get(get(q2_85080, NM(1729), SITE(126569)), NM(223), SITE(126570)) : Value(0.0)); })); }); less(t190683, Value((num(s2_85071) - 50.0)), 0); })) {
{
(void)({ Value t190685; t190685 = ({ const Value t190686 = get(q2_85080, NM(1729), SITE(126573)); if (t190686.none()) goto L190684; invoke(t190686, NM(470), SITE(126574), nullptr, uint32_t(0)); }); L190684: t190685; });
(void)({ const Value t190687 = get(self, NM(312), SITE(126575)); ({ const Value t190688[] = {get(q2_85080, NM(444), SITE(126576))}; invoke(t190687, NM(470), SITE(126577), t190688, uint32_t(1)); }); });
(void)({ const Value t190689 = get(self, NM(312), SITE(126578)); ({ const Value t190690[] = {get(q2_85080, NM(235), SITE(126579))}; invoke(t190689, NM(470), SITE(126580), t190690, uint32_t(1)); }); });
(void)({ const bool t190691 = true; set(q2_85080, NM(928), Value(t190691), SITE(126581)); t190691; });
(void)({ const Value t190692 = get(self, NM(455), SITE(126582)); ({ const Value t190693[] = {k_85079}; invoke(t190692, NM(496), SITE(126583), t190693, uint32_t(1)); }); });
(void)({ const Value t190696 = ({ const Value t190695 = self; Value t190694 = get(t190695, NM(2758), SITE(126584)); if (!truthy(t190694)) { t190694 = construct(global(NM(454), SITE(126586)), nullptr, uint32_t(0)); set(t190695, NM(2758), t190694, SITE(126585)); } t190694; }); ({ const Value t190697[] = {k_85079}; invoke(t190696, NM(232), SITE(126587), t190697, uint32_t(1)); }); });
}
}
}
for (Walk t190698(out10_85073); t190698.next();) { Value q2_85081 = t190698.now();
if (truthy(({ const bool t190699 = !truthy(get(q2_85081, NM(860), SITE(126588))); t190699 ? Value(t190699) : get(q2_85081, NM(385), SITE(126589)); }))) {
{
(void)({ const bool t190700 = true; set(q2_85081, NM(860), Value(t190700), SITE(126590)); t190700; });
(void)({ const bool t190701 = false; set(q2_85081, NM(385), Value(t190701), SITE(126591)); t190701; });
{ try {
Value g_85082 = get(q2_85081, NM(554), SITE(126592)); Value H6_85083 = ({ const Value t190705 = get(g_85082, NM(200), SITE(126593)); !t190705.none() ? t190705 : ({ const Value t190703 = get(self, NM(3096), SITE(126594)); ({ const Value t190704[] = {get(g_85082, NM(77), SITE(126595)), get(g_85082, NM(108), SITE(126596))}; invoke(t190703, NM(53), SITE(126597), t190704, uint32_t(2)); }); }); }); Value was_85084 = get(q2_85081, NM(1729), SITE(126598));
if (truthy(get(g_85082, NM(337), SITE(126599)))) {
{
(void)({ const Value t190706 = H6_85083; set(q2_85081, NM(200), t190706, SITE(126600)); t190706; });
(void)({ const Value t190709 = ({ const Value t190707 = get(self, NM(121), SITE(126601)); ({ const Value t190708[] = {made(SHAPE(2037), {get(g_85082, NM(77), SITE(126602)), get(g_85082, NM(108), SITE(126603)), H6_85083, Value(2.0), Value(1536.0), Value(1024.0), get(g_85082, NM(177), SITE(126604)), get(self, NM(332), SITE(126605))}), get(g_85082, NM(267), SITE(126606))}; invoke(t190707, NM(267), SITE(126607), t190708, uint32_t(2)); }); }); set(q2_85081, NM(1729), t190709, SITE(126608)); t190709; });
if (truthy(get(q2_85081, NM(1729), SITE(126609)))) {
{
(void)({ Value t190711 = get(q2_85081, NM(1729), SITE(126612)); ({ const Value t190710 = get(get(self, NM(121), SITE(126610)), NM(204), SITE(126611)); set(t190711, NM(204), t190710, SITE(126613)); t190710; }); });
(void)({ const bool t190713 = ({ double t190712 = (num(element(get(g_85082, NM(177), SITE(126614)), 0.0)) / 2.0); (t190712 > (num(get(g_85082, NM(108), SITE(126615))) * 0.15)); }); set(q2_85081, NM(637), Value(t190713), SITE(126616)); t190713; });
(void)({ const Value t190714 = get(self, NM(312), SITE(126617)); ({ const Value t190715[] = {get(q2_85081, NM(235), SITE(126618))}; invoke(t190714, NM(470), SITE(126619), t190715, uint32_t(1)); }); });
(void)({ const Value t190716 = null; set(q2_85081, NM(235), t190716, SITE(126620)); t190716; });
}
}
(void)({ Value t190718; t190718 = ({ const Value t190719 = was_85084; if (t190719.none()) goto L190717; invoke(t190719, NM(470), SITE(126621), nullptr, uint32_t(0)); }); L190717: t190718; });
return Value(1.0);
}
}
(void)({ const Value t190724 = (!equal(({ const Value t190722 = self; ({ const Value t190723[] = {get(g_85082, NM(77), SITE(126625)), get(g_85082, NM(108), SITE(126626)), H6_85083}; invoke(t190722, NM(1472), SITE(126627), t190723, uint32_t(3)); }); }), null) ? H6_85083 : ({ const Value t190720 = self; ({ const Value t190721[] = {get(g_85082, NM(77), SITE(126622)), Value((30.0 - num(get(g_85082, NM(108), SITE(126623)))))}; invoke(t190720, NM(3209), SITE(126624), t190721, uint32_t(2)); }); })); set(q2_85081, NM(200), t190724, SITE(126628)); t190724; });
(void)({ const Value t190737 = ({ const Value t190725 = get(self, NM(121), SITE(126629)); ({ const Value t190726[] = {made(SHAPE(2038), {get(g_85082, NM(77), SITE(126630)), get(g_85082, NM(108), SITE(126631)), H6_85083, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_85082, NM(108), SITE(126632)))) * 1.5))), Value(({ double t190727 = G.SHARP3_3569; (t190727 / num(get(g_85082, NM(108), SITE(126633)))); })), Value(3.0), Value((truthy(({ const Value t190728 = G.BROAD_3583; ({ const Value t190729[] = {get(g_85082, NM(85), SITE(126634))}; invoke(t190728, NM(57), SITE(126635), t190729, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(332), SITE(126636)), Value((((less(get(g_85082, NM(108), SITE(126637)), Value(1800.0), 0) && !truthy(({ const Value t190730 = G.BROAD_3583; ({ const Value t190731[] = {get(g_85082, NM(85), SITE(126638))}; invoke(t190730, NM(57), SITE(126639), t190731, uint32_t(1)); }); }))) && !truthy(({ const Value t190732 = G.ALONG_3584; ({ const Value t190733[] = {get(g_85082, NM(85), SITE(126640))}; invoke(t190732, NM(57), SITE(126641), t190733, uint32_t(1)); }); }))) && !truthy(get(({ const Value t190734[] = {get(g_85082, NM(85), SITE(126642))}; call(G.hintOf_3442, undefined, t190734, uint32_t(1)); }), NM(637), SITE(126643))))), ({ const bool t190736 = !truthy(get(q2_85081, NM(381), SITE(126644))); !t190736 ? Value(t190736) : ({ const Value t190735[] = {get(g_85082, NM(85), SITE(126645))}; call(G.read3_3441, undefined, t190735, uint32_t(1)); }); })}), Value(function(w14229, "", 1, {g_85082}, 2))}; invoke(t190725, NM(267), SITE(126646), t190726, uint32_t(2)); }); }); set(q2_85081, NM(1729), t190737, SITE(126647)); t190737; });
(void)({ const Value t190738 = get(self, NM(312), SITE(126648)); ({ const Value t190739[] = {get(q2_85081, NM(444), SITE(126649))}; invoke(t190738, NM(470), SITE(126650), t190739, uint32_t(1)); }); });
(void)({ const Value t190740 = get(self, NM(312), SITE(126651)); ({ const Value t190741[] = {get(q2_85081, NM(235), SITE(126652))}; invoke(t190740, NM(470), SITE(126653), t190741, uint32_t(1)); }); });
(void)({ const Value t190743 = ({ const Value t190742 = null; set(q2_85081, NM(235), t190742, SITE(126654)); t190742; }); set(q2_85081, NM(444), t190743, SITE(126655)); t190743; });
if (truthy(({ const Value t190747 = ({ Value t190745; t190745 = ({ const Value t190746 = get(q2_85081, NM(1729), SITE(126656)); if (t190746.none()) goto L190744; get(t190746, NM(1727), SITE(126657)); }); L190744: t190745; }); !truthy(t190747) ? t190747 : f4065(q2_85081, get(g_85082, NM(85), SITE(126658)), undefined); }))) {
{
(void)f4107(self, q2_85081, null, ({ Value t190750 = get(({ const Value t190748 = get(self, NM(122), SITE(126659)); ({ const Value t190749[] = {get(g_85082, NM(77), SITE(126660)), Value(object())}; invoke(t190748, NM(53), SITE(126661), t190749, uint32_t(2)); }); }), NM(95), SITE(126662)); f4081(q2_85081, t190750, get(g_85082, NM(85), SITE(126663))); }));
(void)({ const bool t190751 = true; set(q2_85081, NM(978), Value(t190751), SITE(126664)); t190751; });
}
}
if (truthy(get(q2_85081, NM(1729), SITE(126665)))) {
{
(void)({ Value t190753 = get(q2_85081, NM(1729), SITE(126668)); ({ const Value t190752 = get(get(self, NM(121), SITE(126666)), NM(204), SITE(126667)); set(t190753, NM(204), t190752, SITE(126669)); t190752; }); });
(void)({ const bool t190756 = ({ double t190755 = ({ double t190754 = (-num(get(get(q2_85081, NM(1729), SITE(126670)), NM(222), SITE(126671)))); Jmax(t190754, num(get(get(q2_85081, NM(1729), SITE(126672)), NM(223), SITE(126673)))); }); (t190755 > (num(get(g_85082, NM(108), SITE(126674))) * 0.45)); }); set(q2_85081, NM(637), Value(t190756), SITE(126675)); t190756; });
}
}
(void)({ Value t190758; t190758 = ({ const Value t190759 = was_85084; if (t190759.none()) goto L190757; invoke(t190759, NM(470), SITE(126676), nullptr, uint32_t(0)); }); L190757: t190758; });
}
 catch (Thrown& t190702) { (void)t190702; Value e_85086 = t190702.v;
(void)({ const Value t190760 = global(NM(2281), SITE(126677)); ({ const Value t190761[] = {TX(8812), get(get(q2_85081, NM(554), SITE(126678)), NM(85), SITE(126679)), get(e_85086, NM(2598), SITE(126680))}; invoke(t190760, NM(36), SITE(126681), t190761, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// nums2 112548
Value w14261(const Call& c) { (void)c;     Value d_85252 = c[0]; 
return ({ const Value t191335 = ({ const Value t191334 = ({ const Value t191332 = d_85252; ({ const Value t191333[] = {regex(TX(6701), "g")}; invoke(t191332, NM(1045), SITE(127307), t191333, uint32_t(1)); }); }); truthy(t191334) ? t191334 : Value(array()); }); ({ const Value t191336[] = {global(NM(1043), SITE(127308))}; invoke(t191335, NM(16), SITE(127309), t191336, uint32_t(1)); }); });
}
// nose 114912
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85685 = c[0]; 
(void)({ const Value t192540 = P14_85685; ({ const Value t192541[] = {({ const Value t192542[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3628, undefined, t192542, uint32_t(4)); }), TX(1424), Value(0.28)}; invoke(t192540, NM(181), SITE(127760), t192541, uint32_t(3)); }); });
Value c2_85686 = ({ const Value t192543[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3627, undefined, t192543, uint32_t(8)); });
(void)({ const Value t192544 = P14_85685; ({ const Value t192545[] = {c2_85686, TX(1446)}; invoke(t192544, NM(181), SITE(127761), t192545, uint32_t(2)); }); });
(void)({ const Value t192546 = P14_85685; ({ const Value t192547[] = {c2_85686, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(0.3), G.SH_3636, Value(0.0)})})}; invoke(t192546, NM(236), SITE(127762), t192547, uint32_t(4)); }); });
(void)({ const Value t192548 = P14_85685; ({ const Value t192549[] = {c2_85686, Value(0.6), TX(2505), Value(0.6)}; invoke(t192548, NM(183), SITE(127763), t192549, uint32_t(4)); }); });
Value a2_85687 = ({ const Value t192550[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3630, undefined, t192550, uint32_t(7)); });
(void)({ const Value t192551 = P14_85685; ({ const Value t192552[] = {a2_85687, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.14), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t192551, NM(236), SITE(127764), t192552, uint32_t(4)); }); });
(void)({ const Value t192553 = P14_85685; ({ const Value t192554[] = {({ const Value t192555[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_3630, undefined, t192555, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t192553, NM(236), SITE(127765), t192554, uint32_t(4)); }); });
(void)({ const Value t192556 = P14_85685; ({ const Value t192557[] = {a2_85687, Value(0.5), TX(2505), Value(0.5)}; invoke(t192556, NM(183), SITE(127766), t192557, uint32_t(4)); }); });
(void)({ const Value t192558[] = {P14_85685, ({ const Value t192559[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3628, undefined, t192559, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_3671, undefined, t192558, uint32_t(5)); });
(void)({ Value t192560 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4585(P14_85685, t192560, TX(12), made(SHAPE(2053), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192561 = P14_85685; ({ const Value t192562[] = {({ const Value t192563[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192563, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192561, NM(236), SITE(127767), t192562, uint32_t(4)); }); });
(void)({ const Value t192564[] = {P14_85685, Value(90.0)}; call(G.vanface_3681, undefined, t192564, uint32_t(2)); });
(void)({ const Value t192565[] = {P14_85685, ({ const Value t192566[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192566, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3653, undefined, t192565, uint32_t(4)); });
(void)({ const Value t192567[] = {P14_85685, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t192567, uint32_t(9)); });
(void)({ const Value t192568[] = {P14_85685, Value(38.0), Value(70.0), TX(2510), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t192568, uint32_t(7)); });
(void)({ const Value t192569[] = {P14_85685, Value(56.0), TX(1830)}; call(G.plate4_6677, undefined, t192569, uint32_t(3)); });
(void)({ const Value t192570 = P14_85685; ({ const Value t192571[] = {({ const Value t192572[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3628, undefined, t192572, uint32_t(5)); }), TX(1426)}; invoke(t192570, NM(96), SITE(127768), t192571, uint32_t(2)); }); });
return undefined;
}
// function 115797
Value w14462(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85834 = c.fn->held_()[0];   
return ({ const Value t193667 = P14_85834; ({ const Value t193668[] = {({ const Value t193669[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3628, undefined, t193669, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t193667, NM(181), SITE(128069), t193668, uint32_t(2)); }); });
}
// back 115830
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85840 = c[0]; 
(void)({ const Value t193689[] = {P14_85840, ({ const Value t193690[] = {G.TROL_3697}; call(G.shell2_3633, undefined, t193690, uint32_t(1)); }), Value(function(w14467, "", 0, {P14_85840}, 2))}; call(G.inside9_3635, undefined, t193689, uint32_t(3)); });
for (Walk t193691(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193691.next();) { Value x_85841 = t193691.now();
(void)({ const Value t193692[] = {P14_85840, ({ const Value t193693[] = {Value((num(x_85841) - 32.0)), Value(146.0), add(x_85841, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3628, undefined, t193693, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_3671, undefined, t193692, uint32_t(5)); });
}
for (Walk t193694(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193694.next();) { Value x_85842 = t193694.now();
(void)({ const Value t193695 = P14_85840; ({ const Value t193696[] = {({ const Value t193697[] = {Value((num(x_85842) - 34.6)), Value(143.4), add(x_85842, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3628, undefined, t193697, uint32_t(5)); }), Value(1.6), TX(2562), Value(0.8)}; invoke(t193695, NM(183), SITE(128076), t193696, uint32_t(4)); }); });
}
(void)({ const Value t193698[] = {P14_85840, ({ const Value t193699[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3628, undefined, t193699, uint32_t(4)); }), Value(function(w14468, "", 0, {P14_85840}, 2))}; call(G.inside9_3635, undefined, t193698, uint32_t(3)); });
for (Walk t193700(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t193700.next();) { Value x_85844 = t193700.now();
(void)({ const Value t193701 = P14_85840; ({ const Value t193702[] = {({ const Value t193703[] = {Value((num(x_85844) - 16.0)), Value(52.0), add(x_85844, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3628, undefined, t193703, uint32_t(5)); }), Value(0.9), TX(2562), Value(0.6)}; invoke(t193701, NM(183), SITE(128077), t193702, uint32_t(4)); }); });
}
(void)f4564(P14_85840, TX(46), Value(100.0), 122.0, 6.4, TX(1423), undefined);
(void)f4564(P14_85840, TX(1857), Value(84.0), 122.0, 5.0, TX(1423), undefined);
(void)({ const Value t193704 = P14_85840; ({ const Value t193705[] = {TX(2524), ({ const Value t193706[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3629, undefined, t193706, uint32_t(3)); })}; invoke(t193704, NM(257), SITE(128078), t193705, uint32_t(2)); }); });
(void)({ const Value t193707 = P14_85840; ({ const Value t193708[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t193707, NM(573), SITE(128079), t193708, uint32_t(4)); }); });
(void)({ const Value t193709 = P14_85840; ({ const Value t193710[] = {({ const Value t193711[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3628, undefined, t193711, uint32_t(5)); }), TX(2510)}; invoke(t193709, NM(181), SITE(128080), t193710, uint32_t(2)); }); });
(void)({ const Value t193712 = P14_85840; ({ const Value t193713[] = {TX(1421), ({ const Value t193714[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3628, undefined, t193714, uint32_t(5)); })}; invoke(t193712, NM(257), SITE(128081), t193713, uint32_t(2)); }); });
return undefined;
}
// nose 116026
Value w14481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85862 = c[0]; 
(void)({ Value t193888 = ({ const Value t193887[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3627, undefined, t193887, uint32_t(4)); }); f4565(P14_85862, t193888, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193889 = P14_85862; ({ const Value t193890[] = {({ const Value t193891[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3629, undefined, t193891, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t193889, NM(1805), SITE(128126), t193890, uint32_t(4)); }); });
(void)({ const Value t193892 = P14_85862; ({ const Value t193893[] = {TX(1857), ({ const Value t193894[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3627, undefined, t193894, uint32_t(4)); })}; invoke(t193892, NM(257), SITE(128127), t193893, uint32_t(2)); }); });
Value d_85863 = ({ const Value t193895[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193895, uint32_t(7)); });
(void)({ const Value t193896[] = {P14_85862, d_85863, Value(64.0), Value(86.0)}; call(G.hole2_3653, undefined, t193896, uint32_t(4)); });
(void)({ const Value t193897[] = {P14_85862, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1423), Value(0.85), Value(2.2)}; call(G.slats_3652, undefined, t193897, uint32_t(9)); });
(void)({ const Value t193898 = P14_85862; ({ const Value t193899[] = {d_85863, Value(1.1), TX(1423), Value(0.8)}; invoke(t193898, NM(183), SITE(128128), t193899, uint32_t(4)); }); });
(void)({ const Value t193900[] = {P14_85862, ({ const Value t193901[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t193901, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3653, undefined, t193900, uint32_t(4)); });
(void)({ const Value t193902 = P14_85862; ({ const Value t193903[] = {({ const Value t193904[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3629, undefined, t193904, uint32_t(4)); }), TX(1424)}; invoke(t193902, NM(96), SITE(128129), t193903, uint32_t(2)); }); });
(void)f4577(P14_85862, 68.0, 36.0, 3.6);
return undefined;
}
// front 120200
Value w14752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86735 = c[0]; 
Value B12_86736 = ({ const Value t199697[] = {G.S1_3769, TX(9724)}; call(G.hull4_3759, undefined, t199697, uint32_t(2)); }); Value Q2_86737 = ({ const Value t199698[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3761, undefined, t199698, uint32_t(5)); });
(void)({ const Value t199699 = P14_86735; ({ const Value t199700[] = {Q2_86737, TX(2551)}; invoke(t199699, NM(96), SITE(130040), t199700, uint32_t(2)); }); });
(void)({ const Value t199701 = P14_86735; ({ const Value t199702[] = {Q2_86737, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199701, NM(1806), SITE(130041), t199702, uint32_t(4)); }); });
(void)({ const Value t199703 = P14_86735; ({ const Value t199704[] = {({ const Value t199705[] = {TX(9743)}; call(G.m_3758, undefined, t199705, uint32_t(1)); }), TX(1424)}; invoke(t199703, NM(181), SITE(130042), t199704, uint32_t(2)); }); });
(void)({ const Value t199706 = P14_86735; ({ const Value t199707[] = {B12_86736}; invoke(t199706, NM(181), SITE(130043), t199707, uint32_t(1)); }); });
(void)({ const Value t199708[] = {P14_86735, B12_86736, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3762, undefined, t199708, uint32_t(6)); });
Value G16_86738 = ({ const Value t199709[] = {TX(9744)}; call(G.m_3758, undefined, t199709, uint32_t(1)); });
(void)({ const Value t199710 = P14_86735; ({ const Value t199711[] = {G16_86738, TX(1424)}; invoke(t199710, NM(181), SITE(130044), t199711, uint32_t(2)); }); });
(void)({ const Value t199712 = P14_86735; ({ const Value t199713[] = {({ const Value t199714[] = {TX(9745)}; call(G.m_3758, undefined, t199714, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199712, NM(236), SITE(130045), t199713, uint32_t(4)); }); });
(void)({ const Value t199715 = P14_86735; ({ const Value t199716[] = {G16_86738, Value(0.4), TX(2505), Value(0.6)}; invoke(t199715, NM(183), SITE(130046), t199716, uint32_t(4)); }); });
(void)({ const Value t199717 = P14_86735; ({ const Value t199718[] = {({ const Value t199719[] = {TX(9746)}; call(G.s_3757, undefined, t199719, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t199717, NM(1806), SITE(130047), t199718, uint32_t(4)); }); });
Value F6_86739 = ({ const Value t199720[] = {TX(9747)}; call(G.m_3758, undefined, t199720, uint32_t(1)); });
(void)({ const Value t199721 = P14_86735; ({ const Value t199722[] = {F6_86739, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t199721, NM(181), SITE(130048), t199722, uint32_t(2)); }); });
(void)({ const Value t199723 = P14_86735; ({ const Value t199724[] = {F6_86739, Value(0.5), TX(2505), Value(0.8)}; invoke(t199723, NM(183), SITE(130049), t199724, uint32_t(4)); }); });
(void)({ const Value t199725 = P14_86735; ({ const Value t199726[] = {({ const Value t199727[] = {TX(9748)}; call(G.s_3757, undefined, t199727, uint32_t(1)); }), Value(0.9), TX(1355), Value(0.35)}; invoke(t199725, NM(1805), SITE(130050), t199726, uint32_t(4)); }); });
(void)({ const Value t199728 = P14_86735; ({ const Value t199729[] = {({ const Value t199730[] = {TX(9749)}; call(G.m_3758, undefined, t199730, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199728, NM(181), SITE(130051), t199729, uint32_t(2)); }); });
(void)({ const Value t199731 = P14_86735; ({ const Value t199732[] = {({ const Value t199733[] = {TX(9749)}; call(G.m_3758, undefined, t199733, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199731, NM(236), SITE(130052), t199732, uint32_t(4)); }); });
(void)({ const Value t199734 = P14_86735; ({ const Value t199735[] = {({ const Value t199736[] = {TX(9750)}; call(G.s_3757, undefined, t199736, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t199734, NM(96), SITE(130053), t199735, uint32_t(2)); }); });
(void)({ const Value t199737 = P14_86735; ({ const Value t199738[] = {({ const Value t199739[] = {TX(9751)}; call(G.s_3757, undefined, t199739, uint32_t(1)); }), TX(1423)}; invoke(t199737, NM(96), SITE(130054), t199738, uint32_t(2)); }); });
(void)({ const Value t199740 = P14_86735; ({ const Value t199741[] = {({ const Value t199742[] = {TX(9751)}; call(G.s_3757, undefined, t199742, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t199740, NM(1806), SITE(130055), t199741, uint32_t(4)); }); });
(void)({ const Value t199743 = P14_86735; ({ const Value t199744[] = {({ const Value t199745[] = {TX(9751)}; call(G.s_3757, undefined, t199745, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199743, NM(1805), SITE(130056), t199744, uint32_t(4)); }); });
(void)({ const Value t199746 = P14_86735; ({ const Value t199747[] = {TX(9752), Value(0.8), TX(45), Value(0.9)}; invoke(t199746, NM(1805), SITE(130057), t199747, uint32_t(4)); }); });
(void)({ const Value t199748 = P14_86735; ({ const Value t199749[] = {TX(9753), Value(0.8), TX(45), Value(0.9)}; invoke(t199748, NM(1805), SITE(130058), t199749, uint32_t(4)); }); });
Value H6_86740 = ({ const Value t199750[] = {TX(9754)}; call(G.s_3757, undefined, t199750, uint32_t(1)); });
(void)({ const Value t199751 = P14_86735; ({ const Value t199752[] = {H6_86740, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t199751, NM(1805), SITE(130059), t199752, uint32_t(4)); }); });
(void)({ const Value t199753 = P14_86735; ({ const Value t199754[] = {H6_86740, Value(6.0), TX(2531), Value(1.0)}; invoke(t199753, NM(1805), SITE(130060), t199754, uint32_t(4)); }); });
(void)({ const Value t199755 = P14_86735; ({ const Value t199756[] = {({ const Value t199757[] = {TX(9755)}; call(G.s_3757, undefined, t199757, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.6)}; invoke(t199755, NM(1805), SITE(130061), t199756, uint32_t(4)); }); });
(void)({ const Value t199758 = P14_86735; ({ const Value t199759[] = {({ const Value t199760[] = {TX(9756)}; call(G.s_3757, undefined, t199760, uint32_t(1)); }), Value(1.4), TX(1424), Value(0.4)}; invoke(t199758, NM(1805), SITE(130062), t199759, uint32_t(4)); }); });
(void)({ const Value t199761 = P14_86735; ({ const Value t199762[] = {({ const Value t199763[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3760, undefined, t199763, uint32_t(4)); }), TX(1424)}; invoke(t199761, NM(96), SITE(130063), t199762, uint32_t(2)); }); });
(void)({ const Value t199764 = P14_86735; ({ const Value t199765[] = {({ const Value t199766[] = {TX(9757)}; call(G.m_3758, undefined, t199766, uint32_t(1)); }), TX(2531)}; invoke(t199764, NM(181), SITE(130064), t199765, uint32_t(2)); }); });
(void)({ const Value t199767 = P14_86735; ({ const Value t199768[] = {({ const Value t199769[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3761, undefined, t199769, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t199767, NM(181), SITE(130065), t199768, uint32_t(2)); }); });
(void)({ const Value t199770 = P14_86735; ({ const Value t199771[] = {({ const Value t199772[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3761, undefined, t199772, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199770, NM(236), SITE(130066), t199771, uint32_t(4)); }); });
for (Walk t199773(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t199773.next();) { Value y_86746 = t199773.now();
(void)({ const Value t199774 = P14_86735; ({ const Value t199775[] = {glue({TX(8972), y_86746, TX(9758)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t199774, NM(1805), SITE(130067), t199775, uint32_t(4)); }); });
}
Value Z6_86741 = ({ const Value t199776[] = {TX(9759)}; call(G.m_3758, undefined, t199776, uint32_t(1)); });
(void)({ const Value t199777 = P14_86735; ({ const Value t199778[] = {Z6_86741}; invoke(t199777, NM(181), SITE(130068), t199778, uint32_t(1)); }); });
(void)({ const Value t199779 = P14_86735; ({ const Value t199780[] = {Z6_86741, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t199779, NM(236), SITE(130069), t199780, uint32_t(4)); }); });
(void)({ const Value t199781 = P14_86735; ({ const Value t199782[] = {Z6_86741, Value(0.4), TX(2505), Value(0.7)}; invoke(t199781, NM(183), SITE(130070), t199782, uint32_t(4)); }); });
Value Y_86742 = ({ const Value t199783[] = {TX(9760)}; call(G.m_3758, undefined, t199783, uint32_t(1)); });
(void)({ const Value t199784 = P14_86735; ({ const Value t199785[] = {Y_86742, TX(1424)}; invoke(t199784, NM(181), SITE(130071), t199785, uint32_t(2)); }); });
(void)({ const Value t199786 = P14_86735; ({ const Value t199787[] = {Y_86742, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199786, NM(236), SITE(130072), t199787, uint32_t(4)); }); });
(void)({ const Value t199788 = P14_86735; ({ const Value t199789[] = {Y_86742, Value(0.5), TX(2549), Value(0.55)}; invoke(t199788, NM(183), SITE(130073), t199789, uint32_t(4)); }); });
for (Walk t199790(listed({Value((-6.4)), Value(6.4)})); t199790.next();) { Value x_86747 = t199790.now();
(void)({ const Value t199791 = P14_86735; ({ const Value t199792[] = {glue({TX(1643), x_86747, TX(9761)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t199791, NM(183), SITE(130074), t199792, uint32_t(4)); }); });
}
(void)({ const Value t199793 = P14_86735; ({ const Value t199794[] = {({ const Value t199795[] = {TX(9762)}; call(G.s_3757, undefined, t199795, uint32_t(1)); }), Value(2.2), TX(2531), Value(1.0)}; invoke(t199793, NM(1805), SITE(130075), t199794, uint32_t(4)); }); });
(void)({ const Value t199796 = P14_86735; ({ const Value t199797[] = {({ const Value t199798[] = {TX(9763)}; call(G.s_3757, undefined, t199798, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.4)}; invoke(t199796, NM(1805), SITE(130076), t199797, uint32_t(4)); }); });
(void)({ const Value t199799 = P14_86735; ({ const Value t199800[] = {TX(9764), Value(1.4), TX(2531), Value(1.0)}; invoke(t199799, NM(1805), SITE(130077), t199800, uint32_t(4)); }); });
Value N8_86743 = ({ const Value t199801[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_3761, undefined, t199801, uint32_t(5)); });
(void)({ const Value t199802 = P14_86735; ({ const Value t199803[] = {N8_86743, TX(2549)}; invoke(t199802, NM(181), SITE(130078), t199803, uint32_t(2)); }); });
(void)({ const Value t199804 = P14_86735; ({ const Value t199805[] = {N8_86743, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.45), TX(1424), Value(0.05)}), listed({Value(0.75), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199804, NM(236), SITE(130079), t199805, uint32_t(4)); }); });
(void)({ const Value t199806 = P14_86735; ({ const Value t199807[] = {N8_86743, Value(0.4), TX(1424), Value(0.6)}; invoke(t199806, NM(183), SITE(130080), t199807, uint32_t(4)); }); });
for (Walk t199808(listed({Value(10.0)})); t199808.next();) { Value x_86748 = t199808.now();
(void)({ const Value t199809 = P14_86735; ({ const Value t199810[] = {({ const Value t199811[] = {x_86748, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_3761, undefined, t199811, uint32_t(5)); }), TX(1424)}; invoke(t199809, NM(96), SITE(130081), t199810, uint32_t(2)); }); });
}
(void)({ const Value t199812 = P14_86735; ({ const Value t199813[] = {TX(9765), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t199812, NM(183), SITE(130082), t199813, uint32_t(4)); }); });
(void)({ const Value t199814 = P14_86735; ({ const Value t199815[] = {TX(9765), Value(3.6), TX(2531), Value(1.0)}; invoke(t199814, NM(183), SITE(130083), t199815, uint32_t(4)); }); });
(void)({ const Value t199816 = P14_86735; ({ const Value t199817[] = {TX(9766), Value(0.8), TX(1575), Value(0.45)}; invoke(t199816, NM(183), SITE(130084), t199817, uint32_t(4)); }); });
(void)({ const Value t199818 = P14_86735; ({ const Value t199819[] = {TX(9767), Value(0.8), TX(1424), Value(0.35)}; invoke(t199818, NM(183), SITE(130085), t199819, uint32_t(4)); }); });
(void)({ const Value t199820 = P14_86735; ({ const Value t199821[] = {TX(9768), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t199820, NM(183), SITE(130086), t199821, uint32_t(4)); }); });
(void)({ const Value t199822 = P14_86735; ({ const Value t199823[] = {({ const Value t199824[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_3761, undefined, t199824, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t199822, NM(96), SITE(130087), t199823, uint32_t(2)); }); });
Value J4_86744 = ({ const Value t199825[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_3761, undefined, t199825, uint32_t(5)); });
(void)({ const Value t199826 = P14_86735; ({ const Value t199827[] = {({ const Value t199828[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_3761, undefined, t199828, uint32_t(5)); }), TX(2549)}; invoke(t199826, NM(96), SITE(130088), t199827, uint32_t(2)); }); });
(void)({ const Value t199829 = P14_86735; ({ const Value t199830[] = {J4_86744, TX(2551)}; invoke(t199829, NM(96), SITE(130089), t199830, uint32_t(2)); }); });
(void)({ const Value t199831 = P14_86735; ({ const Value t199832[] = {J4_86744, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199831, NM(1806), SITE(130090), t199832, uint32_t(4)); }); });
for (Walk t199833(listed({Value(63.8), Value(66.0), Value(68.2)})); t199833.next();) { Value x_86749 = t199833.now();
(void)({ const Value t199834 = P14_86735; ({ const Value t199835[] = {glue({TX(1643), x_86749, TX(9769)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t199834, NM(1805), SITE(130091), t199835, uint32_t(4)); }); });
}
(void)({ const Value t199836 = P14_86735; ({ const Value t199837[] = {J4_86744, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t199836, NM(1805), SITE(130092), t199837, uint32_t(4)); }); });
Value K_86745 = ({ const Value t199838[] = {TX(9770)}; call(G.m_3758, undefined, t199838, uint32_t(1)); });
(void)({ const Value t199839 = P14_86735; ({ const Value t199840[] = {K_86745}; invoke(t199839, NM(181), SITE(130093), t199840, uint32_t(1)); }); });
(void)({ const Value t199841 = P14_86735; ({ const Value t199842[] = {K_86745, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199841, NM(236), SITE(130094), t199842, uint32_t(4)); }); });
(void)({ const Value t199843 = P14_86735; ({ const Value t199844[] = {K_86745, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.8), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t199843, NM(1804), SITE(130095), t199844, uint32_t(4)); }); });
(void)({ const Value t199845 = P14_86735; ({ const Value t199846[] = {K_86745, Value(0.5), TX(2505), Value(0.8)}; invoke(t199845, NM(183), SITE(130096), t199846, uint32_t(4)); }); });
return undefined;
}
// bonnet 120973
Value w14772(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86938 = c[0]; 
Value d_86939 = ({ const Value t201225[] = {TX(10016)}; call(G.s_3757, undefined, t201225, uint32_t(1)); });
(void)({ const Value t201226 = P14_86938; ({ const Value t201227[] = {d_86939}; invoke(t201226, NM(181), SITE(130584), t201227, uint32_t(1)); }); });
(void)({ const Value t201228 = P14_86938; ({ const Value t201229[] = {d_86939, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201228, NM(236), SITE(130585), t201229, uint32_t(4)); }); });
(void)({ const Value t201230 = P14_86938; ({ const Value t201231[] = {({ const Value t201232[] = {TX(10017)}; call(G.s_3757, undefined, t201232, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201230, NM(183), SITE(130586), t201231, uint32_t(4)); }); });
(void)({ const Value t201233 = P14_86938; ({ const Value t201234[] = {({ const Value t201235[] = {TX(10018)}; call(G.s_3757, undefined, t201235, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201233, NM(183), SITE(130587), t201234, uint32_t(4)); }); });
(void)({ const Value t201236 = P14_86938; ({ const Value t201237[] = {({ const Value t201238[] = {TX(10019)}; call(G.s_3757, undefined, t201238, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201236, NM(183), SITE(130588), t201237, uint32_t(4)); }); });
(void)({ const Value t201239 = P14_86938; ({ const Value t201240[] = {({ const Value t201241[] = {TX(10020)}; call(G.s_3757, undefined, t201241, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201239, NM(183), SITE(130589), t201240, uint32_t(4)); }); });
return undefined;
}
// function 121100
Value w14780(const Call& c) { (void)c;     Value t_86975 = c[0]; 
Value c2_86976 = ({ const Value t201473 = t_86975; ({ const Value t201474[] = {TX(1396)}; invoke(t201473, NM(1059), SITE(130670), t201474, uint32_t(1)); }); }); const Value t201481 = listOf(({ const Value t201479 = ({ const Value t201477 = ({ const Value t201475 = t_86975; ({ const Value t201476[] = {TX(1396), TX(2)}; invoke(t201475, NM(1537), SITE(130671), t201476, uint32_t(2)); }); }); ({ const Value t201478[] = {TX(1)}; invoke(t201477, NM(20), SITE(130672), t201478, uint32_t(1)); }); }); ({ const Value t201480[] = {global(NM(1043), SITE(130673))}; invoke(t201479, NM(16), SITE(130674), t201480, uint32_t(1)); }); })); Value x_86977 = element(t201481, 0.0); Value y_86978 = element(t201481, 1.0);
return listed({x_86977, y_86978, c2_86976});
}
// dash 123868
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87670 = c[0]; 
(void)({ const Value t206896 = P14_87670; ({ const Value t206897[] = {TX(11064), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t206896, NM(181), SITE(132506), t206897, uint32_t(2)); }); });
(void)({ const Value t206898 = P14_87670; ({ const Value t206899[] = {TX(11065), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t206898, NM(236), SITE(132507), t206899, uint32_t(4)); }); });
Value H6_87671 = TX(11066);
(void)({ const Value t206900 = P14_87670; ({ const Value t206901[] = {H6_87671, TX(1424)}; invoke(t206900, NM(181), SITE(132508), t206901, uint32_t(2)); }); });
(void)({ const Value t206902 = P14_87670; ({ const Value t206903[] = {TX(11067), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t206902, NM(183), SITE(132509), t206903, uint32_t(4)); }); });
(void)({ const Value t206904[] = {P14_87670, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3861, undefined, t206904, uint32_t(5)); });
(void)({ const Value t206905 = P14_87670; ({ const Value t206906[] = {TX(11068), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t206905, NM(236), SITE(132510), t206906, uint32_t(4)); }); });
(void)({ const Value t206907[] = {P14_87670, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3862, undefined, t206907, uint32_t(6)); });
(void)({ const Value t206908[] = {P14_87670, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3862, undefined, t206908, uint32_t(6)); });
(void)({ const Value t206909 = P14_87670; ({ const Value t206910[] = {({ const Value t206911[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3836, undefined, t206911, uint32_t(5)); }), TX(1424)}; invoke(t206909, NM(181), SITE(132511), t206910, uint32_t(2)); }); });
(void)({ const Value t206912 = P14_87670; ({ const Value t206913[] = {({ const Value t206914[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3836, undefined, t206914, uint32_t(5)); }), TX(1424)}; invoke(t206912, NM(181), SITE(132512), t206913, uint32_t(2)); }); });
(void)({ const Value t206915 = P14_87670; ({ const Value t206916[] = {({ const Value t206917[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t206917, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t206915, NM(181), SITE(132513), t206916, uint32_t(2)); }); });
for (Walk t206918(listed({Value(30.0), Value(37.2), Value(44.4)})); t206918.next();) { Value x_87672 = t206918.now();
{
(void)({ const Value t206919 = P14_87670; ({ const Value t206920[] = {({ const Value t206921[] = {x_87672, Value((-47.6)), Value(2.9)}; call(G.ell_3835, undefined, t206921, uint32_t(3)); }), TX(1424)}; invoke(t206919, NM(181), SITE(132514), t206920, uint32_t(2)); }); });
(void)({ const Value t206922 = P14_87670; ({ const Value t206923[] = {({ const Value t206924[] = {x_87672, Value((-47.6)), Value(2.9)}; call(G.ell_3835, undefined, t206924, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t206922, NM(183), SITE(132515), t206923, uint32_t(4)); }); });
(void)({ const Value t206925 = P14_87670; ({ const Value t206926[] = {glue({TX(1643), x_87672, TX(11069)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t206925, NM(183), SITE(132516), t206926, uint32_t(4)); }); });
}
}
(void)({ const Value t206927 = P14_87670; ({ const Value t206928[] = {TX(11070), Value(0.5), TX(1424), Value(0.6)}; invoke(t206927, NM(183), SITE(132517), t206928, uint32_t(4)); }); });
(void)({ const Value t206929 = P14_87670; ({ const Value t206930[] = {TX(11071), Value(0.6), TX(1424), Value(0.7)}; invoke(t206929, NM(183), SITE(132518), t206930, uint32_t(4)); }); });
(void)({ const Value t206931[] = {P14_87670, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3861, undefined, t206931, uint32_t(5)); });
(void)({ const Value t206932[] = {P14_87670, Value(50.0), Value(21.0)}; call(G.mirror7_3841, undefined, t206932, uint32_t(3)); });
return undefined;
}
// rear 126090
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88217 = c[0]; 
Value roof4_88218 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210748 = P14_88217; ({ const Value t210749[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210748, NM(539), SITE(134016), t210749, uint32_t(3)); }); });
(void)({ const Value t210750 = P14_88217; ({ const Value t210751[] = {TX(11859), TX(1424)}; invoke(t210750, NM(181), SITE(134017), t210751, uint32_t(2)); }); });
(void)({ const Value t210752[] = {P14_88217, ({ const Value t210753[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3865, undefined, t210753, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2079), {Value(0.5), Value(0.3)})}; call(G.shell3_3869, undefined, t210752, uint32_t(5)); });
Value w_88219 = TX(11860);
(void)({ const Value t210754 = P14_88217; ({ const Value t210755[] = {w_88219, TX(1446)}; invoke(t210754, NM(96), SITE(134018), t210755, uint32_t(2)); }); });
(void)({ const Value t210756[] = {P14_88217, w_88219, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.2)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; call(G.side4_3873, undefined, t210756, uint32_t(5)); });
(void)({ const Value t210757 = P14_88217; ({ const Value t210758[] = {w_88219, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.4), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t210757, NM(1806), SITE(134019), t210758, uint32_t(4)); }); });
(void)({ const Value t210759 = P14_88217; ({ const Value t210760[] = {w_88219, Value(0.5), TX(2505), Value(0.7)}; invoke(t210759, NM(1805), SITE(134020), t210760, uint32_t(4)); }); });
(void)({ const Value t210761 = P14_88217; ({ const Value t210762[] = {TX(11861), Value(0.4), TX(1355), Value(0.5)}; invoke(t210761, NM(1805), SITE(134021), t210762, uint32_t(4)); }); });
(void)({ const Value t210763 = P14_88217; ({ const Value t210764[] = {({ const Value t210765[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3868, undefined, t210765, uint32_t(4)); }), TX(1424), Value(0.6)}; invoke(t210763, NM(181), SITE(134022), t210764, uint32_t(3)); }); });
(void)({ const Value t210766 = P14_88217; ({ const Value t210767[] = {({ const Value t210768[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3868, undefined, t210768, uint32_t(4)); }), TX(1423)}; invoke(t210766, NM(181), SITE(134023), t210767, uint32_t(2)); }); });
(void)({ const Value t210769 = P14_88217; ({ const Value t210770[] = {({ const Value t210771[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3868, undefined, t210771, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210769, NM(236), SITE(134024), t210770, uint32_t(4)); }); });
Value c2_88220 = ({ const Value t210772[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3865, undefined, t210772, uint32_t(1)); });
(void)({ const Value t210773 = P14_88217; ({ const Value t210774[] = {c2_88220, roof4_88218}; invoke(t210773, NM(181), SITE(134025), t210774, uint32_t(2)); }); });
(void)({ const Value t210775 = P14_88217; ({ const Value t210776[] = {c2_88220, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.14), TX(1424), Value(0.0)}), listed({Value(0.86), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210775, NM(1804), SITE(134026), t210776, uint32_t(4)); }); });
(void)({ const Value t210777 = P14_88217; ({ const Value t210778[] = {c2_88220, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210777, NM(236), SITE(134027), t210778, uint32_t(4)); }); });
(void)({ const Value t210779 = P14_88217; ({ const Value t210780[] = {c2_88220, Value(0.5), TX(1424), Value(0.8)}; invoke(t210779, NM(183), SITE(134028), t210780, uint32_t(4)); }); });
(void)({ const Value t210781 = P14_88217; ({ const Value t210782[] = {TX(11862), Value(0.4), TX(1424), Value(0.5)}; invoke(t210781, NM(183), SITE(134029), t210782, uint32_t(4)); }); });
(void)({ const Value t210783 = P14_88217; ({ const Value t210784[] = {({ const Value t210785[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3868, undefined, t210785, uint32_t(3)); }), TX(2549)}; invoke(t210783, NM(96), SITE(134030), t210784, uint32_t(2)); }); });
(void)({ const Value t210786 = P14_88217; ({ const Value t210787[] = {({ const Value t210788[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3868, undefined, t210788, uint32_t(3)); }), TX(2549)}; invoke(t210786, NM(96), SITE(134031), t210787, uint32_t(2)); }); });
Value g_88221 = ({ const Value t210789[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3865, undefined, t210789, uint32_t(1)); });
(void)({ const Value t210790 = P14_88217; ({ const Value t210791[] = {g_88221, TX(1424)}; invoke(t210790, NM(181), SITE(134032), t210791, uint32_t(2)); }); });
(void)({ const Value t210792 = P14_88217; ({ const Value t210793[] = {g_88221, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t210792, NM(236), SITE(134033), t210793, uint32_t(4)); }); });
(void)({ const Value t210794 = P14_88217; ({ const Value t210795[] = {({ const Value t210796[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210796, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t210794, NM(96), SITE(134034), t210795, uint32_t(3)); }); });
(void)({ const Value t210797 = P14_88217; ({ const Value t210798[] = {g_88221, Value(1.5), TX(1424), Value(1.0)}; invoke(t210797, NM(183), SITE(134035), t210798, uint32_t(4)); }); });
(void)({ const Value t210799 = P14_88217; ({ const Value t210800[] = {g_88221, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t210799, NM(183), SITE(134036), t210800, uint32_t(4)); }); });
Value l_88222 = TX(11863);
(void)({ const Value t210801 = P14_88217; ({ const Value t210802[] = {l_88222, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t210801, NM(236), SITE(134037), t210802, uint32_t(4)); }); });
(void)({ const Value t210803 = P14_88217; ({ const Value t210804[] = {l_88222, Value(0.55), TX(2505), Value(0.8)}; invoke(t210803, NM(183), SITE(134038), t210804, uint32_t(4)); }); });
(void)({ const Value t210805 = P14_88217; ({ const Value t210806[] = {TX(11864), TX(1423)}; invoke(t210805, NM(181), SITE(134039), t210806, uint32_t(2)); }); });
(void)({ const Value t210807 = P14_88217; ({ const Value t210808[] = {TX(11864), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210807, NM(236), SITE(134040), t210808, uint32_t(4)); }); });
(void)({ const Value t210809 = P14_88217; ({ const Value t210810[] = {TX(11865), Value(0.4), TX(1424), Value(0.8)}; invoke(t210809, NM(183), SITE(134041), t210810, uint32_t(4)); }); });
for (Walk t210811(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t210811.next();) { Value x_88225 = t210811.now();
{
(void)({ const Value t210812 = P14_88217; ({ const Value t210813[] = {glue({TX(1643), Value((num(x_88225) - 0.8)), TX(11866), Value((num(x_88225) - 0.8)), TX(1), Value((truthy(x_88225) ? 65.0 : 74.0))}), Value(0.5), TX(1355), Value(0.6)}; invoke(t210812, NM(183), SITE(134042), t210813, uint32_t(4)); }); });
(void)({ const Value t210814 = P14_88217; ({ const Value t210815[] = {glue({TX(1643), add(x_88225, Value(0.8)), TX(11866), add(x_88225, Value(0.8)), TX(1), Value((truthy(x_88225) ? 65.0 : 74.0))}), Value(0.5), TX(1766), Value(0.6)}; invoke(t210814, NM(183), SITE(134043), t210815, uint32_t(4)); }); });
}
}
(void)({ const Value t210816 = P14_88217; ({ const Value t210817[] = {({ const Value t210818[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3868, undefined, t210818, uint32_t(3)); }), TX(2531)}; invoke(t210816, NM(181), SITE(134044), t210817, uint32_t(2)); }); });
(void)({ const Value t210819 = P14_88217; ({ const Value t210820[] = {TX(11867), TX(1423)}; invoke(t210819, NM(181), SITE(134045), t210820, uint32_t(2)); }); });
(void)({ const Value t210821 = P14_88217; ({ const Value t210822[] = {TX(11867), Value(0.3), TX(1424), Value(0.5)}; invoke(t210821, NM(183), SITE(134046), t210822, uint32_t(4)); }); });
(void)({ const Value t210823 = P14_88217; ({ const Value t210824[] = {TX(11868), Value(0.4), TX(2505), Value(0.4)}; invoke(t210823, NM(183), SITE(134047), t210824, uint32_t(4)); }); });
(void)({ const Value t210825 = P14_88217; ({ const Value t210826[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t210825, NM(573), SITE(134048), t210826, uint32_t(4)); }); });
Value t_88223 = TX(11869);
(void)({ const Value t210827 = P14_88217; ({ const Value t210828[] = {t_88223, TX(1424)}; invoke(t210827, NM(96), SITE(134049), t210828, uint32_t(2)); }); });
(void)({ const Value t210829 = P14_88217; ({ const Value t210830[] = {TX(160), TX(11870)}; invoke(t210829, NM(257), SITE(134050), t210830, uint32_t(2)); }); });
(void)({ const Value t210831 = P14_88217; ({ const Value t210832[] = {TX(4892), TX(11871)}; invoke(t210831, NM(257), SITE(134051), t210832, uint32_t(2)); }); });
(void)({ const Value t210833 = P14_88217; ({ const Value t210834[] = {TX(1857), TX(11872)}; invoke(t210833, NM(257), SITE(134052), t210834, uint32_t(2)); }); });
{ double x_88226 = 34.6;
for (; (x_88226 < 47.6); (void)(x_88226 = (x_88226 + 1.4))) {
(void)({ const Value t210836 = P14_88217; ({ const Value t210837[] = {glue({TX(1643), Value(x_88226), TX(11873), Value(x_88226), TX(11874)}), Value(0.22), TX(1424), Value(0.35)}; invoke(t210836, NM(1805), SITE(134053), t210837, uint32_t(4)); }); });
} }
for (Walk t210838(listed({Value(53.0), Value(54.8)})); t210838.next();) { Value y_88227 = t210838.now();
(void)({ const Value t210839 = P14_88217; ({ const Value t210840[] = {glue({TX(11395), y_88227, TX(11875), y_88227}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210839, NM(1805), SITE(134054), t210840, uint32_t(4)); }); });
}
(void)({ const Value t210841 = P14_88217; ({ const Value t210842[] = {t_88223, Value(0.4), TX(1424), Value(0.8)}; invoke(t210841, NM(1805), SITE(134055), t210842, uint32_t(4)); }); });
Value b_88224 = TX(11876);
(void)({ const Value t210843 = P14_88217; ({ const Value t210844[] = {b_88224, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210843, NM(181), SITE(134056), t210844, uint32_t(2)); }); });
(void)({ const Value t210845 = P14_88217; ({ const Value t210846[] = {b_88224, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210845, NM(236), SITE(134057), t210846, uint32_t(4)); }); });
(void)({ const Value t210847 = P14_88217; ({ const Value t210848[] = {b_88224, Value(0.45), TX(1424), Value(0.7)}; invoke(t210847, NM(183), SITE(134058), t210848, uint32_t(4)); }); });
for (Walk t210849(listed({Value(22.6), Value(29.6)})); t210849.next();) { Value x_88228 = t210849.now();
{
(void)({ const Value t210850 = P14_88217; ({ const Value t210851[] = {({ const Value t210852[] = {x_88228, Value(45.0), Value(0.9)}; call(G.el_3868, undefined, t210852, uint32_t(3)); }), TX(2531)}; invoke(t210850, NM(96), SITE(134059), t210851, uint32_t(2)); }); });
(void)({ const Value t210853 = P14_88217; ({ const Value t210854[] = {({ const Value t210855[] = {x_88228, Value(45.0), Value(0.9)}; call(G.el_3868, undefined, t210855, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210853, NM(1805), SITE(134060), t210854, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 126454
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88294 = c[0]; 
(void)({ const Value t211353 = P14_88294; ({ const Value t211354[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t211353, NM(539), SITE(134258), t211354, uint32_t(3)); }); });
(void)({ const Value t211355 = P14_88294; ({ const Value t211356[] = {TX(11986), TX(1424)}; invoke(t211355, NM(181), SITE(134259), t211356, uint32_t(2)); }); });
(void)({ const Value t211357[] = {P14_88294, ({ const Value t211358[] = {G.S33_3891}; call(G.hull5_3865, undefined, t211358, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(663), {Value(0.5)})}; call(G.shell3_3869, undefined, t211357, uint32_t(5)); });
(void)({ const Value t211359[] = {P14_88294, TX(11987), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t211359, uint32_t(5)); });
Value g_88295 = TX(11988);
(void)({ const Value t211360 = P14_88294; ({ const Value t211361[] = {g_88295, TX(1424)}; invoke(t211360, NM(96), SITE(134260), t211361, uint32_t(2)); }); });
(void)({ const Value t211362 = P14_88294; ({ const Value t211363[] = {g_88295, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t211362, NM(1806), SITE(134261), t211363, uint32_t(4)); }); });
(void)({ const Value t211364 = P14_88294; ({ const Value t211365[] = {g_88295, Value(0.8), TX(1424), Value(1.0)}; invoke(t211364, NM(1805), SITE(134262), t211365, uint32_t(4)); }); });
(void)({ const Value t211366 = P14_88294; ({ const Value t211367[] = {TX(11989), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t211366, NM(96), SITE(134263), t211367, uint32_t(2)); }); });
{ double x_88303 = 17.0;
for (; (x_88303 < 36.0); (void)(x_88303 = (x_88303 + 1.7))) {
(void)({ const Value t211369 = P14_88294; ({ const Value t211370[] = {glue({TX(1643), Value(x_88303), TX(11990), Value((x_88303 - 0.3)), TX(11991)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t211369, NM(1805), SITE(134264), t211370, uint32_t(4)); }); });
} }
Value d_88296 = TX(11992);
(void)({ const Value t211371 = P14_88294; ({ const Value t211372[] = {d_88296, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211371, NM(181), SITE(134265), t211372, uint32_t(2)); }); });
(void)({ const Value t211373 = P14_88294; ({ const Value t211374[] = {d_88296, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t211373, NM(1804), SITE(134266), t211374, uint32_t(4)); }); });
(void)({ const Value t211375 = P14_88294; ({ const Value t211376[] = {d_88296, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t211375, NM(236), SITE(134267), t211376, uint32_t(4)); }); });
(void)({ const Value t211377 = P14_88294; ({ const Value t211378[] = {d_88296, Value(0.45), TX(1424), Value(0.9)}; invoke(t211377, NM(183), SITE(134268), t211378, uint32_t(4)); }); });
(void)({ const Value t211379 = P14_88294; ({ const Value t211380[] = {TX(11993), Value(0.8), TX(1424), Value(1.0)}; invoke(t211379, NM(183), SITE(134269), t211380, uint32_t(4)); }); });
(void)({ const Value t211381 = P14_88294; ({ const Value t211382[] = {TX(11994), Value(0.8), TX(1424), Value(1.0)}; invoke(t211381, NM(183), SITE(134270), t211382, uint32_t(4)); }); });
Value t_88297 = ({ const Value t211383[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3865, undefined, t211383, uint32_t(1)); });
(void)({ const Value t211384 = P14_88294; ({ const Value t211385[] = {t_88297, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t211384, NM(181), SITE(134271), t211385, uint32_t(2)); }); });
(void)({ const Value t211386 = P14_88294; ({ const Value t211387[] = {t_88297, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t211386, NM(236), SITE(134272), t211387, uint32_t(4)); }); });
(void)({ const Value t211388 = P14_88294; ({ const Value t211389[] = {t_88297, Value(0.5), TX(1424), Value(0.9)}; invoke(t211388, NM(183), SITE(134273), t211389, uint32_t(4)); }); });
Value m3_88298 = TX(11995);
(void)({ const Value t211390 = P14_88294; ({ const Value t211391[] = {m3_88298, TX(1424)}; invoke(t211390, NM(96), SITE(134274), t211391, uint32_t(2)); }); });

(void)({ const Value t211392 = P14_88294; ({ const Value t211393[] = {TX(11996), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t211392, NM(96), SITE(134275), t211393, uint32_t(3)); }); });
(void)({ const Value t211394 = P14_88294; ({ const Value t211395[] = {TX(11997), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t211394, NM(1805), SITE(134276), t211395, uint32_t(4)); }); });
(void)f15028(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_88294);
(void)f15028(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_88294);
(void)({ const Value t211396 = P14_88294; ({ const Value t211397[] = {TX(11998), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t211396, NM(1805), SITE(134277), t211397, uint32_t(4)); }); });
(void)({ const Value t211398 = P14_88294; ({ const Value t211399[] = {TX(11999), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t211398, NM(1805), SITE(134278), t211399, uint32_t(4)); }); });
(void)({ const Value t211400 = P14_88294; ({ const Value t211401[] = {({ const Value t211402[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3868, undefined, t211402, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211400, NM(96), SITE(134279), t211401, uint32_t(2)); }); });
(void)({ const Value t211403 = P14_88294; ({ const Value t211404[] = {({ const Value t211405[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3868, undefined, t211405, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t211403, NM(96), SITE(134280), t211404, uint32_t(2)); }); });
(void)({ const Value t211406 = P14_88294; ({ const Value t211407[] = {({ const Value t211408[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3868, undefined, t211408, uint32_t(3)); }), TX(1424)}; invoke(t211406, NM(96), SITE(134281), t211407, uint32_t(2)); }); });
(void)({ const Value t211409 = P14_88294; ({ const Value t211410[] = {TX(12000), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t211409, NM(96), SITE(134282), t211410, uint32_t(3)); }); });
(void)({ const Value t211411 = P14_88294; ({ const Value t211412[] = {({ const Value t211413[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3868, undefined, t211413, uint32_t(3)); }), TX(1424)}; invoke(t211411, NM(96), SITE(134283), t211412, uint32_t(2)); }); });
(void)({ const Value t211414 = P14_88294; ({ const Value t211415[] = {({ const Value t211416[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3882, undefined, t211416, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t211414, NM(96), SITE(134284), t211415, uint32_t(2)); }); });
for (Walk t211417(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t211417.next();) { const Value t211418 = listOf(t211417.now()); Value a2_88321 = element(t211418, 0.0); Value b_88322 = element(t211418, 1.0);
(void)({ const Value t211419 = P14_88294; ({ const Value t211420[] = {TX(46), ({ const Value t211421[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_88321, b_88322}; call(G.arc_3882, undefined, t211421, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t211419, NM(257), SITE(134285), t211420, uint32_t(3)); }); });
}
(void)({ const Value t211422 = P14_88294; ({ const Value t211423[] = {TX(1857), ({ const Value t211424[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3882, undefined, t211424, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t211422, NM(257), SITE(134286), t211423, uint32_t(3)); }); });
(void)({ const Value t211425 = P14_88294; ({ const Value t211426[] = {TX(2524), ({ const Value t211427[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3868, undefined, t211427, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t211425, NM(257), SITE(134287), t211426, uint32_t(3)); }); });
(void)({ const Value t211428 = P14_88294; ({ const Value t211429[] = {({ const Value t211430[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3868, undefined, t211430, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t211428, NM(96), SITE(134288), t211429, uint32_t(3)); }); });
(void)({ const Value t211431 = P14_88294; ({ const Value t211432[] = {TX(12001), TX(1575), Value(0.3)}; invoke(t211431, NM(96), SITE(134289), t211432, uint32_t(3)); }); });
(void)({ const Value t211433 = P14_88294; ({ const Value t211434[] = {({ const Value t211435[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3868, undefined, t211435, uint32_t(3)); }), TX(1424)}; invoke(t211433, NM(181), SITE(134290), t211434, uint32_t(2)); }); });
(void)({ const Value t211436 = P14_88294; ({ const Value t211437[] = {({ const Value t211438[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3868, undefined, t211438, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t211436, NM(181), SITE(134291), t211437, uint32_t(2)); }); });
(void)({ const Value t211439 = P14_88294; ({ const Value t211440[] = {({ const Value t211441[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3868, undefined, t211441, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t211439, NM(236), SITE(134292), t211440, uint32_t(4)); }); });
(void)({ const Value t211442 = P14_88294; ({ const Value t211443[] = {({ const Value t211444[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3868, undefined, t211444, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t211442, NM(181), SITE(134293), t211443, uint32_t(2)); }); });
for (Walk t211445(listed({Value(6.4), Value(9.6), Value(12.8)})); t211445.next();) { Value r_88323 = t211445.now();
(void)({ const Value t211446 = P14_88294; ({ const Value t211447[] = {({ const Value t211448[] = {Value(0.0), Value(79.4), r_88323}; call(G.el_3868, undefined, t211448, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t211446, NM(183), SITE(134294), t211447, uint32_t(4)); }); });
}
{ double i_88324 = 0.0;
for (; (i_88324 < 8.0); (i_88324 = (i_88324 + 1.0))) {
{
double a2_88325 = ((((i_88324 * 45.0) + 14.0) * M_PI) / 180.0); double x_88326 = std::cos(a2_88325); double y_88327 = std::sin(a2_88325); double n3_88328 = 0.42;
(void)({ const Value t211450 = P14_88294; ({ const Value t211451[] = {glue({TX(1643), Value(((2.0 * x_88326) - (n3_88328 * y_88327))), TX(1), Value(((79.4 + (2.0 * y_88327)) + (n3_88328 * x_88326))), TX(2502), Value(((15.6 * x_88326) - (0.2 * y_88327))), TX(1), Value(((79.4 + (15.6 * y_88327)) + (0.2 * x_88326))), TX(2502), Value(((15.6 * x_88326) + (0.2 * y_88327))), TX(1), Value(((79.4 + (15.6 * y_88327)) - (0.2 * x_88326))), TX(2502), Value(((2.0 * x_88326) + (n3_88328 * y_88327))), TX(1), Value(((79.4 + (2.0 * y_88327)) - (n3_88328 * x_88326))), TX(2503)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t211450, NM(181), SITE(134295), t211451, uint32_t(2)); }); });
}
} }
(void)({ const Value t211452 = P14_88294; ({ const Value t211453[] = {({ const Value t211454[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3868, undefined, t211454, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t211452, NM(183), SITE(134296), t211453, uint32_t(4)); }); });
(void)({ const Value t211455 = P14_88294; ({ const Value t211456[] = {({ const Value t211457[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3868, undefined, t211457, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t211455, NM(181), SITE(134297), t211456, uint32_t(2)); }); });
(void)({ const Value t211458 = P14_88294; ({ const Value t211459[] = {({ const Value t211460[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3868, undefined, t211460, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t211458, NM(181), SITE(134298), t211459, uint32_t(3)); }); });
(void)({ const Value t211461 = P14_88294; ({ const Value t211462[] = {({ const Value t211463[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3867, undefined, t211463, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211461, NM(181), SITE(134299), t211462, uint32_t(2)); }); });
Value c2_88300 = TX(12002);
(void)({ const Value t211464 = P14_88294; ({ const Value t211465[] = {c2_88300, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211464, NM(181), SITE(134300), t211465, uint32_t(2)); }); });
(void)f15028(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_88294);
(void)({ const Value t211466 = P14_88294; ({ const Value t211467[] = {c2_88300, Value(0.6), TX(1424), Value(0.9)}; invoke(t211466, NM(183), SITE(134301), t211467, uint32_t(4)); }); });
(void)({ const Value t211468 = P14_88294; ({ const Value t211469[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t211468, NM(573), SITE(134302), t211469, uint32_t(4)); }); });
Value u_88301 = TX(12003);
(void)({ const Value t211470 = P14_88294; ({ const Value t211471[] = {u_88301, TX(1424)}; invoke(t211470, NM(96), SITE(134303), t211471, uint32_t(2)); }); });
(void)({ const Value t211472 = P14_88294; ({ const Value t211473[] = {TX(12004), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t211472, NM(1805), SITE(134304), t211473, uint32_t(4)); }); });
(void)f15028(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_88294);
(void)({ const Value t211474 = P14_88294; ({ const Value t211475[] = {TX(12005), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t211474, NM(96), SITE(134305), t211475, uint32_t(2)); }); });
(void)({ const Value t211476 = P14_88294; ({ const Value t211477[] = {TX(12005), Value(0.3), TX(1424), Value(0.8)}; invoke(t211476, NM(1805), SITE(134306), t211477, uint32_t(4)); }); });
Value f3_88302 = TX(12006);
(void)({ const Value t211478 = P14_88294; ({ const Value t211479[] = {f3_88302, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211478, NM(181), SITE(134307), t211479, uint32_t(2)); }); });
(void)({ const Value t211480 = P14_88294; ({ const Value t211481[] = {f3_88302, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t211480, NM(236), SITE(134308), t211481, uint32_t(4)); }); });
(void)({ const Value t211482 = P14_88294; ({ const Value t211483[] = {({ const Value t211484[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3867, undefined, t211484, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t211482, NM(181), SITE(134309), t211483, uint32_t(3)); }); });
(void)({ const Value t211485 = P14_88294; ({ const Value t211486[] = {({ const Value t211487[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3868, undefined, t211487, uint32_t(3)); }), TX(1424)}; invoke(t211485, NM(96), SITE(134310), t211486, uint32_t(2)); }); });
(void)({ const Value t211488 = P14_88294; ({ const Value t211489[] = {({ const Value t211490[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3868, undefined, t211490, uint32_t(3)); }), TX(45)}; invoke(t211488, NM(96), SITE(134311), t211489, uint32_t(2)); }); });
(void)({ const Value t211491 = P14_88294; ({ const Value t211492[] = {({ const Value t211493[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3868, undefined, t211493, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t211491, NM(1806), SITE(134312), t211492, uint32_t(4)); }); });
for (Walk t211494(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t211494.next();) { Value y_88329 = t211494.now();
(void)({ const Value t211495 = P14_88294; ({ const Value t211496[] = {glue({TX(9107), y_88329, TX(2502), Value((less(y_88329, Value(50.0), 0) ? (82.6 - ((num(y_88329) - 44.0) * 0.5)) : 78.4)), TX(1), y_88329}), Value(0.35), TX(1424), Value(0.8)}; invoke(t211495, NM(1805), SITE(134313), t211496, uint32_t(4)); }); });
}
(void)({ const Value t211497[] = {P14_88294, TX(12007), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.35), TX(1355), Value(0.7)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; call(G.side4_3873, undefined, t211497, uint32_t(5)); });
return undefined;
}
// mesh2 126895
Value w15049(const Call& c) { (void)c;     Value P14_88426 = c[0]; Value x02_88427 = c[1]; Value x12_88428 = c[2]; Value y02_88429 = c[3]; Value y12_88430 = c[4]; Value t212058 = c[5]; if (t212058.undef()) t212058 = Value(3.0); Value n3_88431 = t212058; Value t212059 = c[6]; if (t212059.undef()) t212059 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_88432 = t212059; Value t212060 = c[7]; if (t212060.undef()) t212060 = Value(0.55); Value a2_88433 = t212060; 
{ Box* x_88434 = box(Value((num(x02_88427) - (num(y12_88430) - num(y02_88429)))));
for (bool t212061 = false;; t212061 = true) { if (t212061) { x_88434 = box(x_88434->v); (void)(x_88434->v = add(x_88434->v, n3_88431));
 } if (!less(x_88434->v, x12_88428, 0)) break;
{

(void)f15050(y02_88429, y12_88430, x02_88427, x_88434, y12_88430, y02_88429, x12_88428, P14_88426, col_88432, a2_88433);
(void)f15050(y12_88430, y02_88429, x02_88427, x_88434, y12_88430, y02_88429, x12_88428, P14_88426, col_88432, a2_88433);
}
} }
return undefined;
}
// bonnet 128390
Value w15098(const Call& c) { (void)c;     Value P14_88854 = c[0]; 
Value N8_88855 = TX(12638); Value T4_88856 = ({ const Value t214677 = N8_88855; ({ const Value t214678[] = {Value(0.0), Value((-2.0))}; invoke(t214677, NM(211), SITE(135568), t214678, uint32_t(2)); }); });
(void)({ const Value t214679 = P14_88854; ({ const Value t214680[] = {N8_88855, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214679, NM(236), SITE(135569), t214680, uint32_t(4)); }); });
(void)({ const Value t214681 = P14_88854; ({ const Value t214682[] = {T4_88856, Value(0.4), TX(2505), Value(0.6)}; invoke(t214681, NM(183), SITE(135570), t214682, uint32_t(4)); }); });
for (Walk t214683(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t214683.next();) { const Value t214684 = listOf(t214683.now()); Value a2_88857 = element(t214684, 0.0); Value b_88858 = element(t214684, 1.0);
{
Value V3_88859 = glue({TX(1643), Value((num(a2_88857) - (7.0 * num(b_88858)))), TX(12639), add(a2_88857, Value((7.0 * num(b_88858)))), TX(12640), add(a2_88857, Value((9.0 * num(b_88858)))), TX(12641), Value((num(a2_88857) - (6.0 * num(b_88858)))), TX(12642)});
(void)({ const Value t214685 = P14_88854; ({ const Value t214686[] = {V3_88859, TX(1424), Value(0.9)}; invoke(t214685, NM(181), SITE(135571), t214686, uint32_t(3)); }); });
}
}
(void)({ const Value t214687 = P14_88854; ({ const Value t214688[] = {TX(12643), Value(1.0), TX(1424), Value(0.95)}; invoke(t214687, NM(183), SITE(135572), t214688, uint32_t(4)); }); });
return undefined;
}
// rod 129796
Value w15153(const Call& c) { (void)c;     Value P14_89160 = c[0]; Value x_89161 = c[1]; Value y_89162 = c[2]; Value u_89163 = c[3]; Value v_89164 = c[4]; Value w_89165 = c[5]; 
(void)({ const Value t217463 = P14_89160; ({ const Value t217464[] = {glue({TX(1643), x_89161, TX(1), y_89162, TX(2502), u_89163, TX(1), v_89164}), add(w_89165, Value(0.5)), TX(1424), Value(0.5)}; invoke(t217463, NM(1805), SITE(136514), t217464, uint32_t(4)); }); });
(void)({ const Value t217465 = P14_89160; ({ const Value t217466[] = {glue({TX(1643), x_89161, TX(1), y_89162, TX(2502), u_89163, TX(1), v_89164}), w_89165, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t217465, NM(1805), SITE(136515), t217466, uint32_t(4)); }); });
(void)({ const Value t217467 = P14_89160; ({ const Value t217468[] = {glue({TX(1643), x_89161, TX(1), add(y_89162, Value((num(w_89165) * 0.22))), TX(2502), u_89163, TX(1), add(v_89164, Value((num(w_89165) * 0.22)))}), Value((num(w_89165) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t217467, NM(1805), SITE(136516), t217468, uint32_t(4)); }); });
return undefined;
}
// N5 130417
Value w15173(const Call& c) { (void)c;     Value v_89321 = c[0]; 
return Value(num(({ const Value t218562 = v_89321; ({ const Value t218563[] = {Value(2.0)}; invoke(t218562, NM(174), SITE(136918), t218563, uint32_t(1)); }); })));
}
// function 131130
Value w15300(const Call& c) { (void)c;   const double k_89921 = num(c.fn->held_()[0]); const Value z_89920 = c.fn->held_()[1]; const Value d_89910 = c.fn->held_()[2]; const double C5_89911 = num(c.fn->held_()[3]); const double S37_89912 = num(c.fn->held_()[4]);  const Value t219773 = listOf(c[0]); Value a3_89922 = element(t219773, 0.0); Value b2_89923 = element(t219773, 1.0); 
return ({ double t219774 = (num(a3_89922) * k_89921); f15298(t219774, (less(b2_89923, Value(0.0), 0) ? b2_89923 : Value((num(b2_89923) * k_89921))), z_89920, d_89910, C5_89911, S37_89912); });
}
// function 131356
Value w15327(const Call& c) { (void)c;   const Value set7_90038 = c.fn->held_()[0];  Value l_90041 = c[0]; 
return Value(({ Value t219943 = get(l_90041, NM(49), SITE(137352)); equal(t219943, get(set7_90038, NM(78), SITE(137353))); }));
}
// wagon 132101
Value w15412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_90365 = c[0]; Value f3_90366 = c[1]; Value r_90367 = c[2]; Value e_90368 = c[3]; Value j_90369 = c[4]; Value m3_90370 = c[5]; 
Value L3_90371 = get(self, NM(171), SITE(138283)); Value d_90372 = listed({Value(({ Value t220858 = element(f3_90366, 0.0); (num(t220858) - num(element(r_90367, 0.0))); })), Value(({ Value t220859 = element(f3_90366, 1.0); (num(t220859) - num(element(r_90367, 1.0))); })), Value(({ Value t220860 = element(f3_90366, 2.0); (num(t220860) - num(element(r_90367, 2.0))); }))}); double len2_90373 = ({ const double t220862 = ({ Value t220861 = element(d_90372, 0.0); Jhypot(num(t220861), num(element(d_90372, 2.0))); }); truthy(t220862) ? t220862 : 1.0; }); Value U2_90374 = ({ const Value t220863 = d_90372; ({ const Value t220864[] = {Value(function(w15413, "", 1, {Value(len2_90373)}, 2))}; invoke(t220863, NM(16), SITE(138284), t220864, uint32_t(1)); }); }); Value V3_90375 = listed({Value((-num(element(U2_90374, 2.0)))), Value(0.0), element(U2_90374, 0.0)}); Value C5_90376 = ({ const Value t220865 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t220866[] = {Value(function(w15414, "", 1, {f3_90366, r_90367}, 2))}; invoke(t220865, NM(16), SITE(138285), t220866, uint32_t(1)); }); }); double h4_90377 = (len2_90373 / 2.0); double near13_90379 = ((({ double t220869 = ({ Value t220867 = element(C5_90376, 0.0); (num(t220867) * num(element(V3_90375, 0.0))); }); (t220869 + ({ Value t220868 = element(C5_90376, 2.0); (num(t220868) * num(element(V3_90375, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_90380 = get(self, NM(2680), SITE(138286)); double back5_90381 = ((({ double t220872 = ({ Value t220870 = element(C5_90376, 0.0); (num(t220870) * num(element(U2_90374, 0.0))); }); (t220872 + ({ Value t220871 = element(C5_90376, 2.0); (num(t220871) * num(element(U2_90374, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W8_90382 = get(S37_90365, NM(4), SITE(138287)); bool tram2_90383 = equal(S37_90365, G.TRAM_4026); Value body3_90384 = (tram2_90383 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_90385 = (tram2_90383 ? (truthy(j_90369) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_90386 = add(Value(3.0), m3_90370); bool far7_90387 = (({ Value t220873 = element(C5_90376, 0.0); Jhypot(num(t220873), num(element(C5_90376, 2.0))); }) > 420.0);
double end_90389 = (equal(e_90368, Value(0.0)) ? 1.0 : (equal(e_90368, Value((num(get(S37_90365, NM(115), SITE(138288))) - 1.0))) ? (-1.0) : 0.0)); double y2_90390 = (num(get(S37_90365, NM(225), SITE(138289))) - 0.55);
(void)f15416((-h4_90377), h4_90377, get(S37_90365, NM(224), SITE(138290)), Value(y2_90390), body3_90384, undefined, MISSING, k_90386, L3_90371, near13_90379, W8_90382, C5_90376, U2_90374, V3_90375);
(void)({ const Value t220874 = L3_90371; ({ const Value t220875[] = {f15415((-h4_90377), Value(y2_90390), Value((near13_90379 * num(W8_90382))), C5_90376, U2_90374, V3_90375), f15415(h4_90377, Value(y2_90390), Value((near13_90379 * num(W8_90382))), C5_90376, U2_90374, V3_90375), ({ Value t220876 = get(S37_90365, NM(225), SITE(138291)); f15415(h4_90377, t220876, Value(((near13_90379 * num(W8_90382)) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ Value t220877 = get(S37_90365, NM(225), SITE(138292)); f15415((-h4_90377), t220877, Value(((near13_90379 * num(W8_90382)) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ const Value t220878[] = {body3_90384, Value(1.05)}; call(G.sh2_4024, undefined, t220878, uint32_t(2)); }), k_90386}; invoke(t220874, NM(1626), SITE(138293), t220875, uint32_t(6)); }); });
(void)({ const Value t220879 = L3_90371; ({ const Value t220880[] = {({ Value t220881 = get(S37_90365, NM(225), SITE(138294)); f15415((-h4_90377), t220881, Value(((-num(W8_90382)) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ Value t220882 = get(S37_90365, NM(225), SITE(138295)); f15415(h4_90377, t220882, Value(((-num(W8_90382)) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ Value t220883 = get(S37_90365, NM(225), SITE(138296)); f15415(h4_90377, t220883, Value((num(W8_90382) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ Value t220884 = get(S37_90365, NM(225), SITE(138297)); f15415((-h4_90377), t220884, Value((num(W8_90382) * 0.72)), C5_90376, U2_90374, V3_90375); }), ({ const Value t220885[] = {body3_90384, Value(0.92)}; call(G.sh2_4024, undefined, t220885, uint32_t(2)); }), k_90386}; invoke(t220879, NM(1626), SITE(138298), t220880, uint32_t(6)); }); });
(void)({ Value t220886 = add(get(S37_90365, NM(224), SITE(138299)), Value(0.1)); f15416((-h4_90377), h4_90377, t220886, add(get(S37_90365, NM(224), SITE(138300)), Value(0.62)), band5_90385, k_90386, 0.015, k_90386, L3_90371, near13_90379, W8_90382, C5_90376, U2_90374, V3_90375); });
Value y02_90391 = add(get(S37_90365, NM(224), SITE(138301)), Value(1.0)); double y12_90392 = (y2_90390 - 0.08);
if (far7_90387) {
(void)f15416(((-h4_90377) + 0.5), (h4_90377 - 0.5), y02_90391, Value(y12_90392), PANE4_90380, Value(2.0), 0.015, k_90386, L3_90371, near13_90379, W8_90382, C5_90376, U2_90374, V3_90375);
} else {
{ double u_90407 = ((-h4_90377) + 0.5);
for (; ((u_90407 + 1.5) < h4_90377); (void)(u_90407 = (u_90407 + 1.75))) {
(void)({ double t220888 = u_90407; f15416(t220888, Jmin((h4_90377 - 0.4), (u_90407 + 1.55)), y02_90391, Value(y12_90392), PANE4_90380, Value(2.0), 0.015, k_90386, L3_90371, near13_90379, W8_90382, C5_90376, U2_90374, V3_90375); });
} }
}
double g_90393 = (back5_90381 * h4_90377);
(void)({ Value t220890 = get(S37_90365, NM(224), SITE(138302)); f15417(t220890, Value(y2_90390), W8_90382, W8_90382, ({ const Value t220889[] = {body3_90384, Value(0.86)}; call(G.sh2_4024, undefined, t220889, uint32_t(2)); }), k_90386, MISSING, L3_90371, g_90393, back5_90381, C5_90376, U2_90374, V3_90375); });
(void)({ Value t220892 = get(S37_90365, NM(225), SITE(138303)); double t220893 = (num(W8_90382) * 0.72); f15417(Value(y2_90390), t220892, W8_90382, Value(t220893), ({ const Value t220891[] = {body3_90384, Value(0.86)}; call(G.sh2_4024, undefined, t220891, uint32_t(2)); }), k_90386, MISSING, L3_90371, g_90393, back5_90381, C5_90376, U2_90374, V3_90375); });
if ((end_90389 == back5_90381)) {
{
(void)({ Value t220895 = add(get(S37_90365, NM(224), SITE(138304)), Value(0.1)); Value t220896 = add(get(S37_90365, NM(224), SITE(138305)), Value(0.62)); f15417(t220895, t220896, W8_90382, W8_90382, ({ const Value t220894[] = {band5_90385, Value(0.86)}; call(G.sh2_4024, undefined, t220894, uint32_t(2)); }), k_90386, 0.015, L3_90371, g_90393, back5_90381, C5_90376, U2_90374, V3_90375); });
(void)({ Value t220897 = add(y02_90391, Value(0.1)); double t220898 = (num(W8_90382) * 0.82); double t220899 = (num(W8_90382) * 0.82); f15417(t220897, Value(y12_90392), Value(t220898), Value(t220899), listed({Value(70.0), Value(82.0), Value(92.0)}), k_90386, 0.015, L3_90371, g_90393, back5_90381, C5_90376, U2_90374, V3_90375); });
Value lit6_90415 = ((back5_90381 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t220900(listed({Value((-1.0)), Value(1.0)})); t220900.next();) { Value v_90416 = t220900.now();
{
(void)({ const Value t220901 = L3_90371; ({ const Value t220902[] = {({ Value t220903 = add(get(S37_90365, NM(224), SITE(138306)), Value(0.68)); f15415((g_90393 + (back5_90381 * 0.03)), t220903, Value(((num(v_90416) * num(W8_90382)) * 0.5)), C5_90376, U2_90374, V3_90375); }), ({ Value t220904 = add(get(S37_90365, NM(224), SITE(138307)), Value(0.68)); f15415((g_90393 + (back5_90381 * 0.03)), t220904, Value(((num(v_90416) * num(W8_90382)) * 0.82)), C5_90376, U2_90374, V3_90375); }), ({ Value t220905 = add(get(S37_90365, NM(224), SITE(138308)), Value(0.9)); f15415((g_90393 + (back5_90381 * 0.03)), t220905, Value(((num(v_90416) * num(W8_90382)) * 0.82)), C5_90376, U2_90374, V3_90375); }), ({ Value t220906 = add(get(S37_90365, NM(224), SITE(138309)), Value(0.9)); f15415((g_90393 + (back5_90381 * 0.03)), t220906, Value(((num(v_90416) * num(W8_90382)) * 0.5)), C5_90376, U2_90374, V3_90375); }), lit6_90415, Value(2.0)}; invoke(t220901, NM(1626), SITE(138310), t220902, uint32_t(6)); }); });
(void)({ const Value t220907 = get(self, NM(258), SITE(138311)); ({ const Value t220908[] = {listed({({ Value t220909 = add(get(S37_90365, NM(224), SITE(138312)), Value(0.79)); f15415((g_90393 + (back5_90381 * 0.06)), t220909, Value(((num(v_90416) * num(W8_90382)) * 0.66)), C5_90376, U2_90374, V3_90375); }), ({ const Value t220910 = lit6_90415; ({ const Value t220911[] = {Value(function(w15418, "", 1, {}, 2))}; invoke(t220910, NM(16), SITE(138313), t220911, uint32_t(1)); }); }), Value(((back5_90381 > 0.0) ? 0.8 : 0.45))})}; invoke(t220907, NM(2), SITE(138314), t220908, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// far7 134009
Value f15566(Value c2_91385, double k_91386, Value K_91367, Value L3_91368) { 
return ({ const Value t223396 = K_91367; ({ const Value t223397[] = {c2_91385, get(L3_91368, NM(274), SITE(140451)), Value(k_91386)}; invoke(t223396, NM(234), SITE(140452), t223397, uint32_t(3)); }); });
}
// sure 134122
Value w15583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_91360 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_91482 = c[0]; Value f3_91483 = c[1]; 
{ try {
return call(f3_91483, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t223582) { (void)t223582; Value e_91484 = t223582.v;
Value T4_91485 = ({ const Value t223584 = _Ahead_91360->v; Value t223583 = get(t223584, NM(2340), SITE(140551)); if (!truthy(t223583)) { t223583 = construct(global(NM(396), SITE(140553)), nullptr, uint32_t(0)); set(t223584, NM(2340), t223583, SITE(140552)); } t223583; }); Value k_91486 = ({ Value t223585 = add(name_91482, TX(2765)); add(t223585, get(e_91484, NM(2598), SITE(140554))); }); Value n3_91487 = ({ const Value t223588 = ({ const Value t223586 = T4_91485; ({ const Value t223587[] = {k_91486}; invoke(t223586, NM(176), SITE(140555), t223587, uint32_t(1)); }); }); truthy(t223588) ? t223588 : Value(0.0); });
(void)({ const Value t223589 = T4_91485; ({ const Value t223590[] = {k_91486, add(n3_91487, Value(1.0))}; invoke(t223589, NM(179), SITE(140556), t223590, uint32_t(2)); }); });
if (!truthy(n3_91487)) {
(void)({ const Value t223591 = global(NM(2281), SITE(140557)); ({ const Value t223592[] = {TX(4859), k_91486, ({ const Value t223598 = ({ const Value t223596 = ({ const Value t223594 = ({ const Value t223593 = get(e_91484, NM(1492), SITE(140558)); truthy(t223593) ? t223593 : TX(2); }); ({ const Value t223595[] = {TX(1864)}; invoke(t223594, NM(20), SITE(140559), t223595, uint32_t(1)); }); }); ({ const Value t223597[] = {Value(1.0), Value(4.0)}; invoke(t223596, NM(211), SITE(140560), t223597, uint32_t(2)); }); }); ({ const Value t223599[] = {TX(197)}; invoke(t223598, NM(17), SITE(140561), t223599, uint32_t(1)); }); })}; invoke(t223591, NM(36), SITE(140562), t223592, uint32_t(3)); }); });
}
return null;
} }
}
// function 134617
Value w15629(const Call& c) { (void)c;   const Value l_91730 = c.fn->held_()[0]; const Value S37_91732 = c.fn->held_()[1]; const Value T4_91724 = c.fn->held_()[2]; const Value q2_91725 = c.fn->held_()[3];   
double d_91735 = Jmax(0.0, Jmin(100.0, ({ double t224651 = ({ Value t224649 = element(get(l_91730, NM(1677), SITE(141604)), 0.0); (num(t224649) * std::sin(num(get(S37_91732, NM(95), SITE(141605))))); }); (t224651 - ({ Value t224650 = element(get(l_91730, NM(1677), SITE(141606)), 2.0); (num(t224650) * std::cos(num(get(S37_91732, NM(95), SITE(141607))))); })); }))); Value e_91736 = ({ const Value t224652 = T4_91724; ({ const Value t224653[] = {add(get(q2_91725, NM(77), SITE(141608)), Value(d_91735)), Value(object())}; invoke(t224652, NM(53), SITE(141609), t224653, uint32_t(2)); }); }); double n3_91737 = (({ Value t224658 = get(({ const Value t224654 = T4_91724; ({ const Value t224655[] = {add(add(get(q2_91725, NM(77), SITE(141610)), Value(d_91735)), Value(6.0)), Value(object())}; invoke(t224654, NM(53), SITE(141611), t224655, uint32_t(2)); }); }), NM(8), SITE(141612)); (num(t224658) - num(get(({ const Value t224656 = T4_91724; ({ const Value t224657[] = {Value((num(add(get(q2_91725, NM(77), SITE(141613)), Value(d_91735))) - 6.0)), Value(object())}; invoke(t224656, NM(53), SITE(141614), t224657, uint32_t(2)); }); }), NM(8), SITE(141615)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_91736, NM(95), SITE(141616)))) * n3_91737)), Value(((-std::cos(num(get(e_91736, NM(95), SITE(141617))))) * n3_91737))});
}
// put6 134647
Value w15631(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_91752 = c.fn->held_()[0]; const double sx_91754 = num(c.fn->held_()[1]); const double cx_91753 = num(c.fn->held_()[2]); const Value c2_91757 = c.fn->held_()[3];  Value z_91759 = c[0]; Value o_91760 = c[1]; Value y_91761 = c[2]; Value r_91762 = c[3]; Value a2_91763 = c[4]; 
return ({ const Value t224696 = self; ({ const Value t224697[] = {listed({({ Value t224699 = ({ Value t224698 = element(e_91752, 0.0); add(t224698, Value((sx_91754 * num(z_91759)))); }); add(t224699, Value((cx_91753 * num(o_91760)))); }), y_91761, Value(({ double t224701 = ({ Value t224700 = element(e_91752, 2.0); (num(t224700) - (cx_91753 * num(z_91759))); }); (t224701 + (sx_91754 * num(o_91760))); }))}), r_91762, c2_91757, a2_91763, listed({Value(0.0), Value(0.0)})}; invoke(t224696, NM(826), SITE(141654), t224697, uint32_t(5)); }); });
}
// of3 134755
Value f15642(Value q2_91859, Value e_91843) { Globals& G = *now_; 
Value f3_91860 = f15639(q2_91859); Value M7_91861 = ({ const Value t224915[] = {get(q2_91859, NM(95), SITE(141846)), get(q2_91859, NM(169), SITE(141847)), get(q2_91859, NM(544), SITE(141848))}; call(G.turnOf2_3624, undefined, t224915, uint32_t(3)); });
return listed({listed({Value(({ double t224920 = ({ double t224919 = ({ Value t224917 = get(q2_91859, NM(7), SITE(141849)); (num(t224917) - ({ Value t224916 = element(M7_91861, 8.0); (num(t224916) * num(get(f3_91860, NM(108), SITE(141850)))); })); }); (t224919 + ({ Value t224918 = element(M7_91861, 4.0); (num(t224918) * num(get(f3_91860, NM(8), SITE(141851)))); })); }); (t224920 - num(element(e_91843, 0.0))); })), Value(({ double t224925 = ({ double t224924 = ({ Value t224922 = get(q2_91859, NM(8), SITE(141852)); (num(t224922) - ({ Value t224921 = element(M7_91861, 9.0); (num(t224921) * num(get(f3_91860, NM(108), SITE(141853)))); })); }); (t224924 + ({ Value t224923 = element(M7_91861, 5.0); (num(t224923) * num(get(f3_91860, NM(8), SITE(141854)))); })); }); (t224925 - num(element(e_91843, 1.0))); })), Value(({ double t224930 = ({ double t224929 = ({ Value t224927 = get(q2_91859, NM(108), SITE(141855)); (num(t224927) - ({ Value t224926 = element(M7_91861, 10.0); (num(t224926) * num(get(f3_91860, NM(108), SITE(141856)))); })); }); (t224929 + ({ Value t224928 = element(M7_91861, 6.0); (num(t224928) * num(get(f3_91860, NM(8), SITE(141857)))); })); }); (t224930 - num(element(e_91843, 2.0))); })), get(f3_91860, NM(7), SITE(141858))}), listed({Value(std::sin(num(get(q2_91859, NM(95), SITE(141859))))), Value((-num(element(M7_91861, 9.0)))), Value((-std::cos(num(get(q2_91859, NM(95), SITE(141860))))))})});
}
// constructor 134904
Value w15660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_91973 = c[0]; Value O2_91974 = c[1]; Value s2_91975 = c[2]; Value q2_91976 = c[3]; 
(void)({ const Value t225120 = P14_91973; set(self, NM(633), t225120, SITE(141962)); t225120; });
(void)({ const Value t225121 = O2_91974; set(self, NM(3376), t225121, SITE(141963)); t225121; });
(void)({ const Value t225122 = s2_91975; set(self, NM(77), t225122, SITE(141964)); t225122; });
(void)({ const Value t225123 = q2_91976; set(self, NM(554), t225123, SITE(141965)); t225123; });
const Value t225124 = listOf(get(q2_91976, NM(75), SITE(141966))); Value ue_91977 = element(t225124, 0.0); Value ve_91978 = element(t225124, 1.0); const Value t225125 = listOf(get(q2_91976, NM(188), SITE(141967))); Value uf_91979 = element(t225125, 0.0); Value vf_91980 = element(t225125, 1.0);
(void)({ const Value t225126 = ue_91977; set(self, NM(3377), t225126, SITE(141968)); t225126; });
(void)({ const Value t225128 = ({ const Value t225127 = get(q2_91976, NM(1448), SITE(141969)); truthy(t225127) ? t225127 : Value(84.0); }); set(self, NM(4), t225128, SITE(141970)); t225128; });
(void)({ const double t225130 = (({ double t225129 = G.F4_4122; (t225129 * num(get(self, NM(4), SITE(141971)))); }) / num(ue_91977)); set(self, NM(108), Value(t225130), SITE(141972)); t225130; });
(void)({ const Value t225132 = listed({listed({uf_91979, vf_91980}), listed({ue_91977, ve_91978}), listed({({ const Value t225131 = get(q2_91976, NM(187), SITE(141973)); truthy(t225131) ? t225131 : Value(88.0); }), get(q2_91976, NM(655), SITE(141974))})}); set(self, NM(48), t225132, SITE(141975)); t225132; });
(void)({ const double t225135 = ({ Value t225134 = get(self, NM(108), SITE(141976)); (num(t225134) - (({ double t225133 = G.F4_4122; (t225133 * num(get(self, NM(4), SITE(141977)))); }) / 92.0)); }); set(self, NM(337), Value(t225135), SITE(141978)); t225135; });
(void)({ const Value t225137 = ({ const Value t225136 = get(q2_91976, NM(764), SITE(141979)); truthy(t225136) ? t225136 : glue({ue_91977, TX(1), ve_91978, TX(9206), add(ue_91977, Value(0.8)), TX(1), Value((num(ve_91978) - 2.4)), TX(197), add(ue_91977, Value(0.4)), TX(1), Value((num(ve_91978) - 11.0)), TX(197), Value((num(ue_91977) - 3.0)), TX(1), Value((num(ve_91978) - 20.0)), TX(197), Value((num(ue_91977) - 5.0)), TX(13456)}); }); set(self, NM(764), t225137, SITE(141980)); t225137; });
return self;
}
// p 134928
Value w15663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91990 = c[0]; Value t225155 = c[1]; if (t225155.undef()) t225155 = Value(true); Value shut3_91991 = t225155; 
return ({ const Value t225156[] = {({ const Value t225158 = (equal(Value(kindOf(t_91990)), TX(100)) ? ({ const Value t225157[] = {t_91990}; call(G.list3_4126, undefined, t225157, uint32_t(1)); }) : t_91990); ({ const Value t225159[] = {Value(function(w15664, "", 1, {self}, 2))}; invoke(t225158, NM(16), SITE(141986), t225159, uint32_t(1)); }); }), shut3_91991}; call(G.curve3_4127, undefined, t225156, uint32_t(2)); });
}
// felt 134994
Value w15682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225285 = c[0]; if (t225285.undef()) t225285 = Value(0.9); Value w_92077 = t225285; Value t225286 = c[1]; if (t225286.undef()) t225286 = TX(1424); Value col_92078 = t225286; 
Value e_92079 = Value(array());
{ Value u_92080 = ({ Value t225289 = element(get(get(self, NM(554), SITE(142044)), NM(188), SITE(142045)), 0.0); add(t225289, Value((num(element(({ const Value t225288 = get(get(self, NM(554), SITE(142046)), NM(299), SITE(142047)); truthy(t225288) ? t225288 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_92080, Value(104.0), 2); (void)(u_92080 = add(u_92080, Value(6.0)))) {
(void)({ const Value t225290 = e_92079; ({ const Value t225291[] = {listed({u_92080, ({ Value t225294 = ({ const Value t225292 = self; ({ const Value t225293[] = {u_92080}; invoke(t225292, NM(13), SITE(142048), t225293, uint32_t(1)); }); }); add(t225294, Value((num(w_92077) * 0.3))); })})}; invoke(t225290, NM(2), SITE(142049), t225291, uint32_t(1)); }); });
} }
(void)({ const Value t225295 = get(self, NM(633), SITE(142050)); ({ const Value t225296[] = {({ const Value t225297 = self; ({ const Value t225298[] = {e_92079, Value(false)}; invoke(t225297, NM(221), SITE(142051), t225298, uint32_t(2)); }); }), w_92077, col_92078, Value(0.95)}; invoke(t225295, NM(183), SITE(142052), t225296, uint32_t(4)); }); });
return undefined;
}
// function 135625
Value w15732(const Call& c) { (void)c;   const Value r_92292 = c.fn->held_()[0];  Value q2_92293 = c[0]; Value i_92294 = c[1]; 
return listed({({ Value t226161 = element(r_92292, 0.0); add(t226161, Value((4.0 * std::cos((num(i_92294) * 0.628))))); }), ({ Value t226162 = element(r_92292, 1.0); add(t226162, Value((4.0 * std::sin((num(i_92294) * 0.628))))); })});
}
// steam 140747
Value w16105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94415 = c[0]; Value q2_94416 = c[1]; Value L3_94417 = c[2]; 
Value C5_94418 = get(self, NM(128), SITE(147630)); Value f3_94419 = get(self, NM(509), SITE(147631)); Value u_94420 = get(self, NM(122), SITE(147632));
if (truthy(({ const Value t232783 = ({ const Value t232782 = ({ const Value t232781 = ({ const Value t232780 = ({ const Value t232779 = get(A3_94415, NM(3313), SITE(147633)); truthy(t232779) ? t232779 : Value(!equal(get(self, NM(56), SITE(147634)), TX(1110))); }); truthy(t232780) ? t232780 : Value(!less(get(C5_94418, NM(1916), SITE(147635)), Value(0.2), 1)); }); truthy(t232781) ? t232781 : Value(less(u_94420, Value(0.0), 0)); }); truthy(t232782) ? t232782 : Value(less(u_94420, Value(9.0), 1)); }); truthy(t232783) ? t232783 : Value(equal(get(C5_94418, NM(56), SITE(147636)), TX(1226))); }))) {
return undefined;
}
double v_94421 = std::fabs(num(({ const Value t232784 = get(f3_94419, NM(167), SITE(147637)); !t232784.none() ? t232784 : get(self, NM(899), SITE(147638)); }))); double much2_94422 = ({ double t232787 = ({ double t232785 = (0.45 + (0.55 * std::exp(((-num(u_94420)) * 0.7)))); (t232785 * std::exp(((-Jmax(0.0, (num(u_94420) - 4.0))) * 0.6))); }); (t232787 * num(({ const Value t232786[] = {Value((num(u_94420) * 7.0))}; call(G.clamp19_4282, undefined, t232786, uint32_t(1)); }))); }); double T4_94423 = (1.15 / (0.7 + (v_94421 * 0.07))); Value mid5_94424 = (truthy(get(self, NM(94), SITE(147643))) ? get(get(self, NM(221), SITE(147639)), NM(366), SITE(147640)) : Value(({ Value t232788 = get(f3_94419, NM(222), SITE(147641)); (num(t232788) - num(get(C5_94418, NM(555), SITE(147642)))); }))); Value white2_94425 = ({ const Value t232789 = L3_94417; ({ const Value t232790[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t232789, NM(267), SITE(147644), t232790, uint32_t(1)); }); }); Value blue2_94426 = ({ const Value t232791 = L3_94417; ({ const Value t232792[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t232791, NM(267), SITE(147645), t232792, uint32_t(1)); }); });
Value o_94427 = ({ const Value t232793 = self; ({ const Value t232794[] = {A3_94415, q2_94416, mid5_94424, get(get(self, NM(221), SITE(147646)), NM(84), SITE(147647)), Value(0.0)}; invoke(t232793, NM(53), SITE(147648), t232794, uint32_t(5)); }); }); double eye4_94428 = ({ double t232799 = ({ double t232796 = ({ Value t232795 = element(get(A3_94415, NM(805), SITE(147649)), 0.0); (num(t232795) - num(element(o_94427, 0.0))); }); (t232796 * num(element(get(A3_94415, NM(1670), SITE(147650)), 0.0))); }); (t232799 + ({ double t232798 = ({ Value t232797 = element(get(A3_94415, NM(805), SITE(147651)), 2.0); (num(t232797) - num(element(o_94427, 2.0))); }); (t232798 * num(element(get(A3_94415, NM(1670), SITE(147652)), 2.0))); })); }); double from3_94429 = (num(get(C5_94418, NM(58), SITE(147653))) * 0.44);
{ double i_94430 = 0.0;
for (; (i_94430 < 22.0); (i_94430 = (i_94430 + 1.0))) {
{
double a2_94431 = ({ double t232801 = (num(u_94420) / T4_94423); (t232801 + (i_94430 / 22.0)); }); double w_94432 = Jmod(a2_94431, 1.0); double n3_94433 = ((std::floor(a2_94431) * 22.0) + i_94430); Value x_94434 = ({ const Value t232802[] = {Value((from3_94429 - (0.5 * num(({ const Value t232803[] = {Value((n3_94433 + 5.0))}; call(G.rand_4288, undefined, t232803, uint32_t(1)); }))))), Value((eye4_94428 + 0.8)), Value(w_94432)}; call(G.mix14_4283, undefined, t232802, uint32_t(3)); }); double near13_94435 = (num(x_94434) - eye4_94428);
if ((near13_94435 < 0.75)) {
continue;
}
double side7_94436 = (({ double t232805 = (num(({ const Value t232804[] = {Value((n3_94433 + 9.0))}; call(G.rand_4288, undefined, t232804, uint32_t(1)); })) - 0.5); (t232805 * num(get(C5_94418, NM(4), SITE(147654)))); }) * (0.85 + (0.3 * w_94432))); Value y_94437 = ({ const Value t232806[] = {Value((num(get(C5_94418, NM(182), SITE(147655))) * 0.52)), Value(({ double t232809 = (({ Value t232807 = element(get(A3_94415, NM(805), SITE(147656)), 1.0); (num(t232807) - num(element(o_94427, 1.0))); }) - 0.25); (t232809 + (0.55 * num(({ const Value t232808[] = {Value((n3_94433 + 7.0))}; call(G.rand_4288, undefined, t232808, uint32_t(1)); })))); })), Value(Jpow(w_94432, 0.8))}; call(G.mix14_4283, undefined, t232806, uint32_t(3)); }); Value p_94438 = ({ const Value t232810 = self; ({ const Value t232811[] = {A3_94415, q2_94416, add(mid5_94424, x_94434), add(get(get(self, NM(221), SITE(147657)), NM(84), SITE(147658)), Value(side7_94436)), y_94437}; invoke(t232810, NM(53), SITE(147659), t232811, uint32_t(5)); }); });
(void)({ const Value t232812 = get(A3_94415, NM(2875), SITE(147660)); ({ const Value t232813[] = {element(p_94438, 0.0), element(p_94438, 1.0), element(p_94438, 2.0), Value((0.24 + (0.46 * w_94432))), (less(({ const Value t232814[] = {Value((n3_94433 + 1.0))}; call(G.rand_4288, undefined, t232814, uint32_t(1)); }), Value(0.65), 0) ? white2_94425 : blue2_94426), Value(Jmin(1.0, ({ double t232817 = ((((0.85 * much2_94422) * Jmin(1.0, (w_94432 * 5.0))) * (1.0 - (w_94432 * 0.55))) * num(({ const Value t232815[] = {Value(((near13_94435 - 0.75) / 0.4))}; call(G.clamp19_4282, undefined, t232815, uint32_t(1)); }))); (t232817 / num(({ const Value t232816[] = {Value(((near13_94435 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_4282, undefined, t232816, uint32_t(2)); }))); })))}; invoke(t232812, NM(709), SITE(147661), t232813, uint32_t(6)); }); });
}
} }
return undefined;
}
// wear 141332
Value w16172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_94684 = restArgs(c, 0); 
(void)({ Arr* t233505 = array(1); spread(t233505, a2_94684); const Value t233505r = call(G.wear_74, undefined, t233505->a, uint32_t(t233505->n)); keep(t233505); t233505r; });
return undefined;
}
// doused 143063
Value w16336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95221 = get(self, NM(939), SITE(150408));
if (truthy(({ const Value t235553 = get(n3_95221, NM(2402), SITE(150409)); truthy(t235553) ? t235553 : Value((!truthy(get(n3_95221, NM(1206), SITE(150410))) && !truthy(get(get(n3_95221, NM(2340), SITE(150411)), NM(1206), SITE(150412))))); }))) {
return undefined;
}
(void)({ const bool t235554 = true; set(n3_95221, NM(2402), Value(t235554), SITE(150413)); t235554; });
(void)({ const bool t235555 = false; set(n3_95221, NM(1206), Value(t235555), SITE(150414)); t235555; });
(void)({ const Value t235556 = null; set(n3_95221, NM(3613), t235556, SITE(150415)); t235556; });
if ((less(get(self, NM(2138), SITE(150416)), Value(0.0), 1) && !truthy(get(n3_95221, NM(2048), SITE(150417))))) {
{
(void)({ const double t235557 = Jmin(num(get(self, NM(2138), SITE(150418))), 0.5); set(self, NM(2138), Value(t235557), SITE(150419)); t235557; });
(void)({ const double t235558 = Jmin(num(get(self, NM(1444), SITE(150420))), 3.0); set(self, NM(1444), Value(t235558), SITE(150421)); t235558; });
return ({ const Value t235559 = self; ({ const Value t235560[] = {Value(0.8), Value(3.0), listed({TX(13980), TX(13975)}), made(SHAPE(2270), {Value(0.15), Value(0.8)})}; invoke(t235559, NM(3597), SITE(150422), t235560, uint32_t(4)); }); });
}
}
double w_95222 = (truthy(({ const Value t235565 = ({ const Value t235561 = get(self, NM(1358), SITE(150423)); ({ const Value t235562[] = {Value(function(w16337, "", 1, {self}, 2))}; invoke(t235561, NM(55), SITE(150424), t235562, uint32_t(1)); }); }); truthy(t235565) ? t235565 : ({ const Value t235563 = get(self, NM(445), SITE(150425)); ({ const Value t235564[] = {Value(function(w16338, "", 1, {}, 2))}; invoke(t235563, NM(55), SITE(150426), t235564, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t235566 = self; ({ const Value t235567[] = {Value(0.2)}; invoke(t235566, NM(3348), SITE(150427), t235567, uint32_t(1)); }); });
(void)({ const Value t235570 = ({ const Value t235568 = get(self, NM(445), SITE(150428)); ({ const Value t235569[] = {Value(function(w16339, "", 1, {}, 2))}; invoke(t235568, NM(52), SITE(150429), t235569, uint32_t(1)); }); }); set(self, NM(445), t235570, SITE(150430)); t235570; });
(void)({ const Value t235571 = self; ({ const Value t235572[] = {Value(3.0), listed({TX(974), TX(974), TX(13988)}), made(SHAPE(2270), {Value(0.6), Value(w_95222)})}; invoke(t235571, NM(2768), SITE(150431), t235572, uint32_t(3)); }); });
(void)({ const Value t235573 = self; ({ const Value t235574[] = {Value((num(get(self, NM(1041), SITE(150432))) * 0.5)), Value(2.0), listed({TX(1220), TX(13974)}), made(SHAPE(2267), {Value((w_95222 + 2.0))})}; invoke(t235573, NM(3597), SITE(150433), t235574, uint32_t(4)); }); });
return undefined;
}
// function 143473
Value w16394(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t236320 = false; set(self, NM(3632), Value(t236320), SITE(151152)); t236320; });
return undefined;
}
// function 143749
Value w16447(const Call& c) { (void)c;     Value e_95529 = c[0]; 
return Value((({ double t236886 = ({ Value t236883 = ({ const Value t236879 = e_95529; ({ const Value t236880[] = {TX(205), TX(1799), TX(14001)}; invoke(t236879, NM(53), SITE(151609), t236880, uint32_t(3)); }); }); (num(t236883) * num(({ Value t236882 = ({ Value t236881 = get(e_95529, NM(3664), SITE(151610)); add(t236881, get(e_95529, NM(3665), SITE(151611))); }); add(t236882, Value((0.2 * num(get(e_95529, NM(263), SITE(151612)))))); }))); }); (t236886 * num(({ const Value t236884 = e_95529; ({ const Value t236885[] = {Value(60.0), Value(185.0)}; invoke(t236884, NM(395), SITE(151613), t236885, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143823
Value w16515(const Call& c) { Globals& G = *now_; (void)c;     Value e_95597 = c[0]; 
return Value((({ Value t237347 = ({ const Value t237344[] = {e_95597, TX(14032), TX(1903), TX(14033), TX(14034), TX(8205)}; call(G.at12_4391, undefined, t237344, uint32_t(6)); }); (num(t237347) * num(({ Value t237346 = ({ double t237345 = (0.7 * num(get(e_95597, NM(263), SITE(151836)))); add(Value(t237345), get(e_95597, NM(3665), SITE(151837))); }); add(t237346, Value((0.5 * num(get(e_95597, NM(326), SITE(151838)))))); }))); }) * 0.9));
}
// function 143902
Value w16589(const Call& c) { Globals& G = *now_; (void)c;     Value e_95671 = c[0]; 
return Value(({ double t237937 = ({ double t237934 = ({ Value t237932 = ({ Value t237931 = ({ const Value t237928[] = {e_95671, TX(117), TX(6580), TX(156)}; call(G.at12_4391, undefined, t237928, uint32_t(4)); }); add(t237931, ({ const Value t237929 = e_95671; ({ const Value t237930[] = {TX(6475), Value(3000.0)}; invoke(t237929, NM(2193), SITE(152094), t237930, uint32_t(2)); }); })); }); (num(t237932) * (equal(get(e_95671, NM(1901), SITE(152095)), Value(6.0)) ? 1.0 : 0.0)); }); (t237934 * num(({ const Value t237933[] = {e_95671, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4392, undefined, t237933, uint32_t(4)); }))); }); (t237937 * (1.0 - num(({ const Value t237935 = e_95671; ({ const Value t237936[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t237935, NM(395), SITE(152096), t237936, uint32_t(3)); }); })))); }));
}
// function 143953
Value w16630(const Call& c) { (void)c;     Value e_95715 = c[0]; 
return Value(1.0);
}
// function 144064
Value w16691(const Call& c) { (void)c;     Value e_95781 = c[0]; 
return Value((({ Value t238487 = ({ Value t238484 = ({ Value t238483 = get(e_95781, NM(3665), SITE(152373)); add(t238483, Value((0.5 * num(get(e_95781, NM(3664), SITE(152374)))))); }); add(t238484, Value((0.3 * num(get(e_95781, NM(326), SITE(152375)))))); }); (num(t238487) * num(({ const Value t238485 = e_95781; ({ const Value t238486[] = {Value(125.0), Value(250.0)}; invoke(t238485, NM(395), SITE(152376), t238486, uint32_t(2)); }); }))); }) * 1.2));
}
// clear 144166
Value w16792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t239156 = 0.0; set(self, NM(122), Value(t239156), SITE(152762)); t239156; });
(void)({ const Value t239157 = Value(array()); set(self, NM(790), t239157, SITE(152763)); t239157; });
(void)({ const Value t239158 = Value(array()); set(self, NM(1947), t239158, SITE(152764)); t239158; });
(void)({ const Value t239159 = construct(global(NM(396), SITE(152765)), nullptr, uint32_t(0)); set(self, NM(2877), t239159, SITE(152766)); t239159; });
(void)({ const Value t239160 = construct(global(NM(396), SITE(152767)), nullptr, uint32_t(0)); set(self, NM(12), t239160, SITE(152768)); t239160; });
(void)({ const Value t239161 = construct(global(NM(396), SITE(152769)), nullptr, uint32_t(0)); set(self, NM(3668), t239161, SITE(152770)); t239161; });
(void)({ const Value t239162 = Value(array()); set(self, NM(3669), t239162, SITE(152771)); t239162; });
(void)({ const double t239163 = 0.0; set(self, NM(3348), Value(t239163), SITE(152772)); t239163; });
(void)({ const double t239164 = 0.0; set(self, NM(494), Value(t239164), SITE(152773)); t239164; });
(void)({ const double t239166 = (8.0 + (20.0 * num(({ const Value t239165 = self; invoke(t239165, NM(1269), SITE(152774), nullptr, uint32_t(0)); })))); set(self, NM(458), Value(t239166), SITE(152775)); t239166; });
(void)({ const double t239167 = 0.0; set(self, NM(523), Value(t239167), SITE(152776)); t239167; });
(void)({ const double t239168 = (-9.0); set(self, NM(91), Value(t239168), SITE(152777)); t239168; });
(void)({ const double t239169 = (-1000000000.0); set(self, NM(3670), Value(t239169), SITE(152778)); t239169; });
(void)({ const bool t239170 = false; set(self, NM(3671), Value(t239170), SITE(152779)); t239170; });
(void)({ const Value t239171 = null; set(self, NM(1647), t239171, SITE(152780)); t239171; });
(void)({ const double t239172 = (-1000000000.0); set(self, NM(1338), Value(t239172), SITE(152781)); t239172; });
(void)({ const double t239173 = (-1000000000.0); set(self, NM(2819), Value(t239173), SITE(152782)); t239173; });
(void)({ const Value t239174 = Value(array()); set(self, NM(86), t239174, SITE(152783)); t239174; });
(void)({ const Value t239175 = null; set(self, NM(216), t239175, SITE(152784)); t239175; });
(void)({ const double t239176 = 0.0; set(self, NM(797), Value(t239176), SITE(152785)); t239176; });
(void)({ const double t239177 = 0.0; set(self, NM(3661), Value(t239177), SITE(152786)); t239177; });
(void)({ const Value t239178 = Value(object()); set(self, NM(1977), t239178, SITE(152787)); t239178; });
(void)({ const Value t239179 = Value(object()); set(self, NM(3672), t239179, SITE(152788)); t239179; });
(void)({ const double t239180 = 0.0; set(self, NM(3673), Value(t239180), SITE(152789)); t239180; });
(void)({ const Value t239181 = null; set(self, NM(3674), t239181, SITE(152790)); t239181; });
(void)({ const Value t239182 = null; set(self, NM(379), t239182, SITE(152791)); t239182; });
(void)({ const double t239184 = (70.0 + (90.0 * num(({ const Value t239183 = self; invoke(t239183, NM(1269), SITE(152792), nullptr, uint32_t(0)); })))); set(self, NM(388), Value(t239184), SITE(152793)); t239184; });
(void)({ const Value t239185 = Value(array()); set(self, NM(208), t239185, SITE(152794)); t239185; });
(void)({ const double t239186 = 3.0; set(self, NM(857), Value(t239186), SITE(152795)); t239186; });
(void)({ const Value t239188 = ({ const Value t239187 = get(self, NM(1755), SITE(152796)); !t239187.none() ? t239187 : Value(0.0); }); set(self, NM(1755), t239188, SITE(152797)); t239188; });
return undefined;
}
// function 144370
Value w16814(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_95957 = c.fn->held_()[0]; const Value t_95956 = c.fn->held_()[1];  Value r_95965 = c[0]; 
return Value((!truthy(({ const Value t239552 = ({ const Value t239549[] = {r_95965}; call(far7_95957, undefined, t239549, uint32_t(1)); }); truthy(t239552) ? t239552 : Value(((less(get(r_95965, NM(494), SITE(153109)), t_95956, 1) && less(get(r_95965, NM(115), SITE(153110)), Value(0.0), 2)) && (less(t_95956, get(r_95965, NM(871), SITE(153111)), 1) || less(({ const Value t239550 = self; ({ const Value t239551[] = {get(r_95965, NM(167), SITE(153112))}; invoke(t239550, NM(1889), SITE(153113), t239551, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t239553 = get(self, NM(12), SITE(153114)); ({ const Value t239554[] = {get(r_95965, NM(167), SITE(153115)), t_95956}; invoke(t239553, NM(179), SITE(153116), t239554, uint32_t(2)); }); }); (false); })));
}
// gem 144614
Value w16854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96120 = c[0]; 
Value t_96121 = get(self, NM(122), SITE(153574)); Value e_96122 = get(self, NM(216), SITE(153575));
if (truthy(({ const Value t240035 = ({ const bool t240034 = less(get(self, NM(523), SITE(153576)), Value(1.0), 0); t240034 ? Value(t240034) : get(o_96120, NM(2322), SITE(153577)); }); truthy(t240035) ? t240035 : get(e_96122, NM(453), SITE(153578)); }))) {
{
(void)({ const Value t240036 = null; set(self, NM(3674), t240036, SITE(153579)); t240036; });
return undefined;
}
}
if (equal(get(self, NM(3674), SITE(153580)), null)) {
(void)({ const Value t240040 = ({ Value t240039 = add(add(t_96121, Value(Jmax(0.0, (num(add(({ const Value t240037 = get(self, NM(3696), SITE(153581)); !t240037.none() ? t240037 : Value((-1000000000.0)); }), Value(420.0))) - num(t_96121))))), Value(280.0)); add(t240039, Value((300.0 * num(({ const Value t240038 = self; invoke(t240038, NM(1269), SITE(153582), nullptr, uint32_t(0)); }))))); }); set(self, NM(3674), t240040, SITE(153583)); t240040; });
}
if (less(t_96121, get(self, NM(3674), SITE(153584)), 0)) {
return undefined;
}
Value W8_96123 = Value(array());
Value sum5_96124 = Value(0.0);
for (Keys t240041(G.VOX_4417); t240041.next();) { Value v_96126 = t240041.now();
if (truthy(({ const Value t240045 = get(element(element(G.VOX_4417, v_96126), 7.0), NM(3686), SITE(153585)); !truthy(t240045) ? t240045 : Value(((num(t_96121) - num(({ const Value t240044 = ({ const Value t240042 = get(self, NM(12), SITE(153586)); ({ const Value t240043[] = {v_96126}; invoke(t240042, NM(176), SITE(153587), t240043, uint32_t(1)); }); }); !t240044.none() ? t240044 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_96127 = ({ const Value t240046 = self; ({ const Value t240047[] = {v_96126}; invoke(t240046, NM(1889), SITE(153588), t240047, uint32_t(1)); }); });
if (less(w_96127, Value(0.1), 1)) {
{
(void)({ const Value t240048 = W8_96123; ({ const Value t240049[] = {listed({v_96126, w_96127})}; invoke(t240048, NM(2), SITE(153589), t240049, uint32_t(1)); }); });
(void)(sum5_96124 = add(sum5_96124, w_96127));
}
}
}
}
}
(void)({ const Value t240051 = add(t_96121, Value((truthy(lengthOf(W8_96123, SITE(153591))) ? (420.0 + (480.0 * num(({ const Value t240050 = self; invoke(t240050, NM(1269), SITE(153590), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3674), t240051, SITE(153592)); t240051; });
if (!truthy(lengthOf(W8_96123, SITE(153593)))) {
return undefined;
}
double q2_96125 = ({ Value t240053 = ({ const Value t240052 = self; invoke(t240052, NM(1269), SITE(153594), nullptr, uint32_t(0)); }); (num(t240053) * num(sum5_96124)); });
for (Walk t240054(W8_96123); t240054.next();) { const Value t240055 = listOf(t240054.now()); Value v_96128 = element(t240055, 0.0); Value w_96129 = element(t240055, 1.0);
if (((q2_96125 = (q2_96125 - num(w_96129))) <= 0.0)) {
{
(void)({ const Value t240056 = get(self, NM(12), SITE(153595)); ({ const Value t240057[] = {v_96128, t_96121}; invoke(t240056, NM(179), SITE(153596), t240057, uint32_t(2)); }); });
(void)({ const Value t240058 = t_96121; set(self, NM(3696), t240058, SITE(153597)); t240058; });
(void)({ const Value t240059 = self; ({ const Value t240060[] = {v_96128, Value(1.0)}; invoke(t240059, NM(17), SITE(153598), t240060, uint32_t(2)); }); });
(void)({ Value t240062; t240062 = ({ const Value t240063 = self; const Value t240064 = get(t240063, NM(1913), SITE(153599)); if (t240064.none()) goto L240061; ({ const Value t240065[] = {made(SHAPE(2302), {t_96121, v_96128})}; call(t240064, t240063, t240065, uint32_t(1)); }); }); L240061: t240062; });
break;
}
}
}
return undefined;
}
// function 144883
Value w16875(const Call& c) { (void)c;     Value v_96212 = c[0]; 
return ({ const Value t240410 = get(get(v_96212, NM(221), SITE(153945)), NM(53), SITE(153946)); !truthy(t240410) ? t240410 : Value(!truthy(({ Value t240407; t240407 = ({ const Value t240408 = get(get(v_96212, NM(221), SITE(153947)), NM(167), SITE(153948)); if (t240408.none()) goto L240406; ({ const Value t240409[] = {TX(1395)}; invoke(t240408, NM(1059), SITE(153949), t240409, uint32_t(1)); }); }); L240406: t240407; }))); });
}
// guests 145158
Value w16907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_96339 = c[0]; Value state4_96340 = c[1]; 
if (truthy(({ const Value t240905 = get(self, NM(917), SITE(154392)); truthy(t240905) ? t240905 : Value(less(get(self, NM(197), SITE(154393)), Value(0.1), 0)); }))) {
{
(void)({ const Value t240906 = get(self, NM(1391), SITE(154394)); invoke(t240906, NM(178), SITE(154395), nullptr, uint32_t(0)); });
(void)({ const Value t240907 = null; set(self, NM(94), t240907, SITE(154396)); t240907; });
return undefined;
}
}
if (truthy(list5_96339)) {
{
for (Walk t240908(list5_96339); t240908.next();) { Value g_96346 = t240908.now();
{
Box* q2_96347 = box(({ const Value t240909 = get(self, NM(1391), SITE(154397)); ({ const Value t240910[] = {g_96346}; invoke(t240909, NM(176), SITE(154398), t240910, uint32_t(1)); }); }));
if (!truthy(q2_96347->v)) {
(void)({ const Value t240911 = get(self, NM(1391), SITE(154399)); ({ const Value t240912[] = {g_96346, (q2_96347->v = made(SHAPE(2330), {Value((less(({ const Value t240913 = self; invoke(t240913, NM(1269), SITE(154400), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t240914 = self; invoke(t240914, NM(1269), SITE(154401), nullptr, uint32_t(0)); }))))}))}; invoke(t240911, NM(179), SITE(154402), t240912, uint32_t(2)); }); });
}
Value C6_96348 = Value(function(w16908, "C6", 3, {Value(reinterpret_cast<uint64_t>(q2_96347), 0), self}, 2));
if (((!truthy(get(q2_96347->v, NM(431), SITE(154403))) && less(get(g_96346, NM(167), SITE(154404)), Value(9.0), 0)) && less(get(g_96346, NM(122), SITE(154405)), Value(0.0), 0))) {
{
(void)({ const bool t240915 = true; set(q2_96347->v, NM(431), Value(t240915), SITE(154406)); t240915; });
(void)({ const Value t240916[] = {TX(4749), Value(0.0), Value((-13.0))}; call(C6_96348, undefined, t240916, uint32_t(3)); });
}
}
if (truthy(get(g_96346, NM(1989), SITE(154407)))) {
(void)({ Value t240921 = q2_96347->v; ({ const bool t240920 = ({ Value t240919 = q2_96347->v; ({ const bool t240918 = ({ const bool t240917 = true; set(q2_96347->v, NM(854), Value(t240917), SITE(154408)); t240917; }); set(t240919, NM(360), Value(t240918), SITE(154409)); t240918; }); }); set(t240921, NM(924), Value(t240920), SITE(154410)); t240920; }); });
}
if (((!truthy(get(q2_96347->v, NM(924), SITE(154411))) && less(get(g_96346, NM(122), SITE(154412)), Value(0.6), 1)) && !truthy(get(g_96346, NM(928), SITE(154413))))) {
{
(void)({ const bool t240922 = true; set(q2_96347->v, NM(924), Value(t240922), SITE(154414)); t240922; });
(void)({ const Value t240923[] = {TX(1127), Value(0.0), Value((-14.0))}; call(C6_96348, undefined, t240923, uint32_t(3)); });
(void)({ const Value t240924[] = {(less(({ const Value t240925 = self; invoke(t240925, NM(1269), SITE(154415), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1066) : TX(1165)), add(Value(1.4), ({ const Value t240926 = self; invoke(t240926, NM(1269), SITE(154416), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C6_96348, undefined, t240924, uint32_t(3)); });
}
}
if (truthy(({ const Value t240930 = ({ const Value t240929 = ({ const Value t240927 = get(q2_96347->v, NM(924), SITE(154417)); !truthy(t240927) ? t240927 : Value(!truthy(get(q2_96347->v, NM(360), SITE(154418)))); }); !truthy(t240929) ? t240929 : Value(({ Value t240928 = get(g_96346, NM(122), SITE(154419)); less(t240928, add(Value(24.0), get(q2_96347->v, NM(217), SITE(154420))), 1); })); }); !truthy(t240930) ? t240930 : Value(!truthy(get(g_96346, NM(928), SITE(154421)))); }))) {
{
(void)({ const bool t240931 = true; set(q2_96347->v, NM(360), Value(t240931), SITE(154422)); t240931; });
if (less(({ const Value t240932 = self; invoke(t240932, NM(1269), SITE(154423), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t240933 = self; ({ const Value t240934[] = {TX(1136), Value(0.0), Value((-20.0)), made(SHAPE(2278), {Value(0.5), Value(0.3)})}; invoke(t240933, NM(3623), SITE(154424), t240934, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t240935 = !truthy(get(q2_96347->v, NM(854), SITE(154425))); !t240935 ? Value(t240935) : get(g_96346, NM(928), SITE(154426)); }))) {
{
(void)({ const bool t240936 = true; set(q2_96347->v, NM(854), Value(t240936), SITE(154427)); t240936; });
(void)({ const Value t240937[] = {(less(({ const Value t240938 = self; invoke(t240938, NM(1269), SITE(154428), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1066) : TX(1165)), Value(0.0), Value((-12.0))}; call(C6_96348, undefined, t240937, uint32_t(3)); });
(void)({ const Value t240939[] = {TX(1144), Value(0.9), Value((-14.0))}; call(C6_96348, undefined, t240939, uint32_t(3)); });
(void)({ const Value t240940[] = {TX(4726), Value(2.6), Value((-14.0))}; call(C6_96348, undefined, t240940, uint32_t(3)); });
}
}
}
}
for (Walk t240941(({ const Value t240942 = get(self, NM(1391), SITE(154429)); invoke(t240942, NM(442), SITE(154430), nullptr, uint32_t(0)); })); t240941.next();) { Value g_96352 = t240941.now();
if (!truthy(({ const Value t240943 = list5_96339; ({ const Value t240944[] = {g_96352}; invoke(t240943, NM(277), SITE(154431), t240944, uint32_t(1)); }); }))) {
(void)({ const Value t240945 = get(self, NM(1391), SITE(154432)); ({ const Value t240946[] = {g_96352}; invoke(t240945, NM(496), SITE(154433), t240946, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_96341 = (equal(state4_96340, TX(657)) || equal(state4_96340, TX(658)));
if ((busy3_96341 && !truthy(get(self, NM(94), SITE(154434))))) {
(void)({ const Value t240949 = made(SHAPE(2331), {({ Value t240948 = add(get(self, NM(122), SITE(154435)), Value(6.0)); add(t240948, Value((6.0 * num(({ const Value t240947 = self; invoke(t240947, NM(1269), SITE(154436), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(94), t240949, SITE(154437)); t240949; });
}
Value o_96342 = get(self, NM(94), SITE(154438));
if ((((!truthy(o_96342) || !busy3_96341) || ({ Value t240950 = get(self, NM(122), SITE(154439)); less(t240950, get(o_96342, NM(494), SITE(154440)), 0); })) || less(get(o_96342, NM(115), SITE(154441)), Value(3.0), 1))) {
return undefined;
}
({ const Value t240951 = o_96342; const Value t240953 = get(t240951, NM(115), SITE(154442)); const double t240954 = (num(t240953) + 1.0); set(t240951, NM(115), Value(t240954), SITE(154443)); t240954; });
(void)({ const Value t240957 = ({ Value t240956 = add(get(self, NM(122), SITE(154444)), Value(16.0)); add(t240956, Value((30.0 * num(({ const Value t240955 = self; invoke(t240955, NM(1269), SITE(154445), nullptr, uint32_t(0)); }))))); }); set(o_96342, NM(494), t240957, SITE(154446)); t240957; });
double side7_96343 = (less(({ const Value t240958 = self; invoke(t240958, NM(1269), SITE(154447), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C5_96344 = Value(function(w16909, "C5", 3, {Value(side7_96343), self}, 2)); double stay_96345 = (18.0 + (40.0 * num(({ const Value t240959 = self; invoke(t240959, NM(1269), SITE(154448), nullptr, uint32_t(0)); }))));
(void)({ const Value t240960[] = {TX(4749), Value(0.0), Value((-13.0))}; call(C5_96344, undefined, t240960, uint32_t(3)); });
(void)({ const Value t240961[] = {TX(1127), Value(6.6), Value((-14.0))}; call(C5_96344, undefined, t240961, uint32_t(3)); });
(void)({ const Value t240962[] = {TX(1066), Value(8.4), Value((-12.0))}; call(C5_96344, undefined, t240962, uint32_t(3)); });
if (less(({ const Value t240963 = self; invoke(t240963, NM(1269), SITE(154449), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t240964 = self; ({ const Value t240965[] = {TX(1136), Value(14.0), Value((-20.0)), made(SHAPE(2332), {Value(0.5), Value(0.3), TX(3315)})}; invoke(t240964, NM(3623), SITE(154450), t240965, uint32_t(4)); }); });
}
(void)({ const Value t240966[] = {TX(1165), Value(stay_96345), Value((-12.0))}; call(C5_96344, undefined, t240966, uint32_t(3)); });
(void)({ const Value t240967[] = {TX(1144), Value((stay_96345 + 0.9)), Value((-14.0))}; call(C5_96344, undefined, t240967, uint32_t(3)); });
(void)({ const Value t240968[] = {TX(4726), Value((stay_96345 + 2.6)), Value((-14.0))}; call(C5_96344, undefined, t240968, uint32_t(3)); });
return undefined;
}
// sing 145269
static Sleeper g16922(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_96387 = c[0]; 
if (!truthy(({ const Value t241080 = self; invoke(t241080, NM(790), SITE(154549), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t241081 = self; invoke(t241081, NM(3450), SITE(154550), nullptr, uint32_t(0)); });
Value c2_96388 = get(self, NM(1992), SITE(154551)); Value t0_96389 = get(self, NM(122), SITE(154552)); Value buf2_96390 = (co_await Wait{({ const Value t241082 = self; ({ const Value t241083[] = {add(TX(14115), get(m3_96387, NM(135), SITE(154553)))}; invoke(t241082, NM(3648), SITE(154554), t241083, uint32_t(1)); }); })});
if (truthy(({ const Value t241084 = get(m3_96387, NM(2132), SITE(154555)); truthy(t241084) ? t241084 : Value(!equal(get(self, NM(939), SITE(154556)), m3_96387)); }))) {
co_return undefined;
}
if ((!truthy(buf2_96390) || !equal(c2_96388, get(self, NM(1992), SITE(154557))))) {
{
(void)({ const Value t241085 = null; set(self, NM(939), t241085, SITE(154558)); t241085; });
(void)({ const Value t241086 = add(get(self, NM(122), SITE(154559)), Value(15.0)); set(self, NM(3723), t241086, SITE(154560)); t241086; });
co_return undefined;
}
}
Value s2_96391 = ({ const Value t241087 = c2_96388; invoke(t241087, NM(3649), SITE(154561), nullptr, uint32_t(0)); }); Value g_96392 = ({ const Value t241088 = c2_96388; invoke(t241088, NM(3644), SITE(154562), nullptr, uint32_t(0)); }); Value a2_96393 = add(get(c2_96388, NM(3626), SITE(154563)), Value(0.02));
(void)({ const double t241091 = ({ double t241090 = (num(({ Value t241089 = get(m3_96387, NM(53), SITE(154564)); add(t241089, get(self, NM(122), SITE(154565))); })) - num(t0_96389)); Jmin(t241090, (num(get(buf2_96390, NM(3653), SITE(154566))) - 5.0)); }); set(m3_96387, NM(53), Value(t241091), SITE(154567)); t241091; });
(void)({ const double t241094 = ({ Value t241093 = ({ Value t241092 = get(self, NM(122), SITE(154568)); add(t241092, get(buf2_96390, NM(3653), SITE(154569))); }); (num(t241093) - num(get(m3_96387, NM(53), SITE(154570)))); }); set(m3_96387, NM(504), Value(t241094), SITE(154571)); t241094; });
(void)({ const Value t241095 = buf2_96390; set(s2_96391, NM(1662), t241095, SITE(154572)); t241095; });
(void)({ const Value t241096 = get(g_96392, NM(627), SITE(154573)); ({ const Value t241097[] = {Value(0.0), a2_96393}; invoke(t241096, NM(3651), SITE(154574), t241097, uint32_t(2)); }); });
(void)({ const Value t241098 = get(g_96392, NM(627), SITE(154575)); ({ const Value t241099[] = {Value(1.0), add(a2_96393, Value(0.25))}; invoke(t241098, NM(3652), SITE(154576), t241099, uint32_t(2)); }); });
(void)({ const Value t241100 = get(get(self, NM(1056), SITE(154577)), NM(627), SITE(154578)); ({ const Value t241101[] = {({ const Value t241102[] = {({ const Value t241104 = get(({ Value t241103 = get(self, NM(3708), SITE(154579)); element(t241103, get(m3_96387, NM(135), SITE(154580))); }), NM(903), SITE(154581)); truthy(t241104) ? t241104 : Value(0.0); })}; call(G.db2_4424, undefined, t241102, uint32_t(1)); }), a2_96393}; invoke(t241100, NM(3651), SITE(154582), t241101, uint32_t(2)); }); });
(void)({ const Value t241105 = s2_96391; ({ const Value t241106[] = {g_96392}; invoke(t241105, NM(3636), SITE(154583), t241106, uint32_t(1)); }); });
(void)({ const Value t241107 = g_96392; ({ const Value t241108[] = {get(self, NM(787), SITE(154584))}; invoke(t241107, NM(3636), SITE(154585), t241108, uint32_t(1)); }); });
(void)({ const Value t241109 = Value(function(w16923, "", 0, {g_96392, s2_96391}, 2)); set(s2_96391, NM(3656), t241109, SITE(154586)); t241109; });
(void)({ const Value t241110 = s2_96391; ({ const Value t241111[] = {a2_96393, get(m3_96387, NM(53), SITE(154587))}; invoke(t241110, NM(932), SITE(154588), t241111, uint32_t(2)); }); });
(void)({ const Value t241112 = get(self, NM(122), SITE(154589)); set(m3_96387, NM(3725), t241112, SITE(154590)); t241112; });
(void)({ const Value t241113 = s2_96391; set(m3_96387, NM(845), t241113, SITE(154591)); t241113; });
(void)({ const Value t241114 = g_96392; set(m3_96387, NM(627), t241114, SITE(154592)); t241114; });
co_return undefined;
}
Value w16922(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16922(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 145780
Value w16966(const Call& c) { (void)c;   const Value S37_96581 = c.fn->held_()[0];  Value t_96589 = c[0]; 
return ({ const Value t241837 = S37_96581; ({ const Value t241838[] = {Value(function(w16967, "", 1, {t_96589}, 2))}; invoke(t241837, NM(21), SITE(155330), t241838, uint32_t(1)); }); });
}
// level2 145873
Value w16982(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_96667 = num(c.fn->held_()[0]);  Value spl_96675 = c[0]; 
return Value(({ Value t242099 = ({ const Value t242098[] = {Value(((((-18.0) + (0.7 * (num(spl_96675) - 45.0))) + 8.0) + ear_96667))}; call(G.db2_4424, undefined, t242098, uint32_t(1)); }); (num(t242099) * num(get(self, NM(847), SITE(155570)))); }));
}
// function 146345
Value w17047(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_96881 = c.fn->held_()[0];   
return ({ const Value t242714 = self; ({ Arr* t242715 = array(2); t242715->push(element(L3_96881, 1.0)); spread(t242715, element(L3_96881, 2.0)); const Value t242715r = invoke(t242714, NM(967), SITE(156090), t242715->a, uint32_t(t242715->n)); keep(t242715); t242715r; }); });
}
// function 148422
Value w17287(const Call& c) { (void)c;     Value a2_98046 = c[0]; Value b_98047 = c[1]; 
return Value(({ Value t245925 = get(a2_98046, NM(112), SITE(158759)); (num(t245925) - num(get(b_98047, NM(112), SITE(158760)))); }));
}
// step 149187
Value w17353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98418 = c[0]; Value q2_98419 = c[1]; 
(void)({ const Value t246916 = ({ const Value t246915[] = {Value((num(add(get(self, NM(542), SITE(159721)), q2_98419)) - num(dt_98418))), Value((-0.1)), Value(3.0)}; call(G.clamp24_4511, undefined, t246915, uint32_t(3)); }); set(self, NM(542), t246916, SITE(159722)); t246916; });
Value pay2_98420 = (((less(dt_98418, Value(0.099), 1) && less(get(self, NM(542), SITE(159725)), Value(0.0), 1)) || less(get(self, NM(542), SITE(159726)), Value(0.1), 1)) ? Value(({ Value t246917 = get(self, NM(542), SITE(159723)); Jmin(num(t246917), (1.8 - num(dt_98418))); })) : ({ const Value t246918[] = {get(self, NM(542), SITE(159724)), Value(((-0.05) * num(dt_98418))), Value((0.05 * num(dt_98418)))}; call(G.clamp24_4511, undefined, t246918, uint32_t(3)); }));
(void)({ const Value t246919 = self; const Value t246921 = get(t246919, NM(542), SITE(159727)); const double t246922 = (num(t246921) - num(pay2_98420)); set(t246919, NM(542), Value(t246922), SITE(159728)); t246922; });
return add(dt_98418, pay2_98420);
}
// mix16 150399
Value w17485(const Call& c) { (void)c;     Value a2_98924 = c[0]; Value b_98925 = c[1]; Value u_98926 = c[2]; 
return add(a2_98924, Value(((num(b_98925) - num(a2_98924)) * num(u_98926))));
}
// lines 152327
Value w17786(const Call& c) { (void)c;     Value x_99350 = c[0]; 
return listed({listed({TX(2), TX(15286)}), listed({TX(2453), TX(15287), TX(15111)}), listed({TX(2453), TX(15288), TX(15111)}), listed({TX(2), TX(15289)})});
}
// ours2 152773
Value w17858(const Call& c) { Globals& G = *now_; (void)c;     Value i_99441 = c[0]; Value lent2_99442 = c[1]; 
return ({ const Value t249622 = ({ const bool t249620 = !truthy(lent2_99442); !t249620 ? Value(t249620) : ({ const Value t249619[] = {i_99441}; call(G.given_4622, undefined, t249619, uint32_t(1)); }); }); truthy(t249622) ? t249622 : ({ const Value t249621[] = {i_99441}; call(G.carName_4621, undefined, t249621, uint32_t(1)); }); });
}
// worded 152828
Value w17875(const Call& c) { Globals& G = *now_; (void)c;     Value x_99467 = c[0]; Value i_99468 = c[1]; 
return ({ const Value t249687 = x_99467; !truthy(t249687) ? t249687 : ({ Obj* t249680 = object(2); copyInto(t249680, x_99467); copyInto(t249680, ({ const Value t249686 = element(x_99467, ({ const Value t249681[] = {i_99468}; call(G.kindOf6_4628, undefined, t249681, uint32_t(1)); })); truthy(t249686) ? t249686 : (truthy(({ const Value t249685 = get(x_99467, NM(2794), SITE(162875)); !truthy(t249685) ? t249685 : ({ const Value t249682 = G.TWIN_4645; ({ const Value t249683[] = {({ const Value t249684[] = {i_99468}; call(G.bodyOf_89, undefined, t249684, uint32_t(1)); })}; invoke(t249682, NM(277), SITE(162876), t249683, uint32_t(1)); }); }); })) ? get(x_99467, NM(2794), SITE(162874)) : Value(object())); })); Value{t249680}; }); });
}
// setting 153022
Value w17910(const Call& c) { (void)c;     Value car3_99534 = c[0]; 
return glue({({ const Value t249780 = ({ Value t249778; t249778 = ({ const Value t249779 = get(car3_99534, NM(179), SITE(162953)); if (t249779.none()) goto L249777; get(t249779, NM(2051), SITE(162954)); }); L249777: t249778; }); truthy(t249780) ? t249780 : Value(0.0); }), TX(1397), ({ const Value t249784 = ({ Value t249782; t249782 = ({ const Value t249783 = get(car3_99534, NM(179), SITE(162955)); if (t249783.none()) goto L249781; get(t249783, NM(1914), SITE(162956)); }); L249781: t249782; }); truthy(t249784) ? t249784 : Value(1.0); }), TX(1397), get(get(car3_99534, NM(1696), SITE(162957)), NM(56), SITE(162958))});
}
// lastRuns 153032
Value w17918(const Call& c) { (void)c;     Value car3_99551 = c[0]; Value t249816 = c[1]; if (t249816.undef()) t249816 = Value(2.0); Value dist_99552 = t249816; Value t249817 = c[2]; if (t249817.undef()) t249817 = TX(2); Value ground5_99553 = t249817; 
return ({ const Value t249822 = ({ const Value t249820 = ({ const Value t249818 = get(car3_99551, NM(1913), SITE(162974)); ({ const Value t249819[] = {Value(function(w17919, "", 1, {dist_99552, ground5_99553, car3_99551}, 2))}; invoke(t249818, NM(52), SITE(162975), t249819, uint32_t(1)); }); }); ({ const Value t249821[] = {Value((-5.0))}; invoke(t249820, NM(211), SITE(162976), t249821, uint32_t(1)); }); }); ({ const Value t249823[] = {Value(function(w17920, "", 1, {}, 2))}; invoke(t249822, NM(16), SITE(162977), t249823, uint32_t(1)); }); });
}
// function 153032
Value w17920(const Call& c) { (void)c;     Value l_99555 = c[0]; 
return get(l_99555, NM(2052), SITE(162982));
}
// hornAt 153155
Value w17950(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99623 = c[0]; 
return ({ const Value t249942 = ({ const Value t249940 = G.HORNS2_4728; ({ const Value t249941[] = {Value(function(w17951, "", 1, {n3_99623}, 2))}; invoke(t249940, NM(355), SITE(163056), t249941, uint32_t(1)); }); }); truthy(t249942) ? t249942 : null; });
}
// b 153602
Value w18036(const Call& c) { Globals& G = *now_; (void)c;     Value r_99737 = c[0]; 
return listed({add(TX(15394), ({ const Value t250169[] = {r_99737}; call(G.him_4675, undefined, t250169, uint32_t(1)); })), TX(15395)});
}
// ok 153621
Value w18093(const Call& c) { (void)c;      
return Value(true);
}
// stop 153727
Value w18099(const Call& c) { (void)c;     Value why_99780 = c[0]; 
throw Thrown{({ const Value t250249[] = {why_99780}; construct(global(NM(1491), SITE(163304)), t250249, uint32_t(1)); })};
}
// function 153831
Value w18127(const Call& c) { (void)c;   const Value v_99839 = c.fn->held_()[0];  Value p2_99843 = c[0]; 
return Value(equal(get(p2_99843, NM(128), SITE(163455)), v_99839));
}
// f3 155219
Value f18247(Value v_100167, Value s2_100163, Value e_100164) { Globals& G = *now_; 
return ({ const Value t251627[] = {Value(Jround(({ double t251632 = ({ Value t251631 = ({ const Value t251628[] = {s2_100163, ({ const Value t251629 = v_100167; truthy(t251629) ? t251629 : Value(0.0); })}; call(G.pays_4851, undefined, t251628, uint32_t(2)); }); (num(t251631) * num(({ const Value t251630 = get(e_100164, NM(60), SITE(164362)); truthy(t251630) ? t251630 : Value(1.0); }))); }); (t251632 * (truthy(get(e_100164, NM(1919), SITE(164363))) ? G.CLUTCHPAY_4657 : 1.0)); })))}; call(G.money_4604, undefined, t251627, uint32_t(1)); });
}
// asks 156021
Value w18454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253305 = get(self, NM(3527), SITE(166121)); needObject(t253305); Value S37_100575 = get(t253305, NM(601), SITE(166122)); Value r_100576 = get(S37_100575, NM(1784), SITE(166123));
if (truthy(({ const Value t253314 = ({ const Value t253313 = ({ const bool t253309 = !truthy(({ Value t253307; t253307 = ({ const Value t253308 = r_100576; if (t253308.none()) goto L253306; get(t253308, NM(412), SITE(166124)); }); L253306: t253307; })); t253309 ? Value(t253309) : get(r_100576, NM(1965), SITE(166125)); }); truthy(t253313) ? t253313 : Value(!truthy(({ Value t253311; t253311 = ({ const Value t253312 = get(r_100576, NM(1615), SITE(166126)); if (t253312.none()) goto L253310; get(t253312, NM(1501), SITE(166127)); }); L253310: t253311; }))); }); truthy(t253314) ? t253314 : get(r_100576, NM(2075), SITE(166128)); }))) {
return TX(2);
}
Value km_100577 = ({ const Value t253315 = self; ({ const Value t253316[] = {r_100576}; invoke(t253315, NM(337), SITE(166129), t253316, uint32_t(1)); }); }); double left_100578 = (num(get(get(r_100576, NM(1615), SITE(166130)), NM(1501), SITE(166131))) - num(km_100577));
if ((less(km_100577, Value(0.3), 2) || (left_100578 <= 0.0))) {
return TX(2);
}
Value l_100579 = (truthy(get(get(r_100576, NM(1615), SITE(166134)), NM(78), SITE(166135))) ? listed({TX(16159)}) : listed({glue({TX(16160), get(get(r_100576, NM(1615), SITE(166132)), NM(863), SITE(166133)), TX(16161)})}));
if (less(km_100577, Value(2.0), 3)) {
(void)({ const Value t253317 = l_100579; ({ const Value t253318[] = {TX(16162)}; invoke(t253317, NM(2), SITE(166136), t253318, uint32_t(1)); }); });
}
return glue({TX(4777), ({ const Value t253319 = G.U_21; ({ const Value t253320[] = {TX(2787), Value(left_100578), Value(1.0)}; invoke(t253319, NM(77), SITE(166137), t253320, uint32_t(3)); }); }), TX(16163), ({ const Value t253321 = l_100579; ({ const Value t253322[] = {TX(197)}; invoke(t253321, NM(17), SITE(166138), t253322, uint32_t(1)); }); }), TX(16164)});
}
// function 157329
Value w18586(const Call& c) { (void)c;     Value c2_100938 = c[0]; 
return ({ const Value t254303 = get(c2_100938, NM(221), SITE(167252)); ({ const Value t254304[] = {({ const Value t254305 = c2_100938; ({ const Value t254306[] = {add(get(get(get(get(c2_100938, NM(633), SITE(167253)), NM(53), SITE(167254)), NM(2278), SITE(167255)), NM(7), SITE(167256)), Value(0.72))}; invoke(t254305, NM(83), SITE(167257), t254306, uint32_t(1)); }); }), Value(({ Value t254307 = get(get(c2_100938, NM(2206), SITE(167258)), NM(88), SITE(167259)); (num(t254307) - (1.45 * num(get(get(c2_100938, NM(2206), SITE(167260)), NM(135), SITE(167261))))); })), Value(function(w18587, "", 1, {c2_100938}, 2))}; invoke(t254303, NM(53), SITE(167262), t254304, uint32_t(3)); }); });
}
// function 157489
Value w18623(const Call& c) { (void)c;     Value q2_101017 = c[0]; 
return get(q2_101017, NM(122), SITE(167435));
}
// key 157514
Value w18644(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4996;
}
// stands 157519
Value w18649(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4988;
}
// function 158704
Value w18819(const Call& c) { (void)c;     Value c2_101464 = c[0]; 
return Value(!less(get(c2_101464, NM(488), SITE(168231)), Value(0.0), 1));
}
// fits 158728
Value w18837(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5048;
}
// rng4 158762
Value w18864(const Call& c) { (void)c;     Box* s2_101466 = box(c[0]); 
return Value(function(w18865, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101466), 0)}, 2));
}
// function 159217
Value w18893(const Call& c) { (void)c;   const Value n3_101544 = c.fn->held_()[0]; const double pk_101548 = num(c.fn->held_()[1]); const double u_101546 = num(c.fn->held_()[2]); const Value z_101545 = c.fn->held_()[3];  Value p_101549 = c[0]; 
return ({ const Value t255816 = p_101549; ({ const Value t255817[] = {Value(0.0), Value(0.0), Value(function(w18894, "", 1, {n3_101544, Value(pk_101548)}, 2)), Value(0.0), ((std::cos(u_101546) > 0.0) ? z_101545 : Value((-num(z_101545)))), z_101545}; invoke(t255816, NM(431), SITE(168428), t255817, uint32_t(6)); }); });
}
// fits2 159289
Value w18909(const Call& c) { (void)c;     Value G16_101589 = c[0]; 
return Value(!equal(get(G16_101589, NM(56), SITE(168500)), TX(1285)));
}
// function 159947
Value w18975(const Call& c) { (void)c;     Value c2_101751 = c[0]; 
return ({ const Value t256450 = c2_101751; ({ const Value t256451[] = {TX(4188), Value(function(w18976, "", 1, {c2_101751}, 2))}; invoke(t256450, NM(2212), SITE(168844), t256451, uint32_t(2)); }); });
}
// function 160240
Value w19041(const Call& c) { (void)c;      
return Value(1.0);
}
// wiper 160770
Value w19121(const Call& c) { Globals& G = *now_; (void)c;     Value p_102150 = c[0]; Value G16_102151 = c[1]; 
Value w_102152 = ({ const Value t257616[] = {G16_102151}; call(G.screen4_5106, undefined, t257616, uint32_t(1)); });
(void)({ const Value t257617 = p_102150; ({ const Value t257618[] = {element(w_102152, 0.0), element(w_102152, 1.0), Value(function(w19122, "", 1, {}, 2)), Value((-num(element(w_102152, 2.0))))}; invoke(t257617, NM(431), SITE(169592), t257618, uint32_t(4)); }); });
return undefined;
}
// play 160796
Value w19140(const Call& c) { (void)c;   const Value d_102184 = c.fn->held_()[0];  Value c2_102185 = c[0]; 
return f5668(c2_102185, d_102184);
}
// X 161065
Value w19165(const Call& c) { (void)c;   const Value V3_102240 = c.fn->held_()[0]; const Value dx_102244 = c.fn->held_()[1];  Value m3_102247 = c[0]; 
return ({ const Value t257806 = V3_102240; ({ const Value t257807[] = {add(m3_102247, dx_102244)}; invoke(t257806, NM(83), SITE(169700), t257807, uint32_t(1)); }); });
}
// function 162305
Value w19222(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102400 = c[0]; 
const Value t257997 = c2_102400; needObject(t257997); Value P14_102401 = get(t257997, NM(633), SITE(169829)); double way3_102402 = Jmod(num(get(c2_102400, NM(115), SITE(169830))), 3.0); Value w_102403 = ({ const Value t257998[] = {TX(2884), get(P14_102401, NM(447), SITE(169831))}; construct(G.Way2_4929, t257998, uint32_t(2)); });
(void)({ const Value t258001 = ({ const Value t257999 = w_102403; ({ const Value t258000[] = {Value(1.0)}; invoke(t257999, NM(644), SITE(169832), t258000, uint32_t(1)); }); }); ({ const Value t258002[] = {TX(988), Value(2.2)}; invoke(t258001, NM(922), SITE(169833), t258002, uint32_t(2)); }); });
Value t1_102404 = get(w_102403, NM(122), SITE(169834));
(void)({ const Value t258005 = ({ const Value t258003 = w_102403; ({ const Value t258004[] = {Value((-1.0))}; invoke(t258003, NM(644), SITE(169835), t258004, uint32_t(1)); }); }); ({ const Value t258006[] = {TX(762), Value(1.6)}; invoke(t258005, NM(922), SITE(169836), t258006, uint32_t(2)); }); });
(void)({ const Value t258007 = w_102403; ({ const Value t258008[] = {TX(470), Value(1.6)}; invoke(t258007, NM(922), SITE(169837), t258008, uint32_t(2)); }); });
if ((way3_102402 == 0.0)) {
{
(void)({ const Value t258011 = ({ const Value t258009 = w_102403; ({ const Value t258010[] = {Value(1.0)}; invoke(t258009, NM(644), SITE(169838), t258010, uint32_t(1)); }); }); ({ const Value t258012[] = {TX(988), Value(2.2)}; invoke(t258011, NM(922), SITE(169839), t258012, uint32_t(2)); }); });
}
} else {
if ((way3_102402 == 1.0)) {
{
(void)({ const Value t258017 = ({ const Value t258015 = ({ const Value t258013 = w_102403; ({ const Value t258014[] = {add(get(P14_102401, NM(126), SITE(169840)), Value(0.52))}; invoke(t258013, NM(918), SITE(169841), t258014, uint32_t(1)); }); }); ({ const Value t258016[] = {TX(180), Value(3.0)}; invoke(t258015, NM(922), SITE(169842), t258016, uint32_t(2)); }); }); ({ const Value t258018[] = {get(P14_102401, NM(447), SITE(169843))}; invoke(t258017, NM(918), SITE(169844), t258018, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t258023 = ({ const Value t258021 = ({ const Value t258019 = w_102403; ({ const Value t258020[] = {Value((num(get(P14_102401, NM(128), SITE(169845))) - 0.4))}; invoke(t258019, NM(918), SITE(169846), t258020, uint32_t(1)); }); }); ({ const Value t258022[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.3), Value(0.3)})})})}; invoke(t258021, NM(922), SITE(169847), t258022, uint32_t(3)); }); }); ({ const Value t258024[] = {get(P14_102401, NM(447), SITE(169848))}; invoke(t258023, NM(918), SITE(169849), t258024, uint32_t(1)); }); });
}
}
}
(void)({ const Value t258027 = ({ const Value t258025 = w_102403; ({ const Value t258026[] = {TX(816), Value(1.4)}; invoke(t258025, NM(922), SITE(169850), t258026, uint32_t(2)); }); }); invoke(t258027, NM(75), SITE(169851), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102403, NM(122), SITE(169852)), listed({listed({Value(0.3), TX(2884), TX(3904)}), listed({((way3_102402 == 0.0) ? add(t1_102404, Value(3.6)) : ((way3_102402 == 1.0) ? ({ Value t258029 = add(t1_102404, Value(4.0)); add(t258029, Value((({ Value t258028 = add(get(P14_102401, NM(126), SITE(169853)), Value(0.52)); (num(t258028) - num(get(P14_102401, NM(447), SITE(169854)))); }) / 1.15))); }) : ({ Value t258031 = add(t1_102404, Value(3.4)); add(t258031, Value((({ double t258030 = (num(get(P14_102401, NM(128), SITE(169855))) - 0.4); (t258030 - num(get(P14_102401, NM(447), SITE(169856)))); }) / 1.15))); }))), TX(2884), element(listed({TX(16674), TX(16675), TX(16676)}), way3_102402)})}), Value(array()), Value(function(w19223, "at", 1, {w_102403, Value(way3_102402), t1_102404, P14_102401, c2_102400}, 0))});
}
// function 162514
Value w19286(const Call& c) { (void)c;   const double a2_102578 = num(c.fn->held_()[0]); const Value f3_102584 = c.fn->held_()[1]; const double b_102585 = num(c.fn->held_()[2]);  Value p_102586 = c[0]; 
return ({ const Value t258473 = p_102586; ({ const Value t258474[] = {Value((a2_102578 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_102584) * num(f3_102584))))) + b_102585)), Value(function(w19287, "", 1, {f3_102584}, 2))}; invoke(t258473, NM(431), SITE(170218), t258474, uint32_t(3)); }); });
}
// function 164834
Value w19669(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103601 = c.fn->held_()[0];  Value id_103608 = c[0]; 
(void)({ Value t261597 = get(self, NM(2088), SITE(173139)); ({ const Value t261596 = ({ const Value t261595 = ({ Value t261593; t261593 = ({ const Value t261594 = element(G.BY_5167, id_103608); if (t261594.none()) goto L261592; element(t261594, 3.0); }); L261592: t261593; }); truthy(t261595) ? t261595 : TX(2); }); set(t261597, NM(2317), t261596, SITE(173140)); t261596; }); });
(void)({ Value t261599; t261599 = ({ const Value t261600 = app_103601; const Value t261601 = get(t261600, NM(2286), SITE(173141)); if (t261601.none()) goto L261598; ({ const Value t261602[] = {get(self, NM(509), SITE(173142)), id_103608}; call(t261601, t261600, t261602, uint32_t(2)); }); }); L261598: t261599; });
return undefined;
}
// sign 165606
Value w19772(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104059 = c[0]; Value n3_104060 = c[1]; 
return ({ const Value t262760[] = {get(c2_104059, NM(122), SITE(173799)), Value(({ double t262761 = G.GLOW2_5326; (t262761 + (num(n3_104060) * 0.16)); })), Value((({ double t262762 = G.GLOW2_5326; (t262762 + (num(n3_104060) * 0.16)); }) + 0.22))}; call(G.st_5288, undefined, t262760, uint32_t(3)); });
}
// rag 166510
Value f19875(double i_104542) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t264134[] = {Value(7.0), Value(i_104542)}; call(G.hash_226, undefined, t264134, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t264135[] = {Value(8.0), Value(i_104542)}; call(G.hash_226, undefined, t264135, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t264136[] = {Value(9.0), Value(i_104542)}; call(G.hash_226, undefined, t264136, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 166896
Value w19939(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_104735 = c.fn->held_()[0]; const Value k_104734 = c.fn->held_()[1];  Value p2_104738 = c[0]; 
for (Walk t264572(listed({Value(0.16), Value(0.84)})); t264572.next();) { Value a2_104739 = t264572.now();
{
(void)({ const Value t264573 = p2_104738; ({ const Value t264574[] = {Value((num(a2_104739) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7018)}; invoke(t264573, NM(126), SITE(175360), t264574, uint32_t(5)); }); });
}
}
(void)({ const Value t264575 = p2_104738; ({ const Value t264576[] = {Value(0.0), Value((-0.046)), Value(G.WIDE13_5372), Value(0.03), TX(17181), Value(0.0)}; invoke(t264575, NM(126), SITE(175361), t264576, uint32_t(6)); }); });
(void)({ const Value t264577 = self; ({ const Value t264578[] = {p2_104738}; invoke(t264577, NM(1712), SITE(175362), t264578, uint32_t(1)); }); });
for (Walk t264579(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17182), TX(17092)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17183), TX(17092)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17184), TX(17092)})})); t264579.next();) { const Value t264580 = listOf(t264579.now()); Value a2_104740 = element(t264580, 0.0); Value w_104741 = element(t264580, 1.0); Value h4_104742 = element(t264580, 2.0); Value c2_104743 = element(t264580, 3.0); Value e_104744 = element(t264580, 4.0);
(void)({ const Value t264581 = p2_104738; ({ const Value t264582[] = {a2_104740, Value(0.0), Value(function(w19940, "", 1, {w_104741, h4_104742, c2_104743, e_104744}, 2))}; invoke(t264581, NM(431), SITE(175363), t264582, uint32_t(3)); }); });
}
(void)({ const Value t264583 = self; ({ const Value t264584[] = {p2_104738}; invoke(t264583, NM(4012), SITE(175364), t264584, uint32_t(1)); }); });
(void)({ const Value t264585 = TX(82); set(x_104735, NM(157), t264585, SITE(175365)); t264585; });
(void)({ const Value t264586 = x_104735; invoke(t264586, NM(159), SITE(175366), nullptr, uint32_t(0)); });
{ double i_104746 = 0.0;
for (; (i_104746 <= 30.0); (i_104746 = (i_104746 + 1.0))) {
(void)({ const Value t264588 = x_104735; ({ const Value t264589[] = {Value(({ double t264590 = (i_104746 / 30.0); (t264590 * G.WIDE13_5372); })), ({ const Value t264591 = self; ({ const Value t264592[] = {Value((i_104746 / 30.0))}; invoke(t264591, NM(48), SITE(175367), t264592, uint32_t(1)); }); })}; invoke(t264588, NM(165), SITE(175368), t264589, uint32_t(2)); }); });
} }
(void)({ const Value t264593 = TX(17185); set(x_104735, NM(158), t264593, SITE(175369)); t264593; });
(void)({ const double t264594 = ((0.0036 * num(k_104734)) / num(k_104734)); set(x_104735, NM(162), Value(t264594), SITE(175370)); t264594; });
(void)({ const Value t264595 = x_104735; invoke(t264595, NM(163), SITE(175371), nullptr, uint32_t(0)); });
return undefined;
}
// block 167001
Value w19954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104791 = c[0]; Value a2_104792 = c[1]; Value b_104793 = c[2]; 
(void)({ const Value t264742 = p_104791; ({ const Value t264743[] = {Value((num(a2_104792) - 0.08)), b_104793, Value(0.16), Value(0.07), ({ const Value t264744 = p_104791; ({ const Value t264745[] = {Value(0.0), b_104793, Value(0.0), add(b_104793, Value(0.07)), listed({Value(0.0), TX(4238)}), listed({Value(1.0), TX(17218)})}; invoke(t264744, NM(236), SITE(175478), t264745, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t264742, NM(126), SITE(175479), t264743, uint32_t(8)); }); });
(void)({ const Value t264746 = p_104791; ({ const Value t264747[] = {listed({listed({Value((num(a2_104792) - 0.08)), add(b_104793, Value(0.055))}), listed({Value((num(a2_104792) - 0.03)), add(b_104793, Value(0.07))})}), TX(17139), Value(0.0014)}; invoke(t264746, NM(183), SITE(175480), t264747, uint32_t(3)); }); });
(void)({ const Value t264748 = p_104791; ({ const Value t264749[] = {listed({listed({add(a2_104792, Value(0.08)), add(b_104793, Value(0.055))}), listed({add(a2_104792, Value(0.03)), add(b_104793, Value(0.07))})}), TX(17139), Value(0.0014)}; invoke(t264748, NM(183), SITE(175481), t264749, uint32_t(3)); }); });
for (Walk t264750(listed({Value((-0.042)), Value(0.042)})); t264750.next();) { Value d_104794 = t264750.now();
(void)({ const Value t264751 = p_104791; ({ const Value t264752[] = {Value((num(add(a2_104792, d_104794)) - 0.003)), b_104793, Value(0.006), Value(0.07), TX(3823), Value(0.0)}; invoke(t264751, NM(126), SITE(175482), t264752, uint32_t(6)); }); });
}
(void)({ const Value t264753 = self; ({ const Value t264754[] = {p_104791, TX(17219), a2_104792, add(b_104793, Value(0.024)), Value(0.024), Value(0.07), TX(4615), Value(700.0)}; invoke(t264753, NM(37), SITE(175483), t264754, uint32_t(8)); }); });
return undefined;
}
// function 167375
Value w20003(const Call& c) { Globals& G = *now_; (void)c;   const double n3_105023 = num(c.fn->held_()[0]);  Value p2_105024 = c[0]; 
{ double i_105025 = 0.0;
for (; (i_105025 < n3_105023); (i_105025 = (i_105025 + 1.0))) {
{
double e_105026 = ({ double t265285 = ((i_105025 - ((n3_105023 - 1.0) / 2.0)) * ((n3_105023 > 5.0) ? 0.085 : 0.12)); (t265285 + ((num(({ const Value t265284[] = {Value(61.0), Value(i_105025)}; call(G.hash_226, undefined, t265284, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_105027 = ({ Value t265287 = G.BAND3_5408; element(t265287, ({ double t265286 = i_105025; Jmod(t265286, num(lengthOf(G.BAND3_5408, SITE(175810)))); })); }); double l_105028 = (0.088 + (0.014 * num(({ const Value t265288[] = {Value(62.0), Value(i_105025)}; call(G.hash_226, undefined, t265288, uint32_t(2)); }))));
(void)({ const Value t265289 = p2_105024; ({ const Value t265290[] = {Value(0.0), Value(0.0), Value(function(w20004, "", 1, {Value(l_105028), c2_105027}, 2)), Value(e_105026)}; invoke(t265289, NM(431), SITE(175811), t265290, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 167682
Value w20046(const Call& c) { Globals& G = *now_; (void)c;     Value p_105241 = c[0]; Value w_105242 = c[1]; Value h4_105243 = c[2]; 
(void)({ const Value t265733[] = {p_105241, w_105242, h4_105243, TX(17318), TX(17319)}; call(G.night10_5432, undefined, t265733, uint32_t(5)); });
{ double i_105244 = 0.0;
for (; (i_105244 < 16.0); (i_105244 = (i_105244 + 1.0))) {
(void)({ const Value t265735 = p_105241; ({ const Value t265736[] = {Value((i_105244 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t265737[] = {Value(1.0), Value(i_105244)}; call(G.hash_226, undefined, t265737, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t265738[] = {Value(2.0), Value(i_105244)}; call(G.hash_226, undefined, t265738, uint32_t(2)); }))))), TX(17320), Value(0.0)}; invoke(t265735, NM(112), SITE(176036), t265736, uint32_t(5)); }); });
} }
{ double i_105245 = 0.0;
for (; (i_105245 < 9.0); (i_105245 = (i_105245 + 1.0))) {
(void)({ const Value t265740 = p_105241; ({ const Value t265741[] = {Value(({ double t265743 = (0.6 + (i_105245 * 1.2)); (t265743 + (0.5 * num(({ const Value t265742[] = {Value(3.0), Value(i_105245)}; call(G.hash_226, undefined, t265742, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t265744[] = {Value(4.0), Value(i_105245)}; call(G.hash_226, undefined, t265744, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_105245, 3.0)) ? TX(4109) : TX(17321)), Value(0.0)}; invoke(t265740, NM(126), SITE(176037), t265741, uint32_t(6)); }); });
} }
(void)({ const Value t265745 = p_105241; ({ const Value t265746[] = {Value((-0.1)), Value(0.3), add(w_105242, Value(0.2)), Value(0.32), TX(17322), Value(0.0)}; invoke(t265745, NM(126), SITE(176038), t265746, uint32_t(6)); }); });
(void)({ const Value t265747[] = {p_105241, w_105242, TX(17323), Value(0.34)}; call(G.tarmac2_5434, undefined, t265747, uint32_t(4)); });
(void)({ const Value t265748 = p_105241; ({ const Value t265749[] = {Value((-0.1)), Value(0.3), add(w_105242, Value(0.2)), Value(0.025), TX(3704), Value(0.0)}; invoke(t265748, NM(126), SITE(176039), t265749, uint32_t(6)); }); });
{ double a2_105246 = 0.3;
for (; less(Value(a2_105246), w_105242, 0); (void)(a2_105246 = (a2_105246 + 1.35))) {
(void)({ const Value t265751 = p_105241; ({ const Value t265752[] = {Value(a2_105246), Value(0.34), Value(0.07), Value(0.44), TX(4719)}; invoke(t265751, NM(126), SITE(176040), t265752, uint32_t(5)); }); });
} }
(void)({ const Value t265753 = p_105241; ({ const Value t265754[] = {Value((-0.1)), Value(0.62), add(w_105242, Value(0.2)), Value(0.17), ({ const Value t265755 = p_105241; ({ const Value t265756[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4719)}), listed({Value(0.5), TX(4307)}), listed({Value(1.0), TX(1625)})}; invoke(t265755, NM(236), SITE(176041), t265756, uint32_t(7)); }); })}; invoke(t265753, NM(126), SITE(176042), t265754, uint32_t(5)); }); });
(void)({ const Value t265757 = p_105241; ({ const Value t265758[] = {Value((-0.1)), Value(0.695), add(w_105242, Value(0.2)), Value(0.02), TX(1636), Value(0.0)}; invoke(t265757, NM(126), SITE(176043), t265758, uint32_t(6)); }); });
(void)({ const Value t265759 = p_105241; ({ const Value t265760[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4163)}; invoke(t265759, NM(126), SITE(176044), t265760, uint32_t(5)); }); });
(void)({ const Value t265761 = p_105241; ({ const Value t265762[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4163)}; invoke(t265761, NM(126), SITE(176045), t265762, uint32_t(5)); }); });
(void)({ const Value t265763 = p_105241; ({ const Value t265764[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17274), G.INK20_5413, Value(0.04)}; invoke(t265763, NM(126), SITE(176046), t265764, uint32_t(7)); }); });
(void)({ const Value t265765 = p_105241; ({ const Value t265766[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4166), Value(0.03), Value(0.02)}; invoke(t265765, NM(126), SITE(176047), t265766, uint32_t(8)); }); });
(void)({ const Value t265767 = p_105241; ({ const Value t265768[] = {TX(17324), Value(0.8), Value(1.6), Value(0.3), TX(17325)}; invoke(t265767, NM(122), SITE(176048), t265768, uint32_t(5)); }); });
return undefined;
}
// live 167931
Value w20081(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105320 = c.fn->held_()[0];  Value p_105328 = c[0]; Value t_105329 = c[1]; 
(void)({ const Value t266032 = p_105328; ({ const Value t266033[] = {Value(0.5), Value(0.02), Value(function(w20082, "", 1, {q2_105320}, 2))}; invoke(t266032, NM(431), SITE(176153), t266033, uint32_t(3)); }); });
(void)({ const Value t266034[] = {p_105328, Value(2.55), TX(2886), made(SHAPE(2738), {t_105329, (less(t_105329, Value(3.4), 0) ? TX(625) : TX(58)), Value((less(t_105329, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5423, undefined, t266034, uint32_t(4)); });
(void)({ const Value t266035[] = {p_105328, Value(3.75), TX(2880), made(SHAPE(2739), {add(t_105329, Value(1.0)), Value((-1.0)), TX(60)})}; call(G.man2_5423, undefined, t266035, uint32_t(4)); });
return undefined;
}
// there 170178
Value w20436(const Call& c) { (void)c;      
return f6005(2.0);
}
// dusk 170205
Value w20440(const Call& c) { (void)c;     Value q2_106331 = c[0]; 
Value e_106332 = ({ Value t268807; t268807 = ({ const Value t268810 = ({ const Value t268809 = ({ const Value t268808 = get(q2_106331, NM(302), SITE(177411)); if (t268808.none()) goto L268806; get(t268808, NM(77), SITE(177412)); }); if (t268809.none()) goto L268806; get(t268809, NM(1984), SITE(177413)); }); if (t268810.none()) goto L268806; get(t268810, NM(75), SITE(177414)); }); L268806: t268807; });
return made(SHAPE(2817), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4593), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4726), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(17807), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w20441, "back", 3, {e_106332}, 2)), Value(function(w20442, "live", 3, {e_106332}, 2)), Value(function(w20444, "over", 1, {}, 2))});
}
// back 170257
Value w20446(const Call& c) { Globals& G = *now_; (void)c;     Value p_106345 = c[0]; Value w_106346 = c[1]; Value h4_106347 = c[2]; 
(void)({ const Value t268866[] = {p_106345, w_106346, h4_106347, TX(17816), TX(17817)}; call(G.night10_5432, undefined, t268866, uint32_t(5)); });
Value l_106348 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_106349 = 0.0;
for (; (i_106349 <= 14.0); (i_106349 = (i_106349 + 1.0))) {
(void)({ const Value t268868 = l_106348; ({ const Value t268869[] = {listed({Value((({ double t268870 = (i_106349 / 14.0); (t268870 * num(add(w_106346, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t268871[] = {Value(i_106349), Value(11.0)}; call(G.hash_226, undefined, t268871, uint32_t(2)); })))))})}; invoke(t268868, NM(2), SITE(177438), t268869, uint32_t(1)); }); });
} }
(void)({ const Value t268872 = l_106348; ({ const Value t268873[] = {listed({add(w_106346, Value(0.2)), Value(0.3)})}; invoke(t268872, NM(2), SITE(177439), t268873, uint32_t(1)); }); });
(void)({ const Value t268874 = p_106345; ({ const Value t268875[] = {l_106348, TX(17818), Value(0.0)}; invoke(t268874, NM(221), SITE(177440), t268875, uint32_t(3)); }); });
(void)({ const Value t268876 = p_106345; ({ const Value t268877[] = {Value((-0.1)), Value((-2.0)), add(w_106346, Value(0.2)), Value(2.42), ({ const Value t268878 = p_106345; ({ const Value t268879[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17819)}), listed({Value(1.0), TX(17820)})}; invoke(t268878, NM(236), SITE(177441), t268879, uint32_t(6)); }); }), Value(0.0)}; invoke(t268876, NM(126), SITE(177442), t268877, uint32_t(6)); }); });
{ double i_106350 = 0.0;
for (; (i_106350 < 34.0); (i_106350 = (i_106350 + 1.0))) {
{
double a2_106351 = (num(({ const Value t268881[] = {Value(i_106350), Value(1.0)}; call(G.hash_226, undefined, t268881, uint32_t(2)); })) * num(w_106346)); double b_106352 = (0.34 - (0.95 * Jpow(num(({ const Value t268882[] = {Value(i_106350), Value(2.0)}; call(G.hash_226, undefined, t268882, uint32_t(2)); })), 1.4))); double s2_106353 = (0.12 + (0.3 * (0.4 - b_106352)));
(void)({ const Value t268883 = p_106345; ({ const Value t268884[] = {listed({listed({Value(a2_106351), Value(b_106352)}), listed({Value((a2_106351 + s2_106353)), Value((b_106352 + 0.03))}), listed({Value((a2_106351 + (s2_106353 * 1.8))), Value((b_106352 - 0.01))})}), TX(17821), Value(0.008)}; invoke(t268883, NM(183), SITE(177443), t268884, uint32_t(3)); }); });
}
} }
(void)({ const Value t268885 = p_106345; ({ const Value t268886[] = {Value((-0.1)), Value(0.3), add(w_106346, Value(0.2)), Value(0.02), TX(4480), Value(0.0)}; invoke(t268885, NM(126), SITE(177444), t268886, uint32_t(6)); }); });
return undefined;
}
// over 170304
Value w20452(const Call& c) { Globals& G = *now_; (void)c;     Value p_106369 = c[0]; Value t_106370 = c[1]; 
(void)({ const Value t268943 = p_106369; ({ const Value t268944[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t268943, NM(314), SITE(177470), t268944, uint32_t(5)); }); });
(void)({ const Value t268945 = p_106369; ({ const Value t268946[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t268947[] = {Value((num(t_106370) * 2.0))}; call(G.sin11_5471, undefined, t268947, uint32_t(1)); })))))}; invoke(t268945, NM(314), SITE(177471), t268946, uint32_t(5)); }); });
return undefined;
}
// function 170324
Value w20456(const Call& c) { (void)c;   const Value q3_106377 = c.fn->held_()[0];  Value b_106381 = c[0]; 
return ({ const Value t268999 = q3_106377; ({ const Value t269000[] = {b_106381}; invoke(t268999, NM(57), SITE(177493), t269000, uint32_t(1)); }); });
}
// function 170819
Value w20553(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106696 = c[0]; 
(void)({ const Value t269712 = p2_106696; ({ const Value t269713[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(17955), G.INK21_5468, Value(0.0), Value(0.003)}; invoke(t269712, NM(126), SITE(177824), t269713, uint32_t(8)); }); });
(void)({ const Value t269714 = p2_106696; ({ const Value t269715[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(17959), Value(0.0)}; invoke(t269714, NM(216), SITE(177825), t269715, uint32_t(6)); }); });
return undefined;
}
// function 170889
Value w20569(const Call& c) { Globals& G = *now_; (void)c;     Value p_106740 = c[0]; Value w_106741 = c[1]; Value h4_106742 = c[2]; 
(void)({ const Value t269814[] = {p_106740, Value((-0.1)), add(w_106741, Value(0.2)), add(h4_106742, Value(0.2)), TX(17628), Value(0.16)}; call(G.planks3_5444, undefined, t269814, uint32_t(6)); });
(void)({ const Value t269815 = p_106740; ({ const Value t269816[] = {Value(1.02), Value((num(h4_106742) * 0.4)), Value(0.9), Value((num(h4_106742) * 0.5)), ({ const Value t269817 = p_106740; ({ const Value t269818[] = {Value(0.0), Value((num(h4_106742) * 0.4)), Value(0.0), Value((num(h4_106742) * 0.9)), listed({Value(0.0), TX(17629)}), listed({Value(1.0), TX(17758)})}; invoke(t269817, NM(236), SITE(177886), t269818, uint32_t(6)); }); }), TX(17580), Value(0.0), Value(0.05)}; invoke(t269815, NM(126), SITE(177887), t269816, uint32_t(8)); }); });
{ double i_106743 = 0.0;
for (; (i_106743 < 6.0); (i_106743 = (i_106743 + 1.0))) {
(void)({ const Value t269820 = p_106740; ({ const Value t269821[] = {Value((1.1 + (i_106743 * 0.13))), Value(({ double t269823 = (num(h4_106742) * 0.56); (t269823 + (0.015 * num(({ const Value t269822[] = {Value(i_106743)}; call(G.sin11_5471, undefined, t269822, uint32_t(1)); })))); })), Value(0.011), TX(4118), Value(0.0)}; invoke(t269820, NM(112), SITE(177888), t269821, uint32_t(5)); }); });
} }
(void)({ const Value t269824 = p_106740; ({ const Value t269825[] = {Value((-0.1)), Value((-0.1)), add(w_106741, Value(0.2)), Value(((num(h4_106742) * 0.22) + 0.1)), ({ const Value t269826 = p_106740; ({ const Value t269827[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106742) * 0.22)), listed({Value(0.0), TX(17168)}), listed({Value(1.0), TX(17975)})}; invoke(t269826, NM(236), SITE(177889), t269827, uint32_t(6)); }); }), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t269824, NM(126), SITE(177890), t269825, uint32_t(8)); }); });
return undefined;
}
// over 171219
Value w20636(const Call& c) { (void)c;     Value p_106952 = c[0]; 
return ({ const Value t270314 = p_106952; ({ const Value t270315[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t270314, NM(314), SITE(178118), t270315, uint32_t(5)); }); });
}
// function 172215
Value w20814(const Call& c) { (void)c;   const Value car3_107329 = c.fn->held_()[0];  Value c2_107339 = c[0]; 
return Value(!equal(c2_107339, car3_107329));
}
// function 172233
Value w20825(const Call& c) { (void)c;     Value c2_107362 = c[0]; 
return ({ const Value t272011 = get(c2_107362, NM(1962), SITE(179873)); !truthy(t272011) ? t272011 : Value(!truthy(get(c2_107362, NM(854), SITE(179874)))); });
}
// gained 172320
Value w20861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107453 = c[0]; 
Value p_107454 = get(get(self, NM(77), SITE(180093)), NM(1994), SITE(180094)); Value m3_107455 = ({ const Value t272245 = get(p_107454, NM(2047), SITE(180095)); truthy(t272245) ? t272245 : Value(array()); });
if (!truthy(lengthOf(m3_107455, SITE(180096)))) {
return listed({TX(2), get(v_107453, NM(1836), SITE(180097))});
}
bool all6_107456 = ({ Value t272247 = lengthOf(({ const Value t272246[] = {m3_107455}; call(G.slipsOf_5385, undefined, t272246, uint32_t(1)); }), SITE(180098)); equal(t272247, lengthOf(m3_107455, SITE(180099))); }); Value own8_107457 = ({ const Value t272248[] = {({ const Value t272249 = m3_107455; ({ const Value t272250[] = {Value(function(w20862, "", 1, {}, 2))}; invoke(t272249, NM(16), SITE(180100), t272250, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180101)), t272248, uint32_t(1)); });
return listed({({ const Value t272251 = self; ({ const Value t272252[] = {glue({TX(18317), get(get(self, NM(77), SITE(180102)), NM(395), SITE(180103)), TX(197), get(get(self, NM(77), SITE(180104)), NM(1901), SITE(180105)), TX(197), get(get(self, NM(77), SITE(180106)), NM(106), SITE(180107)), TX(197), get(p_107454, NM(64), SITE(180108)), TX(197), lengthOf(get(get(self, NM(77), SITE(180109)), NM(2036), SITE(180110)), SITE(180111))}), m3_107455}; invoke(t272251, NM(870), SITE(180112), t272252, uint32_t(2)); }); }), (all6_107456 ? ({ const Value t272253 = get(v_107453, NM(1836), SITE(180113)); ({ const Value t272254[] = {Value(function(w20863, "", 1, {own8_107457}, 2))}; invoke(t272253, NM(52), SITE(180114), t272254, uint32_t(1)); }); }) : get(v_107453, NM(1836), SITE(180115)))});
}
// function 172765
Value w20961(const Call& c) { (void)c;   const Value e_107623 = c.fn->held_()[0];   
(void)({ const bool t272855 = true; set(e_107623, NM(952), Value(t272855), SITE(180726)); t272855; });
return undefined;
}
// mutedHere 172788
Value w20966(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5584, NM(322), SITE(180736)), TX(192)) && !truthy(get(G.S36_5584, NM(2336), SITE(180737)))));
}
// function 173346
Value w20998(const Call& c) { (void)c;   Box* id_107681 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_107680 = c.fn->held_()[1]; Box* gone2_107683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_107676 = c.fn->held_()[4]; const Value out10_107679 = c.fn->held_()[5];  Value e_107687 = c[0]; 
if ((({ Value t273249 = get(e_107687, NM(2358), SITE(181053)); !equal(t273249, id_107681->v); }) || !truthy(call(can5_107680, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_107688 = (truthy(gone2_107683->v) ? 4.0 : 18.0); bool off3_107690 = (((({ double t273251 = ({ Value t273250 = get(r_107682->v, NM(12), SITE(181054)); (num(t273250) - num(get(e_107687, NM(2352), SITE(181055)))); }); f20999(t273251, get(r_107682->v, NM(12), SITE(181056)), m3_107688); }) || ({ double t273254 = ({ Value t273252 = get(e_107687, NM(2352), SITE(181057)); (num(t273252) - num(get(r_107682->v, NM(300), SITE(181058)))); }); f20999(t273254, Value(({ Value t273253 = global(NM(9), SITE(181059)); (num(t273253) - num(get(r_107682->v, NM(300), SITE(181060)))); })), m3_107688); })) || ({ double t273256 = ({ Value t273255 = get(r_107682->v, NM(13), SITE(181061)); (num(t273255) - num(get(e_107687, NM(2353), SITE(181062)))); }); f20999(t273256, get(r_107682->v, NM(13), SITE(181063)), m3_107688); })) || ({ double t273259 = ({ Value t273257 = get(e_107687, NM(2353), SITE(181064)); (num(t273257) - num(get(r_107682->v, NM(1870), SITE(181065)))); }); f20999(t273259, Value(({ Value t273258 = global(NM(10), SITE(181066)); (num(t273258) - num(get(r_107682->v, NM(1870), SITE(181067)))); })), m3_107688); }));
if (!equal(Value(off3_107690), gone2_107683->v)) {
(void)f20996(off3_107690, gone2_107683, el2_107676, out10_107679);
}
return undefined;
}
// function 173788
Value w21061(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273599 = G.holdA_5720; truthy(t273599) ? Value(t273599) : Value(!truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// down4 173827
Value w21070(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273628 = true; set(G.S36_5584, NM(1722), Value(t273628), SITE(181440)); t273628; });
if (truthy(({ const Value t273630 = ({ const Value t273629 = get(G.S36_5584, NM(1748), SITE(181441)); !truthy(t273629) ? t273629 : Value(equal(get(get(G.host3_5565, NM(939), SITE(181442)), NM(35), SITE(181443)), Value(0.0))); }); !truthy(t273630) ? t273630 : Value(!truthy(get(get(G.host3_5565, NM(939), SITE(181444)), NM(2387), SITE(181445)))); }))) {
return (truthy(({ const Value t273633[] = {get(G.host3_5565, NM(939), SITE(181448))}; call(G.noBack_5735, undefined, t273633, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_5565, NM(939), SITE(181446)), NM(1830), SITE(181447)), Value(5.0), 0) ? ({ const Value t273631[] = {Value(true)}; call(G.walk4_5733, undefined, t273631, uint32_t(1)); }) : ({ const Value t273632[] = {TX(18484), TX(4967), Value(1500.0)}; call(G.say3_6976, undefined, t273632, uint32_t(3)); })));
}
(void)({ const Value t273634 = G.host3_5565; ({ const Value t273635[] = {TX(4889), made(SHAPE(61), {Value((-1.0))})}; invoke(t273634, NM(2318), SITE(181449), t273635, uint32_t(2)); }); });
return undefined;
}
// function 174082
Value w21119(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_107790 = c.fn->held_()[0];  Value e_107793 = c[0]; 
if (equal(get(G.S36_5584, NM(322), SITE(181673)), TX(2787))) {
{
(void)f21118(e_107793);
{ try {
(void)({ const Value t273843 = f3_107790; ({ const Value t273844[] = {get(e_107793, NM(2358), SITE(181674))}; invoke(t273843, NM(2359), SITE(181675), t273844, uint32_t(1)); }); });
}
 catch (Thrown& t273842) { (void)t273842; 
} }
}
}
return undefined;
}
// tiltNow 174190
static Sleeper g21128(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_107797 = get(G.tilt_5778, NM(520), SITE(181691)); Value now4_107798 = (co_await Wait{({ const Value t273856 = G.tilt_5778; ({ const Value t273857[] = {Value(!!truthy(get(get(G.S36_5584, NM(2360), SITE(181692)), NM(3011), SITE(181693))))}; invoke(t273856, NM(179), SITE(181694), t273857, uint32_t(1)); }); })});
if (truthy(({ const Value t273859 = ({ const bool t273858 = !equal(now4_107798, was_107797); !t273858 ? Value(t273858) : element(G.TILTED_5777, now4_107798); }); !truthy(t273859) ? t273859 : G.sheet9_5780; }))) {
{
(void)({ const Value t273860 = G.shown2_5785; ({ const Value t273861[] = {TX(18507)}; invoke(t273860, NM(232), SITE(181695), t273861, uint32_t(1)); }); });
(void)({ const Value t273862[] = {(equal(now4_107798, TX(2783)) ? TX(18508) : TX(18509)), TX(4967), Value(4000.0)}; call(G.say3_6976, undefined, t273862, uint32_t(3)); });
}
}
if (equal(G.sheet9_5780, TX(18510))) {
(void)f6061(G.sheet9_5780, Value(true));
}
co_return undefined;
}
Value w21128(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21128(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 174607
Value w21243(const Call& c) { Globals& G = *now_; (void)c;     Value e_107958 = c[0]; 
if ((equal(get(get(e_107958, NM(3549), SITE(182397)), NM(49), SITE(182398)), TX(18903)) && !truthy(get(get(e_107958, NM(3549), SITE(182399)), NM(495), SITE(182400))))) {
{
(void)({ Value t274651 = get(e_107958, NM(3549), SITE(182406)); ({ const Value t274650 = (truthy(({ const Value t274648 = regex(TX(18572), ""); ({ const Value t274649[] = {get(get(G.drivers_4341, NM(939), SITE(182403)), NM(64), SITE(182404))}; invoke(t274648, NM(210), SITE(182405), t274649, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4341, NM(939), SITE(182401)), NM(64), SITE(182402))); set(t274651, NM(495), t274650, SITE(182407)); t274650; }); });
(void)({ Value t274653 = get(e_107958, NM(3549), SITE(182410)); ({ const Value t274652 = get(get(G.drivers_4341, NM(939), SITE(182408)), NM(64), SITE(182409)); set(t274653, NM(4067), t274652, SITE(182411)); t274652; }); });
}
}
return undefined;
}
// function 174980
Value w21326(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5668, undefined, nullptr, uint32_t(0));
}
// function 174983
Value w21332(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274897[] = {Value(true)}; call(G.horn2_5700, undefined, t274897, uint32_t(1)); });
}
// done 175740
Value w21379(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t275070[] = {Value(1.0)}; call(G.greeted_4340, undefined, t275070, uint32_t(1)); });
(void)({ const Value t275071[] = {null}; call(G.point_5845, undefined, t275071, uint32_t(1)); });
return undefined;
}
// function 175776
Value w21382(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t275092 = get(G.S36_5584, NM(930), SITE(182853)); !truthy(t275092) ? t275092 : Value(!truthy(get(global(NM(5), SITE(182854)), NM(952), SITE(182855)))); }))) {
(void)({ const Value t275093 = G.pad2_5854; ({ const Value t275094[] = {Value(0.008)}; invoke(t275093, NM(4078), SITE(182856), t275094, uint32_t(1)); }); });
}
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)w189, "waterface.js:47 function"},
{(const void*)f203, "germanyview.js:113 has9"},
{(const void*)f397, "road.js:50 moved2"},
{(const void*)f415, "road.js:181 put6"},
{(const void*)f418, "road.js:184 lanes2"}, {(const void*)w418, "road.js:184 lanes2"},
{(const void*)f507, "roadlife.js:24 sketch"}, {(const void*)w507, "roadlife.js:24 sketch"},
{(const void*)f540, "figure.js:159 disc"}, {(const void*)w540, "figure.js:159 disc"},
{(const void*)w634, "figure.js:214 pad"},
{(const void*)w727, "wildkin.js:99 function"},
{(const void*)f756, "roadyard.js:32 drive2"},
{(const void*)w806, "roadstop.js:29 function"},
{(const void*)f892, "restplace.js:83 playground"},
{(const void*)w939, "stationlocal.js:70 function"},
{(const void*)w1076, "stationlocal.js:159 function"},
{(const void*)g1110, "stationwild.js:18 function"}, {(const void*)w1110, "stationwild.js:18 function"},
{(const void*)g1416, "stationmoon.js:21 function"}, {(const void*)w1416, "stationmoon.js:21 function"},
{(const void*)g1453, "stationmoon.js:34 function"}, {(const void*)w1453, "stationmoon.js:34 function"},
{(const void*)w1478, "stationway.js:51 ahead"},
{(const void*)f1492, "stationlife.js:242 leash"},
{(const void*)f1536, "bodylight.js:16 shape3"},
{(const void*)f1554, "carvents.js:51 wall4"},
{(const void*)f1653, "carart.js:1385 seam"},
{(const void*)f1721, "clouds.js:54 is"},
{(const void*)w1772, "shopwrecks.js:26 function"},
{(const void*)f1965, "lightview.js:28 cone"},
{(const void*)w2007, "roadview.js:343 forest"},
{(const void*)w2019, "roadview.js:363 function"},
{(const void*)f2033, "roadview.js:391 trees3"}, {(const void*)w2033, "roadview.js:391 trees3"},
{(const void*)f2036, "roadview.js:410 body3"},
{(const void*)f2096, "roadview.js:507 h5"},
{(const void*)f2115, "roadview.js:579 banks2"},
{(const void*)f2118, "roadview.js:580 ok2"},
{(const void*)f2291, "roadview.js:294 fore2"},
{(const void*)w2367, "alpsvillage.js:35 function"},
{(const void*)f2441, "nevadaview.js:312 fronts4"}, {(const void*)w2441, "nevadaview.js:312 fronts4"},
{(const void*)w2444, "nevadaview.js:314 function"},
{(const void*)w2478, "nevadaland.js:67 function"},
{(const void*)w2601, "africahouses.js:26 function"},
{(const void*)f2743, "asiaview.js:137 seen2"},
{(const void*)f2784, "asiaplaces.js:40 shrine"},
{(const void*)w2812, "asiaplaces.js:94 function"},
{(const void*)f2813, "asiaplaces.js:102 oldstreet"},
{(const void*)f2851, "africaplaces.js:56 barerows"},
{(const void*)f2855, "africaplaces.js:74 mudhouse"},
{(const void*)f3077, "mooncity.js:70 r"}, {(const void*)w3077, "mooncity.js:70 r"},
{(const void*)f3206, "mooncity.js:214 want"},
{(const void*)w3224, "mooncity.js:234 function"},
{(const void*)w3304, "moonlockview.js:127 function"},
{(const void*)f3555, "japantowns.js:28 machiya"},
{(const void*)w3571, "japansights.js:21 function"},
{(const void*)f3636, "japanlittles.js:22 robed2"},
{(const void*)f3645, "japanview.js:10 either3"},
{(const void*)f3788, "bridges.js:38 put6"},
{(const void*)f3806, "fans.js:32 limb6"},
{(const void*)f3993, "form3.js:109 lit6"},
{(const void*)w4004, "form3.js:122 function"},
{(const void*)w4020, "form3.js:127 function"},
{(const void*)w4027, "form3.js:131 function"},
{(const void*)w4051, "form3.js:183 function"},
{(const void*)f4105, "houses.js:47 ring6"},
{(const void*)f4117, "lineup.js:13 lamp8"},
{(const void*)f4170, "meet.js:38 places2"},
{(const void*)f4214, "meet.js:103 paint4"},
{(const void*)w4219, "meet.js:111 function"},
{(const void*)f4235, "lines.js:7 X"},
{(const void*)f4309, "wetland.js:23 r"},
{(const void*)w4364, "solid.js:9 function"},
{(const void*)w4427, "solid.js:61 function"},
{(const void*)w4434, "solid.js:65 function"},
{(const void*)w4459, "solid.js:75 function"},
{(const void*)w4502, "solid.js:101 function"},
{(const void*)w4549, "solid.js:152 function"},
{(const void*)w4582, "traffic.js:152 function"},
{(const void*)w4670, "rear.js:27 function"},
{(const void*)f4714, "scene.js:231 h4"},
{(const void*)f4729, "crash.js:136 P14"},
{(const void*)f4742, "carbook.js:18 at14"},
{(const void*)w4770, "ground.js:34 function"},
{(const void*)f4778, "rival.js:22 untilStop"},
{(const void*)w4787, "radio.js:22 function"},
{(const void*)w4793, "radio.js:24 function"},
{(const void*)f4819, "builder.js:62 fell"}, {(const void*)w4819, "builder.js:62 fell"},
{(const void*)w4900, "builder.js:54 sellengine"},
{(const void*)w4944, "story.js:573 function"},
{(const void*)f4956, "story.js:537 waiting"}, {(const void*)w4956, "story.js:537 waiting"},
{(const void*)w4990, "career.js:265 decide"},
{(const void*)w5096, "career.js:717 function"},
{(const void*)f5119, "career.js:756 callAfter"},
{(const void*)w5156, "career.js:873 function"},
{(const void*)w5171, "career.js:898 function"},
{(const void*)w5254, "shoprudy.js:31 function"},
{(const void*)w5315, "shopmarta.js:21 function"},
{(const void*)w5391, "shopollie.js:72 function"},
{(const void*)f5409, "shopollie.js:127 idle2"}, {(const void*)w5409, "shopollie.js:127 idle2"},
{(const void*)w5442, "shopdrive.js:33 function"},
{(const void*)f5541, "shophome.js:107 extras3"}, {(const void*)w5541, "shophome.js:107 extras3"},
{(const void*)w5889, "shopdeal.js:27 function"},
{(const void*)w5972, "shopfilm.js:51 function"},
{(const void*)f6037, "main.js:162 called2"},
{(const void*)w6126, "units.js:23 s"},
{(const void*)w6144, "draw.js:41 fingerTime"},
{(const void*)f6377, "dials2.js:310 tape2"},
{(const void*)w6495, "dials.js:96 weave"},
{(const void*)w6644, "dials.js:396 live"},
{(const void*)w6678, "dials.js:427 T"},
{(const void*)w6743, "dials.js:568 wear"},
{(const void*)w6783, "clocks.js:57 on"},
{(const void*)w6801, "clocks.js:150 on"},
{(const void*)w6860, "clocks.js:268 function"},
{(const void*)w6964, "roadshape.js:10 shape"},
{(const void*)f7011, "motion.js:121 span7"},
{(const void*)w7070, "leafwork.js:10 round"},
{(const void*)w7091, "form.js:21 less"},
{(const void*)w7186, "germanyview.js:89 fill"},
{(const void*)w7222, "germanchurches.js:40 draw"},
{(const void*)w7235, "germanydom.js:8 shape2"},
{(const void*)f7240, "germanydom.js:20 mat5"}, {(const void*)w7240, "germanydom.js:20 mat5"},
{(const void*)w7261, "germanydom.js:54 r"},
{(const void*)w7263, "germanydom.js:56 function"},
{(const void*)w7350, "alpsview.js:103 css_"},
{(const void*)w7418, "germanysights.js:49 storehouses"},
{(const void*)w7471, "germanysights.js:141 regionAt"},
{(const void*)w7590, "germanyregions.js:58 species"},
{(const void*)w7869, "roadsolid.js:34 constructor"},
{(const void*)w7873, "roadsolid.js:41 where"},
{(const void*)w7880, "roadroom.js:10 sway"},
{(const void*)w8048, "figure.js:17 call"},
{(const void*)w8049, "figure.js:18 talk"},
{(const void*)w8279, "roadyard.js:12 beside"},
{(const void*)w8396, "roadstop.js:160 function"},
{(const void*)w8475, "stationrest.js:37 function"},
{(const void*)g8495, "stationplays.js:77 function"}, {(const void*)w8495, "stationplays.js:77 function"},
{(const void*)w8606, "stationlife.js:71 constructor"},
{(const void*)w8796, "stationlife.js:262 ladder"},
{(const void*)w8808, "stationlife.js:266 smoke"},
{(const void*)w8936, "carvents.js:39 ventsOf"},
{(const void*)w8977, "carart.js:1320 function"},
{(const void*)w9053, "shopthings.js:1 dog"},
{(const void*)w9155, "roadage.js:111 function"},
{(const void*)w9225, "cloudpaint.js:131 kh"},
{(const void*)w9250, "cloudpaint.js:175 function"},
{(const void*)w9286, "clouds.js:144 drop"},
{(const void*)w9291, "clouds.js:175 heavenOf"},
{(const void*)w9295, "weather.js:50 blank"},
{(const void*)w9403, "wild.js:134 shelter"},
{(const void*)w9508, "shopthings.js:34 t"},
{(const void*)w9540, "shopthings.js:96 vice"},
{(const void*)w9571, "shopthings.js:126 function"},
{(const void*)w9595, "shopwrecks.js:4 extras"},
{(const void*)f9608, "shopwrecks.js:67 turn5"},
{(const void*)w9671, "roaddust.js:48 soil"},
{(const void*)w9679, "roadpaint.js:9 band"},
{(const void*)w9773, "roadview.js:112 cactus"},
{(const void*)f9810, "alpssights.js:10 at14"},
{(const void*)w9898, "alpsvillage.js:30 X"},
{(const void*)w9936, "alpsland.js:17 has3"},
{(const void*)w10116, "nevadaview.js:32 paloverde"},
{(const void*)w10166, "nevadaview.js:216 function"},
{(const void*)w10178, "nevadaview.js:233 bigboards"},
{(const void*)w10237, "nevadaview.js:311 plot"},
{(const void*)w10316, "nevadaland.js:148 function"},
{(const void*)w10322, "nevadaland.js:182 function"},
{(const void*)w10344, "nevadaregions.js:45 species"},
{(const void*)w10389, "nevadasights.js:17 function"},
{(const void*)w10393, "nevadasights.js:22 R3"},
{(const void*)w10454, "nevadasights.js:90 function"},
{(const void*)w10470, "nevadasights.js:112 sternwheeler"},
{(const void*)w10671, "nevadalittles.js:186 rvbreak"},
{(const void*)w10714, "nevadacity.js:79 function"},
{(const void*)w10819, "africaplants.js:32 protea"},
{(const void*)w10823, "africahouses.js:7 window2"},
{(const void*)w11008, "africaview.js:66 mosque"},
{(const void*)w11073, "africamarket.js:7 tuft2"},
{(const void*)w11156, "asiaview.js:23 SHORE"},
{(const void*)w11199, "asiaview.js:188 function"},
{(const void*)w11334, "asiaplaces.js:151 function"},
{(const void*)w11472, "africaplaces.js:146 function"},
{(const void*)w11495, "africaplaces.js:172 function"},
{(const void*)w11499, "africaplaces.js:178 bandas"},
{(const void*)w11521, "africaplaces.js:205 function"},
{(const void*)w11611, "africa.js:172 species"},
{(const void*)w11647, "asiabazaar.js:32 function"},
{(const void*)w11752, "floridaview.js:27 palmetto"},
{(const void*)w11834, "floridaview.js:209 speedway"},
{(const void*)w11896, "floridaview.js:277 gatorfloat"},
{(const void*)w11934, "floridaplaces.js:11 quay2"},
{(const void*)w11981, "floridaplaces.js:165 teatro"},
{(const void*)w11998, "floridaplaces.js:183 brickfort"},
{(const void*)w12029, "floridaplaces.js:209 function"},
{(const void*)w12072, "floridaplaces.js:251 afloat3"},
{(const void*)w12078, "floridaplaces.js:260 manateesign"},
{(const void*)w12144, "florida.js:5 night6"},
{(const void*)w12237, "moonplace.js:28 hallAt"},
{(const void*)w12335, "moontown.js:52 line"},
{(const void*)w12350, "moontown.js:66 shed"},
{(const void*)w12395, "moontown.js:134 pickItem"},
{(const void*)f12465, "mooncity.js:242 half5"},
{(const void*)w12546, "moonsights.js:34 function"},
{(const void*)w12668, "dream.js:6 N33"},
{(const void*)w12696, "japankit.js:16 wood"},
{(const void*)w12712, "japankit.js:44 windows2"},
{(const void*)w12839, "japansights.js:9 park3"},
{(const void*)w12865, "japanplaces.js:33 function"},
{(const void*)w12897, "japanplaces.js:62 fishharbour"},
{(const void*)w13143, "japan.js:129 function"},
{(const void*)w13205, "stamps.js:77 function"},
{(const void*)w13339, "sites.js:78 P14"},
{(const void*)w13353, "sites.js:104 ladder"},
{(const void*)w13616, "moon.js:112 function"},
{(const void*)w13620, "moon.js:114 function"},
{(const void*)w13629, "moon.js:125 dome"},
{(const void*)w13675, "moon.js:152 function"},
{(const void*)w13687, "moon.js:157 o"},
{(const void*)w13708, "moon.js:160 avenue"},
{(const void*)w13747, "moon.js:186 constructor"},
{(const void*)w13891, "loose.js:45 bit"},
{(const void*)f14032, "scene.js:120 W8"},
{(const void*)w14137, "scene.js:220 things"},
{(const void*)w14143, "scene.js:223 function"},
{(const void*)w14151, "scene.js:237 function"},
{(const void*)w14161, "scene.js:245 function"},
{(const void*)w14218, "scene.js:330 bare"},
{(const void*)w14220, "scene.js:335 ring6"},
{(const void*)w14222, "scene.js:336 function"},
{(const void*)w14224, "scene.js:337 function"},
{(const void*)w14226, "scene.js:340 footAt"},
{(const void*)w14228, "scene.js:346 greats"},
{(const void*)w14261, "pen.js:14 nums2"},
{(const void*)w14394, "traffic.js:187 nose"},
{(const void*)w14462, "traffic.js:290 function"},
{(const void*)w14466, "traffic.js:294 back"},
{(const void*)w14481, "traffic.js:321 nose"},
{(const void*)w14752, "eight.js:466 front"},
{(const void*)w14772, "v12.js:68 bonnet"},
{(const void*)w14780, "young.js:6 function"},
{(const void*)w14914, "street.js:149 dash"},
{(const void*)w15016, "icons.js:452 rear"},
{(const void*)w15027, "icons.js:587 rear"},
{(const void*)w15049, "cars3.js:19 mesh2"},
{(const void*)w15098, "cars3.js:440 bonnet"},
{(const void*)w15153, "groupc.js:11 rod"},
{(const void*)w15173, "hoods.js:5 N5"},
{(const void*)w15300, "out.js:45 function"},
{(const void*)w15327, "maker.js:15 function"},
{(const void*)w15412, "moonview.js:17 wagon"},
{(const void*)f15566, "view.js:12 far7"},
{(const void*)w15583, "view.js:34 sure"},
{(const void*)w15629, "view.js:107 function"},
{(const void*)w15631, "view.js:113 put6"},
{(const void*)f15642, "view.js:141 of3"},
{(const void*)w15660, "room.js:17 constructor"},
{(const void*)w15663, "room.js:25 p"},
{(const void*)w15682, "room.js:43 felt"},
{(const void*)w15732, "eight.js:8 function"},
{(const void*)w16105, "crash.js:111 steam"},
{(const void*)w16172, "strip.js:33 wear"},
{(const void*)w16336, "crowd.js:137 doused"},
{(const void*)w16394, "crowd.js:264 function"},
{(const void*)w16447, "surroundlife.js:35 function"},
{(const void*)w16515, "surroundlife.js:107 function"},
{(const void*)w16589, "surroundlife.js:185 function"},
{(const void*)w16630, "surroundlife.js:210 function"},
{(const void*)w16691, "surround.js:81 function"},
{(const void*)w16792, "surround.js:177 clear"},
{(const void*)w16814, "surround.js:216 function"},
{(const void*)w16854, "surround.js:266 gem"},
{(const void*)w16875, "station.js:37 function"},
{(const void*)w16907, "station.js:104 guests"},
{(const void*)g16922, "station.js:131 sing"}, {(const void*)w16922, "station.js:131 sing"},
{(const void*)w16966, "station.js:213 stop"},
{(const void*)w16982, "station.js:233 level2"},
{(const void*)w17047, "announcer.js:65 function"},
{(const void*)w17287, "venue.js:151 function"},
{(const void*)w17353, "roadaid.js:82 step"},
{(const void*)w17485, "hello.js:3 mix16"},
{(const void*)w17786, "story.js:431 lines"},
{(const void*)w17858, "career.js:79 ours2"},
{(const void*)w17875, "career.js:118 worded"},
{(const void*)w17910, "career.js:231 setting"},
{(const void*)w17918, "career.js:238 lastRuns"},
{(const void*)w17920, "career.js:238 function"},
{(const void*)w17950, "career.js:299 hornAt"},
{(const void*)w18036, "career.js:489 b"},
{(const void*)w18093, "career.js:503 ok"},
{(const void*)w18099, "career.js:544 stop"},
{(const void*)w18127, "career.js:559 function"},
{(const void*)f18247, "career.js:824 f3"},
{(const void*)w18454, "careerrun.js:48 asks"},
{(const void*)w18586, "shopmarta.js:37 function"},
{(const void*)w18623, "shopway.js:28 function"},
{(const void*)w18644, "shopollie.js:1 key"},
{(const void*)w18649, "shopollie.js:1 stands"},
{(const void*)w18819, "shopollie.js:191 function"},
{(const void*)w18837, "shophome.js:1 fits"},
{(const void*)w18864, "shopdrive.js:4 rng4"},
{(const void*)w18893, "shopdrive.js:65 function"},
{(const void*)w18909, "shophome.js:6 fits2"},
{(const void*)w18975, "shophome.js:97 function"},
{(const void*)w19041, "shophome.js:146 function"},
{(const void*)w19121, "shopshed.js:102 wiper"},
{(const void*)w19140, "shopshed.js:115 play"},
{(const void*)w19165, "shopshed.js:204 X"},
{(const void*)w19222, "shoplife.js:21 function"},
{(const void*)w19286, "shoplife.js:38 function"},
{(const void*)w19669, "shopfilm.js:37 function"},
{(const void*)w19772, "firstplaces.js:155 sign"},
{(const void*)f19875, "firstevening.js:176 rag"},
{(const void*)w19939, "tin.js:77 function"},
{(const void*)w19954, "tin.js:103 block"},
{(const void*)w20003, "lastweek.js:79 function"},
{(const void*)w20046, "weekcard.js:65 back"},
{(const void*)w20081, "weekcard.js:102 live"},
{(const void*)w20436, "storyart.js:137 there"},
{(const void*)w20440, "storyart.js:140 dusk"},
{(const void*)w20446, "storyart.js:142 back"},
{(const void*)w20452, "storyart.js:143 over"},
{(const void*)w20456, "storyart.js:145 function"},
{(const void*)w20553, "storyart.js:196 function"},
{(const void*)w20569, "storyart.js:204 function"},
{(const void*)w20636, "storyart.js:227 over"},
{(const void*)w20814, "careerview.js:180 function"},
{(const void*)w20825, "careerview.js:192 function"},
{(const void*)w20861, "careerview.js:237 gained"},
{(const void*)w20961, "main.js:90 function"},
{(const void*)w20966, "main.js:96 mutedHere"},
{(const void*)w20998, "main.js:223 function"},
{(const void*)w21061, "main.js:287 function"},
{(const void*)w21070, "main.js:291 down4"},
{(const void*)w21119, "main.js:326 function"},
{(const void*)g21128, "main.js:346 tiltNow"}, {(const void*)w21128, "main.js:346 tiltNow"},
{(const void*)w21243, "main.js:442 function"},
{(const void*)w21326, "main.js:501 function"},
{(const void*)w21332, "main.js:501 function"},
{(const void*)w21379, "main.js:655 done"},
{(const void*)w21382, "main.js:657 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
