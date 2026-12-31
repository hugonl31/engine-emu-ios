#include "game.hpp"
// function 10130
Value w60(const Call& c) { (void)c;   const Value c2_7879 = c.fn->held_()[0];  const Value t636 = listOf(c[0]); Value x_7941 = element(t636, 0.0); Value y_7942 = element(t636, 1.0); Value i_7943 = c[1]; 
return (truthy(i_7943) ? ({ const Value t637 = c2_7879; ({ const Value t638[] = {x_7941, y_7942}; invoke(t637, NM(185), SITE(524), t638, uint32_t(2)); }); }) : ({ const Value t639 = c2_7879; ({ const Value t640[] = {x_7941, y_7942}; invoke(t639, NM(186), SITE(525), t640, uint32_t(2)); }); }));
}
// r 12337
Value f204(double n4_9121, Value o_9100) { Globals& G = *now_; 
return ({ const Value t2497[] = {get(o_9100, NM(136), SITE(1669)), Value(n4_9121)}; call(G.hash_259, undefined, t2497, uint32_t(2)); });
}
// grade 20439
Value f334(double m3_10117, Value H6_10121, Value X_10115, Value G17_10122) { 
{ double i_10192 = 0.0;
for (; (i_10192 < m3_10117); (i_10192 = (i_10192 + 1.0))) {
(void)({ double t5057 = i_10192; ({ const double t5056 = ({ double t5055 = ({ Value t5053 = element(H6_10121, (i_10192 + 1.0)); (num(t5053) - num(element(H6_10121, i_10192))); }); (t5055 / ({ Value t5054 = element(X_10115, (i_10192 + 1.0)); (num(t5054) - num(element(X_10115, i_10192))); })); }); put(G17_10122, Value(t5057), Value(t5056)); t5056; }); });
} }
return undefined;
}
// function 20340
Value w401(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10467 = c.fn->held_()[1];  const Value t5358 = listOf(c[0]); Value km_10473 = element(t5358, 1.0); Value i_10474 = c[1]; 
return Value((num(km_10473) * num(({ const Value t5359[] = {Value(0.78), Value(1.28), ({ const Value t5360[] = {seed2_10028->v, Value(21.0), j_10467, i_10474}; call(G.hash_259, undefined, t5360, uint32_t(4)); })}; call(G.mix3_256, undefined, t5359, uint32_t(3)); }))));
}
// function 20340
Value w402(const Call& c) { (void)c;     Value a2_10475 = c[0]; Value b_10476 = c[1]; 
return add(a2_10475, b_10476);
}
// headingAt 20390
double f434(Value c2_10543, Box* seed2_10028) { Globals& G = *now_; 
return ({ double t5460 = (270.0 * G.RAD2_797); (t5460 + ({ double t5459 = ((num(({ const Value t5458[] = {seed2_10028->v, Value(41.0), get(c2_10543, NM(381), SITE(3497)), get(c2_10543, NM(140), SITE(3498))}; call(G.hash_259, undefined, t5458, uint32_t(4)); })) - 0.5) * 100.0); (t5459 * G.RAD2_797); })); });
}
// at15 26878
double f585(double u_11728, Value e_11703, Value f3_11704, Value Z6_11702) { 
return ({ double t7795 = (num(e_11703) * num(f3_11704)); (t7795 * ({ double t7794 = (1.0 / num(add(Z6_11702, Value(u_11728)))); (t7794 - (1.0 / num(Z6_11702))); })); });
}
// banana 27752
Value w634(const Call& c) { (void)c;   const Value tint4_11915 = c.fn->held_()[0]; const Value c2_11912 = c.fn->held_()[1]; const Value x_11923 = c.fn->held_()[2]; const Value y_11924 = c.fn->held_()[3];   
(void)({ const Value t8563 = ({ const Value t8562[] = {TX(451)}; call(tint4_11915, undefined, t8562, uint32_t(1)); }); set(c2_11912, NM(178), t8563, SITE(5841)); t8563; });
(void)({ const double t8564 = 0.04; set(c2_11912, NM(182), Value(t8564), SITE(5842)); t8564; });
(void)({ const Value t8565 = c2_11912; invoke(t8565, NM(179), SITE(5843), nullptr, uint32_t(0)); });
(void)({ const Value t8566 = c2_11912; ({ const Value t8567[] = {add(x_11923, Value(0.02)), add(y_11924, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t8566, NM(195), SITE(5844), t8567, uint32_t(5)); }); });
(void)({ const Value t8568 = c2_11912; invoke(t8568, NM(183), SITE(5845), nullptr, uint32_t(0)); });
return undefined;
}
// case 27782
Value w643(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value o_11921 = c.fn->held_()[3]; const Value area5_11918 = c.fn->held_()[4]; const Value line8_11916 = c.fn->held_()[5]; const Value c2_11912 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7];   
(void)({ double t8604 = (num(x_11923) - 0.2); double t8605 = (num(y_11924) - 0.42); f618(Value(t8604), Value(t8605), 0.42, 0.34, ({ const Value t8602[] = {({ const Value t8603 = get(o_11921, NM(170), SITE(5850)); truthy(t8603) ? t8603 : TX(460); })}; call(tint4_11915, undefined, t8602, uint32_t(1)); }), undefined, area5_11918); });
(void)f619(listed({listed({Value((num(x_11923) - 0.06)), Value((num(y_11924) - 0.08))}), listed({x_11923, y_11924}), listed({add(x_11923, Value(0.06)), Value((num(y_11924) - 0.08))})}), 0.02, undefined, line8_11916, c2_11912, w_11913);
return undefined;
}
// trumpet 27957
Value w689(const Call& c) { (void)c;   const Value S37_11920 = c.fn->held_()[0]; const Value tint4_11915 = c.fn->held_()[1]; const Value area5_11918 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ Value t8803 = listed({listed({add(element(S37_11920, 0.0), Value(0.14)), add(element(S37_11920, 1.0), Value(0.16))}), listed({add(element(S37_11920, 0.0), Value(0.55)), add(element(S37_11920, 1.0), Value(0.14))})}); f619(t8803, 0.035, ({ const Value t8802[] = {TX(512)}; call(tint4_11915, undefined, t8802, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8804[] = {listed({listed({add(element(S37_11920, 0.0), Value(0.52)), add(element(S37_11920, 1.0), Value(0.15))}), listed({add(element(S37_11920, 0.0), Value(0.66)), add(element(S37_11920, 1.0), Value(0.23))}), listed({add(element(S37_11920, 0.0), Value(0.66)), add(element(S37_11920, 1.0), Value(0.05))})}), ({ const Value t8805[] = {TX(512)}; call(tint4_11915, undefined, t8805, uint32_t(1)); })}; call(area5_11918, undefined, t8804, uint32_t(2)); });
return undefined;
}
// gongs 27998
Value w700(const Call& c) { (void)c;   const Value tint4_11915 = c.fn->held_()[0]; const Value disc_11919 = c.fn->held_()[1]; const Value line8_11916 = c.fn->held_()[2]; const Value c2_11912 = c.fn->held_()[3]; const Value w_11913 = c.fn->held_()[4]; const Value area5_11918 = c.fn->held_()[5];   
(void)({ Value t8853 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f619(t8853, 0.03, ({ const Value t8852[] = {TX(520)}; call(tint4_11915, undefined, t8852, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ Value t8855 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f619(t8855, 0.03, ({ const Value t8854[] = {TX(520)}; call(tint4_11915, undefined, t8854, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)f618(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t8856[] = {TX(521)}; call(tint4_11915, undefined, t8856, uint32_t(1)); }), undefined, area5_11918);
{ double i_11981 = 0.0;
for (; (i_11981 < 4.0); (i_11981 = (i_11981 + 1.0))) {
(void)({ const Value t8858[] = {Value((0.2 + (i_11981 * 0.15))), Value(0.6), Value(0.065), ({ const Value t8859[] = {TX(522)}; call(tint4_11915, undefined, t8859, uint32_t(1)); })}; call(disc_11919, undefined, t8858, uint32_t(4)); });
} }
return undefined;
}
// function 35281
static Sleeper g1182(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_14337 = c.fn->held_()[0]; const Value v_14339 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17503 = c2_14337; ({ const Value t17504[] = {Value((num(get(v_14339, NM(7), SITE(11293))) - 1.2)), get(v_14339, NM(114), SITE(11294)), made(SHAPE(208), {Value(1.1)})}; invoke(t17503, NM(958), SITE(11295), t17504, uint32_t(3)); }); })});
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35326
Value w1188(const Call& c) { (void)c;     Value a2_14355 = c[0]; 
return ({ const Value t17663 = a2_14355; ({ const Value t17664[] = {TX(1078), Value(3.0)}; invoke(t17663, NM(962), SITE(11372), t17664, uint32_t(2)); }); });
}
// function 35375
Value w1198(const Call& c) { (void)c;     Value b_14371 = c[0]; 
return ({ const Value t17791 = b_14371; ({ const Value t17792[] = {TX(826), Value(2.5)}; invoke(t17791, NM(962), SITE(11449), t17792, uint32_t(2)); }); });
}
// function 37127
Value w1392(const Call& c) { (void)c;     Value a2_14860 = c[0]; Value i_14861 = c[1]; 
(void)({ const double t21409 = 1.0; set(a2_14860, NM(144), Value(t21409), SITE(13909)); t21409; });
(void)({ const Value t21411 = ({ const Value t21410 = (equal(i_14861, Value(2.0)) ? TX(842) : TX(831)); set(a2_14860, NM(143), t21410, SITE(13910)); t21410; }); set(a2_14860, NM(486), t21411, SITE(13911)); t21411; });
return undefined;
}
// function 39113
static Sleeper g1486(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15193 = c[0]; 
Value l_15194 = ({ const Value t23392[] = {S37_15193, listed({TX(1048), TX(815)}), Value(3.0)}; call(G.group5_1379, undefined, t23392, uint32_t(3)); }); Value m3_15195 = ({ const Value t23393 = S37_15193; ({ const Value t23394[] = {TX(991), TX(13)}; invoke(t23393, NM(960), SITE(15178), t23394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23395 = S37_15193; ({ Arr* t23396 = array(2); t23396->push(({ const Value t23397 = m3_15195; ({ const Value t23398[] = {Value((num(get(S37_15193, NM(7), SITE(15179))) - 3.2)), get(S37_15193, NM(138), SITE(15180)), G.slow3_1378}; invoke(t23397, NM(958), SITE(15181), t23398, uint32_t(3)); }); })); spread(t23396, ({ const Value t23399 = l_15194; ({ const Value t23400[] = {Value(function(w1487, "", 2, {S37_15193}, 2))}; invoke(t23399, NM(16), SITE(15182), t23400, uint32_t(1)); }); })); const Value t23396r = invoke(t23395, NM(299), SITE(15183), t23396->a, uint32_t(t23396->n)); keep(t23396); t23396r; }); })});
(void)({ const double t23401 = 1.0; set(m3_15195, NM(144), Value(t23401), SITE(15184)); t23401; });
Value far7_15196 = ({ const Value t23402 = l_15194; ({ const Value t23403[] = {Value(function(w1488, "", 2, {S37_15193}, 2))}; invoke(t23402, NM(16), SITE(15185), t23403, uint32_t(1)); }); });
for (Walk t23404(far7_15196); t23404.next();) { const Value t23405 = listOf(t23404.now()); Value a2_15202 = element(t23405, 0.0); Value x_15203 = element(t23405, 1.0);
{
(void)(co_await Each{({ const Value t23406[] = {S37_15193, a2_15202, x_15203, Value(0.5)}; call(G.bound_6544, undefined, t23406, uint32_t(4)); })});
(void)({ const double t23407 = (-1.0); set(a2_15202, NM(144), Value(t23407), SITE(15186)); t23407; });
(void)(co_await Each{({ const Value t23408 = a2_15202; ({ const Value t23409[] = {TX(885), Value(1.4)}; invoke(t23408, NM(962), SITE(15187), t23409, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t23410 = m3_15195; ({ const Value t23411[] = {TX(1078), Value(2.0)}; invoke(t23410, NM(962), SITE(15188), t23411, uint32_t(2)); }); })});
const Value t23414 = listOf(element(({ const Value t23412 = far7_15196; ({ const Value t23413[] = {Value(function(w1489, "", 2, {}, 2))}; invoke(t23412, NM(68), SITE(15189), t23413, uint32_t(1)); }); }), 0.0)); Value w_15197 = element(t23414, 0.0);
(void)(co_await Each{({ const Value t23415 = S37_15193; ({ const Value t23416[] = {({ const Value t23417 = w_15197; ({ const Value t23418[] = {TX(884), Value(2.4)}; invoke(t23417, NM(962), SITE(15190), t23418, uint32_t(2)); }); }), ({ const Value t23419 = m3_15195; ({ const Value t23420[] = {TX(910), Value(2.0)}; invoke(t23419, NM(962), SITE(15191), t23420, uint32_t(2)); }); })}; invoke(t23415, NM(299), SITE(15192), t23416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23421 = S37_15193; ({ Arr* t23422 = array(2); t23422->push(({ const Value t23423 = m3_15195; ({ const Value t23424[] = {Value(1.0), G.slow3_1378}; invoke(t23423, NM(964), SITE(15193), t23424, uint32_t(2)); }); })); spread(t23422, ({ const Value t23425 = l_15194; ({ const Value t23426[] = {Value(function(w1490, "", 1, {}, 2))}; invoke(t23425, NM(16), SITE(15194), t23426, uint32_t(1)); }); })); const Value t23422r = invoke(t23421, NM(299), SITE(15195), t23422->a, uint32_t(t23422->n)); keep(t23422); t23422r; }); })});
co_return undefined;
}
Value w1486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43877
Value w1637(const Call& c) { (void)c;   const double x02_15985 = num(c.fn->held_()[0]); const double cm_15989 = num(c.fn->held_()[1]); const double W9_15987 = num(c.fn->held_()[2]);  const Value t25873 = listOf(c[0]); Value wx_16060 = element(t25873, 0.0); Value r_16061 = element(t25873, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_16060) - num(r_16061)) - 45.0) - x02_15985) / cm_15989)))), Value(Jmin(W9_15987, std::ceil(((num(add(add(wx_16060, r_16061), Value(45.0))) - x02_15985) / cm_15989))))});
}
// lay3 47694
Value f1738(Value m3_16816, double f3_16817, Value ctx_16713, Value base10_16741, Value o_16718, Value P15_16730, Value sun_16735, Value lum2_16734) { Globals& G = *now_; 
(void)({ const Value t27406 = ctx_16713; invoke(t27406, NM(35), SITE(18120), nullptr, uint32_t(0)); });
(void)({ const Value t27407 = TX(1589); set(ctx_16713, NM(1147), t27407, SITE(18121)); t27407; });
(void)({ const Value t27408 = ctx_16713; ({ const Value t27409[] = {Value(1.0), Value((-1.0))}; invoke(t27408, NM(175), SITE(18122), t27409, uint32_t(2)); }); });
(void)({ const double t27410 = (num(base10_16741) * f3_16817); set(ctx_16713, NM(30), Value(t27410), SITE(18123)); t27410; });
(void)({ const Value t27411 = ctx_16713; ({ const Value t27412[] = {(truthy(({ const Value t27415 = get(o_16718, NM(1077), SITE(18127)); !truthy(t27415) ? t27415 : Value(!truthy(get(P15_16730, NM(1146), SITE(18128)))); })) ? ({ const Value t27413[] = {get(m3_16816, NM(340), SITE(18124)), ({ const Value t27414[] = {get(P15_16730, NM(159), SITE(18125)), TX(1590), Value(0.86)}; call(G.mix5_1562, undefined, t27414, uint32_t(3)); })}; call(G.tinted_1547, undefined, t27413, uint32_t(2)); }) : get(m3_16816, NM(340), SITE(18126))), get(m3_16816, NM(7), SITE(18129)), Value((-num(get(m3_16816, NM(8), SITE(18130))))), get(m3_16816, NM(4), SITE(18131)), get(m3_16816, NM(202), SITE(18132))}; invoke(t27411, NM(47), SITE(18133), t27412, uint32_t(5)); }); });
(void)({ const double t27419 = ({ double t27418 = ({ double t27417 = (num(base10_16741) * f3_16817); (t27417 * Jmin(1.0, (num(({ const Value t27416[] = {sun_16735}; call(G.lumOf_1574, undefined, t27416, uint32_t(1)); })) * 1.05))); }); (t27418 * (truthy(get(P15_16730, NM(1146), SITE(18134))) ? 0.45 : 1.0)); }); set(ctx_16713, NM(30), Value(t27419), SITE(18135)); t27419; });
(void)({ const Value t27420 = ctx_16713; ({ const Value t27421[] = {(truthy(({ const Value t27426 = ({ const Value t27425 = ({ const Value t27424 = get(o_16718, NM(1077), SITE(18139)); !truthy(t27424) ? t27424 : Value(less(lum2_16734, Value(0.06), 3)); }); !truthy(t27425) ? t27425 : Value(less(lum2_16734, Value(0.8), 0)); }); !truthy(t27426) ? t27426 : Value(!truthy(get(P15_16730, NM(1083), SITE(18140)))); })) ? ({ const Value t27422[] = {get(m3_16816, NM(241), SITE(18136)), ({ const Value t27423[] = {get(P15_16730, NM(159), SITE(18137))}; call(G.vivid_1572, undefined, t27423, uint32_t(1)); })}; call(G.tinted_1547, undefined, t27422, uint32_t(2)); }) : get(m3_16816, NM(241), SITE(18138))), get(m3_16816, NM(7), SITE(18141)), Value((-num(get(m3_16816, NM(8), SITE(18142))))), get(m3_16816, NM(4), SITE(18143)), get(m3_16816, NM(202), SITE(18144))}; invoke(t27420, NM(47), SITE(18145), t27421, uint32_t(5)); }); });
if (truthy(get(m3_16816, NM(1069), SITE(18146)))) {
(void)({ const Value t27427 = ctx_16713; ({ const Value t27428[] = {get(m3_16816, NM(1069), SITE(18147)), get(m3_16816, NM(7), SITE(18148)), Value((-num(get(m3_16816, NM(8), SITE(18149))))), get(m3_16816, NM(4), SITE(18150)), get(m3_16816, NM(202), SITE(18151))}; invoke(t27427, NM(47), SITE(18152), t27428, uint32_t(5)); }); });
}
(void)({ const Value t27429 = ctx_16713; invoke(t27429, NM(40), SITE(18153), nullptr, uint32_t(0)); });
return undefined;
}
// f3 50171
Value w1801(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17400 = c.fn->held_()[0]; const double W9_17390 = num(c.fn->held_()[1]); const double e_17401 = num(c.fn->held_()[2]);  Value x_17402 = c[0]; Value y_17403 = c[1]; Value o_17404 = c[2]; 
(void)({ const Value t29094[] = {x_17402, y_17403, o_17404}; call(q2_17400, undefined, t29094, uint32_t(3)); });
(void)(G.A_1624 = Value(({ Value t29098 = G.A_1624; (num(t29098) * ({ Value t29097 = ({ const Value t29095[] = {Value(Jmin(num(x_17402), (W9_17390 - num(x_17402)))), Value(0.0), Value(e_17401)}; call(G.ease_258, undefined, t29095, uint32_t(3)); }); (num(t29097) * (1.0 - num(({ const Value t29096[] = {y_17403, Value(0.95), Value(0.998)}; call(G.ease_258, undefined, t29096, uint32_t(3)); })))); })); })));
return undefined;
}
// function 56135
Value w1986(const Call& c) { (void)c;   Box* l_19000 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19001 = c[0]; 
return Value(({ Value t31994 = get(q2_19001, NM(145), SITE(20875)); less(t31994, add(l_19000->v, Value(0.55)), 1); }));
}
// drawRoad 58041
Value f2075(Value c2_19755_p, Value box10_19756, Value world_19757, Value st4_19758) { Globals& G = *now_; Box* c2_19755 = box(c2_19755_p); Box* rests_19759 = box();
Box* w_19760 = box();
Box* mo_19762 = box();
Box* own9_19763 = box();
Box* vel_19764 = box();
Box* v_19765 = box();
Box* dz_19768 = box();
Box* RG_19769 = box();
Box* time_19770 = box();
Box* gone__19771 = box();
Box* turn6_19772 = box();
Box* land2_19773 = box();
Box* len2_19774 = box();
Box* k_19775 = box();
Box* f3_19776 = box();
Box* s2_19778 = box();
Box* bored_19780 = box();
Box* here3_19783 = box();
Box* eye4_19784 = box();
Box* H0_19785 = box();
Box* carX_19786 = box();
Box* yh_19788 = box();
Box* bot_19789 = box();
Box* right_19790 = box();
Box* PX_19791 = box();
Box* PY_19792 = box();
Box* view10_19793 = box();
Box* sky2_19794 = box();
Box* sunEl_19795 = box();
Box* sunD_19796 = box();
Box* sunX_19797 = box();
Box* facing_19799 = box();
Box* doy_19801 = box();
Box* autumn2_19802 = box();
Box* bare6_19803 = box();
Box* snow2_19804 = box();
Box* white2_19806 = box();
Box* ra_19807 = box();
Box* rb_19808 = box();
Box* rt_19809 = box();
Box* here__19810 = box();
Box* L3_19812 = box();
Box* WX_19813 = box();
Box* SUN2_19814 = box();
Box* SOFT9_19815 = box();
Box* CASTS_19816 = box();
Box* ROW6_19817 = box();
Box* onGround_19818 = box();
Box* bore2_19819 = box();
Box* need3_19820 = box();
Box* lampK_19822 = box();
Box* highK_19823 = box();
Box* stopK_19824 = box();
Box* lamps3_19825 = box();
Box* glare2_19829 = box();
Box* hour_19830 = box();
Box* thick_19831 = box();
Box* win3_19834 = box();
Box* now4_19837 = box();
Box* LEAFS2_19840 = box();
Box* GOLDS_19841 = box();
Box* snowy7_19844 = box();
Box* frost_19845 = box();
Box* dry6_19846 = box();
Box* ground5_19848 = box();
Box* rock3_19849 = box();
Box* pale2_19850 = box();
Box* line8_19851 = box();
Box* airy2_19853 = box();
Box* tone3_19855 = box();
Box* smear_19856 = box();
Box* SP_19857 = box();
Box* dew_19858 = box();
Box* big3_19859 = box();
Box* note2_19860 = box();
Box* kit__19862 = box();
Box* keep4_19866 = box();
Box* water5_19871 = box();
Box* inTunnel_19872 = box();
Box* seaNow_19880 = box();
Box* FARS2_19885 = box();
Box* motor_19886 = box();
Box* X02_19890 = box();
Box* X12_19891 = box();
Box* near13_19899 = box();
Box* tunnels_19901 = box();
Box* stations_19902 = box();
Box* stop2_19903 = box();
Box* blocked_19905 = box();
Box* clearOf_19906 = box();
Box* Y_19915 = box();
Box* B13_19916 = box();
Box* hot3_19993 = box();
Box* T5_20003 = box();
Box* out10_20004 = box();
Box* zMe_20005 = box();
Box* me_20006 = box();
Box* carY_20017 = box();
Box* myX_20018 = box();
Box* pitch_20019 = box();
Box* mine5_20022 = box();
Box* across3_19931 = box();
Box* lives_19962 = box();
Box* looks_19965 = box();
Box* folk3_19966 = box();
Box* stroll2_19967 = box();
Box* animal_19968 = box();
Box* herd_19970 = box();
Box* dust2_19971 = box();
Box* blinkOn_19972 = box();
Box* along3_19973 = box();
Box* board10_19997 = box();
Box* ride6_20010 = box();
Box* veh_20012 = box();
Box* headlamp_20014 = box();
across3_19931->v = Value(function(w2122, "across3", 1, {Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(w_19760), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 0));
Value forest_19938 = Value(function(w2135, "forest", 6, {world_19757, Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(Y_19915), 0), Value(reinterpret_cast<uint64_t>(B13_19916), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(SP_19857), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(snowy7_19844), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 0));
Value fronts14_19949 = Value(function(w2169, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), world_19757, Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 0));
Value trees3_19951 = Value(function(w2174, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(WX_19813), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), world_19757, Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(blocked_19905), 0), st4_19758, Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(GOLDS_19841), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(SUN2_19814), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19815), 0), Value(reinterpret_cast<uint64_t>(onGround_19818), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(CASTS_19816), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19840), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(mo_19762), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(sunD_19796), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(ROW6_19817), 0), Value(reinterpret_cast<uint64_t>(snowy7_19844), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(tunnels_19901), 0), Value(reinterpret_cast<uint64_t>(stations_19902), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(w_19760), 0)}, 0));
Value rested_19960 = Value(function(w2222, "rested", 3, {Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0)}, 0));
lives_19962->v = Value(function(w2227, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_19860), 0), Value(reinterpret_cast<uint64_t>(rests_19759), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19815), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19840), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), st4_19758, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0), Value(reinterpret_cast<uint64_t>(WX_19813), 0), Value(reinterpret_cast<uint64_t>(gone__19771), 0), Value(reinterpret_cast<uint64_t>(snowy7_19844), 0), Value(reinterpret_cast<uint64_t>(mo_19762), 0), Value(reinterpret_cast<uint64_t>(need3_19820), 0), Value(reinterpret_cast<uint64_t>(facing_19799), 0), Value(reinterpret_cast<uint64_t>(w_19760), 0)}, 0));
looks_19965->v = Value(function(w2236, "looks", 1, {world_19757, Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 0));
folk3_19966->v = Value(function(w2238, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_19860), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(WX_19813), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 0));
stroll2_19967->v = Value(function(w2240, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(note2_19860), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(WX_19813), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 0));
animal_19968->v = Value(function(w2241, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_19860), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(WX_19813), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 0));
herd_19970->v = Value(function(w2245, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(WX_19813), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(note2_19860), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 0));
dust2_19971->v = Value(function(w2247, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758}, 0));
blinkOn_19972->v = Value(function(w2248, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_19770), 0)}, 0));
along3_19973->v = Value(function(w2249, "along3", 3, {}, 0));
Value rail3_19989 = Value(function(w2279, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 0));
Value posts3_19995 = Value(function(w2298, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), world_19757, Value(reinterpret_cast<uint64_t>(blocked_19905), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(stop2_19903), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(hot3_19993), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(mo_19762), 0), Value(reinterpret_cast<uint64_t>(tunnels_19901), 0), Value(reinterpret_cast<uint64_t>(stations_19902), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(highK_19823), 0)}, 0));
board10_19997->v = Value(function(w2302, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 0));
Value laneTxt_19998 = Value(function(w2303, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 0));
Value sign4_19999 = Value(function(w2304, "sign4", 2, {world_19757, Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(board10_19997), 0), st4_19758, Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 0));
ride6_20010->v = Value(function(w2317, "ride6", 2, {world_19757, Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(mo_19762), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(need3_19820), 0), Value(reinterpret_cast<uint64_t>(bore2_19819), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19815), 0), Value(reinterpret_cast<uint64_t>(onGround_19818), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0), Value(reinterpret_cast<uint64_t>(eye4_19784), 0), Value(reinterpret_cast<uint64_t>(note2_19860), 0), Value(reinterpret_cast<uint64_t>(rests_19759), 0), Value(reinterpret_cast<uint64_t>(facing_19799), 0), Value(reinterpret_cast<uint64_t>(w_19760), 0)}, 0));
veh_20012->v = Value(function(w2319, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_19860), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(rests_19759), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), world_19757, Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(mo_19762), 0), Value(reinterpret_cast<uint64_t>(need3_19820), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(facing_19799), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(w_19760), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 0));
headlamp_20014->v = Value(function(w2332, "headlamp", 8, {world_19757, Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 0));
Value self2_20023 = Value(function(w2334, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(highK_19823), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(zMe_20005), 0), world_19757, Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(me_20006), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(myX_20018), 0), Value(reinterpret_cast<uint64_t>(carY_20017), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(stopK_19824), 0), Value(reinterpret_cast<uint64_t>(WX_19813), 0), Value(reinterpret_cast<uint64_t>(bored_19780), 0), st4_19758, Value(reinterpret_cast<uint64_t>(T5_20003), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(pitch_20019), 0), Value(reinterpret_cast<uint64_t>(mine5_20022), 0), Value(reinterpret_cast<uint64_t>(out10_20004), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(bore2_19819), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19815), 0), Value(reinterpret_cast<uint64_t>(onGround_19818), 0), Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0), Value(reinterpret_cast<uint64_t>(eye4_19784), 0)}, 0));
const Value t33306 = box10_19756; needObject(t33306); w_19760->v = get(t33306, NM(4), SITE(21499)); Value h4_19761 = get(t33306, NM(202), SITE(21500)); mo_19762->v = (truthy(({ Value t33308; t33308 = ({ const Value t33309 = get(st4_19758, NM(1372), SITE(21502)); if (t33309.none()) goto L33307; get(t33309, NM(131), SITE(21503)); }); L33307: t33308; })) ? get(st4_19758, NM(1372), SITE(21501)) : null); own9_19763->v = get(st4_19758, NM(78), SITE(21504)); vel_19764->v = ({ const Value t33310 = get(st4_19758, NM(187), SITE(21505)); truthy(t33310) ? t33310 : Value(0.0); }); v_19765->v = Value(std::fabs(num(vel_19764->v))); Value off3_19766 = ({ const Value t33311 = get(st4_19758, NM(892), SITE(21506)); truthy(t33311) ? t33311 : Value(0.0); }); Value nearer_19767 = ({ const Value t33312 = get(st4_19758, NM(217), SITE(21507)); truthy(t33312) ? t33312 : Value(0.0); }); dz_19768->v = Value((num(add(off3_19766, (truthy(mo_19762->v) ? get(mo_19762->v, NM(576), SITE(21508)) : Value(0.0)))) - num(nearer_19767))); RG_19769->v = get(get(world_19757, NM(79), SITE(21509)), NM(418), SITE(21510)); time_19770->v = ({ const Value t33313 = get(st4_19758, NM(153), SITE(21511)); truthy(t33313) ? t33313 : Value(0.0); }); gone__19771->v = ({ const Value t33316 = ({ const Value t33315 = world_19757; Value t33314 = get(t33315, NM(968), SITE(21512)); if (!truthy(t33314)) { t33314 = construct(G.Gone_398, nullptr, uint32_t(0)); set(t33315, NM(968), t33314, SITE(21513)); } t33314; }); ({ const Value t33317[] = {({ const Value t33318 = get(st4_19758, NM(153), SITE(21514)); truthy(t33318) ? t33318 : Value(0.0); })}; invoke(t33316, NM(533), SITE(21515), t33317, uint32_t(1)); }); }); turn6_19772->v = Value(function(w2356, "turn6", 2, {Value(reinterpret_cast<uint64_t>(gone__19771), 0)}, 2)); land2_19773->v = ({ const Value t33319 = global(NM(51), SITE(21516)); ({ const Value t33320[] = {({ const Value t33321[] = {world_19757}; call(G.landOf_1987, undefined, t33321, uint32_t(1)); }), made(SHAPE(375), {({ const Value t33322 = get(st4_19758, NM(153), SITE(21517)); truthy(t33322) ? t33322 : Value(0.0); })})}; invoke(t33319, NM(453), SITE(21518), t33320, uint32_t(2)); }); }); len2_19774->v = ({ const Value t33323 = get(st4_19758, NM(59), SITE(21519)); truthy(t33323) ? t33323 : Value(4.5); }); k_19775->v = Value(({ Value t33329 = ({ const Value t33327 = get(st4_19758, NM(175), SITE(21520)); truthy(t33327) ? t33327 : Value(({ Value t33325 = ({ const Value t33324[] = {Value((num(w_19760->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_255, undefined, t33324, uint32_t(3)); }); double t33326 = (num(h4_19761) / 11.5); Jmin(Jmin(num(t33325), t33326), ((num(w_19760->v) * 0.5) / num(len2_19774->v))); })); }); (num(t33329) * num(({ const Value t33328 = get(st4_19758, NM(1373), SITE(21521)); truthy(t33328) ? t33328 : Value(1.0); }))); })); f3_19776->v = Value((num(k_19775->v) * num(G.D5_1943))); double aim2_19777 = (num(({ Value t33330 = G.D5_1943; add(t33330, (truthy(mo_19762->v) ? get(mo_19762->v, NM(576), SITE(21522)) : Value(0.0))); })) - num(nearer_19767)); s2_19778->v = ({ double t33337 = ({ double t33335 = (num(own9_19763->v) - num((truthy(mo_19762->v) ? ({ Value t33333 = ({ const Value t33331 = mo_19762->v; ({ const Value t33332[] = {w_19760->v, Value((num(f3_19776->v) / aim2_19777))}; invoke(t33331, NM(1374), SITE(21523), t33332, uint32_t(2)); }); }); add(t33333, Value((num(get(mo_19762->v, NM(266), SITE(21524))) / num(k_19775->v)))); }) : Value(0.0)))); (t33335 + ((((0.5 - num(({ const Value t33334 = get(st4_19758, NM(54), SITE(21525)); truthy(t33334) ? t33334 : Value(0.34); }))) * num(w_19760->v)) * aim2_19777) / num(f3_19776->v))); }); add(Value(t33337), ({ const Value t33336 = get(st4_19758, NM(121), SITE(21526)); truthy(t33336) ? t33336 : Value(0.0); })); });
Value place9_19779 = ({ const Value t33338 = world_19757; ({ const Value t33339[] = {own9_19763->v, get(st4_19758, NM(152), SITE(21527))}; invoke(t33338, NM(54), SITE(21528), t33339, uint32_t(2)); }); }); bored_19780->v = get(place9_19779, NM(481), SITE(21529)); Value beside6_19781 = ({ const Value t33341 = bored_19780->v; !truthy(t33341) ? t33341 : (({ double t33340 = (num(own9_19763->v) - num(get(bored_19780->v, NM(78), SITE(21532)))); (t33340 < (num(get(bored_19780->v, NM(76), SITE(21533))) - num(own9_19763->v))); }) ? Value((num(get(bored_19780->v, NM(78), SITE(21530))) - 1.0)) : add(get(bored_19780->v, NM(76), SITE(21531)), Value(1.0))); }); Value deep4_19782 = ({ const Value t33345 = ({ const Value t33343 = bored_19780->v; !truthy(t33343) ? t33343 : Value((({ Value t33342 = get(st4_19758, NM(78), SITE(21534)); (num(t33342) - num(get(bored_19780->v, NM(78), SITE(21535)))); }) > 40.0)); }); !truthy(t33345) ? t33345 : Value((({ Value t33344 = get(bored_19780->v, NM(76), SITE(21536)); (num(t33344) - num(get(st4_19758, NM(78), SITE(21537)))); }) > 50.0)); }); here3_19783->v = (truthy(({ const Value t33351 = ({ const Value t33350 = ({ const Value t33349 = bored_19780->v; !truthy(t33349) ? t33349 : Value(!truthy(deep4_19782)); }); !truthy(t33350) ? t33350 : Value(!truthy(get(st4_19758, NM(1375), SITE(21540)))); }); !truthy(t33351) ? t33351 : Value(!truthy(get(bored_19780->v, NM(77), SITE(21541)))); })) ? ({ const Value t33346[] = {place9_19779, ({ const Value t33347 = world_19757; ({ const Value t33348[] = {beside6_19781, get(st4_19758, NM(152), SITE(21538))}; invoke(t33347, NM(54), SITE(21539), t33348, uint32_t(2)); }); })}; call(G.airOf_2008, undefined, t33346, uint32_t(2)); }) : place9_19779); eye4_19784->v = ({ const Value t33355 = ({ Value t33353; t33353 = ({ const Value t33354 = get(get(world_19757, NM(79), SITE(21542)), NM(1376), SITE(21543)); if (t33354.none()) goto L33352; get(t33354, NM(846), SITE(21544)); }); L33352: t33353; }); truthy(t33355) ? t33355 : get(G.CAM_1940, NM(846), SITE(21545)); }); H0_19785->v = ({ Value t33356 = add(get(here3_19783->v, NM(42), SITE(21546)), eye4_19784->v); add(t33356, Value((truthy(mo_19762->v) ? (num(get(mo_19762->v, NM(267), SITE(21547))) / num(k_19775->v)) : 0.0))); }); carX_19786->v = ({ Value t33359 = ({ Value t33357 = get(box10_19756, NM(7), SITE(21548)); add(t33357, Value((num(w_19760->v) / 2.0))); }); add(t33359, ({ const Value t33358 = get(st4_19758, NM(784), SITE(21549)); truthy(t33358) ? t33358 : Value(0.0); })); }); Value roadY_19787 = ({ Value t33365 = get(box10_19756, NM(8), SITE(21550)); add(t33365, Value((num(h4_19761) * num(({ const Value t33364 = ({ const Value t33363 = get(st4_19758, NM(478), SITE(21551)); truthy(t33363) ? t33363 : ({ Value t33361; t33361 = ({ const Value t33362 = get(get(world_19757, NM(79), SITE(21552)), NM(1376), SITE(21553)); if (t33362.none()) goto L33360; get(t33362, NM(478), SITE(21554)); }); L33360: t33361; }); }); truthy(t33364) ? t33364 : Value(0.8); }))))); }); yh_19788->v = Value((num(roadY_19787) - (num(k_19775->v) * num(eye4_19784->v)))); bot_19789->v = ({ Value t33367 = add(get(box10_19756, NM(8), SITE(21555)), h4_19761); add(t33367, ({ const Value t33366 = get(box10_19756, NM(577), SITE(21556)); truthy(t33366) ? t33366 : Value(0.0); })); }); right_19790->v = add(get(box10_19756, NM(7), SITE(21557)), w_19760->v);
PX_19791->v = Value(function(w2357, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0)}, 2)); PY_19792->v = Value(function(w2358, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0)}, 2)); view10_19793->v = ({ const Value t33370 = get(st4_19758, NM(347), SITE(21558)); !t33370.none() ? t33370 : Value((num(({ const Value t33368 = world_19757; ({ const Value t33369[] = {s2_19778->v}; invoke(t33368, NM(437), SITE(21559), t33369, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_19794->v = ({ const Value t33372 = (({ Value t33371 = get(st4_19758, NM(347), SITE(21560)); equal(t33371, ({ 0.0; undefined; })); }) ? G.swing_1926 : G.real_1927); ({ const Value t33373[] = {({ const Value t33374 = world_19757; ({ const Value t33375[] = {get(st4_19758, NM(152), SITE(21561))}; invoke(t33374, NM(346), SITE(21562), t33375, uint32_t(1)); }); }), view10_19793->v}; call(t33372, undefined, t33373, uint32_t(2)); }); }); sunEl_19795->v = Value(({ Value t33376 = get(get(sky2_19794->v, NM(291), SITE(21563)), NM(349), SITE(21564)); (num(t33376) / G.RAD7_1939); }));
sunD_19796->v = ({ const Value t33377 = Value(function(w2359, "", 1, {}, 2)); ({ const Value t33378[] = {Value((num(get(get(sky2_19794->v, NM(291), SITE(21565)), NM(352), SITE(21566))) - num(view10_19793->v)))}; call(t33377, undefined, t33378, uint32_t(1)); }); }); sunX_19797->v = ({ Value t33381 = ({ Value t33379 = get(box10_19756, NM(7), SITE(21567)); add(t33379, Value((num(w_19760->v) / 2.0))); }); add(t33381, Value((num(f3_19776->v) * num((truthy(get(st4_19758, NM(15), SITE(21568))) ? sunD_19796->v : Value(std::tan(num(({ const Value t33380[] = {sunD_19796->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_255, undefined, t33380, uint32_t(3)); }))))))))); }); facing_19799->v = Value((1.0 - num(({ const Value t33382[] = {Value(std::fabs(num(sunD_19796->v))), Value(0.9), Value(1.35)}; call(G.ease_258, undefined, t33382, uint32_t(3)); }))));
doy_19801->v = Value(Jmod(num(({ Value t33383 = get(world_19757, NM(376), SITE(21569)); add(t33383, Value((num(get(st4_19758, NM(152), SITE(21570))) / 24.0))); })), 365.0)); autumn2_19802->v = Value((truthy(get(get(world_19757, NM(79), SITE(21571)), NM(1377), SITE(21572))) ? 0.0 : ({ Value t33386 = ({ const Value t33384[] = {doy_19801->v, Value(262.0), Value(290.0)}; call(G.ease_258, undefined, t33384, uint32_t(3)); }); (num(t33386) * (1.0 - num(({ const Value t33385[] = {doy_19801->v, Value(318.0), Value(335.0)}; call(G.ease_258, undefined, t33385, uint32_t(3)); })))); }))); bare6_19803->v = Value((truthy(get(get(world_19757, NM(79), SITE(21573)), NM(1377), SITE(21574))) ? 0.0 : ({ Value t33389 = ({ const Value t33387[] = {doy_19801->v, Value(318.0), Value(338.0)}; call(G.ease_258, undefined, t33387, uint32_t(3)); }); Jmax(num(t33389), (1.0 - num(({ const Value t33388[] = {doy_19801->v, Value(78.0), Value(112.0)}; call(G.ease_258, undefined, t33388, uint32_t(3)); })))); })));
snow2_19804->v = ({ const Value t33390[] = {get(world_19757, NM(79), SITE(21575)), doy_19801->v}; call(G.snowAt_808, undefined, t33390, uint32_t(2)); }); double cap4_19805 = Jmin(num(snow2_19804->v), num(({ const Value t33391 = get(get(world_19757, NM(79), SITE(21576)), NM(658), SITE(21577)); truthy(t33391) ? t33391 : Value(9000000000.0); }))); white2_19806->v = Value(({ double t33399 = ({ Value t33394 = ({ const Value t33392[] = {get(here3_19783->v, NM(42), SITE(21578)), Value((num(snow2_19804->v) - 160.0)), add(snow2_19804->v, Value(120.0))}; call(G.ease_258, undefined, t33392, uint32_t(3)); }); (num(t33394) * (1.0 - num(({ const Value t33393[] = {get(here3_19783->v, NM(134), SITE(21579)), Value(6.5), Value(12.0)}; call(G.ease_258, undefined, t33393, uint32_t(3)); })))); }); Jmax(t33399, num(({ const Value t33398 = get(here3_19783->v, NM(887), SITE(21580)); !t33398.none() ? t33398 : Value(({ Value t33397 = ({ const Value t33395[] = {get(here3_19783->v, NM(133), SITE(21581)), Value(0.03), Value(0.4)}; call(G.ease_258, undefined, t33395, uint32_t(3)); }); (num(t33397) * num(({ const Value t33396[] = {Value((1.6 - num(get(here3_19783->v, NM(134), SITE(21582))))), Value(0.0), Value(1.6)}; call(G.ease_258, undefined, t33396, uint32_t(3)); }))); })); }))); }));
const Value t33402 = listOf(({ const Value t33400 = world_19757; ({ const Value t33401[] = {s2_19778->v}; invoke(t33400, NM(426), SITE(21583), t33401, uint32_t(1)); }); })); ra_19807->v = element(t33402, 0.0); rb_19808->v = element(t33402, 1.0); rt_19809->v = element(t33402, 2.0); here__19810->v = (truthy(bored_19780->v) ? ({ const Value t33403 = world_19757; ({ const Value t33404[] = {beside6_19781, get(st4_19758, NM(152), SITE(21584))}; invoke(t33403, NM(54), SITE(21585), t33404, uint32_t(2)); }); }) : here3_19783->v);
L3_19812->v = ({ const Value t33405 = get(land2_19773->v, NM(286), SITE(21586)); ({ const Value t33406[] = {made(SHAPE(376), {get(st4_19758, NM(15), SITE(21587)), sunEl_19795->v, ({ const Value t33407 = Value(function(w2363, "", 1, {}, 2)); ({ const Value t33408[] = {Value((num(get(get(sky2_19794->v, NM(291), SITE(21588)), NM(352), SITE(21589))) - num(view10_19793->v)))}; call(t33407, undefined, t33408, uint32_t(1)); }); }), ({ const Value t33409[] = {sky2_19794->v}; call(G.halfOf2_1928, undefined, t33409, uint32_t(1)); }), Value((less(get(get(sky2_19794->v, NM(350), SITE(21594)), NM(349), SITE(21595)), Value(0.0), 1) ? ({ Value t33411 = get(get(sky2_19794->v, NM(350), SITE(21590)), NM(224), SITE(21591)); (num(t33411) * num(({ const Value t33410[] = {get(get(sky2_19794->v, NM(350), SITE(21592)), NM(349), SITE(21593)), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t33410, uint32_t(3)); }))); }) : 0.0)), get(st4_19758, NM(152), SITE(21596)), get(world_19757, NM(136), SITE(21597)), Value(({ Value t33417 = get(here__19810->v, NM(206), SITE(21598)); (num(t33417) * (1.0 - (0.5 * num(({ const Value t33412[] = {({ Value t33414; t33414 = ({ const Value t33416 = get(({ const Value t33415[] = {world_19757}; call(G.heavenOf_1684, undefined, t33415, uint32_t(1)); }), NM(120), SITE(21599)); if (t33416.none()) goto L33413; get(t33416, NM(125), SITE(21600)); }); L33413: t33414; })}; call(G.openOf_1655, undefined, t33412, uint32_t(1)); }))))); })), get(here__19810->v, NM(392), SITE(21601)), get(here__19810->v, NM(133), SITE(21602)), get(here__19810->v, NM(209), SITE(21603)), get(here__19810->v, NM(519), SITE(21604)), get(here__19810->v, NM(204), SITE(21605)), get(here__19810->v, NM(205), SITE(21606)), get(here__19810->v, NM(329), SITE(21607)), ({ const Value t33418[] = {here__19810->v}; call(G.heavyOf_1734, undefined, t33418, uint32_t(1)); }), (({ Value t33421 = get(here__19810->v, NM(1291), SITE(21610)); equal(t33421, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t33419[] = {Value(({ double t33420 = (num(get(here__19810->v, NM(1291), SITE(21608))) * 0.8); (t33420 + (num(get(here__19810->v, NM(1378), SITE(21609))) * 0.6)); }))}; call(G.clamp4_255, undefined, t33419, uint32_t(1)); })), get(here__19810->v, NM(931), SITE(21611)), ({ const Value t33422[] = {world_19757, s2_19778->v, get(st4_19758, NM(152), SITE(21612)), Value((num(get(get(sky2_19794->v, NM(291), SITE(21613)), NM(352), SITE(21614))) - num(view10_19793->v))), sunEl_19795->v, here__19810->v}; call(G.spotOf_1985, undefined, t33422, uint32_t(6)); }), white2_19806->v, f2362(TX(61), RG_19769, ra_19807, rt_19809, rb_19808), f2362(TX(1690), RG_19769, ra_19807, rt_19809, rb_19808), Value(((num(w_19760->v) / 2.0) / num(f3_19776->v))), Value(((num(yh_19788->v) - num(get(box10_19756, NM(8), SITE(21615)))) / num(f3_19776->v))), (truthy(get(get(world_19757, NM(79), SITE(21621)), NM(464), SITE(21622))) ? ({ const Value t33423 = get(world_19757, NM(79), SITE(21616)); ({ const Value t33424[] = {ra_19807->v, rb_19808->v, rt_19809->v, s2_19778->v, world_19757, get(st4_19758, NM(152), SITE(21617))}; invoke(t33423, NM(464), SITE(21618), t33424, uint32_t(6)); }); }) : get(get(world_19757, NM(79), SITE(21619)), NM(241), SITE(21620)))})}; invoke(t33405, NM(196), SITE(21623), t33406, uint32_t(1)); }); }); WX_19813->v = f1858(world_19757, here3_19783->v, L3_19812->v, time_19770->v, s2_19778->v);
SUN2_19814->v = ({ Value t33426 = get(L3_19812->v, NM(1078), SITE(21624)); f77(t33426, ({ const Value t33425[] = {Value(4.5), Value(7.5), get(L3_19812->v, NM(1359), SITE(21625))}; call(G.mix3_256, undefined, t33425, uint32_t(3)); })); }); SOFT9_19815->v = f72(here__19810->v, Value((truthy(get(get(world_19757, NM(79), SITE(21626)), NM(888), SITE(21627))) ? 1.0 : 0.0))); CASTS_19816->v = Value(array()); ROW6_19817->v = Value(object()); onGround_19818->v = Value(function(w2364, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_19773), 0), world_19757}, 2));
bore2_19819->v = ({ const Value t33429 = ({ const Value t33427 = world_19757; ({ const Value t33428[] = {Value((num(own9_19763->v) - 40.0)), add(own9_19763->v, Value(4.0)), TX(48)}; invoke(t33427, NM(75), SITE(21628), t33428, uint32_t(3)); }); }); ({ const Value t33430[] = {Value(function(w2365, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19763), 0)}, 2)), Value(0.0)}; invoke(t33429, NM(469), SITE(21629), t33430, uint32_t(2)); }); }); need3_19820->v = Value(({ Value t33435 = ({ const Value t33431[] = {get(here3_19783->v, NM(133), SITE(21630)), Value(0.2), Value(0.38)}; call(G.ease_258, undefined, t33431, uint32_t(3)); }); Value t33436 = ({ const Value t33432[] = {get(L3_19812->v, NM(1185), SITE(21631)), Value(0.22), Value(0.5)}; call(G.ease_258, undefined, t33432, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t33435), num(t33436)), num(({ const Value t33433[] = {({ const Value t33434 = get(here3_19783->v, NM(209), SITE(21632)); truthy(t33434) ? t33434 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_258, undefined, t33433, uint32_t(3)); }))), num(bore2_19819->v)); })); double auto3_19821 = Jmax(num(({ const Value t33437[] = {get(L3_19812->v, NM(377), SITE(21633)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1911, undefined, t33437, uint32_t(5)); })), num(need3_19820->v)); lampK_19822->v = (truthy(({ const Value t33441 = get(st4_19758, NM(287), SITE(21638)); !truthy(t33441) ? t33441 : Value(({ Value t33440 = get(get(st4_19758, NM(287), SITE(21639)), NM(478), SITE(21640)); !equal(t33440, ({ 0.0; undefined; })); })); })) ? ({ const Value t33438[] = {get(get(st4_19758, NM(287), SITE(21634)), NM(478), SITE(21635))}; call(G.clamp4_255, undefined, t33438, uint32_t(1)); }) : Value((({ Value t33439 = get(st4_19758, NM(73), SITE(21637)); equal(t33439, ({ 0.0; undefined; })); }) ? auto3_19821 : num(get(st4_19758, NM(73), SITE(21636)))))); highK_19823->v = ({ const Value t33442[] = {({ const Value t33446 = ({ Value t33444; t33444 = ({ const Value t33445 = get(st4_19758, NM(287), SITE(21641)); if (t33445.none()) goto L33443; get(t33445, NM(454), SITE(21642)); }); L33443: t33444; }); truthy(t33446) ? t33446 : Value(0.0); })}; call(G.clamp4_255, undefined, t33442, uint32_t(1)); }); stopK_19824->v = ({ const Value t33447[] = {({ const Value t33451 = ({ Value t33449; t33449 = ({ const Value t33450 = get(st4_19758, NM(287), SITE(21643)); if (t33450.none()) goto L33448; get(t33450, NM(578), SITE(21644)); }); L33448: t33449; }); truthy(t33451) ? t33451 : Value(0.0); })}; call(G.clamp4_255, undefined, t33447, uint32_t(1)); }); lamps3_19825->v = Value((less(lampK_19822->v, Value(0.02), 1) || less(highK_19823->v, Value(0.02), 1))); Value dim__19826 = ({ const Value t33454 = ({ const Value t33452 = world_19757; ({ const Value t33453[] = {Value((num(own9_19763->v) - 40.0)), add(own9_19763->v, Value(4.0)), TX(48)}; invoke(t33452, NM(75), SITE(21645), t33453, uint32_t(3)); }); }); ({ const Value t33455[] = {Value(function(w2366, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19763), 0)}, 2)), Value(0.0)}; invoke(t33454, NM(469), SITE(21646), t33455, uint32_t(2)); }); }); Value ground__19827 = ({ const Value t33456 = L3_19812->v; ({ const Value t33457[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t33456, NM(296), SITE(21647), t33457, uint32_t(1)); }); }); double beam__19828 = ({ Value t33461 = get(L3_19812->v, NM(276), SITE(21648)); Jmax(num(t33461), (0.72 * (1.0 - num(({ const Value t33458[] = {Value((num(({ Value t33460 = ({ Value t33459 = element(ground__19827, 0.0); add(t33459, element(ground__19827, 1.0)); }); add(t33460, element(ground__19827, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_258, undefined, t33458, uint32_t(3)); }))))); }); glare2_19829->v = ({ const Value t33462[] = {Value(beam__19828), Value(Jmax(beam__19828, 0.4)), Value((num(bore2_19819->v) * num(dim__19826)))}; call(G.mix3_256, undefined, t33462, uint32_t(3)); }); hour_19830->v = Value(Jmod((Jmod(num(get(st4_19758, NM(152), SITE(21649))), 24.0) + 24.0), 24.0)); thick_19831->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_19783->v, NM(204), SITE(21650))))) * 55.0)))); win3_19834->v = get(L3_19812->v, NM(298), SITE(21651));
(void)({ const Value t33463 = hour_19830->v; set(L3_19812->v, NM(132), t33463, SITE(21652)); t33463; });
(void)({ const Value t33468 = ({ const Value t33464[] = {get(get(world_19757, NM(79), SITE(21653)), NM(50), SITE(21654)), doy_19801->v, sunEl_19795->v, here3_19783->v, ({ const Value t33465[] = {({ const Value t33466 = get(element(RG_19769->v, ra_19807->v), NM(448), SITE(21655)); truthy(t33466) ? t33466 : Value(0.0); }), ({ const Value t33467 = get(element(RG_19769->v, rb_19808->v), NM(448), SITE(21656)); truthy(t33467) ? t33467 : Value(0.0); }), rt_19809->v}; call(G.mix3_256, undefined, t33465, uint32_t(3)); })}; call(G.lushOf_824, undefined, t33464, uint32_t(5)); }); set(L3_19812->v, NM(1379), t33468, SITE(21657)); t33468; });

Value rill_19836 = ({ const Value t33473 = ({ Value t33470; t33470 = ({ const Value t33472 = ({ const Value t33471 = get(element(RG_19769->v, ra_19807->v), NM(447), SITE(21658)); truthy(t33471) ? t33471 : get(element(RG_19769->v, rb_19808->v), NM(447), SITE(21659)); }); if (t33472.none()) goto L33469; get(t33472, NM(448), SITE(21660)); }); L33469: t33470; }); truthy(t33473) ? t33473 : Value(0.0); }); now4_19837->v = Value(function(w2370, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_19801), 0)}, 2)); LEAFS2_19840->v = (truthy(get(get(world_19757, NM(79), SITE(21665)), NM(1380), SITE(21666))) ? ({ const Value t33474 = get(world_19757, NM(79), SITE(21661)); ({ const Value t33475[] = {get(land2_19773->v, NM(891), SITE(21662)), doy_19801->v}; invoke(t33474, NM(1380), SITE(21663), t33475, uint32_t(2)); }); }) : get(land2_19773->v, NM(891), SITE(21664))); GOLDS_19841->v = get(land2_19773->v, NM(937), SITE(21667)); Value MATS_19842 = get(land2_19773->v, NM(269), SITE(21668)); Value SNOW2_19843 = ({ const Value t33476 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t33477[] = {Value(function(w2373, "", 2, {Value(reinterpret_cast<uint64_t>(WX_19813), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2))}; invoke(t33476, NM(16), SITE(21669), t33477, uint32_t(1)); }); }); snowy7_19844->v = (less(white2_19806->v, Value(0.01), 1) ? ({ const Value t33478[] = {({ const Value t33479[] = {get(L3_19812->v, NM(79), SITE(21670)), SNOW2_19843, Value(({ double t33480 = (0.22 + (0.16 * num(get(L3_19812->v, NM(350), SITE(21671))))); (t33480 + (0.62 * num(get(L3_19812->v, NM(292), SITE(21672))))); }))}; call(G.mixc2_1876, undefined, t33479, uint32_t(3)); }), ({ const Value t33481[] = {get(L3_19812->v, NM(13), SITE(21673)), get(L3_19812->v, NM(302), SITE(21674)), Value(0.6)}; call(G.mixc2_1876, undefined, t33481, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_19812->v, NM(292), SITE(21675))))))}; call(G.mixc2_1876, undefined, t33478, uint32_t(3)); }) : null); frost_19845->v = Value(function(w2374, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_19844), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0)}, 2)); dry6_19846->v = Value(function(w2375, "dry6", 1, {world_19757, Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2));
Value hill2_19847 = (truthy(({ const Value t33487 = get(element(RG_19769->v, ra_19807->v), NM(1381), SITE(21681)); truthy(t33487) ? t33487 : get(element(RG_19769->v, rb_19808->v), NM(1381), SITE(21682)); })) ? f2374(f2369(({ const Value t33482 = L3_19812->v; ({ const Value t33483[] = {({ const Value t33484[] = {f2370(({ const Value t33485 = get(element(RG_19769->v, ra_19807->v), NM(1381), SITE(21676)); truthy(t33485) ? t33485 : get(element(RG_19769->v, ra_19807->v), NM(391), SITE(21677)); }), doy_19801), f2370(({ const Value t33486 = get(element(RG_19769->v, rb_19808->v), NM(1381), SITE(21678)); truthy(t33486) ? t33486 : get(element(RG_19769->v, rb_19808->v), NM(391), SITE(21679)); }), doy_19801), rt_19809->v}; call(G.mixc2_1876, undefined, t33484, uint32_t(3)); })}; invoke(t33482, NM(296), SITE(21680), t33483, uint32_t(1)); }); }), L3_19812), Value(0.7), snowy7_19844, white2_19806) : null); ground5_19848->v = f2374(f2369(({ const Value t33488 = L3_19812->v; ({ const Value t33489[] = {f2375(f2371(TX(723), now4_19837, RG_19769, ra_19807, rb_19808, rt_19809, doy_19801), world_19757, bare6_19803, doy_19801, here3_19783)}; invoke(t33488, NM(296), SITE(21683), t33489, uint32_t(1)); }); }), L3_19812), Value(1.08), snowy7_19844, white2_19806); rock3_19849->v = f2374(({ const Value t33490 = L3_19812->v; ({ const Value t33491[] = {f2371(TX(1852), now4_19837, RG_19769, ra_19807, rb_19808, rt_19809, doy_19801)}; invoke(t33490, NM(296), SITE(21684), t33491, uint32_t(1)); }); }), Value(0.35), snowy7_19844, white2_19806); pale2_19850->v = ({ const Value t33492[] = {get(L3_19812->v, NM(49), SITE(21685)), G.WHITE9_1951, Value((0.12 * num(get(L3_19812->v, NM(292), SITE(21686)))))}; call(G.mixc2_1876, undefined, t33492, uint32_t(3)); }); line8_19851->v = ({ const Value t33493[] = {({ const Value t33494[] = {ground5_19848->v, ({ const Value t33495 = L3_19812->v; ({ const Value t33496[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t33495, NM(296), SITE(21687), t33496, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1876, undefined, t33494, uint32_t(3)); }), G.BLACK7_1954, Value(0.5)}; call(G.mixc2_1876, undefined, t33493, uint32_t(3)); }); Value line__19852 = (truthy(get(get(world_19757, NM(79), SITE(21688)), NM(888), SITE(21689))) ? ({ const Value t33497[] = {line8_19851->v, pale2_19850->v, Value(0.42)}; call(G.mixc2_1876, undefined, t33497, uint32_t(3)); }) : line8_19851->v);
airy2_19853->v = Value(function(w2376, "airy2", 1, {st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2)); tone3_19855->v = Value(function(w2378, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2)); smear_19856->v = Value((num(v_19765->v) * 0.03));
SP_19857->v = Value(G.STEP7_1945);
dew_19858->v = Value((truthy(get(here3_19783->v, NM(481), SITE(21691))) ? 0.0 : ({ double t33501 = (1.0 - num(f2362(TX(1853), RG_19769, ra_19807, rt_19809, rb_19808))); (t33501 * num(({ const Value t33498[] = {({ Value t33500 = f2061(made(SHAPE(377), {L3_19812->v, here3_19783->v, world_19757, st4_19758, RG_19769->v})); add(t33500, Value((0.8 * num(({ const Value t33499 = get(here3_19783->v, NM(1217), SITE(21690)); truthy(t33499) ? t33499 : Value(0.0); }))))); })}; call(G.clamp4_255, undefined, t33498, uint32_t(1)); }))); })));
if (!truthy(get(st4_19758, NM(1375), SITE(21692)))) {
(void)({ const Value t33502 = land2_19773->v; ({ const Value t33503[] = {f3_19776->v}; invoke(t33502, NM(175), SITE(21693), t33503, uint32_t(1)); }); });
}
(void)({ const Value t33504 = c2_19755->v; invoke(t33504, NM(35), SITE(21694), nullptr, uint32_t(0)); });
(void)({ const Value t33505 = c2_19755->v; invoke(t33505, NM(179), SITE(21695), nullptr, uint32_t(0)); });
(void)({ const Value t33506 = c2_19755->v; ({ const Value t33507[] = {get(box10_19756, NM(7), SITE(21696)), get(box10_19756, NM(8), SITE(21697)), w_19760->v, Value((num(bot_19789->v) - num(get(box10_19756, NM(8), SITE(21698)))))}; invoke(t33506, NM(244), SITE(21699), t33507, uint32_t(4)); }); });
(void)({ const Value t33508 = c2_19755->v; invoke(t33508, NM(316), SITE(21700), nullptr, uint32_t(0)); });
(void)({ const Value t33509 = TX(91); set(c2_19755->v, NM(176), t33509, SITE(21701)); t33509; });
(void)({ const Value t33510 = TX(757); set(c2_19755->v, NM(177), t33510, SITE(21702)); t33510; });
big3_19859->v = Value(function(w2379, "big3", 3, {st4_19758, Value(reinterpret_cast<uint64_t>(f3_19776), 0)}, 2));
note2_19860->v = null; Value CLOD2_19861 = null; kit__19862->v = null;

Value STILL_19864 = (((!truthy(get(st4_19758, NM(1375), SITE(21705))) && (!truthy(get(st4_19758, NM(321), SITE(21706))) || equal(get(st4_19758, NM(321), SITE(21707)), TX(1854)))) && !truthy(get(st4_19758, NM(1309), SITE(21708)))) ? ({ const Value t33512 = land2_19773->v; Value t33511 = get(t33512, NM(1382), SITE(21703)); if (!truthy(t33511)) { t33511 = construct(G.Stills_1934, nullptr, uint32_t(0)); set(t33512, NM(1382), t33511, SITE(21704)); } t33511; }) : null);
if (truthy(STILL_19864)) {
{
Value q2_22220 = ({ const Value t33513 = c2_19755->v; invoke(t33513, NM(245), SITE(21709), nullptr, uint32_t(0)); }); Value p_22221 = ({ const Value t33514 = L3_19812->v; ({ const Value t33515[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t33514, NM(296), SITE(21710), t33515, uint32_t(1)); }); });
(void)({ const Value t33516 = STILL_19864; ({ const Value t33517[] = {(less(({ Value t33524; t33524 = ({ const Value t33525 = q2_22220; if (t33525.none()) goto L33523; get(t33525, NM(125), SITE(21714)); }); L33523: t33524; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t33518 = get(global(NM(1150), SITE(21711)), NM(1151), SITE(21712)); truthy(t33518) ? t33518 : Value(1.0); })))) : ({ const Value t33522 = ({ Value t33520; t33520 = ({ const Value t33521 = q2_22220; if (t33521.none()) goto L33519; get(t33521, NM(125), SITE(21713)); }); L33519: t33520; }); truthy(t33522) ? t33522 : Value(1.0); })), ({ Arr* t33526 = array(12); spread(t33526, p_22221); spread(t33526, get(L3_19812->v, NM(79), SITE(21715))); spread(t33526, get(L3_19812->v, NM(302), SITE(21716))); spread(t33526, get(L3_19812->v, NM(362), SITE(21717))); t33526->push(Value((num(get(L3_19812->v, NM(223), SITE(21718))) * 200.0))); t33526->push(Value((num(get(L3_19812->v, NM(1359), SITE(21719))) * 120.0))); t33526->push(Value((num(({ const Value t33527 = get(L3_19812->v, NM(114), SITE(21720)); truthy(t33527) ? t33527 : Value(0.0); })) * 50.0))); t33526->push(Value((num(white2_19806->v) * 200.0))); t33526->push(Value((num(hour_19830->v) * 100.0))); t33526->push(Value((num(get(L3_19812->v, NM(276), SITE(21721))) * 60.0))); t33526->push(Value((num(({ const Value t33528 = get(L3_19812->v, NM(1383), SITE(21722)); truthy(t33528) ? t33528 : Value(0.0); })) * 100.0))); t33526->push(Value((({ double t33529 = (num(sunX_19797->v) - num(carX_19786->v)); (t33529 * num(get(L3_19812->v, NM(1359), SITE(21723)))); }) * 0.1))); Value{t33526}; })}; invoke(t33516, NM(1225), SITE(21724), t33517, uint32_t(2)); }); });
}
}
Value still__19865 = Value(function(w2381, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2));
keep4_19866->v = Value(function(w2391, "keep4", 7, {STILL_19864, Value(reinterpret_cast<uint64_t>(c2_19755), 0), still__19865, box10_19756, st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2));
Value seaAt_19868 = Value(function(w2396, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_19773), 0), world_19757, Value(reinterpret_cast<uint64_t>(RG_19769), 0)}, 2));
Box* coasts_19869 = box(get(land2_19773->v, NM(1384), SITE(21725)));
if ((!truthy(coasts_19869->v) || (std::fabs((num(get(coasts_19869->v, NM(78), SITE(21726))) - num(s2_19778->v))) > 6000.0))) {
{
double S03_22268 = (std::floor((num(s2_19778->v) / 150.0)) * 150.0); Value l_22269 = Value(array()); Value gaps_22270 = Value(array()); bool first3_22271 = f2395(Value((S03_22268 - 42000.0)), world_19757, RG_19769);
bool was_22272 = first3_22271;
{ double q2_22273 = (S03_22268 - 41850.0);
for (; (q2_22273 <= (S03_22268 + 42000.0)); (void)(q2_22273 = (q2_22273 + 150.0))) {
{
bool on13_22274 = f2395(Value(q2_22273), world_19757, RG_19769);
if (!(on13_22274 == was_22272)) {
{
double a2_22275 = (q2_22273 - 150.0); double b_22276 = q2_22273;
{ double i_22277 = 0.0;
for (; (i_22277 < 8.0); (i_22277 = (i_22277 + 1.0))) {
{
double m3_22278 = (({ double t33532 = a2_22275; (t33532 + b_22276); }) / 2.0);
if (({ bool t33533 = f2395(Value(m3_22278), world_19757, RG_19769); (t33533 == was_22272); })) { (void)(a2_22275 = m3_22278);
 } else { (void)(b_22276 = m3_22278);
 }
}
} }
if (truthy(({ const Value t33536 = ({ const bool t33534 = on13_22274; !t33534 ? Value(t33534) : lengthOf(l_22269, SITE(21727)); }); !truthy(t33536) ? t33536 : Value((({ double t33535 = b_22276; (t33535 - num(element(l_22269, (num(lengthOf(l_22269, SITE(21728))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t33537 = gaps_22270; ({ const Value t33538[] = {listed({Value((num(({ const Value t33539 = l_22269; invoke(t33539, NM(222), SITE(21729), nullptr, uint32_t(0)); })) - 2.0)), Value((b_22276 + 2.0))})}; invoke(t33537, NM(2), SITE(21730), t33538, uint32_t(1)); }); });
} else {
(void)({ const Value t33540 = l_22269; ({ const Value t33541[] = {Value(b_22276)}; invoke(t33540, NM(2), SITE(21731), t33541, uint32_t(1)); }); });
}
(void)(was_22272 = on13_22274);
}
}
}
} }
(void)(coasts_19869->v = ({ const Value t33542 = made(SHAPE(378), {s2_19778->v, l_22269, gaps_22270}); set(land2_19773->v, NM(1384), t33542, SITE(21732)); t33542; }));
}
}

water5_19871->v = Value(false);
inTunnel_19872->v = ({ const bool t33543 = !equal(get(st4_19758, NM(321), SITE(21733)), TX(1369)); !t33543 ? Value(t33543) : deep4_19782; });
bool rowsOnly_19873 = equal(get(st4_19758, NM(321), SITE(21734)), TX(1855));
if (((!truthy(inTunnel_19872->v) && !truthy(get(st4_19758, NM(1375), SITE(21735)))) && !rowsOnly_19873)) {
{
Value g_22282 = undefined;
(void)({ Value t33546 = c2_19755->v; ({ const Value t33545 = ({ const Value t33544[] = {get(L3_19812->v, NM(302), SITE(21736))}; call(G.css2_1875, undefined, t33544, uint32_t(1)); }); set(t33546, NM(27), t33545, SITE(21737)); t33545; }); });
(void)({ const Value t33547 = c2_19755->v; ({ const Value t33548[] = {get(box10_19756, NM(7), SITE(21738)), Value((num(yh_19788->v) - 1.0)), w_19760->v, Value(((num(bot_19789->v) - num(yh_19788->v)) + 1.0))}; invoke(t33547, NM(46), SITE(21739), t33548, uint32_t(4)); }); });
(void)({ Value t33549 = c2_19755->v; Value t33550 = get(box10_19756, NM(7), SITE(21740)); Value t33551 = get(box10_19756, NM(8), SITE(21741)); double t33552 = (num(yh_19788->v) - num(get(box10_19756, NM(8), SITE(21742)))); f2060(t33549, L3_19812->v, t33550, t33551, w_19760->v, t33552, Value(equal(get(st4_19758, NM(321), SITE(21743)), TX(1369)))); });
Value cx_22283 = ({ Value t33553 = get(box10_19756, NM(7), SITE(21744)); add(t33553, Value((num(w_19760->v) * 0.5))); }); Value turn7_22284 = Value(function(w2398, "turn7", 2, {Value(reinterpret_cast<uint64_t>(view10_19793), 0), st4_19758, Value(reinterpret_cast<uint64_t>(w_19760), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), cx_22283, Value(reinterpret_cast<uint64_t>(yh_19788), 0)}, 2));
Value space2_22285 = ({ const Value t33554 = get(L3_19812->v, NM(1383), SITE(21745)); truthy(t33554) ? t33554 : Value(0.0); }); Value faint_22286 = ({ const Value t33555[] = {({ const Value t33556[] = {L3_19812->v}; call(G.limitMag_1918, undefined, t33556, uint32_t(1)); }), Value(7.0), space2_22285}; call(G.mix3_256, undefined, t33555, uint32_t(3)); }); double clear2_22287 = ({ double t33564 = (num(space2_22285) * num(({ const Value t33557[] = {Value(1.5), Value(0.42), get(L3_19812->v, NM(292), SITE(21746))}; call(G.mix3_256, undefined, t33557, uint32_t(3)); }))); Jmax(t33564, ({ double t33563 = ({ double t33561 = ({ double t33560 = ({ Value t33559 = get(L3_19812->v, NM(351), SITE(21747)); (num(t33559) * (1.0 - num(({ const Value t33558[] = {get(here3_19783->v, NM(206), SITE(21748)), Value(0.1), Value(0.95)}; call(G.ease_258, undefined, t33558, uint32_t(3)); })))); }); (t33560 * (1.0 - (0.6 * num(get(here3_19783->v, NM(392), SITE(21749)))))); }); (t33561 * (1.0 - (0.45 * num(get(L3_19812->v, NM(350), SITE(21750)))))); }); (t33563 * (1.0 - num(({ const Value t33562[] = {get(L3_19812->v, NM(1185), SITE(21751)), Value(0.0), Value(0.4)}; call(G.ease_258, undefined, t33562, uint32_t(3)); })))); })); });
if ((clear2_22287 > 0.01)) {
{
Value q2_22293 = ({ const Value t33566 = G.drawRoad_6652; Value t33565 = get(t33566, NM(346), SITE(21752)); if (!truthy(t33565)) { t33565 = made(SHAPE(379), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t33566, NM(346), t33565, SITE(21753)); } t33565; }); Value at15_22294 = listed({get(sky2_19794->v, NM(543), SITE(21754)), view10_19793->v, w_19760->v, ({ Value t33567 = get(box10_19756, NM(7), SITE(21755)); add(t33567, Value((num(yh_19788->v) * 10000.0))); })});
if (truthy(({ const Value t33568 = at15_22294; ({ const Value t33569[] = {Value(function(w2399, "", 2, {q2_22293}, 2))}; invoke(t33568, NM(56), SITE(21756), t33569, uint32_t(1)); }); }))) {
{
(void)({ const Value t33570 = at15_22294; set(q2_22293, NM(54), t33570, SITE(21757)); t33570; });
(void)({ const double t33571 = 0.0; set(get(q2_22293, NM(203), SITE(21758)), NM(55), Value(t33571), SITE(21759)); t33571; });
for (Walk t33572(G.STARS_1960); t33572.next();) { const Value t33573 = listOf(t33572.now()); Value ra2_22297 = element(t33573, 0.0); Value de_22298 = element(t33573, 1.0); Value mag_22299 = element(t33573, 2.0);
{
Value a2_22300 = ({ const Value t33574[] = {Value(({ Value t33576 = get(sky2_19794->v, NM(543), SITE(21760)); (num(t33576) - ({ double t33575 = (num(ra2_22297) * 15.0); (t33575 * G.RAD7_1939); })); })), Value((num(de_22298) * G.RAD7_1939)), get(world_19757, NM(420), SITE(21761))}; call(G.altaz_809, undefined, t33574, uint32_t(3)); });
if (less(get(a2_22300, NM(349), SITE(21762)), Value(0.02), 0)) {
continue;
}
Value p_22301 = ({ Value t33577 = get(a2_22300, NM(352), SITE(21763)); f2398(t33577, get(a2_22300, NM(349), SITE(21764)), view10_19793, st4_19758, w_19760, f3_19776, cx_22283, yh_19788); });
if (truthy(({ const Value t33582 = ({ const Value t33580 = ({ const Value t33579 = p_22301; !truthy(t33579) ? t33579 : Value(({ Value t33578 = element(p_22301, 0.0); less(t33578, get(box10_19756, NM(7), SITE(21765)), 1); })); }); !truthy(t33580) ? t33580 : Value(less(element(p_22301, 0.0), right_19790->v, 0)); }); !truthy(t33582) ? t33582 : Value(({ Value t33581 = element(p_22301, 1.0); less(t33581, get(box10_19756, NM(8), SITE(21766)), 1); })); }))) {
(void)({ const Value t33583 = get(q2_22293, NM(203), SITE(21767)); ({ const Value t33584[] = {listed({element(p_22301, 0.0), element(p_22301, 1.0), Value(({ Value t33587 = ({ const Value t33585[] = {Value((1.06 - (num(mag_22299) * 0.155)))}; call(G.clamp4_255, undefined, t33585, uint32_t(1)); }); (num(t33587) * num(({ const Value t33586[] = {get(a2_22300, NM(349), SITE(21768)), Value(0.01), Value(0.16)}; call(G.ease_258, undefined, t33586, uint32_t(3)); }))); })), Value((less(mag_22299, Value(1.0), 0) ? 1.9 : (less(mag_22299, Value(2.3), 0) ? 1.5 : (less(mag_22299, Value(4.6), 0) ? 1.05 : 0.8)))), mag_22299})}; invoke(t33583, NM(2), SITE(21769), t33584, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t33588 = TX(1856); set(c2_19755->v, NM(27), t33588, SITE(21770)); t33588; });
for (Walk t33589(get(q2_22293, NM(203), SITE(21771))); t33589.next();) { const Value t33590 = listOf(t33589.now()); Value X_22302 = element(t33590, 0.0); Value Y2_22303 = element(t33590, 1.0); Value b_22304 = element(t33590, 2.0); Value r_22305 = element(t33590, 3.0); Value mag_22306 = element(t33590, 4.0);
{
double a2_22307 = ({ double t33592 = (num(b_22304) * clear2_22287); (t33592 * num(({ const Value t33591[] = {Value(((num(faint_22286) - num(mag_22306)) / 1.6))}; call(G.clamp4_255, undefined, t33591, uint32_t(1)); }))); });
if ((a2_22307 < 0.02)) {
continue;
}
(void)({ const double t33593 = a2_22307; set(c2_19755->v, NM(30), Value(t33593), SITE(21772)); t33593; });
Value e_22308 = (truthy(space2_22285) ? Value((num(r_22305) * 1.25)) : r_22305);
(void)({ const Value t33594 = c2_19755->v; ({ const Value t33595[] = {Value((num(X_22302) - (num(e_22308) / 2.0))), Value((num(Y2_22303) - (num(e_22308) / 2.0))), e_22308, e_22308}; invoke(t33594, NM(46), SITE(21773), t33595, uint32_t(4)); }); });
}
}
(void)({ const double t33596 = 1.0; set(c2_19755->v, NM(30), Value(t33596), SITE(21774)); t33596; });
}
}

if (truthy(({ const bool t33597 = !truthy(get(get(world_19757, NM(79), SITE(21775)), NM(888), SITE(21776))); !t33597 ? Value(t33597) : get(sky2_19794->v, NM(542), SITE(21777)); }))) {
for (Walk t33598(get(sky2_19794->v, NM(542), SITE(21778))); t33598.next();) { Value o_22328 = t33598.now();
{
if (less(get(o_22328, NM(349), SITE(21779)), Value(0.015), 0)) {
continue;
}
double a2_22329 = ({ double t33610 = ({ double t33608 = ({ double t33607 = ({ double t33605 = ({ double t33603 = (1.0 - (0.75 * num(({ const Value t33599[] = {sunEl_19795->v, Value((-4.0)), Value(6.0)}; call(G.ease_258, undefined, t33599, uint32_t(3)); })))); (t33603 * num(({ const Value t33600[] = {Value((({ Value t33602 = ({ const Value t33601[] = {L3_19812->v}; call(G.limitMag_1918, undefined, t33601, uint32_t(1)); }); (num(t33602) - num(get(o_22328, NM(545), SITE(21780)))); }) / 2.2))}; call(G.clamp4_255, undefined, t33600, uint32_t(1)); }))); }); (t33605 * (1.0 - num(({ const Value t33604[] = {get(here3_19783->v, NM(206), SITE(21781)), Value(0.3), Value(0.8)}; call(G.ease_258, undefined, t33604, uint32_t(3)); })))); }); (t33607 * (1.0 - num(({ const Value t33606[] = {get(L3_19812->v, NM(1185), SITE(21782)), Value(0.0), Value(0.4)}; call(G.ease_258, undefined, t33606, uint32_t(3)); })))); }); (t33608 * (1.0 - (0.5 * num(get(here3_19783->v, NM(392), SITE(21783)))))); }); (t33610 * num(({ const Value t33609[] = {get(o_22328, NM(349), SITE(21784)), Value(0.015), Value(0.09)}; call(G.ease_258, undefined, t33609, uint32_t(3)); }))); });
if ((a2_22329 < 0.03)) {
continue;
}
Value p_22330 = ({ Value t33611 = get(o_22328, NM(352), SITE(21785)); f2398(t33611, get(o_22328, NM(349), SITE(21786)), view10_19793, st4_19758, w_19760, f3_19776, cx_22283, yh_19788); });
if ((((!truthy(p_22330) || ({ Value t33612 = element(p_22330, 0.0); less(t33612, get(box10_19756, NM(7), SITE(21787)), 0); })) || less(element(p_22330, 0.0), right_19790->v, 1)) || ({ Value t33613 = element(p_22330, 1.0); less(t33613, get(box10_19756, NM(8), SITE(21788)), 0); }))) {
continue;
}
Value r_22331 = ({ const Value t33614[] = {Value((1.5 - (0.22 * num(get(o_22328, NM(545), SITE(21789)))))), Value(0.9), Value(2.3)}; call(G.clamp4_255, undefined, t33614, uint32_t(3)); });
if (less(get(o_22328, NM(545), SITE(21790)), Value((-1.5)), 0)) {
{
Value g2_22332 = ({ const Value t33615 = c2_19755->v; ({ const Value t33616[] = {element(p_22330, 0.0), element(p_22330, 1.0), Value(0.0), element(p_22330, 0.0), element(p_22330, 1.0), Value((num(r_22331) * 5.0))}; invoke(t33615, NM(44), SITE(21791), t33616, uint32_t(6)); }); });
(void)({ const Value t33617 = g2_22332; ({ const Value t33618[] = {Value(0.0), ({ const Value t33619[] = {get(o_22328, NM(193), SITE(21792)), Value((0.34 * a2_22329))}; call(G.css2_1875, undefined, t33619, uint32_t(2)); })}; invoke(t33617, NM(45), SITE(21793), t33618, uint32_t(2)); }); });
(void)({ const Value t33620 = g2_22332; ({ const Value t33621[] = {Value(0.35), ({ const Value t33622[] = {get(o_22328, NM(193), SITE(21794)), Value((0.08 * a2_22329))}; call(G.css2_1875, undefined, t33622, uint32_t(2)); })}; invoke(t33620, NM(45), SITE(21795), t33621, uint32_t(2)); }); });
(void)({ const Value t33623 = g2_22332; ({ const Value t33624[] = {Value(1.0), ({ const Value t33625[] = {get(o_22328, NM(193), SITE(21796)), Value(0.0)}; call(G.css2_1875, undefined, t33625, uint32_t(2)); })}; invoke(t33623, NM(45), SITE(21797), t33624, uint32_t(2)); }); });
(void)({ const Value t33626 = g2_22332; set(c2_19755->v, NM(27), t33626, SITE(21798)); t33626; });
(void)({ const Value t33627 = c2_19755->v; ({ const Value t33628[] = {Value(({ Value t33629 = element(p_22330, 0.0); (num(t33629) - (num(r_22331) * 5.0)); })), Value(({ Value t33630 = element(p_22330, 1.0); (num(t33630) - (num(r_22331) * 5.0)); })), Value((num(r_22331) * 10.0)), Value((num(r_22331) * 10.0))}; invoke(t33627, NM(46), SITE(21799), t33628, uint32_t(4)); }); });
}
}
(void)({ Value t33633 = c2_19755->v; ({ const Value t33632 = ({ const Value t33631[] = {get(o_22328, NM(193), SITE(21800)), Value(a2_22329)}; call(G.css2_1875, undefined, t33631, uint32_t(2)); }); set(t33633, NM(27), t33632, SITE(21801)); t33632; }); });
(void)({ const Value t33634 = c2_19755->v; invoke(t33634, NM(179), SITE(21802), nullptr, uint32_t(0)); });
(void)({ const Value t33635 = c2_19755->v; ({ const Value t33636[] = {element(p_22330, 0.0), element(p_22330, 1.0), Value((num(r_22331) * 0.62)), Value(0.0), Value(G.TAU34_1938)}; invoke(t33635, NM(195), SITE(21803), t33636, uint32_t(5)); }); });
(void)({ const Value t33637 = c2_19755->v; invoke(t33637, NM(181), SITE(21804), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_19795->v, Value((-3.4)), 1)) {
(void)({ Value t33641 = get(sky2_19794->v, NM(291), SITE(21805)); f2400(t33641, ({ Value t33640 = ({ const Value t33638[] = {Value(5.5), Value(8.5), get(L3_19812->v, NM(663), SITE(21806))}; call(G.mix3_256, undefined, t33638, uint32_t(3)); }); (num(t33640) * num(({ const Value t33639[] = {Value(1.0), Value((num(k_19775->v) / 11.0)), Value(0.6)}; call(G.mix3_256, undefined, t33639, uint32_t(3)); }))); }), undefined, turn7_22284, box10_19756, k_19775, here3_19783, L3_19812, world_19757, sunEl_19795, c2_19755, view10_19793, st4_19758, w_19760, f3_19776, cx_22283, yh_19788, RG_19769, ra_19807, rt_19809, rb_19808); });
}
if (!truthy(get(get(world_19757, NM(79), SITE(21807)), NM(888), SITE(21808)))) {
(void)f2400(get(sky2_19794->v, NM(350), SITE(21809)), 5.2, Value(true), turn7_22284, box10_19756, k_19775, here3_19783, L3_19812, world_19757, sunEl_19795, c2_19755, view10_19793, st4_19758, w_19760, f3_19776, cx_22283, yh_19788, RG_19769, ra_19807, rt_19809, rb_19808);
}
(void)f2076(world_19757, view10_19793, c2_19755, L3_19812, box10_19756, right_19790, w_19760, yh_19788, f3_19776, dz_19768, s2_19778, st4_19758, time_19770, here__19810, sky2_19794, sunX_19797, sunEl_19795, carX_19786, here3_19783, k_19775, PX_19791, PY_19792, H0_19785);
(void)({ Value t33643 = made(SHAPE(380), {c2_19755->v, G.css2_1875, G.mixc2_1876, L3_19812->v, box10_19756, right_19790->v, yh_19788->v, f3_19776->v, here3_19783->v, world_19757, st4_19758, time_19770->v, s2_19778->v, sky2_19794->v, view10_19793->v}); f1808(t33643, ({ const Value t33642[] = {world_19757}; call(G.heavenOf_1684, undefined, t33642, uint32_t(1)); })); });
(void)({ Value t33645; t33645 = ({ const Value t33646 = WX_19813->v; if (t33646.none()) goto L33644; ({ const Value t33647[] = {made(SHAPE(381), {c2_19755->v, box10_19756, right_19790->v, f3_19776->v, s2_19778->v, st4_19758, G.css2_1875, G.mixc2_1876, L3_19812->v, yh_19788->v, here3_19783->v, PX_19791->v, line8_19851->v, G.WHITE9_1951})}; invoke(t33646, NM(346), SITE(21810), t33647, uint32_t(1)); }); }); L33644: t33645; });
(void)f2084(turn7_22284, clear2_22287, time_19770, world_19757, view10_19793, here3_19783, box10_19756, w_19760, f3_19776, st4_19758, yh_19788, L3_19812, c2_19755, h4_19761);
(void)({ Value t33649; t33649 = ({ const Value t33650 = get(world_19757, NM(79), SITE(21811)); const Value t33651 = get(t33650, NM(1385), SITE(21812)); if (t33651.none()) goto L33648; ({ const Value t33652[] = {made(SHAPE(382), {c2_19755->v, G.css2_1875, G.mixc2_1876, L3_19812->v, box10_19756, right_19790->v, yh_19788->v, turn7_22284, sky2_19794->v, Value(clear2_22287), time_19770->v, here3_19783->v, world_19757, s2_19778->v, f3_19776->v, PX_19791->v, PY_19792->v, st4_19758})}; call(t33651, t33650, t33652, uint32_t(1)); }); }); L33648: t33649; });
(void)(water5_19871->v = Value(f2088(w_19760, f3_19776, seaAt_19868, s2_19778, world_19757, L3_19812, here3_19783, c2_19755, yh_19788, bot_19789, box10_19756, sunEl_19795, right_19790, k_19775, pale2_19850, view10_19793, st4_19758, sky2_19794, PX_19791, PY_19792, dz_19768, time_19770, WX_19813, H0_19785, carX_19786)));
(void)f2086(turn7_22284, sky2_19794, here3_19783, L3_19812, sunEl_19795, world_19757, s2_19778, st4_19758, f3_19776, c2_19755);
Value bolt2_22289 = f2073(world_19757, land2_19773->v, time_19770->v, here3_19783->v);
if (truthy(bolt2_22289)) {
{
double lum2_22333 = ({ Value t33653 = get(bolt2_22289, NM(163), SITE(21813)); (num(t33653) * (1.0 - (num(get(bolt2_22289, NM(1370), SITE(21814))) / 11000.0))); });
(void)({ Value t33656 = c2_19755->v; ({ const Value t33655 = ({ const Value t33654[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_22333))}; call(G.css2_1875, undefined, t33654, uint32_t(2)); }); set(t33656, NM(27), t33655, SITE(21815)); t33655; }); });
(void)({ const Value t33657 = c2_19755->v; ({ const Value t33658[] = {get(box10_19756, NM(7), SITE(21816)), get(box10_19756, NM(8), SITE(21817)), w_19760->v, h4_19761}; invoke(t33657, NM(46), SITE(21818), t33658, uint32_t(4)); }); });
if (less(get(bolt2_22289, NM(1370), SITE(21819)), Value(5200.0), 0)) {
{
Value X_22334 = ({ Value t33659 = get(box10_19756, NM(7), SITE(21820)); add(t33659, Value(((0.08 + (0.84 * num(get(bolt2_22289, NM(54), SITE(21821))))) * num(w_19760->v)))); }); Value Y2_22335 = get(box10_19756, NM(8), SITE(21822));
double foot8_22336 = (num(yh_19788->v) - 3.0);
(void)({ const Value t33660 = c2_19755->v; invoke(t33660, NM(179), SITE(21823), nullptr, uint32_t(0)); });
(void)({ const Value t33661 = c2_19755->v; ({ const Value t33662[] = {X_22334, Y2_22335}; invoke(t33661, NM(186), SITE(21824), t33662, uint32_t(2)); }); });
{ double i_22337 = 1.0;
for (; less(Y2_22335, Value(foot8_22336), 0); (i_22337 = (i_22337 + 1.0))) {
{
(void)(X_22334 = ({ Value t33665 = X_22334; add(t33665, Value(((num(({ const Value t33664[] = {get(world_19757, NM(136), SITE(21825)), Value(1310.0), get(bolt2_22289, NM(145), SITE(21826)), Value(i_22337)}; call(G.hash_259, undefined, t33664, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_22335 = ({ Value t33667 = Y2_22335; add(t33667, Value((5.0 + (7.0 * num(({ const Value t33666[] = {get(world_19757, NM(136), SITE(21827)), Value(1311.0), get(bolt2_22289, NM(145), SITE(21828)), Value(i_22337)}; call(G.hash_259, undefined, t33666, uint32_t(4)); })))))); }));
(void)({ const Value t33668 = c2_19755->v; ({ const Value t33669[] = {X_22334, Value(Jmin(num(Y2_22335), foot8_22336))}; invoke(t33668, NM(185), SITE(21829), t33669, uint32_t(2)); }); });
if (less(({ const Value t33670[] = {get(world_19757, NM(136), SITE(21830)), Value(1312.0), get(bolt2_22289, NM(145), SITE(21831)), Value(i_22337)}; call(G.hash_259, undefined, t33670, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_22338 = (less(({ const Value t33671[] = {get(world_19757, NM(136), SITE(21832)), Value(1313.0), get(bolt2_22289, NM(145), SITE(21833)), Value(i_22337)}; call(G.hash_259, undefined, t33671, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t33672 = c2_19755->v; ({ const Value t33673[] = {add(X_22334, Value((d_22338 * 9.0))), add(Y2_22335, Value(7.0))}; invoke(t33672, NM(185), SITE(21834), t33673, uint32_t(2)); }); });
(void)({ const Value t33674 = c2_19755->v; ({ const Value t33675[] = {add(X_22334, Value((d_22338 * 13.0))), add(Y2_22335, Value(15.0))}; invoke(t33674, NM(185), SITE(21835), t33675, uint32_t(2)); }); });
(void)({ const Value t33676 = c2_19755->v; ({ const Value t33677[] = {X_22334, Y2_22335}; invoke(t33676, NM(186), SITE(21836), t33677, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33678 = TX(91); set(c2_19755->v, NM(176), t33678, SITE(21837)); t33678; });
(void)({ Value t33681 = c2_19755->v; ({ const Value t33680 = ({ const Value t33679[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_22289, NM(163), SITE(21838)))))}; call(G.css2_1875, undefined, t33679, uint32_t(2)); }); set(t33681, NM(178), t33680, SITE(21839)); t33680; }); });
(void)({ const double t33682 = 4.0; set(c2_19755->v, NM(182), Value(t33682), SITE(21840)); t33682; });
(void)({ const Value t33683 = c2_19755->v; invoke(t33683, NM(183), SITE(21841), nullptr, uint32_t(0)); });
(void)({ Value t33686 = c2_19755->v; ({ const Value t33685 = ({ const Value t33684[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_22289, NM(163), SITE(21842)))))}; call(G.css2_1875, undefined, t33684, uint32_t(2)); }); set(t33686, NM(178), t33685, SITE(21843)); t33685; }); });
(void)({ const double t33687 = 1.2; set(c2_19755->v, NM(182), Value(t33687), SITE(21844)); t33687; });
(void)({ const Value t33688 = c2_19755->v; invoke(t33688, NM(183), SITE(21845), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_19758, NM(1375), SITE(21846))) && !rowsOnly_19873)) {
{
(void)({ Value t33691 = c2_19755->v; ({ const Value t33690 = ({ const Value t33689[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1875, undefined, t33689, uint32_t(1)); }); set(t33691, NM(27), t33690, SITE(21847)); t33690; }); });
(void)({ const Value t33692 = c2_19755->v; ({ const Value t33693[] = {get(box10_19756, NM(7), SITE(21848)), get(box10_19756, NM(8), SITE(21849)), w_19760->v, h4_19761}; invoke(t33692, NM(46), SITE(21850), t33693, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_19758, NM(321), SITE(21851)), TX(1369))) {
{
(void)({ const Value t33694 = c2_19755->v; invoke(t33694, NM(40), SITE(21852), nullptr, uint32_t(0)); });
return made(SHAPE(383), {L3_19812->v, here3_19783->v, view10_19793->v, f3_19776->v, yh_19788->v});
}
}
seaNow_19880->v = Value((f2372(ra_19807->v, RG_19769) || (f2372(rb_19808->v, RG_19769) && less(rt_19809->v, Value(0.0), 1)))); Value lane3_19881 = ({ const Value t33695 = world_19757; ({ const Value t33696[] = {s2_19778->v}; invoke(t33695, NM(427), SITE(21853), t33696, uint32_t(1)); }); }); FARS2_19885->v = f2401(s2_19778->v, world_19757); motor_19886->v = Value(less(FARS2_19885->v, Value(41.0), 1));
Value DIRTY_19887 = ({ const Value t33698 = G.drawRoad_6652; Value t33697 = get(t33698, NM(1386), SITE(21854)); if (!truthy(t33697)) { t33697 = ({ const Value t33699[] = {Value(400.0)}; construct(global(NM(1175), SITE(21856)), t33699, uint32_t(1)); }); set(t33698, NM(1386), t33697, SITE(21855)); } t33697; }); Value BLIND_19888 = ({ const Value t33701 = G.drawRoad_6652; Value t33700 = get(t33701, NM(1387), SITE(21857)); if (!truthy(t33700)) { t33700 = ({ const Value t33702[] = {Value(400.0)}; construct(global(NM(1175), SITE(21859)), t33702, uint32_t(1)); }); set(t33701, NM(1387), t33700, SITE(21858)); } t33700; }); double dX_19889 = 1.6; X02_19890->v = Value((std::floor(((num(s2_19778->v) - (({ double t33703 = ((num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(21860)))) + 6.0); (t33703 * num(add(Value(G.MOST10_1949), dz_19768->v))); }) / num(f3_19776->v))) / dX_19889)) * dX_19889)); X12_19891->v = add(s2_19778->v, Value((({ double t33704 = ((num(right_19790->v) - num(carX_19786->v)) + 6.0); (t33704 * num(add(Value(G.MOST10_1949), dz_19768->v))); }) / num(f3_19776->v)))); double M7_19892 = Jmin(398.0, std::ceil(((num(X12_19891->v) - num(X02_19890->v)) / dX_19889))); Value P15_19893 = ({ const Value t33706 = G.drawRoad_6652; Value t33705 = get(t33706, NM(253), SITE(21861)); if (!truthy(t33705)) { t33705 = ({ const Value t33707[] = {Value(400.0)}; construct(global(NM(539), SITE(21863)), t33707, uint32_t(1)); }); set(t33706, NM(253), t33705, SITE(21862)); } t33705; }); Value V4_19894 = ({ const Value t33709 = G.drawRoad_6652; Value t33708 = get(t33709, NM(187), SITE(21864)); if (!truthy(t33708)) { t33708 = ({ const Value t33710[] = {Value(400.0)}; construct(global(NM(539), SITE(21866)), t33710, uint32_t(1)); }); set(t33709, NM(187), t33708, SITE(21865)); } t33708; }); Value A3_19895 = ({ const Value t33712 = G.drawRoad_6652; Value t33711 = get(t33712, NM(1328), SITE(21867)); if (!truthy(t33711)) { t33711 = ({ const Value t33713[] = {Value(400.0)}; construct(global(NM(539), SITE(21869)), t33713, uint32_t(1)); }); set(t33712, NM(1328), t33711, SITE(21868)); } t33711; }); Value N__19896 = ({ const Value t33715 = G.drawRoad_6652; Value t33714 = get(t33715, NM(1388), SITE(21870)); if (!truthy(t33714)) { t33714 = ({ const Value t33716[] = {Value(400.0)}; construct(global(NM(539), SITE(21872)), t33716, uint32_t(1)); }); set(t33715, NM(1388), t33714, SITE(21871)); } t33714; });
Value Q__19897 = ({ const Value t33718 = G.drawRoad_6652; Value t33717 = get(t33718, NM(1389), SITE(21873)); if (!truthy(t33717)) { t33717 = Value(array()); set(t33718, NM(1389), t33717, SITE(21874)); } t33717; });
{ double i_22343 = 0.0;
for (; (i_22343 <= M7_19892); (i_22343 = (i_22343 + 1.0))) {
{
double X_22344 = num(add(X02_19890->v, Value((i_22343 * dX_19889)))); Value q2_22345 = ({ double t33723 = i_22343; ({ const Value t33722 = ({ const Value t33720 = world_19757; ({ const Value t33721[] = {Value(X_22344)}; invoke(t33720, NM(146), SITE(21875), t33721, uint32_t(1)); }); }); put(Q__19897, Value(t33723), t33722); t33722; }); });
(void)({ double t33727 = i_22343; ({ const Value t33726 = ({ const Value t33724 = world_19757; ({ const Value t33725[] = {Value(X_22344)}; invoke(t33724, NM(42), SITE(21876), t33725, uint32_t(1)); }); }); put(P15_19893, Value(t33727), t33726); t33726; }); });
(void)({ double t33731 = i_22343; ({ const Value t33730 = ({ const Value t33728 = land2_19773->v; ({ const Value t33729[] = {Value(X_22344), Value(30.0)}; invoke(t33728, NM(332), SITE(21877), t33729, uint32_t(2)); }); }); put(V4_19894, Value(t33731), t33730); t33730; }); });
(void)({ double t33734 = i_22343; ({ const Value t33733 = ({ const Value t33732[] = {q2_22345}; call(G.farOf_274, undefined, t33732, uint32_t(1)); }); put(A3_19895, Value(t33734), t33733); t33733; }); });
(void)({ double t33737 = i_22343; ({ const Value t33736 = ({ const Value t33735[] = {q2_22345}; call(G.nearOf_273, undefined, t33735, uint32_t(1)); }); put(N__19896, Value(t33737), t33736); t33736; }); });
}
} }
(void)({ const double t33738 = (M7_19892 + 1.0); set(Q__19897, NM(55), Value(t33738), SITE(21878)); t33738; });
Value FRONT3_19898 = add(element(A3_19895, double(i32(M7_19892) >> (u32(1.0) & 31))), Value(5.0));
{
Value t_22346 = (truthy(inTunnel_19872->v) ? Value(0.0) : get(L3_19812->v, NM(1359), SITE(21879))); Value day17_22347 = (truthy(inTunnel_19872->v) ? Value(0.0) : get(L3_19812->v, NM(292), SITE(21880)));
(void)({ Value t33745 = c2_19755->v; f180(t33745, made(SHAPE(384), {Value((truthy(inTunnel_19872->v) ? 0.0 : ({ Value t33740 = ({ const Value t33739 = get(L3_19812->v, NM(114), SITE(21881)); truthy(t33739) ? t33739 : Value(0.0); }); (num(t33740) * (0.45 + (0.9 * num(t_22346)))); }))), Value((1.0 - (0.45 * num(t_22346)))), ({ const Value t33741[] = {({ const Value t33742[] = {G.WHITE9_1951, get(L3_19812->v, NM(302), SITE(21882)), Value(0.35)}; call(G.mixc2_1876, undefined, t33742, uint32_t(3)); }), get(L3_19812->v, NM(261), SITE(21883)), Value((0.8 * num(t_22346)))}; call(G.mixc2_1876, undefined, t33741, uint32_t(3)); }), Value(({ double t33743 = (0.015 + (0.15 * num(day17_22347))); (t33743 + (0.22 * num(t_22346))); })), Value((0.1 + (0.13 * num(day17_22347)))), Value((num(({ const Value t33744 = get(st4_19758, NM(325), SITE(21884)); truthy(t33744) ? t33744 : w_19760->v; })) * 0.45)), get(L3_19812->v, NM(223), SITE(21885))})); });
}
near13_19899->v = ({ const Value t33746 = world_19757; ({ const Value t33747[] = {Value((num(X02_19890->v) - 2300.0)), add(X12_19891->v, Value(2300.0))}; invoke(t33746, NM(75), SITE(21886), t33747, uint32_t(2)); }); }); Value bridges_19900 = ({ const Value t33748 = near13_19899->v; ({ const Value t33749[] = {Value(function(w2404, "", 1, {Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0)}, 2))}; invoke(t33748, NM(53), SITE(21887), t33749, uint32_t(1)); }); }); tunnels_19901->v = ({ const Value t33750 = near13_19899->v; ({ const Value t33751[] = {Value(function(w2405, "", 1, {Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0)}, 2))}; invoke(t33750, NM(53), SITE(21888), t33751, uint32_t(1)); }); }); stations_19902->v = ({ const Value t33752 = near13_19899->v; ({ const Value t33753[] = {Value(function(w2406, "", 1, {}, 2))}; invoke(t33752, NM(53), SITE(21889), t33753, uint32_t(1)); }); }); stop2_19903->v = ({ const Value t33756 = ({ const Value t33754 = stations_19902->v; ({ const Value t33755[] = {Value(function(w2407, "", 1, {Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0)}, 2))}; invoke(t33754, NM(380), SITE(21890), t33755, uint32_t(1)); }); }); truthy(t33756) ? t33756 : null; });
blocked_19905->v = Value(function(w2409, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_19901), 0), Value(reinterpret_cast<uint64_t>(stations_19902), 0)}, 2)); clearOf_19906->v = Value(function(w2410, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_19899), 0)}, 2));
Value cuts2_19907 = (truthy(inTunnel_19872->v) ? Value(array()) : ({ const Value t33757 = land2_19773->v; ({ const Value t33758[] = {Value((num(X02_19890->v) - 20.0)), add(X12_19891->v, Value(20.0))}; invoke(t33757, NM(1390), SITE(21891), t33758, uint32_t(2)); }); }));
{
Value list5_22361 = get(land2_19773->v, NM(1391), SITE(21892));
for (Walk t33759(({ const Value t33760 = get(land2_19773->v, NM(92), SITE(21893)); truthy(t33760) ? t33760 : Value(array()); })); t33759.next();) { Value q2_22362 = t33759.now();
{
Value what_22363 = ({ const Value t33765 = ({ Value t33761 = G.VOICE2_1994; element(t33761, get(q2_22362, NM(65), SITE(21894))); }); truthy(t33765) ? t33765 : ({ Value t33763; t33763 = ({ const Value t33764 = get(get(world_19757, NM(79), SITE(21895)), NM(1392), SITE(21896)); if (t33764.none()) goto L33762; element(t33764, get(q2_22362, NM(65), SITE(21897))); }); L33762: t33763; }); });
if (((!truthy(what_22363) || (std::fabs((num(get(q2_22362, NM(78), SITE(21898))) - num(s2_19778->v))) > 85.0)) || less(get(L3_19812->v, NM(223), SITE(21899)), Value(0.6), 1))) {
continue;
}
Value t_22364 = ({ const Value t33766 = list5_22361; ({ const Value t33767[] = {get(q2_22362, NM(140), SITE(21900))}; invoke(t33766, NM(196), SITE(21901), t33767, uint32_t(1)); }); });
if (equal(t_22364, ({ 0.0; undefined; }))) {
{
if (less(get(list5_22361, NM(197), SITE(21902)), Value(60.0), 1)) {
(void)({ const Value t33768 = list5_22361; invoke(t33768, NM(198), SITE(21903), nullptr, uint32_t(0)); });
}
(void)({ const Value t33769 = list5_22361; ({ const Value t33770[] = {get(q2_22362, NM(140), SITE(21904)), add(time_19770->v, Value((6.0 * num(({ const Value t33771[] = {get(q2_22362, NM(140), SITE(21905)), Value((num(time_19770->v) * 10.0))}; call(G.hash_259, undefined, t33771, uint32_t(2)); })))))}; invoke(t33769, NM(199), SITE(21906), t33770, uint32_t(2)); }); });
}
} else {
if (less(time_19770->v, t_22364, 1)) {
{
(void)({ const Value t33772 = list5_22361; ({ const Value t33773[] = {get(q2_22362, NM(140), SITE(21907)), ({ Value t33775 = add(time_19770->v, Value(3.0)); add(t33775, Value((14.0 * num(({ const Value t33774[] = {get(q2_22362, NM(140), SITE(21908)), Value((num(time_19770->v) * 10.0))}; call(G.hash_259, undefined, t33774, uint32_t(2)); }))))); })}; invoke(t33772, NM(199), SITE(21909), t33773, uint32_t(2)); }); });
if (less(lengthOf(get(land2_19773->v, NM(1369), SITE(21910)), SITE(21911)), Value(12.0), 0)) {
(void)({ const Value t33776 = get(land2_19773->v, NM(1369), SITE(21912)); ({ const Value t33777[] = {made(SHAPE(373), {what_22363, get(q2_22362, NM(138), SITE(21913)), ({ const Value t33778[] = {Value(((num(get(q2_22362, NM(78), SITE(21914))) - num(s2_19778->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t33778, uint32_t(3)); })})}; invoke(t33776, NM(2), SITE(21915), t33777, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_19909 = (truthy(({ const Value t33789 = inTunnel_19872->v; truthy(t33789) ? t33789 : get(get(world_19757, NM(79), SITE(21923)), NM(888), SITE(21924)); })) ? Value(array()) : ({ const Value t33787 = ({ const Value t33781 = ({ const Value t33779 = get(land2_19773->v, NM(359), SITE(21916)); ({ const Value t33780[] = {Value((num(X02_19890->v) - 200.0)), add(X12_19891->v, Value(200.0))}; invoke(t33779, NM(75), SITE(21917), t33780, uint32_t(2)); }); }); ({ const Value t33782[] = {({ const Value t33785 = ({ const Value t33783 = get(land2_19773->v, NM(359), SITE(21918)); ({ const Value t33784[] = {Value((num(s2_19778->v) - 14000.0)), add(s2_19778->v, Value(14000.0))}; invoke(t33783, NM(75), SITE(21919), t33784, uint32_t(2)); }); }); ({ const Value t33786[] = {Value(function(w2412, "", 1, {}, 2))}; invoke(t33785, NM(53), SITE(21920), t33786, uint32_t(1)); }); })}; invoke(t33781, NM(412), SITE(21921), t33782, uint32_t(1)); }); }); ({ const Value t33788[] = {Value(function(w2413, "", 3, {Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), box10_19756, Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(right_19790), 0)}, 2))}; invoke(t33787, NM(53), SITE(21922), t33788, uint32_t(1)); }); }));
(void)({ const double t33790 = 0.0; set(get(land2_19773->v, NM(354), SITE(21925)), NM(55), Value(t33790), SITE(21926)); t33790; });
Value held6_19910 = ({ const Value t33794 = ({ const bool t33791 = !truthy(inTunnel_19872->v); !t33791 ? Value(t33791) : water5_19871->v; }); !truthy(t33794) ? t33794 : ({ const Value t33792 = listed({ra_19807->v, rb_19808->v}); ({ const Value t33793[] = {Value(function(w2414, "", 1, {Value(reinterpret_cast<uint64_t>(RG_19769), 0)}, 2))}; invoke(t33792, NM(380), SITE(21927), t33793, uint32_t(1)); }); }); });
Value small11_19911 = ({ const Value t33795 = (truthy(inTunnel_19872->v) ? Value(array()) : f2223(s2_19778, world_19757, RG_19769, land2_19773, motor_19886, PX_19791, box10_19756, f3_19776, dz_19768, right_19790, clearOf_19906, L3_19812, white2_19806, here3_19783, bare6_19803, autumn2_19802, sunEl_19795, doy_19801, rested_19960, carX_19786, near13_19899, cuts2_19907, rill_19836, seaNow_19880)); set(land2_19773->v, NM(92), t33795, SITE(21928)); t33795; }); Value air_19912 = ({ const Value t33796 = get(land2_19773->v, NM(521), SITE(21929)); ({ const Value t33797[] = {made(SHAPE(385), {s2_19778->v, vel_19764->v, time_19770->v, get(L3_19812->v, NM(223), SITE(21930)), get(here3_19783->v, NM(133), SITE(21931)), get(here3_19783->v, NM(301), SITE(21932)), H0_19785->v, Value(((num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(21933)))) / num(f3_19776->v))), Value(((num(right_19790->v) - num(carX_19786->v)) / num(f3_19776->v))), Value((1.0 - num(bare6_19803->v))), autumn2_19802->v})}; invoke(t33796, NM(423), SITE(21934), t33797, uint32_t(1)); }); }); Value things21_19913 = (truthy(({ const Value t33816 = inTunnel_19872->v; truthy(t33816) ? t33816 : Value(rowsOnly_19873); })) ? Value(array()) : ({ const Value t33814 = ({ const Value t33804 = ({ const Value t33802 = ({ const Value t33800 = ({ const Value t33798 = world_19757; ({ const Value t33799[] = {Value((num(s2_19778->v) - 9000.0)), add(s2_19778->v, Value(16000.0)), TX(204)}; invoke(t33798, NM(75), SITE(21935), t33799, uint32_t(3)); }); }); ({ const Value t33801[] = {Value(function(w2415, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(eye4_19784), 0)}, 2))}; invoke(t33800, NM(16), SITE(21936), t33801, uint32_t(1)); }); }); ({ const Value t33803[] = {Value(function(w2416, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19791), 0), world_19757, Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0)}, 2))}; invoke(t33802, NM(53), SITE(21937), t33803, uint32_t(1)); }); }); ({ const Value t33805[] = {({ const Value t33806 = small11_19911; ({ const Value t33807[] = {Value(function(w2417, "", 1, {}, 2))}; invoke(t33806, NM(53), SITE(21938), t33807, uint32_t(1)); }); }), ({ const Value t33808 = air_19912; ({ const Value t33809[] = {made(SHAPE(386), {c2_19755->v, G.css2_1875, G.mixc2_1876, L3_19812->v, PX_19791->v, PY_19792->v, f3_19776->v, dz_19768->v, time_19770->v, here3_19783->v, line8_19851->v})}; invoke(t33808, NM(1394), SITE(21939), t33809, uint32_t(1)); }); }), (truthy(WX_19813->v) ? ({ const Value t33810 = WX_19813->v; ({ const Value t33811[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; invoke(t33810, NM(1395), SITE(21940), t33811, uint32_t(1)); }); }) : Value(array())), ({ const Value t33812 = lakes2_19909; ({ const Value t33813[] = {Value(function(w2418, "", 1, {st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2))}; invoke(t33812, NM(16), SITE(21941), t33813, uint32_t(1)); }); }), (truthy(held6_19910) ? listed({made(SHAPE(387), {Value(1490.0), Value(function(w2420, "draw", 0, {rill_19836, st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2))})}) : Value(array()))}; invoke(t33804, NM(412), SITE(21942), t33805, uint32_t(5)); }); }); ({ const Value t33815[] = {Value(function(w2421, "", 2, {}, 2))}; invoke(t33814, NM(68), SITE(21943), t33815, uint32_t(1)); }); }));
double nx_19914 = 0.0;
Y_19915->v = ({ const Value t33818 = G.drawRoad_6652; Value t33817 = get(t33818, NM(8), SITE(21944)); if (!truthy(t33817)) { t33817 = ({ const Value t33819[] = {Value(600.0)}; construct(global(NM(539), SITE(21946)), t33819, uint32_t(1)); }); set(t33818, NM(8), t33817, SITE(21945)); } t33817; }); B13_19916->v = ({ const Value t33821 = G.drawRoad_6652; Value t33820 = get(t33821, NM(126), SITE(21947)); if (!truthy(t33820)) { t33820 = ({ const Value t33822[] = {Value(600.0)}; construct(global(NM(539), SITE(21949)), t33822, uint32_t(1)); }); set(t33821, NM(126), t33820, SITE(21948)); } t33820; });
Value J4_19917 = ({ const Value t33824 = G.drawRoad_6652; Value t33823 = get(t33824, NM(381), SITE(21950)); if (!truthy(t33823)) { t33823 = ({ const Value t33825[] = {Value(600.0)}; construct(global(NM(1175), SITE(21952)), t33825, uint32_t(1)); }); set(t33824, NM(381), t33823, SITE(21951)); } t33823; }); Value FAR14_19918 = ({ const Value t33827 = G.drawRoad_6652; Value t33826 = get(t33827, NM(362), SITE(21953)); if (!truthy(t33826)) { t33826 = ({ const Value t33828[] = {Value(600.0)}; construct(global(NM(539), SITE(21955)), t33828, uint32_t(1)); }); set(t33827, NM(362), t33826, SITE(21954)); } t33826; }); Value RIM3_19919 = ({ const Value t33830 = G.drawRoad_6652; Value t33829 = get(t33830, NM(226), SITE(21956)); if (!truthy(t33829)) { t33829 = ({ const Value t33831[] = {Value(600.0)}; construct(global(NM(539), SITE(21958)), t33831, uint32_t(1)); }); set(t33830, NM(226), t33829, SITE(21957)); } t33829; });


Value gone2_19922 = (truthy(get(get(world_19757, NM(79), SITE(21959)), NM(158), SITE(21960))) ? ({ const Value t33832[] = {f2362(TX(1857), RG_19769, ra_19807, rt_19809, rb_19808), Value(0.2), Value(0.5)}; call(G.ease_258, undefined, t33832, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_19758, NM(1375), SITE(21961)))) {
{
Value r_22400 = ({ const Value t33833 = st4_19758; ({ const Value t33834[] = {({ Obj* t33835 = object(32); copyInto(t33835, f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)); t33835->put(NM(79), land2_19773->v); t33835->put(NM(1395), things21_19913); t33835->put(NM(92), small11_19911); t33835->put(NM(1396), rested_19960); t33835->put(NM(1397), tunnels_19901->v); t33835->put(NM(480), bridges_19900); t33835->put(NM(1398), stations_19902->v); t33835->put(NM(976), Value(function(w2424, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), MATS_19842, line__19852, Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), st4_19758, Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(gone__19771), 0), Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2))); t33835->put(NM(1399), Value(function(w2425, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_19759), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19815), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19840), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), st4_19758, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0), Value(reinterpret_cast<uint64_t>(WX_19813), 0), Value(reinterpret_cast<uint64_t>(note2_19860), 0), Value(reinterpret_cast<uint64_t>(gone__19771), 0), Value(reinterpret_cast<uint64_t>(snowy7_19844), 0), Value(reinterpret_cast<uint64_t>(mo_19762), 0), Value(reinterpret_cast<uint64_t>(need3_19820), 0), Value(reinterpret_cast<uint64_t>(facing_19799), 0), Value(reinterpret_cast<uint64_t>(w_19760), 0)}, 2))); t33835->put(NM(406), sign4_19999); t33835->put(NM(1400), Value(function(w2426, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_19997), 0), laneTxt_19998, st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2))); t33835->put(NM(249), trees3_19951); t33835->put(NM(1401), fronts14_19949); t33835->put(NM(916), posts3_19995); t33835->put(NM(1402), G.SLOT_1984); t33835->put(NM(667), G.Z3_1944); t33835->put(NM(1403), land2_19773->v); t33835->put(NM(1404), CASTS_19816->v); t33835->put(NM(191), L3_19812->v); t33835->put(NM(312), tone3_19855->v); t33835->put(NM(1405), need3_19820->v); t33835->put(NM(1406), Value(auto3_19821)); t33835->put(NM(1407), highK_19823->v); t33835->put(NM(1408), LEAFS2_19840->v); t33835->put(NM(1409), GOLDS_19841->v); t33835->put(NM(1381), hill2_19847); t33835->put(NM(364), rock3_19849->v); t33835->put(NM(1318), seaNow_19880->v); t33835->put(NM(1319), rill_19836); t33835->put(NM(931), snowy7_19844->v); t33835->put(NM(1410), Value(function(w2427, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(snowy7_19844), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0)}, 2))); Value{t33835}; })}; invoke(t33833, NM(1375), SITE(21962), t33834, uint32_t(1)); }); });
(void)f182();
(void)({ const Value t33836 = c2_19755->v; invoke(t33836, NM(40), SITE(21963), nullptr, uint32_t(0)); });
return r_22400;
}
}

if ((!truthy(inTunnel_19872->v) || rowsOnly_19873)) {
{ Box* n3_22410 = box(Value(0.0));
for (bool t33837 = false;; t33837 = true) { if (t33837) { n3_22410 = box(n3_22410->v); (n3_22410->v = Value((num(n3_22410->v) + 1.0)));
 } if (!({ Value t33838 = n3_22410->v; less(t33838, lengthOf(G.Z3_1944, SITE(21964)), 0); })) break;
{
Value z_22411 = ({ Value t33839 = G.Z3_1944; element(t33839, n3_22410->v); }); double dx_22412 = ((G.STEP7_1945 * num(z_22411)) / num(f3_19776->v));
if ((rowsOnly_19873 && less(z_22411, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t33840 = WX_19813->v; !truthy(t33840) ? t33840 : n3_22410->v; }))) {
(void)({ const Value t33841 = WX_19813->v; ({ const Value t33842[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), ({ Value t33843 = G.Z3_1944; element(t33843, (num(n3_22410->v) - 1.0)); }), z_22411}; invoke(t33841, NM(1411), SITE(21965), t33842, uint32_t(3)); }); });
}
(void)(SP_19857->v = Value(({ double t33844 = (G.STEP7_1945 * num(z_22411)); (t33844 / num(add(z_22411, dz_19768->v))); })));
double i0_22413 = (std::floor(((num(s2_19778->v) - ({ double t33845 = ((num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(21966)))) / num(f3_19776->v)); (t33845 * num(add(z_22411, dz_19768->v))); })) / dx_22412)) - 1.0); double N8_22414 = (std::ceil((num(w_19760->v) / num(SP_19857->v))) + 4.0); Value col_22415 = (truthy(({ const Value t33851 = hill2_19847; !truthy(t33851) ? t33851 : ({ const Value t33850 = ({ const bool t33847 = less(z_22411, Value(3000.0), 1); t33847 ? Value(t33847) : ({ const Value t33846 = get(element(RG_19769->v, ra_19807->v), NM(1412), SITE(21967)); !truthy(t33846) ? t33846 : Value(less(z_22411, Value(800.0), 1)); }); }); truthy(t33850) ? t33850 : ({ const Value t33849 = ({ const Value t33848 = get(element(RG_19769->v, ra_19807->v), NM(1326), SITE(21968)); truthy(t33848) ? t33848 : get(element(RG_19769->v, rb_19808->v), NM(1326), SITE(21969)); }); !truthy(t33849) ? t33849 : Value(less(z_22411, Value(200.0), 1)); }); }); })) ? f2378(z_22411, hill2_19847, ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783) : f2378(z_22411, undefined, ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783)); Value R4_22416 = ({ Value t33852 = get(land2_19773->v, NM(655), SITE(21970)); element(t33852, n3_22410->v); });
double wet7_22417 = 0.0; bool seen2_22418 = false; bool capped_22419 = false;
if (truthy(({ const Value t33853[] = {get(world_19757, NM(79), SITE(21971)), z_22411}; call(G.isMassif_1058, undefined, t33853, uint32_t(2)); }))) {
{
Value x03_22424 = f2357(Value((i0_22413 * dx_22412)), z_22411, carX_19786, s2_19778, f3_19776, dz_19768); Value r_22425 = ({ Value t33854 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); f573(t33854, num(n3_22410->v), z_22411, dx_22412, i0_22413, N8_22414, Y_19915->v); });
while ((({ double t33855 = nx_19914; less(Value(t33855), lengthOf(things21_19913, SITE(21972)), 0); }) && less(get(element(things21_19913, nx_19914), NM(138), SITE(21973)), z_22411, 3))) {
(void)f2092(element(things21_19913, ({ const double t33856 = nx_19914; nx_19914 = (t33856 + 1.0); t33856; })), f3_19776, dz_19768, PX_19791, PY_19792, world_19757, airy2_19853, tone3_19855, L3_19812, MATS_19842, line__19852, win3_19834, c2_19755, time_19770, bot_19789, big3_19859, here3_19783, land2_19773, turn6_19772, box10_19756, right_19790, hour_19830, k_19775, rests_19759, carX_19786, s2_19778, st4_19758, yh_19788, H0_19785, ground5_19848, gone__19771, keep4_19866, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, X02_19890, X12_19891, line8_19851, pale2_19850, white2_19806, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862, SOFT9_19815, LEAFS2_19840, WX_19813, note2_19860, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760);
}
(void)({ Value t33857 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value t33858 = n3_22410->v; Value t33859 = SP_19857->v; f574(t33857, num(t33858), z_22411, r_22425, i0_22413, N8_22414, x03_22424, num(t33859), Y_19915->v, add(bot_19789->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_19909, SITE(21974)))) {
{
Value o_22426 = ({ const Value t33861 = ({ const Value t33864 = land2_19773->v; Value t33863 = get(t33864, NM(1413), SITE(21975)); if (!truthy(t33863)) { t33863 = Value(array()); set(t33864, NM(1413), t33863, SITE(21976)); } t33863; }); const Value t33862 = n3_22410->v; Value t33860 = element(t33861, t33862); if (!truthy(t33860)) { t33860 = made(SHAPE(388), {({ const Value t33865[] = {Value(600.0)}; construct(global(NM(539), SITE(21977)), t33865, uint32_t(1)); })}); put(t33861, t33862, t33860); } t33860; });
(void)({ const Value t33866 = z_22411; set(o_22426, NM(138), t33866, SITE(21978)); t33866; });
(void)({ const Value t33867 = x03_22424; set(o_22426, NM(254), t33867, SITE(21979)); t33867; });
(void)({ const Value t33868 = SP_19857->v; set(o_22426, NM(355), t33868, SITE(21980)); t33868; });
(void)({ const double t33869 = N8_22414; set(o_22426, NM(192), Value(t33869), SITE(21981)); t33869; });
(void)({ const double t33870 = i0_22413; set(o_22426, NM(356), Value(t33870), SITE(21982)); t33870; });
(void)({ const Value t33873 = f2378(z_22411, ({ const Value t33871 = L3_19812->v; ({ const Value t33872[] = {(less(z_22411, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t33871, NM(296), SITE(21983), t33872, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783); set(o_22426, NM(193), t33873, SITE(21984)); t33873; });
(void)({ const double t33874 = 0.0; set(o_22426, NM(290), Value(t33874), SITE(21985)); t33874; });
(void)({ const Value t33875 = get(o_22426, NM(270), SITE(21986)); ({ const Value t33876[] = {({ const Value t33877 = Y_19915->v; ({ const Value t33878[] = {Value(0.0), Value(N8_22414)}; invoke(t33877, NM(314), SITE(21987), t33878, uint32_t(2)); }); })}; invoke(t33875, NM(199), SITE(21988), t33876, uint32_t(1)); }); });
(void)({ const Value t33879 = get(land2_19773->v, NM(354), SITE(21989)); ({ const Value t33880[] = {o_22426}; invoke(t33879, NM(2), SITE(21990), t33880, uint32_t(1)); }); });
}
}
if (equal(n3_22410->v, Value(3.0))) {
{
(void)({ const Value t33881 = B13_19916->v; ({ const Value t33882[] = {add(bot_19789->v, Value(2.0)), Value(0.0), Value(N8_22414)}; invoke(t33881, NM(181), SITE(21991), t33882, uint32_t(3)); }); });
(void)f2161(num(n3_22410->v), z_22411, dx_22412, i0_22413, N8_22414, x03_22424, f3_19776, dz_19768, world_19757, land2_19773, B13_19916, Y_19915, PY_19792, water5_19871, seaAt_19868, rill_19836, win3_19834, airy2_19853, PX_19791, keep4_19866, c2_19755, tone3_19855, L3_19812, white2_19806, line8_19851, yh_19788, H0_19785, st4_19758, here3_19783, carX_19786, s2_19778, STILL_19864, still__19865, box10_19756, ground5_19848, RG_19769, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, right_19790, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862);
}
}
continue;
}
}
double under14_22420 = (truthy(rill_19836) ? (1.0 - num(({ const Value t33883[] = {Value((num(({ const Value t33884 = world_19757; ({ const Value t33885[] = {s2_19778->v}; invoke(t33884, NM(42), SITE(21992), t33885, uint32_t(1)); }); })) - num(rill_19836))), Value(0.0), Value(2.5)}; call(G.ease_258, undefined, t33883, uint32_t(3)); }))) : 0.0);
{ double i_22427 = 0.0;
for (; (i_22427 < N8_22414); (i_22427 = (i_22427 + 1.0))) {
{
Value q2_22428 = ({ const Value t33887 = land2_19773->v; ({ const Value t33888[] = {n3_22410->v, f3_19776->v, Value((i0_22413 + i_22427))}; invoke(t33887, NM(1414), SITE(21993), t33888, uint32_t(3)); }); }); Value H6_22429 = element(get(R4_22416, NM(202), SITE(21994)), q2_22428);
(void)({ double t33890 = i_22427; ({ const double t33889 = f2358(H6_22429, z_22411, yh_19788, H0_19785, f3_19776, dz_19768); put(Y_19915->v, Value(t33890), Value(t33889)); t33889; }); });
(void)({ double t33892 = i_22427; ({ const Value t33891 = add(bot_19789->v, Value(2.0)); put(B13_19916->v, Value(t33892), t33891); t33891; }); });
if (truthy(({ const Value t33895 = ({ const Value t33894 = ({ const Value t33893 = water5_19871->v; !truthy(t33893) ? t33893 : Value(less(z_22411, Value(200.0), 1)); }); !truthy(t33894) ? t33894 : lengthOf(get(coasts_19869->v, NM(203), SITE(21995)), SITE(21996)); }); !truthy(t33895) ? t33895 : Value(!f2396(Value(((i0_22413 + i_22427) * dx_22412)), land2_19773, world_19757, RG_19769)); }))) {
{
double o_22430 = ((i0_22413 + i_22427) * dx_22412); Value e_22431 = f2397(o_22430, s2_19778, coasts_19869);
if (!equal(e_22431, null)) {
(void)({ double t33902 = i_22427; ({ const double t33901 = ({ Value t33900 = element(Y_19915->v, i_22427); Jmax(num(t33900), ({ Value t33899 = add(bot_19789->v, Value(2.0)); Jmin(num(t33899), ({ Value t33898 = ({ const Value t33896 = rill_19836; truthy(t33896) ? t33896 : Value(0.0); }); f2358(t33898, Value(({ double t33897 = (num(z_22411) * (num(e_22431) - num(s2_19778->v))); (t33897 / (o_22430 - num(s2_19778->v))); })), yh_19788, H0_19785, f3_19776, dz_19768); })); })); }); put(B13_19916->v, Value(t33902), Value(t33901)); t33901; }); });
}
}
}
if (truthy(({ const Value t33905 = ({ const Value t33903 = water5_19871->v; !truthy(t33903) ? t33903 : Value(less(z_22411, Value(100.0), 1)); }); !truthy(t33905) ? t33905 : ({ const bool t33904 = (less(z_22411, Value(200.0), 1) && f2396(Value(((i0_22413 + i_22427) * dx_22412)), land2_19773, world_19757, RG_19769)); t33904 ? Value(t33904) : element(get(R4_22416, NM(487), SITE(21997)), q2_22428); }); }))) {
{
(void)({ double t33909 = i_22427; ({ const double t33908 = ({ Value t33907 = add(bot_19789->v, Value(2.0)); Jmin(num(t33907), ({ double t33906 = f2358((truthy(rill_19836) ? add(rill_19836, (truthy(WX_19813->v) ? get(WX_19813->v, NM(407), SITE(21998)) : Value(0.0))) : Value(0.0)), z_22411, yh_19788, H0_19785, f3_19776, dz_19768); Jmax(t33906, num(element(Y_19915->v, i_22427))); })); }); put(B13_19916->v, Value(t33909), Value(t33908)); t33908; }); });
(wet7_22417 = (wet7_22417 + 1.0));
}
}
if (truthy(element(get(R4_22416, NM(487), SITE(21999)), q2_22428))) {
{
(void)({ double t33912 = i_22427; ({ const double t33911 = ({ Value t33910 = add(bot_19789->v, Value(2.0)); Jmin(num(t33910), f2358((less(element(get(R4_22416, NM(487), SITE(22001)), q2_22428), Value(1.0), 1) ? add(rill_19836, (truthy(WX_19813->v) ? get(WX_19813->v, NM(407), SITE(22000)) : Value(0.0))) : Value(0.0)), z_22411, yh_19788, H0_19785, f3_19776, dz_19768)); }); put(B13_19916->v, Value(t33912), Value(t33911)); t33911; }); });
Value own10_22432 = element(Y_19915->v, i_22427);
if (({ Value t33913 = element(Y_19915->v, i_22427); less(t33913, element(B13_19916->v, i_22427), 1); })) {
(void)({ double t33915 = i_22427; ({ const Value t33914 = element(B13_19916->v, i_22427); put(Y_19915->v, Value(t33915), t33914); t33914; }); });
}
if (((under14_22420 > 0.0) && less(element(get(R4_22416, NM(487), SITE(22002)), q2_22428), Value(1.0), 1))) {
{
(void)({ double t33918 = i_22427; ({ const Value t33917 = ({ const Value t33916[] = {element(Y_19915->v, i_22427), own10_22432, Value(under14_22420)}; call(G.mix3_256, undefined, t33916, uint32_t(3)); }); put(Y_19915->v, Value(t33918), t33917); t33917; }); });
(void)({ double t33921 = i_22427; ({ const Value t33920 = ({ const Value t33919[] = {element(B13_19916->v, i_22427), add(bot_19789->v, Value(2.0)), Value(under14_22420)}; call(G.mix3_256, undefined, t33919, uint32_t(3)); }); put(B13_19916->v, Value(t33921), t33920); t33920; }); });
}
}
(wet7_22417 = (wet7_22417 + 1.0));
}
}
if (less(element(Y_19915->v, i_22427), bot_19789->v, 0)) {
(void)(seen2_22418 = true);
}
if (less(H6_22429, Value(cap4_19805), 1)) {
(void)(capped_22419 = true);
}
}
} }
(void)({ const Value t33922 = J4_19917; ({ const Value t33923[] = {Value(0.0), Value(0.0), Value(N8_22414)}; invoke(t33922, NM(181), SITE(22003), t33923, uint32_t(3)); }); });
(void)({ const Value t33924 = RIM3_19919; ({ const Value t33925[] = {Value(1000.0), Value(0.0), Value(N8_22414)}; invoke(t33924, NM(181), SITE(22004), t33925, uint32_t(3)); }); });
double close3_22421 = wet7_22417;
if ((!truthy(close3_22421) && less(z_22411, Value(8000.0), 0))) {
{
{ double q2_22433 = 3.0;
for (; ((q2_22433 <= 66.0) && !truthy(close3_22421)); (void)(q2_22433 = (q2_22433 + 7.0))) {
if (truthy(({ const Value t33933 = ({ Value t33929 = get(R4_22416, NM(487), SITE(22005)); element(t33929, ({ const Value t33927 = land2_19773->v; ({ const Value t33928[] = {n3_22410->v, f3_19776->v, Value((i0_22413 - q2_22433))}; invoke(t33927, NM(1414), SITE(22006), t33928, uint32_t(3)); }); })); }); truthy(t33933) ? t33933 : ({ Value t33932 = get(R4_22416, NM(487), SITE(22007)); element(t33932, ({ const Value t33930 = land2_19773->v; ({ const Value t33931[] = {n3_22410->v, f3_19776->v, Value(((i0_22413 + N8_22414) + q2_22433))}; invoke(t33930, NM(1414), SITE(22008), t33931, uint32_t(3)); }); })); }); }))) {
(void)(close3_22421 = 1.0);
}
} }
}
}
if (truthy(close3_22421)) {
{
Value lv_22434 = ({ const Value t33934 = rill_19836; truthy(t33934) ? t33934 : Value(0.0); }); double wl_22435 = f2358(lv_22434, z_22411, yh_19788, H0_19785, f3_19776, dz_19768); Value open11_22436 = Value(function(w2430, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(n3_22410), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(i0_22413), R4_22416, lv_22434}, 2));
(void)f2423(open11_22436, N8_22414, undefined, undefined, FAR14_19918);
{ double i_22439 = 0.0;
for (; (i_22439 < N8_22414); (i_22439 = (i_22439 + 1.0))) {
{
double hi_22440 = (wl_22435 - num(element(Y_19915->v, i_22439)));
if (((hi_22440 < 2.5) || less(element(FAR14_19918, i_22439), Value(1.0), 0))) {
continue;
}
double u_22441 = ({ double t33939 = ({ Value t33936 = element(FAR14_19918, i_22439); (num(t33936) * num(SP_19857->v)); }); (t33939 / ({ double t33938 = (58.0 * num(SP_19857->v)); Jmin(t33938, ((hi_22440 * (1.3 + (0.5 * num(({ const Value t33937[] = {get(world_19757, NM(136), SITE(22009)), add(Value(1713.0), n3_22410->v), Value(((i0_22413 + i_22439) / 9.0))}; call(G.noise_260, undefined, t33937, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_22441 < 1.0)) {
(void)({ const double t33940 = (wl_22435 - (hi_22440 * std::sqrt((1.0 - ((1.0 - u_22441) * (1.0 - u_22441)))))); put(Y_19915->v, Value(i_22439), Value(t33940)); t33940; });
}
}
} }
}
}
if (truthy(({ const double t33942 = close3_22421; !truthy(t33942) ? Value(t33942) : Value(less(z_22411, Value((truthy(({ const Value t33941 = water5_19871->v; !truthy(t33941) ? t33941 : Value(!truthy(rill_19836)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_22442 = f2358(({ const Value t33943 = rill_19836; truthy(t33943) ? t33943 : Value(0.0); }), z_22411, yh_19788, H0_19785, f3_19776, dz_19768);
(void)f2423(Value(function(w2431, "", 1, {R4_22416, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(n3_22410), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(i0_22413)}, 2)), N8_22414, undefined, undefined, FAR14_19918);
{ double i_22444 = 0.0;
for (; (i_22444 < N8_22414); (i_22444 = (i_22444 + 1.0))) {
if ((less(element(FAR14_19918, i_22444), Value(0.0), 1) && less(element(FAR14_19918, i_22444), Value(100000000.0), 0))) {
(void)({ double t33955 = i_22444; ({ const double t33954 = ({ Value t33953 = element(Y_19915->v, i_22444); Jmax(num(t33953), ({ Value t33952 = element(B13_19916->v, i_22444); Jmin(num(t33952), ({ double t33951 = (sea0_22442 + ({ double t33948 = ({ double t33946 = ({ Value t33945 = element(FAR14_19918, i_22444); (num(t33945) * num(SP_19857->v)); }); (t33946 * (less(z_22411, Value(80.0), 0) ? 1.2 : (less(z_22411, Value(120.0), 0) ? 0.5 : 0.13))); }); (t33948 * (1.0 + (0.4 * num(({ const Value t33947[] = {get(world_19757, NM(136), SITE(22010)), add(Value(1711.0), n3_22410->v), Value(((i0_22413 + i_22444) / 5.0))}; call(G.noise_260, undefined, t33947, uint32_t(3)); }))))); })); (t33951 + ({ double t33950 = (num(bot_19789->v) - sea0_22442); (t33950 * Jmax(under14_22420, num(({ const Value t33949[] = {element(FAR14_19918, i_22444), Value(40.0), Value(62.0)}; call(G.ease_258, undefined, t33949, uint32_t(3)); })))); })); })); })); }); put(B13_19916->v, Value(t33955), Value(t33954)); t33954; }); });
}
} }
}
}
if (truthy(({ const Value t33958 = ({ const Value t33957 = ({ const Value t33956 = water5_19871->v; !truthy(t33956) ? t33956 : Value(!truthy(rill_19836)); }); !truthy(t33957) ? t33957 : Value(less(z_22411, Value(200.0), 1)); }); !truthy(t33958) ? t33958 : Value(close3_22421); }))) {
{
Value z2_22445 = ({ Value t33959 = G.Z3_1944; element(t33959, add(n3_22410->v, Value(1.0))); }); Value R22_22446 = ({ Value t33960 = get(land2_19773->v, NM(655), SITE(22011)); element(t33960, add(n3_22410->v, Value(1.0))); }); double X2_22447 = ((G.STEP7_1945 * num(z2_22445)) / num(f3_19776->v)); double foot8_22448 = f2358(Value(0.0), z2_22445, yh_19788, H0_19785, f3_19776, dz_19768);
double e2_22449 = ((1000.0 / ({ Value t33961 = f2357(Value(1000.0), z2_22445, carX_19786, s2_19778, f3_19776, dz_19768); (num(t33961) - num(f2357(Value(0.0), z2_22445, carX_19786, s2_19778, f3_19776, dz_19768))); })) / X2_22447); double u2_22450 = (({ Value t33962 = f2357(Value((i0_22413 * dx_22412)), z_22411, carX_19786, s2_19778, f3_19776, dz_19768); (num(t33962) - num(f2357(Value(0.0), z2_22445, carX_19786, s2_19778, f3_19776, dz_19768))); }) * e2_22449); double q2_22451 = (num(SP_19857->v) * e2_22449); Value wetter_22454 = Value(function(w2434, "wetter", 1, {R4_22416, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(n3_22410), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(i0_22413), R22_22446, Value(u2_22450), Value(q2_22451)}, 2));

(void)f2423(wetter_22454, N8_22414, FAR14_19918, Value(function(w2436, "", 2, {R22_22446, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(n3_22410), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(u2_22450), Value(q2_22451)}, 2)), FAR14_19918);
(void)f2422(wetter_22454, N8_22414, Value(function(w2437, "", 2, {R4_22416, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(n3_22410), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(i0_22413), Value(u2_22450), Value(q2_22451)}, 2)), RIM3_19919);
{ double i_22467 = 0.0;
for (; (i_22467 < N8_22414); (i_22467 = (i_22467 + 1.0))) {
if ((!truthy(({ Value t33966 = get(R4_22416, NM(487), SITE(22012)); element(t33966, ({ const Value t33964 = land2_19773->v; ({ const Value t33965[] = {n3_22410->v, f3_19776->v, Value((i0_22413 + i_22467))}; invoke(t33964, NM(1414), SITE(22013), t33965, uint32_t(3)); }); })); })) && less(element(FAR14_19918, i_22467), Value(0.0), 1))) {
{
Value own11_22468 = element(B13_19916->v, i_22467); double to_22469 = Jmin(foot8_22448, num(({ Value t33972 = add(own11_22468, Value(({ double t33969 = ({ Value t33967 = element(FAR14_19918, i_22467); (num(t33967) * num(SP_19857->v)); }); (t33969 * (0.2 + (0.08 * num(({ const Value t33968[] = {get(world_19757, NM(136), SITE(22014)), add(Value(1712.0), n3_22410->v), Value(((i0_22413 + i_22467) / 5.0))}; call(G.noise_260, undefined, t33968, uint32_t(3)); }))))); }))); add(t33972, Value(({ double t33971 = Jmax(0.0, (foot8_22448 - num(own11_22468))); (t33971 * num(({ const Value t33970[] = {element(FAR14_19918, i_22467), Value(40.0), Value(62.0)}; call(G.ease_258, undefined, t33970, uint32_t(3)); }))); }))); })));
if (less(Value(to_22469), add(own11_22468, Value((less(element(FAR14_19918, i_22467), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t33973 = to_22469; put(B13_19916->v, Value(i_22467), Value(t33973)); t33973; });
(void)({ const double t33974 = 1.0; put(J4_19917, Value(i_22467), Value(t33974)); t33974; });
}
}
}
}
} }
}
}
Value x02_22422 = f2357(Value((i0_22413 * dx_22412)), z_22411, carX_19786, s2_19778, f3_19776, dz_19768);
while ((({ double t33975 = nx_19914; less(Value(t33975), lengthOf(things21_19913, SITE(22015)), 0); }) && ({ Value t33978 = get(element(things21_19913, nx_19914), NM(138), SITE(22016)); less(t33978, (truthy(({ const bool t33977 = equal(z_22411, Value(53.0)); !t33977 ? Value(t33977) : ({ const Value t33976 = get(element(RG_19769->v, ra_19807->v), NM(129), SITE(22017)); truthy(t33976) ? t33976 : get(element(RG_19769->v, rb_19808->v), NM(129), SITE(22018)); }); })) ? Value(60.5) : z_22411), 3); }))) {
(void)f2092(element(things21_19913, ({ const double t33979 = nx_19914; nx_19914 = (t33979 + 1.0); t33979; })), f3_19776, dz_19768, PX_19791, PY_19792, world_19757, airy2_19853, tone3_19855, L3_19812, MATS_19842, line__19852, win3_19834, c2_19755, time_19770, bot_19789, big3_19859, here3_19783, land2_19773, turn6_19772, box10_19756, right_19790, hour_19830, k_19775, rests_19759, carX_19786, s2_19778, st4_19758, yh_19788, H0_19785, ground5_19848, gone__19771, keep4_19866, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, X02_19890, X12_19891, line8_19851, pale2_19850, white2_19806, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862, SOFT9_19815, LEAFS2_19840, WX_19813, note2_19860, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760);
}
if (truthy(({ const Value t33981 = ({ const Value t33980 = lengthOf(lakes2_19909, SITE(22019)); truthy(t33980) ? t33980 : held6_19910; }); !truthy(t33981) ? t33981 : Value(less(z_22411, Value(160.0), 1)); }))) {
{
Value o_22470 = ({ const Value t33983 = ({ const Value t33986 = land2_19773->v; Value t33985 = get(t33986, NM(1413), SITE(22020)); if (!truthy(t33985)) { t33985 = Value(array()); set(t33986, NM(1413), t33985, SITE(22021)); } t33985; }); const Value t33984 = n3_22410->v; Value t33982 = element(t33983, t33984); if (!truthy(t33982)) { t33982 = made(SHAPE(388), {({ const Value t33987[] = {Value(600.0)}; construct(global(NM(539), SITE(22022)), t33987, uint32_t(1)); })}); put(t33983, t33984, t33982); } t33982; });
(void)({ const Value t33988 = z_22411; set(o_22470, NM(138), t33988, SITE(22023)); t33988; });
(void)({ const Value t33989 = x02_22422; set(o_22470, NM(254), t33989, SITE(22024)); t33989; });
(void)({ const Value t33990 = SP_19857->v; set(o_22470, NM(355), t33990, SITE(22025)); t33990; });
(void)({ const double t33991 = N8_22414; set(o_22470, NM(192), Value(t33991), SITE(22026)); t33991; });
(void)({ const double t33992 = i0_22413; set(o_22470, NM(356), Value(t33992), SITE(22027)); t33992; });
(void)({ const Value t33993 = f2378(z_22411, ground5_19848->v, ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783); set(o_22470, NM(193), t33993, SITE(22028)); t33993; });
(void)({ const double t33998 = (less(z_22411, Value(1900.0), 0) ? (9.0 * num(({ const Value t33994[] = {Value(((num(({ const Value t33995[] = {({ const Value t33996 = get(element(RG_19769->v, ra_19807->v), NM(249), SITE(22029)); truthy(t33996) ? t33996 : Value(0.0); }), ({ const Value t33997 = get(element(RG_19769->v, rb_19808->v), NM(249), SITE(22030)); truthy(t33997) ? t33997 : Value(0.0); }), rt_19809->v}; call(G.mix3_256, undefined, t33995, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_255, undefined, t33994, uint32_t(1)); }))) : 0.0); set(o_22470, NM(290), Value(t33998), SITE(22031)); t33998; });
(void)({ const Value t33999 = get(o_22470, NM(270), SITE(22032)); ({ const Value t34000[] = {({ const Value t34001 = Y_19915->v; ({ const Value t34002[] = {Value(0.0), Value(N8_22414)}; invoke(t34001, NM(314), SITE(22033), t34002, uint32_t(2)); }); })}; invoke(t33999, NM(199), SITE(22034), t34000, uint32_t(1)); }); });
(void)({ const Value t34003 = get(land2_19773->v, NM(354), SITE(22035)); ({ const Value t34004[] = {o_22470}; invoke(t34003, NM(2), SITE(22036), t34004, uint32_t(1)); }); });
}
}
if (!seen2_22418) {
{
double low9_22471 = 1000000000.0;
{ double i_22472 = 0.0;
for (; (i_22472 < N8_22414); (i_22472 = (i_22472 + 1.0))) {
(void)(low9_22471 = ({ double t34006 = low9_22471; Jmin(t34006, num(element(Y_19915->v, i_22472))); }));
} }
if ((less(z_22411, Value(900.0), 2) && !rowsOnly_19873)) {
{
bool tall2_22473 = less(Value(({ double t34008 = low9_22471; (t34008 - ({ double t34007 = (34.0 * num(f3_19776->v)); (t34007 / num(add(z_22411, dz_19768->v))); })); })), bot_19789->v, 0);
if ((tall2_22473 && less(n3_22410->v, Value(8.0), 0))) {
(void)f2161(num(n3_22410->v), z_22411, dx_22412, i0_22413, N8_22414, x02_22422, f3_19776, dz_19768, world_19757, land2_19773, B13_19916, Y_19915, PY_19792, water5_19871, seaAt_19868, rill_19836, win3_19834, airy2_19853, PX_19791, keep4_19866, c2_19755, tone3_19855, L3_19812, white2_19806, line8_19851, yh_19788, H0_19785, st4_19758, here3_19783, carX_19786, s2_19778, STILL_19864, still__19865, box10_19756, ground5_19848, RG_19769, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, right_19790, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862);
}
(void)f2428(num(n3_22410->v), z_22411, x02_22422, N8_22414, Value(!tall2_22473), c2_19755, Y_19915, SP_19857, bot_19789, ROW6_19817, st4_19758, trees3_19951, RG_19769, ra_19807, rb_19808, world_19757, fronts14_19949, f3_19776, dz_19768, s2_19778, carX_19786, box10_19756, right_19790, smear_19856, WX_19813, land2_19773, blocked_19905, PX_19791, PY_19792, bare6_19803, GOLDS_19841, L3_19812, SUN2_19814, SOFT9_19815, onGround_19818, seaNow_19880, CASTS_19816, LEAFS2_19840, autumn2_19802, tone3_19855, frost_19845, ground5_19848, mo_19762, airy2_19853, sunD_19796, white2_19806, line8_19851, yh_19788, H0_19785, snowy7_19844, here3_19783, tunnels_19901, stations_19902, sunX_19797, w_19760, keep4_19866, big3_19859, turn6_19772, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, X02_19890, X12_19891, pale2_19850, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, snow2_19804, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, FARS2_19885, motor_19886, across3_19931, dry6_19846, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862);
}
}
continue;
}
}
if ((less(z_22411, Value(1500.0), 1) && less(gone2_19922, Value(0.0), 1))) {
{
if (less(gone2_19922, Value(0.99), 1)) {
continue;
}
(void)({ Value t34010 = c2_19755->v; ({ const double t34009 = (1.0 - num(gone2_19922)); set(t34010, NM(30), Value(t34009), SITE(22037)); t34009; }); });
}
}
(void)({ const Value t34011 = c2_19755->v; invoke(t34011, NM(179), SITE(22038), nullptr, uint32_t(0)); });
(void)({ const Value t34012 = c2_19755->v; ({ const Value t34013[] = {x02_22422, element(Y_19915->v, 0.0)}; invoke(t34012, NM(186), SITE(22039), t34013, uint32_t(2)); }); });
{ double i_22474 = 1.0;
for (; (i_22474 < N8_22414); (i_22474 = (i_22474 + 1.0))) {
(void)({ const Value t34015 = c2_19755->v; ({ const Value t34016[] = {add(x02_22422, Value(({ double t34017 = i_22474; (t34017 * num(SP_19857->v)); }))), element(Y_19915->v, i_22474)}; invoke(t34015, NM(185), SITE(22040), t34016, uint32_t(2)); }); });
} }
if (truthy(close3_22421)) {
{ double i_22475 = (N8_22414 - 1.0);
for (; (i_22475 >= 0.0); (i_22475 = (i_22475 - 1.0))) {
(void)({ const Value t34019 = c2_19755->v; ({ const Value t34020[] = {add(x02_22422, Value(({ double t34021 = i_22475; (t34021 * num(SP_19857->v)); }))), element(B13_19916->v, i_22475)}; invoke(t34019, NM(185), SITE(22041), t34020, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t34022 = c2_19755->v; ({ const Value t34023[] = {add(x02_22422, Value((N8_22414 * num(SP_19857->v)))), add(bot_19789->v, Value(2.0))}; invoke(t34022, NM(185), SITE(22042), t34023, uint32_t(2)); }); });
(void)({ const Value t34024 = c2_19755->v; ({ const Value t34025[] = {x02_22422, add(bot_19789->v, Value(2.0))}; invoke(t34024, NM(185), SITE(22043), t34025, uint32_t(2)); }); });
}
}
(void)({ const Value t34026 = c2_19755->v; invoke(t34026, NM(184), SITE(22044), nullptr, uint32_t(0)); });
(void)({ Value t34032 = c2_19755->v; ({ const Value t34031 = ((less(z_22411, Value(400.0), 1) && (f2377(z_22411, airy2_19853, L3_19812, st4_19758, here3_19783) > 0.04)) ? f2122(z_22411, undefined, undefined, undefined, ground5_19848, c2_19755, box10_19756, right_19790, L3_19812, w_19760, sunX_19797, airy2_19853, st4_19758, here3_19783) : (less(get(L3_19812->v, NM(663), SITE(22046)), Value(0.002), 1) ? f2122(z_22411, (truthy(({ const Value t34029 = hill2_19847; !truthy(t34029) ? t34029 : ({ const bool t34028 = less(z_22411, Value(3000.0), 1); t34028 ? Value(t34028) : ({ const Value t34027 = get(element(RG_19769->v, ra_19807->v), NM(1412), SITE(22045)); !truthy(t34027) ? t34027 : Value(less(z_22411, Value(800.0), 1)); }); }); })) ? hill2_19847 : ground5_19848->v), Value(true), undefined, ground5_19848, c2_19755, box10_19756, right_19790, L3_19812, w_19760, sunX_19797, airy2_19853, st4_19758, here3_19783) : ({ const Value t34030[] = {col_22415}; call(G.css2_1875, undefined, t34030, uint32_t(1)); }))); set(t34032, NM(27), t34031, SITE(22047)); t34031; }); });
(void)({ const Value t34033 = c2_19755->v; invoke(t34033, NM(181), SITE(22048), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34037 = (less(z_22411, Value(1500.0), 0) && !truthy(get(get(world_19757, NM(79), SITE(22049)), NM(888), SITE(22050)))); !t34037 ? Value(t34037) : ({ Value t34035; t34035 = ({ const Value t34036 = get(land2_19773->v, NM(1415), SITE(22051)); if (t34036.none()) goto L34034; lengthOf(t34036, SITE(22052)); }); L34034: t34035; }); }))) {
(void)f2105(num(n3_22410->v), z_22411, dx_22412, i0_22413, N8_22414, x02_22422, Y_19915->v, world_19757, land2_19773, FRONT3_19898, f3_19776, tone3_19855, frost_19845, L3_19812, c2_19755, SP_19857, dz_19768, PX_19791, PY_19792, box10_19756, right_19790, sunX_19797, w_19760, bot_19789, ground5_19848, rock3_19849, snowy7_19844, white2_19806, carX_19786, s2_19778, yh_19788, H0_19785, airy2_19853, st4_19758, here3_19783);
}
if ((capped_22419 && less(z_22411, Value(700.0), 1))) {
{
(void)({ const Value t34038 = c2_19755->v; invoke(t34038, NM(179), SITE(22053), nullptr, uint32_t(0)); });
(void)({ const Value t34039 = c2_19755->v; ({ const Value t34040[] = {x02_22422, element(Y_19915->v, 0.0)}; invoke(t34039, NM(186), SITE(22054), t34040, uint32_t(2)); }); });
{ double i_22476 = 1.0;
for (; (i_22476 < N8_22414); (i_22476 = (i_22476 + 1.0))) {
(void)({ const Value t34042 = c2_19755->v; ({ const Value t34043[] = {add(x02_22422, Value(({ double t34044 = i_22476; (t34044 * num(SP_19857->v)); }))), element(Y_19915->v, i_22476)}; invoke(t34042, NM(185), SITE(22055), t34043, uint32_t(2)); }); });
} }
{ double i_22477 = (N8_22414 - 1.0);
for (; (i_22477 >= 0.0); (i_22477 = (i_22477 - 1.0))) {
{
double j_22478 = (i0_22413 + i_22477); double ln_22479 = ({ double t34049 = f2358(Value((cap4_19805 + ({ double t34047 = (60.0 + ((12.0 * num(add(z_22411, dz_19768->v))) / num(f3_19776->v))); (t34047 * num(({ const Value t34046[] = {get(world_19757, NM(136), SITE(22056)), add(Value(730.0), n3_22410->v), Value((j_22478 / 9.0))}; call(G.noise_260, undefined, t34046, uint32_t(3)); }))); }))), z_22411, yh_19788, H0_19785, f3_19776, dz_19768); (t34049 + ((13.0 * (num(({ const Value t34048[] = {get(world_19757, NM(136), SITE(22057)), Value(731.0), Value(j_22478), n3_22410->v}; call(G.hash_259, undefined, t34048, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_22478) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t34050 = c2_19755->v; ({ const Value t34051[] = {add(x02_22422, Value(({ double t34052 = i_22477; (t34052 * num(SP_19857->v)); }))), Value(({ Value t34053 = element(Y_19915->v, i_22477); Jmax(num(t34053), Jmin(ln_22479, num(element(B13_19916->v, i_22477)))); }))}; invoke(t34050, NM(185), SITE(22058), t34051, uint32_t(2)); }); });
}
} }
(void)({ Value t34059 = c2_19755->v; ({ const Value t34058 = ({ const Value t34054[] = {({ const Value t34055[] = {col_22415, ({ const Value t34056[] = {get(L3_19812->v, NM(49), SITE(22059)), G.WHITE9_1951, Value((0.25 + (0.5 * num(get(L3_19812->v, NM(292), SITE(22060))))))}; call(G.mixc2_1876, undefined, t34056, uint32_t(3)); }), Value(({ double t34057 = (0.26 + (0.34 * num(get(L3_19812->v, NM(292), SITE(22061))))); (t34057 * (1.0 - (f2376(z_22411, st4_19758, here3_19783) * 0.7))); }))}; call(G.mixc2_1876, undefined, t34055, uint32_t(3)); })}; call(G.css2_1875, undefined, t34054, uint32_t(1)); }); set(t34059, NM(27), t34058, SITE(22062)); t34058; }); });
(void)({ const Value t34060 = c2_19755->v; invoke(t34060, NM(181), SITE(22063), nullptr, uint32_t(0)); });
}
}
{
Value F_2_22480 = ({ const Value t34061 = get(element(RG_19769->v, ra_19807->v), NM(699), SITE(22064)); truthy(t34061) ? t34061 : get(element(RG_19769->v, rb_19808->v), NM(699), SITE(22065)); });
if (truthy(({ const Value t34062 = F_2_22480; !truthy(t34062) ? t34062 : Value(less(z_22411, Value(460.0), 1)); }))) {
(void)({ const Value t34063[] = {n3_22410->v, z_22411, Value(i0_22413), Value(N8_22414), x02_22422, (equal(Value(kindOf(element(F_2_22480, 2.0))), TX(125)) ? listed({element(F_2_22480, 0.0), element(F_2_22480, 1.0), f2370(element(F_2_22480, 2.0), doy_19801)}) : F_2_22480)}; call(forest_19938, undefined, t34063, uint32_t(6)); });
}
}
if (truthy(({ const Value t34065 = ({ const Value t34064 = get(element(RG_19769->v, ra_19807->v), NM(1416), SITE(22066)); truthy(t34064) ? t34064 : get(element(RG_19769->v, rb_19808->v), NM(1416), SITE(22067)); }); !truthy(t34065) ? t34065 : Value(less(z_22411, Value(700.0), 1)); }))) {
{
Value lim9_22481 = ({ const Value t34066 = get(element(RG_19769->v, ra_19807->v), NM(1416), SITE(22068)); truthy(t34066) ? t34066 : get(element(RG_19769->v, rb_19808->v), NM(1416), SITE(22069)); });
bool any2_22482 = false;
(void)({ const Value t34067 = c2_19755->v; invoke(t34067, NM(179), SITE(22070), nullptr, uint32_t(0)); });
(void)({ const Value t34068 = c2_19755->v; ({ const Value t34069[] = {x02_22422, element(Y_19915->v, 0.0)}; invoke(t34068, NM(186), SITE(22071), t34069, uint32_t(2)); }); });
{ double i_22483 = 1.0;
for (; (i_22483 < N8_22414); (i_22483 = (i_22483 + 1.0))) {
(void)({ const Value t34071 = c2_19755->v; ({ const Value t34072[] = {add(x02_22422, Value(({ double t34073 = i_22483; (t34073 * num(SP_19857->v)); }))), element(Y_19915->v, i_22483)}; invoke(t34071, NM(185), SITE(22072), t34072, uint32_t(2)); }); });
} }
{ double i_22484 = (N8_22414 - 1.0);
for (; (i_22484 >= 0.0); (i_22484 = (i_22484 - 1.0))) {
{
double j_22485 = (i0_22413 + i_22484); double y_22486 = f2358(({ Value t34077 = add(lim9_22481, Value((260.0 * num(({ const Value t34075[] = {get(world_19757, NM(136), SITE(22073)), add(Value(735.0), n3_22410->v), Value((j_22485 / 7.0))}; call(G.noise_260, undefined, t34075, uint32_t(3)); }))))); add(t34077, Value((60.0 * num(({ const Value t34076[] = {get(world_19757, NM(136), SITE(22074)), Value(736.0), Value(j_22485), n3_22410->v}; call(G.hash_259, undefined, t34076, uint32_t(4)); }))))); }), z_22411, yh_19788, H0_19785, f3_19776, dz_19768); double e_22487 = ({ Value t34078 = element(Y_19915->v, i_22484); Jmax(num(t34078), Jmin(y_22486, num(element(B13_19916->v, i_22484)))); });
if (less(Value(e_22487), add(element(Y_19915->v, i_22484), Value(1.0)), 1)) {
(void)(any2_22482 = true);
}
(void)({ const Value t34079 = c2_19755->v; ({ const Value t34080[] = {add(x02_22422, Value(({ double t34081 = i_22484; (t34081 * num(SP_19857->v)); }))), Value(e_22487)}; invoke(t34079, NM(185), SITE(22075), t34080, uint32_t(2)); }); });
}
} }
if (any2_22482) {
{
(void)({ Value t34086 = c2_19755->v; ({ const Value t34085 = ({ const Value t34082[] = {f2378(z_22411, ({ const Value t34083 = L3_19812->v; ({ const Value t34084[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t34083, NM(296), SITE(22076), t34084, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), Value(0.8)}; call(G.css2_1875, undefined, t34082, uint32_t(2)); }); set(t34086, NM(27), t34085, SITE(22077)); t34085; }); });
(void)({ const Value t34087 = c2_19755->v; invoke(t34087, NM(181), SITE(22078), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_22411, Value(700.0), 1) && less(z_22411, Value(20000.0), 0))) {
{
Value k2_22488 = ({ const Value t34088[] = {f2362(TX(739), RG_19769, ra_19807, rt_19809, rb_19808), Value(0.3), Value(0.7)}; call(G.ease_258, undefined, t34088, uint32_t(3)); });
if (less(k2_22488, Value(0.01), 1)) {
(void)f2137(num(n3_22410->v), z_22411, dx_22412, i0_22413, N8_22414, x02_22422, col_22415, k2_22488, c2_19755, Y_19915, SP_19857, B13_19916, world_19757, airy2_19853, L3_19812, st4_19758, here3_19783);
}
}
}
if (truthy(({ const Value t34092 = ({ const Value t34090 = ({ const double t34089 = wet7_22417; !truthy(t34089) ? Value(t34089) : Value(!truthy(rill_19836)); }); !truthy(t34090) ? t34090 : Value(less(z_22411, Value(7600.0), 0)); }); !truthy(t34092) ? t34092 : Value(!truthy(({ const Value t34091 = get(element(RG_19769->v, ra_19807->v), NM(64), SITE(22079)); truthy(t34091) ? t34091 : get(element(RG_19769->v, rb_19808->v), NM(64), SITE(22080)); }))); }))) {
(void)f2139(num(n3_22410->v), z_22411, dx_22412, i0_22413, N8_22414, x02_22422, B13_19916, Y_19915, RIM3_19919, RG_19769, ra_19807, rb_19808, world_19757, c2_19755, SP_19857, airy2_19853, time_19770, L3_19812, f3_19776, dz_19768, tone3_19855, rock3_19849, J4_19917, ground5_19848, st4_19758, here3_19783);
}
if ((less(z_22411, Value(1000.0), 0) && less(get(L3_19812->v, NM(292), SITE(22081)), Value(0.001), 1))) {
(void)f2131(num(n3_22410->v), z_22411, i0_22413, N8_22414, x02_22422, dx_22412, FARS2_19885, world_19757, f3_19776, Y_19915, land2_19773, RG_19769, PX_19791, box10_19756, right_19790, seaNow_19880, rill_19836, PY_19792, c2_19755, frost_19845, L3_19812, dry6_19846, now4_19837, doy_19801, across3_19931, tone3_19855, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785, bare6_19803, here3_19783, snowy7_19844, white2_19806, ground5_19848, w_19760, sunX_19797, airy2_19853, st4_19758);
}
if (((less(z_22411, Value(300.0), 0) && !truthy(get(get(world_19757, NM(79), SITE(22082)), NM(888), SITE(22083)))) && !truthy(inTunnel_19872->v))) {
(void)({ Value t34096 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value t34097 = n3_22410->v; Value t34098 = ({ const Value t34094 = ({ Value t34093 = G.Z3_1944; element(t34093, add(n3_22410->v, Value(1.0))); }); !t34094.none() ? t34094 : add(FARS2_19885->v, Value(1.2)); }); f1912(t34096, num(t34097), z_22411, t34098, ({ Value t34095 = CLOD2_19861; if (!truthy(t34095)) { t34095 = f2123(RG_19769, rt_19809, ra_19807, rb_19808, world_19757, frost_19845, L3_19812, dry6_19846, now4_19837, bare6_19803, carX_19786, rill_19836, ground5_19848, rock3_19849, here3_19783, autumn2_19802, doy_19801, snowy7_19844, white2_19806); CLOD2_19861 = t34095; } t34095; })); });
}
if ((((less(white2_19806->v, Value(0.6), 1) && less(z_22411, Value(500.0), 0)) && less(z_22411, Value(60.0), 1)) && less(get(L3_19812->v, NM(292), SITE(22084)), Value(0.1), 1))) {
(void)f2124(num(n3_22410->v), z_22411, f3_19776, dz_19768, s2_19778, carX_19786, box10_19756, right_19790, c2_19755, world_19757, PY_19792, land2_19773, PX_19791, L3_19812, white2_19806, yh_19788, H0_19785);
}
if (truthy(get(get(world_19757, NM(79), SITE(22085)), NM(510), SITE(22086)))) {
{
if ((under14_22420 > 0.0)) {
{
double hi_22489 = (-1000000000.0);
double j0_22490 = Jround((num(s2_19778->v) / dx_22412));
{ double q2_22492 = (-140.0);
for (; (q2_22492 <= 140.0); (q2_22492 = (q2_22492 + 1.0))) {
(void)(hi_22489 = ({ double t34103 = hi_22489; Jmax(t34103, num(({ Value t34102 = get(R4_22416, NM(202), SITE(22087)); element(t34102, ({ const Value t34100 = land2_19773->v; ({ const Value t34101[] = {n3_22410->v, f3_19776->v, Value((j0_22490 + q2_22492))}; invoke(t34100, NM(1414), SITE(22088), t34101, uint32_t(3)); }); })); }))); }));
} }
double top3_22491 = ({ double t34104 = f2358(Value(hi_22489), z_22411, yh_19788, H0_19785, f3_19776, dz_19768); Jmin(t34104, f2358(rill_19836, z_22411, yh_19788, H0_19785, f3_19776, dz_19768)); });
(void)({ const Value t34105 = c2_19755->v; invoke(t34105, NM(35), SITE(22089), nullptr, uint32_t(0)); });
(void)({ const Value t34106 = c2_19755->v; invoke(t34106, NM(179), SITE(22090), nullptr, uint32_t(0)); });
(void)({ const Value t34107 = c2_19755->v; ({ const Value t34108[] = {get(box10_19756, NM(7), SITE(22091)), Value(top3_22491), w_19760->v, Value((num(add(bot_19789->v, Value(2.0))) - top3_22491))}; invoke(t34107, NM(244), SITE(22092), t34108, uint32_t(4)); }); });
(void)({ const Value t34109 = c2_19755->v; invoke(t34109, NM(316), SITE(22093), nullptr, uint32_t(0)); });
(void)({ const Value t34110 = c2_19755->v; const Value t34112 = get(t34110, NM(30), SITE(22094)); const double t34113 = (num(t34112) * (1.0 - under14_22420)); set(t34110, NM(30), Value(t34113), SITE(22095)); t34113; });
}
}
(void)({ const Value t34114 = get(world_19757, NM(79), SITE(22096)); ({ const Value t34115[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), n3_22410->v, z_22411, Value(i0_22413), Value(N8_22414), x02_22422, Value(dx_22412), SP_19857->v, Y_19915->v}; invoke(t34114, NM(510), SITE(22097), t34115, uint32_t(9)); }); });
if ((under14_22420 > 0.0)) {
(void)({ const Value t34116 = c2_19755->v; invoke(t34116, NM(40), SITE(22098), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t34117 = c2_19755->v; invoke(t34117, NM(179), SITE(22099), nullptr, uint32_t(0)); });
bool pen7_22423 = false;
{ double i_22493 = 0.0;
for (; (i_22493 < N8_22414); (i_22493 = (i_22493 + 1.0))) {
{
if ((({ Value t34119 = element(Y_19915->v, i_22493); less(t34119, Value((num(element(B13_19916->v, i_22493)) - 0.3)), 0); }) && (less(z_22411, Value(500.0), 1) || less(({ const Value t34120[] = {get(world_19757, NM(136), SITE(22100)), add(Value(740.0), n3_22410->v), Value(((i0_22413 + i_22493) / 16.0))}; call(G.noise_260, undefined, t34120, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_22423) {
(void)({ const Value t34121 = c2_19755->v; ({ const Value t34122[] = {add(x02_22422, Value(({ double t34123 = i_22493; (t34123 * num(SP_19857->v)); }))), element(Y_19915->v, i_22493)}; invoke(t34121, NM(185), SITE(22101), t34122, uint32_t(2)); }); });
} else {
(void)({ const Value t34124 = c2_19755->v; ({ const Value t34125[] = {add(x02_22422, Value(({ double t34126 = i_22493; (t34126 * num(SP_19857->v)); }))), element(Y_19915->v, i_22493)}; invoke(t34124, NM(186), SITE(22102), t34125, uint32_t(2)); }); });
}
(void)(pen7_22423 = true);
}
} else {
(void)(pen7_22423 = false);
}
}
} }
(void)({ Value t34134 = c2_19755->v; ({ const Value t34133 = ({ Value t34131 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value t34132 = ({ const Value t34127[] = {line8_19851->v, get(L3_19812->v, NM(302), SITE(22103)), Value((f2376(z_22411, st4_19758, here3_19783) * 0.8))}; call(G.mixc2_1876, undefined, t34127, uint32_t(3)); }); f2070(t34131, t34132, ({ const Value t34128[] = {Value(({ double t34130 = (less(z_22411, Value(100.0), 0) ? 0.14 : 0.2); (t34130 * (1.0 - num(({ const Value t34129[] = {z_22411, Value(260.0), Value(1500.0)}; call(G.ease_258, undefined, t34129, uint32_t(3)); })))); })), Value(0.5), get(L3_19812->v, NM(226), SITE(22104))}; call(G.mix3_256, undefined, t34128, uint32_t(3)); })); }); set(t34134, NM(178), t34133, SITE(22105)); t34133; }); });
(void)({ Value t34136 = c2_19755->v; ({ const double t34135 = (less(z_22411, Value(300.0), 0) ? 0.8 : 0.9); set(t34136, NM(182), Value(t34135), SITE(22106)); t34135; }); });
(void)({ const Value t34137 = c2_19755->v; invoke(t34137, NM(183), SITE(22107), nullptr, uint32_t(0)); });
if (less(gone2_19922, Value(0.0), 1)) {
(void)({ const double t34138 = 1.0; set(c2_19755->v, NM(30), Value(t34138), SITE(22108)); t34138; });
}
if (((rowsOnly_19873 && less(z_22411, Value(9000.0), 1)) && !truthy(get(get(world_19757, NM(79), SITE(22109)), NM(888), SITE(22110))))) {
{
(void)({ const Value t34139 = c2_19755->v; invoke(t34139, NM(35), SITE(22111), nullptr, uint32_t(0)); });
(void)({ const Value t34140 = c2_19755->v; invoke(t34140, NM(179), SITE(22112), nullptr, uint32_t(0)); });
(void)({ const Value t34141 = c2_19755->v; ({ const Value t34142[] = {x02_22422, element(Y_19915->v, 0.0)}; invoke(t34141, NM(186), SITE(22113), t34142, uint32_t(2)); }); });
{ double i_22495 = 1.0;
for (; (i_22495 < N8_22414); (i_22495 = (i_22495 + 1.0))) {
(void)({ const Value t34144 = c2_19755->v; ({ const Value t34145[] = {add(x02_22422, Value(({ double t34146 = i_22495; (t34146 * num(SP_19857->v)); }))), element(Y_19915->v, i_22495)}; invoke(t34144, NM(185), SITE(22114), t34145, uint32_t(2)); }); });
} }
(void)({ const Value t34147 = c2_19755->v; ({ const Value t34148[] = {add(x02_22422, Value((N8_22414 * num(SP_19857->v)))), add(bot_19789->v, Value(2.0))}; invoke(t34147, NM(185), SITE(22115), t34148, uint32_t(2)); }); });
(void)({ const Value t34149 = c2_19755->v; ({ const Value t34150[] = {x02_22422, add(bot_19789->v, Value(2.0))}; invoke(t34149, NM(185), SITE(22116), t34150, uint32_t(2)); }); });
(void)({ const Value t34151 = c2_19755->v; invoke(t34151, NM(184), SITE(22117), nullptr, uint32_t(0)); });
(void)({ const Value t34152 = c2_19755->v; invoke(t34152, NM(316), SITE(22118), nullptr, uint32_t(0)); });
Value g_22494 = ({ const Value t34153 = c2_19755->v; ({ const Value t34154[] = {Value(0.0), Value((num(yh_19788->v) - (0.05 * num(f3_19776->v)))), Value(0.0), yh_19788->v}; invoke(t34153, NM(294), SITE(22119), t34154, uint32_t(4)); }); });
for (Walk t34155(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t34155.next();) { const Value t34156 = listOf(t34155.now()); Value u_22496 = element(t34156, 0.0); Value a2_22497 = element(t34156, 1.0);
(void)({ const Value t34157 = g_22494; ({ const Value t34158[] = {u_22496, ({ const Value t34159[] = {get(L3_19812->v, NM(362), SITE(22120)), a2_22497}; call(G.css2_1875, undefined, t34159, uint32_t(2)); })}; invoke(t34157, NM(45), SITE(22121), t34158, uint32_t(2)); }); });
}
(void)({ const Value t34160 = g_22494; set(c2_19755->v, NM(27), t34160, SITE(22122)); t34160; });
(void)({ const Value t34161 = c2_19755->v; ({ const Value t34162[] = {get(box10_19756, NM(7), SITE(22123)), Value((num(yh_19788->v) - (0.05 * num(f3_19776->v)))), w_19760->v, Value(({ double t34163 = (num(add(bot_19789->v, Value(2.0))) - num(yh_19788->v)); (t34163 + (0.05 * num(f3_19776->v))); }))}; invoke(t34161, NM(46), SITE(22124), t34162, uint32_t(4)); }); });
(void)({ const Value t34164 = c2_19755->v; invoke(t34164, NM(40), SITE(22125), nullptr, uint32_t(0)); });
}
}
if (((less(z_22411, Value(150.0), 2) && less(z_22411, Value(60.0), 1)) && !truthy(inTunnel_19872->v))) {
(void)({ Value t34166 = ({ Value t34165 = G.Z3_1944; element(t34165, add(n3_22410->v, Value(1.0))); }); Value t34167 = Value(function(w2438, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19773), 0), z_22411}, 2)); f2129(z_22411, t34166, t34167, Value(function(w2439, "", 1, {z_22411, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(n3_22410), 0), world_19757}, 2)), near13_19899, box10_19756, right_19790, c2_19755, tone3_19855, line8_19851, L3_19812, airy2_19853, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, frost_19845, snowy7_19844, white2_19806, ground5_19848, st4_19758, here3_19783); });
}
if (truthy(({ const Value t34169 = ({ const Value t34168 = get(element(RG_19769->v, ra_19807->v), NM(508), SITE(22126)); !truthy(t34168) ? t34168 : Value(less(z_22411, Value(1000.0), 1)); }); !truthy(t34169) ? t34169 : Value(less(z_22411, Value(4000.0), 0)); }))) {
(void)f2144(num(n3_22410->v), z_22411, N8_22414, x02_22422, here3_19783, sunEl_19795, L3_19812, c2_19755, s2_19778, world_19757, PX_19791, SP_19857, Y_19915, time_19770, yh_19788, carX_19786, f3_19776, dz_19768);
}
if ((less(n3_22410->v, Value(3.0), 3) && less(n3_22410->v, Value(8.0), 0))) {
(void)f2161(num(n3_22410->v), z_22411, dx_22412, i0_22413, N8_22414, x02_22422, f3_19776, dz_19768, world_19757, land2_19773, B13_19916, Y_19915, PY_19792, water5_19871, seaAt_19868, rill_19836, win3_19834, airy2_19853, PX_19791, keep4_19866, c2_19755, tone3_19855, L3_19812, white2_19806, line8_19851, yh_19788, H0_19785, st4_19758, here3_19783, carX_19786, s2_19778, STILL_19864, still__19865, box10_19756, ground5_19848, RG_19769, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, right_19790, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862);
}
if ((less(n3_22410->v, Value(4.0), 3) && less(n3_22410->v, Value(11.0), 2))) {
(void)f2146(n3_22410->v, Y_19915->v, x02_22422, N8_22414, MISSING, SP_19857, world_19757, land2_19773, PX_19791, PY_19792, box10_19756, right_19790, water5_19871, seaAt_19868, f3_19776, dz_19768, WX_19813, s2_19778, carX_19786, FRONT3_19898, c2_19755, tone3_19855, frost_19845, L3_19812, yh_19788, H0_19785, snowy7_19844, white2_19806, ground5_19848, RG_19769, airy2_19853, st4_19758, here3_19783);
}
(void)({ Value t34170 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value t34171 = n3_22410->v; f2062(t34170, num(t34171), z_22411, (num(dew_19858->v) * (1.0 - (wet7_22417 / N8_22414))), Y_19915->v, N8_22414); });
if (equal(z_22411, Value(260.0))) {
(void)f2120(1.0, inTunnel_19872, L3_19812, w_19760, yh_19788, here3_19783, sunX_19797, box10_19756, c2_19755, bot_19789);
}
if (equal(z_22411, Value(68.0))) {
(void)({ Value t34179 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); f2064(t34179, ({ double t34178 = ({ double t34177 = ({ double t34174 = (1.0 - (0.6 * num(f2362(TX(61), RG_19769, ra_19807, rt_19809, rb_19808)))); (t34174 * num(({ const Value t34172[] = {Value(((1.5 * num(({ const Value t34173[] = {get(element(RG_19769->v, ra_19807->v), NM(249), SITE(22127)), get(element(RG_19769->v, rb_19808->v), NM(249), SITE(22128)), rt_19809->v}; call(G.mix3_256, undefined, t34173, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_255, undefined, t34172, uint32_t(1)); }))); }); (t34177 * (1.0 - num(({ const Value t34175[] = {({ const Value t34176 = get(here3_19783->v, NM(209), SITE(22129)); truthy(t34176) ? t34176 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_258, undefined, t34175, uint32_t(3)); })))); }); (t34178 * (1.0 - num(f2362(TX(1690), RG_19769, ra_19807, rt_19809, rb_19808)))); })); });
}
(void)f2428(num(n3_22410->v), z_22411, x02_22422, N8_22414, undefined, c2_19755, Y_19915, SP_19857, bot_19789, ROW6_19817, st4_19758, trees3_19951, RG_19769, ra_19807, rb_19808, world_19757, fronts14_19949, f3_19776, dz_19768, s2_19778, carX_19786, box10_19756, right_19790, smear_19856, WX_19813, land2_19773, blocked_19905, PX_19791, PY_19792, bare6_19803, GOLDS_19841, L3_19812, SUN2_19814, SOFT9_19815, onGround_19818, seaNow_19880, CASTS_19816, LEAFS2_19840, autumn2_19802, tone3_19855, frost_19845, ground5_19848, mo_19762, airy2_19853, sunD_19796, white2_19806, line8_19851, yh_19788, H0_19785, snowy7_19844, here3_19783, tunnels_19901, stations_19902, sunX_19797, w_19760, keep4_19866, big3_19859, turn6_19772, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, X02_19890, X12_19891, pale2_19850, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, snow2_19804, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, FARS2_19885, motor_19886, across3_19931, dry6_19846, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862);
}
} }
}
if (((rowsOnly_19873 && !truthy(get(get(world_19757, NM(79), SITE(22130)), NM(654), SITE(22131)))) && !truthy(get(get(world_19757, NM(79), SITE(22132)), NM(888), SITE(22133))))) {
{
Value g_22500 = ({ const Value t34180 = c2_19755->v; ({ const Value t34181[] = {Value(0.0), add(yh_19788->v, Value((0.004 * num(f3_19776->v)))), Value(0.0), add(yh_19788->v, Value((0.02 * num(f3_19776->v))))}; invoke(t34180, NM(294), SITE(22134), t34181, uint32_t(4)); }); }); Value q2_22501 = ({ const Value t34182[] = {f2378(Value(7500.0), undefined, ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(362), SITE(22135)), Value(0.35)}; call(G.mixc2_1876, undefined, t34182, uint32_t(3)); });
(void)({ const Value t34183 = g_22500; ({ const Value t34184[] = {Value(0.0), ({ const Value t34185[] = {q2_22501, Value(0.0)}; call(G.css2_1875, undefined, t34185, uint32_t(2)); })}; invoke(t34183, NM(45), SITE(22136), t34184, uint32_t(2)); }); });
(void)({ const Value t34186 = g_22500; ({ const Value t34187[] = {Value(1.0), ({ const Value t34188[] = {q2_22501}; call(G.css2_1875, undefined, t34188, uint32_t(1)); })}; invoke(t34186, NM(45), SITE(22137), t34187, uint32_t(2)); }); });
(void)({ const Value t34189 = g_22500; set(c2_19755->v, NM(27), t34189, SITE(22138)); t34189; });
(void)({ const Value t34190 = c2_19755->v; ({ const Value t34191[] = {get(box10_19756, NM(7), SITE(22139)), add(yh_19788->v, Value((0.004 * num(f3_19776->v)))), w_19760->v, Value((num(add(bot_19789->v, Value(2.0))) - num(yh_19788->v)))}; invoke(t34190, NM(46), SITE(22140), t34191, uint32_t(4)); }); });
}
}
if (rowsOnly_19873) {
{
(void)f182();
(void)({ const Value t34192 = c2_19755->v; invoke(t34192, NM(40), SITE(22141), nullptr, uint32_t(0)); });
return made(SHAPE(383), {L3_19812->v, here3_19783->v, view10_19793->v, f3_19776->v, yh_19788->v});
}
}
(void)f2120(0.3, inTunnel_19872, L3_19812, w_19760, yh_19788, here3_19783, sunX_19797, box10_19756, c2_19755, bot_19789);
if (truthy(({ const Value t34193 = get(element(RG_19769->v, ra_19807->v), NM(129), SITE(22142)); truthy(t34193) ? t34193 : get(element(RG_19769->v, rb_19808->v), NM(129), SITE(22143)); }))) {
(void)f2166(near13_19899, X12_19891, X02_19890, FARS2_19885, world_19757, along3_19973, frost_19845, L3_19812, c2_19755, PX_19791, PY_19792, smear_19856, line8_19851, box10_19756, right_19790, tone3_19855, airy2_19853, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, snowy7_19844, white2_19806, ground5_19848, st4_19758, here3_19783);
}
while (({ double t34194 = nx_19914; less(Value(t34194), lengthOf(things21_19913, SITE(22144)), 0); })) {
(void)f2092(element(things21_19913, ({ const double t34195 = nx_19914; nx_19914 = (t34195 + 1.0); t34195; })), f3_19776, dz_19768, PX_19791, PY_19792, world_19757, airy2_19853, tone3_19855, L3_19812, MATS_19842, line__19852, win3_19834, c2_19755, time_19770, bot_19789, big3_19859, here3_19783, land2_19773, turn6_19772, box10_19756, right_19790, hour_19830, k_19775, rests_19759, carX_19786, s2_19778, st4_19758, yh_19788, H0_19785, ground5_19848, gone__19771, keep4_19866, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, X02_19890, X12_19891, line8_19851, pale2_19850, white2_19806, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862, SOFT9_19815, LEAFS2_19840, WX_19813, note2_19860, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760);
}

if (equal(get(st4_19758, NM(321), SITE(22145)), TX(1854))) {
{
(void)f182();
(void)({ const Value t34196 = c2_19755->v; invoke(t34196, NM(40), SITE(22146), nullptr, uint32_t(0)); });
return made(SHAPE(389), {L3_19812->v, here3_19783->v, view10_19793->v, f3_19776->v, yh_19788->v, f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)});
}
}
Value asphalt_19975 = f2126(frost_19845, L3_19812, snowy7_19844, white2_19806); Value edge5_19977 = Value(function(w2441, "edge5", 1, {Value(M7_19892), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(dX_19889), Value(reinterpret_cast<uint64_t>(PY_19792), 0), P15_19893, Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2)); Value back5_19978 = Value(function(w2442, "back5", 1, {Value(M7_19892), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(dX_19889), Value(reinterpret_cast<uint64_t>(PY_19792), 0), P15_19893, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2));
Value solid__19979 = Value(array());
{
Value l_22514 = null;

{ double i_22517 = 0.0;
for (; (i_22517 <= M7_19892); (i_22517 = (i_22517 + 1.0))) {
if (f2443(i_22517, P15_19893, V4_19894)) {
{
if (!truthy(l_22514)) {
(void)({ const Value t34198 = solid__19979; ({ const Value t34199[] = {(l_22514 = Value(array()))}; invoke(t34198, NM(2), SITE(22147), t34199, uint32_t(1)); }); });
}
(void)({ const Value t34200 = l_22514; ({ const Value t34201[] = {Value(i_22517)}; invoke(t34200, NM(2), SITE(22148), t34201, uint32_t(1)); }); });
}
} else {
(void)(l_22514 = null);
}
} }
}
if (!truthy(inTunnel_19872->v)) {
for (Walk t34202(solid__19979); t34202.next();) { Value l_22518 = t34202.now();
{

(void)({ const Value t34203 = c2_19755->v; invoke(t34203, NM(179), SITE(22149), nullptr, uint32_t(0)); });
(void)({ const Value t34204 = l_22518; ({ const Value t34205[] = {Value(function(w2446, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(dX_19889), A3_19895, Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), world_19757, Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), P15_19893, V4_19894, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2))}; invoke(t34204, NM(21), SITE(22150), t34205, uint32_t(1)); }); });
{ double k2_22528 = (num(lengthOf(l_22518, SITE(22151))) - 1.0);
for (; (k2_22528 >= 0.0); (k2_22528 = (k2_22528 - 1.0))) {
(void)({ const Value t34207 = c2_19755->v; ({ Arr* t34208 = array(1); spread(t34208, f2445(element(l_22518, k2_22528), V4_19894, N__19896, A3_19895, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); const Value t34208r = invoke(t34207, NM(185), SITE(22152), t34208->a, uint32_t(t34208->n)); keep(t34208); t34208r; }); });
} }
(void)({ const Value t34209 = c2_19755->v; invoke(t34209, NM(184), SITE(22153), nullptr, uint32_t(0)); });
(void)({ Value t34212 = c2_19755->v; ({ const Value t34211 = (less(get(L3_19812->v, NM(663), SITE(22154)), Value(0.002), 1) ? f2122(Value(53.0), ground5_19848->v, Value(true), undefined, ground5_19848, c2_19755, box10_19756, right_19790, L3_19812, w_19760, sunX_19797, airy2_19853, st4_19758, here3_19783) : ({ const Value t34210[] = {ground5_19848->v}; call(G.css2_1875, undefined, t34210, uint32_t(1)); })); set(t34212, NM(27), t34211, SITE(22155)); t34211; }); });
(void)({ const Value t34213 = c2_19755->v; invoke(t34213, NM(181), SITE(22156), nullptr, uint32_t(0)); });
if (truthy(seaNow_19880->v)) {
{
(void)({ const Value t34214 = c2_19755->v; invoke(t34214, NM(179), SITE(22157), nullptr, uint32_t(0)); });
(void)({ const Value t34215 = l_22518; ({ const Value t34216[] = {Value(function(w2447, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(dX_19889), A3_19895, Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), world_19757, Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), P15_19893, V4_19894, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2))}; invoke(t34215, NM(21), SITE(22158), t34216, uint32_t(1)); }); });
(void)({ Value t34220 = c2_19755->v; ({ const Value t34219 = ({ const Value t34217[] = {({ const Value t34218[] = {ground5_19848->v, G.BLACK7_1954, Value(0.3)}; call(G.mixc2_1876, undefined, t34218, uint32_t(3)); }), Value(0.45)}; call(G.css2_1875, undefined, t34217, uint32_t(2)); }); set(t34220, NM(178), t34219, SITE(22159)); t34219; }); });
(void)({ const double t34221 = 0.9; set(c2_19755->v, NM(182), Value(t34221), SITE(22160)); t34221; });
(void)({ const Value t34222 = c2_19755->v; invoke(t34222, NM(183), SITE(22161), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34223(cuts2_19907); t34223.next();) { Value q2_22531 = t34223.now();
(void)f2250(q2_22531, f3_19776, dz_19768, X02_19890, X12_19891, along3_19973, smear_19856, L3_19812, world_19757, RG_19769, frost_19845, PX_19791, PY_19792, c2_19755, LEAFS2_19840, ground5_19848, box10_19756, h4_19761, line8_19851, white2_19806, snowy7_19844, carX_19786, s2_19778, yh_19788, H0_19785, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, inTunnel_19872, right_19790, land2_19773, v_19765, vel_19764, k_19775, bot_19789, pale2_19850, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, dry6_19846, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862);
}
if (!truthy(inTunnel_19872->v)) {
(void)({ Value t34225; t34225 = ({ const Value t34226 = mo_19762->v; if (t34226.none()) goto L34224; ({ const Value t34227[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; invoke(t34226, NM(890), SITE(22162), t34227, uint32_t(1)); }); }); L34224: t34225; });
}
for (Walk t34228(tunnels_19901->v); t34228.next();) { Value t_22532 = t34228.now();
if (truthy(get(t_22532, NM(77), SITE(22163)))) {
{
if (!truthy(({ const Value t34229 = get(world_19757, NM(79), SITE(22164)); ({ const Value t34230[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), t_22532}; invoke(t34229, NM(398), SITE(22165), t34230, uint32_t(2)); }); }))) {
(void)f2287(t_22532, world_19757, X02_19890, X12_19891, L3_19812, c2_19755, PX_19791, bot_19789, ground5_19848, PY_19792, s2_19778, pale2_19850, v_19765, smear_19856, k_19775, carX_19786, f3_19776, dz_19768, yh_19788, H0_19785, now4_19837, RG_19769, ra_19807, rb_19808, rt_19809, doy_19801);
}
(void)({ const Value t34231 = get(world_19757, NM(79), SITE(22166)); ({ const Value t34232[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), t_22532}; invoke(t34231, NM(1417), SITE(22167), t34232, uint32_t(2)); }); });
}
} else {
(void)f2287(t_22532, world_19757, X02_19890, X12_19891, L3_19812, c2_19755, PX_19791, bot_19789, ground5_19848, PY_19792, s2_19778, pale2_19850, v_19765, smear_19856, k_19775, carX_19786, f3_19776, dz_19768, yh_19788, H0_19785, now4_19837, RG_19769, ra_19807, rb_19808, rt_19809, doy_19801);
}
}
for (Walk t34233(near13_19899->v); t34233.next();) { Value g_22533 = t34233.now();
if (((equal(get(g_22533, NM(57), SITE(22168)), TX(49)) && less(Value((num(get(g_22533, NM(78), SITE(22169))) - 260.0)), X12_19891->v, 0)) && less(add(get(g_22533, NM(76), SITE(22170)), Value(260.0)), X02_19890->v, 1))) {
(void)({ Value t34235; t34235 = ({ const Value t34236 = get(world_19757, NM(79), SITE(22171)); const Value t34237 = get(t34236, NM(1418), SITE(22172)); if (t34237.none()) goto L34234; ({ const Value t34238[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), g_22533, Value(false)}; call(t34237, t34236, t34238, uint32_t(3)); }); }); L34234: t34235; });
}
}
(void)({ Value t34240; t34240 = ({ const Value t34241 = get(world_19757, NM(79), SITE(22173)); const Value t34242 = get(t34241, NM(585), SITE(22174)); if (t34242.none()) goto L34239; ({ const Value t34243[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; call(t34242, t34241, t34243, uint32_t(1)); }); }); L34239: t34240; });
for (Walk t34244(small11_19911); t34244.next();) { Value q2_22534 = t34244.now();
if (truthy(({ const bool t34247 = !truthy(get(q2_22534, NM(1419), SITE(22175))); !t34247 ? Value(t34247) : ({ const bool t34246 = less(get(q2_22534, NM(138), SITE(22176)), Value(45.0), 2); t34246 ? Value(t34246) : ({ const Value t34245 = motor_19886->v; !truthy(t34245) ? t34245 : Value(less(get(q2_22534, NM(138), SITE(22177)), Value(56.0), 0)); }); }); }))) {
(void)f2228(q2_22534, rests_19759, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, land2_19773, line8_19851, airy2_19853, tone3_19855, L3_19812, c2_19755, SOFT9_19815, herd_19970, time_19770, here3_19783, dust2_19971, veh_20012, turn6_19772, white2_19806, blinkOn_19972, folk3_19966, looks_19965, RG_19769, v_19765, s2_19778, frost_19845, LEAFS2_19840, stroll2_19967, st4_19758, carX_19786, yh_19788, H0_19785, keep4_19866, big3_19859, sunX_19797, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, lives_19962, animal_19968, headlamp_20014, near13_19899, clearOf_19906, kit__19862, WX_19813, note2_19860, gone__19771, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760);
}
}
for (Walk t34248(stations_19902->v); t34248.next();) { Value i_22535 = t34248.now();
if ((less(({ Value t34249 = get(i_22535, NM(78), SITE(22178)); add(t34249, get(G.STOP_811, NM(130), SITE(22179))); }), X02_19890->v, 1) && less(Value(({ Value t34250 = get(i_22535, NM(78), SITE(22180)); (num(t34250) - num(get(G.STOP_811, NM(130), SITE(22181)))); })), X12_19891->v, 0))) {
(void)({ const bool t34251 = true; set(i_22535, NM(150), Value(t34251), SITE(22182)); t34251; });
} else {
(void)({ const bool t34252 = false; set(i_22535, NM(150), Value(t34252), SITE(22183)); t34252; });
}
}
(void)({ const Value t34253 = c2_19755->v; invoke(t34253, NM(179), SITE(22184), nullptr, uint32_t(0)); });
{
double zb_22536 = (Jmax(3.0, ({ double t34254 = (num(eye4_19784->v) * num(f3_19776->v)); (t34254 / Jmax(1.0, (num(bot_19789->v) - num(yh_19788->v)))); })) - num(dz_19768->v));
for (Walk t34255(solid__19979); t34255.next();) { Value l_22537 = t34255.now();
{
(void)({ const Value t34256 = l_22537; ({ const Value t34257[] = {Value(function(w2448, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(dX_19889), N__19896, Value(reinterpret_cast<uint64_t>(PY_19792), 0), P15_19893, V4_19894, Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2))}; invoke(t34256, NM(21), SITE(22185), t34257, uint32_t(1)); }); });
Value a2_22538 = element(l_22537, 0.0); Value b_22539 = element(l_22537, (num(lengthOf(l_22537, SITE(22186))) - 1.0));
(void)({ const Value t34258 = c2_19755->v; ({ const Value t34259[] = {(equal(b_22539, Value(M7_19892)) ? add(right_19790->v, Value(20.0)) : f2357(add(X02_19890->v, Value((num(b_22539) * dX_19889))), Value(zb_22536), carX_19786, s2_19778, f3_19776, dz_19768)), add(bot_19789->v, Value(2.0))}; invoke(t34258, NM(185), SITE(22187), t34259, uint32_t(2)); }); });
(void)({ const Value t34260 = c2_19755->v; ({ const Value t34261[] = {(truthy(a2_22538) ? f2357(add(X02_19890->v, Value((num(a2_22538) * dX_19889))), Value(zb_22536), carX_19786, s2_19778, f3_19776, dz_19768) : Value((num(get(box10_19756, NM(7), SITE(22188))) - 20.0))), add(bot_19789->v, Value(2.0))}; invoke(t34260, NM(185), SITE(22189), t34261, uint32_t(2)); }); });
(void)({ const Value t34262 = c2_19755->v; invoke(t34262, NM(184), SITE(22190), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t34268 = c2_19755->v; ({ const Value t34267 = ({ const Value t34263[] = {(truthy(inTunnel_19872->v) ? ({ const Value t34264[] = {({ const Value t34265 = L3_19812->v; ({ const Value t34266[] = {f2371(TX(1852), now4_19837, RG_19769, ra_19807, rb_19808, rt_19809, doy_19801)}; invoke(t34265, NM(296), SITE(22191), t34266, uint32_t(1)); }); }), G.BLACK7_1954, Value(0.66)}; call(G.mixc2_1876, undefined, t34264, uint32_t(3)); }) : ground5_19848->v)}; call(G.css2_1875, undefined, t34263, uint32_t(1)); }); set(t34268, NM(27), t34267, SITE(22192)); t34267; }); });
(void)({ const Value t34269 = c2_19755->v; invoke(t34269, NM(181), SITE(22193), nullptr, uint32_t(0)); });
if ((less(get(L3_19812->v, NM(663), SITE(22194)), Value(0.02), 1) && !truthy(inTunnel_19872->v))) {
{
(void)({ Value t34272 = c2_19755->v; ({ const Value t34271 = ({ double t34270 = (0.15 - (0.01 * num(white2_19806->v))); f2121(t34270, (0.13 - (0.05 * num(white2_19806->v))), c2_19755, box10_19756, right_19790, w_19760, sunX_19797, L3_19812); }); set(t34272, NM(27), t34271, SITE(22195)); t34271; }); });
(void)({ const Value t34273 = c2_19755->v; invoke(t34273, NM(181), SITE(22196), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t34278 = ({ const Value t34277 = ({ Value t34275; t34275 = ({ const Value t34276 = get(land2_19773->v, NM(1415), SITE(22197)); if (t34276.none()) goto L34274; lengthOf(t34276, SITE(22198)); }); L34274: t34275; }); !truthy(t34277) ? t34277 : Value(!truthy(get(get(world_19757, NM(79), SITE(22199)), NM(888), SITE(22200)))); }); !truthy(t34278) ? t34278 : Value(!truthy(inTunnel_19872->v)); }))) {
{
(void)f2094(world_19757, P15_19893, V4_19894, M7_19892, dX_19889, sunX_19797, box10_19756, w_19760, FRONT3_19898, eye4_19784, f3_19776, bot_19789, yh_19788, dz_19768, X02_19890, PX_19791, PY_19792, ground5_19848, c2_19755, rock3_19849, carX_19786, s2_19778, H0_19785);
if (!truthy(seaNow_19880->v)) {
{
Value Y__22544 = ({ const Value t34280 = G.drawRoad_6652; Value t34279 = get(t34280, NM(1420), SITE(22201)); if (!truthy(t34279)) { t34279 = ({ const Value t34281[] = {Value(400.0)}; construct(global(NM(539), SITE(22203)), t34281, uint32_t(1)); }); set(t34280, NM(1420), t34279, SITE(22202)); } t34279; });
{ double i_22545 = 0.0;
for (; (i_22545 <= M7_19892); (i_22545 = (i_22545 + 1.0))) {
(void)({ double t34285 = i_22545; ({ const double t34284 = f2358(Value(({ Value t34283 = element(P15_19893, i_22545); (num(t34283) - num(element(V4_19894, i_22545))); })), FRONT3_19898, yh_19788, H0_19785, f3_19776, dz_19768); put(Y__22544, Value(t34285), Value(t34284)); t34284; }); });
} }
(void)({ Value t34287 = lengthOf(G.Z3_1944, SITE(22204)); Value t34288 = f2357(X02_19890->v, FRONT3_19898, carX_19786, s2_19778, f3_19776, dz_19768); f2146(t34287, Y__22544, t34288, (M7_19892 + 1.0), ({ double t34286 = (dX_19889 * num(f3_19776->v)); (t34286 / num(add(FRONT3_19898, dz_19768->v))); }), SP_19857, world_19757, land2_19773, PX_19791, PY_19792, box10_19756, right_19790, water5_19871, seaAt_19868, f3_19776, dz_19768, WX_19813, s2_19778, carX_19786, FRONT3_19898, c2_19755, tone3_19855, frost_19845, L3_19812, yh_19788, H0_19785, snowy7_19844, white2_19806, ground5_19848, RG_19769, airy2_19853, st4_19758, here3_19783); });
}
}
}
}
for (Walk t34289(tunnels_19901->v); t34289.next();) { Value t_22546 = t34289.now();
{
double a2_22547 = Jmax(0.0, std::ceil((((num(get(t_22546, NM(78), SITE(22205))) - 4.0) - num(X02_19890->v)) / dX_19889))); double b_22548 = Jmin(M7_19892, std::floor(((num(add(get(t_22546, NM(76), SITE(22206)), Value(4.0))) - num(X02_19890->v)) / dX_19889)));
if ((b_22548 <= a2_22547)) {
continue;
}
double zb_22549 = (Jmax(4.0, ({ double t34290 = (num(eye4_19784->v) * num(f3_19776->v)); (t34290 / Jmax(1.0, (num(bot_19789->v) - num(yh_19788->v)))); })) - num(dz_19768->v)); double Xa_22550 = num(add(X02_19890->v, Value((a2_22547 * dX_19889)))); double Xb_22551 = num(add(X02_19890->v, Value((b_22548 * dX_19889)))); Value dark5_22552 = ({ const Value t34291[] = {({ const Value t34292 = L3_19812->v; ({ const Value t34293[] = {f2371(TX(1852), now4_19837, RG_19769, ra_19807, rb_19808, rt_19809, doy_19801)}; invoke(t34292, NM(296), SITE(22207), t34293, uint32_t(1)); }); }), G.BLACK7_1954, Value(0.66)}; call(G.mixc2_1876, undefined, t34291, uint32_t(3)); });
(void)({ const Value t34294 = c2_19755->v; invoke(t34294, NM(35), SITE(22208), nullptr, uint32_t(0)); });
(void)({ const Value t34295 = c2_19755->v; invoke(t34295, NM(179), SITE(22209), nullptr, uint32_t(0)); });
{ double i_22553 = a2_22547;
for (; (i_22553 <= b_22548); (i_22553 = (i_22553 + 1.0))) {
{
Value x_22554 = ({ Value t34297 = add(X02_19890->v, Value((i_22553 * dX_19889))); f2357(t34297, element(N__19896, i_22553), carX_19786, s2_19778, f3_19776, dz_19768); }); double y_22555 = ({ Value t34298 = add(element(P15_19893, i_22553), Value(0.02)); f2358(t34298, element(N__19896, i_22553), yh_19788, H0_19785, f3_19776, dz_19768); });
if ((i_22553 > a2_22547)) { (void)({ const Value t34299 = c2_19755->v; ({ const Value t34300[] = {x_22554, Value(y_22555)}; invoke(t34299, NM(185), SITE(22210), t34300, uint32_t(2)); }); });
 } else { (void)({ const Value t34301 = c2_19755->v; ({ const Value t34302[] = {x_22554, Value(y_22555)}; invoke(t34301, NM(186), SITE(22211), t34302, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34303 = c2_19755->v; ({ const Value t34304[] = {f2357(Value(Xb_22551), Value(zb_22549), carX_19786, s2_19778, f3_19776, dz_19768), add(bot_19789->v, Value(2.0))}; invoke(t34303, NM(185), SITE(22212), t34304, uint32_t(2)); }); });
(void)({ const Value t34305 = c2_19755->v; ({ const Value t34306[] = {f2357(Value(Xa_22550), Value(zb_22549), carX_19786, s2_19778, f3_19776, dz_19768), add(bot_19789->v, Value(2.0))}; invoke(t34305, NM(185), SITE(22213), t34306, uint32_t(2)); }); });
(void)({ const Value t34307 = c2_19755->v; invoke(t34307, NM(184), SITE(22214), nullptr, uint32_t(0)); });
(void)({ Value t34310 = c2_19755->v; ({ const Value t34309 = ({ const Value t34308[] = {dark5_22552}; call(G.css2_1875, undefined, t34308, uint32_t(1)); }); set(t34310, NM(27), t34309, SITE(22215)); t34309; }); });
(void)({ const Value t34311 = c2_19755->v; invoke(t34311, NM(181), SITE(22216), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_19872->v)) {
{
(void)({ Value t34314 = c2_19755->v; ({ const Value t34313 = ({ const Value t34312[] = {line8_19851->v, Value(0.5)}; call(G.css2_1875, undefined, t34312, uint32_t(2)); }); set(t34314, NM(178), t34313, SITE(22217)); t34313; }); });
(void)({ const double t34315 = 1.0; set(c2_19755->v, NM(182), Value(t34315), SITE(22218)); t34315; });
(void)({ const Value t34316 = c2_19755->v; invoke(t34316, NM(183), SITE(22219), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34317 = c2_19755->v; invoke(t34317, NM(316), SITE(22220), nullptr, uint32_t(0)); });
(void)({ const Value t34318 = c2_19755->v; invoke(t34318, NM(179), SITE(22221), nullptr, uint32_t(0)); });
{ double j_22556 = 0.0;
for (; (j_22556 < 4.0); (j_22556 = (j_22556 + 1.0))) {
for (Walk t34320(listed({Value(0.0), Value(1.0)})); t34320.next();) { Value back__22557 = t34320.now();
{ double i_22558 = 0.0;
for (; (i_22558 <= 24.0); (i_22558 = (i_22558 + 1.0))) {
{
double u_22559 = (truthy(back__22557) ? (24.0 - i_22558) : i_22558); Value X_22560 = add(s2_19778->v, Value(({ double t34323 = (num(({ Value t34322 = get(box10_19756, NM(7), SITE(22222)); add(t34322, Value(((num(w_19760->v) * u_22559) / 24.0))); })) - num(carX_19786->v)); (t34323 / (num(f3_19776->v) / 26.0)); }))); double y_22561 = ({ double t34330 = ({ double t34328 = ({ double t34326 = (f2358(({ const Value t34324 = world_19757; ({ const Value t34325[] = {s2_19778->v}; invoke(t34324, NM(42), SITE(22223), t34325, uint32_t(1)); }); }), Value(26.0), yh_19788, H0_19785, f3_19776, dz_19768) + 26.0); (t34326 + (j_22556 * 52.0)); }); (t34328 + (22.0 * num(({ const Value t34327[] = {get(world_19757, NM(136), SITE(22224)), Value((655.0 + j_22556)), Value((num(X_22560) / 60.0))}; call(G.noise_260, undefined, t34327, uint32_t(3)); })))); }); (t34330 + (truthy(back__22557) ? (9.0 + (7.0 * num(({ const Value t34329[] = {get(world_19757, NM(136), SITE(22225)), Value((659.0 + j_22556)), Value((num(X_22560) / 34.0))}; call(G.noise_260, undefined, t34329, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t34331 = c2_19755->v; const Value t34332 = element(t34331, (truthy(({ const double t34333 = i_22558; truthy(t34333) ? Value(t34333) : back__22557; })) ? TX(116) : TX(117))); ({ const Value t34334[] = {({ Value t34335 = get(box10_19756, NM(7), SITE(22226)); add(t34335, Value(((num(w_19760->v) * u_22559) / 24.0))); }), Value(y_22561)}; call(t34332, t34331, t34334, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t34339 = c2_19755->v; ({ const Value t34338 = ({ const Value t34336[] = {({ const Value t34337[] = {dark5_22552, pale2_19850->v, Value(0.1)}; call(G.mixc2_1876, undefined, t34337, uint32_t(3)); })}; call(G.css2_1875, undefined, t34336, uint32_t(1)); }); set(t34339, NM(27), t34338, SITE(22227)); t34338; }); });
(void)({ const Value t34340 = c2_19755->v; invoke(t34340, NM(181), SITE(22228), nullptr, uint32_t(0)); });
(void)({ const Value t34341 = c2_19755->v; invoke(t34341, NM(40), SITE(22229), nullptr, uint32_t(0)); });
if (truthy(get(t_22546, NM(77), SITE(22230)))) {
(void)({ const Value t34342 = get(world_19757, NM(79), SITE(22231)); ({ const Value t34343[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), t_22546}; invoke(t34342, NM(698), SITE(22232), t34343, uint32_t(2)); }); });
}
}
}
for (Walk t34344(bridges_19900); t34344.next();) { Value b_22562 = t34344.now();
{
double n3_22563 = Jmax(1.0, Jround((num(get(b_22562, NM(59), SITE(22233))) / 42.0))); Value a2_22564 = ({ const Value t34345[] = {({ const Value t34346[] = {line8_19851->v, get(L3_19812->v, NM(79), SITE(22234)), Value(0.35)}; call(G.mixc2_1876, undefined, t34346, uint32_t(3)); })}; call(G.css2_1875, undefined, t34345, uint32_t(1)); });
(void)({ const Value t34347 = a2_22564; set(c2_19755->v, NM(178), t34347, SITE(22235)); t34347; });
(void)({ Value t34354 = c2_19755->v; ({ const Value t34353 = ({ const Value t34348[] = {({ const Value t34349[] = {({ const Value t34350 = L3_19812->v; ({ const Value t34351[] = {({ const Value t34352[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_19812->v, NM(663), SITE(22236))}; call(G.mixc2_1876, undefined, t34352, uint32_t(3)); })}; invoke(t34350, NM(296), SITE(22237), t34351, uint32_t(1)); }); }), get(L3_19812->v, NM(79), SITE(22238)), Value(0.3)}; call(G.mixc2_1876, undefined, t34349, uint32_t(3)); })}; call(G.css2_1875, undefined, t34348, uint32_t(1)); }); set(t34354, NM(27), t34353, SITE(22239)); t34353; }); });
{ double i_22565 = 1.0;
for (; (i_22565 < n3_22563); (i_22565 = (i_22565 + 1.0))) {
{
Value X_22566 = ({ Value t34357 = get(b_22562, NM(78), SITE(22240)); add(t34357, Value((({ Value t34356 = get(b_22562, NM(59), SITE(22241)); (num(t34356) * i_22565); }) / n3_22563))); }); Value x_22567 = f2357(X_22566, Value(31.0), carX_19786, s2_19778, f3_19776, dz_19768); double W9_22568 = ({ double t34358 = (1.3 * num(f3_19776->v)); (t34358 / num(add(Value(31.0), dz_19768->v))); });
if ((less(x_22567, Value((num(get(box10_19756, NM(7), SITE(22242))) - 20.0)), 0) || less(x_22567, add(right_19790->v, Value(20.0)), 1))) {
continue;
}
double y_22569 = f2358(Value((num(({ const Value t34359 = world_19757; ({ const Value t34360[] = {X_22566}; invoke(t34359, NM(42), SITE(22243), t34360, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_19788, H0_19785, f3_19776, dz_19768);
(void)({ const Value t34361 = c2_19755->v; invoke(t34361, NM(179), SITE(22244), nullptr, uint32_t(0)); });
(void)({ const Value t34362 = c2_19755->v; ({ const Value t34363[] = {Value((num(x_22567) - (W9_22568 / 2.0))), Value(y_22569), Value(W9_22568), Value(((num(bot_19789->v) - y_22569) + 4.0))}; invoke(t34362, NM(244), SITE(22245), t34363, uint32_t(4)); }); });
(void)({ const Value t34364 = c2_19755->v; invoke(t34364, NM(181), SITE(22246), nullptr, uint32_t(0)); });
(void)({ const double t34365 = 0.8; set(c2_19755->v, NM(182), Value(t34365), SITE(22247)); t34365; });
(void)({ const Value t34366 = c2_19755->v; invoke(t34366, NM(183), SITE(22248), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t34367(stations_19902->v); t34367.next();) { Value i_22570 = t34367.now();
if (truthy(get(i_22570, NM(150), SITE(22249)))) {
(void)({ const Value t34368 = (equal(get(i_22570, NM(57), SITE(22250)), TX(42)) ? G.restBack_6507 : G.shopBack_6499); ({ const Value t34369[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), i_22570}; call(t34368, undefined, t34369, uint32_t(2)); }); });
}
}
Value tar__19980 = ({ const Value t34370[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), X02_19890->v, X12_19891->v}; call(G.baseOf_1863, undefined, t34370, uint32_t(3)); });
(void)({ const Value t34371 = c2_19755->v; invoke(t34371, NM(179), SITE(22251), nullptr, uint32_t(0)); });
(void)f2441(A3_19895, undefined, M7_19892, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
(void)f2442(N__19896, undefined, M7_19892, c2_19755, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
(void)({ const Value t34372 = c2_19755->v; invoke(t34372, NM(184), SITE(22252), nullptr, uint32_t(0)); });
(void)({ Value t34375 = c2_19755->v; ({ const Value t34374 = ({ const Value t34373[] = {tar__19980}; call(G.css2_1875, undefined, t34373, uint32_t(1)); }); set(t34375, NM(27), t34374, SITE(22253)); t34374; }); });
(void)({ const Value t34376 = c2_19755->v; invoke(t34376, NM(181), SITE(22254), nullptr, uint32_t(0)); });
Value RR__19981 = made(SHAPE(390), {A3_19895, N__19896, P15_19893, Q__19897, Value(M7_19892), Value(dX_19889), X02_19890->v, X12_19891->v, asphalt_19975, rail3_19989, inTunnel_19872->v, DIRTY_19887, BLIND_19888});
{
Value tops2_22571 = ({ const Value t34377 = world_19757; ({ const Value t34378[] = {X02_19890->v, X12_19891->v}; invoke(t34377, NM(430), SITE(22255), t34378, uint32_t(2)); }); });
{ double i_22572 = 0.0;
for (; (i_22572 <= M7_19892); (i_22572 = (i_22572 + 1.0))) {
{
double X_22573 = num(add(X02_19890->v, Value((i_22572 * dX_19889))));
(void)({ double t34383 = i_22572; ({ const double t34382 = (truthy(({ const Value t34380 = tops2_22571; ({ const Value t34381[] = {Value(function(w2449, "", 1, {Value(X_22573)}, 2))}; invoke(t34380, NM(56), SITE(22256), t34381, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_19887, Value(t34383), Value(t34382)); t34382; }); });
(void)({ double t34387 = i_22572; ({ const double t34386 = (truthy(({ const Value t34384 = world_19757; ({ const Value t34385[] = {Value(X_22573)}; invoke(t34384, NM(429), SITE(22257), t34385, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_19888, Value(t34387), Value(t34386)); t34386; }); });
}
} }
}
(void)({ const Value t34388[] = {Value(function(w2450, "", 0, {RR__19981, st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2))}; call(G.plain_505, undefined, t34388, uint32_t(1)); });
(void)({ const Value t34389 = c2_19755->v; invoke(t34389, NM(179), SITE(22258), nullptr, uint32_t(0)); });
(void)f2441(A3_19895, undefined, M7_19892, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
(void)f2442(N__19896, undefined, M7_19892, c2_19755, PX_19791, X02_19890, dX_19889, PY_19792, P15_19893, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
(void)({ const Value t34390 = c2_19755->v; invoke(t34390, NM(184), SITE(22259), nullptr, uint32_t(0)); });
if ((less(get(L3_19812->v, NM(663), SITE(22260)), Value(0.02), 1) && !truthy(inTunnel_19872->v))) {
{
(void)({ Value t34392 = c2_19755->v; ({ const Value t34391 = f2121(0.17, 0.11, c2_19755, box10_19756, right_19790, w_19760, sunX_19797, L3_19812); set(t34392, NM(27), t34391, SITE(22261)); t34391; }); });
(void)({ const Value t34393 = c2_19755->v; invoke(t34393, NM(181), SITE(22262), nullptr, uint32_t(0)); });
}
}
double soiled_19982 = (1.0 - ((0.85 * num(({ const Value t34394 = DIRTY_19887; ({ const Value t34395[] = {Value(function(w2451, "", 2, {}, 2)), Value(0.0)}; invoke(t34394, NM(469), SITE(22263), t34395, uint32_t(2)); }); }))) / (M7_19892 + 1.0)));
if (less(get(here3_19783->v, NM(519), SITE(22264)), Value(0.05), 1)) {
{
{
Value g_22577 = ({ const Value t34396 = c2_19755->v; ({ const Value t34397[] = {get(box10_19756, NM(7), SITE(22265)), Value(0.0), right_19790->v, Value(0.0)}; invoke(t34396, NM(294), SITE(22266), t34397, uint32_t(4)); }); });
{ double i_22578 = 0.0;
for (; (i_22578 <= 4.0); (i_22578 = (i_22578 + 1.0))) {
(void)({ const Value t34399 = g_22577; ({ const Value t34400[] = {Value((i_22578 / 4.0)), ({ const Value t34401[] = {({ const Value t34402[] = {({ const Value t34403 = L3_19812->v; ({ const Value t34404[] = {Value((i_22578 / 4.0))}; invoke(t34403, NM(373), SITE(22267), t34404, uint32_t(1)); }); }), G.WHITE9_1951, Value(0.1)}; call(G.mixc2_1876, undefined, t34402, uint32_t(3)); }), Value(((0.28 * num(get(here3_19783->v, NM(519), SITE(22268)))) * soiled_19982))}; call(G.css2_1875, undefined, t34401, uint32_t(2)); })}; invoke(t34399, NM(45), SITE(22269), t34400, uint32_t(2)); }); });
} }
(void)({ const Value t34405 = g_22577; set(c2_19755->v, NM(27), t34405, SITE(22270)); t34405; });
}
(void)({ const Value t34406 = c2_19755->v; invoke(t34406, NM(181), SITE(22271), nullptr, uint32_t(0)); });
}
}
Value mark2_19983 = ({ const Value t34407[] = {get(L3_19812->v, NM(49), SITE(22272)), G.WHITE9_1951, Value((0.45 + (0.3 * num(get(L3_19812->v, NM(292), SITE(22273))))))}; call(G.mixc2_1876, undefined, t34407, uint32_t(3)); });
(void)({ const Value t34408[] = {Value(function(w2452, "", 0, {RR__19981, st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2))}; call(G.plain_505, undefined, t34408, uint32_t(1)); });
(void)({ Value t34410; t34410 = ({ const Value t34411 = get(world_19757, NM(79), SITE(22274)); const Value t34412 = get(t34411, NM(438), SITE(22275)); if (t34412.none()) goto L34409; ({ const Value t34413[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), made(SHAPE(391), {A3_19895, N__19896, Value(M7_19892), X02_19890->v, Value(dX_19889), P15_19893})}; call(t34412, t34411, t34413, uint32_t(2)); }); }); L34409: t34410; });
for (Walk t34414(bridges_19900); t34414.next();) { Value b_22579 = t34414.now();
{
Value a2_22580 = ({ const Value t34415[] = {Value(std::floor(((num(get(b_22579, NM(78), SITE(22276))) - num(X02_19890->v)) / dX_19889))), Value(0.0), Value(M7_19892)}; call(G.clamp4_255, undefined, t34415, uint32_t(3)); }); Value e_22581 = ({ const Value t34416[] = {Value(std::ceil(((num(get(b_22579, NM(76), SITE(22277))) - num(X02_19890->v)) / dX_19889))), Value(0.0), Value(M7_19892)}; call(G.clamp4_255, undefined, t34416, uint32_t(3)); });
(void)({ const Value t34417 = c2_19755->v; invoke(t34417, NM(179), SITE(22278), nullptr, uint32_t(0)); });
{ Value i_22582 = a2_22580;
for (; less(i_22582, e_22581, 2); (i_22582 = Value((num(i_22582) + 1.0)))) {
(void)({ const Value t34419 = c2_19755->v; ({ const Value t34420[] = {({ Value t34421 = add(X02_19890->v, Value((num(i_22582) * dX_19889))); f2357(t34421, element(N__19896, i_22582), carX_19786, s2_19778, f3_19776, dz_19768); }), Value(({ Value t34422 = element(P15_19893, i_22582); f2358(t34422, element(N__19896, i_22582), yh_19788, H0_19785, f3_19776, dz_19768); }))}; invoke(t34419, NM(185), SITE(22279), t34420, uint32_t(2)); }); });
} }
{ Value i_22583 = e_22581;
for (; less(i_22583, a2_22580, 3); (i_22583 = Value((num(i_22583) - 1.0)))) {
(void)({ const Value t34424 = c2_19755->v; ({ const Value t34425[] = {({ Value t34426 = add(X02_19890->v, Value((num(i_22583) * dX_19889))); f2357(t34426, element(N__19896, i_22583), carX_19786, s2_19778, f3_19776, dz_19768); }), Value(({ double t34427 = (num(element(P15_19893, i_22583)) - 1.5); f2358(Value(t34427), element(N__19896, i_22583), yh_19788, H0_19785, f3_19776, dz_19768); }))}; invoke(t34424, NM(185), SITE(22280), t34425, uint32_t(2)); }); });
} }
(void)({ const Value t34428 = c2_19755->v; invoke(t34428, NM(184), SITE(22281), nullptr, uint32_t(0)); });
(void)({ Value t34435 = c2_19755->v; ({ const Value t34434 = ({ const Value t34429[] = {({ const Value t34430[] = {({ const Value t34431 = L3_19812->v; ({ const Value t34432[] = {({ const Value t34433[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_19812->v, NM(663), SITE(22282))}; call(G.mixc2_1876, undefined, t34433, uint32_t(3)); })}; invoke(t34431, NM(296), SITE(22283), t34432, uint32_t(1)); }); }), get(L3_19812->v, NM(79), SITE(22284)), Value(0.25)}; call(G.mixc2_1876, undefined, t34430, uint32_t(3)); })}; call(G.css2_1875, undefined, t34429, uint32_t(1)); }); set(t34435, NM(27), t34434, SITE(22285)); t34434; }); });
(void)({ const Value t34436 = c2_19755->v; invoke(t34436, NM(181), SITE(22286), nullptr, uint32_t(0)); });
(void)({ Value t34439 = c2_19755->v; ({ const Value t34438 = ({ const Value t34437[] = {line8_19851->v, Value(0.8)}; call(G.css2_1875, undefined, t34437, uint32_t(2)); }); set(t34439, NM(178), t34438, SITE(22287)); t34438; }); });
(void)({ const double t34440 = 0.9; set(c2_19755->v, NM(182), Value(t34440), SITE(22288)); t34440; });
(void)({ const Value t34441 = c2_19755->v; invoke(t34441, NM(183), SITE(22289), nullptr, uint32_t(0)); });
(void)({ Value t34442 = get(b_22579, NM(78), SITE(22290)); f2279(t34442, get(b_22579, NM(76), SITE(22291)), FARS2_19885->v, Value(1.1), Value(1.0), undefined, X02_19890, X12_19891, f3_19776, dz_19768, c2_19755, along3_19973, PX_19791, PY_19792, world_19757, L3_19812, pale2_19850, smear_19856, carX_19786, s2_19778, yh_19788, H0_19785); });
}
}
(void)({ Value t34444; t34444 = ({ const Value t34445 = mo_19762->v; if (t34445.none()) goto L34443; ({ const Value t34446[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; invoke(t34445, NM(438), SITE(22292), t34446, uint32_t(1)); }); }); L34443: t34444; });
if (!truthy(inTunnel_19872->v)) {
(void)({ Value t34448; t34448 = ({ const Value t34449 = get(world_19757, NM(79), SITE(22293)); const Value t34450 = get(t34449, NM(1423), SITE(22294)); if (t34450.none()) goto L34447; ({ const Value t34451[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; call(t34450, t34449, t34451, uint32_t(1)); }); }); L34447: t34448; });
}
if (truthy(({ const bool t34452 = (less(white2_19806->v, Value(0.35), 1) && !truthy(inTunnel_19872->v)); !t34452 ? Value(t34452) : get(get(world_19757, NM(79), SITE(22295)), NM(1424), SITE(22296)); }))) {
(void)f2256(FARS2_19885, f3_19776, dz_19768, world_19757, white2_19806, near13_19899, blocked_19905, bridges_19900, stop2_19903, L3_19812, c2_19755, PX_19791, PY_19792, X02_19890, X12_19891, tunnels_19901, stations_19902, carX_19786, s2_19778, yh_19788, H0_19785);
}
if (truthy(({ const bool t34453 = !truthy(inTunnel_19872->v); !t34453 ? Value(t34453) : lengthOf(CASTS_19816->v, SITE(22297)); }))) {
{
(void)({ const Value t34454 = Value(function(w2453, "", 0, {Value(M7_19892), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(dX_19889), A3_19895, Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), P15_19893, Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), box10_19756, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2)); set(ROW6_19817->v, NM(13), t34454, SITE(22298)); t34454; });
(void)f2171(lengthOf(G.Z3_1944, SITE(22299)), Value(40.0), CASTS_19816, c2_19755, ROW6_19817, L3_19812, SUN2_19814, SOFT9_19815, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
}
}
(void)f2275(inTunnel_19872, land2_19773, X02_19890, X12_19891, along3_19973, c2_19755, PX_19791, PY_19792, world_19757, frost_19845, asphalt_19975, L3_19812, ground5_19848, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, snowy7_19844, white2_19806);
for (Walk t34455(small11_19911); t34455.next();) { Value q2_22589 = t34455.now();
if (truthy(get(q2_22589, NM(1419), SITE(22300)))) {
(void)f2228(q2_22589, rests_19759, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, land2_19773, line8_19851, airy2_19853, tone3_19855, L3_19812, c2_19755, SOFT9_19815, herd_19970, time_19770, here3_19783, dust2_19971, veh_20012, turn6_19772, white2_19806, blinkOn_19972, folk3_19966, looks_19965, RG_19769, v_19765, s2_19778, frost_19845, LEAFS2_19840, stroll2_19967, st4_19758, carX_19786, yh_19788, H0_19785, keep4_19866, big3_19859, sunX_19797, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, lives_19962, animal_19968, headlamp_20014, near13_19899, clearOf_19906, kit__19862, WX_19813, note2_19860, gone__19771, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760);
} else {
if (truthy(({ const bool t34458 = less(get(q2_22589, NM(138), SITE(22301)), Value(45.0), 1); !t34458 ? Value(t34458) : ({ const Value t34456 = get(land2_19773->v, NM(114), SITE(22302)); ({ const Value t34457[] = {get(q2_22589, NM(65), SITE(22303))}; invoke(t34456, NM(1425), SITE(22304), t34457, uint32_t(1)); }); }); }))) {
(void)f2272(q2_22589, world_19757, land2_19773, PX_19791, PY_19792, L3_19812, ground5_19848, c2_19755, frost_19845, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, snowy7_19844, white2_19806);
}
}
}
(void)f2265(world_19757, land2_19773, X02_19890, X12_19891, rail3_19989, f3_19776, dz_19768, smear_19856, PX_19791, PY_19792, c2_19755, along3_19973, L3_19812, pale2_19850, carX_19786, s2_19778, yh_19788, H0_19785);
if (truthy(WX_19813->v)) {
(void)f2282(Value(function(w2454, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19813), 0), Q__19897, Value(M7_19892), edge5_19977, back5_19978, A3_19895, N__19896, P15_19893, Value(dX_19889), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), lane3_19881, asphalt_19975, Value(reinterpret_cast<uint64_t>(stop2_19903), 0), Value(reinterpret_cast<uint64_t>(blocked_19905), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), DIRTY_19887, st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2)), inTunnel_19872, tunnels_19901, c2_19755, box10_19756, right_19790, bot_19789, X02_19890, X12_19891, PX_19791, PY_19792, world_19757, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
}
hot3_19993->v = Value(function(w2456, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(highK_19823), 0)}, 2));
(void)f2298(Value(true), X02_19890, X12_19891, world_19757, blocked_19905, land2_19773, stop2_19903, near13_19899, f3_19776, dz_19768, PX_19791, PY_19792, hot3_19993, smear_19856, mo_19762, tunnels_19901, stations_19902, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, s2_19778, v_19765, vel_19764, k_19775, H0_19785, yh_19788, bot_19789, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862, carX_19786, highK_19823);
for (Walk t34459(near13_19899->v); t34459.next();) { Value i_22598 = t34459.now();
if ((equal(get(i_22598, NM(57), SITE(22305)), TX(61)) && !truthy(get(i_22598, NM(124), SITE(22306))))) {
(void)f2300(i_22598, near13_19899, X02_19890, X12_19891, f3_19776, dz_19768, smear_19856, PX_19791, PY_19792, world_19757, L3_19812, glare2_19829, c2_19755, thick_19831, line8_19851, mo_19762, carX_19786, s2_19778, yh_19788, H0_19785, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, land2_19773, v_19765, vel_19764, k_19775, bot_19789, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862);
}
}
for (Walk t34460(near13_19899->v); t34460.next();) { Value i_22599 = t34460.now();
(void)f2304(i_22599, hot3_19993->v, world_19757, f3_19776, dz_19768, PX_19791, box10_19756, right_19790, L3_19812, c2_19755, near13_19899, board10_19997, st4_19758, PY_19792, line8_19851, pale2_19850, smear_19856, RG_19769, land2_19773, carX_19786, s2_19778, yh_19788, H0_19785, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862);
}
for (Walk t34461(({ double t34462 = (num(X02_19890->v) - 6.0); f562(world_19757, Value(t34462), add(X12_19891->v, Value(6.0))); })); t34461.next();) { Value i_22600 = t34461.now();
(void)f2304(i_22600, hot3_19993->v, world_19757, f3_19776, dz_19768, PX_19791, box10_19756, right_19790, L3_19812, c2_19755, near13_19899, board10_19997, st4_19758, PY_19792, line8_19851, pale2_19850, smear_19856, RG_19769, land2_19773, carX_19786, s2_19778, yh_19788, H0_19785, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862);
}
for (Walk t34463(({ const Value t34464 = world_19757; ({ const Value t34465[] = {Value((num(X02_19890->v) - 30.0)), add(X12_19891->v, Value(440.0))}; invoke(t34464, NM(431), SITE(22307), t34465, uint32_t(2)); }); })); t34463.next();) { Value e_22601 = t34463.now();
if (less(get(e_22601, NM(144), SITE(22308)), Value(0.0), 1)) {
(void)({ Value t34466 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); f2033(t34466, e_22601, board10_19997->v, laneTxt_19998, f2403(get(e_22601, NM(78), SITE(22309)), world_19757, land2_19773)); });
}
}
(void)({ const Value t34467 = get(world_19757, NM(1426), SITE(22310)); ({ const Value t34468[] = {made(SHAPE(392), {Value((less(get(get(land2_19773->v, NM(627), SITE(22311)), NM(964), SITE(22312)), Value(0.5), 1) && less(get(get(land2_19773->v, NM(627), SITE(22313)), NM(1428), SITE(22314)), Value(2.0), 0))), own9_19763->v, vel_19764->v, time_19770->v, len2_19774->v, get(L3_19812->v, NM(223), SITE(22315)), here3_19783->v, doy_19801->v, get(get(land2_19773->v, NM(627), SITE(22316)), NM(203), SITE(22317)), get(land2_19773->v, NM(1367), SITE(22318))})}; invoke(t34467, NM(423), SITE(22319), t34468, uint32_t(1)); }); });
Value fuel2_20002 = get(st4_19758, NM(467), SITE(22320)); T5_20003->v = ({ const Value t34469 = get(land2_19773->v, NM(627), SITE(22321)); ({ const Value t34470[] = {made(SHAPE(393), {get(st4_19758, NM(57), SITE(22322)), own9_19763->v, vel_19764->v, time_19770->v, get(L3_19812->v, NM(223), SITE(22323)), ({ const Value t34471 = get(st4_19758, NM(627), SITE(22324)); !t34471.none() ? t34471 : Value(1.0); }), get(st4_19758, NM(448), SITE(22325)), made(SHAPE(394), {G.ART_1559}), Value(less(off3_19766, Value(0.4), 1)), get(st4_19758, NM(1323), SITE(22326)), off3_19766, ({ const Value t34472 = get(st4_19758, NM(287), SITE(22327)); !truthy(t34472) ? t34472 : made(SHAPE(395), {lampK_19822->v, highK_19823->v}); }), get(st4_19758, NM(1430), SITE(22328)), len2_19774->v, get(st4_19758, NM(152), SITE(22329)), get(st4_19758, NM(1431), SITE(22330)), made(SHAPE(396), {white2_19806->v, Value((less(doy_19801->v, Value(332.0), 1) && less(doy_19801->v, Value(359.0), 0)))}), get(st4_19758, NM(593), SITE(22331)), get(st4_19758, NM(1432), SITE(22332)), get(st4_19758, NM(362), SITE(22333))})}; invoke(t34469, NM(423), SITE(22334), t34470, uint32_t(1)); }); }); out10_20004->v = get(T5_20003->v, NM(964), SITE(22335)); zMe_20005->v = Value((num(({ Value t34478 = G.D5_1943; add(t34478, Value(({ Value t34477 = ({ const Value t34473[] = {({ const Value t34474 = world_19757; ({ const Value t34475[] = {own9_19763->v}; invoke(t34474, NM(146), SITE(22336), t34475, uint32_t(1)); }); }), out10_20004->v}; call(G.oursAt_272, undefined, t34473, uint32_t(2)); }); (num(t34477) * (1.0 - num(({ const Value t34476[] = {off3_19766, Value(0.5), Value(7.0)}; call(G.ease_258, undefined, t34476, uint32_t(3)); })))); }))); })) - num(off3_19766))); me_20006->v = Value((num(f3_19776->v) / num(add(zMe_20005->v, dz_19768->v)))); Value laneZ3_20007 = Value(function(w2459, "laneZ3", 1, {world_19757}, 2));
Value stage2_20016 = ({ const Value t34479 = get(T5_20003->v, NM(203), SITE(22337)); ({ const Value t34480[] = {Value(function(w2460, "", 1, {laneZ3_20007, Value(reinterpret_cast<uint64_t>(ride6_20010), 0), world_19757, Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(mo_19762), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(need3_19820), 0), Value(reinterpret_cast<uint64_t>(bore2_19819), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19815), 0), Value(reinterpret_cast<uint64_t>(onGround_19818), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0), Value(reinterpret_cast<uint64_t>(eye4_19784), 0), Value(reinterpret_cast<uint64_t>(note2_19860), 0), Value(reinterpret_cast<uint64_t>(rests_19759), 0), Value(reinterpret_cast<uint64_t>(facing_19799), 0), Value(reinterpret_cast<uint64_t>(w_19760), 0)}, 2))}; invoke(t34479, NM(16), SITE(22338), t34480, uint32_t(1)); }); });
(void)({ const Value t34481 = stage2_20016; ({ const Value t34482[] = {listed({Value((num(zMe_20005->v) - 0.01)), self2_20023})}; invoke(t34481, NM(2), SITE(22339), t34482, uint32_t(1)); }); });
{
Value i_22604 = ({ Value t34484; t34484 = ({ const Value t34485 = fuel2_20002; if (t34485.none()) goto L34483; get(t34485, NM(551), SITE(22340)); }); L34483: t34484; }); Value at15_22605 = (truthy(({ const Value t34486 = i_22604; !truthy(t34486) ? t34486 : Value((std::fabs((num(get(i_22604, NM(78), SITE(22341))) - num(own9_19763->v))) < 300.0)); })) ? i_22604 : null); bool here_2_22606 = ((!!truthy(at15_22605) && less(v_19765->v, Value(0.3), 0)) && less(off3_19766, Value(9.0), 1)); Value id_22608 = get(get(world_19757, NM(79), SITE(22342)), NM(50), SITE(22343));
(void)({ const Value t34487 = get(land2_19773->v, NM(1435), SITE(22344)); ({ const Value t34488[] = {made(SHAPE(397), {own9_19763->v, vel_19764->v, get(st4_19758, NM(646), SITE(22345)), time_19770->v, fuel2_20002, len2_19774->v, off3_19766, Value(here_2_22606), made(SHAPE(396), {white2_19806->v, Value((less(doy_19801->v, Value(332.0), 1) && less(doy_19801->v, Value(359.0), 0)))})})}; invoke(t34487, NM(423), SITE(22346), t34488, uint32_t(1)); }); });
(void)({ const Value t34489 = get(land2_19773->v, NM(909), SITE(22347)); ({ const Value t34490[] = {made(SHAPE(398), {Value((num(s2_19778->v) - num(({ const Value t34494 = ({ Value t34492; t34492 = ({ const Value t34493 = at15_22605; if (t34493.none()) goto L34491; get(t34493, NM(78), SITE(22348)); }); L34491: t34492; }); truthy(t34494) ? t34494 : Value(0.0); })))), dz_19768->v, time_19770->v, v_19765->v, Value(here_2_22606), listed({Value(f2462(get(box10_19756, NM(7), SITE(22349)), s2_19778, carX_19786, dz_19768, f3_19776, at15_22605)), Value(f2462(right_19790->v, s2_19778, carX_19786, dz_19768, f3_19776, at15_22605))}), ({ const Value t34504 = at15_22605; !truthy(t34504) ? t34504 : (({ Value t34503 = ({ Value t34501; t34501 = ({ const Value t34502 = get(land2_19773->v, NM(867), SITE(22358)); if (t34502.none()) goto L34500; get(t34502, NM(78), SITE(22359)); }); L34500: t34501; }); equal(t34503, get(at15_22605, NM(78), SITE(22360))); }) ? get(land2_19773->v, NM(867), SITE(22350)) : ({ const Value t34499 = made(SHAPE(399), {get(at15_22605, NM(78), SITE(22351)), (equal(get(at15_22605, NM(57), SITE(22352)), TX(42)) ? TX(42) : TX(41)), get(at15_22605, NM(136), SITE(22353)), (equal(get(at15_22605, NM(57), SITE(22355)), TX(42)) ? get(G.WC_1321, NM(899), SITE(22354)) : ({ const Value t34495[] = {world_19757, at15_22605}; call(G.doorOf_1308, undefined, t34495, uint32_t(2)); })), (equal(get(at15_22605, NM(57), SITE(22356)), TX(42)) ? null : ({ const Value t34496[] = {world_19757, at15_22605}; call(G.roomOf_1302, undefined, t34496, uint32_t(2)); })), ({ const Value t34497[] = {id_22608, at15_22605}; call(G.roofTop_1307, undefined, t34497, uint32_t(2)); }), ({ const Value t34498[] = {id_22608, at15_22605}; call(G.reachOf_655, undefined, t34498, uint32_t(2)); })}); set(land2_19773->v, NM(867), t34499, SITE(22357)); t34499; })); }), (truthy(({ const Value t34505 = at15_22605; !truthy(t34505) ? t34505 : Value(less(off3_19766, Value(8.0), 1)); })) ? made(SHAPE(400), {Value((num(own9_19763->v) - num(get(at15_22605, NM(78), SITE(22361))))), zMe_20005->v, len2_19774->v}) : null), made(SHAPE(401), {id_22608, Value((!!truthy(at15_22605) && !!truthy(({ Value t34507; t34507 = ({ const Value t34508 = get(world_19757, NM(79), SITE(22362)); const Value t34509 = get(t34508, NM(384), SITE(22363)); if (t34509.none()) goto L34506; ({ const Value t34510[] = {world_19757, get(at15_22605, NM(78), SITE(22364))}; call(t34509, t34508, t34510, uint32_t(2)); }); }); L34506: t34507; })))), (truthy(({ const Value t34514 = ({ const Value t34511 = get(get(world_19757, NM(79), SITE(22366)), NM(384), SITE(22367)); !truthy(t34511) ? t34511 : at15_22605; }); !truthy(t34514) ? t34514 : ({ const Value t34512 = get(world_19757, NM(79), SITE(22368)); ({ const Value t34513[] = {world_19757, get(at15_22605, NM(78), SITE(22369))}; invoke(t34512, NM(384), SITE(22370), t34513, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_19783->v, NM(134), SITE(22365))), (less(get(here3_19783->v, NM(272), SITE(22372)), Value(0.1), 1) ? Value(0.0) : get(here3_19783->v, NM(133), SITE(22371))), Value((less(get(here3_19783->v, NM(272), SITE(22373)), Value(0.15), 1) ? 1.0 : 0.0)), white2_19806->v, get(L3_19812->v, NM(223), SITE(22374)), Value(Jmod(num(get(st4_19758, NM(152), SITE(22375))), 24.0)), ({ const Value t34519 = ({ const Value t34518 = ({ Value t34516; t34516 = ({ const Value t34517 = get(here3_19783->v, NM(301), SITE(22376)); if (t34517.none()) goto L34515; get(t34517, NM(940), SITE(22377)); }); L34515: t34516; }); !t34518.none() ? t34518 : get(here3_19783->v, NM(301), SITE(22378)); }); !t34519.none() ? t34519 : Value(3.0); }), ({ const Value t34520 = get(here3_19783->v, NM(1202), SITE(22379)); truthy(t34520) ? t34520 : Value(0.0); }), doy_19801->v, ({ const Value t34521 = get(st4_19758, NM(987), SITE(22380)); truthy(t34521) ? t34521 : Value(0.0); }), Value(!!truthy(get(st4_19758, NM(829), SITE(22381)))), get(L3_19812->v, NM(291), SITE(22382))})})}; invoke(t34489, NM(423), SITE(22383), t34490, uint32_t(1)); }); });
}
for (Walk t34522(stations_19902->v); t34522.next();) { Value i_22610 = t34522.now();
if (truthy(get(i_22610, NM(150), SITE(22384)))) {
{
Value q2_22611 = (truthy(({ const Value t34525 = ({ const Value t34523 = fuel2_20002; !truthy(t34523) ? t34523 : get(fuel2_20002, NM(551), SITE(22385)); }); !truthy(t34525) ? t34525 : Value((std::fabs(({ Value t34524 = get(get(fuel2_20002, NM(551), SITE(22386)), NM(78), SITE(22387)); (num(t34524) - num(get(i_22610, NM(78), SITE(22388)))); })) < 1.0)); })) ? fuel2_20002 : null);
(void)({ const Value t34526 = stage2_20016; ({ Arr* t34527 = array(3); spread(t34527, (equal(get(i_22610, NM(57), SITE(22394)), TX(42)) ? f932(f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), i_22610) : ({ Value t34532 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); f905(t34532, i_22610, q2_22611, (({ Value t34531 = ({ Value t34529; t34529 = ({ const Value t34530 = get(get(land2_19773->v, NM(909), SITE(22390)), NM(969), SITE(22391)); if (t34530.none()) goto L34528; get(t34530, NM(78), SITE(22392)); }); L34528: t34529; }); equal(t34531, get(i_22610, NM(78), SITE(22393))); }) ? get(land2_19773->v, NM(909), SITE(22389)) : null)); }))); spread(t34527, ({ const Value t34533 = get(land2_19773->v, NM(1435), SITE(22395)); ({ const Value t34534[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), i_22610}; invoke(t34533, NM(1394), SITE(22396), t34534, uint32_t(2)); }); })); spread(t34527, (({ Value t34540 = ({ Value t34538; t34538 = ({ const Value t34539 = get(get(land2_19773->v, NM(909), SITE(22399)), NM(969), SITE(22400)); if (t34539.none()) goto L34537; get(t34539, NM(78), SITE(22401)); }); L34537: t34538; }); equal(t34540, get(i_22610, NM(78), SITE(22402))); }) ? ({ const Value t34535 = get(land2_19773->v, NM(909), SITE(22397)); ({ const Value t34536[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; invoke(t34535, NM(1394), SITE(22398), t34536, uint32_t(1)); }); }) : Value(array()))); const Value t34527r = invoke(t34526, NM(2), SITE(22403), t34527->a, uint32_t(t34527->n)); keep(t34527); t34527r; }); });
if (truthy(q2_22611)) {
{
Value p_22612 = f918(f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), i_22610, q2_22611, own9_19763->v, len2_19774->v, undefined);
if (truthy(p_22612)) {
(void)({ const Value t34541 = stage2_20016; ({ const Value t34542[] = {p_22612}; invoke(t34541, NM(2), SITE(22404), t34542, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t34543(near13_19899->v); t34543.next();) { Value g_22613 = t34543.now();
if (((equal(get(g_22613, NM(57), SITE(22405)), TX(49)) && less(get(g_22613, NM(78), SITE(22406)), X12_19891->v, 0)) && less(get(g_22613, NM(76), SITE(22407)), X02_19890->v, 1))) {
(void)({ const Value t34544 = stage2_20016; ({ const Value t34545[] = {listed({Value(27.4), Value(function(w2463, "", 0, {world_19757, g_22613, st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2))})}; invoke(t34544, NM(2), SITE(22408), t34545, uint32_t(1)); }); });
}
}
(void)({ const Value t34546 = stage2_20016; ({ Arr* t34547 = array(2); spread(t34547, ({ const Value t34548 = get(world_19757, NM(1426), SITE(22409)); ({ const Value t34549[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; invoke(t34548, NM(1394), SITE(22410), t34549, uint32_t(1)); }); })); spread(t34547, f42(f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862))); const Value t34547r = invoke(t34546, NM(2), SITE(22411), t34547->a, uint32_t(t34547->n)); keep(t34547); t34547r; }); });
if (truthy(get(get(world_19757, NM(79), SITE(22412)), NM(1394), SITE(22413)))) {
(void)({ const Value t34550 = stage2_20016; ({ Arr* t34551 = array(1); spread(t34551, ({ const Value t34552 = get(world_19757, NM(79), SITE(22414)); ({ const Value t34553[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; invoke(t34552, NM(1394), SITE(22415), t34553, uint32_t(1)); }); })); const Value t34551r = invoke(t34550, NM(2), SITE(22416), t34551->a, uint32_t(t34551->n)); keep(t34551); t34551r; }); });
}
if (truthy(WX_19813->v)) {
(void)({ const Value t34554 = stage2_20016; ({ Arr* t34555 = array(1); spread(t34555, ({ const Value t34556 = WX_19813->v; ({ const Value t34557[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), made(SHAPE(402), {get(T5_20003->v, NM(203), SITE(22417)), laneZ3_20007, f2357(own9_19763->v, zMe_20005->v, carX_19786, s2_19778, f3_19776, dz_19768), me_20006->v, zMe_20005->v, len2_19774->v, lamps3_19825->v})}; invoke(t34556, NM(1394), SITE(22418), t34557, uint32_t(2)); }); })); const Value t34555r = invoke(t34554, NM(2), SITE(22419), t34555->a, uint32_t(t34555->n)); keep(t34555); t34555r; }); });
}
(void)({ const Value t34558 = stage2_20016; ({ Arr* t34559 = array(1); spread(t34559, f2028(f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), time_19770->v)); const Value t34559r = invoke(t34558, NM(2), SITE(22420), t34559->a, uint32_t(t34559->n)); keep(t34559); t34559r; }); });
{
Value d_22614 = ({ const Value t34560[] = {world_19757}; call(G.dustOf_1851, undefined, t34560, uint32_t(1)); });
(void)({ const Value t34561 = d_22614; ({ const Value t34562[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), T5_20003->v, made(SHAPE(403), {own9_19763->v, vel_19764->v, zMe_20005->v, len2_19774->v, Value(less(off3_19766, Value(0.4), 1)), white2_19806->v, ({ const Value t34563 = get(st4_19758, NM(146), SITE(22421)); truthy(t34563) ? t34563 : Value(0.0); })})}; invoke(t34561, NM(423), SITE(22422), t34562, uint32_t(3)); }); });
(void)({ const Value t34564 = stage2_20016; ({ Arr* t34565 = array(1); spread(t34565, ({ const Value t34566 = d_22614; ({ const Value t34567[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; invoke(t34566, NM(1394), SITE(22423), t34567, uint32_t(1)); }); })); const Value t34565r = invoke(t34564, NM(2), SITE(22424), t34565->a, uint32_t(t34565->n)); keep(t34565); t34565r; }); });
}
(void)({ const Value t34568 = stage2_20016; ({ const Value t34569[] = {Value(function(w2464, "", 2, {}, 2))}; invoke(t34568, NM(68), SITE(22425), t34569, uint32_t(1)); }); });
carY_20017->v = Value(f2358(get(here3_19783->v, NM(42), SITE(22426)), zMe_20005->v, yh_19788, H0_19785, f3_19776, dz_19768)); myX_20018->v = f2357(own9_19763->v, zMe_20005->v, carX_19786, s2_19778, f3_19776, dz_19768); pitch_20019->v = Value(std::atan((({ Value t34574 = ({ const Value t34570 = world_19757; ({ const Value t34571[] = {add(own9_19763->v, Value(1.3))}; invoke(t34570, NM(42), SITE(22427), t34571, uint32_t(1)); }); }); (num(t34574) - num(({ const Value t34572 = world_19757; ({ const Value t34573[] = {Value((num(own9_19763->v) - 1.3))}; invoke(t34572, NM(42), SITE(22428), t34573, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_19757, own9_19763->v);
Value tones_20020 = Value(object()); double kin4_20021 = f25(world_19757, own9_19763->v); mine5_20022->v = made(SHAPE(404), {Value(function(w2465, "tone", 1, {Value(kin4_20021), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), tones_20020, Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), st4_19758, Value(reinterpret_cast<uint64_t>(here3_19783), 0)}, 2)), f2318(own9_19763->v, myX_20018->v, off3_19766, world_19757, L3_19812, facing_19799, sunX_19797, w_19760, near13_19899), ({ const Value t34575[] = {({ const Value t34576[] = {({ const Value t34577[] = {({ const Value t34578[] = {get(G.C_30, NM(39), SITE(22429))}; call(G.hex3_1874, undefined, t34578, uint32_t(1)); }), get(L3_19812->v, NM(261), SITE(22430)), Value((0.38 * num(get(L3_19812->v, NM(226), SITE(22431)))))}; call(G.mixc2_1876, undefined, t34577, uint32_t(3)); }), ({ const Value t34579[] = {get(L3_19812->v, NM(79), SITE(22432)), G.BLACK7_1954, Value(0.2)}; call(G.mixc2_1876, undefined, t34579, uint32_t(3)); }), Value((0.6 * num(get(L3_19812->v, NM(223), SITE(22433)))))}; call(G.mixc2_1876, undefined, t34576, uint32_t(3)); })}; call(G.hexOf2_1937, undefined, t34575, uint32_t(1)); })});
if (truthy(get(st4_19758, NM(1439), SITE(22434)))) {
(void)({ const Value t34580 = st4_19758; ({ const Value t34581[] = {c2_19755->v, Value(function(w2466, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2)), Value(function(w2467, "", 1, {Value(reinterpret_cast<uint64_t>(mine5_20022), 0)}, 2)), right_19790->v}; invoke(t34580, NM(1439), SITE(22435), t34581, uint32_t(4)); }); });
}
for (Walk t34582(stage2_20016); t34582.next();) { Value p_22621 = t34582.now();
(void)({ const Value t34583 = p_22621; const Value t34584 = element(t34583, Value(1.0)); call(t34584, t34583, nullptr, uint32_t(0)); });
}
for (Walk t34585(get(T5_20003->v, NM(203), SITE(22436))); t34585.next();) { Value o_22622 = t34585.now();
if (truthy(({ const Value t34589 = ({ const Value t34588 = ({ const Value t34587 = ({ const bool t34586 = less(get(o_22622, NM(144), SITE(22437)), Value(0.0), 0); !t34586 ? Value(t34586) : get(o_22622, NM(615), SITE(22438)); }); !truthy(t34587) ? t34587 : get(o_22622, NM(1440), SITE(22439)); }); !truthy(t34588) ? t34588 : Value(less(get(o_22622, NM(78), SITE(22440)), own9_19763->v, 1)); }); !truthy(t34589) ? t34589 : Value((Jmod((num(time_19770->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_22623 = f2459(o_22622, world_19757); Value x_22624 = f2357(get(o_22622, NM(78), SITE(22441)), z_22623, carX_19786, s2_19778, f3_19776, dz_19768); double d_22625 = (num(get(o_22622, NM(78), SITE(22442))) - num(own9_19763->v));
if ((less(x_22624, Value((num(right_19790->v) - 6.0)), 0) || (d_22625 > 240.0))) {
continue;
}
(void)({ Value t34595 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); double t34596 = (num(right_19790->v) - 3.0); double t34597 = (f2358(({ const Value t34590 = world_19757; ({ const Value t34591[] = {get(o_22622, NM(78), SITE(22443))}; invoke(t34590, NM(42), SITE(22444), t34591, uint32_t(1)); }); }), z_22623, yh_19788, H0_19785, f3_19776, dz_19768) - 6.0); double t34598 = (34.0 - (10.0 * num(({ const Value t34592[] = {Value((d_22625 / 240.0))}; call(G.clamp4_255, undefined, t34592, uint32_t(1)); })))); Value t34599 = G.LAMP4_1953; f2065(t34595, Value(t34596), t34597, t34598, t34599, ({ double t34594 = (0.75 - (0.4 * num(({ const Value t34593[] = {Value((d_22625 / 240.0))}; call(G.clamp4_255, undefined, t34593, uint32_t(1)); })))); (t34594 * (0.55 + (0.45 * num(get(L3_19812->v, NM(223), SITE(22445)))))); })); });
}
}
}
if (!truthy(inTunnel_19872->v)) {
{
Value l_22626 = Value(array());
{ Value X_22627 = X02_19890->v;
for (; less(lengthOf(l_22626, SITE(22446)), Value(4.0), 0); ) {
{
Value q2_22628 = ({ const Value t34601 = world_19757; ({ const Value t34602[] = {X_22627}; invoke(t34601, NM(117), SITE(22447), t34602, uint32_t(1)); }); });
(void)({ const Value t34603 = l_22626; ({ const Value t34604[] = {q2_22628}; invoke(t34603, NM(2), SITE(22448), t34604, uint32_t(1)); }); });
if ((less(get(q2_22628, NM(76), SITE(22449)), X12_19891->v, 3) || ({ Value t34605 = get(q2_22628, NM(76), SITE(22450)); less(t34605, X_22627, 2); }))) {
break;
}
(void)(X_22627 = add(get(q2_22628, NM(76), SITE(22451)), Value(0.01)));
}
} }
if (less(lengthOf(l_22626, SITE(22452)), Value(2.0), 0)) {
(void)f2340(get(({ const Value t34606 = world_19757; ({ const Value t34607[] = {s2_19778->v, Value(12.0)}; invoke(t34606, NM(54), SITE(22453), t34607, uint32_t(2)); }); }), NM(403), SITE(22454)), world_19757, V4_19894, X02_19890, dX_19889, M7_19892, bridges_19900, tunnels_19901, near13_19899, smear_19856, RG_19769, stop2_19903, s2_19778, off3_19766, bare6_19803, frost_19845, L3_19812, dry6_19846, now4_19837, ground5_19848, carX_19786, box10_19756, dz_19768, f3_19776, right_19790, bot_19789, yh_19788, PY_19792, c2_19755, PX_19791, N__19896, edge5_19977, back5_19978, P15_19893, line8_19851, eye4_19784, time_19770, here3_19783, pale2_19850, white2_19806, autumn2_19802, rock3_19849, LEAFS2_19840, stations_19902, doy_19801, snowy7_19844, H0_19785, tone3_19855, airy2_19853, st4_19758, rested_19960, X12_19891, glare2_19829, land2_19773, sunEl_19795, rests_19759, SOFT9_19815, herd_19970, dust2_19971, veh_20012, turn6_19772, blinkOn_19972, folk3_19966, looks_19965, v_19765, stroll2_19967, keep4_19866, big3_19859, sunX_19797, view10_19793, along3_19973, inTunnel_19872, vel_19764, k_19775, here__19810, sky2_19794, lamps3_19825, lampK_19822, thick_19831, win3_19834, hour_19830, dew_19858, snow2_19804, ra_19807, rb_19808, rt_19809, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, ride6_20010, lives_19962, animal_19968, headlamp_20014, clearOf_19906, kit__19862, WX_19813, note2_19860, gone__19771, mo_19762, need3_19820, facing_19799, w_19760);
} else {
for (Walk t34608(l_22626); t34608.next();) { Value q2_22629 = t34608.now();
{
double zb_22630 = (Jmax(3.0, ({ double t34609 = (4.6 * num(f3_19776->v)); (t34609 / Jmax(1.0, (num(bot_19789->v) - num(yh_19788->v)))); })) - num(dz_19768->v)); Value zt_22631 = add(f2402(s2_19778->v, world_19757), Value(1.0)); Value a2_22633 = (equal(q2_22629, element(l_22626, 0.0)) ? Value((num(X02_19890->v) - 99.0)) : get(q2_22629, NM(128), SITE(22455))); Value b_22634 = (equal(q2_22629, element(l_22626, (num(lengthOf(l_22626, SITE(22457))) - 1.0))) ? add(X12_19891->v, Value(99.0)) : get(q2_22629, NM(76), SITE(22456)));
if (((({ Value t34610 = f2468(b_22634, zt_22631, PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768); less(t34610, get(box10_19756, NM(7), SITE(22458)), 2); }) && ({ Value t34611 = f2468(b_22634, Value(zb_22630), PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768); less(t34611, get(box10_19756, NM(7), SITE(22459)), 2); })) || (less(f2468(a2_22633, zt_22631, PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768), right_19790->v, 3) && less(f2468(a2_22633, Value(zb_22630), PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768), right_19790->v, 3)))) {
continue;
}
(void)({ const Value t34612 = c2_19755->v; invoke(t34612, NM(35), SITE(22460), nullptr, uint32_t(0)); });
(void)({ const Value t34613 = c2_19755->v; invoke(t34613, NM(179), SITE(22461), nullptr, uint32_t(0)); });
(void)({ const Value t34614 = c2_19755->v; ({ const Value t34615[] = {f2468(a2_22633, zt_22631, PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768), get(box10_19756, NM(8), SITE(22462))}; invoke(t34614, NM(186), SITE(22463), t34615, uint32_t(2)); }); });
(void)({ const Value t34616 = c2_19755->v; ({ const Value t34617[] = {f2468(b_22634, zt_22631, PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768), get(box10_19756, NM(8), SITE(22464))}; invoke(t34616, NM(185), SITE(22465), t34617, uint32_t(2)); }); });
(void)({ const Value t34618 = c2_19755->v; ({ const Value t34619[] = {f2468(b_22634, zt_22631, PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768), Value((f2358(({ const Value t34620 = world_19757; ({ const Value t34621[] = {s2_19778->v}; invoke(t34620, NM(42), SITE(22466), t34621, uint32_t(1)); }); }), zt_22631, yh_19788, H0_19785, f3_19776, dz_19768) - 14.0))}; invoke(t34618, NM(185), SITE(22467), t34619, uint32_t(2)); }); });
(void)({ const Value t34622 = c2_19755->v; ({ const Value t34623[] = {f2468(b_22634, Value(zb_22630), PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768), add(bot_19789->v, Value(2.0))}; invoke(t34622, NM(185), SITE(22468), t34623, uint32_t(2)); }); });
(void)({ const Value t34624 = c2_19755->v; ({ const Value t34625[] = {f2468(a2_22633, Value(zb_22630), PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768), add(bot_19789->v, Value(2.0))}; invoke(t34624, NM(185), SITE(22469), t34625, uint32_t(2)); }); });
(void)({ const Value t34626 = c2_19755->v; ({ const Value t34627[] = {f2468(a2_22633, zt_22631, PX_19791, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768), Value((f2358(({ const Value t34628 = world_19757; ({ const Value t34629[] = {s2_19778->v}; invoke(t34628, NM(42), SITE(22470), t34629, uint32_t(1)); }); }), zt_22631, yh_19788, H0_19785, f3_19776, dz_19768) - 14.0))}; invoke(t34626, NM(185), SITE(22471), t34627, uint32_t(2)); }); });
(void)({ const Value t34630 = c2_19755->v; invoke(t34630, NM(184), SITE(22472), nullptr, uint32_t(0)); });
(void)({ const Value t34631 = c2_19755->v; invoke(t34631, NM(316), SITE(22473), nullptr, uint32_t(0)); });
(void)f2340(get(q2_22629, NM(119), SITE(22474)), world_19757, V4_19894, X02_19890, dX_19889, M7_19892, bridges_19900, tunnels_19901, near13_19899, smear_19856, RG_19769, stop2_19903, s2_19778, off3_19766, bare6_19803, frost_19845, L3_19812, dry6_19846, now4_19837, ground5_19848, carX_19786, box10_19756, dz_19768, f3_19776, right_19790, bot_19789, yh_19788, PY_19792, c2_19755, PX_19791, N__19896, edge5_19977, back5_19978, P15_19893, line8_19851, eye4_19784, time_19770, here3_19783, pale2_19850, white2_19806, autumn2_19802, rock3_19849, LEAFS2_19840, stations_19902, doy_19801, snowy7_19844, H0_19785, tone3_19855, airy2_19853, st4_19758, rested_19960, X12_19891, glare2_19829, land2_19773, sunEl_19795, rests_19759, SOFT9_19815, herd_19970, dust2_19971, veh_20012, turn6_19772, blinkOn_19972, folk3_19966, looks_19965, v_19765, stroll2_19967, keep4_19866, big3_19859, sunX_19797, view10_19793, along3_19973, inTunnel_19872, vel_19764, k_19775, here__19810, sky2_19794, lamps3_19825, lampK_19822, thick_19831, win3_19834, hour_19830, dew_19858, snow2_19804, ra_19807, rb_19808, rt_19809, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, ride6_20010, lives_19962, animal_19968, headlamp_20014, clearOf_19906, kit__19862, WX_19813, note2_19860, gone__19771, mo_19762, need3_19820, facing_19799, w_19760);
(void)({ const Value t34632 = c2_19755->v; invoke(t34632, NM(40), SITE(22475), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2298(Value(false), X02_19890, X12_19891, world_19757, blocked_19905, land2_19773, stop2_19903, near13_19899, f3_19776, dz_19768, PX_19791, PY_19792, hot3_19993, smear_19856, mo_19762, tunnels_19901, stations_19902, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, s2_19778, v_19765, vel_19764, k_19775, H0_19785, yh_19788, bot_19789, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862, carX_19786, highK_19823);
if (truthy(mo_19762->v)) {
{
(void)({ const Value t34633 = mo_19762->v; ({ const Value t34634[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; invoke(t34633, NM(217), SITE(22476), t34634, uint32_t(1)); }); });
(void)({ const Value t34635 = mo_19762->v; ({ const Value t34636[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; invoke(t34635, NM(669), SITE(22477), t34636, uint32_t(1)); }); });
}
}
Value pools5_20026 = Value(array());
if (less(glare2_19829->v, Value(0.015), 1)) {
{
double far_2_22682 = ({ double t34637 = (1.0 - (0.75 * num(get(L3_19812->v, NM(1185), SITE(22478))))); (t34637 * (1.0 - (0.5 * num(white2_19806->v)))); });
if (truthy(lamps3_19825->v)) {
(void)({ Value t34641 = add(own9_19763->v, Value((num(len2_19774->v) * 0.47))); double t34642 = (((({ double t34639 = (less(off3_19766, Value(2.0), 1) ? 0.4 : 1.0); (t34639 * num(({ const Value t34638[] = {Value(4.4), Value(2.6), f2362(TX(61), RG_19769, ra_19807, rt_19809, rb_19808)}; call(G.mix3_256, undefined, t34638, uint32_t(3)); }))); }) * num(glare2_19829->v)) * Jmax(num(lampK_19822->v), num(highK_19823->v))) * far_2_22682); Value t34643 = ({ const Value t34640[] = {Value(80.0), Value(150.0), highK_19823->v}; call(G.mix3_256, undefined, t34640, uint32_t(3)); }); f2469(t34641, zMe_20005->v, Value(1.0), t34642, t34643, highK_19823->v, (less(len2_19774->v, Value(2.6), 0) ? 0.0 : 0.55), dz_19768, f3_19776, PX_19791, PY_19792, world_19757, right_19790, box10_19756, pools5_20026, c2_19755, yh_19788, white2_19806, L3_19812, carX_19786, RG_19769, here3_19783, edge5_19977, A3_19895, back5_19978, N__19896, bot_19789, s2_19778, H0_19785, ra_19807, rt_19809, rb_19808, M7_19892, X02_19890, dX_19889, P15_19893); });
}
double n3_22683 = 0.0;
for (Walk t34644(get(T5_20003->v, NM(203), SITE(22479))); t34644.next();) { Value o_22684 = t34644.now();
if ((((n3_22683 < 5.0) && (std::fabs((num(get(o_22684, NM(78), SITE(22480))) - num(s2_19778->v))) < 200.0)) && !(f2367(o_22684) || (less(get(o_22684, NM(152), SITE(22481)), Value(2.0), 1) && !truthy(get(o_22684, NM(968), SITE(22482))))))) {
{
(n3_22683 = (n3_22683 + 1.0));
double b_22685 = ({ Value t34650 = f2368(o_22684, L3_19812, world_19757, need3_19820); (num(t34650) * num((equal(({ Value t34648; t34648 = ({ const Value t34649 = stop2_19903->v; if (t34649.none()) goto L34647; get(t34649, NM(57), SITE(22485)); }); L34647: t34648; }), TX(41)) ? ({ const Value t34645[] = {Value(std::fabs(({ double t34646 = (num(get(o_22684, NM(78), SITE(22483))) - 10.0); (t34646 - num(get(stop2_19903->v, NM(78), SITE(22484)))); }))), Value(18.0), Value(34.0)}; call(G.ease_258, undefined, t34645, uint32_t(3)); }) : Value(1.0)))); });
if ((b_22685 > 0.02)) {
(void)({ Value t34653 = ({ Value t34652 = get(o_22684, NM(78), SITE(22486)); add(t34652, Value((({ Value t34651 = get(o_22684, NM(144), SITE(22487)); (num(t34651) * num(get(o_22684, NM(59), SITE(22488)))); }) * 0.47))); }); Value t34654 = f2459(o_22684, world_19757); Value t34655 = get(o_22684, NM(144), SITE(22489)); double t34656 = (((3.6 * num(glare2_19829->v)) * b_22685) * far_2_22682); f2469(t34653, t34654, t34655, t34656, Value(80.0), Value(0.0), (less(get(o_22684, NM(59), SITE(22490)), Value(2.6), 0) ? 0.0 : 0.55), dz_19768, f3_19776, PX_19791, PY_19792, world_19757, right_19790, box10_19756, pools5_20026, c2_19755, yh_19788, white2_19806, L3_19812, carX_19786, RG_19769, here3_19783, edge5_19977, A3_19895, back5_19978, N__19896, bot_19789, s2_19778, H0_19785, ra_19807, rt_19809, rb_19808, M7_19892, X02_19890, dX_19889, P15_19893); });
}
}
}
}
}
}
if (truthy(WX_19813->v)) {
(void)f2282(Value(function(w2476, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19813), 0), Value(reinterpret_cast<uint64_t>(myX_20018), 0), Value(reinterpret_cast<uint64_t>(carY_20017), 0), Value(reinterpret_cast<uint64_t>(me_20006), 0), Value(reinterpret_cast<uint64_t>(zMe_20005), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), laneZ3_20007, Value(reinterpret_cast<uint64_t>(T5_20003), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(highK_19823), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2)), inTunnel_19872, tunnels_19901, c2_19755, box10_19756, right_19790, bot_19789, X02_19890, X12_19891, PX_19791, PY_19792, world_19757, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
} else {
if (less(get(here3_19783->v, NM(133), SITE(22491)), Value(0.02), 1)) {
{
double n3_22686 = Jround((((70.0 * num(get(here3_19783->v, NM(133), SITE(22492)))) * num(w_19760->v)) / 440.0)); double fall3_22687 = (truthy(get(here3_19783->v, NM(272), SITE(22493))) ? 1.4 : 6.5); Value rel_22688 = add(vel_19764->v, get(here3_19783->v, NM(301), SITE(22494))); double a2_22689 = (truthy(get(here3_19783->v, NM(272), SITE(22495))) ? 0.5 : 0.3);
(void)({ Value t34662 = c2_19755->v; ({ const Value t34661 = ({ Value t34660 = c2_19755->v; ({ const Value t34659 = ({ const Value t34657[] = {({ const Value t34658[] = {get(L3_19812->v, NM(49), SITE(22496)), G.WHITE9_1951, Value((truthy(get(here3_19783->v, NM(272), SITE(22497))) ? 0.7 : 0.35))}; call(G.mixc2_1876, undefined, t34658, uint32_t(3)); }), Value(a2_22689)}; call(G.css2_1875, undefined, t34657, uint32_t(2)); }); set(t34660, NM(178), t34659, SITE(22498)); t34659; }); }); set(t34662, NM(27), t34661, SITE(22499)); t34661; }); });
(void)({ Value t34664 = c2_19755->v; ({ const double t34663 = (truthy(get(here3_19783->v, NM(272), SITE(22500))) ? 1.3 : 0.8); set(t34664, NM(182), Value(t34663), SITE(22501)); t34663; }); });
(void)({ const Value t34665 = c2_19755->v; invoke(t34665, NM(179), SITE(22502), nullptr, uint32_t(0)); });
double expo_22690 = (truthy(get(here3_19783->v, NM(272), SITE(22503))) ? 0.012 : 0.028);
{ double i_22691 = 0.0;
for (; (i_22691 < n3_22686); (i_22691 = (i_22691 + 1.0))) {
{
double z_22692 = (14.0 + (70.0 * num(({ const Value t34667[] = {Value(12.0), Value(i_22691)}; call(G.hash_259, undefined, t34667, uint32_t(2)); })))); double m3_22693 = (num(f3_19776->v) / num(add(Value(z_22692), dz_19768->v))); double W9_22694 = ((num(w_19760->v) / m3_22693) + 6.0); double HH2_22695 = ((num(h4_19761) / m3_22693) + 4.0); double px3_22696 = Jmod((Jmod(({ double t34669 = (num(({ const Value t34668[] = {Value(13.0), Value(i_22691)}; call(G.hash_259, undefined, t34668, uint32_t(2)); })) * W9_22694); (t34669 - num(add(s2_19778->v, f2356(TX(1109), get(here3_19783->v, NM(301), SITE(22504)), gone__19771)))); }), W9_22694) + W9_22694), W9_22694); double py2_22697 = Jmod((Jmod(({ double t34673 = ({ double t34671 = (num(({ const Value t34670[] = {Value(14.0), Value(i_22691)}; call(G.hash_259, undefined, t34670, uint32_t(2)); })) * HH2_22695); (t34671 + (num(time_19770->v) * fall3_22687)); }); (t34673 + (truthy(get(here3_19783->v, NM(272), SITE(22505))) ? (std::sin(({ double t34672 = (num(time_19770->v) * 0.9); (t34672 + i_22691); })) * 0.4) : 0.0)); }), HH2_22695) + HH2_22695), HH2_22695); double x_22698 = (num(add(get(box10_19756, NM(7), SITE(22506)), Value((px3_22696 * m3_22693)))) - (3.0 * m3_22693)); double y_22699 = (num(add(get(box10_19756, NM(8), SITE(22507)), Value((py2_22697 * m3_22693)))) - (2.0 * m3_22693)); Value lx2_22700 = ({ const Value t34674[] = {Value(((num(rel_22688) * expo_22690) * m3_22693)), Value((-60.0)), Value(60.0)}; call(G.clamp4_255, undefined, t34674, uint32_t(3)); }); double ly2_22701 = Jmax(1.0, ((fall3_22687 * expo_22690) * m3_22693));
(void)({ const Value t34675 = c2_19755->v; ({ const Value t34676[] = {Value(x_22698), Value(y_22699)}; invoke(t34675, NM(186), SITE(22508), t34676, uint32_t(2)); }); });
(void)({ const Value t34677 = c2_19755->v; ({ const Value t34678[] = {add(Value(x_22698), lx2_22700), Value((y_22699 - ly2_22701))}; invoke(t34677, NM(185), SITE(22509), t34678, uint32_t(2)); }); });
}
} }
(void)({ const Value t34679 = c2_19755->v; invoke(t34679, NM(183), SITE(22510), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_19757, NM(79), SITE(22511)), NM(876), SITE(22512)))) {
(void)({ const Value t34680 = get(world_19757, NM(79), SITE(22513)); ({ const Value t34681[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)}; invoke(t34680, NM(876), SITE(22514), t34681, uint32_t(1)); }); });
}
(void)({ Value t34686 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); f2069(t34686, (({ double t34685 = ({ Value t34684 = ({ const Value t34682 = get(land2_19773->v, NM(846), SITE(22515)); ({ const Value t34683[] = {Value(f25(world_19757, own9_19763->v)), own9_19763->v, time_19770->v}; invoke(t34682, NM(423), SITE(22516), t34683, uint32_t(3)); }); }); (num(t34684) * num(get(L3_19812->v, NM(292), SITE(22517)))); }); (t34685 * (1.0 - (0.3 * num(get(here3_19783->v, NM(206), SITE(22518)))))); }) * 0.6)); });
(void)f182();
(void)({ const Value t34687 = c2_19755->v; invoke(t34687, NM(40), SITE(22519), nullptr, uint32_t(0)); });
return made(SHAPE(405), {place9_19779, white2_19806->v, myX_20018->v, carY_20017->v, me_20006->v, out10_20004->v, get(mine5_20022->v, NM(224), SITE(22520)), L3_19812->v, Value(Jmax(num(lampK_19822->v), num(highK_19823->v))), Value(auto3_19821), get(mine5_20022->v, NM(312), SITE(22521)), get(mine5_20022->v, NM(268), SITE(22522))});
}
Value w2075(const Call& c) { (void)c;  return Value(f2075(c[0], c[1], c[2], c[3])); }
// H6 62210
double f2348(Value X_22112, Value world_19757) { 
return (num(({ const Value t40170 = world_19757; ({ const Value t40171[] = {X_22112}; invoke(t40170, NM(42), SITE(25623), t40171, uint32_t(1)); }); })) - 0.12);
}
// function 63625
Value w2507(const Call& c) { (void)c;     Value p_22857 = c[0]; 
return element(p_22857, 0.0);
}
// y 67469
Value f2610(Value X_23542, Value zz_23543, Value K_23517, Value land2_23525) { 
return ({ const Value t42665 = K_23517; ({ const Value t42666[] = {(less(zz_23543, Value(60.0), 0) ? ({ const Value t42667 = get(K_23517, NM(149), SITE(27269)); ({ const Value t42668[] = {X_23542}; invoke(t42667, NM(42), SITE(27270), t42668, uint32_t(1)); }); }) : ({ const Value t42669 = land2_23525; ({ const Value t42670[] = {X_23542, zz_23543}; invoke(t42669, NM(54), SITE(27271), t42670, uint32_t(2)); }); })), zz_23543}; invoke(t42665, NM(323), SITE(27272), t42666, uint32_t(2)); }); });
}
// function 67878
Value w2653(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23854 = c.fn->held_()[0]; const Value y_23855 = c.fn->held_()[1]; const double m3_23845 = num(c.fn->held_()[2]); const Value z_23838 = c.fn->held_()[3]; const Value r_23850 = c.fn->held_()[4];  Value K2_23863 = c[0]; 
return f139(K2_23863, made(SHAPE(38), {x_23854, y_23855, Value(m3_23845), ({ const Value t43181[] = {K2_23863, z_23838}; call(G.near23_2075, undefined, t43181, uint32_t(2)); }), ({ const Value t43182 = K2_23863; ({ const Value t43183[] = {({ const Value t43184 = K2_23863; ({ const Value t43185[] = {get(K2_23863, NM(49), SITE(27593)), get(get(K2_23863, NM(191), SITE(27594)), NM(302), SITE(27595)), ({ const Value t43186 = K2_23863; ({ const Value t43187[] = {z_23838}; invoke(t43186, NM(318), SITE(27596), t43187, uint32_t(1)); }); })}; invoke(t43184, NM(263), SITE(27597), t43185, uint32_t(3)); }); }), Value(0.6)}; invoke(t43182, NM(262), SITE(27598), t43183, uint32_t(2)); }); }), r_23850}), undefined);
}
// function 72732
Value w2733(const Call& c) { (void)c;   const Value K_24336 = c.fn->held_()[0];  Value X_24363 = c[0]; 
return listed({Value((num(X_24363) - num(get(K_24336, NM(78), SITE(28366))))), Value(({ double t44431 = f2731(X_24363, K_24336); (t44431 + f2729(X_24363, K_24336)); }))});
}
// y 75332
Value f2802(Value X_24879, Value z_24880, Value PY_24866, Value world_24867) { 
return ({ const Value t45583[] = {({ const Value t45584 = world_24867; ({ const Value t45585[] = {X_24879}; invoke(t45584, NM(42), SITE(29058), t45585, uint32_t(1)); }); }), z_24880}; call(PY_24866, undefined, t45583, uint32_t(2)); });
}
// stand3 75598
Value f2805(Value K_24921, Value X_24922, Value z_24923, double i_24924, Value o_24925) { Globals& G = *now_; if (missing(o_24925)) o_24925 = Value(object()); 
double m3_24926 = ({ Value t45631 = get(K_24921, NM(201), SITE(29075)); (num(t45631) / num(add(z_24923, get(K_24921, NM(313), SITE(29076))))); }); Value y_24927 = ({ const Value t45638 = get(o_24925, NM(8), SITE(29077)); !t45638.none() ? t45638 : add(({ const Value t45632 = K_24921; ({ const Value t45633[] = {(less(z_24923, Value(52.0), 0) ? ({ const Value t45634 = get(K_24921, NM(149), SITE(29078)); ({ const Value t45635[] = {X_24922}; invoke(t45634, NM(42), SITE(29079), t45635, uint32_t(1)); }); }) : ({ const Value t45636 = get(K_24921, NM(79), SITE(29080)); ({ const Value t45637[] = {X_24922, z_24923}; invoke(t45636, NM(54), SITE(29081), t45637, uint32_t(2)); }); })), z_24923}; invoke(t45632, NM(323), SITE(29082), t45633, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_24928 = ({ const Value t45639 = K_24921; ({ const Value t45640[] = {get(K_24921, NM(49), SITE(29083)), Value((0.72 * (1.0 - num(({ const Value t45641 = K_24921; ({ const Value t45642[] = {z_24923}; invoke(t45641, NM(318), SITE(29084), t45642, uint32_t(1)); }); })))))}; invoke(t45639, NM(262), SITE(29085), t45640, uint32_t(2)); }); }); Value P15_24929 = ({ const Value t45643[] = {K_24921, ({ const Value t45644 = K_24921; ({ const Value t45645[] = {X_24922, z_24923}; invoke(t45644, NM(322), SITE(29086), t45645, uint32_t(2)); }); }), y_24927, Value(m3_24926), ink2_24928, ({ const Value t45646 = get(o_24925, NM(144), SITE(29087)); truthy(t45646) ? t45646 : Value(1.0); })}; call(G.pen4_2144, undefined, t45643, uint32_t(6)); }); Value mat5_24930 = (less(z_24923, Value(100.0), 0) ? ({ const Value t45647[] = {K_24921}; call(G.near5_2142, undefined, t45647, uint32_t(1)); }) : Value(function(w2806, "", 1, {K_24921, z_24923}, 2))); Value r_24931 = Value(function(w2807, "r", 1, {Value(i_24924)}, 2)); Value L3_24932 = get(K_24921, NM(191), SITE(29088)); Value area5_24933 = get(P15_24929, NM(274), SITE(29089));
(void)({ const Value t45648 = Value(function(w2808, "", 2, {area5_24933, P15_24929, Value(m3_24926)}, 2)); set(P15_24929, NM(274), t45648, SITE(29090)); t45648; });
double out10_24934 = (1.0 - num(({ const Value t45649 = L3_24932; ({ const Value t45650[] = {f2807(Value(90.0), i_24924), ({ const Value t45651 = get(o_24925, NM(409), SITE(29091)); !t45651.none() ? t45651 : Value((-3.0)); }), Value((num(({ const Value t45652 = get(o_24925, NM(409), SITE(29092)); !t45652.none() ? t45652 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t45649, NM(131), SITE(29093), t45650, uint32_t(4)); }); }))); Value S37_24935 = made(SHAPE(466), {K_24921, P15_24929, mat5_24930, r_24931, X_24922, z_24923, Value(i_24924), Value(m3_24926), Value(out10_24934), get(L3_24932, NM(223), SITE(29094)), ink2_24928, ({ const Value t45653[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_24930, undefined, t45653, uint32_t(1)); }), Value((m3_24926 > 4.5)), Value(function(w2809, "pick", 2, {r_24931, Value(i_24924)}, 2))});
(void)({ const Value t45654 = Value(function(w2810, "", 1, {Value(out10_24934), K_24921}, 2)); set(S37_24935, NM(1077), t45654, SITE(29095)); t45654; });
(void)({ const Value t45655 = Value(function(w2811, "", 1, {K_24921, Value(i_24924), o_24925, S37_24935, X_24922, z_24923}, 2)); set(S37_24935, NM(156), t45655, SITE(29096)); t45655; });
(void)({ const Value t45656 = Value(function(w2812, "", 2, {L3_24932, Value(out10_24934), P15_24929, K_24921, Value(m3_24926)}, 2)); set(S37_24935, NM(1581), t45656, SITE(29097)); t45656; });
(void)({ const double t45657 = Jmax(1.0, (0.07 * m3_24926)); set(S37_24935, NM(587), Value(t45657), SITE(29098)); t45657; });
return S37_24935;
}
// dark5 76113
bool f2826(Value c2_25095) { 
return less(({ Value t45994 = ({ Value t45993 = element(c2_25095, 0.0); add(t45993, element(c2_25095, 1.0)); }); add(t45994, element(c2_25095, 2.0)); }), Value(470.0), 0);
}
// function 87036
Value w3082(const Call& c) { (void)c;     Value x_27357 = c[0]; 
return listed({listed({x_27357, Value(0.0)}), listed({x_27357, Value(0.8)})});
}
// function 87520
Value w3102(const Call& c) { (void)c;   const Value c2_27502 = c.fn->held_()[0];   
return ({ const Value t51070 = c2_27502; invoke(t51070, NM(181), SITE(32182), nullptr, uint32_t(0)); });
}
// function 90865
Value w3159(const Call& c) { (void)c;   const Value q2_27958 = c.fn->held_()[0]; Box* k_28047 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_28048 = c[0]; 
return Value(({ double t52533 = ({ double t52530 = ({ double t52529 = ({ Value t52528 = ({ Value t52527 = get(q2_27958, NM(1619), SITE(32992)); element(t52527, k_28047->v); }); (num(t52528) - num(get(o_28048, NM(78), SITE(32993)))); }); (t52529 * num(get(o_28048, NM(144), SITE(32994)))); }); (t52530 - (num(get(o_28048, NM(59), SITE(32995))) / 2.0)); }); (t52533 < ({ double t52532 = (14.0 + (num(get(o_28048, NM(187), SITE(32996))) * 2.0)); (t52532 + (({ Value t52531 = get(o_28048, NM(187), SITE(32997)); (num(t52531) * num(get(o_28048, NM(187), SITE(32998)))); }) / 3.0)); })); }));
}
// function 92380
Value w3183(const Call& c) { (void)c;     Value v2_28232 = c[0]; 
return Value((num(v2_28232) * 0.7));
}
// P15 93356
Value f3297(Value q2_28910, Value mixc17_28891, Value L3_28889) { 
return ({ const Value t54519[] = {({ const Value t54520 = L3_28889; ({ const Value t54521[] = {q2_28910}; invoke(t54520, NM(296), SITE(34217), t54521, uint32_t(1)); }); }), get(L3_28889, NM(79), SITE(34218)), Value(0.12)}; call(mixc17_28891, undefined, t54519, uint32_t(3)); });
}
// night7 94195
Value w3392(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29496 = c[0]; Value r_29497 = c[1]; const Value t55783 = listOf(c[2]); Value a2_29498 = element(t55783, 0.0); Value k_29499 = element(t55783, 1.0); Value t55784 = c[3]; if (t55784.undef()) t55784 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_29500 = t55784; Value t55785 = c[4]; if (t55785.undef()) t55785 = Value(0.95); Value deep4_29501 = t55785; 
(void)({ const Value t55786 = c2_29496; invoke(t55786, NM(35), SITE(35071), nullptr, uint32_t(0)); });
(void)({ const Value t55787 = c2_29496; ({ const Value t55788[] = {a2_29498}; invoke(t55787, NM(597), SITE(35072), t55788, uint32_t(1)); }); });
{ double i_29502 = 0.0;
for (; (i_29502 < 6.0); (i_29502 = (i_29502 + 1.0))) {
{
Value e_29503 = ({ const Value t55790[] = {Value(({ double t55791 = (1.0 - (2.0 * num(k_29499))); (t55791 + ((i_29502 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t55790, uint32_t(3)); });
(void)({ const Value t55792 = c2_29496; invoke(t55792, NM(179), SITE(35073), nullptr, uint32_t(0)); });
(void)({ const Value t55793 = c2_29496; ({ const Value t55794[] = {Value(0.0), Value(0.0), add(r_29497, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t55793, NM(195), SITE(35074), t55794, uint32_t(5)); }); });
(void)({ const Value t55795 = c2_29496; ({ const Value t55796[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_29503)) * num(add(r_29497, Value(0.7))))), add(r_29497, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_29503, Value(0.0), 0))}; invoke(t55795, NM(180), SITE(35075), t55796, uint32_t(8)); }); });
(void)({ const Value t55798 = ({ const Value t55797[] = {dark5_29500, Value((1.0 - Jpow((1.0 - num(deep4_29501)), (1.0 / 5.0))))}; call(G.css2_1875, undefined, t55797, uint32_t(2)); }); set(c2_29496, NM(27), t55798, SITE(35076)); t55798; });
(void)({ const Value t55799 = c2_29496; invoke(t55799, NM(181), SITE(35077), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55800 = c2_29496; invoke(t55800, NM(40), SITE(35078), nullptr, uint32_t(0)); });
return undefined;
}
// r 97090
Value f3508(Value n3_30508, Value world_30484, Box* i_30503) { Globals& G = *now_; 
return ({ const Value t57958[] = {get(world_30484, NM(136), SITE(36386)), add(Value(3700.0), n3_30508), i_30503->v}; call(G.hash_259, undefined, t57958, uint32_t(3)); });
}
Value w3508(const Call& c) { (void)c; const Value world_30484 = c.fn->held_()[0]; Box* i_30503 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3508(c[0], world_30484, i_30503)); }
// function 97987
Value w3526(const Call& c) { (void)c;   const Value c2_30560 = c.fn->held_()[0]; const Value x_30571 = c.fn->held_()[1]; const double u_30572 = num(c.fn->held_()[2]); const Value far7_30567 = c.fn->held_()[3]; const Value base10_30575 = c.fn->held_()[4];  Value r_30609 = c[0]; Value i_30610 = c[1]; 
return ({ const Value t58244 = c2_30560; const Value t58245 = element(t58244, (truthy(i_30610) ? TX(116) : TX(117))); ({ const Value t58246[] = {add(x_30571, Value((num(r_30609) * u_30572))), Value((f3522((f3523(r_30609, far7_30567) - 380.0), base10_30575, u_30572) - 0.3))}; call(t58245, t58244, t58246, uint32_t(2)); }); });
}
// seen2 98513
Value f3568(double a2_30965, double b_30966, Value K_30948, double L0_30955, double nb_30956, Value hide_30957) { Globals& G = *now_; 
if (truthy(get(K_30948, NM(414), SITE(36976)))) {
return Value(100000.0);
}
Value t_30967 = Value((-100000.0));
{ Value q2_30968 = ({ const Value t58924[] = {Value(std::floor(((a2_30965 - L0_30955) / G.BIN2_3297))), Value(0.0), Value((nb_30956 - 1.0))}; call(G.clamp4_255, undefined, t58924, uint32_t(3)); });
for (; ({ Value t58926 = q2_30968; less(t58926, ({ const Value t58925[] = {Value(std::floor(((b_30966 - L0_30955) / G.BIN2_3297))), Value(0.0), Value((nb_30956 - 1.0))}; call(G.clamp4_255, undefined, t58925, uint32_t(3)); }), 2); }); (q2_30968 = Value((num(q2_30968) + 1.0)))) {
if (({ Value t58927 = element(hide_30957, q2_30968); less(t58927, t_30967, 1); })) {
(void)(t_30967 = element(hide_30957, q2_30968));
}
} }
return t_30967;
}
// function 99641
Value w3690(const Call& c) { (void)c;   const double x_31799 = num(c.fn->held_()[0]); const double pw_31809 = num(c.fn->held_()[1]); const double y_31810 = num(c.fn->held_()[2]);  Value d_31811 = c[0]; 
return listed({listed({Value((x_31799 + ((num(d_31811) * pw_31809) * 0.46))), Value(0.6)}), listed({Value((x_31799 + ((num(d_31811) * pw_31809) * 0.46))), Value(y_31810)})});
}
// run9 101628
Value f3777(Value X_32526, double z_32527, double h4_32528, double w_32529, Value q2_32530, double a2_32531, Value PX_32514, double len2_32522, Value K_32510, Value PY_32515, Value c2_32511, Value css12_32513, Value f3_32517, Value dz_32518, Value world_32516) { 
Value x02_32532 = ({ const Value t63184[] = {Value((num(X_32526) - len2_32522)), Value(z_32527)}; call(PX_32514, undefined, t63184, uint32_t(2)); }); Value x12_32533 = ({ const Value t63185[] = {add(X_32526, Value(len2_32522)), Value(z_32527)}; call(PX_32514, undefined, t63185, uint32_t(2)); });
if ((less(x12_32533, get(get(K_32510, NM(112), SITE(39014)), NM(7), SITE(39015)), 0) || less(x02_32532, get(K_32510, NM(326), SITE(39016)), 1))) {
return undefined;
}
Value y02_32534 = ({ const Value t63186[] = {add(f3776(Value((num(X_32526) - len2_32522)), world_32516), Value(h4_32528)), Value(z_32527)}; call(PY_32515, undefined, t63186, uint32_t(2)); }); Value y12_32535 = ({ const Value t63187[] = {add(f3776(add(X_32526, Value(len2_32522)), world_32516), Value(h4_32528)), Value(z_32527)}; call(PY_32515, undefined, t63187, uint32_t(2)); }); Value g_32536 = ({ const Value t63188 = c2_32511; ({ const Value t63189[] = {x02_32532, Value(0.0), x12_32533, Value(0.0)}; invoke(t63188, NM(294), SITE(39017), t63189, uint32_t(4)); }); });
(void)({ const Value t63190 = g_32536; ({ const Value t63191[] = {Value(0.0), ({ const Value t63192[] = {q2_32530, Value(0.0)}; call(css12_32513, undefined, t63192, uint32_t(2)); })}; invoke(t63190, NM(45), SITE(39018), t63191, uint32_t(2)); }); });
(void)({ const Value t63193 = g_32536; ({ const Value t63194[] = {Value(0.5), ({ const Value t63195[] = {q2_32530, Value(a2_32531)}; call(css12_32513, undefined, t63195, uint32_t(2)); })}; invoke(t63193, NM(45), SITE(39019), t63194, uint32_t(2)); }); });
(void)({ const Value t63196 = g_32536; ({ const Value t63197[] = {Value(1.0), ({ const Value t63198[] = {q2_32530, Value(0.0)}; call(css12_32513, undefined, t63198, uint32_t(2)); })}; invoke(t63196, NM(45), SITE(39020), t63197, uint32_t(2)); }); });
(void)({ const Value t63199 = c2_32511; invoke(t63199, NM(179), SITE(39021), nullptr, uint32_t(0)); });
(void)({ const Value t63200 = c2_32511; ({ const Value t63201[] = {x02_32532, y02_32534}; invoke(t63200, NM(186), SITE(39022), t63201, uint32_t(2)); }); });
(void)({ const Value t63202 = c2_32511; ({ const Value t63203[] = {x12_32533, y12_32535}; invoke(t63202, NM(185), SITE(39023), t63203, uint32_t(2)); }); });
(void)({ const Value t63204 = g_32536; set(c2_32511, NM(178), t63204, SITE(39024)); t63204; });
(void)({ const double t63206 = ({ double t63205 = (w_32529 * num(f3_32517)); (t63205 / num(add(Value(z_32527), dz_32518))); }); set(c2_32511, NM(182), Value(t63206), SITE(39025)); t63206; });
(void)({ const Value t63207 = c2_32511; invoke(t63207, NM(183), SITE(39026), nullptr, uint32_t(0)); });
return undefined;
}
// over16 102974
Value f3787(Value K_32638, Value n3_32639, Value z_32640, Value i0_32641, Value N8_32642, Value x02_32643, Value dx_32644, Value SP_32645, Value Y_32646) { Globals& G = *now_; 
Value A3_32647 = ({ Value t63473 = get(K_32638, NM(399), SITE(39178)); element(t63473, get(K_32638, NM(400), SITE(39179))); }); Value B13_32648 = ({ Value t63474 = get(K_32638, NM(399), SITE(39180)); element(t63474, get(K_32638, NM(402), SITE(39181))); });
(void)({ const Value t63475[] = {Value(function(w3789, "", 0, {z_32640, K_32638, n3_32639, i0_32641, N8_32642, x02_32643, dx_32644, SP_32645, Y_32646, A3_32647, B13_32648}, 2))}; call(G.plain_505, undefined, t63475, uint32_t(1)); });
(void)f3685(K_32638, n3_32639, z_32640, i0_32641, N8_32642, x02_32643, dx_32644, SP_32645, Y_32646);
if (truthy(({ const Value t63476 = f3788(TX(2081), A3_32647, B13_32648); !truthy(t63476) ? t63476 : Value(((equal(z_32640, Value(3600.0)) || equal(z_32640, Value(1800.0))) || equal(z_32640, Value(480.0)))); }))) {
(void)f3556(K_32638, n3_32639, z_32640, i0_32641, N8_32642, x02_32643, dx_32644, SP_32645, Y_32646);
}
return undefined;
}
Value w3787(const Call& c) { (void)c;  return Value(f3787(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 104603
Value w3804(const Call& c) { (void)c;     Value q2_32772 = c[0]; 
return ({ const Value t63655 = get(q2_32772, NM(939), SITE(39240)); truthy(t63655) ? t63655 : Value(0.0); });
}
// R4 105112
Value f3884(Value p_33481, Value o_33482, Value y_33483, Value at__33469) { 
return ({ const Value t64743[] = {p_33481, o_33482, add(get(p_33481, NM(220), SITE(39878)), y_33483)}; call(at__33469, undefined, t64743, uint32_t(3)); });
}
Value w3884(const Call& c) { (void)c; const Value at__33469 = c.fn->held_()[0]; return Value(f3884(c[0], c[1], c[2], at__33469)); }
// function 105229
Value w3905(const Call& c) { (void)c;     Value t_33644 = c[0]; 
return get(t_33644, NM(202), SITE(39986));
}
// soft9 105417
double f3922(Value A3_33808, Value i_33809, Value j_33810, Value N8_33727) { 
Value q2_33811 = element(A3_33808, i_33809); double v_33812 = ({ double t65330 = (0.5 * num(element(q2_33811, j_33810))); (t65330 + (0.25 * num(({ Value t65329 = element(q2_33811, (num(j_33810) - 1.0)); add(t65329, element(q2_33811, add(j_33810, Value(1.0)))); })))); });
if ((!truthy(i_33809) || equal(i_33809, Value((num(N8_33727) - 1.0))))) {
return v_33812;
}
Value a2_33813 = element(A3_33808, (num(i_33809) - 1.0)); Value b_33814 = element(A3_33808, add(i_33809, Value(1.0)));
return ({ double t65335 = ((0.5 * v_33812) + (0.0625 * num(({ Value t65333 = ({ Value t65332 = ({ Value t65331 = element(a2_33813, (num(j_33810) - 1.0)); add(t65331, element(a2_33813, add(j_33810, Value(1.0)))); }); add(t65332, element(b_33814, (num(j_33810) - 1.0))); }); add(t65333, element(b_33814, add(j_33810, Value(1.0)))); })))); (t65335 + (0.125 * num(({ Value t65334 = element(a2_33813, j_33810); add(t65334, element(b_33814, j_33810)); })))); });
}
// function 105504
Value w3949(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33903 = c[0]; 
return ({ const Value t65515[] = {sc_33873, get(e_33903, NM(1029), SITE(40500))}; call(G.G__3537, undefined, t65515, uint32_t(2)); });
}
// function 105556
Value w3967(const Call& c) { Globals& G = *now_; (void)c;   const Value o_33878 = c.fn->held_()[0]; const Value F6_33887 = c.fn->held_()[1]; const Value sc_33873 = c.fn->held_()[2];  Value e_33946 = c[0]; 
return listed({({ const Value t65564 = o_33878; ({ const Value t65565[] = {e_33946}; invoke(t65564, NM(7), SITE(40569), t65565, uint32_t(1)); }); }), Value((truthy(get(F6_33887, NM(670), SITE(40578))) ? ({ Value t65566 = get(e_33946, NM(202), SITE(40570)); (num(t65566) / num(get(F6_33887, NM(655), SITE(40571)))); }) : ({ Value t65569 = ({ Value t65568 = get(e_33946, NM(361), SITE(40572)); add(t65568, Value((5.0 * num(({ const Value t65567[] = {get(get(sc_33873, NM(4), SITE(40573)), NM(136), SITE(40574)), Value(71.0), Value((num(get(e_33946, NM(78), SITE(40575))) / 60.0)), Value((num(get(e_33946, NM(138), SITE(40576))) / 90.0))}; call(G.noise2_261, undefined, t65567, uint32_t(4)); }))))); }); (num(t65569) / num(get(F6_33887, NM(655), SITE(40577)))); })))});
}
// rows4 105627
double f3996(double H6_34057, Value afar2_34021) { 
return (truthy(afar2_34021) ? ((H6_34057 < 1.2) ? 3.0 : 4.0) : ((H6_34057 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H6_34057 * 0.8))))));
}
// hill 106818
Value f4049(Value w_34483, Value X_34484, Value d_34485, Value h4_34486, Value side7_34487) { Globals& G = *now_; 
for (Walk t66360(({ const Value t66361[] = {w_34483, X_34484}; call(G.near10_3612, undefined, t66361, uint32_t(2)); })); t66360.next();) { Value t_34488 = t66360.now();
{
double e0_34489 = ({ double t66362 = (num(X_34484) - num(get(t_34488, NM(78), SITE(41120)))); Jmin(t66362, (num(get(t_34488, NM(76), SITE(41121))) - num(X_34484))); });
if (((((e0_34489 < (-G.REACH7_3606)) || less(d_34485, Value(300.0), 1)) || (less(d_34485, Value(0.0), 0) && (e0_34489 < 0.0))) || ((e0_34489 < 0.0) && less(d_34485, Value((num(({ const Value t66363[] = {Value(e0_34489)}; call(G.wing_3613, undefined, t66363, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_34490 = ({ const Value t66364 = w_34483; ({ const Value t66365[] = {X_34484}; invoke(t66364, NM(42), SITE(41122), t66365, uint32_t(1)); }); }); Value far7_34491 = ({ const Value t66366[] = {Value(std::fabs(num(d_34485))), Value(7.0), Value(46.0)}; call(G.ease_258, undefined, t66366, uint32_t(3)); }); double n3_34492 = (({ double t66367 = (num(X_34484) - num(get(t_34488, NM(78), SITE(41123)))); (t66367 < (num(get(t_34488, NM(76), SITE(41124))) - num(X_34484))); }) ? 0.0 : 5.0); double e_34493 = (e0_34489 + (num(far7_34491) * ({ double t66370 = (9.0 * num(({ const Value t66368[] = {get(w_34483, NM(136), SITE(41125)), add(Value((1180.0 + n3_34492)), side7_34487), Value((num(d_34485) / 34.0))}; call(G.noise_260, undefined, t66368, uint32_t(3)); }))); (t66370 + (3.0 * num(({ const Value t66369[] = {get(w_34483, NM(136), SITE(41126)), add(Value((1190.0 + n3_34492)), side7_34487), Value((num(d_34485) / 9.0))}; call(G.noise_260, undefined, t66369, uint32_t(3)); })))); }))); double most_34494 = Jmin(64.0, (14.0 + (0.16 * ({ Value t66371 = get(t_34488, NM(76), SITE(41127)); (num(t66371) - num(get(t_34488, NM(78), SITE(41128)))); }))));
double y_34495 = ((e_34493 >= 0.0) ? ({ double t66379 = (G.TOP5_3605 + (most_34494 * (1.0 - std::exp((((-e_34493) * 0.72) / most_34494))))); (t66379 + ({ Value t66378 = ({ const Value t66372[] = {Value(e_34493), Value(4.0), Value(40.0)}; call(G.ease_258, undefined, t66372, uint32_t(3)); }); (num(t66378) * ({ double t66377 = (4.0 * num(({ const Value t66373[] = {get(w_34483, NM(136), SITE(41129)), add(Value(1200.0), side7_34487), Value(({ double t66374 = (num(X_34484) / 47.0); (t66374 + (num(d_34485) / 60.0)); }))}; call(G.noise_260, undefined, t66373, uint32_t(3)); }))); (t66377 + (1.3 * num(({ const Value t66375[] = {get(w_34483, NM(136), SITE(41130)), Value(1203.0), Value(({ double t66376 = (num(X_34484) / 15.0); (t66376 + (num(d_34485) / 11.0)); }))}; call(G.noise_260, undefined, t66375, uint32_t(3)); })))); })); })); }) : ({ double t66380 = G.TOP5_3605; (t66380 * Jpow(Jmax(0.0, (1.0 + (e_34493 / G.RUN3_3604))), 1.12)); }));
if ((y_34495 <= 0.0)) {
continue;
}
Value up6_34496 = ({ const Value t66381[] = {add(H6_34490, Value(y_34495)), Value(({ Value t66382 = h4_34486; Jmin(num(t66382), num(add(H6_34490, Value(y_34495)))); })), ({ const Value t66383[] = {Value(std::fabs(num(d_34485))), Value(60.0), Value(250.0)}; call(G.ease_258, undefined, t66383, uint32_t(3)); })}; call(G.mix3_256, undefined, t66381, uint32_t(3)); });
(void)(h4_34486 = Value((((e_34493 >= 0.0) && (e0_34489 >= 0.0)) ? Jmax(num(up6_34496), num(({ const Value t66384[] = {up6_34496, h4_34486, ({ const Value t66385[] = {Value(std::fabs(num(d_34485))), Value(60.0), Value(250.0)}; call(G.ease_258, undefined, t66385, uint32_t(3)); })}; call(G.mix3_256, undefined, t66384, uint32_t(3)); }))) : ({ Value t66388 = h4_34486; Jmax(num(t66388), num(({ const Value t66386[] = {h4_34486, up6_34496, ({ const Value t66387[] = {Value(y_34495), Value(0.0), Value(2.4)}; call(G.ease_258, undefined, t66387, uint32_t(3)); })}; call(G.mix3_256, undefined, t66386, uint32_t(3)); }))); }))));
}
}
return h4_34486;
}
// g 107147
double f4095(double v_34893, double s__34894, double w0_34877) { 
return (((s__34894 * w0_34877) * 0.5) * Jpow((1.0 - (v_34893 / 5.0)), 0.7));
}
// P32 112667
Value f4331(Value t_36571, Value w2_36572, Value y2_36573, double xs_36543, Value z_36544) { 
return listed({Value((xs_36543 + (num(w2_36572) * std::sin(num(t_36571))))), y2_36573, Value((num(z_36544) - (num(w2_36572) * std::cos(num(t_36571)))))});
}
// spread3 112907
Value f4385(Value free4_36803, Value T5_36804) { 
{ bool go4_36840 = true;
for (; go4_36840; ) {
{
(void)(go4_36840 = false);
for (Walk t70343(free4_36803); t70343.next();) { Value p_36841 = t70343.now();
if (truthy(({ const bool t70348 = !truthy(get(p_36841, NM(1251), SITE(43696))); !t70348 ? Value(t70348) : ({ const Value t70346 = ({ const Value t70344 = T5_36804; ({ const Value t70345[] = {p_36841}; invoke(t70344, NM(196), SITE(43697), t70345, uint32_t(1)); }); }); ({ const Value t70347[] = {Value(function(w4386, "", 1, {p_36841}, 2))}; invoke(t70346, NM(56), SITE(43698), t70347, uint32_t(1)); }); }); }))) {
(void)({ const bool t70349 = (go4_36840 = true); set(p_36841, NM(1251), Value(t70349), SITE(43699)); t70349; });
}
}
}
} }
return undefined;
}
// aside 113696
Value f4466(Value x_37394, double X_37395, Value y_37396, double k_37397, Value H6_37398, Value tint4_37399) { Globals& G = *now_; 
Value P15_37400 = get(H6_37398, NM(677), SITE(44406));
if (!truthy(P15_37400)) {
return undefined;
}
Value f3_37401 = get(H6_37398, NM(201), SITE(44407)); Value w_37402 = get(H6_37398, NM(115), SITE(44408)); double reach7_37403 = (equal(w_37402, TX(1449)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_37400, NM(247), SITE(44409))) / 0.35)))) : (equal(w_37402, TX(772)) ? 0.34 : (equal(w_37402, TX(2534)) ? 0.2 : (equal(w_37402, TX(753)) ? 0.44 : 0.06)))); Value up6_37404 = element(get(P15_37400, NM(202), SITE(44410)), 1.0);
(void)f586(x_37394, Value(X_37395), y_37396, Value(k_37397), made(SHAPE(645), {Value((equal(w_37402, TX(2535)) ? 1.0 : (-1.0))), TX(70), get(H6_37398, NM(152), SITE(44411)), ({ const Value t71203 = get(H6_37398, NM(141), SITE(44412)); truthy(t71203) ? t71203 : ({ 0.0; undefined; }); }), Value(!equal(w_37402, TX(2535))), (equal(w_37402, TX(2535)) ? null : made(SHAPE(646), {listed({Value(reach7_37403), (equal(w_37402, TX(772)) ? Value((0.02 - (0.02 * num(element(get(P15_37400, NM(202), SITE(44413)), 0.0))))) : up6_37404)}), listed({Value((reach7_37403 + (equal(w_37402, TX(772)) ? 0.02 : 0.04))), (equal(w_37402, TX(772)) ? Value(((-0.05) - (num(element(get(P15_37400, NM(202), SITE(44414)), 0.0)) * 0.55))) : add(up6_37404, Value(0.03)))}), Value((equal(w_37402, TX(753)) ? 0.08 : 0.0))})), G.SHIRT2_3822, G.LEGS7_3824, G.SKIN8_3825, TX(1506), G.CAP2_3827, tint4_37399}));
(void)({ f3_37401; undefined; });
(void)({ G.ease6_3812; undefined; });
return undefined;
}
// wires 114458
Value w4507(const Call& c) { (void)c;      
return null;
}
// function 114583
Value w4519(const Call& c) { (void)c;   const Value seats2_37638 = c.fn->held_()[0]; const double a2_37623 = num(c.fn->held_()[1]); const Value b_37624 = c.fn->held_()[2]; const Value s2_37662 = c.fn->held_()[3]; const Value S37_37636 = c.fn->held_()[4]; const Value low9_37666 = c.fn->held_()[5]; const Value sc_37618 = c.fn->held_()[6]; const Value S03_37622 = c.fn->held_()[7]; const Value cache2_37625 = c.fn->held_()[8]; const Value out10_37620 = c.fn->held_()[9];  const Value t72043 = listOf(c[0]); Value X_37681 = element(t72043, 0.0); Value d_37682 = element(t72043, 1.0); Value y_37683 = element(t72043, 2.0); Value who4_37684 = element(t72043, 3.0); Value die2_37685 = element(t72043, 4.0); Value h4_37686 = element(t72043, 5.0); Value sit2_37687 = element(t72043, 6.0); 
if (f4531(X_37681, a2_37623, b_37624)) {
(void)({ const Value t72044 = seats2_37638; ({ const Value t72045[] = {listed({({ Value t72047 = f4515(d_37682, s2_37662); f4529(X_37681, t72047, ({ Value t72046 = (truthy(sit2_37687) ? Value((num(y_37683) - 0.46)) : y_37683); add(t72046, f4516((less(d_37682, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_37681) / 8.0)) * 8.0)), Value((Jround((num(d_37682) / 4.0)) * 4.0))})), S37_37636, low9_37666, a2_37623, b_37624, sc_37618, s2_37662, S03_37622, cache2_37625, out10_37620)); }), out10_37620, cache2_37625, sc_37618, S03_37622); }), who4_37684, die2_37685, h4_37686})}; invoke(t72044, NM(2), SITE(44862), t72045, uint32_t(1)); }); });
}
return undefined;
}
// box10 114488
Value f4535(double X02_37763, Value X12_37764, double o0_37765, Value o1_37766, double y02_37767, double y12_37768, Value c2_37769, double k_37770, Value L3_37619, Value out10_37620, Value cache2_37625, Value sc_37618, Value S03_37622) { Globals& G = *now_; if (missing(k_37770)) k_37770 = 3.0; 
double s2_37771 = ({ const double t72119 = Jsign(({ double t72118 = (num(add(Value(o0_37765), o1_37766)) / 2.0); (t72118 - G.MID2_3876); })); truthy(t72119) ? t72119 : 1.0; }); double i_37772 = ((s2_37771 > 0.0) ? Jmin(o0_37765, num(o1_37766)) : Jmax(o0_37765, num(o1_37766)));
(void)f4533(Value(X02_37763), Value(X02_37763), o0_37765, o1_37766, y02_37767, Value(y12_37768), f4530(c2_37769, 0.86), k_37770, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622);
(void)f4533(Value(X02_37763), X12_37764, i_37772, Value(i_37772), y02_37767, Value(y12_37768), f4530(c2_37769, 0.76), k_37770, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622);
(void)f4534(Value(X02_37763), X12_37764, o0_37765, o1_37766, Value(y12_37768), f4530(c2_37769, 1.05), k_37770, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622);
if ((y02_37767 > 1.7)) {
(void)f4534(Value(X02_37763), X12_37764, o0_37765, o1_37766, Value(y02_37767), f4530(c2_37769, 0.5), k_37770, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622);
}
return undefined;
}
// function 114893
Value w4561(const Call& c) { Globals& G = *now_; (void)c;   const double o0_37997 = num(c.fn->held_()[0]); const Value i_38004 = c.fn->held_()[1]; const Value A3_37991 = c.fn->held_()[2]; const Value m3_37993 = c.fn->held_()[3]; const Value e_37996 = c.fn->held_()[4];  const Value t72428 = listOf(c[0]); Value u_38007 = element(t72428, 0.0); Value v_38008 = element(t72428, 1.0); 
return ({ Value t72432 = ({ Value t72430 = ({ Value t72429 = get(G.TOWER3_3668, NM(113), SITE(45135)); add(t72429, get(G.TOWER3_3668, NM(131), SITE(45136))); }); add(t72430, Value((num(u_38007) * num(get(G.TOWER3_3668, NM(157), SITE(45137)))))); }); double t72433 = ((o0_37997 + 0.09) + (0.02 * num(i_38004))); f4558(t72432, t72433, ({ Value t72431 = get(G.TOWER3_3668, NM(8), SITE(45138)); add(t72431, Value((num(v_38008) * num(get(G.TOWER3_3668, NM(157), SITE(45139)))))); }), A3_37991, m3_37993, e_37996); });
}
// function 119098
Value w4808(const Call& c) { (void)c;   const Value skin3_39237 = c.fn->held_()[0];  Value p_39397 = c[0]; 
return Value(({ Value t74974 = get(skin3_39237, NM(13), SITE(46624)); (num(t74974) - num(element(p_39397, 1.0))); }));
}
// function 119596
Value w4903(const Call& c) { (void)c;   const Value r_39962 = c.fn->held_()[0];  Value p_39981 = c[0]; 
return ({ Arr* t75305 = array(2); spread(t75305, p_39981); t75305->push(r_39962); Value{t75305}; });
}
// function 120318
Value w4924(const Call& c) { (void)c;   const Value q2_40055 = c.fn->held_()[0]; const Value P15_40061 = c.fn->held_()[1];   
return ({ Value t75625; t75625 = ({ const Value t75626 = q2_40055; const Value t75627 = get(t75626, NM(714), SITE(46915)); if (t75627.none()) goto L75624; ({ const Value t75628[] = {P15_40061}; call(t75627, t75626, t75628, uint32_t(1)); }); }); L75624: t75625; });
}
// stripes22 123135
Value f4949(Value P15_40203) { Globals& G = *now_; 
Value b_40204 = ({ const Value t76145[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx2_4003, undefined, t76145, uint32_t(5)); });
(void)({ const Value t76146 = P15_40203; ({ const Value t76147[] = {b_40204, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t76146, NM(201), SITE(47129), t76147, uint32_t(2)); }); });
(void)({ const Value t76148[] = {P15_40203, b_40204, Value(function(w4950, "", 0, {P15_40203}, 2))}; call(G.inside10_4010, undefined, t76148, uint32_t(3)); });
(void)({ const Value t76149 = P15_40203; ({ const Value t76150[] = {b_40204, Value(0.5), TX(242), Value(0.6)}; invoke(t76149, NM(203), SITE(47130), t76150, uint32_t(4)); }); });
return undefined;
}
// y 144343
double f5065(double u_41126, double bow4_41119) { 
return ((-bow4_41119) * (1.0 - ((4.0 * u_41126) * u_41126)));
}
// function 148140
Value w5102(const Call& c) { (void)c;     Value g2_41327 = c[0]; 
return lengthOf(get(g2_41327, NM(1427), SITE(48617)), SITE(48618));
}
// function 152180
Value w5136(const Call& c) { (void)c;   const Value n3_41517 = c.fn->held_()[0]; const Value left_41515 = c.fn->held_()[1];  Value q3_41523 = c[0]; 
return Value(({ double t78822 = (num(element(n3_41517, get(q3_41523, NM(22), SITE(48828)))) * 2.0); less(Value(t78822), lengthOf(left_41515, SITE(48829)), 1); }));
}
// tree4 156800
Value f5152(Value counts_41589, Value vals_41590) { Globals& G = *now_; 
Value quick2_41591 = ({ const Value t78959 = ({ const Value t78958[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_4954) & 31))))}; construct(global(NM(1321), SITE(48920)), t78958, uint32_t(1)); }); ({ const Value t78960[] = {Value((-1.0))}; invoke(t78959, NM(181), SITE(48921), t78960, uint32_t(1)); }); }); Value first3_41592 = ({ const Value t78961[] = {Value(18.0)}; construct(global(NM(1321), SITE(48922)), t78961, uint32_t(1)); }); Value from3_41593 = ({ const Value t78962[] = {Value(18.0)}; construct(global(NM(1321), SITE(48923)), t78962, uint32_t(1)); }); Value most_41594 = ({ const Value t78964 = ({ const Value t78963[] = {Value(18.0)}; construct(global(NM(1321), SITE(48924)), t78963, uint32_t(1)); }); ({ const Value t78965[] = {Value((-1.0))}; invoke(t78964, NM(181), SITE(48925), t78965, uint32_t(1)); }); });
double code_41595 = 0.0; double k_41596 = 0.0;
{ double n3_41597 = 1.0;
for (; (n3_41597 <= 16.0); (n3_41597 = (n3_41597 + 1.0))) {
{
(void)({ double t78968 = n3_41597; ({ const double t78967 = code_41595; put(first3_41592, Value(t78968), Value(t78967)); t78967; }); });
(void)({ double t78970 = n3_41597; ({ const double t78969 = k_41596; put(from3_41593, Value(t78970), Value(t78969)); t78969; }); });
{ double i_41598 = 0.0;
for (; ({ double t78972 = i_41598; less(Value(t78972), element(counts_41589, (n3_41597 - 1.0)), 0); }); (i_41598 = (i_41598 + 1.0)), (code_41595 = (code_41595 + 1.0)), (k_41596 = (k_41596 + 1.0))) {
if (({ double t78973 = n3_41597; (t78973 <= G.QUICK2_4954); })) {
{
double a2_41599 = ({ double t78975 = code_41595; double(int32_t(u32(t78975) << (u32(({ double t78974 = G.QUICK2_4954; (t78974 - n3_41597); })) & 31))); }); double b_41600 = double(int32_t(u32(1.0) << (u32(({ double t78976 = G.QUICK2_4954; (t78976 - n3_41597); })) & 31)));
{ double q2_41601 = 0.0;
for (; (q2_41601 < b_41600); (q2_41601 = (q2_41601 + 1.0))) {
(void)({ double t78980 = (a2_41599 + q2_41601); ({ const Value t78979 = ({ double t78978 = (n3_41597 * 256.0); add(Value(t78978), element(vals_41590, k_41596)); }); put(quick2_41591, Value(t78980), t78979); t78979; }); });
} }
}
}
} }
(void)({ double t78982 = n3_41597; ({ const double t78981 = (truthy(element(counts_41589, (n3_41597 - 1.0))) ? (code_41595 - 1.0) : (-1.0)); put(most_41594, Value(t78982), Value(t78981)); t78981; }); });
(void)(code_41595 = double(int32_t(u32(code_41595) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(728), {quick2_41591, first3_41592, from3_41593, most_41594, vals_41590});
}
// function 158210
Value w5241(const Call& c) { (void)c;   const Value eid_41955 = c.fn->held_()[0];  Value x_41959 = c[0]; 
return Value(({ Value t79736 = get(x_41959, NM(50), SITE(49762)); equal(t79736, Value(num(eid_41955))); }));
}
// function 158300
Value w5251(const Call& c) { (void)c;   const Value c2_41988 = c.fn->held_()[0];  Value g_41990 = c[0]; 
return Value(({ Value t79855 = get(g_41990, NM(970), SITE(49863)); !equal(t79855, get(c2_41988, NM(50), SITE(49864))); }));
}
// function 162636
Value w5542(const Call& c) { (void)c;     Value x_42987 = c[0]; Value y_42988 = c[1]; 
return Value(({ const double t83446 = ({ bool t83444 = !!truthy(get(x_42987, NM(892), SITE(53310))); (double(t83444) - double(!!truthy(get(y_42988, NM(892), SITE(53311))))); }); truthy(t83446) ? t83446 : ({ Value t83445 = get(y_42988, NM(2239), SITE(53312)); (num(t83445) - num(get(x_42987, NM(2239), SITE(53313)))); }); }));
}
// function 163534
Value w5588(const Call& c) { (void)c;     Value p2_43157 = c[0]; 
return ({ const Value t83873 = p2_43157; ({ const Value t83874[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3858), Value(0.0)}; invoke(t83873, NM(157), SITE(53620), t83874, uint32_t(6)); }); });
}
// function 163702
Value w5616(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43262 = c[0]; 
return ({ const Value t84069 = p2_43262; ({ const Value t84070[] = {Value(0.26), Value(0.06), G.jacket_1788, Value(0.0), Value(0.88)}; invoke(t84069, NM(457), SITE(53747), t84070, uint32_t(5)); }); });
}
// function 163779
Value w5644(const Call& c) { (void)c;     Value p2_43313 = c[0]; 
{ double n3_43314 = 0.0;
for (; (n3_43314 < 11.0); (n3_43314 = (n3_43314 + 1.0))) {
{
double u_43315 = (n3_43314 * 0.62); double r_43316 = (0.075 - (n3_43314 * 0.006));
(void)({ const Value t84204 = p2_43313; ({ const Value t84205[] = {Value((std::cos(u_43315) * r_43316)), Value((std::sin(u_43315) * r_43316)), Value((0.022 - (n3_43314 * 0.0014))), TX(3954), TX(3955), Value(0.005)}; invoke(t84204, NM(142), SITE(53814), t84205, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 164181
Value w5651(const Call& c) { (void)c;     Value q2_43355 = c[0]; 
return Value((num(element(({ const Value t84294 = q2_43355; ({ const Value t84295[] = {TX(1)}; invoke(t84294, NM(20), SITE(53894), t84295, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 164654
Value w5699(const Call& c) { (void)c;   const Value t_43534 = c.fn->held_()[0];  Value q2_43542 = c[0]; 
return Value((less(t_43534, q2_43542, 0) ? 0.0 : std::exp(((-(num(t_43534) - num(q2_43542))) * 14.0))));
}
// function 164935
Value w5717(const Call& c) { (void)c;     Value p2_43628 = c[0]; 
(void)({ const Value t84839 = p2_43628; ({ const Value t84840[] = {TX(4052), TX(4053)}; invoke(t84839, NM(247), SITE(54234), t84840, uint32_t(2)); }); });
{ double n3_43629 = 0.0;
for (; (n3_43629 < 11.0); (n3_43629 = (n3_43629 + 1.0))) {
(void)({ const Value t84842 = p2_43628; ({ const Value t84843[] = {listed({listed({Value((0.15 + (n3_43629 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_43629 * 0.3))), Value(0.33)})}), TX(4054), Value(0.01)}; invoke(t84842, NM(203), SITE(54235), t84843, uint32_t(3)); }); });
} }
(void)({ const Value t84844 = p2_43628; ({ const Value t84845[] = {Value(2.7), Value(0.18), Value(0.1), TX(4055), Value(0.0)}; invoke(t84844, NM(142), SITE(54236), t84845, uint32_t(5)); }); });
(void)({ const Value t84846 = p2_43628; ({ const Value t84847[] = {Value(2.7), Value(0.18), Value(0.06), TX(2532), Value(0.0)}; invoke(t84846, NM(142), SITE(54237), t84847, uint32_t(5)); }); });
(void)({ const Value t84848 = p2_43628; ({ const Value t84849[] = {Value(2.7), Value(0.18), Value(0.025), TX(4056), Value(0.0)}; invoke(t84848, NM(142), SITE(54238), t84849, uint32_t(5)); }); });
return undefined;
}
// function 165225
Value w5750(const Call& c) { (void)c;   const Value d_43714 = c.fn->held_()[0];  Value q2_43721 = c[0]; 
return Value(double(i32((num(q2_43721) * (0.2 + (0.8 * num(d_43714))))) | i32(0.0)));
}
// function 165917
Value w5805(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0]; const Value D10_43887 = c.fn->held_()[1]; const Value d_43888 = c.fn->held_()[2];  Value p2_43942 = c[0]; 
(void)({ const Value t85630 = p2_43942; ({ const Value t85631[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t85632[] = {get(D10_43887, NM(1097), SITE(54667))}; call(dim15_43889, undefined, t85632, uint32_t(1)); })}; invoke(t85630, NM(157), SITE(54668), t85631, uint32_t(5)); }); });
(void)({ const Value t85633 = p2_43942; ({ const Value t85634[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t85635[] = {get(D10_43887, NM(899), SITE(54669))}; call(dim15_43889, undefined, t85635, uint32_t(1)); })}; invoke(t85633, NM(157), SITE(54670), t85634, uint32_t(5)); }); });
(void)({ const Value t85636 = p2_43942; ({ const Value t85637[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_43888, Value(0.5), 0) ? TX(4191) : ({ const Value t85638[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_43889, undefined, t85638, uint32_t(1)); }))}; invoke(t85636, NM(157), SITE(54671), t85637, uint32_t(5)); }); });
for (Walk t85639(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t85639.next();) { const Value t85640 = listOf(t85639.now()); Value a2_43943 = element(t85640, 0.0); Value b_43944 = element(t85640, 1.0);
(void)({ const Value t85641 = p2_43942; ({ const Value t85642[] = {a2_43943, b_43944, Value(0.25), Value(0.72), Value(0.0), TX(4192)}; invoke(t85641, NM(157), SITE(54672), t85642, uint32_t(6)); }); });
}
(void)({ const Value t85643 = p2_43942; ({ const Value t85644[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t85645[] = {TX(3933)}; call(dim15_43889, undefined, t85645, uint32_t(1)); })}; invoke(t85643, NM(142), SITE(54673), t85644, uint32_t(4)); }); });
(void)({ const Value t85646 = p2_43942; ({ const Value t85647[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t85648[] = {TX(3933)}; call(dim15_43889, undefined, t85648, uint32_t(1)); })}; invoke(t85646, NM(157), SITE(54674), t85647, uint32_t(5)); }); });
(void)({ const Value t85649 = p2_43942; ({ const Value t85650[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t85651[] = {TX(4193)}; call(dim15_43889, undefined, t85651, uint32_t(1)); })}; invoke(t85649, NM(157), SITE(54675), t85650, uint32_t(5)); }); });
return undefined;
}
// function 166091
Value w5829(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p3_44000 = c[0]; 
return ({ const Value t85962[] = {p3_44000, Value(0.16), ({ const Value t85963[] = {TX(4125)}; call(dim15_43889, undefined, t85963, uint32_t(1)); })}; call(G.spanner_1778, undefined, t85962, uint32_t(3)); });
}
// function 166779
Value w5875(const Call& c) { (void)c;     Value p3_44130 = c[0]; 
(void)({ const Value t86426 = p3_44130; ({ const Value t86427[] = {TX(4358), TX(4125)}; invoke(t86426, NM(247), SITE(55049), t86427, uint32_t(2)); }); });
(void)({ const Value t86428 = p3_44130; ({ const Value t86429[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4359), Value(1.0), Value(0.02)}; invoke(t86428, NM(157), SITE(55050), t86429, uint32_t(7)); }); });
return undefined;
}
// view 168117
Value w5991(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44465 = c.fn->held_()[0]; const double mid5_44469 = num(c.fn->held_()[1]);  Value t_44473 = c[0]; 
return (truthy(({ const Value t87239[] = {t_44473, Value(8.6), Value(10.6)}; call(G.on6_5513, undefined, t87239, uint32_t(3)); })) ? listed({add(get(G17_44465, NM(575), SITE(55521)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_44469), Value(1.1), ({ const Value t87237[] = {Value(1.2), Value(1.32), ({ const Value t87238[] = {t_44473, Value(4.0), Value(5.4)}; call(G.S19_5512, undefined, t87238, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87237, uint32_t(3)); })}));
}
// function 168153
Value w6009(const Call& c) { Globals& G = *now_; (void)c;   const Value u_44522 = c.fn->held_()[0]; const Value G17_44512 = c.fn->held_()[1]; const double x02_44517 = num(c.fn->held_()[2]); const double f3_44523 = num(c.fn->held_()[3]); const bool run9_44521 = truthy(c.fn->held_()[4]); const Value t_44520 = c.fn->held_()[5]; const double j_44526 = num(c.fn->held_()[6]);  Value p_44529 = c[0]; 
if (less(u_44522, Value(1.0), 0)) {
(void)({ const Value t87309 = p_44529; ({ const Value t87310[] = {({ const Value t87311[] = {Value((num(get(G17_44512, NM(577), SITE(55560))) - 0.2)), Value(x02_44517), Value(f3_44523)}; call(G.mix25_5507, undefined, t87311, uint32_t(3)); }), Value((num(({ const Value t87312[] = {Value(0.39), Value(0.0), Value(f3_44523)}; call(G.mix25_5507, undefined, t87312, uint32_t(3)); })) - 0.03)), Value(function(w6010, "", 1, {Value(run9_44521), t_44520}, 2)), Value(0.035)}; invoke(t87309, NM(457), SITE(55561), t87310, uint32_t(4)); }); });
} else {
(void)({ const Value t87313[] = {p_44529, Value(x02_44517), made(SHAPE(959), {Value(run9_44521), t_44520}), Value((j_44526 * 0.6))}; call(G.dropped_5539, undefined, t87313, uint32_t(4)); });
}
return undefined;
}
// at 168185
Value w6021(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44562 = c.fn->held_()[0]; const bool v_44560 = truthy(c.fn->held_()[1]); const Value d_44557 = c.fn->held_()[2]; const Value G17_44559 = c.fn->held_()[3]; const Value z_44563 = c.fn->held_()[4]; const Value X_44561 = c.fn->held_()[5];  Value t_44564 = c[0]; 
Value k_44565 = ({ const Value t87374 = r_44562; ({ const Value t87375[] = {t_44564}; invoke(t87374, NM(54), SITE(55612), t87375, uint32_t(1)); }); });
if (v_44560) {
(void)({ const double t87376 = 1.0; set(k_44565, NM(711), Value(t87376), SITE(55613)); t87376; });
}
return ({ Obj* t87377 = object(2); copyInto(t87377, ({ const Value t87378[] = {d_44557, G17_44559, t_44564}; call(G.dead_5540, undefined, t87378, uint32_t(3)); })); t87377->put(NM(2264), listed({({ const Value t87379 = z_44563; ({ const Value t87380[] = {t_44564}; invoke(t87379, NM(54), SITE(55614), t87380, uint32_t(1)); }); }), k_44565, made(SHAPE(965), {TX(2963), Value((num(X_44561) - 0.05)), Value(1.0), TX(1045), t_44564})})); Value{t87377}; });
}
// caught 168255
Value f6046(Value c2_44628) { Globals& G = *now_; 
const Value t87501 = c2_44628; needObject(t87501); Value P15_44629 = get(t87501, NM(677), SITE(55709)); Value G17_44630 = get(t87501, NM(451), SITE(55710)); double hit2_44631 = 1.3; double len2_44634 = 13.6; Value d_44635 = ({ const Value t87502[] = {TX(4492), Value((num(get(G17_44630, NM(159), SITE(55711))) - 0.25)), made(SHAPE(966), {Value(4.0), Value(1.0), made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t87502, uint32_t(3)); });
(void)({ const Value t87511 = ({ const Value t87509 = ({ const Value t87507 = ({ const Value t87505 = ({ const Value t87503 = d_44635; ({ const Value t87504[] = {Value((num(get(G17_44630, NM(577), SITE(55712))) - 0.45)), Value(0.9)}; invoke(t87503, NM(958), SITE(55713), t87504, uint32_t(2)); }); }); ({ const Value t87506[] = {Value(1.0)}; invoke(t87505, NM(688), SITE(55714), t87506, uint32_t(1)); }); }); ({ const Value t87508[] = {TX(70), Value(0.8)}; invoke(t87507, NM(962), SITE(55715), t87508, uint32_t(2)); }); }); ({ const Value t87510[] = {TX(768), Value(40.0), made(SHAPE(119), {TX(717)})}; invoke(t87509, NM(962), SITE(55716), t87510, uint32_t(3)); }); }); invoke(t87511, NM(76), SITE(55717), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(len2_44634), listed({Value(9.6)}), Value(function(w6049, "view", 1, {P15_44629, G17_44630}, 2)), Value(array()), listed({listed({Value(0.0), TX(4494), Value(0.0), Value(0.6), Value((hit2_44631 + 1.26))}), listed({Value((hit2_44631 + 0.02)), TX(4482), Value(5.0), Value(0.1), Value((hit2_44631 + 0.88))}), listed({Value((hit2_44631 + 0.02)), TX(4495), Value(4.0), Value(0.15)}), listed({Value((hit2_44631 + 0.9)), TX(4018), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1069), Value(3.0)})}), Value(function(w6050, "at", 1, {P15_44629, G17_44630, Value(hit2_44631), d_44635}, 0))});
}
Value w6046(const Call& c) { (void)c;  return Value(f6046(c[0])); }
// view 168312
Value w6069(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44695 = truthy(c.fn->held_()[0]); const Value X_44696 = c.fn->held_()[1];  Value t_44698 = c[0]; 
return (truthy(({ const bool t87602 = v_44695; !t87602 ? Value(t87602) : ({ const Value t87601[] = {t_44698, Value(4.2), Value(7.6)}; call(G.on6_5513, undefined, t87601, uint32_t(3)); }); })) ? listed({add(X_44696, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_44696, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 168783
Value w6159(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45076 = c.fn->held_()[0]; const double F6_45066 = num(c.fn->held_()[1]);  Value p2_45082 = c[0]; 
return ({ const Value t88335[] = {p2_45082, Value((num(y_45076) - F6_45066))}; call(G.boxjack_1772, undefined, t88335, uint32_t(2)); });
}
// function 168845
Value w6180(const Call& c) { (void)c;   const Value t_45138 = c.fn->held_()[0]; const Value hx7_45141 = c.fn->held_()[1]; const Value hy2_45142 = c.fn->held_()[2]; const bool gas_45136 = truthy(c.fn->held_()[3]);  Value p_45143 = c[0]; 
if (less(t_45138, Value(1.62), 0)) {
(void)({ const Value t88446 = p_45143; ({ const Value t88447[] = {hx7_45141, hy2_45142, Value(function(w6181, "", 1, {Value(gas_45136)}, 2))}; invoke(t88446, NM(457), SITE(56274), t88447, uint32_t(3)); }); });
}
return undefined;
}
// book 171625
Value f6302(Value c2_45672, Value d_45673) { Globals& G = *now_; 
const Value t89353 = c2_45672; needObject(t89353); Value P15_45674 = get(t89353, NM(677), SITE(56937)); Value G17_45675 = get(t89353, NM(451), SITE(56938)); Value a2_45676 = ({ const Value t89354[] = {P15_45674, Value(1.6)}; call(G.spot5_5688, undefined, t89354, uint32_t(2)); }); double len2_45677 = 10.6; double A3_45678 = 3.5; double B13_45679 = 7.2; Value view10_45680 = listed({Value((num(add(add(get(G17_45675, NM(577), SITE(56939)), a2_45676), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(929), {Value(len2_45677), listed({Value(A3_45678), Value(B13_45679)}), Value(function(w6303, "view", 1, {Value(A3_45678), Value(B13_45679), P15_45674, view10_45680}, 2)), listed({listed({Value(0.5), TX(4502), TX(4680)})}), listed({listed({Value((B13_45679 + 0.5)), TX(1088), Value(0.0), Value(0.7)})}), Value(function(w6304, "at", 1, {a2_45676, Value(B13_45679), Value(A3_45678), d_45673, P15_45674}, 0))});
}
Value w6302(const Call& c) { (void)c;  return Value(f6302(c[0], c[1])); }
// clock5 182250
Value f6437(Value t_46161) { Globals& G = *now_; 
Value time_46162 = ({ const Value t91048 = ({ const Value t91047 = get(get(G.S36_6008, NM(361), SITE(58595)), NM(2128), SITE(58596)); !t91047.none() ? t91047 : get(t_46161, NM(2452), SITE(58597)); }); ({ const Value t91049[] = {Value((truthy(get(get(G.S36_6008, NM(361), SITE(58598)), NM(2128), SITE(58599))) ? 3.0 : 2.0))}; invoke(t91048, NM(194), SITE(58600), t91049, uint32_t(1)); }); }); Value r_46163 = call(G.rivalData_6040, undefined, nullptr, uint32_t(0)); Value R4_46164 = get(G.HUD_66, NM(361), SITE(58601)); Value up__46165 = call(G.band_76, undefined, nullptr, uint32_t(0));
Value s2_46166 = TX(2);
(void)({ const Value t91050[] = {r_46163}; call(G.beside5_6296, undefined, t91050, uint32_t(1)); });
if (truthy(({ const Value t91052 = ({ const Value t91051 = r_46163; !truthy(t91051) ? t91051 : Value(less(get(t_46161, NM(1820), SITE(58602)), Value(2.0), 3)); }); !truthy(t91052) ? t91052 : Value(less(get(t_46161, NM(1819), SITE(58603)), Value(1.0), 1)); }))) {
{
Value g_46167 = get(r_46163, NM(1819), SITE(58604)); Value FIN_46168 = get(get(get(G.S36_6008, NM(970), SITE(58605)), NM(1468), SITE(58606)), NM(1763), SITE(58607)); double p_46169 = Jmin(num(get(t_46161, NM(1819), SITE(58608))), num(FIN_46168));
if ((looseEqual(get(get(G.S36_6008, NM(361), SITE(58609)), NM(329), SITE(58610)), null) || less(get(t_46161, NM(1819), SITE(58611)), FIN_46168, 0))) {
{
double k_46171 = 1.0;
while ((({ double t91053 = k_46171; (t91053 < (num(lengthOf(g_46167, SITE(58612))) - 1.0)); }) && less(element(g_46167, k_46171), Value(p_46169), 0))) {
(k_46171 = (k_46171 + 1.0));
}
(void)({ Value t91061 = get(G.S36_6008, NM(361), SITE(58615)); ({ const double t91060 = ({ double t91059 = ({ Value t91055 = get(t_46161, NM(72), SITE(58613)); (num(t91055) - num(({ const Value t91054 = get(r_46163, NM(894), SITE(58614)); truthy(t91054) ? t91054 : Value(0.0); }))); }); (t91059 - (({ double t91058 = (k_46171 - 1.0); (t91058 + ({ double t91057 = (p_46169 - num(element(g_46167, (k_46171 - 1.0)))); (t91057 / Jmax(0.01, ({ Value t91056 = element(g_46167, k_46171); (num(t91056) - num(element(g_46167, (k_46171 - 1.0)))); }))); })); }) / 10.0)); }); set(t91061, NM(329), Value(t91060), SITE(58616)); t91060; }); });
}
}
Value d_46170 = get(get(G.S36_6008, NM(361), SITE(58617)), NM(329), SITE(58618));
(void)(s2_46166 = glue({({ const Value t91062 = Value(std::fabs(num(d_46170))); ({ const Value t91063[] = {Value(2.0)}; invoke(t91062, NM(194), SITE(58619), t91063, uint32_t(1)); }); }), TX(4999), (less(d_46170, Value(0.0), 0) ? TX(5000) : TX(5001)), TX(231), (equal(get(r_46163, NM(65), SITE(58622)), TX(4829)) ? TX(5002) : (truthy(get(G.S36_6008, NM(1847), SITE(58621))) ? get(r_46163, NM(65), SITE(58620)) : TX(4850)))}));
}
}
(void)({ Value t91065 = G.ck_6294; ({ const Value t91064 = (equal(get(t_46161, NM(1820), SITE(58623)), Value(1.0)) ? TX(5003) : (truthy(up__46165) ? TX(2) : time_46162)); set(t91065, NM(83), t91064, SITE(58624)); t91064; }); });
(void)({ Value t91067 = G.cs_6295; ({ const Value t91066 = (truthy(up__46165) ? TX(2) : s2_46166); set(t91067, NM(83), t91066, SITE(58625)); t91066; }); });
(void)({ const Value t91068 = time_46162; set(R4_46164, NM(153), t91068, SITE(58626)); t91068; });
(void)({ const Value t91071 = (truthy(s2_46166) ? ({ const Value t91069 = Value(std::fabs(num(get(get(G.S36_6008, NM(361), SITE(58627)), NM(329), SITE(58628))))); ({ const Value t91070[] = {Value(2.0)}; invoke(t91069, NM(194), SITE(58629), t91070, uint32_t(1)); }); }) : TX(2)); set(R4_46164, NM(329), t91071, SITE(58630)); t91071; });
(void)({ const bool t91072 = (!equal(s2_46166, TX(2)) && less(get(get(G.S36_6008, NM(361), SITE(58631)), NM(329), SITE(58632)), Value(0.0), 3)); set(R4_46164, NM(585), Value(t91072), SITE(58633)); t91072; });
return undefined;
}
// under 31
Value w6480(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_225;
}
// clamp 155
Value w6498(const Call& c) { (void)c;     Value x_46315 = c[0]; Value t91981 = c[1]; if (t91981.undef()) t91981 = Value(0.0); Value a2_46316 = t91981; Value t91982 = c[2]; if (t91982.undef()) t91982 = Value(1.0); Value b_46317 = t91982; 
return (less(x_46315, a2_46316, 0) ? a2_46316 : (less(x_46315, b_46317, 1) ? b_46317 : x_46315));
}
// constructor 314
Value w6507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46336 = c[0]; Value onSize_46337 = c[1]; Value t92162 = c[2]; if (t92162.undef()) t92162 = G.LIVE_47; Value live3_46338 = t92162; 
(void)({ const Value t92163 = el2_46336; set(self, NM(349), t92163, SITE(59872)); t92163; });
(void)({ const Value t92164 = live3_46338; set(self, NM(832), t92164, SITE(59873)); t92164; });
(void)({ const Value t92167 = ({ const Value t92165 = el2_46336; ({ const Value t92166[] = {TX(20), live3_46338}; invoke(t92165, NM(43), SITE(59874), t92166, uint32_t(2)); }); }); set(self, NM(7), t92167, SITE(59875)); t92167; });
(void)({ const double t92170 = ({ const double t92169 = ({ const double t92168 = 0.0; set(self, NM(577), Value(t92168), SITE(59876)); t92168; }); set(self, NM(202), Value(t92169), SITE(59877)); t92169; }); set(self, NM(4), Value(t92170), SITE(59878)); t92170; });
(void)({ const Value t92171 = onSize_46337; set(self, NM(2526), t92171, SITE(59879)); t92171; });
(void)({ const Value t92173 = ({ const Value t92172[] = {Value(function(w6508, "", 0, {self}, 2))}; construct(global(NM(2527), SITE(59880)), t92172, uint32_t(1)); }); set(self, NM(846), t92173, SITE(59881)); t92173; });
(void)({ const Value t92174 = get(self, NM(846), SITE(59882)); ({ const Value t92175[] = {el2_46336}; invoke(t92174, NM(2528), SITE(59883), t92175, uint32_t(1)); }); });
(void)({ const Value t92176 = self; invoke(t92176, NM(2432), SITE(59884), nullptr, uint32_t(0)); });
return self;
}
// metric 497
Value w6526(const Call& c) { (void)c;     Value car3_46406 = c[0]; 
return listed({listed({TX(2743), listed({listed({TX(2793), TX(2752), TX(2753), Value(0.0), get(car3_46406, NM(2376), SITE(60092))}), listed({TX(5125), TX(2755), TX(2756), Value(0.0), get(car3_46406, NM(2377), SITE(60093)), Value(0.0), Value(0.0), Value(((-num(get(car3_46406, NM(2377), SITE(60094)))) * 0.3))}), listed({TX(5126), TX(5127), TX(5128), Value(1.0), Value((equal(get(car3_46406, NM(2097), SITE(60095)), TX(975)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5129), TX(5130), TX(5128), Value(0.0), get(car3_46406, NM(2378), SITE(60096))}), listed({TX(5131), TX(5132), TX(4892), Value(0.0), Value((equal(get(car3_46406, NM(2097), SITE(60097)), TX(975)) ? 130.0 : 300.0))}), listed({TX(5133), TX(5134), TX(5135), Value(1.0), Value(40.0)}), listed({TX(5136), TX(5137), TX(4892), Value(1.0), Value(50.0)}), listed({TX(4320), TX(5138), TX(4320), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5139), ({ Arr* t92359 = array(6); t92359->push((equal(get(car3_46406, NM(2097), SITE(60101)), TX(975)) ? listed({TX(1313), TX(5140), TX(1313), Value(2.0), Value(1.1)}) : listed({TX(4982), TX(5141), TX(4982), Value(2.0), Value((num(get(car3_46406, NM(1991), SITE(60098))) * 1.8)), Value((num(get(car3_46406, NM(1991), SITE(60099))) * 1.12)), Value((num(get(car3_46406, NM(1991), SITE(60100))) * 1.35))}))); spread(t92359, (equal(get(car3_46406, NM(2097), SITE(60102)), TX(2810)) ? listed({listed({TX(5142), TX(5143), TX(5144), Value(0.0), Value(170.0)})}) : Value(array()))); t92359->push(listed({TX(2569), TX(5145), TX(5146), Value(0.0), Value((num(get(car3_46406, NM(2376), SITE(60103))) * 1.25))})); t92359->push(listed({TX(41), TX(5147), TX(5146), Value(1.0), Value((num(get(car3_46406, NM(2376), SITE(60104))) * 0.09))})); t92359->push(listed({TX(5148), TX(5149), TX(5069), Value(1.0), ({ const Value t92363 = ({ Value t92361; t92361 = ({ const Value t92362 = get(car3_46406, NM(547), SITE(60105)); if (t92362.none()) goto L92360; get(t92362, NM(250), SITE(60106)); }); L92360: t92361; }); truthy(t92363) ? t92363 : Value(60.0); })})); spread(t92359, (less(({ Value t92365; t92365 = ({ const Value t92366 = get(car3_46406, NM(2193), SITE(60107)); if (t92366.none()) goto L92364; get(t92366, NM(2127), SITE(60108)); }); L92364: t92365; }), Value(0.0), 1) ? listed({listed({TX(908), TX(5150), TX(4892), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t92359}; })}), listed({TX(3307), ({ const Value t92367 = listed({listed({TX(5151), TX(5152), TX(5044), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5153), TX(5154), TX(5044), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5155), TX(5156), TX(5128), Value(1.0), Value(7.0)}), listed({TX(5157), TX(5158), TX(5044), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t92368[] = {Value(function(w6527, "", 1, {car3_46406}, 2))}; invoke(t92367, NM(53), SITE(60109), t92368, uint32_t(1)); }); })}), listed({TX(5159), listed({listed({TX(5160), TX(5161), TX(5162), Value(0.0), get(car3_46406, NM(2380), SITE(60110))}), listed({TX(2831), TX(5163), TX(4892), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5164), TX(4926), TX(5044), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5165), TX(5166), TX(5167), Value(0.0), get(car3_46406, NM(1919), SITE(60111))}), listed({TX(5168), TX(5169), TX(5170), Value(0.0), Value(900.0)})})}), listed({TX(5171), listed({listed({TX(1457), TX(5172), TX(1457), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5173), TX(5174), TX(5044), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5175), TX(5176), TX(5044), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3176), TX(5177), TX(4892), Value(0.0), Value(100.0)})})})});
}
// set 1312
Value w6650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46949 = c[0]; Value stock_46950 = c[1]; Value tuned_46951 = c[2]; 
(void)({ const Value t93527 = car3_46949; set(self, NM(970), t93527, SITE(61138)); t93527; });
(void)({ const Value t93528 = stock_46950; set(self, NM(2551), t93528, SITE(61139)); t93528; });
(void)({ const Value t93529 = tuned_46951; set(self, NM(2381), t93529, SITE(61140)); t93529; });
Value k_46952 = Value(function(w6651, "k", 1, {}, 2)); Value all6_46953 = ({ const Value t93530 = listed({stock_46950, tuned_46951}); ({ const Value t93531[] = {global(NM(530), SITE(61141))}; invoke(t93530, NM(53), SITE(61142), t93531, uint32_t(1)); }); });
(void)({ const Value t93534 = ({ const Value t93532 = all6_46953; ({ const Value t93533[] = {k_46952}; invoke(t93532, NM(16), SITE(61143), t93533, uint32_t(1)); }); }); set(self, NM(1916), t93534, SITE(61144)); t93534; });
(void)({ const Value t93542 = listed({Value((num(({ const Value t93535 = global(NM(14), SITE(61145)); ({ Arr* t93536 = array(1); spread(t93536, ({ const Value t93537 = get(self, NM(1916), SITE(61146)); invoke(t93537, NM(681), SITE(61147), nullptr, uint32_t(0)); })); const Value t93536r = invoke(t93535, NM(250), SITE(61148), t93536->a, uint32_t(t93536->n)); keep(t93536); t93536r; }); })) * 1.15)), Value((num(({ const Value t93538 = global(NM(14), SITE(61149)); ({ Arr* t93539 = array(1); spread(t93539, ({ const Value t93540 = all6_46953; ({ const Value t93541[] = {Value(function(w6653, "", 1, {}, 2))}; invoke(t93540, NM(500), SITE(61150), t93541, uint32_t(1)); }); })); const Value t93539r = invoke(t93538, NM(250), SITE(61151), t93539->a, uint32_t(t93539->n)); keep(t93539); t93539r; }); })) * 1.15))}); set(self, NM(13), t93542, SITE(61152)); t93542; });
(void)({ const Value t93545 = ({ const Value t93543 = global(NM(14), SITE(61153)); ({ Arr* t93544 = array(2); t93544->push(Value((num(get(car3_46949, NM(1919), SITE(61154))) * 1.06))); spread(t93544, (truthy(tuned_46951) ? get(tuned_46951, NM(0), SITE(61155)) : listed({Value(0.0)}))); const Value t93544r = invoke(t93543, NM(250), SITE(61156), t93544->a, uint32_t(t93544->n)); keep(t93544); t93544r; }); }); set(self, NM(2552), t93545, SITE(61157)); t93545; });
(void)({ const bool t93546 = true; set(get(self, NM(78), SITE(61158)), NM(2429), Value(t93546), SITE(61159)); t93546; });
return undefined;
}
// X 1400
double f6668(double v_47026, double vmax_47019, Value w_47013) { 
return ((v_47026 / vmax_47019) * num(w_47013));
}
// function 1965
Value w6720(const Call& c) { (void)c;   const Value p_47346 = c.fn->held_()[0]; const Value dim15_47352 = c.fn->held_()[1]; const Value W9_47351 = c.fn->held_()[2]; const Value clamp54_47037 = c.fn->held_()[3];  const Value t94477 = listOf(c[0]); Value n3_47353 = element(t94477, 0.0); Value s2_47354 = element(t94477, 1.0); Value f3_47355 = element(t94477, 2.0); Value i_47356 = c[1]; 
double y_47357 = ((-35.0) + (num(i_47356) * 34.0));
bool low9_47358 = less(get(p_47346, NM(163), SITE(61756)), Value(0.82), 0);
(void)({ const Value t94478 = p_47346; ({ const Value t94479[] = {n3_47353, Value((-131.0)), Value((low9_47358 ? (y_47357 + 6.0) : (y_47357 - 1.0))), Value((low9_47358 ? 9.0 : 7.0)), dim15_47352, made(SHAPE(1180), {TX(13), Value(30.0), Value(9.0)})}; invoke(t94478, NM(108), SITE(61757), t94479, uint32_t(6)); }); });
if (!low9_47358) {
(void)({ const Value t94480 = p_47346; ({ const Value t94481[] = {s2_47354, Value((-131.0)), Value((y_47357 + 11.0)), Value(10.0), W9_47351, made(SHAPE(1181), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t94480, NM(39), SITE(61758), t94481, uint32_t(6)); }); });
}
(void)({ const Value t94482 = p_47346; ({ const Value t94483[] = {Value((-131.0)), Value((y_47357 + 19.0)), Value(32.0), Value(2.2), TX(5479)}; invoke(t94482, NM(244), SITE(61759), t94483, uint32_t(5)); }); });
(void)({ const Value t94484 = p_47346; ({ const Value t94485[] = {Value((-131.0)), Value((y_47357 + 19.0)), Value((32.0 * num(({ const Value t94486[] = {f3_47355}; call(clamp54_47037, undefined, t94486, uint32_t(1)); })))), Value(2.2), ((equal(n3_47353, TX(5233)) ? less(f3_47355, Value(0.12), 0) : less(f3_47355, Value(0.92), 1)) ? TX(5471) : W9_47351)}; invoke(t94484, NM(244), SITE(61760), t94485, uint32_t(5)); }); });
return undefined;
}
// V 5898
Value w7030(const Call& c) { Globals& G = *now_; (void)c;     Value D10_49317 = c[0]; 
double top3_49318 = ({ Value t99358 = ({ const Value t99357 = get(get(D10_49317, NM(970), SITE(64744)), NM(2380), SITE(64745)); truthy(t99357) ? t99357 : Value(256.0); }); (num(t99358) * num(get(G.U_21, NM(163), SITE(64746)))); }); double st4_49319 = ((top3_49318 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1228), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_49318 / st4_49319)) * st4_49319)), Value(st4_49319), Value(1.0), Value(1000000000.0)});
}
// live 6091
Value w7051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49410 = c[0]; Value S37_49411 = c[1]; Value D10_49412 = c[2]; Value v_49413 = c[3]; 
(void)({ const Value t99650[] = {Value(34.0), Value(function(w7052, "", 2, {v_49413, S37_49411, p_49410, self}, 2))}; call(G.rowOf_166, undefined, t99650, uint32_t(2)); });
double k_49414 = (truthy(get(v_49413, NM(230), SITE(64942))) ? 1.0 : (truthy(get(v_49413, NM(131), SITE(64941))) ? ({ Value t99651 = get(v_49413, NM(1904), SITE(64938)); (num(t99651) / num(get(get(D10_49412, NM(970), SITE(64939)), NM(2380), SITE(64940)))); }) : 0.0));
(void)({ const Value t99652[] = {Value(20.0), Value(function(w7053, "", 2, {Value(k_49414), p_49410, self}, 2))}; call(G.rowOf_166, undefined, t99652, uint32_t(2)); });
(void)({ const Value t99653 = p_49410; ({ const Value t99654[] = {get(v_49413, NM(940), SITE(64943)), Value(38.0), Value(30.0), Value(29.0), TX(6252), TX(6250), made(SHAPE(1195), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t99653, NM(2587), SITE(64944), t99654, uint32_t(7)); }); });
(void)({ const Value t99655 = p_49410; ({ const Value t99656[] = {get(v_49413, NM(2588), SITE(64945)), Value(32.0), Value(55.0), Value(9.0), TX(6248)}; invoke(t99655, NM(39), SITE(64946), t99656, uint32_t(5)); }); });
(void)({ const Value t99657 = p_49410; ({ const Value t99658[] = {get(v_49413, NM(38), SITE(64947)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t99659 = v_49413; ({ const Value t99660[] = {TX(6252), TX(6253)}; invoke(t99659, NM(268), SITE(64948), t99660, uint32_t(2)); }); }), TX(6250), made(SHAPE(1230), {Value(0.2)})}; invoke(t99657, NM(2587), SITE(64949), t99658, uint32_t(7)); }); });
return undefined;
}
// v 7340
Value w7182(const Call& c) { (void)c;     Value t_50054 = c[0]; Value s2_50055 = c[1]; 
return Value(({ Value t101390 = ({ const Value t101384 = get(t_50054, NM(2445), SITE(66448)); truthy(t101384) ? t101384 : Value(0.0); }); (num(t101390) / num(({ const Value t101389 = ({ const Value t101388 = ({ Value t101386; t101386 = ({ const Value t101387 = get(s2_50055, NM(547), SITE(66449)); if (t101387.none()) goto L101385; get(t101387, NM(250), SITE(66450)); }); L101385: t101386; }); truthy(t101388) ? t101388 : get(s2_50055, NM(547), SITE(66451)); }); truthy(t101389) ? t101389 : Value(60.0); }))); }));
}
// v 7347
Value w7189(const Call& c) { (void)c;     Value t_50062 = c[0]; 
return ({ const Value t101396 = get(t_50062, NM(0), SITE(66458)); truthy(t101396) ? t101396 : Value(0.0); });
}
// on 7693
Value w7223(const Call& c) { Globals& G = *now_; (void)c;     Value p_50218 = c[0]; Value v_50219 = c[1]; Value t_50220 = c[2]; Value c2_50221 = c[3]; Value D10_50222 = c[4]; 

(void)f7224(v_50219, p_50218);
if (truthy(get(D10_50222, NM(124), SITE(66652)))) {
return undefined;
}
double q2_50225 = ({ Value t101634 = get(v_50219, NM(0), SITE(66653)); (num(t101634) / num(get(v_50219, NM(250), SITE(66654)))); }); double R4_50226 = 9.2;
(void)({ const Value t101635 = p_50218; ({ const Value t101636[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6478)}; invoke(t101635, NM(48), SITE(66655), t101636, uint32_t(5)); }); });
(void)({ const Value t101637[] = {p_50218, Value(0.0), Value(0.0), Value((R4_50226 - 0.9)), Value(R4_50226), f7226(({ Value t101638 = get(v_50219, NM(24), SITE(66656)); (num(t101638) / num(get(v_50219, NM(250), SITE(66657)))); })), f7226(1.0), TX(5622)}; call(G.wedge_208, undefined, t101637, uint32_t(8)); });
{ double i_50236 = 0.0;
for (; ({ double t101640 = i_50236; (t101640 <= (num(get(v_50219, NM(250), SITE(66658))) / 500.0)); }); (i_50236 = (i_50236 + 1.0))) {
{
Value g2_50237 = f7226(({ double t101641 = (i_50236 * 500.0); (t101641 / num(get(v_50219, NM(250), SITE(66659)))); })); double C7_50238 = std::cos(num(g2_50237)); double s3_50239 = std::sin(num(g2_50237)); bool b_50240 = (Jmod(i_50236, 2.0) == 0.0);
(void)({ const Value t101642 = p_50218; ({ const Value t101643[] = {(({ double t101644 = (i_50236 * 500.0); less(Value(t101644), get(v_50219, NM(24), SITE(66660)), 3); }) ? TX(6459) : TX(5950)), Value((b_50240 ? 0.32 : 0.18)), Value((C7_50238 * R4_50226)), Value((s3_50239 * R4_50226)), Value((C7_50238 * (R4_50226 - (b_50240 ? 1.3 : 0.9)))), Value((s3_50239 * (R4_50226 - (b_50240 ? 1.3 : 0.9))))}; invoke(t101642, NM(49), SITE(66661), t101643, uint32_t(6)); }); });
if (b_50240) {
(void)({ const Value t101645 = p_50218; ({ const Value t101646[] = {Value((i_50236 / 2.0)), Value((C7_50238 * 6.8)), Value((s3_50239 * 6.8)), Value(1.35), (({ double t101647 = (i_50236 * 500.0); less(Value(t101647), get(v_50219, NM(24), SITE(66662)), 3); }) ? TX(6459) : TX(5950)), G.LEAN_194}; invoke(t101645, NM(2506), SITE(66663), t101646, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101648 = p_50218; ({ const Value t101649[] = {get(v_50219, NM(38), SITE(66664)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t101650 = get(v_50219, NM(0), SITE(66665)); less(t101650, get(v_50219, NM(24), SITE(66666)), 1); }) ? TX(5947) : TX(342)), G.LEAN_194}; invoke(t101648, NM(2506), SITE(66667), t101649, uint32_t(6)); }); });
(void)({ const Value t101651 = p_50218; ({ const Value t101652[] = {get(v_50219, NM(940), SITE(66668)), Value(0.0), Value(3.2), Value(2.2), TX(342), G.LEAN_194}; invoke(t101651, NM(2506), SITE(66669), t101652, uint32_t(6)); }); });
(void)({ const Value t101653 = p_50218; ({ const Value t101654[] = {get(G.U_21, NM(145), SITE(66670)), Value(0.0), Value(5.7), Value(1.0), TX(1758)}; invoke(t101653, NM(2624), SITE(66671), t101654, uint32_t(5)); }); });
Value g_50227 = f7226(q2_50225); double C6_50228 = std::cos(num(g_50227)); double s2_50229 = std::sin(num(g_50227));
(void)({ const Value t101655 = p_50218; ({ const Value t101656[] = {TX(5397), Value(0.5), Value((C6_50228 * 4.6)), Value((s2_50229 * 4.6)), Value((C6_50228 * 8.9)), Value((s2_50229 * 8.9))}; invoke(t101655, NM(49), SITE(66672), t101656, uint32_t(6)); }); });
return undefined;
}
// chief 7872
Value w7252(const Call& c) { Globals& G = *now_; (void)c;     Value i_50310 = c[0]; Value C6_50311 = c[1]; 
Value dial_50312 = ({ const Value t101811 = ({ Value t101809; t101809 = ({ const Value t101810 = C6_50311; if (t101810.none()) goto L101808; get(t101810, NM(2130), SITE(66822)); }); L101808: t101809; }); truthy(t101811) ? t101811 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_50313 = ({ const Value t101812[] = {i_50310}; call(G.norm_216, undefined, t101812, uint32_t(1)); }); Value put7_50314 = element(G.ADDED_226, i_50310);
if (truthy(put7_50314)) {
return made(SHAPE(1249), {element(put7_50314, 0.0), element(put7_50314, 1.0), element(put7_50314, 2.0), (truthy(element(put7_50314, 3.0)) ? ({ const Value t101813 = L3_50313; ({ const Value t101814[] = {Value(function(w7253, "", 1, {put7_50314}, 2))}; invoke(t101813, NM(470), SITE(66823), t101814, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_50315 = ({ const Value t101815 = L3_50313; ({ const Value t101816[] = {Value(function(w7254, "", 1, {}, 2))}; invoke(t101815, NM(470), SITE(66824), t101816, uint32_t(1)); }); });
if ((less(on13_50315, Value(0.0), 3) && !equal(get(element(L3_50313, on13_50315), NM(2038), SITE(66825)), TX(5207)))) {
{
Value c3_50320 = element(L3_50313, on13_50315);
return made(SHAPE(1250), {(truthy(get(c3_50320, NM(582), SITE(66830))) ? ({ Value t101817 = get(get(C6_50311, NM(582), SITE(66826)), NM(7), SITE(66827)); add(t101817, get(c3_50320, NM(7), SITE(66828))); }) : get(c3_50320, NM(7), SITE(66829))), (truthy(get(c3_50320, NM(582), SITE(66835))) ? ({ Value t101818 = get(get(C6_50311, NM(582), SITE(66831)), NM(8), SITE(66832)); add(t101818, get(c3_50320, NM(8), SITE(66833))); }) : get(c3_50320, NM(8), SITE(66834))), Value((({ double t101820 = (truthy(get(c3_50320, NM(582), SITE(66837))) ? 99.0 : (num(get(c3_50320, NM(4), SITE(66836))) / 2.0)); Jmin(t101820, ({ Value t101819 = get(c3_50320, NM(202), SITE(66838)); (num(t101819) * (truthy(get(c3_50320, NM(582), SITE(66839))) ? 1.5 : (equal(i_50310, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_50320, NM(2625), SITE(66840))) ? Value((-1.0)) : on13_50315), get(c3_50320, NM(582), SITE(66841)), Value(1.0)});
}
}
Box* n3_50316 = box(({ const Value t101821 = L3_50313; ({ const Value t101822[] = {Value(function(w7255, "", 1, {}, 2))}; invoke(t101821, NM(470), SITE(66842), t101822, uint32_t(1)); }); }));
if (less(n3_50316->v, Value(0.0), 0)) {
{
Box* best2_50322 = box(Value(INFINITY));
(void)({ const Value t101823 = L3_50313; ({ const Value t101824[] = {Value(function(w7256, "", 2, {dial_50312, Value(reinterpret_cast<uint64_t>(best2_50322), 0), Value(reinterpret_cast<uint64_t>(n3_50316), 0)}, 2))}; invoke(t101823, NM(21), SITE(66843), t101824, uint32_t(1)); }); });
}
}
Value c2_50317 = element(L3_50313, n3_50316->v);
return (!truthy(c2_50317) ? made(SHAPE(1249), {element(dial_50312, 0.0), element(dial_50312, 1.0), element(dial_50312, 2.0), Value((-1.0))}) : made(SHAPE(1251), {(truthy(get(c2_50317, NM(2038), SITE(66845))) ? get(c2_50317, NM(7), SITE(66844)) : element(dial_50312, 0.0)), (truthy(get(c2_50317, NM(2038), SITE(66847))) ? get(c2_50317, NM(8), SITE(66846)) : element(dial_50312, 1.0)), (truthy(get(c2_50317, NM(2038), SITE(66850))) ? Value(({ Value t101826 = get(c2_50317, NM(157), SITE(66848)); Jmax(num(t101826), ({ Value t101825 = element(dial_50312, 2.0); Jmin(num(t101825), (num(get(c2_50317, NM(157), SITE(66849))) * 1.1)); })); })) : element(dial_50312, 2.0)), n3_50316->v, get(c2_50317, NM(582), SITE(66851))}));
}
// step 8809
Value w7375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_50809 = c[0]; Value ride6_50810 = c[1]; Value v_50811 = c[2]; Value dt_50812 = c[3]; 
double u_50813 = std::fabs(num(v_50811));
if (!truthy(({ Value t103216; t103216 = ({ const Value t103217 = ride6_50810; if (t103217.none()) goto L103215; get(t103217, NM(2151), SITE(68192)); }); L103215: t103216; }))) {
(void)({ const double t103218 = 0.0; set(self, NM(679), Value(t103218), SITE(68193)); t103218; });
}
if (!truthy(want_50809)) {
(void)({ const double t103219 = 0.0; set(self, NM(163), Value(t103219), SITE(68194)); t103219; });
} else {
if (truthy(({ Value t103221; t103221 = ({ const Value t103222 = ride6_50810; if (t103222.none()) goto L103220; get(t103222, NM(2151), SITE(68195)); }); L103220: t103221; }))) {
{
if ((({ const Value t103223 = self; const double t103225 = num(get(t103223, NM(679), SITE(68196))); const double t103226 = (t103225 + 1.0); set(t103223, NM(679), Value(t103226), SITE(68197)); t103225; }) > 1.0)) {
(void)({ const double t103227 = Jmax(0.0, (num(get(self, NM(163), SITE(68198))) - (Jmin(num(dt_50812), 0.05) / 0.35))); set(self, NM(163), Value(t103227), SITE(68199)); t103227; });
}
}
} else {
(void)({ const double t103228 = (((u_50813 < 2.0) || (less(get(self, NM(163), SITE(68200)), Value(0.0), 1) && (u_50813 < 8.0))) ? 1.0 : 0.0); set(self, NM(163), Value(t103228), SITE(68201)); t103228; });
}
}
return get(self, NM(163), SITE(68202));
}
// ease 8867
Value w7382(const Call& c) { Globals& G = *now_; (void)c;     Value x_50854 = c[0]; Value a2_50855 = c[1]; Value b_50856 = c[2]; 
return ({ const Value t103332[] = {({ const Value t103333[] = {Value(({ double t103334 = (num(x_50854) - num(a2_50855)); (t103334 / (num(b_50856) - num(a2_50855))); }))}; call(G.clamp4_255, undefined, t103333, uint32_t(1)); })}; call(G.S2_257, undefined, t103332, uint32_t(1)); });
}
// strokes 9825
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value word4_51394 = c[0]; 
if (equal(word4_51394, TX(766))) {
return made(SHAPE(1276), {Value(1.5), G.MAN2_365});
}
Value l_51395 = Value(array());
double x_51396 = 0.0;
for (Walk t104271(word4_51394); t104271.next();) { Value ch2_51397 = t104271.now();
{
for (Walk t104272(({ const Value t104273 = element(G.LET_364, ch2_51397); truthy(t104273) ? t104273 : Value(array()); })); t104272.next();) { Value q2_51398 = t104272.now();
(void)({ const Value t104274 = l_51395; ({ const Value t104275[] = {listed({({ Value t104276 = element(q2_51398, 0.0); add(t104276, Value(x_51396)); }), element(q2_51398, 1.0), ({ Value t104277 = element(q2_51398, 2.0); add(t104277, Value(x_51396)); }), element(q2_51398, 3.0), Value(0.14)})}; invoke(t104274, NM(2), SITE(68970), t104275, uint32_t(1)); }); });
}
(void)(x_51396 = (x_51396 + 0.72));
}
}
return made(SHAPE(1276), {Value((x_51396 - 0.1)), l_51395});
}
// function 10841
Value w7529(const Call& c) { (void)c;   const Value f3_51590 = c.fn->held_()[0];  Value i_51592 = c[0]; 
return ({ const Value t104563[] = {({ const Value t104564 = f3_51590; ({ const Value t104565[] = {i_51592, add(i_51592, Value(2.0))}; invoke(t104564, NM(231), SITE(69175), t104565, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(69174)), undefined, t104563, uint32_t(2)); });
}
// grown 10862
Value w7532(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51597 = c[0]; Value x_51598 = c[1]; Value y_51599 = c[2]; Value T5_51600 = c[3]; Value l_51601 = c[4]; 
if (!truthy(G.plant_451)) {
return undefined;
}
double w_51602 = 0.12;
for (Walk t104567(l_51601); t104567.next();) { Value p_51603 = t104567.now();
{
double e_51604 = std::fabs(num(element(p_51603, 0.0)));
if ((e_51604 > w_51602)) {
(void)(w_51602 = e_51604);
}
}
}
(void)({ const Value t104568[] = {c2_51597, Value((num(x_51598) - (w_51602 * num(T5_51600)))), Value((num(y_51599) - num(T5_51600))), add(x_51598, Value((w_51602 * num(T5_51600)))), add(y_51599, Value((0.02 * num(T5_51600))))}; call(G.plant_451, undefined, t104568, uint32_t(5)); });
return undefined;
}
// box 12331
Value w7608(const Call& c) { (void)c; Value self = c.self;    Value a2_51884 = c[0]; Value b_51885 = c[1]; Value w_51886 = c[2]; Value h4_51887 = c[3]; Value f3_51888 = c[4]; Value s2_51889 = c[5]; 
(void)({ const Value t105026 = self; ({ const Value t105027[] = {listed({listed({a2_51884, b_51885}), listed({add(a2_51884, w_51886), b_51885}), listed({add(a2_51884, w_51886), add(b_51885, h4_51887)}), listed({a2_51884, add(b_51885, h4_51887)})}), f3_51888, s2_51889}; invoke(t105026, NM(274), SITE(69573), t105027, uint32_t(3)); }); });
return undefined;
}
// river 12621
Value w7623(const Call& c) { (void)c;     Value K_52070 = c[0]; 
return ({ const Value t105641 = get(({ Value t105639 = get(K_52070, NM(399), SITE(69969)); element(t105639, get(K_52070, NM(400), SITE(69970))); }), NM(447), SITE(69971)); truthy(t105641) ? t105641 : get(({ Value t105640 = get(K_52070, NM(399), SITE(69972)); element(t105640, get(K_52070, NM(402), SITE(69973))); }), NM(447), SITE(69974)); });
}
// familyOf 13959
Value w7749(const Call& c) { Globals& G = *now_; (void)c;     Value i_52766 = c[0]; 
bool alp2_52767 = (equal(get(i_52766, NM(403), SITE(71042)), TX(6629)) || equal(get(i_52766, NM(403), SITE(71043)), TX(207))); bool slate_52768 = (equal(get(i_52766, NM(403), SITE(71044)), TX(6630)) || equal(get(i_52766, NM(403), SITE(71045)), TX(6631)));
return made(SHAPE(1301), {Value(alp2_52767), (truthy(({ const Value t107320 = G.LOWLAND_615; ({ const Value t107321[] = {get(i_52766, NM(403), SITE(71046))}; invoke(t107320, NM(58), SITE(71047), t107321, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_52768 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_52767 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t107322 = G.LOWLAND_615; ({ const Value t107323[] = {get(i_52766, NM(403), SITE(71048))}; invoke(t107322, NM(58), SITE(71049), t107323, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_52767 ? 7.7 : 10.3))});
}
// share 18139
Value w8110(const Call& c) { (void)c;   const Value C6_55042 = c.fn->held_()[0]; const Value sd_55007 = c.fn->held_()[1]; const Value K_54998 = c.fn->held_()[2]; const Value k_55041 = c.fn->held_()[3];  Value X_55043 = c[0]; Value zz_55044 = c[1]; 
return Value(({ Value t113891 = ({ const Value t113887 = C6_55042; ({ const Value t113888[] = {sd_55007, X_55043, zz_55044}; invoke(t113887, NM(61), SITE(75334), t113888, uint32_t(3)); }); }); (num(t113891) * num(({ const Value t113889 = get(K_54998, NM(149), SITE(75335)); ({ const Value t113890[] = {X_55043, Value(function(w8111, "", 1, {k_55041}, 2))}; invoke(t113889, NM(328), SITE(75336), t113890, uint32_t(2)); }); }))); }));
}
// function 21462
Value w8318(const Call& c) { (void)c;   const double g_55948 = num(c.fn->held_()[0]);  Value t_55949 = c[0]; 
return Value((num(t_55949) / g_55948));
}
// tree 22088
Value w8350(const Call& c) { (void)c;     Value c2_56031 = c[0]; Value a2_56032 = c[1]; Value b_56033 = c[2]; Value y_56034 = c[3]; 
double A3_56035 = (num(a2_56032) - 0.5); Value B13_56036 = add(b_56033, Value(0.45)); double n3_56037 = 7.0; double w_56038 = (num(B13_56036) - A3_56035);
(void)({ const Value t116051 = c2_56031; ({ const Value t116052[] = {B13_56036, add(y_56034, Value(0.1))}; invoke(t116051, NM(186), SITE(76581), t116052, uint32_t(2)); }); });
(void)({ const Value t116053 = c2_56031; ({ const Value t116054[] = {B13_56036, add(y_56034, Value(0.24))}; invoke(t116053, NM(185), SITE(76582), t116054, uint32_t(2)); }); });
{ double i_56039 = 0.0;
for (; (i_56039 < n3_56037); (i_56039 = (i_56039 + 1.0))) {
{
double x_56040 = ({ double t116056 = (num(B13_56036) - 0.12); (t116056 - ((i_56039 * w_56038) / n3_56037)); }); double t_56041 = (0.3 * (1.0 - (i_56039 / n3_56037)));
(void)({ const Value t116057 = c2_56031; ({ const Value t116058[] = {Value(x_56040), add(add(y_56034, Value(0.22)), Value(t_56041))}; invoke(t116057, NM(185), SITE(76583), t116058, uint32_t(2)); }); });
(void)({ const Value t116059 = c2_56031; ({ const Value t116060[] = {Value((x_56040 - ((w_56038 / n3_56037) * 0.5))), add(add(y_56034, Value(0.2)), Value((t_56041 * 0.62)))}; invoke(t116059, NM(185), SITE(76584), t116060, uint32_t(2)); }); });
}
} }
(void)({ const Value t116061 = c2_56031; ({ const Value t116062[] = {Value((A3_56035 - 0.1)), add(y_56034, Value(0.16))}; invoke(t116061, NM(185), SITE(76585), t116062, uint32_t(2)); }); });
(void)({ const Value t116063 = c2_56031; ({ const Value t116064[] = {Value((num(B13_56036) - 0.1)), add(y_56034, Value(0.04))}; invoke(t116063, NM(185), SITE(76586), t116064, uint32_t(2)); }); });
(void)({ const Value t116065 = c2_56031; invoke(t116065, NM(184), SITE(76587), nullptr, uint32_t(0)); });
return Value(true);
}
// halts 23984
Value w8484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56607 = c[0]; Value back5_56608 = c[1]; Value R4_56609 = c[2]; Value time_56610 = c[3]; 
Value T5_56611 = get(self, NM(561), SITE(78226)); Value w_56612 = get(T5_56611, NM(4), SITE(78227)); Value l_56613 = ({ const Value t117610 = ({ const Value t117608 = w_56612; ({ const Value t117609[] = {Value((num(s2_56607) - num(back5_56608))), add(s2_56607, R4_56609), TX(230)}; invoke(t117608, NM(75), SITE(78228), t117609, uint32_t(3)); }); }); set(self, NM(203), t117610, SITE(78229)); t117610; }); Value out10_56614 = Value(array());
for (Walk t117611(l_56613); t117611.next();) { Value i_56615 = t117611.now();
{
const Value t117612 = listOf(f23(i_56615, time_56610, get(w_56612, NM(79), SITE(78230)))); Value c2_56616 = element(t117612, 0.0); Value left_56617 = element(t117612, 1.0);
Value F6_56618 = ({ const Value t117613 = get(self, NM(498), SITE(78231)); ({ const Value t117614[] = {get(i_56615, NM(78), SITE(78232))}; invoke(t117613, NM(196), SITE(78233), t117614, uint32_t(1)); }); });
if (!truthy(F6_56618)) {
{
if (less(get(get(self, NM(498), SITE(78234)), NM(197), SITE(78235)), Value(30.0), 1)) {
(void)({ const Value t117615 = get(self, NM(498), SITE(78236)); invoke(t117615, NM(198), SITE(78237), nullptr, uint32_t(0)); });
}
(void)({ const Value t117616 = get(self, NM(498), SITE(78238)); ({ const Value t117617[] = {get(i_56615, NM(78), SITE(78239)), (F6_56618 = construct(global(NM(482), SITE(78240)), nullptr, uint32_t(0)))}; invoke(t117616, NM(199), SITE(78241), t117617, uint32_t(2)); }); });
}
}
if (equal(c2_56616, TX(44))) {
{
(void)({ const Value t117618 = F6_56618; invoke(t117618, NM(198), SITE(78242), nullptr, uint32_t(0)); });
(void)({ const bool t117619 = false; set(F6_56618, NM(24), Value(t117619), SITE(78243)); t117619; });
continue;
}
}
if (!truthy(get(F6_56618, NM(24), SITE(78244)))) {
{
(void)({ const bool t117620 = true; set(F6_56618, NM(24), Value(t117620), SITE(78245)); t117620; });
for (Walk t117621(get(T5_56611, NM(203), SITE(78246))); t117621.next();) { Value o_56619 = t117621.now();
{
double x_56620 = ({ double t117624 = (({ double t117623 = ({ Value t117622 = get(i_56615, NM(78), SITE(78247)); (num(t117622) - num(get(o_56619, NM(78), SITE(78248)))); }); (t117623 * num(get(o_56619, NM(144), SITE(78249)))); }) - 7.5); (t117624 - (num(get(o_56619, NM(59), SITE(78250))) / 2.0)); });
if (((x_56620 > (-2.0)) && (((({ Value t117625 = get(o_56619, NM(187), SITE(78251)); (num(t117625) * num(get(o_56619, NM(187), SITE(78252)))); }) / 2.0) / Jmax(0.1, (x_56620 - 1.0))) > 2.6))) {
(void)({ const Value t117626 = F6_56618; ({ const Value t117627[] = {o_56619}; invoke(t117626, NM(240), SITE(78253), t117627, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t117628 = out10_56614; ({ const Value t117629[] = {made(SHAPE(1392), {get(i_56615, NM(78), SITE(78254)), Value(1.0), Value(true), Value(true), F6_56618, Value(true), left_56617})}; invoke(t117628, NM(2), SITE(78255), t117629, uint32_t(1)); }); });
}
}
return out10_56614;
}
// halt 25860
Value w8653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57560 = c[0]; 
Value r_57561 = null;
for (Walk t120257(get(self, NM(2800), SITE(80976))); t120257.next();) { Value h4_57562 = t120257.now();
if (truthy(get(h4_57562, NM(241), SITE(80977)))) {
{
double d_57563 = ({ double t120259 = (({ double t120258 = (num(get(h4_57562, NM(78), SITE(80978))) - num(s2_57560)); (t120258 - num(get(h4_57562, NM(370), SITE(80979)))); }) - 7.5); (t120259 - (num(get(self, NM(59), SITE(80980))) / 2.0)); });
if ((((d_57563 > (-1.0)) && (!truthy(r_57561) || less(Value(d_57563), get(r_57561, NM(247), SITE(80981)), 0))) && !({ Value t120260 = get(self, NM(2873), SITE(80982)); equal(t120260, get(h4_57562, NM(78), SITE(80983))); }))) {
(void)(r_57561 = made(SHAPE(1412), {Value(d_57563), Value(0.0), get(h4_57562, NM(78), SITE(80984))}));
}
}
}
}
if ((!truthy(r_57561) || less(get(r_57561, NM(247), SITE(80985)), Value(260.0), 1))) {
return null;
}
for (Walk t120261(get(self, NM(203), SITE(80986))); t120261.next();) { Value o_57564 = t120261.now();
if (((less(get(o_57564, NM(144), SITE(80987)), Value(0.0), 1) && !truthy(get(o_57564, NM(552), SITE(80988)))) && (std::fabs(({ Value t120262 = get(o_57564, NM(54), SITE(80989)); (num(t120262) - Jmax(0.0, num(get(self, NM(964), SITE(80990))))); })) < 0.5))) {
{
double d_57565 = (({ double t120264 = (num(get(o_57564, NM(78), SITE(80991))) - num(s2_57560)); (t120264 - (num(({ Value t120263 = get(o_57564, NM(59), SITE(80992)); add(t120263, get(self, NM(59), SITE(80993))); })) / 2.0)); }) - 2.5);
if ((((d_57565 > (-1.0)) && less(Value(d_57565), get(r_57561, NM(247), SITE(80994)), 0)) && ({ Value t120265 = get(o_57564, NM(78), SITE(80995)); less(t120265, get(r_57561, NM(78), SITE(80996)), 0); }))) {
(void)(r_57561 = made(SHAPE(1412), {Value(d_57565), Value((less(get(o_57564, NM(187), SITE(80998)), Value(1.0), 0) ? 0.0 : (num(get(o_57564, NM(187), SITE(80997))) * 0.6))), get(r_57561, NM(78), SITE(80999))}));
}
}
}
}
return r_57561;
}
// ease2 26915
Value w8680(const Call& c) { Globals& G = *now_; (void)c;     Value x_57867 = c[0]; Value a2_57868 = c[1]; Value b_57869 = c[2]; 
Value u_57870 = ({ const Value t121459[] = {Value(({ double t121460 = (num(x_57867) - num(a2_57868)); (t121460 / (num(b_57869) - num(a2_57868))); }))}; call(G.lim_1073, undefined, t121459, uint32_t(1)); });
return Value(({ double t121461 = (num(u_57870) * num(u_57870)); (t121461 * (3.0 - (2.0 * num(u_57870)))); }));
}
// stand 26924
Value w8683(const Call& c) { Globals& G = *now_; (void)c;     Value t_57878 = c[0]; 
return made(SHAPE(1420), {Value((0.02 * num(({ const Value t121468[] = {Value((num(t_57878) * 0.7))}; call(G.sin2_1065, undefined, t121468, uint32_t(1)); })))), G.D3_1078, G.E_1079});
}
// low 27069
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value t_57972 = c[0]; 
return made(SHAPE(1448), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t121641[] = {Value((num(t_57972) * 4.0))}; call(G.sin2_1065, undefined, t121641, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// hug 27079
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value t_57981 = c[0]; 
return made(SHAPE(646), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t121652[] = {Value((num(t_57981) * 5.0))}; call(G.sin2_1065, undefined, t121652, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// juggle 27106
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value t_58000 = c[0]; 
return made(SHAPE(1425), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t121682[] = {Value((num(t_58000) * 9.0))}; call(G.sin2_1065, undefined, t121682, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t121683[] = {Value((num(t_58000) * 9.0))}; call(G.sin2_1065, undefined, t121683, uint32_t(1)); })))))}), Value((-0.3))});
}
// bend 28212
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_58089 = c[0]; Value ay2_58090 = c[1]; Value bx3_58091 = c[2]; Value by3_58092 = c[3]; Value la_58093 = c[4]; Value lb_58094 = c[5]; Value sg_58095 = c[6]; 
double dx_58096 = (num(bx3_58091) - num(ax2_58089)); double dy_58097 = (num(by3_58092) - num(ay2_58090)); Value d_58098 = ({ const Value t121852 = ({ const Value t121851[] = {Value(dx_58096), Value(dy_58097)}; call(G.hypot3_1094, undefined, t121851, uint32_t(2)); }); truthy(t121852) ? t121852 : Value(0.000001); });
double m3_58099 = (num(add(la_58093, lb_58094)) * 0.9995);
if (less(d_58098, Value(m3_58099), 1)) {
(void)(d_58098 = Value(m3_58099));
}
Value a2_58100 = ({ const Value t121853[] = {Value(({ double t121857 = ({ double t121856 = ({ double t121854 = (num(la_58093) * num(la_58093)); (t121854 - (num(lb_58094) * num(lb_58094))); }); (t121856 + ({ Value t121855 = d_58098; (num(t121855) * num(d_58098)); })); }); (t121857 / (2.0 * num(d_58098))); })), Value((-num(la_58093))), la_58093}; call(G.clamp4_255, undefined, t121853, uint32_t(3)); }); Value h4_58101 = ({ const Value t121858[] = {({ const Value t121859[] = {Value(0.0), Value(({ double t121860 = (num(la_58093) * num(la_58093)); (t121860 - (num(a2_58100) * num(a2_58100))); }))}; call(G.max3_1090, undefined, t121859, uint32_t(2)); })}; call(G.sqrt3_1092, undefined, t121858, uint32_t(1)); }); Value l_58102 = ({ const Value t121862 = ({ const Value t121861[] = {Value(dx_58096), Value(dy_58097)}; call(G.hypot3_1094, undefined, t121861, uint32_t(2)); }); truthy(t121862) ? t121862 : Value(0.000001); });
(void)(dx_58096 = (dx_58096 / num(l_58102)));
(void)(dy_58097 = (dy_58097 / num(l_58102)));
return listed({Value(({ Value t121863 = add(ax2_58089, Value((dx_58096 * num(a2_58100)))); (num(t121863) - ((dy_58097 * num(h4_58101)) * num(sg_58095))); })), ({ Value t121864 = add(ay2_58090, Value((dy_58097 * num(a2_58100)))); add(t121864, Value(((dx_58096 * num(h4_58101)) * num(sg_58095)))); })});
}
// function 29969
Value w8839(const Call& c) { Globals& G = *now_; (void)c;   const Value b_58188 = c.fn->held_()[0]; const Value k_58189 = c.fn->held_()[1];  Value p_58190 = c[0]; Value i_58191 = c[1]; 
return listed({({ const Value t121980[] = {element(p_58190, 0.0), element(element(b_58188, i_58191), 0.0), k_58189}; call(G.mix3_256, undefined, t121980, uint32_t(3)); }), ({ const Value t121981[] = {element(p_58190, 1.0), element(element(b_58188, i_58191), 1.0), k_58189}; call(G.mix3_256, undefined, t121981, uint32_t(3)); })});
}
// reach2 30792
Value w8863(const Call& c) { (void)c;     Value q2_58275 = c[0]; 
Value x_58276 = Value(0.0); Value y_58277 = Value(0.0); double low9_58278 = 9.0;
double s2_58279 = std::sin((-num(get(q2_58275, NM(804), SITE(82705))))); double k_58280 = std::cos(num(get(q2_58275, NM(804), SITE(82706))));
for (Walk t122142(({ const Value t122144 = get(q2_58275, NM(202), SITE(82707)); ({ const Value t122145[] = {regex(TX(6844), "g")}; invoke(t122144, NM(2341), SITE(82708), t122145, uint32_t(1)); }); })); t122142.next();) { const Value t122143 = listOf(t122142.now()); Value t_58283 = element(t122143, 1.0); Value n3_58284 = element(t122143, 2.0);
{
Value v_58285 = ({ const Value t122149 = ({ const Value t122148 = ({ const Value t122146 = n3_58284; ({ const Value t122147[] = {regex(TX(6843), "g")}; invoke(t122146, NM(1086), SITE(82709), t122147, uint32_t(1)); }); }); truthy(t122148) ? t122148 : Value(array()); }); ({ const Value t122150[] = {global(NM(1085), SITE(82710))}; invoke(t122149, NM(16), SITE(82711), t122150, uint32_t(1)); }); });
if (equal(t_58283, TX(1979))) {
(void)(x_58276 = element(v_58285, 0.0));
} else {
if (equal(t_58283, TX(1716))) {
(void)(y_58277 = element(v_58285, 0.0));
} else {
{
(void)(x_58276 = element(v_58285, (num(lengthOf(v_58285, SITE(82712))) - 2.0)));
(void)(y_58277 = element(v_58285, (num(lengthOf(v_58285, SITE(82713))) - 1.0)));
}
}
}
(void)(low9_58278 = ({ double t122152 = low9_58278; Jmin(t122152, ({ double t122151 = (num(x_58276) * s2_58279); (t122151 + (num(y_58277) * k_58280)); })); }));
}
}
double need3_58281 = Jmax(0.0, (num(({ double t122153 = low9_58278; add(Value(t122153), element(get(q2_58275, NM(253), SITE(82714)), 1.0)); })) - 0.05)); double dip2_58282 = Jmin((0.07 * num(get(q2_58275, NM(454), SITE(82715)))), need3_58281);
(void)({ const double t122154 = Jmin(0.45, ((need3_58281 - dip2_58282) / Jmax(0.1, (-low9_58278)))); set(q2_58275, NM(95), Value(t122154), SITE(82716)); t122154; });
return Value(dip2_58282);
}
// railOff 31159
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58320 = c[0]; Value side7_58321 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t122213[] = {q2_58320, side7_58321}; call(G.paved_1201, undefined, t122213, uint32_t(2)); })))));
}
// lit4 32217
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value K_58712 = c[0]; Value T5_58713 = c[1]; Value n3_58714 = c[2]; Value t123254 = c[3]; if (t123254.undef()) t123254 = G.GLASS3_1274; Value q2_58715 = t123254; 
return ({ const Value t123255 = K_58712; ({ const Value t123256[] = {({ const Value t123257 = T5_58713; ({ const Value t123258[] = {q2_58715}; invoke(t123257, NM(677), SITE(83584), t123258, uint32_t(1)); }); }), G.WARM8_1275, Value((0.85 * num(({ const Value t123259 = get(K_58712, NM(191), SITE(83585)); ({ const Value t123260[] = {Value((0.2 + (0.3 * num(n3_58714)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t123259, NM(131), SITE(83586), t123260, uint32_t(4)); }); }))))}; invoke(t123255, NM(263), SITE(83587), t123256, uint32_t(3)); }); });
}
// function 38082
static Sleeper g9177(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59509 = c[0]; 
Value a2_59510 = ({ const Value t126078 = S37_59509; ({ const Value t126079[] = {TX(1012), TX(250)}; invoke(t126078, NM(960), SITE(85625), t126079, uint32_t(2)); }); }); Value b_59511 = ({ const Value t126080 = S37_59509; ({ const Value t126081[] = {TX(1086), Value((num(get(S37_59509, NM(7), SITE(85626))) - 0.8)), get(S37_59509, NM(138), SITE(85627))}; invoke(t126080, NM(967), SITE(85628), t126081, uint32_t(3)); }); });
(void)({ const Value t126082 = get(S37_59509, NM(138), SITE(85629)); set(a2_59510, NM(138), t126082, SITE(85630)); t126082; });
{ double i_59512 = 0.0;
for (; (i_59512 < 5.0); (i_59512 = (i_59512 + 1.0))) {
{
(void)(co_await Each{({ const Value t126084 = a2_59510; ({ const Value t126085[] = {Value((num(({ Value t126086 = get(S37_59509, NM(7), SITE(85631)); add(t126086, Value((i_59512 * 0.5))); })) - 1.0)), get(S37_59509, NM(138), SITE(85632)), made(SHAPE(208), {Value(0.6)})}; invoke(t126084, NM(958), SITE(85633), t126085, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126087 = a2_59510; ({ const Value t126088[] = {TX(785), ({ const Value t126089 = S37_59509; ({ const Value t126090[] = {Value(3.0), Value(6.0)}; invoke(t126089, NM(145), SITE(85634), t126090, uint32_t(2)); }); }), made(SHAPE(236), {TX(800), Value(1.0)})}; invoke(t126087, NM(962), SITE(85635), t126088, uint32_t(3)); }); })});
if (truthy(({ const Value t126091 = S37_59509; ({ const Value t126092[] = {Value(0.4)}; invoke(t126091, NM(253), SITE(85636), t126092, uint32_t(1)); }); }))) {
(void)({ const Value t126093 = S37_59509; ({ const Value t126094[] = {TX(800), Value((-24.0)), a2_59510}; invoke(t126093, NM(943), SITE(85637), t126094, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t126095 = a2_59510; ({ const Value t126096[] = {TX(856), Value(2.5)}; invoke(t126095, NM(962), SITE(85638), t126096, uint32_t(2)); }); })});
(void)({ const bool t126097 = true; set(b_59511, NM(968), Value(t126097), SITE(85639)); t126097; });
(void)(co_await Each{({ const Value t126098 = a2_59510; invoke(t126098, NM(475), SITE(85640), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 39878
static Sleeper g9288(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t128255 = c[0]; if (t128255.undef()) t128255 = Value(12.0); Value secs2_59868 = t128255; Value t128256 = c[1]; if (t128256.undef()) t128256 = Value(object()); Value o_59869 = t128256; 
Value P15_59870 = get(get(self, NM(909), SITE(87216)), NM(969), SITE(87217));
if (({ Value t128257 = get(P15_59870, NM(899), SITE(87218)); equal(t128257, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t128258 = self; ({ const Value t128259[] = {get(P15_59870, NM(899), SITE(87219)), get(G.Z2_1411, NM(366), SITE(87220)), o_59869}; invoke(t128258, NM(958), SITE(87221), t128259, uint32_t(3)); }); })});
(void)({ const Value t128260 = get(self, NM(645), SITE(87222)); ({ const Value t128261[] = {TX(1239), Value((-20.0)), self}; invoke(t128260, NM(943), SITE(87223), t128261, uint32_t(3)); }); });
Value R4_59871 = get(get(self, NM(909), SITE(87224)), NM(445), SITE(87225));
if (truthy(R4_59871)) {
{
(void)(co_await Each{({ const Value t128262 = R4_59871; ({ const Value t128263[] = {self, secs2_59868, o_59869}; invoke(t128262, NM(2899), SITE(87226), t128263, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128264 = self; ({ const Value t128265[] = {get(P15_59870, NM(899), SITE(87227)), get(G.Z2_1411, NM(366), SITE(87228)), o_59869}; invoke(t128264, NM(958), SITE(87229), t128265, uint32_t(3)); }); })});
(void)({ const Value t128266 = get(self, NM(645), SITE(87230)); ({ const Value t128267[] = {TX(1239), Value((-22.0)), self}; invoke(t128266, NM(943), SITE(87231), t128267, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t128268 = true; set(self, NM(992), Value(t128268), SITE(87232)); t128268; });
(void)(co_await Each{({ const Value t128269 = get(self, NM(645), SITE(87233)); ({ const Value t128270[] = {secs2_59868}; invoke(t128269, NM(894), SITE(87234), t128270, uint32_t(1)); }); })});
(void)({ const bool t128271 = false; set(self, NM(992), Value(t128271), SITE(87235)); t128271; });
(void)({ const Value t128272 = get(P15_59870, NM(899), SITE(87236)); set(self, NM(7), t128272, SITE(87237)); t128272; });
(void)({ const Value t128273 = get(G.Z2_1411, NM(366), SITE(87238)); set(self, NM(138), t128273, SITE(87239)); t128273; });
co_return undefined;
}
Value w9288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40553
Value w9390(const Call& c) { (void)c;   const Value late3_60151 = c.fn->held_()[0];  Value q2_60166 = c[0]; 
return Value(!truthy(({ const Value t129335 = late3_60151; ({ const Value t129336[] = {q2_60166}; invoke(t129335, NM(58), SITE(88222), t129336, uint32_t(1)); }); })));
}
// lane 40625
Value w9403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60228 = c[0]; 
Value M7_60229 = get(self, NM(2507), SITE(88345));
return (({ Value t129446 = ({ const Value t129445[] = {Value((num(x_60228) - num(get(M7_60229, NM(7), SITE(88349)))))}; call(G.abs7_1405, undefined, t129445, uint32_t(1)); }); less(t129446, Value((num(get(M7_60229, NM(59), SITE(88350))) / 2.0)), 0); }) ? get(M7_60229, NM(138), SITE(88346)) : Value((30.0 - ({ double t129444 = ({ double t129441 = (30.0 - num(get(M7_60229, NM(138), SITE(88347)))); (t129441 * num(({ const Value t129440[] = {x_60228, Value(14.1)}; call(G.lat_1226, undefined, t129440, uint32_t(2)); }))); }); (t129444 / num(({ const Value t129442[] = {Value(1.0), ({ const Value t129443[] = {get(M7_60229, NM(7), SITE(88348)), Value(14.1)}; call(G.lat_1226, undefined, t129443, uint32_t(2)); })}; call(G.max8_1404, undefined, t129442, uint32_t(2)); }))); }))));
}
// hit2 40631
Value f9405(Value g_60236, Value u_60237, Value w_60238, Value P15_60234) { Globals& G = *now_; 
return ({ const Value t129477[] = {g_60236, add(u_60237, P15_60234), w_60238, Value(((num(({ const Value t129478[] = {g_60236}; call(G.width_1232, undefined, t129478, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_60236, NM(893), SITE(88376)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1421, undefined, t129477, uint32_t(5)); });
}
// function 44243
Value w9606(const Call& c) { (void)c;   const Value g_61389 = c.fn->held_()[0];  const Value t131777 = listOf(c[0]); Value c2_61390 = element(t131777, 0.0); Value p_61391 = element(t131777, 1.0); 
return ({ const Value t131778 = g_61389; ({ const Value t131779[] = {p_61391, c2_61390}; invoke(t131778, NM(45), SITE(89965), t131779, uint32_t(2)); }); });
}
// closePath 47365
Value w9645(const Call& c) { (void)c;   const Value p_61526 = c.fn->held_()[0];   
(void)({ const Value t132119 = p_61526; invoke(t132119, NM(184), SITE(90115), nullptr, uint32_t(0)); });
return undefined;
}
// function 47562
Value w9662(const Call& c) { (void)c;     Value a2_61597 = c[0]; 
return listed({Value((num(get(a2_61597, NM(7), SITE(90198))) * 100.0)), Value((num(get(a2_61597, NM(8), SITE(90199))) * 100.0)), Value((num(get(a2_61597, NM(226), SITE(90200))) * 100.0))});
}
// function 47615
Value w9700(const Call& c) { (void)c;     Value t2_61683 = c[0]; 
return ({ const Value t132442 = ({ const Value t132440 = t2_61683; ({ const Value t132441[] = {TX(1)}; invoke(t132440, NM(20), SITE(90319), t132441, uint32_t(1)); }); }); ({ const Value t132443[] = {global(NM(1085), SITE(90320))}; invoke(t132442, NM(16), SITE(90321), t132443, uint32_t(1)); }); });
}
// bench 48972
Value w9729(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1776;
}
// plate 49011
Value w9768(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate3_1789;
}
// spanner 49015
Value w9772(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1778;
}
// worn2 49059
Value w9783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61706 = c[0]; Value k_61707 = c[1]; 
double x_61708 = Jmod(num(s2_61706), G.LOOP_1601);
return Value(({ double t132465 = ({ double t132463 = (0.5 + (0.23 * num(({ const Value t132461[] = {Value(((x_61708 * 0.83) + (num(k_61707) * 2.1)))}; call(G.sin8_1593, undefined, t132461, uint32_t(1)); })))); (t132463 + (0.15 * num(({ const Value t132462[] = {Value(((x_61708 * 0.197) + (num(k_61707) * 4.3)))}; call(G.sin8_1593, undefined, t132462, uint32_t(1)); })))); }); (t132465 + (0.12 * num(({ const Value t132464[] = {Value(((x_61708 * 2.17) + (num(k_61707) * 1.3)))}; call(G.sin8_1593, undefined, t132464, uint32_t(1)); })))); }));
}
// function 49068
Value w9786(const Call& c) { (void)c;     Value q2_61718 = c[0]; 
return ({ const Value t132485 = get(q2_61718, NM(1592), SITE(90337)); truthy(t132485) ? t132485 : Value(0.0); });
}
// function 49474
Value w9879(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_62156 = c.fn->held_()[0]; const Value k_62157 = c.fn->held_()[1];   
Value out10_62158 = Value(array()); double S03_62159 = (num(j_62156) * G.CELL7_1584);
Value from3_62160 = null;
{ double s2_62161 = S03_62159;
for (; ({ double t133324 = s2_62161; (t133324 <= ((S03_62159 + G.CELL7_1584) + 0.01)); }); (void)(s2_62161 = (s2_62161 + 0.5))) {
{
bool gone2_62162 = (({ double t133325 = s2_62161; (t133325 < (S03_62159 + G.CELL7_1584)); }) && ({ Value t133330 = ({ const Value t133326[] = {Value(s2_62161), k_62157}; call(G.worn2_1602, undefined, t133326, uint32_t(2)); }); less(t133330, Value((1.0 - num(({ const Value t133327[] = {get(({ const Value t133328 = self; ({ const Value t133329[] = {Value(s2_62161)}; invoke(t133328, NM(121), SITE(90687), t133329, uint32_t(1)); }); }), NM(296), SITE(90688))}; call(G.lost_1603, undefined, t133327, uint32_t(1)); })))), 1); }));
if ((gone2_62162 && equal(from3_62160, null))) {
(void)(from3_62160 = Value(s2_62161));
}
if ((!gone2_62162 && !equal(from3_62160, null))) {
{
(void)({ const Value t133331 = out10_62158; ({ const Value t133332[] = {listed({from3_62160, Value(s2_62161)})}; invoke(t133331, NM(2), SITE(90689), t133332, uint32_t(1)); }); });
(void)(from3_62160 = null);
}
}
}
} }
return out10_62158;
}
// mam 50081
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62659 = c[0]; Value ph_62660 = c[1]; Value r_62661 = c[2]; 
Value a2_62662 = ({ const Value t133972[] = {Value((-0.8)), Value(0.8)}; call(r_62661, undefined, t133972, uint32_t(2)); }); double ca_62663 = std::cos(num(a2_62662)); double sa_62664 = std::sin(num(a2_62662)); Value k_62665 = ({ const Value t133973[] = {Value(1.15), Value(1.6)}; call(r_62661, undefined, t133973, uint32_t(2)); }); Value s0_62666 = ({ const Value t133974[] = {s2_62659, Value(7.0)}; call(G.hash_259, undefined, t133974, uint32_t(2)); }); Value s1_62667 = ({ const Value t133975[] = {s2_62659, Value(8.0)}; call(G.hash_259, undefined, t133975, uint32_t(2)); });
return Value(function(w9937, "", 3, {s0_62666, s1_62667, ph_62660, Value(ca_62663), Value(sa_62664), k_62665, s2_62659}, 2));
}
// function 53532
Value w10160(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_64036 = c.fn->held_()[0]; const Value q2_64071 = c.fn->held_()[1];   
return ({ const Value t137907 = get(self, NM(1083), SITE(94064)); ({ const Value t137908[] = {K_64036, q2_64071}; invoke(t137907, NM(3013), SITE(94065), t137908, uint32_t(2)); }); });
}
// silencer 54353
Value w10227(const Call& c) { Globals& G = *now_; (void)c;     Value p_64710 = c[0]; Value t138968 = c[1]; if (t138968.undef()) t138968 = Value(object()); Value s2_64711 = t138968; 
Value C6_64712 = (truthy(get(s2_64711, NM(1309), SITE(94867))) ? TX(1754) : TX(3903));
(void)({ const Value t138969 = p_64710; ({ const Value t138970[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_64711, NM(1309), SITE(94868))) ? TX(4385) : G.RUST_1746), Value(0.05)}; invoke(t138969, NM(284), SITE(94869), t138970, uint32_t(3)); }); });
(void)({ const Value t138971 = p_64710; ({ const Value t138972[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t138973 = p_64710; ({ const Value t138974[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(7162)}), listed({Value(0.6), C6_64712}), listed({Value(1.0), (truthy(get(s2_64711, NM(1309), SITE(94870))) ? TX(7163) : TX(7164))})}; invoke(t138973, NM(265), SITE(94871), t138974, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t138971, NM(157), SITE(94872), t138972, uint32_t(7)); }); });
(void)({ const Value t138975 = p_64710; ({ const Value t138976[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C6_64712, Value(0.055)}; invoke(t138975, NM(284), SITE(94873), t138976, uint32_t(3)); }); });
if (!truthy(get(s2_64711, NM(1309), SITE(94874)))) {
{
(void)({ const Value t138977 = p_64710; ({ const Value t138978[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(7165), Value(0.0)}; invoke(t138977, NM(142), SITE(94875), t138978, uint32_t(5)); }); });
(void)({ const Value t138979 = p_64710; ({ const Value t138980[] = {Value(0.12), Value(0.06), Value(0.016), TX(7165), Value(0.0)}; invoke(t138979, NM(142), SITE(94876), t138980, uint32_t(5)); }); });
}
}
return undefined;
}
// row 57601
Value w10460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_65718 = c[0]; Value f3_65719 = c[1]; Value i_65720 = c[2]; 
Value r_65721 = element(get(self, NM(655), SITE(96293)), n3_65718); double q2_65722 = double(i32(num(i_65720)) & i32(1023.0));
if (!equal(element(get(r_65721, NM(140), SITE(96294)), q2_65722), i_65720)) {
{
const Value t141319 = listOf(({ const Value t141316 = self; ({ const Value t141317[] = {Value((({ double t141318 = (num(i_65720) * G.STEP7_1945); (t141318 * num(element(G.Z3_1944, n3_65718))); }) / num(f3_65719))), element(G.Z3_1944, n3_65718), add(Value(700.0), n3_65718)}; invoke(t141316, NM(42), SITE(96295), t141317, uint32_t(3)); }); })); Value h4_65723 = element(t141319, 0.0); Value s2_65724 = element(t141319, 1.0);
(void)({ const Value t141320 = i_65720; put(get(r_65721, NM(140), SITE(96296)), Value(q2_65722), t141320); t141320; });
(void)({ const Value t141321 = h4_65723; put(get(r_65721, NM(202), SITE(96297)), Value(q2_65722), t141321); t141321; });
(void)({ const Value t141322 = s2_65724; put(get(r_65721, NM(487), SITE(96298)), Value(q2_65722), t141322); t141322; });
}
}
return Value(q2_65722);
}
// crown 57707
Value w10471(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65785 = c[0]; Value w_65786 = c[1]; Value lo_65787 = c[2]; 
Value l_65788 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_65787, Value(0.08))})}); Value cy_65789 = add(lo_65787, Value(((1.0 - num(lo_65787)) * 0.46))); double ry_65790 = ((1.0 - num(lo_65787)) * 0.54); double nb_65791 = (6.0 + Jmod(num(s2_65785), 3.0)); Value B13_65792 = Value(array());
{ double i_65793 = 0.0;
for (; (i_65793 < nb_65791); (i_65793 = (i_65793 + 1.0))) {
{
double a2_65794 = (({ double t141448 = G.TAU34_1938; (t141448 * ({ double t141447 = i_65793; (t141447 + (0.6 * num(({ const Value t141446[] = {s2_65785, Value(i_65793)}; call(G.hash_259, undefined, t141446, uint32_t(2)); })))); })); }) / nb_65791); double d_65795 = (0.42 + (0.16 * num(({ const Value t141449[] = {s2_65785, Value(i_65793), Value(2.0)}; call(G.hash_259, undefined, t141449, uint32_t(3)); }))));
(void)({ const Value t141450 = B13_65792; ({ const Value t141451[] = {listed({Value((std::cos(a2_65794) * d_65795)), Value(((std::sin(a2_65794) * d_65795) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t141452[] = {s2_65785, Value(i_65793), Value(3.0)}; call(G.hash_259, undefined, t141452, uint32_t(3)); })))))})}; invoke(t141450, NM(2), SITE(96417), t141451, uint32_t(1)); }); });
}
} }
{ double i_65796 = 0.0;
for (; (i_65796 <= 30.0); (i_65796 = (i_65796 + 1.0))) {
{
double a2_65797 = ((((-M_PI) / 2.0) - 0.16) - (({ double t141454 = (G.TAU34_1938 - 0.32); (t141454 * i_65796); }) / 30.0)); double u_65798 = std::cos(a2_65797); double v_65799 = std::sin(a2_65797);
double r_65800 = 0.5;
for (Walk t141455(B13_65792); t141455.next();) { const Value t141456 = listOf(t141455.now()); Value x_65801 = element(t141456, 0.0); Value y_65802 = element(t141456, 1.0); Value q2_65803 = element(t141456, 2.0);
{
double p_65804 = ({ double t141457 = (num(x_65801) * u_65798); (t141457 + (num(y_65802) * v_65799)); }); double e_65805 = ({ double t141459 = (num(q2_65803) * num(q2_65803)); (t141459 - (({ double t141458 = (num(x_65801) * num(x_65801)); (t141458 + (num(y_65802) * num(y_65802))); }) - (p_65804 * p_65804))); });
if ((e_65805 > 0.0)) {
(void)(r_65800 = Jmax(r_65800, (p_65804 + std::sqrt(e_65805))));
}
}
}
(void)({ const Value t141460 = l_65788; ({ const Value t141461[] = {listed({Value((({ double t141462 = (u_65798 * num(w_65786)); (t141462 * r_65800); }) * 1.05)), add(cy_65789, Value((((v_65799 * ry_65790) * r_65800) * ((v_65799 < 0.0) ? 0.86 : 1.0))))})}; invoke(t141460, NM(2), SITE(96418), t141461, uint32_t(1)); }); });
}
} }
(void)({ const Value t141463 = l_65788; ({ const Value t141464[] = {listed({Value(0.02), add(lo_65787, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t141463, NM(2), SITE(96419), t141464, uint32_t(3)); }); });
(void)({ const Value t141465 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_65787, Value(0.05))}), listed({Value(0.02), add(lo_65787, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_65788, NM(229), t141465, SITE(96420)); t141465; });
return l_65788;
}
// spotOf 57902
Value w10500(const Call& c) { Globals& G = *now_; (void)c;     Value w_65951 = c[0]; Value s2_65952 = c[1]; Value t_65953 = c[2]; Value d_65954 = c[3]; Value el2_65955 = c[4]; Value here3_65956 = c[5]; 
Value a2_65957 = ({ Value t141661; t141661 = ({ const Value t141663 = get(({ const Value t141662[] = {w_65951}; call(G.heavenOf_1684, undefined, t141662, uint32_t(1)); }), NM(120), SITE(96491)); if (t141663.none()) goto L141660; get(t141663, NM(125), SITE(96492)); }); L141660: t141661; });
if (truthy(({ const Value t141665 = ({ const bool t141664 = !truthy(a2_65957); t141664 ? Value(t141664) : get(get(w_65951, NM(79), SITE(96493)), NM(888), SITE(96494)); }); truthy(t141665) ? t141665 : Value(less(el2_65955, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_65958 = ({ const Value t141666[] = {Value(({ const double t141669 = ({ Value t141667 = get(a2_65957, NM(609), SITE(96495)); Value t141668 = get(a2_65957, NM(195), SITE(96496)); Jmax(Jmax(num(t141667), num(t141668)), (0.8 * num(get(a2_65957, NM(1207), SITE(96497))))); }); truthy(t141669) ? t141669 : 0.0; }))}; call(G.clamp4_255, undefined, t141666, uint32_t(1)); }); double back5_65959 = ({ Value t141672 = ({ const Value t141670[] = {Value((-std::cos(num(d_65954)))), Value((-0.2)), Value(0.5)}; call(G.ease_258, undefined, t141670, uint32_t(3)); }); Jmax(Jmax(num(t141672), (0.85 * num(({ const Value t141671[] = {el2_65955, Value(26.0), Value(44.0)}; call(G.ease_258, undefined, t141671, uint32_t(3)); })))), 0.55); });
return Value(({ double t141681 = ({ double t141678 = ({ double t141674 = (num(dark5_65958) * back5_65959); (t141674 * num(({ const Value t141673[] = {el2_65955, Value(3.0), Value(10.0)}; call(G.ease_258, undefined, t141673, uint32_t(3)); }))); }); (t141678 * num(({ const Value t141675[] = {({ const Value t141676[] = {get(w_65951, NM(136), SITE(96498)), Value(884.0), Value(({ double t141677 = (num(s2_65952) / 7000.0); (t141677 + (num(t_65953) * 0.8)); }))}; call(G.noise_260, undefined, t141676, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_258, undefined, t141675, uint32_t(3)); }))); }); (t141681 * (1.0 - num(({ const Value t141679[] = {({ const Value t141680 = get(here3_65956, NM(133), SITE(96499)); truthy(t141680) ? t141680 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_258, undefined, t141679, uint32_t(3)); })))); }));
}
// function 62981
Value w10543(const Call& c) { (void)c;   const Value x_66259 = c.fn->held_()[0];  Value q2_66261 = c[0]; 
return Value(equal(element(q2_66261, 0.0), x_66259));
}
// function 64014
Value w10663(const Call& c) { (void)c;     Value R4_66959 = c[0]; 
return Value((truthy(get(R4_66959, NM(1898), SITE(98090))) ? 1.0 : 0.0));
}
// function 64499
Value w10709(const Call& c) { Globals& G = *now_; (void)c;     Value e_67098 = c[0]; 
return ({ const Value t144506 = ({ const Value t144505[] = {e_67098}; call(G.open3_2094, undefined, t144505, uint32_t(1)); }); !truthy(t144506) ? t144506 : Value(less(get(get(e_67098, NM(150), SITE(98247)), NM(42), SITE(98248)), Value(2150.0), 0)); });
}
// function 64509
Value w10711(const Call& c) { (void)c;     Value e_67100 = c[0]; 
return Value(less(get(e_67100, NM(357), SITE(98251)), Value(0.5), 1));
}
// bighorns 66728
Value w10913(const Call& c) { (void)c;     Value K_68131 = c[0]; Value q2_68132 = c[1]; Value T5_68133 = c[2]; 
(void)({ const Value t147274 = K_68131; ({ const Value t147275[] = {q2_68132, TX(7622), made(SHAPE(1286), {Value(double(i32((2.0 + (num(({ const Value t147276 = T5_68133; ({ const Value t147277[] = {Value(1.0)}; invoke(t147276, NM(157), SITE(99933), t147277, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7623), TX(7624)}), listed({TX(7625), TX(7599)})})})}; invoke(t147274, NM(1482), SITE(99934), t147275, uint32_t(3)); }); });
return undefined;
}
// warm8 68150
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value e_68721 = c[0]; 
return ({ const Value t148510 = ({ const Value t148509[] = {e_68721}; call(G.dry_2257, undefined, t148509, uint32_t(1)); }); !truthy(t148510) ? t148510 : Value(less(get(get(e_68721, NM(150), SITE(100696)), NM(134), SITE(100697)), Value(14.0), 1)); });
}
// lying2 70663
Value w11252(const Call& c) { (void)c;     Value K_69859 = c[0]; Value q2_69860 = c[1]; Value d_69861 = c[2]; Value k_69862 = c[3]; Value len2_69863 = c[4]; Value paint4_69864 = c[5]; Value t151436 = c[6]; if (t151436.undef()) t151436 = Value(1.0); Value dir_69865 = t151436; Value t151437 = c[7]; if (t151437.undef()) t151437 = Value(object()); Value o_69866 = t151437; 
return ({ const Value t151438 = K_69859; ({ const Value t151439[] = {({ Obj* t151440 = object(10); t151440->put(NM(163), k_69862); t151440->put(NM(78), add(get(q2_69860, NM(78), SITE(102449)), d_69861)); t151440->put(NM(144), dir_69865); t151440->put(NM(187), Value(0.0)); t151440->put(NM(59), len2_69863); t151440->put(NM(296), paint4_69864); t151440->put(NM(564), Value(0.0)); t151440->put(NM(892), Value(1.0)); t151440->put(NM(583), Value(true)); copyInto(t151440, o_69866); Value{t151440}; }), get(q2_69860, NM(138), SITE(102450)), Value(function(w11253, "", 1, {q2_69860, K_69859}, 2))}; invoke(t151438, NM(1510), SITE(102451), t151439, uint32_t(3)); }); });
}
// boulders 70820
Value w11274(const Call& c) { Globals& G = *now_; (void)c;     Value K_69980 = c[0]; Value q2_69981 = c[1]; Value T5_69982 = c[2]; 
Value P15_69983 = f139(K_69980, T5_69982, undefined); double n3_69984 = (3.0 + double(i32((num(({ const Value t151696 = T5_69982; ({ const Value t151697[] = {Value(1.0)}; invoke(t151696, NM(157), SITE(102638), t151697, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_69985 = ({ Value t151699; t151699 = ({ const Value t151700 = get(K_69980, NM(58), SITE(102639)); if (t151700.none()) goto L151698; get(t151700, NM(3079), SITE(102640)); }); L151698: t151699; }); Value c2_69986 = (truthy(g_69985) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t151701 = K_69980; ({ const Value t151702[] = {({ const Value t151703 = get(K_69980, NM(191), SITE(102641)); ({ const Value t151704[] = {({ const Value t151709 = ({ Value t151706; t151706 = ({ const Value t151708 = ({ Value t151707 = get(K_69980, NM(399), SITE(102642)); element(t151707, get(get(K_69980, NM(150), SITE(102643)), NM(403), SITE(102644))); }); if (t151708.none()) goto L151705; get(t151708, NM(364), SITE(102645)); }); L151705: t151706; }); truthy(t151709) ? t151709 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t151703, NM(296), SITE(102646), t151704, uint32_t(1)); }); }), Value(0.2)}; invoke(t151701, NM(309), SITE(102647), t151702, uint32_t(2)); }); }));
(void)({ const Value t151710 = T5_69982; ({ const Value t151711[] = {get(T5_69982, NM(7), SITE(102648)), get(T5_69982, NM(8), SITE(102649)), Value(3.4)}; invoke(t151710, NM(340), SITE(102650), t151711, uint32_t(3)); }); });
{ double e_69987 = 0.0;
for (; (e_69987 < n3_69984); (e_69987 = (e_69987 + 1.0))) {
(void)({ const Value t151713[] = {P15_69983, ({ double t151716 = (((e_69987 - (n3_69984 / 2.0)) + 0.5) * 2.0); add(Value(t151716), ({ const Value t151714 = T5_69982; ({ const Value t151715[] = {Value((e_69987 + 3.0))}; invoke(t151714, NM(157), SITE(102651), t151715, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_69987, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t151717 = T5_69982; ({ const Value t151718[] = {Value((e_69987 + 9.0))}; invoke(t151717, NM(157), SITE(102652), t151718, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t151719 = T5_69982; ({ const Value t151720[] = {Value((e_69987 + 15.0))}; invoke(t151719, NM(157), SITE(102653), t151720, uint32_t(1)); }); }))))), ({ Value t151721 = get(q2_69981, NM(140), SITE(102654)); add(t151721, Value(e_69987)); }), c2_69986}; call(G.rockOf_2333, undefined, t151713, uint32_t(7)); });
} }
(void)({ const Value t151722[] = {P15_69983, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t151723 = T5_69982; ({ const Value t151724[] = {Value(30.0)}; invoke(t151723, NM(157), SITE(102655), t151724, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_69981, NM(140), SITE(102656)), Value(40.0)), c2_69986}; call(G.rockOf_2333, undefined, t151722, uint32_t(7)); });
return undefined;
}
// function 71127
Value w11308(const Call& c) { (void)c;   const Value d_70167 = c.fn->held_()[0];  const Value t152128 = listOf(c[0]); Value a2_70168 = element(t152128, 0.0); Value b_70169 = element(t152128, 1.0); 
return listed({Value((num(a2_70168) * num(d_70167))), b_70169});
}
// pool2 71900
Value w11406(const Call& c) { (void)c;     Value K_70687 = c[0]; Value P15_70688 = c[1]; Value a2_70689 = c[2]; Value w_70690 = c[3]; Value t153361 = c[4]; if (t153361.undef()) t153361 = Value(0.5); Value y_70691 = t153361; 
(void)({ const Value t153362 = P15_70688; ({ const Value t153363[] = {Value((num(a2_70689) - 0.6)), Value((-1.4)), add(w_70690, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t153362, NM(112), SITE(103671), t153363, uint32_t(5)); }); });
(void)({ const Value t153364 = P15_70688; ({ const Value t153365[] = {listed({listed({a2_70689, y_70691}), listed({add(a2_70689, Value(1.4)), add(y_70691, Value(0.7))}), listed({Value((num(add(a2_70689, w_70690)) - 1.4)), add(y_70691, Value(0.7))}), listed({add(a2_70689, w_70690), y_70691})}), ({ const Value t153366 = K_70687; ({ const Value t153367[] = {({ const Value t153368 = K_70687; ({ const Value t153369[] = {({ const Value t153370 = K_70687; ({ const Value t153371[] = {get(get(K_70687, NM(191), SITE(103672)), NM(302), SITE(103673)), ({ const Value t153372 = get(K_70687, NM(191), SITE(103674)); ({ const Value t153373[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t153372, NM(296), SITE(103675), t153373, uint32_t(1)); }); }), Value(0.4)}; invoke(t153370, NM(263), SITE(103676), t153371, uint32_t(3)); }); }), get(get(K_70687, NM(191), SITE(103677)), NM(79), SITE(103678)), Value(0.2)}; invoke(t153368, NM(263), SITE(103679), t153369, uint32_t(3)); }); })}; invoke(t153366, NM(262), SITE(103680), t153367, uint32_t(1)); }); }), Value(false)}; invoke(t153364, NM(274), SITE(103681), t153365, uint32_t(3)); }); });
return undefined;
}
// at15 72188
Value f11423(double a2_70846, double b_70847, Value u_70848, double vx_70838, double vy_70839) { Globals& G = *now_; 
return listed({({ const Value t154033[] = {Value(a2_70846), Value(vx_70838), u_70848}; call(G.mix3_256, undefined, t154033, uint32_t(3)); }), ({ const Value t154034[] = {Value(b_70847), Value(vy_70839), u_70848}; call(G.mix3_256, undefined, t154034, uint32_t(3)); })});
}
// function 73382
Value w11521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71348 = c[0]; 
return ({ const Value t154829[] = {add(s2_71348, Value(60.0)), made(SHAPE(1768), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2380, undefined, t154829, uint32_t(2)); });
}
// function 75940
Value w11824(const Call& c) { (void)c;   const Value P15_72721 = c.fn->held_()[0]; const Value mat5_72722 = c.fn->held_()[1];   
{ double e_72731 = 0.0;
for (; (e_72731 < 3.0); (e_72731 = (e_72731 + 1.0))) {
(void)({ const Value t158721 = P15_72721; ({ const Value t158722[] = {listed({listed({Value((2.1 + (e_72731 * 0.06))), Value((0.2 * e_72731))}), listed({Value((1.9 + (e_72731 * 0.06))), Value(((0.2 * e_72731) + 0.24))}), listed({Value((2.7 + (e_72731 * 0.06))), Value(((0.2 * e_72731) + 0.24))}), listed({Value((2.5 + (e_72731 * 0.06))), Value((0.2 * e_72731))})}), ({ const Value t158723[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_72722, undefined, t158723, uint32_t(1)); })}; invoke(t158721, NM(274), SITE(106951), t158722, uint32_t(2)); }); });
} }
return undefined;
}
// shopAt 77224
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value K_73144 = c[0]; Value X_73145 = c[1]; Value i_73146 = c[2]; 
return ({ const Value t159608[] = {({ const Value t159610 = ({ const Value t159609[] = {get(K_73144, NM(149), SITE(107392)), X_73145, TX(2066)}; call(G.wordAt_342, undefined, t159609, uint32_t(3)); }); truthy(t159610) ? t159610 : listed({TX(8179)}); }), i_73146}; call(G.pickOf_344, undefined, t159608, uint32_t(2)); });
}
// oilpalm 78959
Value w12051(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74235 = c[0]; 
Value bark2_74236 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_74237 = listed({bark2_74236});
{ double i_74239 = 0.0;
for (; (i_74239 < 13.0); (i_74239 = (i_74239 + 1.0))) {
{
double u_74240 = (i_74239 / 12.0); Value a2_74241 = ({ Value t162791 = ({ const Value t162789[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_74240)}; call(G.mix3_256, undefined, t162789, uint32_t(3)); }); add(t162791, Value((0.1 * (num(({ const Value t162790[] = {s2_74235, Value(i_74239)}; call(G.hash_259, undefined, t162790, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t162792 = m3_74237; ({ const Value t162793[] = {({ const Value t162794[] = {Value(0.0), Value(0.48), a2_74241, Value((0.5 + (0.08 * num(({ const Value t162795[] = {s2_74235, Value(i_74239), Value(2.0)}; call(G.hash_259, undefined, t162795, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_74241)))))), Value(0.055), Value(4.0)}; call(G.frond_2507, undefined, t162794, uint32_t(7)); })}; invoke(t162792, NM(2), SITE(109562), t162793, uint32_t(1)); }); });
}
} }
Value g_74238 = ({ const Value t162796[] = {m3_74237}; call(G.many3_2502, undefined, t162796, uint32_t(1)); });
(void)({ const Value t162797 = bark2_74236; set(g_74238, NM(229), t162797, SITE(109563)); t162797; });
(void)({ const double t162798 = 14.0; set(g_74238, NM(1456), Value(t162798), SITE(109564)); t162798; });
(void)({ const Value t162799 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_74238, NM(362), t162799, SITE(109565)); t162799; });
return g_74238;
}
// louvre 79272
Value w12065(const Call& c) { Globals& G = *now_; (void)c;     Value K_74311 = c[0]; Value P15_74312 = c[1]; Value a2_74313 = c[2]; Value b_74314 = c[3]; Value w_74315 = c[4]; Value h4_74316 = c[5]; Value col_74317 = c[6]; Value k_74318 = c[7]; Value big3_74319 = c[8]; 
(void)({ const Value t162896 = P15_74312; ({ const Value t162897[] = {a2_74313, b_74314, w_74315, h4_74316, (less(k_74318, Value(0.5), 0) ? ({ const Value t162898[] = {K_74311, Value((num(k_74318) * 2.0))}; call(G.pane3_2491, undefined, t162898, uint32_t(2)); }) : col_74317)}; invoke(t162896, NM(112), SITE(109596), t162897, uint32_t(5)); }); });
if (less(k_74318, Value(0.5), 0)) {
{
(void)({ const Value t162899 = P15_74312; ({ const Value t162900[] = {Value((num(a2_74313) - (num(w_74315) * 0.42))), b_74314, Value((num(w_74315) * 0.42)), h4_74316, col_74317}; invoke(t162899, NM(112), SITE(109597), t162900, uint32_t(5)); }); });
(void)({ const Value t162901 = P15_74312; ({ const Value t162902[] = {add(a2_74313, w_74315), b_74314, Value((num(w_74315) * 0.42)), h4_74316, col_74317}; invoke(t162901, NM(112), SITE(109598), t162902, uint32_t(5)); }); });
}
}
if (truthy(big3_74319)) {
{
Value l_74320 = Value(array());
{ double e_74321 = 1.0;
for (; (e_74321 < 6.0); (e_74321 = (e_74321 + 1.0))) {
(void)({ const Value t162904 = l_74320; ({ const Value t162905[] = {listed({listed({add(a2_74313, Value((less(k_74318, Value(0.5), 0) ? ((-num(w_74315)) * 0.42) : 0.0))), add(b_74314, Value(((num(h4_74316) * e_74321) / 6.0)))}), listed({add(a2_74313, (less(k_74318, Value(0.5), 0) ? Value(0.0) : w_74315)), add(b_74314, Value(((num(h4_74316) * e_74321) / 6.0)))})})}; invoke(t162904, NM(2), SITE(109599), t162905, uint32_t(1)); }); });
} }
if (less(k_74318, Value(0.5), 0)) {
{ double e_74322 = 1.0;
for (; (e_74322 < 6.0); (e_74322 = (e_74322 + 1.0))) {
(void)({ const Value t162907 = l_74320; ({ const Value t162908[] = {listed({listed({add(a2_74313, w_74315), add(b_74314, Value(((num(h4_74316) * e_74322) / 6.0)))}), listed({add(a2_74313, Value((num(w_74315) * 1.42))), add(b_74314, Value(((num(h4_74316) * e_74322) / 6.0)))})})}; invoke(t162907, NM(2), SITE(109600), t162908, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t162909 = l_74320; ({ const Value t162910[] = {listed({listed({add(a2_74313, Value((num(w_74315) / 2.0))), b_74314}), listed({add(a2_74313, Value((num(w_74315) / 2.0))), add(b_74314, h4_74316)})})}; invoke(t162909, NM(2), SITE(109601), t162910, uint32_t(1)); }); });
}
(void)({ const Value t162911 = P15_74312; ({ const Value t162912[] = {l_74320, ({ const Value t162913[] = {K_74311, Value(0.26)}; call(G.shade5_2569, undefined, t162913, uint32_t(2)); }), Value(0.6)}; invoke(t162911, NM(275), SITE(109602), t162912, uint32_t(3)); }); });
}
}
return undefined;
}
// function 81388
Value w12200(const Call& c) { (void)c;     Value __75361 = c[0]; Value e_75362 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_75362) * 2.0)))}), listed({Value(((-134.0) + (num(e_75362) * 13.0))), Value(15.0)})});
}
// species 83224
Value w12343(const Call& c) { (void)c;     Value r_76101 = c[0]; 
return (less(r_76101, Value(0.34), 0) ? listed({TX(2120), Value(3.0), Value(6.0)}) : (less(r_76101, Value(0.48), 0) ? listed({TX(82), Value(5.0), Value(9.0)}) : (less(r_76101, Value(0.62), 0) ? listed({TX(8139), Value(5.0), Value(9.0)}) : (less(r_76101, Value(0.7), 0) ? listed({TX(8253), Value(7.0), Value(12.0)}) : (less(r_76101, Value(0.92), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(1901), Value(0.8), Value(1.8)}))))));
}
// function 83683
Value w12383(const Call& c) { (void)c;   const double x_76210 = num(c.fn->held_()[0]);  Value __76211 = c[0]; Value k_76212 = c[1]; 
return listed({listed({Value(((x_76210 - 0.5) + (num(k_76212) * 0.2))), Value(0.0)}), listed({Value(((x_76210 - 0.28) + (num(k_76212) * 0.11))), Value(0.7)})});
}
// snow 84055
Value w12450(const Call& c) { (void)c;      
return Value(9000.0);
}
// small6 84857
Value w12480(const Call& c) { Globals& G = *now_; (void)c;     Value K_76509 = c[0]; Value T5_76510 = c[1]; 
(void)({ const double t168816 = 0.9; set(get(K_76509, NM(159), SITE(113061)), NM(182), Value(t168816), SITE(113062)); t168816; });
return ({ const Value t168817[] = {K_76509, get(T5_76510, NM(7), SITE(113063)), get(T5_76510, NM(8), SITE(113064)), get(T5_76510, NM(264), SITE(113065)), get(T5_76510, NM(268), SITE(113066))}; call(G.pen5_2492, undefined, t168817, uint32_t(5)); });
}
// walk2 84870
Value w12485(const Call& c) { (void)c;     Value K_76529 = c[0]; Value x_76530 = c[1]; Value z_76531 = c[2]; Value seed2_76532 = c[3]; Value dir_76533 = c[4]; Value u_76534 = c[5]; Value t168836 = c[6]; if (t168836.undef()) t168836 = Value(object()); Value o_76535 = t168836; 
return ({ const Value t168837 = K_76529; ({ const Value t168838[] = {add(x_76530, Value((num(dir_76533) * num(u_76534)))), z_76531, ({ Obj* t168839 = object(4); copyInto(t168839, ({ const Value t168840 = K_76529; ({ const Value t168841[] = {seed2_76532}; invoke(t168840, NM(378), SITE(113082), t168841, uint32_t(1)); }); })); t168839->put(NM(144), dir_76533); t168839->put(NM(141), Value((num(add(Value((num(get(K_76529, NM(153), SITE(113083))) * 1.15)), seed2_76532)) * 4.6))); copyInto(t168839, o_76535); Value{t168839}; })}; invoke(t168837, NM(156), SITE(113084), t168838, uint32_t(3)); }); });
}
// gatorswim 86656
Value w12628(const Call& c) { Globals& G = *now_; (void)c;     Value K_77572 = c[0]; Value q2_77573 = c[1]; Value T5_77574 = c[2]; 
Value lev_77575 = ({ const Value t171980[] = {K_77572, get(q2_77573, NM(78), SITE(114946))}; call(G.lev__2777, undefined, t171980, uint32_t(2)); }); Value z_77576 = get(q2_77573, NM(138), SITE(114947)); double m3_77577 = ({ Value t171981 = get(K_77572, NM(201), SITE(114948)); (num(t171981) / num(add(z_77576, get(K_77572, NM(313), SITE(114949))))); }); const Value t171986 = listOf(({ const Value t171982[] = {({ Value t171985 = get(K_77572, NM(153), SITE(114950)); add(t171985, Value((num(({ const Value t171983 = T5_77574; ({ const Value t171984[] = {Value(2.0)}; invoke(t171983, NM(157), SITE(114951), t171984, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2770, undefined, t171982, uint32_t(3)); })); Value at15_77578 = element(t171986, 0.0); Value dir_77579 = element(t171986, 1.0); Value P15_77580 = ({ const Value t171987[] = {K_77572, ({ const Value t171988 = K_77572; ({ const Value t171989[] = {add(get(q2_77573, NM(78), SITE(114952)), at15_77578), z_77576}; invoke(t171988, NM(322), SITE(114953), t171989, uint32_t(2)); }); }), ({ const Value t171990 = K_77572; ({ const Value t171991[] = {lev_77575, z_77576}; invoke(t171990, NM(323), SITE(114954), t171991, uint32_t(2)); }); }), Value(m3_77577), get(T5_77574, NM(268), SITE(114955)), dir_77579}; call(G.pen5_2492, undefined, t171987, uint32_t(6)); });
(void)({ const Value t171992 = P15_77580; ({ const Value t171993[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t171994 = T5_77574; ({ const Value t171995[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t171994, NM(181), SITE(114956), t171995, uint32_t(1)); }); })}; invoke(t171992, NM(274), SITE(114957), t171993, uint32_t(2)); }); });
(void)({ const Value t171996 = P15_77580; ({ const Value t171997[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t171998 = K_77572; ({ const Value t171999[] = {({ const Value t172000 = K_77572; ({ const Value t172001[] = {get(get(K_77572, NM(191), SITE(114958)), NM(302), SITE(114959)), G.WHITE16_2726, Value(0.3)}; invoke(t172000, NM(263), SITE(114960), t172001, uint32_t(3)); }); }), Value(0.5)}; invoke(t171998, NM(262), SITE(114961), t171999, uint32_t(2)); }); }), Value(0.8)}; invoke(t171996, NM(275), SITE(114962), t171997, uint32_t(3)); }); });
return undefined;
}
// S9 87135
Value w12670(const Call& c) { (void)c;     Value w_77809 = c[0]; Value d_77810 = c[1]; Value h4_77811 = c[2]; Value at15_77812 = c[3]; Value m3_77813 = restArgs(c, 4); 
return made(SHAPE(1845), {listed({w_77809, d_77810, h4_77811}), at15_77812, m3_77813});
}
// doyOf2 87251
Value w12674(const Call& c) { (void)c;     Value K_77823 = c[0]; 
return Value(Jmod(num(({ Value t172725 = get(get(K_77823, NM(149), SITE(115480)), NM(376), SITE(115481)); add(t172725, Value((num(get(get(K_77823, NM(151), SITE(115482)), NM(152), SITE(115483))) / 24.0))); })), 365.0));
}
// bayway 87295
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value X_77880 = c[0]; Value z_77881 = c[1]; Value base10_77882 = c[2]; Value k_77883 = c[3]; Value sd_77884 = c[4]; Value w_77885 = c[5]; Value land2_77886 = c[6]; 
Value d_77887 = ({ const Value t172816 = land2_77886; ({ const Value t172817[] = {X_77880, z_77881}; invoke(t172816, NM(332), SITE(115537), t172817, uint32_t(2)); }); }); Value n3_77888 = ({ const Value t172818[] = {sd_77884, k_77883, X_77880, z_77881}; call(G.roll3_2812, undefined, t172818, uint32_t(4)); });
(void)({ const Value t172819 = land2_77886; ({ const Value t172820[] = {X_77880, Value(1000000000.0), Value(0.0)}; invoke(t172819, NM(367), SITE(115538), t172820, uint32_t(3)); }); });
Value end_77889 = ({ const Value t172821[] = {land2_77886, X_77880, Value((46.0 + (34.0 * num(({ const Value t172822[] = {({ const Value t172823[] = {sd_77884, Value(1621.0), Value((num(X_77880) / 520.0))}; call(G.noise_260, undefined, t172823, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_258, undefined, t172822, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2814, undefined, t172821, uint32_t(4)); });
if (less(z_77881, add(end_77889, Value(14.0)), 0)) {
{
Value h4_77890 = ({ const Value t172824[] = {({ Value t172827 = ({ const Value t172825[] = {Value((num(base10_77882) - 0.5)), Value(Jmax(1.3, (num(base10_77882) - 3.2))), ({ const Value t172826[] = {z_77881, Value(40.0), Value(58.0)}; call(G.ease_258, undefined, t172826, uint32_t(3)); })}; call(G.mix3_256, undefined, t172825, uint32_t(3)); }); add(t172827, Value((0.12 * num(n3_77888)))); }), Value((-5.0)), ({ const Value t172828[] = {z_77881, Value((num(end_77889) - 4.0)), add(end_77889, Value(14.0))}; call(G.ease_258, undefined, t172828, uint32_t(3)); })}; call(G.mix3_256, undefined, t172824, uint32_t(3)); });
return (less(d_77887, Value(0.0), 1) ? Value(Jmin(num(h4_77890), (num(base10_77882) - num(d_77887)))) : h4_77890);
}
}
return Value(((less(z_77881, Value(1500.0), 1) && less(({ const Value t172829[] = {sd_77884, add(k_77883, Value(200.0)), Value((num(X_77880) / ((num(z_77881) * 0.3) + 900.0)))}; call(G.noise_260, undefined, t172829, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_77881))) : (-8.0)));
}
// towngate 88207
Value w12731(const Call& c) { Globals& G = *now_; (void)c;     Value K_78188 = c[0]; Value i_78189 = c[1]; Value T5_78190 = c[2]; 
Value P15_78191 = ({ const Value t173679[] = {K_78188, i_78189, T5_78190}; call(G.PT3_2802, undefined, t173679, uint32_t(3)); }); Value mat5_78192 = ({ const Value t173680[] = {K_78188}; call(G.near6_2489, undefined, t173680, uint32_t(1)); }); Value st4_78193 = ({ const Value t173681[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_78192, undefined, t173681, uint32_t(1)); });
for (Walk t173682(listed({Value((-1.0)), Value(1.0)})); t173682.next();) { Value d_78194 = t173682.now();
{
(void)({ const Value t173683 = P15_78191; ({ const Value t173684[] = {Value((less(d_78194, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_78193}; invoke(t173683, NM(112), SITE(115973), t173684, uint32_t(5)); }); });
double x_78195 = (num(d_78194) * 3.4);
(void)({ const Value t173685 = P15_78191; ({ const Value t173686[] = {Value((x_78195 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_78193}; invoke(t173685, NM(112), SITE(115974), t173686, uint32_t(5)); }); });
(void)({ const Value t173687 = P15_78191; ({ const Value t173688[] = {Value((x_78195 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_78193}; invoke(t173687, NM(112), SITE(115975), t173688, uint32_t(5)); }); });
(void)({ const Value t173689 = P15_78191; ({ const Value t173690[] = {Value((x_78195 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_78193}; invoke(t173689, NM(112), SITE(115976), t173690, uint32_t(5)); }); });
(void)({ const Value t173691 = P15_78191; ({ const Value t173692[] = {listed({listed({Value((x_78195 - 1.4)), Value(6.3)}), listed({Value(x_78195), Value(8.2)}), listed({Value((x_78195 + 1.4)), Value(6.3)})}), st4_78193}; invoke(t173691, NM(274), SITE(115977), t173692, uint32_t(2)); }); });
(void)({ const Value t173693 = P15_78191; ({ const Value t173694[] = {Value(x_78195), Value(8.7), Value(0.55), st4_78193}; invoke(t173693, NM(261), SITE(115978), t173694, uint32_t(4)); }); });
(void)({ const Value t173695 = P15_78191; ({ const Value t173696[] = {listed({listed({Value((x_78195 - 0.3)), Value(9.1)}), listed({Value((x_78195 - 0.2)), Value(9.6)}), listed({Value(x_78195), Value(9.3)}), listed({Value((x_78195 + 0.2)), Value(9.6)}), listed({Value((x_78195 + 0.3)), Value(9.1)})}), st4_78193}; invoke(t173695, NM(274), SITE(115979), t173696, uint32_t(2)); }); });
(void)({ const Value t173697 = P15_78191; ({ const Value t173698[] = {Value((less(d_78194, Value(0.0), 1) ? (x_78195 + 0.5) : (x_78195 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t173699[] = {K_78188, Value(0.1)}; call(G.dark2_2803, undefined, t173699, uint32_t(2)); }), Value(false)}; invoke(t173697, NM(112), SITE(115980), t173698, uint32_t(6)); }); });
}
}
for (Walk t173700(listed({Value((-14.0)), Value(13.6)})); t173700.next();) { Value x_78196 = t173700.now();
(void)({ double t173702 = double(i32(num(add(get(i_78189, NM(136), SITE(115981)), x_78196))) & i32(1023.0)); f3055(K_78188, P15_78191, x_78196, Value(8.0), Value(t173702), ({ const Value t173701[] = {G.LEAF2_2797}; call(mat5_78192, undefined, t173701, uint32_t(1)); }), TX(2142)); });
}
(void)({ Value t173704 = get(i_78189, NM(136), SITE(115982)); f3055(K_78188, P15_78191, Value(19.0), Value(10.0), t173704, ({ const Value t173703[] = {G.OAK_2798}; call(mat5_78192, undefined, t173703, uint32_t(1)); }), TX(2133)); });
(void)({ const Value t173705[] = {K_78188, P15_78191, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t173705, uint32_t(6)); });
return undefined;
}
// function 88587
Value w12767(const Call& c) { (void)c;   const double x12_78460 = num(c.fn->held_()[0]);  Value x_78468 = c[0]; 
return Value(((std::fabs(num(x_78468)) > 190.0) && less(x_78468, Value(x12_78460), 2)));
}
// t 88941
Value f12803(Value x_78723, Value y_78724) { 
return listed({Value(({ double t175476 = (num(x_78723) * 0.998); (t175476 - (num(y_78724) * 0.05)); })), add(add(y_78724, Value((num(x_78723) * 0.05))), Value(3.4))});
}
// free 89476
Value w12859(const Call& c) { (void)c;     Value K_79065 = c[0]; Value X_79066 = c[1]; Value w_79067 = c[2]; 
return ({ const Value t176441 = ({ const Value t176437 = K_79065; ({ const Value t176438[] = {X_79066, w_79067}; invoke(t176437, NM(331), SITE(117447), t176438, uint32_t(2)); }); }); !truthy(t176441) ? t176441 : Value(!truthy(({ const Value t176439 = get(K_79065, NM(217), SITE(117448)); ({ const Value t176440[] = {Value(function(w12860, "", 1, {X_79066, w_79067}, 2))}; invoke(t176439, NM(56), SITE(117449), t176440, uint32_t(1)); }); }))); });
}
// palms 89778
Value w12899(const Call& c) { (void)c;     Value r_79213 = c[0]; 
return (less(r_79213, Value(0.5), 0) ? listed({TX(2131), Value(7.0), Value(13.0)}) : (less(r_79213, Value(0.72), 0) ? listed({TX(2142), Value(5.0), Value(10.0)}) : (less(r_79213, Value(0.84), 0) ? listed({TX(2132), Value(11.0), Value(17.0)}) : (less(r_79213, Value(0.94), 0) ? listed({TX(2178), Value(1.6), Value(3.4)}) : listed({TX(8581), Value(0.9), Value(1.8)})))));
}
// R4 91351
double f13025(double u_79594, Value w_79584) { 
return ({ double t177352 = (num(w_79584) / 2.0); (t177352 - ((num(w_79584) * 0.34) * Jpow(u_79594, 1.3))); });
}
// swing 91866
Value w13082(const Call& c) { (void)c;     Value B13_79952 = c[0]; 
for (Walk t178083(listed({Value((-1.0)), Value(1.0)})); t178083.next();) { Value s2_79953 = t178083.now();
{
(void)({ const Value t178084 = B13_79952; ({ const Value t178085[] = {listed({listed({Value(((num(s2_79953) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_79953) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178084, NM(49), SITE(118348), t178085, uint32_t(3)); }); });
(void)({ const Value t178086 = B13_79952; ({ const Value t178087[] = {listed({listed({Value(((num(s2_79953) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_79953) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178086, NM(49), SITE(118349), t178087, uint32_t(3)); }); });
}
}
(void)({ const Value t178088 = B13_79952; ({ const Value t178089[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t178088, NM(49), SITE(118350), t178089, uint32_t(3)); }); });
return undefined;
}
// easel 91926
Value w13091(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79974 = c[0]; 
(void)({ const Value t178174 = B13_79974; ({ const Value t178175[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_2981, Value(0.05)}; invoke(t178174, NM(49), SITE(118387), t178175, uint32_t(3)); }); });
(void)({ const Value t178176 = B13_79974; ({ const Value t178177[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE18_2961, Value(0.4)}; invoke(t178176, NM(112), SITE(118388), t178177, uint32_t(6)); }); });
(void)({ const Value t178178 = B13_79974; ({ const Value t178179[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t178178, NM(112), SITE(118389), t178179, uint32_t(6)); }); });
(void)({ const Value t178180 = B13_79974; ({ const Value t178181[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t178180, NM(112), SITE(118390), t178181, uint32_t(6)); }); });
(void)({ const Value t178182 = B13_79974; ({ const Value t178183[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t178182, NM(261), SITE(118391), t178183, uint32_t(4)); }); });
return undefined;
}
// panelAt 94781
Value w13248(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80507 = c[0]; Value i_80508 = c[1]; Value j_80509 = c[2]; 
Value u_80510 = ({ const Value t179355[] = {q2_80507, i_80508}; call(G.role_3076, undefined, t179355, uint32_t(2)); }); Value l_80511 = element(G.ORDER_3086, u_80510); double n3_80512 = Jround(({ double t179358 = ({ Value t179357 = ({ Value t179356 = get(q2_80507, NM(1619), SITE(119147)); element(t179356, add(i_80508, Value(1.0))); }); (num(t179357) - num(element(get(q2_80507, NM(1619), SITE(119148)), i_80508))); }); (t179358 / G.P12_3072); })); bool back5_80513 = less(get(q2_80507, NM(114), SITE(119149)), Value(0.0), 0);
Value k_80514 = element(l_80511, ({ Value t179359 = (back5_80513 ? Value(((n3_80512 - 1.0) - num(j_80509))) : j_80509); Jmod(num(t179359), num(lengthOf(l_80511, SITE(119150)))); }));
if ((equal(k_80514, TX(198)) && !equal(get(q2_80507, NM(57), SITE(119151)), TX(1511)))) {
(void)(k_80514 = (truthy(Jmod(num(j_80509), 2.0)) ? TX(2269) : TX(2271)));
}
return k_80514;
}
// bigflag 96946
Value w13390(const Call& c) { Globals& G = *now_; (void)c;     Value K_81351 = c[0]; Value q2_81352 = c[1]; Value T5_81353 = c[2]; 
Value P15_81354 = ({ const Value t181660[] = {K_81351, T5_81353}; call(G.small8_3159, undefined, t181660, uint32_t(2)); }); Value c2_81355 = ({ Value t181661 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t181661, Jmod(num(get(q2_81352, NM(140), SITE(120513))), 3.0)); });
(void)({ const Value t181662 = P15_81354; ({ const Value t181663[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t181662, NM(275), SITE(120514), t181663, uint32_t(3)); }); });
(void)({ const Value t181664 = P15_81354; ({ const Value t181665[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t181667 = ({ const Value t181666 = get(T5_81353, NM(181), SITE(120515)); truthy(t181666) ? t181666 : Value(function(w13391, "", 1, {K_81351}, 2)); }); ({ const Value t181668[] = {c2_81355}; call(t181667, undefined, t181668, uint32_t(1)); }); })}; invoke(t181664, NM(512), SITE(120516), t181665, uint32_t(2)); }); });
(void)({ const Value t181669 = P15_81354; ({ const Value t181670[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t181671 = K_81351; ({ const Value t181672[] = {G.WHITE23_3148, Value(0.9)}; invoke(t181671, NM(262), SITE(120517), t181672, uint32_t(2)); }); }), Value(false)}; invoke(t181669, NM(261), SITE(120518), t181670, uint32_t(5)); }); });
return undefined;
}
// mare 97206
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value X_81465 = c[0]; Value z_81466 = c[1]; Value base10_81467 = c[2]; Value k_81468 = c[3]; Value sd_81469 = c[4]; 
Value n3_81470 = ({ const Value t181959[] = {sd_81469, k_81468, X_81465, Value(((num(z_81466) * 0.42) + 230.0)), Value(((num(z_81466) * 0.15) + 70.0)), Value(((num(z_81466) * 0.05) + 22.0))}; call(G.N33_3187, undefined, t181959, uint32_t(6)); }); double low9_81471 = (9.5 * num(({ const Value t181960[] = {z_81466, Value(64.0), Value(190.0)}; call(G.ease_258, undefined, t181960, uint32_t(3)); })));
return Value(({ double t181968 = ({ double t181962 = ({ double t181961 = ((num(base10_81467) - 0.4) - low9_81471); (t181961 + (Jmin(3.5, (num(z_81466) * 0.012)) * num(n3_81470))); }); (t181962 + (less(z_81466, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_81470, Value(0.1)))) * num(z_81466)) * 0.012) : 0.0)); }); (t181968 + (less(z_81466, Value(5000.0), 1) ? ({ double t181967 = (620.0 * num(({ const Value t181963[] = {({ const Value t181964[] = {({ Value t181966 = ({ const Value t181965[] = {sd_81469, add(k_81468, Value(300.0)), Value((num(X_81465) / (num(z_81466) * 0.3)))}; call(G.noise_260, undefined, t181965, uint32_t(3)); }); add(t181966, Value((0.4 * num(n3_81470)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_258, undefined, t181964, uint32_t(3)); })}; call(G.S12_3188, undefined, t181963, uint32_t(1)); }))); (t181967 * (less(z_81466, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// pen6 97474
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value K_81524 = c[0]; Value x_81525 = c[1]; Value y_81526 = c[2]; Value m3_81527 = c[3]; Value ink2_81528 = c[4]; Value dir_81529 = c[5]; 
Value P15_81530 = ({ const Value t182043[] = {K_81524, x_81525, y_81526, m3_81527, ({ const Value t182046 = ink2_81528; !t182046.none() ? t182046 : ({ const Value t182044 = K_81524; ({ const Value t182045[] = {get(K_81524, NM(49), SITE(120749)), Value(0.6)}; invoke(t182044, NM(262), SITE(120750), t182045, uint32_t(2)); }); }); }), dir_81529}; call(G.pen5_2492, undefined, t182043, uint32_t(6)); });
(void)({ const Value t182047 = Value(function(w13430, "", 5, {m3_81527, K_81524, P15_81530}, 2)); set(P15_81530, NM(39), t182047, SITE(120751)); t182047; });
return P15_81530;
}
// function 99039
Value w13552(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82166 = c.fn->held_()[0]; const Value P15_82167 = c.fn->held_()[1]; const Value G17_82170 = c.fn->held_()[2]; const double n3_82172 = num(c.fn->held_()[3]); const Value X_82171 = c.fn->held_()[4]; const Value r_82168 = c.fn->held_()[5];   
return ({ const Value t183105[] = {K_82166, P15_82167, Value(0.0), Value((num(G17_82170) * 0.48)), Value((n3_82172 + 1.0)), X_82171, made(SHAPE(1959), {Value((7.0 + double(i32((num(({ const Value t183106[] = {Value(3.0)}; call(r_82168, undefined, t183106, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3302, undefined, t183105, uint32_t(7)); });
}
// low9 100655
double f13604(Value x_82472, Box* l_82464) { Globals& G = *now_; 
Value e_82473 = ({ const Value t183669[] = {Value(((num(x_82472) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_255, undefined, t183669, uint32_t(3)); }); double n3_82474 = std::floor(num(e_82473));
return (({ double t183672 = ({ Value t183671 = ({ const Value t183670[] = {element(get(l_82464->v, NM(265), SITE(121513)), n3_82474), element(get(l_82464->v, NM(265), SITE(121514)), (n3_82474 + 1.0)), Value((num(e_82473) - n3_82474))}; call(G.mix3_256, undefined, t183670, uint32_t(3)); }); (num(t183671) - (num(get(l_82464->v, NM(163), SITE(121515))) * num(x_82472))); }); (t183672 - num(get(l_82464->v, NM(679), SITE(121516)))); }) - 1.0);
}
Value w13604(const Call& c) { (void)c; Box* l_82464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f13604(c[0], l_82464)); }
// function 101335
Value w13668(const Call& c) { (void)c;     Value __82968 = c[0]; Value e_82969 = c[1]; 
return listed({Value(((-13.0) + ((num(e_82969) * 13.0) / 6.0))), Value(f13667(Value(((-13.0) + ((num(e_82969) * 13.0) / 6.0)))))});
}
// horn 107889
Value w14174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85722 = c[0]; Value d_85723 = c[1]; Value t190826 = c[2]; if (t190826.undef()) t190826 = Value(4.0); Value h4_85724 = t190826; 
(void)({ const Value t190827 = self; ({ const Value t190828[] = {X_85722, d_85723}; invoke(t190827, NM(54), SITE(125611), t190828, uint32_t(2)); }); });
(void)({ const Value t190829 = self; ({ const Value t190830[] = {X_85722, d_85723, Value(0.0), h4_85724, Value(0.08), get(G.C2_3649, NM(1758), SITE(125612))}; invoke(t190829, NM(488), SITE(125613), t190830, uint32_t(6)); }); });
for (Walk t190831(listed({Value((-1.0)), Value(1.0)})); t190831.next();) { Value e_85725 = t190831.now();
(void)({ const Value t190832 = self; ({ const Value t190833[] = {listed({listed({X_85722, Value((num(h4_85724) - 0.22)), d_85723}), listed({add(X_85722, Value((num(e_85725) * 0.55))), Value((num(h4_85724) - 0.38)), Value((num(d_85723) - 0.1))}), listed({add(X_85722, Value((num(e_85725) * 0.55))), add(h4_85724, Value(0.16)), Value((num(d_85723) - 0.1))}), listed({X_85722, Value((num(h4_85724) - 0.06)), d_85723})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t190832, NM(688), SITE(125614), t190833, uint32_t(2)); }); });
}
return undefined;
}
// ground5 110702
Value f14368(Value p_86825, Value side7_86826, Value d_86827, Value sc_86803) { 
return (less(d_86827, Value(0.5), 0) ? Value((num(get(p_86825, NM(220), SITE(127112))) - 0.02)) : ({ const Value t193683 = sc_86803; ({ const Value t193684[] = {p_86825, side7_86826, add((less(side7_86826, Value(0.0), 0) ? get(p_86825, NM(1698), SITE(127113)) : get(p_86825, NM(1699), SITE(127114))), d_86827), get(p_86825, NM(78), SITE(127115))}; invoke(t193683, NM(1204), SITE(127116), t193684, uint32_t(4)); }); }));
}
// function 111335
Value w14500(const Call& c) { (void)c;   const double l_87560 = num(c.fn->held_()[0]);  Value v_87561 = c[0]; 
return Value((num(v_87561) / l_87560));
}
// read3 113112
Value w14695(const Call& c) { Globals& G = *now_; (void)c;     Value what_88475 = c[0]; Value ground5_88476 = c[1]; 
Value H6_88477 = (truthy(ground5_88476) ? ({ Obj* t196021 = object(2); copyInto(t196021, ({ const Value t196022[] = {what_88475}; call(G.hintOf_3808, undefined, t196022, uint32_t(1)); })); t196021->put(NM(391), ground5_88476); Value{t196021}; }) : ({ const Value t196023[] = {what_88475}; call(G.hintOf_3808, undefined, t196023, uint32_t(1)); }));
return (truthy(get(H6_88477, NM(681), SITE(128808))) ? null : Value(function(w14696, "", 1, {H6_88477}, 2)));
}
// now 115621
Value w14817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88831 = c[0]; 
return (equal(Value(kindOf(q2_88831)), TX(125)) ? ({ const Value t196965[] = {get(self, NM(358), SITE(129507))}; call(q2_88831, undefined, t196965, uint32_t(1)); }) : q2_88831);
}
// function 116419
Value w14937(const Call& c) { (void)c;   const Value sh3_89569 = c.fn->held_()[0];  Value v_89572 = c[0]; 
return Value((num(v_89572) * num(sh3_89569)));
}
// grown 116563
Value w14975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89667 = c[0]; 
Value q2_89668 = get(self, NM(1479), SITE(130967));
if (truthy(({ const Value t198640 = q2_89668; !truthy(t198640) ? t198640 : Value(!equal(get(q2_89668, NM(163), SITE(130968)), k_89667)); }))) {
{
(void)({ const Value t198641 = self; ({ const Value t198642[] = {get(q2_89668, NM(595), SITE(130969))}; invoke(t198641, NM(498), SITE(130970), t198642, uint32_t(1)); }); });
(void)(q2_89668 = null);
}
}
(void)({ const Value t198643 = null; set(self, NM(1479), t198643, SITE(130971)); t198643; });
if (!truthy(q2_89668)) {
{
Value e_89669 = ({ const Value t198644 = self; ({ const Value t198645[] = {k_89667}; invoke(t198644, NM(3280), SITE(130972), t198645, uint32_t(1)); }); });
if ((!truthy(e_89669) || !truthy(lengthOf(get(get(self, NM(151), SITE(130973)), NM(3159), SITE(130974)), SITE(130975))))) {
return e_89669;
}
(void)(q2_89668 = made(SHAPE(2073), {k_89667, e_89669}));
}
}
(void)({ const Value t198646 = get(self, NM(151), SITE(130976)); ({ const Value t198647[] = {Value(4.0)}; invoke(t198646, NM(1453), SITE(130977), t198647, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(151), SITE(130978)), NM(3159), SITE(130979)), SITE(130980)))) {
return get(q2_89668, NM(595), SITE(130981));
}
(void)({ const Value t198648 = q2_89668; set(self, NM(1479), t198648, SITE(130982)); t198648; });
return null;
}
// function 116729
Value w15001(const Call& c) { (void)c;   const Value X_89835 = c.fn->held_()[0];  Value q2_89840 = c[0]; 
return Value((less(X_89835, get(q2_89840, NM(78), SITE(131208)), 1) && less(X_89835, get(q2_89840, NM(76), SITE(131209)), 0)));
}
// signal 116744
Value w15004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_89847 = c[0]; Value i_89848 = c[1]; Value at15_89849 = c[2]; Value out10_89850 = c[3]; 
Value p_89851 = ({ const Value t198992 = self; ({ const Value t198993[] = {Value((num(get(i_89848, NM(78), SITE(131214))) - 1.0)), out10_89850}; invoke(t198992, NM(193), SITE(131215), t198993, uint32_t(2)); }); });
for (Walk t198994(listed({listed({add(({ Value t198996 = get(p_89851, NM(1699), SITE(131216)); add(t198996, Value(G.KERB_1200)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t198997 = (-num(get(p_89851, NM(1698), SITE(131217)))); (t198997 - G.KERB_1200); }) - 0.07)), Value((-1.0))})})); t198994.next();) { const Value t198995 = listOf(t198994.now()); Value o_89852 = element(t198995, 0.0); Value dir_89853 = element(t198995, 1.0);
{
(void)({ const Value t198998 = self; ({ const Value t198999[] = {L3_89847, p_89851, at15_89849, o_89852, Value(0.14), Value(5.4), Value(0.14), G.DARK10_3952}; invoke(t198998, NM(926), SITE(131218), t198999, uint32_t(8)); }); });
(void)({ const Value t199000 = self; ({ const Value t199001[] = {L3_89847, p_89851, at15_89849, Value((num(o_89852) - (Jsign(num(o_89852)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK10_3952, Value(5.3)}; invoke(t199000, NM(926), SITE(131219), t199001, uint32_t(9)); }); });
(void)({ const Value t199002 = self; ({ const Value t199003[] = {L3_89847, p_89851, at15_89849, Value((num(o_89852) - (Jsign(num(o_89852)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t199002, NM(926), SITE(131220), t199003, uint32_t(9)); }); });
if (less(dir_89853, Value(0.0), 1)) {
(void)({ const Value t199006 = ({ const Value t199005 = out10_89850; Value t199004 = get(t199005, NM(3283), SITE(131221)); if (!truthy(t199004)) { t199004 = Value(array()); set(t199005, NM(3283), t199004, SITE(131222)); } t199004; }); ({ const Value t199007[] = {made(SHAPE(2078), {i_89848, listed({({ const Value t199008[] = {p_89851, Value((num(o_89852) - 2.9)), add(get(p_89851, NM(220), SITE(131223)), Value(5.6))}; call(at15_89849, undefined, t199008, uint32_t(3)); }), ({ const Value t199009[] = {p_89851, Value((num(o_89852) - 2.9)), add(get(p_89851, NM(220), SITE(131224)), Value(5.27))}; call(at15_89849, undefined, t199009, uint32_t(3)); }), ({ const Value t199010[] = {p_89851, Value((num(o_89852) - 2.9)), add(get(p_89851, NM(220), SITE(131225)), Value(4.94))}; call(at15_89849, undefined, t199010, uint32_t(3)); })})})}; invoke(t199006, NM(2), SITE(131226), t199007, uint32_t(1)); }); });
}
}
}
return undefined;
}
// at15 117445
Value w15105(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_90499 = c.fn->held_()[0]; const Value c2_90496 = c.fn->held_()[1]; const Value p_90493 = c.fn->held_()[2]; const Value l0_90500 = c.fn->held_()[3]; const Value q2_90497 = c.fn->held_()[4]; const Value flip4_90495 = c.fn->held_()[5]; const Value out10_90492 = c.fn->held_()[6]; const Value i_90491 = c.fn->held_()[7]; const Value ground5_90494 = c.fn->held_()[8]; const Value w_90498 = c.fn->held_()[9];  Value e_90505 = c[0]; 
double u_90506 = (num(e_90505) / num(n3_90499)); Value x_90507 = ({ const Value t200389[] = {get(c2_90496, NM(254), SITE(132780)), get(c2_90496, NM(255), SITE(132781)), Value(u_90506)}; call(G.mix3_256, undefined, t200389, uint32_t(3)); }); Value X_90508 = ({ Value t200391 = get(p_90493, NM(7), SITE(132782)); add(t200391, Value(({ Value t200390 = get(p_90493, NM(159), SITE(132783)); (num(t200390) * num(add(l0_90500, x_90507))); }))); }); Value Z6_90509 = ({ Value t200393 = get(p_90493, NM(138), SITE(132784)); add(t200393, Value(({ Value t200392 = get(p_90493, NM(145), SITE(132785)); (num(t200392) * num(add(l0_90500, x_90507))); }))); }); Value s2_90510 = ({ Value t200395 = get(q2_90497, NM(78), SITE(132786)); add(t200395, (truthy(flip4_90495) ? Value((num(({ Value t200394 = get(c2_90496, NM(254), SITE(132787)); add(t200394, get(c2_90496, NM(255), SITE(132788))); })) - num(x_90507))) : x_90507)); });
return listed({X_90508, add(Value(({ double t200405 = ({ Value t200398 = ({ const Value t200396 = self; ({ const Value t200397[] = {out10_90492, X_90508, Z6_90509, get(i_90491, NM(113), SITE(132789))}; invoke(t200396, NM(449), SITE(132790), t200397, uint32_t(4)); }); }); (num(t200398) - num(get(out10_90492, NM(8), SITE(132791)))); }); (t200405 - num((truthy(get(i_90491, NM(681), SITE(132800))) ? add(ground5_90494, Value((equal(get(i_90491, NM(57), SITE(132794)), TX(4270)) ? 0.25 : (truthy(({ const Value t200399 = G.SEATED_3954; ({ const Value t200400[] = {get(q2_90497, NM(65), SITE(132792))}; invoke(t200399, NM(58), SITE(132793), t200400, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_90497, NM(138), SITE(132799)), Value(53.0), 0) ? ({ const Value t200401 = w_90498; ({ const Value t200402[] = {s2_90510}; invoke(t200401, NM(42), SITE(132795), t200402, uint32_t(1)); }); }) : ({ const Value t200403 = get(self, NM(3170), SITE(132796)); ({ const Value t200404[] = {s2_90510, get(q2_90497, NM(138), SITE(132797))}; invoke(t200403, NM(54), SITE(132798), t200404, uint32_t(2)); }); }))))); })), ground5_90494), Z6_90509, Value((truthy(flip4_90495) ? (1.0 - u_90506) : u_90506))});
}
// pt 117591
Value f15130(Value p_90744, Value y_90745, Value out10_90721, Value i_90720, Value off3_90727) { 
return listed({({ Value t200762 = get(p_90744, NM(7), SITE(133113)); add(t200762, Value(({ Value t200761 = get(p_90744, NM(159), SITE(133114)); (num(t200761) * num(f15128(p_90744, i_90720, off3_90727))); }))); }), add(Value(({ Value t200763 = get(p_90744, NM(220), SITE(133115)); (num(t200763) - num(get(out10_90721, NM(8), SITE(133116)))); })), y_90745), ({ Value t200765 = get(p_90744, NM(138), SITE(133117)); add(t200765, Value(({ Value t200764 = get(p_90744, NM(145), SITE(133118)); (num(t200764) * num(f15128(p_90744, i_90720, off3_90727))); }))); })});
}
// function 117670
Value w15141(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_90814 = c[0]; 
return (truthy(({ const Value t200846 = self; ({ const Value t200847[] = {k_90814}; invoke(t200846, NM(1955), SITE(133183), t200847, uint32_t(1)); }); })) ? ({ const Value t200842 = self; ({ const Value t200843[] = {k_90814, Value(G.PIECE_3929), Value(10.0), ({ const Value t200844 = self; ({ const Value t200845[] = {k_90814}; invoke(t200844, NM(3261), SITE(133181), t200845, uint32_t(1)); }); }), Value(true)}; invoke(t200842, NM(3298), SITE(133182), t200843, uint32_t(5)); }); }) : null);
}
// sheet5 118563
Value w15216(const Call& c) { (void)c;     Value w_91158 = c[0]; Value h4_91159 = c[1]; 
Value k_91160 = ({ const Value t201850 = global(NM(5), SITE(134165)); ({ const Value t201851[] = {TX(19)}; invoke(t201850, NM(41), SITE(134166), t201851, uint32_t(1)); }); });
(void)({ const Value t201852 = w_91158; set(k_91160, NM(29), t201852, SITE(134167)); t201852; });
(void)({ const Value t201853 = h4_91159; set(k_91160, NM(42), t201853, SITE(134168)); t201853; });
return ({ const Value t201854 = k_91160; ({ const Value t201855[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t201854, NM(43), SITE(134169), t201855, uint32_t(2)); }); });
}
// turnOf2 119508
Value w15226(const Call& c) { (void)c;     Value a2_91183 = c[0]; Value t201891 = c[1]; if (t201891.undef()) t201891 = Value(0.0); Value pitch_91184 = t201891; Value t201892 = c[2]; if (t201892.undef()) t201892 = Value(0.0); Value roll4_91185 = t201892; 
double ca_91186 = std::cos(num(a2_91183)); double sa_91187 = std::sin(num(a2_91183)); double cp_91188 = std::cos(num(pitch_91184)); double sp_91189 = std::sin(num(pitch_91184)); double cr_91190 = std::cos(num(roll4_91185)); double sr_91191 = std::sin(num(roll4_91185));
Value f3_91192 = listed({Value((sa_91187 * cp_91188)), Value(sp_91189), Value(((-ca_91186) * cp_91188))}); Value x02_91193 = listed({Value(ca_91186), Value(0.0), Value(sa_91187)}); Value y02_91194 = listed({Value(((-sa_91187) * sp_91189)), Value(cp_91188), Value((ca_91186 * sp_91189))}); Value x_91195 = ({ const Value t201893 = x02_91193; ({ const Value t201894[] = {Value(function(w15227, "", 2, {Value(cr_91190), y02_91194, Value(sr_91191)}, 2))}; invoke(t201893, NM(16), SITE(134193), t201894, uint32_t(1)); }); }); Value y_91196 = ({ const Value t201895 = y02_91194; ({ const Value t201896[] = {Value(function(w15228, "", 2, {Value(cr_91190), x02_91193, Value(sr_91191)}, 2))}; invoke(t201895, NM(16), SITE(134194), t201896, uint32_t(1)); }); });
return ({ const Value t201897[] = {({ Arr* t201898 = array(12); spread(t201898, x_91195); t201898->push(Value(0.0)); spread(t201898, y_91196); t201898->push(Value(0.0)); t201898->push(Value((-num(element(f3_91192, 0.0))))); t201898->push(Value((-num(element(f3_91192, 1.0))))); t201898->push(Value((-num(element(f3_91192, 2.0))))); t201898->push(Value(0.0)); t201898->push(Value(0.0)); t201898->push(Value(0.0)); t201898->push(Value(0.0)); t201898->push(Value(1.0)); Value{t201898}; })}; construct(global(NM(539), SITE(134195)), t201897, uint32_t(1)); });
}
// back 119819
Value w15258(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91320 = c[0]; 
(void)({ const Value t202108[] = {P15_91320, TX(9011)}; call(G.line5_4026, undefined, t202108, uint32_t(2)); });
(void)({ const Value t202109 = P15_91320; ({ const Value t202110[] = {({ const Value t202111[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx2_4003, undefined, t202111, uint32_t(5)); }), TX(1517), Value(0.8)}; invoke(t202109, NM(201), SITE(134254), t202110, uint32_t(3)); }); });
(void)({ const Value t202112[] = {P15_91320, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(9012), Value(true), Value(3.0)}; call(G.lam_7176, undefined, t202112, uint32_t(5)); });
(void)({ const Value t202113 = P15_91320; ({ const Value t202114[] = {TX(1522), ({ const Value t202115[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx2_4003, undefined, t202115, uint32_t(5)); })}; invoke(t202113, NM(286), SITE(134255), t202114, uint32_t(2)); }); });
(void)({ const Value t202116 = P15_91320; ({ const Value t202117[] = {({ const Value t202118[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx2_4003, undefined, t202118, uint32_t(5)); }), TX(2594)}; invoke(t202116, NM(201), SITE(134256), t202117, uint32_t(2)); }); });
return undefined;
}
// function 120874
Value w15334(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91506 = c.fn->held_()[0];   
return ({ const Value t203272 = P15_91506; ({ const Value t203273[] = {({ const Value t203274[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx2_4003, undefined, t203274, uint32_t(4)); }), TX(242), Value(0.34)}; invoke(t203272, NM(201), SITE(134591), t203273, uint32_t(3)); }); });
}
// back 121178
Value w15358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91556 = c[0]; 
(void)({ const Value t203549 = P15_91556; ({ const Value t203550[] = {({ const Value t203551[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx2_4003, undefined, t203551, uint32_t(5)); }), Value(0.8), TX(2589), Value(0.8)}; invoke(t203549, NM(203), SITE(134668), t203550, uint32_t(4)); }); });
(void)({ const Value t203552 = P15_91556; ({ const Value t203553[] = {({ const Value t203554[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx2_4003, undefined, t203554, uint32_t(5)); }), TX(2594)}; invoke(t203552, NM(126), SITE(134669), t203553, uint32_t(2)); }); });
(void)({ const Value t203555[] = {P15_91556, Value(20.0), Value(104.0), Value(36.0), TX(2616)}; call(G.spare_4049, undefined, t203555, uint32_t(5)); });
(void)({ const Value t203556[] = {P15_91556, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(9114), Value(true), Value(1.2), TX(2594)}; call(G.lam_7176, undefined, t203556, uint32_t(6)); });
(void)({ const Value t203557 = P15_91556; ({ const Value t203558[] = {({ const Value t203559[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx2_4003, undefined, t203559, uint32_t(5)); }), TX(2594)}; invoke(t203557, NM(201), SITE(134670), t203558, uint32_t(2)); }); });
(void)({ const Value t203560[] = {P15_91556, Value(92.0), TX(2611), Value((-46.0))}; call(G.plate5_7180, undefined, t203560, uint32_t(4)); });
(void)({ const Value t203561 = P15_91556; ({ const Value t203562[] = {({ const Value t203563[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx2_4003, undefined, t203563, uint32_t(5)); }), TX(2615), Value(0.8)}; invoke(t203561, NM(201), SITE(134671), t203562, uint32_t(3)); }); });
(void)({ const Value t203564 = P15_91556; ({ const Value t203565[] = {TX(9123), Value(2.6), TX(2594), Value(1.0)}; invoke(t203564, NM(203), SITE(134672), t203565, uint32_t(4)); }); });
(void)({ const Value t203566[] = {P15_91556, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_4018, undefined, t203566, uint32_t(4)); });
return undefined;
}
// face 121350
Value w15371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91586 = c[0]; 
(void)({ const Value t203796 = P15_91586; ({ const Value t203797[] = {({ const Value t203798[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx2_4003, undefined, t203798, uint32_t(4)); }), TX(2645)}; invoke(t203796, NM(201), SITE(134737), t203797, uint32_t(2)); }); });
(void)({ const Value t203799 = P15_91586; ({ const Value t203800[] = {({ const Value t203801[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx2_4003, undefined, t203801, uint32_t(4)); }), TX(2645), Value(0.8)}; invoke(t203799, NM(201), SITE(134738), t203800, uint32_t(3)); }); });
return undefined;
}
// back 123786
Value w15549(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92051 = c[0]; 
(void)({ const Value t206513[] = {P15_92051, ({ const Value t206514[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_4005, undefined, t206514, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_4046, undefined, t206513, uint32_t(5)); });
(void)({ const Value t206515[] = {P15_92051, ({ const Value t206516[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_4005, undefined, t206516, uint32_t(7)); }), Value(function(w15550, "", 0, {P15_92051}, 2))}; call(G.inside10_4010, undefined, t206515, uint32_t(3)); });
(void)({ const Value t206517 = P15_92051; ({ const Value t206518[] = {({ const Value t206519[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_4005, undefined, t206519, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t206517, NM(201), SITE(135624), t206518, uint32_t(2)); }); });
(void)({ const Value t206520[] = {P15_92051, TX(47), ({ const Value t206521[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx2_4003, undefined, t206521, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206520, uint32_t(3)); });
(void)({ const Value t206522[] = {P15_92051, TX(1946), ({ const Value t206523[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx2_4003, undefined, t206523, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206522, uint32_t(3)); });
(void)({ const Value t206524 = P15_92051; ({ const Value t206525[] = {TX(1522), ({ const Value t206526[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx2_4003, undefined, t206526, uint32_t(5)); })}; invoke(t206524, NM(286), SITE(135625), t206525, uint32_t(2)); }); });
(void)({ const Value t206527[] = {P15_92051, Value(25.0), Value(48.0), TX(2616), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7179, undefined, t206527, uint32_t(7)); });
(void)({ const Value t206528 = P15_92051; ({ const Value t206529[] = {({ const Value t206530[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_4005, undefined, t206530, uint32_t(5)); }), Value(0.7), TX(2589), Value(0.7)}; invoke(t206528, NM(203), SITE(135626), t206529, uint32_t(4)); }); });
(void)({ const Value t206531 = P15_92051; ({ const Value t206532[] = {({ const Value t206533[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx2_4003, undefined, t206533, uint32_t(5)); }), TX(2645)}; invoke(t206531, NM(201), SITE(135627), t206532, uint32_t(2)); }); });
(void)({ const Value t206534 = P15_92051; ({ const Value t206535[] = {({ const Value t206536[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx2_4003, undefined, t206536, uint32_t(5)); }), TX(1692), Value(0.6)}; invoke(t206534, NM(126), SITE(135628), t206535, uint32_t(3)); }); });
(void)({ const Value t206537 = P15_92051; ({ const Value t206538[] = {TX(2608), ({ const Value t206539[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx2_4003, undefined, t206539, uint32_t(5)); })}; invoke(t206537, NM(286), SITE(135629), t206538, uint32_t(2)); }); });
return undefined;
}
// function 126756
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92779 = c[0]; 
Value a2_92780 = ({ const Value t211789[] = {s2_92779}; call(G.list2_4156, undefined, t211789, uint32_t(1)); }); Value m3_92781 = ({ const Value t211790[] = {a2_92780}; call(G.flip2_4158, undefined, t211790, uint32_t(1)); });
if (equal(element(element(m3_92781, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t211791 = m3_92781; invoke(t211791, NM(271), SITE(137401), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_92781, (num(lengthOf(m3_92781, SITE(137402))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t211792 = m3_92781; invoke(t211792, NM(222), SITE(137403), nullptr, uint32_t(0)); });
}
return ({ const Value t211793[] = {({ Arr* t211794 = array(2); spread(t211794, a2_92780); spread(t211794, m3_92781); Value{t211794}; }), Value(true)}; call(G.curve3_4157, undefined, t211793, uint32_t(2)); });
}
// bonnet 127493
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93039 = c[0]; 
Value b_93040 = ({ const Value t213296[] = {TX(10495)}; call(G.shut_4161, undefined, t213296, uint32_t(1)); });
(void)({ const Value t213297 = P15_93039; ({ const Value t213298[] = {b_93040, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t213297, NM(265), SITE(137911), t213298, uint32_t(4)); }); });
(void)({ const Value t213299 = P15_93039; ({ const Value t213300[] = {({ const Value t213301[] = {TX(10496)}; call(G.run4_4162, undefined, t213301, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t213299, NM(203), SITE(137912), t213300, uint32_t(4)); }); });
(void)({ const Value t213302 = P15_93039; ({ const Value t213303[] = {({ const Value t213304[] = {TX(10497)}; call(G.run4_4162, undefined, t213304, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t213302, NM(203), SITE(137913), t213303, uint32_t(4)); }); });
(void)({ const Value t213305 = P15_93039; ({ const Value t213306[] = {({ const Value t213307[] = {TX(10498)}; call(G.run4_4162, undefined, t213307, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t213305, NM(203), SITE(137914), t213306, uint32_t(4)); }); });
(void)({ const Value t213308 = P15_93039; ({ const Value t213309[] = {({ const Value t213310[] = {TX(10499)}; call(G.shut_4161, undefined, t213310, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t213308, NM(265), SITE(137915), t213309, uint32_t(4)); }); });
return undefined;
}
// c2 128604
Value f15793(double x_93206, double y_93207, double r_93208, Value k_93209, Value l_93210, Value P15_93199) { Globals& G = *now_; 
Value m3_93211 = (truthy(x_93206) ? TX(246) : TX(1447));
(void)({ const Value t215661 = P15_93199; const Value t215662 = element(t215661, m3_93211); ({ const Value t215663[] = {({ const Value t215664[] = {Value(x_93206), Value(y_93207), Value(r_93208)}; call(G.ov3_4163, undefined, t215664, uint32_t(3)); }), TX(1523)}; call(t215662, t215661, t215663, uint32_t(2)); }); });
(void)({ const Value t215665 = P15_93199; const Value t215666 = element(t215665, (truthy(x_93206) ? TX(10958) : TX(1457))); ({ const Value t215667[] = {({ const Value t215668[] = {Value(x_93206), Value(y_93207), Value(r_93208)}; call(G.ov3_4163, undefined, t215668, uint32_t(3)); }), Value((y_93207 - r_93208)), Value((y_93207 + r_93208)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; call(t215666, t215665, t215667, uint32_t(4)); }); });
(void)({ const Value t215669 = P15_93199; const Value t215670 = element(t215669, (truthy(x_93206) ? TX(9005) : TX(2462))); ({ const Value t215671[] = {({ const Value t215672[] = {Value(x_93206), Value(y_93207), Value(r_93208)}; call(G.ov3_4163, undefined, t215672, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; call(t215670, t215669, t215671, uint32_t(4)); }); });
(void)({ const Value t215673 = P15_93199; ({ const Value t215674[] = {k_93209, ({ const Value t215675[] = {Value(x_93206), Value(y_93207), Value((r_93208 * 0.82))}; call(G.ov3_4163, undefined, t215675, uint32_t(3)); }), l_93210}; invoke(t215673, NM(286), SITE(138689), t215674, uint32_t(3)); }); });
return undefined;
}
// draw 130025
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93535 = c[0]; 
(void)({ const Value t218051 = P15_93535; ({ const Value t218052[] = {({ const Value t218053[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_4212, undefined, t218053, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t218051, NM(203), SITE(139582), t218052, uint32_t(4)); }); });
(void)({ const Value t218054 = P15_93535; ({ const Value t218055[] = {({ const Value t218056[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4212, undefined, t218056, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t218054, NM(203), SITE(139583), t218055, uint32_t(4)); }); });
(void)({ const Value t218057 = P15_93535; ({ const Value t218058[] = {({ const Value t218059[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4212, undefined, t218059, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t218057, NM(203), SITE(139584), t218058, uint32_t(4)); }); });
for (Walk t218060(listed({Value(10.0), Value(170.0), Value(270.0)})); t218060.next();) { Value a2_93536 = t218060.now();
{
double c2_93537 = std::cos(((num(a2_93536) * M_PI) / 180.0)); double s2_93538 = std::sin(((num(a2_93536) * M_PI) / 180.0));
Value S37_93540 = glue({TX(260), f15855(Value(3.0), 2.2, c2_93537, s2_93538), TX(241), f15855(Value(17.8), 2.7, c2_93537, s2_93538), TX(241), f15855(Value(17.8), (-2.7), c2_93537, s2_93538), TX(241), f15855(Value(3.0), (-2.2), c2_93537, s2_93538), TX(262)});
(void)({ const Value t218061 = P15_93535; ({ const Value t218062[] = {S37_93540, TX(2632)}; invoke(t218061, NM(201), SITE(139585), t218062, uint32_t(2)); }); });
(void)({ const Value t218063 = P15_93535; ({ const Value t218064[] = {S37_93540, Value(0.35), TX(2589), Value(0.5)}; invoke(t218063, NM(203), SITE(139586), t218064, uint32_t(4)); }); });
(void)({ const Value t218065 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t218066[] = {Value(function(w15856, "", 1, {P15_93535, Value(c2_93537), Value(s2_93538)}, 2))}; invoke(t218065, NM(21), SITE(139587), t218066, uint32_t(1)); }); });
}
}
(void)({ const Value t218067 = P15_93535; ({ const Value t218068[] = {({ const Value t218069[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4212, undefined, t218069, uint32_t(3)); }), TX(2632)}; invoke(t218067, NM(201), SITE(139588), t218068, uint32_t(2)); }); });
(void)({ const Value t218070 = P15_93535; ({ const Value t218071[] = {({ const Value t218072[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4212, undefined, t218072, uint32_t(3)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t218070, NM(203), SITE(139589), t218071, uint32_t(4)); }); });
(void)({ const Value t218073 = P15_93535; ({ const Value t218074[] = {({ const Value t218075[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_4212, undefined, t218075, uint32_t(3)); }), TX(242)}; invoke(t218073, NM(201), SITE(139590), t218074, uint32_t(2)); }); });
(void)({ const Value t218076 = P15_93535; ({ const Value t218077[] = {({ const Value t218078[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_4212, undefined, t218078, uint32_t(3)); }), Value(0.4), TX(2632), Value(0.9)}; invoke(t218076, NM(203), SITE(139591), t218077, uint32_t(4)); }); });
return undefined;
}
// function 130505
Value w15874(const Call& c) { (void)c;     const Value t218961 = listOf(c[0]); Value q2_93645 = element(t218961, 0.0); Value a2_93646 = element(t218961, 1.0); 
return listed({q2_93645, (less(a2_93646, Value(0.0), 0) ? TX(263) : TX(242)), Value(std::fabs(num(a2_93646)))});
}
// bonnet 134615
Value w16044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94740 = c[0]; 
(void)({ const Value t226079[] = {P15_94740, get(get(P15_94740, NM(142), SITE(142686)), NM(1097), SITE(142687)), Value(function(w16045, "", 0, {P15_94740}, 2))}; call(G.dress7_4169, undefined, t226079, uint32_t(3)); });
return undefined;
}
// swell 136055
Value w16096(const Call& c) { (void)c;     Value P15_95095 = c[0]; Value x02_95096 = c[1]; Value x12_95097 = c[2]; Value y02_95098 = c[3]; Value y12_95099 = c[4]; Value h4_95100 = c[5]; Value t228831 = c[6]; if (t228831.undef()) t228831 = Value(8.0); Value s2_95101 = t228831; Value t228832 = c[7]; if (t228832.undef()) t228832 = Value(object()); Value o_95102 = t228832; 
(void)({ Value t228834; t228834 = ({ const Value t228835 = get(get(P15_95095, NM(142), SITE(143642)), NM(408), SITE(143643)); if (t228835.none()) goto L228833; ({ const Value t228836[] = {({ Obj* t228837 = object(7); t228837->put(NM(254), x02_95096); t228837->put(NM(255), x12_95097); t228837->put(NM(256), y02_95098); t228837->put(NM(257), y12_95099); t228837->put(NM(202), h4_95100); t228837->put(NM(78), s2_95101); copyInto(t228837, o_95102); Value{t228837}; })}; invoke(t228835, NM(2), SITE(143644), t228836, uint32_t(1)); }); }); L228833: t228834; });
return undefined;
}
// draw 136480
Value w16160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95446 = c[0]; Value L3_95447 = c[1]; Value X_95448 = c[2]; 
const Value t229592 = listOf(({ const Value t229591[] = {P15_95446, L3_95447, X_95448, made(SHAPE(2152), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_4333, undefined, t229591, uint32_t(4)); })); Value x_95449 = element(t229592, 0.0); Value y_95450 = element(t229592, 1.0);
(void)({ const Value t229593[] = {P15_95446, ({ const Value t229594[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_95450) - 3.0)), Value(0.0)}; call(G.two7_4342, undefined, t229594, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_4335, undefined, t229593, uint32_t(4)); });
(void)({ const Value t229595 = P15_95446; ({ const Value t229596[] = {glue({TX(2612), ({ const Value t229597[] = {Value((num(L3_95447) * 0.13))}; call(G.N5_4329, undefined, t229597, uint32_t(1)); }), TX(13551), ({ const Value t229598[] = {Value((num(L3_95447) * 0.13))}; call(G.N5_4329, undefined, t229598, uint32_t(1)); }), TX(12678), ({ const Value t229599[] = {Value((num(y_95450) - 4.0))}; call(G.N5_4329, undefined, t229599, uint32_t(1)); }), TX(2614), ({ const Value t229600[] = {Value((num(y_95450) - 4.0))}; call(G.N5_4329, undefined, t229600, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.7)}; invoke(t229595, NM(569), SITE(143781), t229596, uint32_t(4)); }); });
Value q2_95451 = ({ const Value t229601[] = {Value((num(L3_95447) - 40.0))}; call(X_95448, undefined, t229601, uint32_t(1)); });
(void)({ const Value t229602[] = {P15_95446, Value((num(q2_95451) * 0.52)), Value((num(q2_95451) * 0.9)), Value((num(L3_95447) - 76.0)), Value((num(L3_95447) - 44.0))}; call(G.lid4_4340, undefined, t229602, uint32_t(5)); });
(void)({ x_95449; undefined; });
return undefined;
}
// function 139574
Value w16476(const Call& c) { (void)c;   const double X_97115 = num(c.fn->held_()[0]);  Value t_97116 = c[0]; 
return Value(((X_97115 > (num(get(t_97116, NM(125), SITE(147090))) - 8.0)) && less(Value(X_97115), add(get(t_97116, NM(126), SITE(147091)), Value(8.0)), 0)));
}
// blank2 142710
Value w16739(const Call& c) { Globals& G = *now_; (void)c;     Value el2_98377 = c[0]; 
Value c2_98378 = ({ const Value t237995 = el2_98377; ({ const Value t237996[] = {TX(20), G.LIVE4_4560}; invoke(t237995, NM(43), SITE(150046), t237996, uint32_t(2)); }); });
(void)({ const Value t237997 = c2_98378; invoke(t237997, NM(35), SITE(150047), nullptr, uint32_t(0)); });
(void)({ const Value t237998 = c2_98378; ({ const Value t237999[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t237998, NM(567), SITE(150048), t237999, uint32_t(6)); }); });
(void)({ const Value t238000 = c2_98378; ({ const Value t238001[] = {Value(0.0), Value(0.0), get(el2_98377, NM(29), SITE(150049)), get(el2_98377, NM(42), SITE(150050))}; invoke(t238000, NM(1835), SITE(150051), t238001, uint32_t(4)); }); });
return c2_98378;
}
// quiet 142781
Value w16753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t238067 = G.ADDED_226; element(t238067, ({ Value t238065; t238065 = ({ const Value t238066 = get(self, NM(970), SITE(150097)); if (t238066.none()) goto L238064; get(t238066, NM(140), SITE(150098)); }); L238064: t238065; })); })));
}
// lamps 142788
Value w16756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 143236
Value w16803(const Call& c) { (void)c;     Value v_98678 = c[0]; 
return Value((num(v_98678) * 0.4));
}
// look 143810
Value w16847(const Call& c) { Globals& G = *now_; (void)c;     Value o_98866 = c[0]; Value u_98867 = c[1]; 
return ({ const Value t239076[] = {o_98866, Value(G.STAND2_4635), Value((4.0 + std::sin((num(u_98867) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t239077[] = {Value((num(u_98867) - 0.5))}; call(G.ease9_4615, undefined, t239077, uint32_t(1)); }))))), TX(856), TX(856)}; call(G.pose2_4651, undefined, t239076, uint32_t(6)); });
}
// gap 143910
Value w16865(const Call& c) { Globals& G = *now_; (void)c;     Value o_98915 = c[0]; Value u_98916 = c[1]; 
double s2_98917 = (0.5 + ({ double t239207 = (0.5 * std::cos((num(u_98916) * 2.4))); (t239207 * (less(u_98916, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t239208[] = {o_98915, Value(G.STAND2_4635), Value((-2.0)), Value(0.0), TX(13904), TX(13904)}; call(G.pose2_4651, undefined, t239208, uint32_t(6)); });
(void)({ const double t239209 = 0.3; put(o_98915, Value(9.0), Value(t239209)); t239209; });
(void)({ const double t239210 = 0.32; put(o_98915, Value(11.0), Value(t239210)); t239210; });
(void)({ const double t239212 = (-num(({ const Value t239211[] = {Value(0.05), Value(0.18), Value(s2_98917)}; call(G.mix13_4614, undefined, t239211, uint32_t(3)); }))); put(o_98915, Value(13.0), Value(t239212)); t239212; });
return undefined;
}
// call_ 144876
Value f16931(double n3_99231) { Globals& G = *now_; 
return listed({({ const Value t240362[] = {TX(68)}; call(G.has6_4673, undefined, t240362, uint32_t(1)); }), ({ const Value t240363[] = {TX(68), Value(n3_99231)}; call(G.act_4670, undefined, t240363, uint32_t(2)); }), ({ const Value t240364[] = {TX(2)}; call(G.has6_4673, undefined, t240364, uint32_t(1)); })});
}
// T5 145926
Value f16984(Value p_99761, double d_99762, Value P15_99751, Value k_99746, Value hx7_99756, double C1_99754, double S110_99755, double hy2_99757) { 
double X_99763 = (({ Value t242020 = element(p_99761, 0.0); (num(t242020) - num(element(element(P15_99751, 0.0), 0.0))); }) * num(k_99746)); double Y_99764 = ((-({ double t242021 = (num(element(p_99761, 1.0)) - d_99762); (t242021 - num(element(element(P15_99751, 0.0), 1.0))); })) * num(k_99746));
return listed({Value((num(add(hx7_99756, Value((X_99763 * C1_99754)))) - (Y_99764 * S110_99755))), Value(((hy2_99757 + (X_99763 * S110_99755)) + (Y_99764 * C1_99754)))});
}
// blaze 146925
Value w17056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100381 = c[0]; Value q2_100382 = c[1]; Value time_100383 = c[2]; Value in__100384 = c[3]; 
Value f3_100385 = get(self, NM(1242), SITE(154702));
if (less(f3_100385, Value(0.02), 0)) {
return undefined;
}
double m3_100386 = 70.0; double W9_100387 = 256.0; double H6_100388 = 256.0;
(void)({ const Value t243537 = self; ({ const Value t243538[] = {A3_100381, TX(13954), Value(W9_100387), Value(H6_100388), Value(m3_100386), Value(function(w17057, "", 1, {Value(W9_100387), Value(H6_100388), Value(m3_100386), f3_100385, time_100383, self}, 2)), ({ const Value t243539 = self; ({ const Value t243540[] = {A3_100381, q2_100382, ({ const Value t243541 = self; invoke(t243541, NM(1914), SITE(154703), nullptr, uint32_t(0)); }), get(get(self, NM(253), SITE(154704)), NM(114), SITE(154705)), Value((({ Value t243546 = get(get(self, NM(159), SITE(154706)), NM(202), SITE(154707)); (num(t243546) * (0.52 - (0.2 * num(({ const Value t243545 = ({ Value t243543; t243543 = ({ const Value t243544 = get(get(self, NM(538), SITE(154708)), NM(2058), SITE(154709)); if (t243544.none()) goto L243542; get(t243544, NM(2971), SITE(154710)); }); L243542: t243543; }); truthy(t243545) ? t243545 : Value(0.0); }))))); }) - (4.0 / m3_100386)))}; invoke(t243539, NM(54), SITE(154711), t243540, uint32_t(5)); }); }), null, ({ const Value t243547 = in__100384; truthy(t243547) ? t243547 : Value(true); })}; invoke(t243537, NM(1730), SITE(154712), t243538, uint32_t(9)); }); });
return undefined;
}
// lost 147130
Value w17072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_100415 = c[0]; 
(void)({ const Value t243618 = ({ const Value t243616 = ({ const Value t243615 = get(self, NM(1981), SITE(154786)); truthy(t243615) ? t243615 : Value(array()); }); ({ const Value t243617[] = {Value(function(w17073, "", 1, {now4_100415}, 2))}; invoke(t243616, NM(53), SITE(154787), t243617, uint32_t(1)); }); }); set(self, NM(1981), t243618, SITE(154788)); t243618; });
(void)({ const Value t243619 = get(self, NM(1981), SITE(154789)); ({ const Value t243620[] = {now4_100415}; invoke(t243619, NM(2), SITE(154790), t243620, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1981), SITE(154791)), SITE(154792)), Value(2.0), 1)) {
(void)({ const Value t243621 = TX(13955); set(self, NM(2208), t243621, SITE(154793)); t243621; });
}
return undefined;
}
// clocks 147217
Value w17084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_100454 = c[0]; 
Value i_100455 = get(self, NM(970), SITE(154908));
if (!truthy(({ Value t243718; t243718 = ({ const Value t243719 = element(G.ENDS2_4348, i_100455); if (t243719.none()) goto L243717; get(t243719, NM(1486), SITE(154909)); }); L243717: t243718; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_100456 = ({ const Value t243720[] = {box10_100454}; call(G.scaleOf_4706, undefined, t243720, uint32_t(1)); }); Value m3_100457 = ({ const Value t243721[] = {i_100455, box10_100454, k_100456}; call(G.aside4_4564, undefined, t243721, uint32_t(3)); }); Value D10_100458 = ({ const Value t243722[] = {i_100455, get(element(G.ENDS2_4348, i_100455), NM(1486), SITE(154910))}; call(G.chief_227, undefined, t243722, uint32_t(2)); }); Value l_100459 = ({ const Value t243724 = ({ const Value t243723[] = {i_100455}; call(G.reach_219, undefined, t243723, uint32_t(1)); }); truthy(t243724) ? t243724 : listed({get(D10_100458, NM(7), SITE(154911)), get(D10_100458, NM(7), SITE(154912))}); });
return listed({Value(f17085(({ Value t243726 = element(l_100459, 0.0); Jmin(num(t243726), ({ Value t243725 = get(D10_100458, NM(7), SITE(154913)); (num(t243725) - num(get(D10_100458, NM(157), SITE(154914)))); })); }), box10_100454, m3_100457, k_100456)), Value(f17085(({ Value t243728 = element(l_100459, 1.0); Jmax(num(t243728), num(({ Value t243727 = get(D10_100458, NM(7), SITE(154915)); add(t243727, get(D10_100458, NM(157), SITE(154916))); }))); }), box10_100454, m3_100457, k_100456))});
}
// function 148128
Value w17158(const Call& c) { (void)c;     Value c2_100876 = c[0]; 
return Value(equal(get(get(c2_100876, NM(1206), SITE(156435)), NM(3636), SITE(156436)), Value(2.0)));
}
// function 148128
Value w17163(const Call& c) { (void)c;     Value c2_100881 = c[0]; 
return Value(equal(get(get(c2_100881, NM(1206), SITE(156445)), NM(3636), SITE(156446)), Value(10.0)));
}
// alarm 149253
Value w17288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101177 = get(self, NM(979), SITE(157529));
if (truthy(({ const Value t246330 = get(n3_101177, NM(2124), SITE(157530)); !truthy(t246330) ? t246330 : Value(({ double t246329 = ({ Value t246328 = get(self, NM(152), SITE(157531)); (num(t246328) - num(get(n3_101177, NM(896), SITE(157532)))); }); (t246329 < (G.CALM4_4787 + 1.0)); })); }))) {
{
(void)({ const bool t246331 = false; set(n3_101177, NM(2124), Value(t246331), SITE(157533)); t246331; });
(void)({ const Value t246332 = get(self, NM(152), SITE(157534)); set(n3_101177, NM(3710), t246332, SITE(157535)); t246332; });
(void)({ const Value t246333 = Value(array()); set(self, NM(473), t246333, SITE(157536)); t246333; });
}
}
if (truthy(get(n3_101177, NM(2124), SITE(157537)))) {
{
(void)({ const Value t246334 = self; ({ const Value t246335[] = {Value(3.0), listed({TX(1090), TX(14167)}), made(SHAPE(2338), {Value(0.5), Value(true)})}; invoke(t246334, NM(2838), SITE(157538), t246335, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_101177, NM(3710), SITE(157539)))) {
(void)({ const double t246337 = ({ Value t246336 = get(n3_101177, NM(3710), SITE(157540)); Jmax(num(t246336), num(add(get(self, NM(152), SITE(157541)), Value(2.4)))); }); set(n3_101177, NM(3710), Value(t246337), SITE(157542)); t246337; });
}
(void)({ const Value t246338 = self; ({ const Value t246339[] = {Value(3.0), Value(0.4)}; invoke(t246338, NM(2179), SITE(157543), t246339, uint32_t(2)); }); });
(void)({ const double t246340 = Jmax(num(get(self, NM(2214), SITE(157544))), 0.9); set(self, NM(2214), Value(t246340), SITE(157545)); t246340; });
(void)({ const double t246342 = Jmax(num(({ const Value t246341 = get(self, NM(1479), SITE(157546)); truthy(t246341) ? t246341 : Value(0.0); })), 9.0); set(self, NM(1479), Value(t246342), SITE(157547)); t246342; });
(void)({ const Value t246343 = self; ({ const Value t246344[] = {Value(3.0), listed({TX(1090), TX(14167), TX(1090)}), made(SHAPE(2338), {Value(0.8), Value(true)})}; invoke(t246343, NM(2838), SITE(157548), t246344, uint32_t(3)); }); });
(void)({ const Value t246345 = self; invoke(t246345, NM(3700), SITE(157549), nullptr, uint32_t(0)); });
return undefined;
}
// function 149965
Value w17398(const Call& c) { Globals& G = *now_; (void)c;     Value e_101483 = c[0]; 
return Value((({ double t247659 = ({ Value t247656 = ({ const Value t247654[] = {e_101483, TX(14197), TX(14194)}; call(G.at13_4799, undefined, t247654, uint32_t(3)); }); (num(t247656) * num(({ Value t247655 = get(e_101483, NM(3763), SITE(158756)); add(t247655, get(e_101483, NM(351), SITE(158757))); }))); }); (t247659 * num(({ const Value t247657 = e_101483; ({ const Value t247658[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t247657, NM(421), SITE(158758), t247658, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150043
Value w17470(const Call& c) { Globals& G = *now_; (void)c;     Value e_101555 = c[0]; 
return Value((({ Value t248160 = ({ const Value t248157[] = {e_101555, TX(14216), TX(1991), TX(14217), TX(14218), TX(8330)}; call(G.at13_4799, undefined, t248157, uint32_t(6)); }); (num(t248160) * num(({ Value t248159 = ({ double t248158 = (0.7 * num(get(e_101555, NM(292), SITE(158999)))); add(Value(t248158), get(e_101555, NM(3763), SITE(159000))); }); add(t248159, Value((0.5 * num(get(e_101555, NM(351), SITE(159001)))))); }))); }) * 0.9));
}
// function 150089
Value w17512(const Call& c) { Globals& G = *now_; (void)c;     Value e_101597 = c[0]; 
return Value((({ double t248473 = ({ Value t248471 = ({ Value t248469 = ({ const Value t248465 = e_101597; ({ const Value t248466[] = {Value(1800.0)}; invoke(t248465, NM(217), SITE(159140), t248466, uint32_t(1)); }); }); add(t248469, Value((0.5 * num(({ const Value t248467 = e_101597; ({ const Value t248468[] = {TX(61)}; invoke(t248467, NM(54), SITE(159141), t248468, uint32_t(1)); }); }))))); }); (num(t248471) * num(({ const Value t248470[] = {e_101597}; call(G.work_4802, undefined, t248470, uint32_t(1)); }))); }); (t248473 * num(({ const Value t248472[] = {get(e_101597, NM(134), SITE(159142)), Value((-4.0)), Value(3.0)}; call(G.up3_4797, undefined, t248472, uint32_t(3)); }))); }) * 0.3));
}
// function 150256
Value w17619(const Call& c) { (void)c;     Value e_101712 = c[0]; 
return Value((({ double t249086 = ({ double t249085 = ({ Value t249082 = ({ const Value t249080 = e_101712; ({ const Value t249081[] = {TX(1943), TX(1890), TX(14193)}; invoke(t249080, NM(54), SITE(159419), t249081, uint32_t(3)); }); }); (num(t249082) * num(get(e_101712, NM(351), SITE(159420)))); }); (t249085 * num(add(Value(0.5), ({ const Value t249083 = e_101712; ({ const Value t249084[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t249083, NM(421), SITE(159421), t249084, uint32_t(3)); }); })))); }); (t249086 * double(less(get(e_101712, NM(202), SITE(159422)), Value(1500.0), 0))); }) * 1.4));
}
// function 150273
Value w17636(const Call& c) { (void)c;     Value e_101729 = c[0]; 
return Value(({ double t249225 = ({ double t249223 = (equal(get(e_101729, NM(79), SITE(159501)), TX(34)) ? (1.6 * double(equal(get(e_101729, NM(403), SITE(159500)), TX(61)))) : 1.0); (t249223 * num(({ const Value t249221 = e_101729; ({ const Value t249222[] = {Value(1800.0)}; invoke(t249221, NM(217), SITE(159502), t249222, uint32_t(1)); }); }))); }); (t249225 * ({ double t249224 = (num(get(e_101729, NM(3762), SITE(159503))) * 1.8); (t249224 + (0.22 * num(get(e_101729, NM(292), SITE(159504))))); })); }));
}
// function 150295
Value w17655(const Call& c) { (void)c;     Value e_101748 = c[0]; 
return Value(({ double t249358 = ({ Value t249355 = ({ const Value t249351 = e_101748; ({ const Value t249352[] = {TX(97), TX(8141), TX(1890)}; invoke(t249351, NM(54), SITE(159570), t249352, uint32_t(3)); }); }); (num(t249355) * (truthy(({ const Value t249353 = e_101748; ({ const Value t249354[] = {TX(1835)}; invoke(t249353, NM(54), SITE(159571), t249354, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249358 * num(({ Value t249357 = ({ Value t249356 = get(e_101748, NM(3762), SITE(159572)); add(t249356, Value((num(get(e_101748, NM(3763), SITE(159573))) * 1.4))); }); add(t249357, Value((0.3 * num(get(e_101748, NM(292), SITE(159574)))))); }))); }));
}
// function 150313
Value w17673(const Call& c) { (void)c;     Value e_101766 = c[0]; 
return Value(({ Value t249466 = ({ double t249462 = (0.25 * num(({ const Value t249458 = e_101766; ({ const Value t249459[] = {TX(214), TX(1890), TX(61)}; invoke(t249458, NM(54), SITE(159630), t249459, uint32_t(3)); }); }))); add(Value(t249462), ({ const Value t249460 = e_101766; ({ const Value t249461[] = {Value(1500.0)}; invoke(t249460, NM(217), SITE(159631), t249461, uint32_t(1)); }); })); }); (num(t249466) * ({ double t249465 = ({ double t249463 = (num(get(e_101766, NM(3762), SITE(159632))) * 1.8); (t249463 + (0.35 * num(get(e_101766, NM(292), SITE(159633))))); }); (t249465 + ({ double t249464 = (equal(get(e_101766, NM(79), SITE(159634)), TX(2488)) ? 0.4 : 0.12); (t249464 * num(get(e_101766, NM(351), SITE(159635)))); })); })); }));
}
// function 150369
Value w17737(const Call& c) { Globals& G = *now_; (void)c;     Value e_101830 = c[0]; 
return Value(({ double t249920 = ({ double t249918 = ({ Value t249915 = ({ Value t249912 = ({ Value t249910 = get(e_101830, NM(351), SITE(159882)); add(t249910, Value((0.8 * num(get(e_101830, NM(3763), SITE(159883)))))); }); add(t249912, Value((truthy(({ const Value t249911 = get(e_101830, NM(1361), SITE(159885)); truthy(t249911) ? t249911 : Value(less(get(e_101830, NM(133), SITE(159886)), Value(0.1), 1)); })) ? (0.5 * num(get(e_101830, NM(292), SITE(159884)))) : 0.0))); }); (num(t249915) * num(({ const Value t249913 = e_101830; ({ const Value t249914[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t249913, NM(421), SITE(159887), t249914, uint32_t(3)); }); }))); }); (t249918 * num(({ const Value t249916 = e_101830; ({ const Value t249917[] = {TX(3416)}; invoke(t249916, NM(54), SITE(159888), t249917, uint32_t(1)); }); }))); }); (t249920 * num(({ const Value t249919[] = {get(e_101830, NM(134), SITE(159889)), Value(9.0), Value(15.0)}; call(G.up4_4819, undefined, t249919, uint32_t(3)); }))); }));
}
// scan 150561
Value w17763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_101899 = c[0]; 
Value w_101900 = get(o_101899, NM(149), SITE(160179)); Value L3_101901 = Value(array());
if (truthy(({ Value t250270; t250270 = ({ const Value t250271 = w_101900; if (t250271.none()) goto L250269; get(t250271, NM(75), SITE(160180)); }); L250269: t250270; }))) {
for (Walk t250272(({ const Value t250273 = w_101900; ({ const Value t250274[] = {Value((num(get(self, NM(1819), SITE(160181))) - 6500.0)), add(get(self, NM(1819), SITE(160182)), Value(6500.0)), TX(204)}; invoke(t250273, NM(75), SITE(160183), t250274, uint32_t(3)); }); })); t250272.next();) { Value i_101902 = t250272.now();
(void)({ const Value t250275 = L3_101901; ({ const Value t250276[] = {i_101902}; invoke(t250275, NM(2), SITE(160184), t250276, uint32_t(1)); }); });
}
}
(void)({ const Value t250277 = L3_101901; set(self, NM(483), t250277, SITE(160185)); t250277; });
(void)({ const Value t250280 = ({ const Value t250278 = L3_101901; ({ const Value t250279[] = {Value(function(w17764, "", 1, {self}, 2))}; invoke(t250278, NM(53), SITE(160186), t250279, uint32_t(1)); }); }); set(self, NM(116), t250280, SITE(160187)); t250280; });
if (truthy(({ Value t250282; t250282 = ({ const Value t250283 = w_101900; if (t250283.none()) goto L250281; get(t250283, NM(75), SITE(160188)); }); L250281: t250282; }))) {
{
Value T5_101904 = element(({ const Value t250284 = w_101900; ({ const Value t250285[] = {Value((num(get(self, NM(1819), SITE(160189))) - 1500.0)), add(get(self, NM(1819), SITE(160190)), Value(1500.0)), TX(61)}; invoke(t250284, NM(75), SITE(160191), t250285, uint32_t(3)); }); }), 0.0);
if (truthy(T5_101904)) {
(void)({ const Value t250286 = get(self, NM(116), SITE(160192)); ({ const Value t250287[] = {made(SHAPE(2360), {({ const Value t250288[] = {get(self, NM(1819), SITE(160193)), get(T5_101904, NM(78), SITE(160194)), ({ const Value t250289 = get(T5_101904, NM(76), SITE(160195)); !t250289.none() ? t250289 : get(T5_101904, NM(78), SITE(160196)); })}; call(G.lim4_4818, undefined, t250288, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T5_101904, NM(78), SITE(160197))))) & i32(65535.0))), TX(214), get(T5_101904, NM(65), SITE(160198))})}; invoke(t250286, NM(2), SITE(160199), t250287, uint32_t(1)); }); });
}
(void)({ const Value t250292 = ({ const Value t250290 = w_101900; ({ const Value t250291[] = {Value((num(get(self, NM(1819), SITE(160200))) - 260.0)), add(get(self, NM(1819), SITE(160201)), Value(260.0)), TX(65)}; invoke(t250290, NM(75), SITE(160202), t250291, uint32_t(3)); }); }); set(self, NM(480), t250292, SITE(160203)); t250292; });
}
}
return undefined;
}
// function 150964
Value w17818(const Call& c) { (void)c;     Value q2_102130 = c[0]; 
return Value(less(element(q2_102130, 2.0), Value(0.03), 1));
}
// call 151205
Value w17847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102231 = c[0]; 
if ((less(get(self, NM(149), SITE(161312)), Value(0.004), 0) || !truthy(({ Value t251459 = get(self, NM(3676), SITE(161313)); element(t251459, get(q2_102231, NM(163), SITE(161314))); })))) {
return null;
}
double from3_102232 = ({ double t251462 = ({ Value t251460 = get(q2_102231, NM(7), SITE(161315)); (num(t251460) - num(get(get(self, NM(3809), SITE(161316)), NM(1819), SITE(161317)))); }); Value t251463 = get(q2_102231, NM(138), SITE(161318)); Jhypot({t251462, num(t251463), num(({ const Value t251461 = get(q2_102231, NM(202), SITE(161319)); truthy(t251461) ? t251461 : Value(0.0); }))}); });
return ({ const Value t251464 = self; ({ const Value t251465[] = {made(SHAPE(2396), {get(q2_102231, NM(163), SITE(161320)), get(q2_102231, NM(187), SITE(161321)), made(SHAPE(603), {get(q2_102231, NM(7), SITE(161322)), get(q2_102231, NM(138), SITE(161323)), ({ const Value t251466 = get(q2_102231, NM(202), SITE(161324)); truthy(t251466) ? t251466 : Value(0.0); })}), ({ const Value t251467 = get(q2_102231, NM(2714), SITE(161325)); truthy(t251467) ? t251467 : Value(0.0); }), get(q2_102231, NM(3789), SITE(161326)), Value(Jmax(5.0, from3_102232)), Value(((-18.0) + (0.7 * (({ Value t251468 = get(q2_102231, NM(3789), SITE(161327)); Jmin(num(t251468), (46.0 + (0.5 * (num(get(q2_102231, NM(3789), SITE(161328))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t251469 = get(q2_102231, NM(1624), SITE(161329)); truthy(t251469) ? t251469 : Value(1.0); }), TX(1854), ({ const Value t251470 = get(q2_102231, NM(3708), SITE(161330)); truthy(t251470) ? t251470 : Value(1.0); }), ({ const Value t251471 = get(q2_102231, NM(495), SITE(161331)); truthy(t251471) ? t251471 : Value(0.0); }), Value((num(({ const Value t251472 = self; invoke(t251472, NM(1305), SITE(161332), nullptr, uint32_t(0)); })) * 99.0)), get(q2_102231, NM(130), SITE(161333))})}; invoke(t251464, NM(972), SITE(161334), t251465, uint32_t(1)); }); });
}
// stopMusic 151476
Value w17876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251880 = c[0]; if (t251880.undef()) t251880 = Value(0.3); Value s2_102342 = t251880; 
Value m3_102343 = get(self, NM(979), SITE(161698));
if (!truthy(m3_102343)) {
return undefined;
}
(void)({ const Value t251881 = null; set(self, NM(979), t251881, SITE(161699)); t251881; });
(void)({ const bool t251882 = true; set(m3_102343, NM(2208), Value(t251882), SITE(161700)); t251882; });
(void)({ Value t251884; t251884 = ({ const Value t251885 = self; const Value t251886 = get(t251885, NM(1990), SITE(161701)); if (t251886.none()) goto L251883; ({ const Value t251887[] = {made(SHAPE(2407), {get(self, NM(152), SITE(161702)), get(m3_102343, NM(163), SITE(161703))})}; call(t251886, t251885, t251887, uint32_t(1)); }); }); L251883: t251884; });
if (truthy(get(m3_102343, NM(671), SITE(161704)))) {
{ try {
Value a2_102344 = get(get(self, NM(2068), SITE(161705)), NM(3724), SITE(161706));
(void)({ const Value t251889 = get(get(m3_102343, NM(671), SITE(161707)), NM(671), SITE(161708)); ({ const Value t251890[] = {Value(0.0), a2_102344, Value((num(s2_102342) / 3.0))}; invoke(t251889, NM(3726), SITE(161709), t251890, uint32_t(3)); }); });
(void)({ const Value t251891 = get(m3_102343, NM(885), SITE(161710)); ({ const Value t251892[] = {add(a2_102344, Value((num(s2_102342) * 1.6)))}; invoke(t251891, NM(984), SITE(161711), t251892, uint32_t(1)); }); });
}
 catch (Thrown& t251888) { (void)t251888; 
} }
}
return undefined;
}
// function 151828
Value w17910(const Call& c) { (void)c;   const Value s2_102450 = c.fn->held_()[0]; const Value f3_102451 = c.fn->held_()[1]; const Value g_102452 = c.fn->held_()[2]; Box* extra2_102455 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t252415(({ Arr* t252416 = array(4); t252416->push(s2_102450); t252416->push(f3_102451); t252416->push(g_102452); spread(t252416, extra2_102455->v); Value{t252416}; })); t252415.next();) { Value q2_102466 = t252415.now();
{ try {
(void)({ Value t252419; t252419 = ({ const Value t252420 = q2_102466; if (t252420.none()) goto L252418; invoke(t252420, NM(3661), SITE(162297), nullptr, uint32_t(0)); }); L252418: t252419; });
}
 catch (Thrown& t252417) { (void)t252417; 
} }
}
return undefined;
}
// ground 154126
Value w18163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103546 = ({ const Value t255744 = ({ const Value t255743 = get(self, NM(3873), SITE(165082)); truthy(t255743) ? t255743 : ({ Value t255742 = G.LANDS3_3664; element(t255742, ({ const Value t255741 = get(get(self, NM(3618), SITE(165083)), NM(50), SITE(165084)); !t255741.none() ? t255741 : ({ Value t255738; t255738 = ({ const Value t255740 = ({ const Value t255739 = get(get(self, NM(3618), SITE(165085)), NM(149), SITE(165086)); if (t255739.none()) goto L255737; get(t255739, NM(79), SITE(165087)); }); if (t255740.none()) goto L255737; get(t255740, NM(50), SITE(165088)); }); L255737: t255738; }); })); }); }); truthy(t255744) ? t255744 : TX(3417); });
return ({ const Value t255747 = ({ Value t255746 = G.GROUNDS_4760; element(t255746, ({ const Value t255745 = get(element(G.SITES_3663, q2_103546), NM(514), SITE(165089)); truthy(t255745) ? t255745 : TX(39); })); }); truthy(t255747) ? t255747 : get(G.GROUNDS_4760, NM(1206), SITE(165090)); });
}
// function 154687
Value w18249(const Call& c) { (void)c;   const Value f3_104043 = c.fn->held_()[0];  Value v_104046 = c[0]; Value i_104047 = c[1]; 
return Value(Jmin(250.0, (num(v_104046) * num(element(f3_104043, i_104047)))));
}
// grips 155942
Value w18368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_104534 = c[0]; 
Value w_104535 = get(self, NM(149), SITE(167629)); Value h4_104536 = ({ Value t258350; t258350 = ({ const Value t258351 = get(self, NM(2314), SITE(167630)); if (t258351.none()) goto L258349; get(t258351, NM(1307), SITE(167631)); }); L258349: t258350; }); Value s2_104537 = get(self, NM(1819), SITE(167632));
if (truthy(({ const bool t258352 = !truthy(w_104535); t258352 ? Value(t258352) : get(get(w_104535, NM(79), SITE(167633)), NM(888), SITE(167634)); }))) {
return Value(0.0);
}
Value q2_104538 = ({ const Value t258353 = w_104535; ({ const Value t258354[] = {s2_104537}; invoke(t258353, NM(146), SITE(167635), t258354, uint32_t(1)); }); });
if (truthy(({ const bool t258364 = (less(side7_104534, Value((({ double t258356 = G.OURS_264; (t258356 - num(({ const Value t258355[] = {q2_104538}; call(G.nearOf_273, undefined, t258355, uint32_t(1)); }))); }) - 0.5)), 1) || less(side7_104534, Value((({ double t258358 = G.OURS_264; (t258358 - num(({ const Value t258357[] = {q2_104538}; call(G.farOf_274, undefined, t258357, uint32_t(1)); }))); }) + 0.5)), 0)); t258364 ? Value(t258364) : ({ const Value t258359 = regex(TX(14408), ""); ({ const Value t258360[] = {({ const Value t258363 = ({ const Value t258361 = w_104535; ({ const Value t258362[] = {s2_104537}; invoke(t258361, NM(67), SITE(167636), t258362, uint32_t(1)); }); }); truthy(t258363) ? t258363 : TX(2); })}; invoke(t258359, NM(230), SITE(167637), t258360, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_104536) ? ({ double t258374 = ({ double t258371 = ({ double t258368 = (1.0 - (0.55 * num(({ const Value t258365 = get(h4_104536, NM(519), SITE(167638)); truthy(t258365) ? t258365 : Value(0.0); })))); (t258368 * (1.0 - num(({ const Value t258366[] = {Value(((num(({ const Value t258367 = get(h4_104536, NM(2983), SITE(167639)); truthy(t258367) ? t258367 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp27_4944, undefined, t258366, uint32_t(1)); })))); }); (t258371 * (1.0 - num(({ const Value t258369[] = {Value(((num(({ const Value t258370 = get(h4_104536, NM(2956), SITE(167640)); truthy(t258370) ? t258370 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp27_4944, undefined, t258369, uint32_t(1)); })))); }); (t258374 * (1.0 - (0.8 * num(({ const Value t258372[] = {({ const Value t258373 = get(h4_104536, NM(209), SITE(167641)); truthy(t258373) ? t258373 : Value(0.0); })}; call(G.clamp27_4944, undefined, t258372, uint32_t(1)); }))))); }) : 1.0));
}
// shine 156204
Value w18385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(287), SITE(168298))) ? (less(get(get(self, NM(287), SITE(168293)), NM(478), SITE(168294)), Value(0.3), 1) || less(get(get(self, NM(287), SITE(168295)), NM(454), SITE(168296)), Value(0.05), 1)) : !!truthy(get(self, NM(223), SITE(168297)))));
}
// wedge2 156432
Value w18418(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_104680 = c.fn->held_()[0]; const Value soft9_104705 = c.fn->held_()[1];  Value X_104841 = c[0]; Value y2_104842 = c[1]; 
return f18415((truthy(get(self, NM(1197), SITE(169274))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_104841, y2_104842, x_104680, soft9_104705);
}
// function 156541
Value w18434(const Call& c) { (void)c;   const Value x_104680 = c.fn->held_()[0];  Value s2_104894 = c[0]; Value q3_104895 = c[1]; 
return add(s2_104894, f18428(q3_104895, x_104680));
}
// log 158642
Value w18611(const Call& c) { (void)c;     Value x_105510 = c[0]; Value k_105511 = c[1]; 
return glue({TX(14712), (equal(k_105511, TX(14701)) ? TX(14713) : TX(14714))});
}
// ask 158925
Value w18696(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2539), TX(15075), TX(15076)}), listed({TX(15077), TX(15078), TX(15079)})})});
}
// ask 158991
Value w18720(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15129), listed({listed({TX(3040), TX(15130), glue({({ const Value t261258[] = {G.FOOT3_5000}; call(G.cap2_5002, undefined, t261258, uint32_t(1)); }), TX(2884)})}), listed({TX(2569), TX(14926), TX(15131)})})});
}
// ask 159055
Value w18743(const Call& c) { Globals& G = *now_; (void)c;     Value x_105623 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t261273[] = {x_105623}; call(G.know_5006, undefined, t261273, uint32_t(1)); })) ? listed({TX(3040), TX(15209), glue({({ const Value t261272[] = {G.FOOT3_5000}; call(G.cap2_5002, undefined, t261272, uint32_t(1)); }), TX(2884)})}) : listed({TX(15210), TX(15211), TX(15212)})), listed({TX(2539), TX(15213), TX(15214)})})});
}
// tease 159351
Value w18818(const Call& c) { (void)c;      
return TX(15556);
}
// function 160208
Value w19005(const Call& c) { (void)c;     Value q2_106018 = c[0]; 
return get(q2_106018, NM(554), SITE(171265));
}
// function 160453
Value w19025(const Call& c) { (void)c;     Value q2_106045 = c[0]; 
return Value(equal(get(q2_106045, NM(163), SITE(171309)), TX(1327)));
}
// function 160571
Value w19048(const Call& c) { (void)c;     Value c3_106085 = c[0]; 
return Value(f5338(c3_106085, undefined, undefined));
}
// text 160625
Value w19062(const Call& c) { (void)c;      
return TX(15659);
}
// carOf 161622
Value w19256(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106476 = c[0]; 
Value e_106477 = get(s2_106476, NM(2111), SITE(172433));
return (equal(get(e_106477, NM(2174), SITE(172437)), TX(3372)) ? get(s2_106476, NM(2103), SITE(172434)) : ({ const Value t263343 = get(e_106477, NM(950), SITE(172435)); truthy(t263343) ? t263343 : ({ const Value t263342[] = {s2_106476, get(e_106477, NM(2174), SITE(172436))}; call(G.own8_5143, undefined, t263342, uint32_t(2)); }); }));
}
// function 162746
Value w19336(const Call& c) { (void)c;     Value x_106650 = c[0]; Value y_106651 = c[1]; 
return Value(({ Value t263855 = ({ const Value t263853 = get(y_106651, NM(4010), SITE(173018)); !t263853.none() ? t263853 : Value(1000000000.0); }); (num(t263855) - num(({ const Value t263854 = get(x_106650, NM(4010), SITE(173019)); !t263854.none() ? t263854 : Value(1000000000.0); }))); }));
}
// function 162817
Value w19381(const Call& c) { (void)c;     Value x_106748 = c[0]; 
return ({ const Value t264553 = ({ const Value t264552 = get(x_106748, NM(1973), SITE(173627)); truthy(t264552) ? t264552 : get(x_106748, NM(1953), SITE(173628)); }); truthy(t264553) ? t264553 : get(x_106748, NM(2149), SITE(173629)); });
}
// row7 163246
Value f19517(Value n3_107050, Value a2_107051, Value b_107052, Value th2_107043) { 
return glue({TX(2784), n3_107050, TX(2785), a2_107051, TX(16464), (truthy(th2_107043) ? glue({TX(16465), b_107052, TX(16464)}) : TX(2)), TX(16460)});
}
// function 164379
Value w19629(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107313 = c.fn->held_()[0]; const double dir_107321 = num(c.fn->held_()[1]);  Value p_107323 = c[0]; 
return ({ const Value t266165[] = {p_107323, made(SHAPE(2649), {get(c2_107313, NM(152), SITE(175478)), Value(dir_107321)})}; call(G.robot_1798, undefined, t266165, uint32_t(2)); });
}
// function 164418
Value w19638(const Call& c) { (void)c;     Value p3_107340 = c[0]; 
(void)({ const Value t266204 = p3_107340; ({ const Value t266205[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16512)}; invoke(t266204, NM(157), SITE(175526), t266205, uint32_t(5)); }); });
(void)({ const Value t266206 = p3_107340; ({ const Value t266207[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2651), {TX(4056), TX(1541), Value(0.0)})}; invoke(t266206, NM(970), SITE(175527), t266207, uint32_t(5)); }); });
(void)({ const Value t266208 = p3_107340; ({ const Value t266209[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3990), Value(0.006)}; invoke(t266208, NM(203), SITE(175528), t266209, uint32_t(3)); }); });
(void)({ const Value t266210 = p3_107340; ({ const Value t266211[] = {TX(16513), Value(0.33), Value(0.23), Value(0.05), TX(3990)}; invoke(t266210, NM(152), SITE(175529), t266211, uint32_t(5)); }); });
(void)({ const Value t266212 = p3_107340; ({ const Value t266213[] = {Value(0.02), Value(0.28), Value(0.008), TX(3990), Value(0.0)}; invoke(t266212, NM(142), SITE(175530), t266213, uint32_t(5)); }); });
(void)({ const Value t266214 = p3_107340; ({ const Value t266215[] = {Value(0.4), Value(0.28), Value(0.008), TX(3990), Value(0.0)}; invoke(t266214, NM(142), SITE(175531), t266215, uint32_t(5)); }); });
return undefined;
}
// STORIES 164529
Value w19667(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5433;
}
// folds 164837
Value w19716(const Call& c) { (void)c;     Value p_107462 = c[0]; Value l_107463 = c[1]; Value t266493 = c[2]; if (t266493.undef()) t266493 = TX(16547); Value c2_107464 = t266493; 
for (Walk t266494(l_107463); t266494.next();) { Value q2_107465 = t266494.now();
(void)({ const Value t266495 = p_107462; ({ const Value t266496[] = {q2_107465, Value(0.0), c2_107464, Value(0.009)}; invoke(t266495, NM(247), SITE(175699), t266496, uint32_t(4)); }); });
}
return undefined;
}
// function 165222
Value w19744(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107552 = c.fn->held_()[0]; const Value u_107553 = c.fn->held_()[1];  Value q2_107554 = c[0]; Value i_107555 = c[1]; 
return Value(double(i32(num(({ const Value t266749[] = {q2_107554, element(b_107552, i_107555), u_107553}; call(G.mix22_5371, undefined, t266749, uint32_t(3)); }))) | i32(0.0)));
}
// function 165293
Value w19749(const Call& c) { (void)c;     Value c2_107571 = c[0]; 
return ({ const Value t266788 = c2_107571; ({ const Value t266789[] = {TX(4024), Value(function(w19750, "", 1, {c2_107571}, 2))}; invoke(t266788, NM(2285), SITE(175876), t266789, uint32_t(2)); }); });
}
// blockAt 165392
Value w19781(const Call& c) { (void)c;     Value p_107644 = c[0]; Value hook_107645 = c[1]; Value t266959 = c[2]; if (t266959.undef()) t266959 = Value(0.0); Value a2_107646 = t266959; Value t266960 = c[3]; if (t266960.undef()) t266960 = Value(0.0); Value t_107647 = t266960; Value t266961 = c[4]; if (t266961.undef()) t266961 = Value(0.0); Value pull2_107648 = t266961; Value t266962 = c[5]; if (t266962.undef()) t266962 = Value(1.0); Value side7_107649 = t266962; 
for (Walk t266963(listed({Value((-0.07)), Value(0.07)})); t266963.next();) { Value d_107650 = t266963.now();
(void)({ const Value t266964 = p_107644; ({ const Value t266965[] = {d_107650, Value(0.035), Value(0.035), TX(1719)}; invoke(t266964, NM(142), SITE(176039), t266965, uint32_t(4)); }); });
}
(void)({ const Value t266966 = p_107644; ({ const Value t266967[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4061)}; invoke(t266966, NM(157), SITE(176040), t266967, uint32_t(5)); }); });
(void)({ const Value t266968 = p_107644; ({ const Value t266969[] = {Value(0.0), Value(0.0), Value(function(w19782, "", 1, {hook_107645, t_107647, pull2_107648, side7_107649}, 2)), a2_107646}; invoke(t266968, NM(457), SITE(176041), t266969, uint32_t(4)); }); });
return undefined;
}
// function 165537
Value w19803(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107727 = c.fn->held_()[0]; const Value x_107725 = c.fn->held_()[1]; const Value a2_107726 = c.fn->held_()[2];  Value p_107728 = c[0]; 
double y_107729 = (1.42 + (0.24 * std::sin((num(t_107727) * 7.0))));
(void)({ const Value t267092[] = {p_107728, listed({x_107725, Value((G.BEAM2_5383 - 0.24))}), listed({a2_107726, Value(y_107729)})}; call(G.chain_1771, undefined, t267092, uint32_t(3)); });
(void)({ const Value t267093[] = {p_107728, listed({a2_107726, Value(y_107729)}), listed({add(a2_107726, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_107727) * 7.0)))))})}; call(G.chain_1771, undefined, t267093, uint32_t(3)); });
return undefined;
}
// function 165692
Value w19840(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107804 = c[0]; 
const Value t267336 = c2_107804; needObject(t267336); Value P15_107805 = get(t267336, NM(677), SITE(176311)); double a2_107806 = (num(get(P15_107805, NM(159), SITE(176312))) - 0.9); Value k_107807 = ({ const Value t267337[] = {TX(1048), Value((num(get(P15_107805, NM(12), SITE(176313))) - 0.5))}; construct(G.Way2_5353, t267337, uint32_t(2)); }); Value h4_107808 = ({ const Value t267338[] = {TX(2968), get(P15_107805, NM(475), SITE(176314))}; construct(G.Way2_5353, t267338, uint32_t(2)); });
(void)({ const Value t267341 = ({ const Value t267339 = k_107807; ({ const Value t267340[] = {add(get(P15_107805, NM(475), SITE(176315)), Value(0.85)), Value(1.2)}; invoke(t267339, NM(958), SITE(176316), t267340, uint32_t(2)); }); }); ({ const Value t267342[] = {Value((-1.0))}; invoke(t267341, NM(688), SITE(176317), t267342, uint32_t(1)); }); });
Value t0_107809 = get(k_107807, NM(152), SITE(176318));
(void)({ const Value t267351 = ({ const Value t267349 = ({ const Value t267347 = ({ const Value t267345 = ({ const Value t267343 = k_107807; ({ const Value t267344[] = {TX(67), Value(2.2)}; invoke(t267343, NM(962), SITE(176319), t267344, uint32_t(2)); }); }); ({ const Value t267346[] = {TX(69), Value(7.4)}; invoke(t267345, NM(962), SITE(176320), t267346, uint32_t(2)); }); }); ({ const Value t267348[] = {TX(1031), Value(1.6)}; invoke(t267347, NM(962), SITE(176321), t267348, uint32_t(2)); }); }); ({ const Value t267350[] = {Value((num(get(P15_107805, NM(12), SITE(176322))) - 0.5)), Value(1.5)}; invoke(t267349, NM(958), SITE(176323), t267350, uint32_t(2)); }); }); ({ const Value t267352[] = {Value(1.0)}; invoke(t267351, NM(76), SITE(176324), t267352, uint32_t(1)); }); });
(void)({ const Value t267365 = ({ const Value t267363 = ({ const Value t267361 = ({ const Value t267359 = ({ const Value t267357 = ({ const Value t267355 = ({ const Value t267353 = h4_107808; ({ const Value t267354[] = {t0_107809}; invoke(t267353, NM(975), SITE(176325), t267354, uint32_t(1)); }); }); ({ const Value t267356[] = {Value(1.0)}; invoke(t267355, NM(688), SITE(176326), t267356, uint32_t(1)); }); }); ({ const Value t267358[] = {TX(1045), Value(2.4)}; invoke(t267357, NM(962), SITE(176327), t267358, uint32_t(2)); }); }); ({ const Value t267360[] = {TX(768), Value(6.0), made(SHAPE(122), {TX(717), TX(4154)})}; invoke(t267359, NM(962), SITE(176328), t267360, uint32_t(3)); }); }); ({ const Value t267362[] = {TX(910), Value(1.6)}; invoke(t267361, NM(962), SITE(176329), t267362, uint32_t(2)); }); }); ({ const Value t267364[] = {TX(856), Value(1.6)}; invoke(t267363, NM(962), SITE(176330), t267364, uint32_t(2)); }); }); invoke(t267365, NM(76), SITE(176331), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {({ const Value t267366[] = {k_107807, h4_107808}; call(G.longest_5354, undefined, t267366, uint32_t(2)); }), listed({listed({add(t0_107809, Value(0.2)), TX(1048), TX(16651)}), listed({add(t0_107809, Value(2.6)), TX(2968), TX(16652)}), listed({add(t0_107809, Value(8.4)), TX(2968), TX(16653)})}), Value(array()), Value(function(w19841, "at", 1, {h4_107808, k_107807}, 2))});
}
// function 166213
Value w19920(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107877 = c.fn->held_()[0];  Value p_107892 = c[0]; 
(void)({ const Value t267589 = p_107892; ({ const Value t267590[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1545), G.INK12_5441, Value(0.01)}; invoke(t267589, NM(157), SITE(176524), t267590, uint32_t(7)); }); });
(void)({ const Value t267591 = p_107892; ({ const Value t267592[] = {Value(toStr(get(get(c2_107877, NM(78), SITE(176525)), NM(1775), SITE(176526)))), Value(0.35), Value(0.1), Value(0.2), TX(16676), TX(11), Value(600.0)}; invoke(t267591, NM(152), SITE(176527), t267592, uint32_t(7)); }); });
return undefined;
}
// function 166231
Value w19924(const Call& c) { (void)c;   const double fly3_107905 = num(c.fn->held_()[0]); const Value c2_107900 = c.fn->held_()[1];  Value p_107907 = c[0]; 
(void)({ const Value t267612 = p_107907; ({ const Value t267613[] = {TX(16678), TX(4218), Value(0.0)}; invoke(t267612, NM(247), SITE(176565), t267613, uint32_t(3)); }); });
(void)({ const Value t267614 = p_107907; ({ const Value t267615[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4314), Value(0.0)}; invoke(t267614, NM(253), SITE(176566), t267615, uint32_t(3)); }); });
if (truthy(fly3_107905)) {
(void)({ const Value t267616 = p_107907; ({ const Value t267617[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_107900, NM(152), SITE(176567))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16679), Value(0.0)}; invoke(t267616, NM(253), SITE(176568), t267617, uint32_t(3)); }); });
} else {
(void)({ const Value t267618 = p_107907; ({ const Value t267619[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4314), Value(0.006)}; invoke(t267618, NM(203), SITE(176569), t267619, uint32_t(3)); }); });
}
return undefined;
}
// function 166901
Value w19984(const Call& c) { (void)c;     const Value t268147 = listOf(c[0]); Value k_108067 = element(t268147, 0.0); const Value t268148 = listOf(element(t268147, 1.0)); Value l_108068 = element(t268148, 0.0); Value f3_108069 = element(t268148, 1.0); 
return listed({add(TX(16774), k_108067), listed({l_108068, Value(function(w19985, "", 1, {f3_108069}, 2))})});
}
// at 167186
Value w20041(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108206 = c.fn->held_()[0]; const Value P15_108205 = c.fn->held_()[1];  Value t_108207 = c[0]; 
return made(SHAPE(2667), {({ const Value t268527 = w_108206; ({ const Value t268528[] = {t_108207}; invoke(t268527, NM(54), SITE(177215), t268528, uint32_t(1)); }); }), (truthy(({ const Value t268529[] = {t_108207, Value(5.0), Value(7.6)}; call(G.on5_5465, undefined, t268529, uint32_t(3)); })) ? listed({Value(function(w20042, "", 1, {P15_108205}, 2))}) : Value(array()))});
}
// function 167194
Value w20047(const Call& c) { (void)c;     Value p2_108218 = c[0]; 
(void)({ const Value t268552 = p2_108218; ({ const Value t268553[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t268552, NM(340), SITE(177234), t268553, uint32_t(3)); }); });
(void)({ const Value t268554 = p2_108218; ({ const Value t268555[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16806), Value(1.0), Value(0.01)}; invoke(t268554, NM(157), SITE(177235), t268555, uint32_t(7)); }); });
{ double n3_108219 = 0.0;
for (; (n3_108219 < 3.0); (n3_108219 = (n3_108219 + 1.0))) {
(void)({ const Value t268557 = p2_108218; ({ const Value t268558[] = {Value(0.04), Value((0.06 + (n3_108219 * 0.13))), Value(0.32), Value(0.08), TX(16807), Value(0.0)}; invoke(t268557, NM(157), SITE(177236), t268558, uint32_t(6)); }); });
} }
return undefined;
}
// function 167271
Value w20077(const Call& c) { (void)c;   const Value f3_108274 = c.fn->held_()[0];  Value q2_108275 = c[0]; 
return ({ const bool t268745 = !equal(({ Value t268742; t268742 = ({ const Value t268743 = get(q2_108275, NM(451), SITE(177358)); if (t268743.none()) goto L268741; get(t268743, NM(57), SITE(177359)); }); L268741: t268742; }), TX(1387)); !t268745 ? Value(t268745) : ({ const Value t268744[] = {q2_108275}; call(f3_108274, undefined, t268744, uint32_t(1)); }); });
}
// function 167582
Value w20115(const Call& c) { (void)c;     Value p2_108374 = c[0]; 
return ({ const Value t269077 = p2_108374; ({ const Value t269078[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4533), Value(0.0)}; invoke(t269077, NM(253), SITE(177545), t269078, uint32_t(3)); }); });
}
// play 167820
Value w20169(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108545 = c.fn->held_()[0];  Value c2_108546 = c[0]; 
return ({ const Value t269498 = made(SHAPE(936), {G.seizes_7392, G.folds2_7393, G.cooks_7396, G.leaves4_7398}); const Value t269499 = element(t269498, get(d_108545, NM(163), SITE(177789))); ({ const Value t269500[] = {c2_108546, d_108545}; call(t269499, t269498, t269500, uint32_t(2)); }); });
}
// function 168440
Value w20214(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_108661 = c.fn->held_()[0]; const Value col_108664 = c.fn->held_()[1]; const Value to_108662 = c.fn->held_()[2]; const Value y_108663 = c.fn->held_()[3];  Value p_108665 = c[0]; 
double hx7_108666 = (num(({ Value t269696 = get(m3_108661, NM(7), SITE(177897)); add(t269696, Value(({ Value t269695 = ({ Value t269693 = element(get(get(m3_108661, NM(677), SITE(177898)), NM(120), SITE(177899)), 0.0); add(t269693, Value((std::sin(((num(get(get(m3_108661, NM(677), SITE(177900)), NM(683), SITE(177901))) * 0.6) + 0.04)) * 0.52))); }); (num(t269695) * num(({ const Value t269694 = get(m3_108661, NM(163), SITE(177902)); truthy(t269694) ? t269694 : Value(1.0); }))); }))); })) - 0.02); double hy2_108667 = (num(({ double t269699 = ({ double t269698 = (num(({ const Value t269697 = get(m3_108661, NM(678), SITE(177903)); truthy(t269697) ? t269697 : Value(0.9); })) - 0.02); (t269698 + (std::cos(((num(get(get(m3_108661, NM(677), SITE(177904)), NM(683), SITE(177905))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t269699), element(get(get(m3_108661, NM(677), SITE(177906)), NM(120), SITE(177907)), 1.0)); })) - 0.09); Value X_108668 = get(p_108665, NM(7), SITE(177908));
for (Walk t269700(listed({listed({G.INK4_1740, Value(0.028)}), listed({col_108664, Value(0.016)})})); t269700.next();) { const Value t269701 = listOf(t269700.now()); Value c2_108669 = element(t269701, 0.0); Value w_108670 = element(t269701, 1.0);
{
(void)({ const Value t269702 = c2_108669; set(X_108668, NM(178), t269702, SITE(177909)); t269702; });
(void)({ const Value t269705 = ({ const Value t269703 = p_108665; ({ const Value t269704[] = {w_108670}; invoke(t269703, NM(4), SITE(177910), t269704, uint32_t(1)); }); }); set(X_108668, NM(182), t269705, SITE(177911)); t269705; });
(void)({ const Value t269706 = X_108668; invoke(t269706, NM(179), SITE(177912), nullptr, uint32_t(0)); });
(void)({ const Value t269707 = X_108668; ({ const Value t269708[] = {Value(hx7_108666), Value(hy2_108667)}; invoke(t269707, NM(186), SITE(177913), t269708, uint32_t(2)); }); });
(void)({ const Value t269709 = X_108668; ({ const Value t269710[] = {Value((hx7_108666 - 0.1)), Value(0.25), Value((num(get(m3_108661, NM(7), SITE(177914))) - 0.15)), Value(0.02), Value((num(get(m3_108661, NM(7), SITE(177915))) - 0.7)), Value(0.012)}; invoke(t269709, NM(243), SITE(177916), t269710, uint32_t(6)); }); });
(void)({ const Value t269711 = X_108668; ({ const Value t269712[] = {Value((num(get(m3_108661, NM(7), SITE(177917))) - 1.4)), Value(0.0), add(to_108662, Value(0.5)), Value(0.02), to_108662, y_108663}; invoke(t269711, NM(243), SITE(177918), t269712, uint32_t(6)); }); });
(void)({ const Value t269713 = X_108668; invoke(t269713, NM(183), SITE(177919), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 169321
Value w20253(const Call& c) { (void)c;     Value p2_108763 = c[0]; 
return ({ const Value t269805 = p2_108763; ({ const Value t269806[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7279), Value(1.0), Value(0.004)}; invoke(t269805, NM(157), SITE(177983), t269806, uint32_t(7)); }); });
}
// function 169375
Value w20269(const Call& c) { (void)c;     Value c2_108803 = c[0]; 
return ({ const Value t269909 = get(get(c2_108803, NM(451), SITE(178062)), NM(970), SITE(178063)); !truthy(t269909) ? t269909 : Value(less(get(get(c2_108803, NM(451), SITE(178064)), NM(59), SITE(178065)), Value(5.0), 0)); });
}
// wetOf 169689
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_109067 = c[0]; Value w_109068 = c[1]; 
double r_109069 = Jmod(std::fabs((std::sin(((num(stamp3_109067) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_109070 = ({ const Value t270561[] = {w_109068}; call(G.season4_5605, undefined, t270561, uint32_t(1)); });
return Value((equal(z_109070, TX(4143)) ? ((r_109069 < 0.3) ? 2.0 : ((r_109069 < 0.45) ? 1.0 : ((r_109069 < 0.55) ? 3.0 : 0.0))) : (equal(z_109070, TX(4145)) ? ((r_109069 < 0.14) ? 1.0 : 0.0) : ((r_109069 < 0.34) ? 1.0 : ((r_109069 < 0.44) ? 3.0 : 0.0)))));
}
// function 170217
Value w20435(const Call& c) { (void)c;   const Value b_109235 = c.fn->held_()[0]; const double m3_109238 = num(c.fn->held_()[1]); Box* e_109239 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_109240 = c[0]; Value i_109241 = c[1]; 
(void)({ const Value t271104 = ({ const Value t271102 = b_109235; ({ const Value t271103[] = {i_109241}; invoke(t271102, NM(3845), SITE(179072), t271103, uint32_t(1)); }); }); ({ const Value t271105[] = {q2_109240}; invoke(t271104, NM(199), SITE(179073), t271105, uint32_t(1)); }); });
{ double n3_109242 = m3_109238;
for (; ({ double t271107 = n3_109242; less(Value(t271107), lengthOf(q2_109240, SITE(179074)), 2); }); (n3_109242 = (n3_109242 + 1.0))) {
{
Value s2_109243 = Value(0.0);
{ double k_109244 = (n3_109242 - m3_109238);
for (; ({ double t271109 = k_109244; (t271109 < n3_109242); }); (k_109244 = (k_109244 + 1.0))) {
(void)(s2_109243 = ({ Value t271110 = s2_109243; add(t271110, element(q2_109240, k_109244)); }));
} }
(void)(e_109239->v = ({ Value t271112 = e_109239->v; add(t271112, Value((({ Value t271111 = s2_109243; (num(t271111) * num(s2_109243)); }) / m3_109238))); }));
}
} }
return undefined;
}
// speak 170477
Value w20458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_109314 = c[0]; Value id_109315 = c[1]; Value t271428 = c[2]; if (t271428.undef()) t271428 = Value(0.0); Value wait_109316 = t271428; 
(void)({ const Value t271437 = made(SHAPE(2736), {who4_109314, id_109315, ({ const Value t271432 = ({ Value t271430; t271430 = ({ const Value t271431 = element(G.BY_5591, id_109315); if (t271431.none()) goto L271429; element(t271431, 3.0); }); L271429: t271430; }); truthy(t271432) ? t271432 : TX(2); }), Value((-num(wait_109316))), Value((1.5 + (num(lengthOf(({ const Value t271436 = ({ Value t271434; t271434 = ({ const Value t271435 = element(G.BY_5591, id_109315); if (t271435.none()) goto L271433; element(t271435, 3.0); }); L271433: t271434; }); truthy(t271436) ? t271436 : TX(2); }), SITE(179415))) * 0.055)))}); set(self, NM(2115), t271437, SITE(179416)); t271437; });
(void)({ Value t271439; t271439 = ({ const Value t271440 = self; const Value t271441 = get(t271440, NM(2618), SITE(179417)); if (t271441.none()) goto L271438; ({ const Value t271442[] = {id_109315}; call(t271441, t271440, t271442, uint32_t(1)); }); }); L271438: t271439; });
return undefined;
}
// late 171738
Value w20680(const Call& c) { (void)c;     Value d_109928 = c[0]; Value more7_109929 = c[1]; Value old3_109930 = c[2]; 
return (({ Value t273264 = get(d_109928, NM(132), SITE(181171)); equal(t273264, ({ 0.0; undefined; })); }) ? old3_109930 : Value(Jmod(num(add(get(d_109928, NM(132), SITE(181170)), more7_109929)), 24.0)));
}
// hold 171858
Value w20700(const Call& c) { (void)c;   const Value snd_109968 = c.fn->held_()[0];  Value q2_109971 = restArgs(c, 0); 
return ({ Value t273398; t273398 = ({ const Value t273399 = snd_109968; if (t273399.none()) goto L273397; ({ Arr* t273400 = array(1); spread(t273400, q2_109971); const Value t273400r = invoke(t273399, NM(529), SITE(181293), t273400->a, uint32_t(t273400->n)); keep(t273400); t273400r; }); }); L273397: t273398; });
}
// function 171892
Value w20708(const Call& c) { (void)c;   const Value q2_109979 = c.fn->held_()[0];  Value c2_109981 = c[0]; 
return Value(({ Value t273481 = get(c2_109981, NM(140), SITE(181351)); equal(t273481, get(q2_109979, NM(140), SITE(181352))); }));
}
// function 172269
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110205 = c[0]; 
(void)({ const Value t273986 = p2_110205; ({ const Value t273987[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t273986, NM(340), SITE(181609), t273987, uint32_t(4)); }); });
(void)({ const Value t273988[] = {p2_110205}; call(G.tractor_5728, undefined, t273988, uint32_t(1)); });
return undefined;
}
// calendar 173381
Value w20884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275658 = self; needObject(t275658); Value x_110789 = get(t275658, NM(7), SITE(183014)); Value L3_110790 = get(t275658, NM(191), SITE(183015)); Value T5_110791 = get(t275658, NM(561), SITE(183016)); Value c2_110792 = get(L3_110790, NM(1159), SITE(183017)); Value k_110793 = get(c2_110792, NM(4), SITE(183018)); Value p_110794 = ({ const Value t275659[] = {x_110789, k_110793}; construct(G.Pen5_5762, t275659, uint32_t(2)); }); Value on13_110795 = (equal(get(self, NM(131), SITE(183020)), TX(3096)) ? get(self, NM(152), SITE(183019)) : Value((-1.0))); double z_110796 = (num(k_110793) * num(get(get(self, NM(1376), SITE(183021)), NM(78), SITE(183022))));
(void)({ const Value t275660 = p_110794; ({ const Value t275661[] = {add(get(c2_110792, NM(7), SITE(183023)), Value(2.0)), add(get(c2_110792, NM(8), SITE(183024)), Value(4.0)), Value(function(w20885, "", 1, {}, 2))}; invoke(t275660, NM(54), SITE(183025), t275661, uint32_t(3)); }); });
(void)({ const Value t275662 = p_110794; ({ const Value t275663[] = {get(c2_110792, NM(7), SITE(183026)), get(c2_110792, NM(8), SITE(183027)), Value(function(w20886, "", 1, {Value(z_110796), on13_110795, T5_110791, self}, 2))}; invoke(t275662, NM(54), SITE(183028), t275663, uint32_t(3)); }); });
return undefined;
}
// at15 173613
Value f20934(double v_111002, Value x02_110978, Value x12_110980, Value y02_110979, Value y12_110981) { Globals& G = *now_; 
return listed({({ const Value t276086[] = {x02_110978, x12_110980, Value(v_111002)}; call(G.mix35_5766, undefined, t276086, uint32_t(3)); }), ({ const Value t276087[] = {y02_110979, y12_110981, Value(v_111002)}; call(G.mix35_5766, undefined, t276087, uint32_t(3)); })});
}
// cup3 174543
Value w21057(const Call& c) { (void)c;     Value p_111496 = c[0]; Value a2_111497 = c[1]; Value y_111498 = c[2]; Value c2_111499 = c[3]; 
return ({ const Value t277277 = p_111496; ({ const Value t277278[] = {a2_111497, y_111498, Value(function(w21058, "", 1, {c2_111499}, 2))}; invoke(t277277, NM(457), SITE(184095), t277278, uint32_t(3)); }); });
}
// over 174763
Value w21083(const Call& c) { Globals& G = *now_; (void)c;   const double V4_111609 = num(c.fn->held_()[0]);  Value p_111630 = c[0]; Value t_111631 = c[1]; 
double g_111632 = (0.35 + (0.65 * num(({ const Value t277655[] = {Value((0.5 + (0.5 * num(({ const Value t277656[] = {Value(((num(t_111631) * 6.2) - 1.2))}; call(G.sin9_5842, undefined, t277656, uint32_t(1)); }))))), Value(1.0), ({ const Value t277657[] = {t_111631, Value(8.0), Value(8.55)}; call(G.st3_5794, undefined, t277657, uint32_t(3)); })}; call(G.mix38_5839, undefined, t277655, uint32_t(3)); }))));
(void)({ const Value t277658 = p_111630; ({ const Value t277659[] = {Value((V4_111609 + 0.03)), Value(1.21), Value(0.055), glue({TX(17604), Value(g_111632), TX(22)}), Value(0.0)}; invoke(t277658, NM(142), SITE(184246), t277659, uint32_t(5)); }); });
(void)({ const Value t277660 = p_111630; ({ const Value t277661[] = {Value((V4_111609 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_111632))}; invoke(t277660, NM(239), SITE(184247), t277661, uint32_t(5)); }); });
(void)({ const Value t277662 = p_111630; ({ const Value t277663[] = {Value(V4_111609), Value(0.74), Value(0.07), Value(0.36), TX(17605), Value(0.0)}; invoke(t277662, NM(157), SITE(184248), t277663, uint32_t(6)); }); });
(void)({ const Value t277664 = p_111630; ({ const Value t277665[] = {Value(V4_111609), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t277664, NM(239), SITE(184249), t277665, uint32_t(5)); }); });
for (Walk t277666(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t277666.next();) { const Value t277667 = listOf(t277666.now()); Value a2_111633 = element(t277667, 0.0); Value b_111634 = element(t277667, 1.0);
{
double u_111635 = ((num(t_111631) - num(a2_111633)) / 1.5);
if (((u_111635 > 0.0) && (u_111635 < 1.0))) {
{
Value x_111636 = (less(b_111634, Value(0.0), 1) ? ({ const Value t277668[] = {Value((-3.0)), Value(14.0), Value(u_111635)}; call(G.mix38_5839, undefined, t277668, uint32_t(3)); }) : ({ const Value t277669[] = {Value(14.0), Value((-3.0)), Value(u_111635)}; call(G.mix38_5839, undefined, t277669, uint32_t(3)); }));
double z_111637 = (1.0 - num(({ const Value t277670[] = {Value((((num(add(x_111636, Value((num(b_111634) * 2.2)))) - V4_111609) + 0.7) / 0.6))}; call(G.clamp52_5838, undefined, t277670, uint32_t(1)); })));
(void)({ const Value t277671 = p_111630; ({ const Value t277672[] = {add(x_111636, Value((num(b_111634) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_111637)), Value(1.0)}; invoke(t277671, NM(239), SITE(184250), t277672, uint32_t(6)); }); });
(void)({ const Value t277673 = p_111630; ({ const Value t277674[] = {add(x_111636, Value((num(b_111634) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_111637))}; invoke(t277673, NM(239), SITE(184251), t277674, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// ptip 175049
Value w21134(const Call& c) { (void)c;     Value q2_111750 = c[0]; 
return made(SHAPE(2814), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4583), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4481), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4481), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1055), Value((-12.0)), Value(0.4)})}), Value(function(w21135, "back", 3, {}, 2)), Value(function(w21136, "live", 2, {}, 2))});
}
// live 176377
Value w21320(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_112337 = c.fn->held_()[0]; const Value morning_112338 = c.fn->held_()[1];  Value p_112349 = c[0]; Value t_112350 = c[1]; Value q2_112351 = c[2]; 
(void)({ const Value t279458[] = {p_112349, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_112337) ? 3.0 : 9.0)), Value((truthy(stop2_112337) ? 41.0 : 47.0)), made(SHAPE(2847), {TX(17564), (truthy(stop2_112337) ? Value(12.0) : add(Value(8.0), t_112350))})}; call(G.clockface_5911, undefined, t279458, uint32_t(7)); });
if (!truthy(morning_112338)) {
{
(void)({ const Value t279459 = p_112349; ({ const Value t279460[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5674), Value(0.015)}; invoke(t279459, NM(203), SITE(185056), t279460, uint32_t(3)); }); });
(void)({ const Value t279461 = p_112349; ({ const Value t279462[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17124)}; invoke(t279461, NM(253), SITE(185057), t279462, uint32_t(2)); }); });
}
}
if (truthy(stop2_112337)) {
{
(void)({ const Value t279463 = p_112349; ({ const Value t279464[] = {Value(2.72), Value(0.74), Value(function(w21321, "", 1, {}, 2))}; invoke(t279463, NM(457), SITE(185058), t279464, uint32_t(3)); }); });
(void)({ const Value t279465 = p_112349; ({ const Value t279466[] = {Value(1.4), Value(0.74), Value(function(w21322, "", 1, {}, 2))}; invoke(t279465, NM(457), SITE(185059), t279466, uint32_t(3)); }); });
(void)({ const Value t279467[] = {p_112349, t_112350, Value(1.4), Value(0.86)}; call(G.steam3_5855, undefined, t279467, uint32_t(4)); });
}
}
return undefined;
}
// function 176400
Value w21325(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112360 = c[0]; 
return ({ const Value t279507[] = {p2_112360}; call(G.pegboard_1779, undefined, t279507, uint32_t(1)); });
}
// speck2 177482
Value w21503(const Call& c) { Globals& G = *now_; (void)c;     Value p_112791 = c[0]; Value w_112792 = c[1]; Value h4_112793 = c[2]; Value base10_112794 = c[3]; 
(void)({ const Value t280881 = p_112791; ({ const Value t280882[] = {Value((-0.1)), Value((-0.2)), add(w_112792, Value(0.2)), add(h4_112793, Value(0.4)), base10_112794, Value(0.0)}; invoke(t280881, NM(157), SITE(185702), t280882, uint32_t(6)); }); });
{ double i_112795 = 0.0;
for (; (i_112795 < 420.0); (i_112795 = (i_112795 + 1.0))) {
(void)({ const Value t280884 = p_112791; ({ const Value t280885[] = {Value((num(({ const Value t280886[] = {Value(1.0), Value(i_112795)}; call(G.hash_259, undefined, t280886, uint32_t(2)); })) * num(w_112792))), Value((num(({ const Value t280887[] = {Value(2.0), Value(i_112795)}; call(G.hash_259, undefined, t280887, uint32_t(2)); })) * num(h4_112793))), Value((0.006 * num(w_112792))), Value((0.004 * num(w_112792))), (truthy(Jmod(i_112795, 2.0)) ? TX(17934) : TX(18108)), Value(0.0)}; invoke(t280884, NM(157), SITE(185703), t280885, uint32_t(6)); }); });
} }
return undefined;
}
// clockhand 177533
Value w21515(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112837 = c[0]; 
return ({ const Value t280978[] = {Value(0.86), Value(0.0), Value(function(w21516, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_112837, NM(959), SITE(185745)), TX(9)) ? listed({listed({Value(1.0), TX(4482), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4486), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4486), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4486), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4486), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4486), Value((-8.0)), Value(0.5)})})), Value(function(w21517, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t280978, uint32_t(4)); });
}
// live 178049
Value w21629(const Call& c) { Globals& G = *now_; (void)c;     Value p_113194 = c[0]; Value t_113195 = c[1]; Value q3_113196 = c[2]; 
double y_113197 = (num(get(q3_113196, NM(220), SITE(186150))) / 2.0); double d_113198 = (0.005 * num(({ const Value t281841[] = {Value((num(t_113195) * 1.1))}; call(G.sin11_5895, undefined, t281841, uint32_t(1)); }))); double out10_113199 = (equal(get(q3_113196, NM(959), SITE(186151)), TX(2866)) ? (num(({ const Value t281842[] = {({ const Value t281843[] = {q3_113196, t_113195}; call(G.now3_5941, undefined, t281843, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5794, undefined, t281842, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6345(p_113194, TX(565), Value((0.1 - out10_113199)), Value(((y_113197 - 0.08) + d_113198)), Value(0.3), 1.0, get(G.CUFF_5944, NM(2079), SITE(186152)));
(void)f6345(p_113194, TX(194), Value((0.78 + out10_113199)), Value((y_113197 + 0.1)), Value(0.25), 0.95, ({ Obj* t281844 = object(2); copyInto(t281844, get(G.CUFF_5944, NM(4129), SITE(186153))); t281844->put(NM(144), Value((-1.0))); Value{t281844}; }));
(void)f6345(p_113194, TX(4758), Value((0.76 + out10_113199)), Value((y_113197 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t281845 = object(2); copyInto(t281845, get(G.CUFF_5944, NM(2334), SITE(186154))); t281845->put(NM(144), Value((-1.0))); Value{t281845}; }));
(void)({ const Value t281846[] = {p_113194, Value((0.665 + (out10_113199 * 0.8))), Value((y_113197 - 0.24)), TX(3937), Value(0.8)}; call(G.MUG_5952, undefined, t281846, uint32_t(5)); });
(void)({ const Value t281847 = p_113194; ({ const Value t281848[] = {Value((0.4 + (0.11 * num(({ const Value t281849[] = {Value((num(t_113195) * 1.7))}; call(G.cos10_5896, undefined, t281849, uint32_t(1)); }))))), Value((y_113197 + (0.1 * num(({ const Value t281850[] = {Value((num(t_113195) * 2.3))}; call(G.sin11_5895, undefined, t281850, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18271), Value(0.0)}; invoke(t281847, NM(246), SITE(186155), t281848, uint32_t(6)); }); });
(void)({ const Value t281851[] = {p_113194, t_113195, Value(0.42), Value((y_113197 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5889, undefined, t281851, uint32_t(6)); });
return undefined;
}
// frame 178694
Value w21738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113505 = c[0]; 
if (truthy(get(self, NM(131), SITE(186929)))) {
(void)({ const Value t282797 = get(self, NM(1429), SITE(186930)); ({ const Value t282798[] = {dt_113505}; invoke(t282797, NM(297), SITE(186931), t282798, uint32_t(1)); }); });
} else {
(void)({ const Value t282799 = get(self, NM(3927), SITE(186932)); ({ const Value t282800[] = {dt_113505}; invoke(t282799, NM(297), SITE(186933), t282800, uint32_t(1)); }); });
}
return undefined;
}
// done 178800
Value w21765(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113539 = c[0]; Value k_113540 = c[1]; 
{ try {
(void)({ const Value t282924 = ({ const Value t282923[] = {get(self, NM(78), SITE(187039)), TX(6933), id_113539, k_113540}; call(G.act2_7304, undefined, t282923, uint32_t(4)); }); set(self, NM(78), t282924, SITE(187040)); t282924; });
(void)({ const Value t282925 = self; invoke(t282925, NM(35), SITE(187041), nullptr, uint32_t(0)); });
}
 catch (Thrown& t282922) { (void)t282922; Value e_113541 = t282922.v;
(void)({ const Value t282926 = get(e_113541, NM(2665), SITE(187042)); set(self, NM(1549), t282926, SITE(187043)); t282926; });
} }
return undefined;
}
// reveal 179207
Value w21830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_113662 = c[0]; 
Value b_113663 = ({ const Value t283568 = ({ Arr* t283565 = array(1); spread(t283565, ({ const Value t283566 = get(self, NM(349), SITE(187789)); ({ const Value t283567[] = {TX(18450)}; invoke(t283566, NM(2439), SITE(187790), t283567, uint32_t(1)); }); })); Value{t283565}; }); ({ const Value t283569[] = {Value(function(w21831, "", 1, {id_113662}, 2))}; invoke(t283568, NM(380), SITE(187791), t283569, uint32_t(1)); }); }); Value p_113664 = ({ const Value t283570 = get(self, NM(349), SITE(187792)); ({ const Value t283571[] = {TX(18397)}; invoke(t283570, NM(2436), SITE(187793), t283571, uint32_t(1)); }); });
if ((!truthy(b_113663) || !truthy(p_113664))) {
return undefined;
}
Value a2_113665 = ({ const Value t283572 = b_113663; invoke(t283572, NM(11), SITE(187794), nullptr, uint32_t(0)); }); Value e_113666 = ({ const Value t283574 = ({ const Value t283573 = get(b_113663, NM(4147), SITE(187795)); truthy(t283573) ? t283573 : b_113663; }); invoke(t283574, NM(11), SITE(187796), nullptr, uint32_t(0)); }); Value q2_113667 = ({ const Value t283575 = p_113664; invoke(t283575, NM(11), SITE(187797), nullptr, uint32_t(0)); }); double by3_113668 = ({ double t283578 = (({ Value t283576 = get(e_113666, NM(1946), SITE(187798)); (num(t283576) - num(get(q2_113667, NM(1946), SITE(187799)))); }) + 12.0); Jmin(t283578, (({ Value t283577 = get(a2_113665, NM(13), SITE(187800)); (num(t283577) - num(get(q2_113667, NM(13), SITE(187801)))); }) - 8.0)); });
if ((by3_113668 > 0.0)) {
(void)({ const Value t283579 = p_113664; ({ const Value t283580[] = {made(SHAPE(2956), {Value(by3_113668), (truthy(({ Value t283582; t283582 = ({ const Value t283583 = get(self, NM(3625), SITE(187802)); const Value t283584 = get(t283583, NM(2434), SITE(187803)); if (t283584.none()) goto L283581; call(t283584, t283583, nullptr, uint32_t(0)); }); L283581: t283582; })) ? TX(14129) : TX(1540))})}; invoke(t283579, NM(4148), SITE(187804), t283580, uint32_t(1)); }); });
}
return undefined;
}
// function 179247
Value w21851(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113716 = c[0]; 
return ({ const Value t283775 = self; ({ const Value t283776[] = {c2_113716}; invoke(t283775, NM(1414), SITE(188002), t283776, uint32_t(1)); }); });
}
// function 179372
Value w21912(const Call& c) { Globals& G = *now_; (void)c;     const Value t284157 = listOf(c[0]); Value a2_113861 = element(t284157, 0.0); Value b_113862 = element(t284157, 1.0); 
return glue({TX(18609), (equal(a2_113861, TX(16202)) ? TX(727) : TX(2)), TX(18610), ({ const Value t284158[] = {a2_113861}; call(G.h3_5968, undefined, t284158, uint32_t(1)); }), TX(18611), ({ const Value t284159[] = {b_113862}; call(G.h3_5968, undefined, t284159, uint32_t(1)); }), TX(2786)});
}
// function 179377
Value w21916(const Call& c) { (void)c;   const Value g_113866 = c.fn->held_()[0];   
return glue({TX(18613), ({ const Value t284182 = ({ const Value t284180 = get(g_113866, NM(75), SITE(188409)); ({ const Value t284181[] = {Value(function(w21917, "", 1, {}, 2))}; invoke(t284180, NM(16), SITE(188410), t284181, uint32_t(1)); }); }); ({ const Value t284183[] = {TX(2)}; invoke(t284182, NM(17), SITE(188411), t284183, uint32_t(1)); }); }), TX(2778)});
}
// function 180192
Value w22016(const Call& c) { (void)c;      
return f6390(true);
}
// function 180946
Value w22125(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285520 = get(G.body2_5982, NM(18), SITE(189678)); ({ const Value t285521[] = {TX(5098)}; invoke(t285520, NM(2442), SITE(189679), t285521, uint32_t(1)); }); });
}
// flatWay 181287
Value w22170(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(189895)), Value(520.0), 2));
}
// function 181293
Value w22175(const Call& c) { (void)c;     Value n3_114187 = c[0]; Value v_114188 = c[1]; 
return (truthy(({ const Value t285743 = global(NM(174), SITE(189908)); ({ const Value t285744[] = {n3_114187}; invoke(t285743, NM(1501), SITE(189909), t285744, uint32_t(1)); }); })) ? n3_114187 : listed({v_114188, n3_114187}));
}
// function 181333
Value w22206(const Call& c) { (void)c;     Value e_114230 = c[0]; 
return glue({get(e_114230, NM(65), SITE(190162)), TX(2764), get(e_114230, NM(499), SITE(190163)), TX(231), get(e_114230, NM(421), SITE(190164))});
}
// way2 181358
Value w22220(const Call& c) { Globals& G = *now_; (void)c;     Value w_114253 = c[0]; 
return glue({TX(19065), w_114253, TX(19066), element(G.TURN2_6239, w_114253), TX(19067)});
}
// spec 181814
Value w22294(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6008, NM(970), SITE(190630));
}
// drive 181914
Value w22320(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114353 = c[0]; Value o_114354 = c[1]; 
return ({ const Value t286573 = G.runs4_6267; ({ const Value t286574[] = {car3_114353, o_114354}; invoke(t286573, NM(1922), SITE(190690), t286574, uint32_t(2)); }); });
}
// function 182062
Value w22369(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6142, undefined, nullptr, uint32_t(0));
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w60, "townfolk.js:77 function"},
{(const void*)f204, "germanyview.js:11 r"},
{(const void*)f334, "road.js:75 grade"},
{(const void*)w401, "road.js:27 function"},
{(const void*)w402, "road.js:27 function"},
{(const void*)f434, "road.js:53 headingAt"},
{(const void*)f585, "lampmap.js:16 at15"},
{(const void*)w634, "figure.js:207 banana"},
{(const void*)w643, "figure.js:208 case"},
{(const void*)w689, "figure.js:213 trumpet"},
{(const void*)w700, "figure.js:215 gongs"},
{(const void*)g1182, "stationwild.js:12 function"}, {(const void*)w1182, "stationwild.js:12 function"},
{(const void*)w1188, "stationwild.js:17 function"},
{(const void*)w1198, "stationwild.js:19 function"},
{(const void*)w1392, "stationrest.js:71 function"},
{(const void*)g1486, "stationmoon.js:17 function"}, {(const void*)w1486, "stationmoon.js:17 function"},
{(const void*)w1637, "bodylight.js:36 function"},
{(const void*)f1738, "carart.js:1365 lay3"},
{(const void*)w1801, "cloudpaint.js:190 f3"},
{(const void*)w1986, "roadpaint.js:71 function"},
{(const void*)f2075, "roadview.js:188 drawRoad"}, {(const void*)w2075, "roadview.js:188 drawRoad"},
{(const void*)f2348, "roadview.js:822 H6"},
{(const void*)w2507, "alpsvillage.js:34 function"},
{(const void*)f2610, "nevadaland.js:53 y"},
{(const void*)w2653, "nevadaland.js:131 function"},
{(const void*)w2733, "nevadacity.js:161 function"},
{(const void*)f2802, "africaview.js:143 y"},
{(const void*)f2805, "stalls.js:26 stand3"},
{(const void*)f2826, "africamarket.js:63 dark5"},
{(const void*)w3082, "floridaview.js:342 function"},
{(const void*)w3102, "floridaplaces.js:73 function"},
{(const void*)w3159, "moonlock.js:62 function"},
{(const void*)w3183, "moontown.js:149 function"},
{(const void*)f3297, "mooncity.js:147 P15"},
{(const void*)w3392, "moonsky.js:37 night7"},
{(const void*)f3508, "dreamview.js:171 r"}, {(const void*)w3508, "dreamview.js:171 r"},
{(const void*)w3526, "japankit.js:130 function"},
{(const void*)f3568, "japantokyo.js:47 seen2"},
{(const void*)w3690, "japantowns.js:17 function"},
{(const void*)f3777, "japanroad.js:24 run9"},
{(const void*)f3787, "japanview.js:9 over16"}, {(const void*)w3787, "japanview.js:9 over16"},
{(const void*)w3804, "coarse.js:28 function"},
{(const void*)f3884, "bridges.js:12 R4"}, {(const void*)w3884, "bridges.js:12 R4"},
{(const void*)w3905, "bridges.js:48 function"},
{(const void*)f3922, "earth.js:47 soft9"},
{(const void*)w3949, "earth.js:75 function"},
{(const void*)w3967, "earth.js:84 function"},
{(const void*)f3996, "earth.js:113 rows4"},
{(const void*)f4049, "portal.js:11 hill"},
{(const void*)f4095, "borewall.js:41 g"},
{(const void*)f4331, "form3.js:159 P32"},
{(const void*)f4385, "form3.js:179 spread3"},
{(const void*)f4466, "lineup.js:51 aside"},
{(const void*)w4507, "meet.js:10 wires"},
{(const void*)w4519, "meet.js:43 function"},
{(const void*)f4535, "meet.js:19 box10"},
{(const void*)w4561, "meet.js:111 function"},
{(const void*)w4808, "solid.js:77 function"},
{(const void*)w4903, "traffic.js:29 function"},
{(const void*)w4924, "traffic.js:153 function"},
{(const void*)f4949, "traffic.js:520 stripes22"},
{(const void*)f5065, "scene.js:233 y"},
{(const void*)w5102, "order.js:12 function"},
{(const void*)w5136, "radio.js:22 function"},
{(const void*)f5152, "jpg.js:6 tree4"},
{(const void*)w5241, "builder.js:45 function"},
{(const void*)w5251, "builder.js:53 function"},
{(const void*)w5542, "career.js:923 function"},
{(const void*)w5588, "shopyard.js:19 function"},
{(const void*)w5616, "shoprudy.js:35 function"},
{(const void*)w5644, "shoprudy.js:50 function"},
{(const void*)w5651, "shopcar.js:48 function"},
{(const void*)w5699, "shopunder.js:39 function"},
{(const void*)w5717, "shopollie.js:55 function"},
{(const void*)w5750, "shopollie.js:89 function"},
{(const void*)w5805, "shopdrive.js:37 function"},
{(const void*)w5829, "shopdrive.js:49 function"},
{(const void*)w5875, "shophome.js:64 function"},
{(const void*)w5991, "shopshed.js:216 view"},
{(const void*)w6009, "shopshed.js:233 function"},
{(const void*)w6021, "shopshed.js:247 at"},
{(const void*)f6046, "shopshed.js:267 caught"}, {(const void*)w6046, "shopshed.js:267 caught"},
{(const void*)w6069, "shopshed.js:285 view"},
{(const void*)w6159, "shopacts.js:76 function"},
{(const void*)w6180, "shopacts.js:105 function"},
{(const void*)f6302, "shopbig.js:40 book"}, {(const void*)w6302, "shopbig.js:40 book"},
{(const void*)f6437, "main.js:531 clock5"},
{(const void*)w6480, "clocks.js:1 under"},
{(const void*)w6498, "draw.js:8 clamp"},
{(const void*)w6507, "draw.js:44 constructor"},
{(const void*)w6526, "draw.js:105 metric"},
{(const void*)w6650, "draw.js:342 set"},
{(const void*)f6668, "draw.js:368 X"},
{(const void*)w6720, "dials2.js:110 function"},
{(const void*)w7030, "dials.js:343 V"},
{(const void*)w7051, "dials.js:383 live"},
{(const void*)w7182, "clocks.js:16 v"},
{(const void*)w7189, "clocks.js:23 v"},
{(const void*)w7223, "clocks.js:153 on"},
{(const void*)w7252, "clocks.js:223 chief"},
{(const void*)w7375, "ready.js:30 step"},
{(const void*)w7382, "noise.js:2 ease"},
{(const void*)w7476, "tunnelwall.js:28 strokes"},
{(const void*)w7529, "mould.js:8 function"},
{(const void*)w7532, "mould.js:15 grown"},
{(const void*)w7608, "germanyview.js:6 box"},
{(const void*)w7623, "germanyview.js:81 river"},
{(const void*)w7749, "pumproofs.js:18 familyOf"},
{(const void*)w8110, "germanyland.js:71 share"},
{(const void*)w8318, "loads.js:52 function"},
{(const void*)w8350, "roadcars.js:83 tree"},
{(const void*)w8484, "roadclose.js:92 halts"},
{(const void*)w8653, "traffic.js:118 halt"},
{(const void*)w8680, "figure.js:5 ease2"},
{(const void*)w8683, "figure.js:10 stand"},
{(const void*)w8757, "figure.js:86 low"},
{(const void*)w8767, "figure.js:96 hug"},
{(const void*)w8782, "figure.js:111 juggle"},
{(const void*)w8821, "fauna.js:99 bend"},
{(const void*)w8839, "wildkin.js:9 function"},
{(const void*)w8863, "roadbeasts.js:33 reach2"},
{(const void*)w8874, "roadside.js:14 railOff"},
{(const void*)w8985, "stationkinds.js:19 lit4"},
{(const void*)g9177, "stationplays.js:80 function"}, {(const void*)w9177, "stationplays.js:80 function"},
{(const void*)g9288, "stationlife.js:54 shop"}, {(const void*)w9288, "stationlife.js:54 shop"},
{(const void*)w9390, "stationlife.js:178 function"},
{(const void*)w9403, "stationlife.js:200 lane"},
{(const void*)f9405, "stationlife.js:201 hit2"},
{(const void*)w9606, "paint.js:82 function"},
{(const void*)w9645, "carart.js:1268 closePath"},
{(const void*)w9662, "carart.js:1320 function"},
{(const void*)w9700, "carart.js:1343 function"},
{(const void*)w9729, "shopthings.js:1 bench"},
{(const void*)w9768, "shopthings.js:1 plate"},
{(const void*)w9772, "shopthings.js:1 spanner"},
{(const void*)w9783, "roadage.js:42 worn2"},
{(const void*)w9786, "roadage.js:45 function"},
{(const void*)w9879, "roadage.js:155 function"},
{(const void*)w9936, "cloudpaint.js:169 mam"},
{(const void*)w10160, "weatherview.js:112 function"},
{(const void*)w10227, "shopthings.js:87 silencer"},
{(const void*)w10460, "roadview.js:110 row"},
{(const void*)w10471, "roadview.js:131 crown"},
{(const void*)w10500, "roadview.js:163 spotOf"},
{(const void*)w10543, "alpssights.js:46 function"},
{(const void*)w10663, "alpsland.js:34 function"},
{(const void*)w10709, "alpsregions.js:41 function"},
{(const void*)w10711, "alpsregions.js:44 function"},
{(const void*)w10913, "nevadaview.js:268 bighorns"},
{(const void*)w11042, "nevadaregions.js:6 warm8"},
{(const void*)w11252, "nevadalittles.js:19 lying2"},
{(const void*)w11274, "nevadalittles.js:46 boulders"},
{(const void*)w11308, "nevadalittles.js:93 function"},
{(const void*)w11406, "nevadacity.js:15 pool2"},
{(const void*)f11423, "nevadacity.js:65 at15"},
{(const void*)w11521, "africaplants.js:32 function"},
{(const void*)w11824, "africamarket.js:33 function"},
{(const void*)w11926, "asiaview.js:189 shopAt"},
{(const void*)w12051, "asiaplaces.js:16 oilpalm"},
{(const void*)w12065, "asiaplaces.js:85 louvre"},
{(const void*)w12200, "africaplaces.js:138 function"},
{(const void*)w12343, "africa.js:155 species"},
{(const void*)w12383, "asiabazaar.js:32 function"},
{(const void*)w12450, "asia.js:39 snow"},
{(const void*)w12480, "floridaview.js:12 small6"},
{(const void*)w12485, "floridaview.js:15 walk2"},
{(const void*)w12628, "floridaview.js:265 gatorswim"},
{(const void*)w12670, "floridaview.js:359 S9"},
{(const void*)w12674, "floridaplaces.js:9 doyOf2"},
{(const void*)w12685, "floridaplaces.js:25 bayway"},
{(const void*)w12731, "floridaplaces.js:172 towngate"},
{(const void*)w12767, "floridaplaces.js:209 function"},
{(const void*)f12803, "floridaplaces.js:240 t"},
{(const void*)w12859, "floridacity.js:9 free"},
{(const void*)w12899, "florida.js:23 palms"},
{(const void*)f13025, "moonstamp.js:60 R4"},
{(const void*)w13082, "moontown.js:56 swing"},
{(const void*)w13091, "moontown.js:64 easel"},
{(const void*)w13248, "moonlockview.js:34 panelAt"},
{(const void*)w13390, "dreamview.js:145 bigflag"},
{(const void*)w13414, "dream.js:8 mare"},
{(const void*)w13429, "japankit.js:10 pen6"},
{(const void*)w13552, "japantokyo.js:154 function"},
{(const void*)f13604, "japanplaces.js:23 low9"}, {(const void*)w13604, "japanplaces.js:23 low9"},
{(const void*)w13668, "japanplaces.js:81 function"},
{(const void*)w14174, "sites.js:64 horn"},
{(const void*)f14368, "close.js:24 ground5"},
{(const void*)w14500, "moon.js:130 function"},
{(const void*)w14695, "houses.js:8 read3"},
{(const void*)w14817, "scene.js:40 now"},
{(const void*)w14937, "scene.js:204 function"},
{(const void*)w14975, "scene.js:233 grown"},
{(const void*)w15001, "scene.js:264 function"},
{(const void*)w15004, "scene.js:268 signal"},
{(const void*)w15105, "scene.js:389 at15"},
{(const void*)f15130, "scene.js:429 pt"},
{(const void*)w15141, "scene.js:442 function"},
{(const void*)w15216, "solid.js:4 sheet5"},
{(const void*)w15226, "solid.js:158 turnOf2"},
{(const void*)w15258, "traffic.js:79 back"},
{(const void*)w15334, "traffic.js:233 function"},
{(const void*)w15358, "traffic.js:269 back"},
{(const void*)w15371, "traffic.js:284 face"},
{(const void*)w15549, "traffic.js:603 back"},
{(const void*)w15709, "young.js:12 function"},
{(const void*)w15753, "young.js:255 bonnet"},
{(const void*)f15793, "young.js:633 c2"},
{(const void*)w15854, "street.js:316 draw"},
{(const void*)w15874, "street.js:485 function"},
{(const void*)w16044, "cars2.js:190 bonnet"},
{(const void*)w16096, "hoods.js:7 swell"},
{(const void*)w16160, "hoods.js:95 draw"},
{(const void*)w16476, "rear.js:15 function"},
{(const void*)w16739, "cab.js:6 blank2"},
{(const void*)w16753, "cab.js:26 quiet"},
{(const void*)w16756, "cab.js:26 lamps"},
{(const void*)w16803, "glass.js:21 function"},
{(const void*)w16847, "scene.js:128 look"},
{(const void*)w16865, "scene.js:146 gap"},
{(const void*)f16931, "scene.js:387 call_"},
{(const void*)f16984, "scene.js:612 T5"},
{(const void*)w17056, "crash.js:120 blaze"},
{(const void*)w17072, "ride.js:18 lost"},
{(const void*)w17084, "ride.js:47 clocks"},
{(const void*)w17158, "order.js:4 function"},
{(const void*)w17163, "order.js:4 function"},
{(const void*)w17288, "crowd.js:130 alarm"},
{(const void*)w17398, "surroundlife.js:31 function"},
{(const void*)w17470, "surroundlife.js:107 function"},
{(const void*)w17512, "surroundlife.js:152 function"},
{(const void*)w17619, "surround.js:53 function"},
{(const void*)w17636, "surround.js:70 function"},
{(const void*)w17655, "surround.js:91 function"},
{(const void*)w17673, "surround.js:109 function"},
{(const void*)w17737, "surround.js:165 function"},
{(const void*)w17763, "surround.js:209 scan"},
{(const void*)w17818, "surround.js:288 function"},
{(const void*)w17847, "station.js:70 call"},
{(const void*)w17876, "station.js:130 stopMusic"},
{(const void*)w17910, "station.js:188 function"},
{(const void*)w18163, "venue.js:41 ground"},
{(const void*)w18249, "venue.js:158 function"},
{(const void*)w18368, "tour.js:101 grips"},
{(const void*)w18385, "tour.js:162 shine"},
{(const void*)w18418, "tour.js:207 wedge2"},
{(const void*)w18434, "tour.js:239 function"},
{(const void*)w18611, "story.js:69 log"},
{(const void*)w18696, "story.js:233 ask"},
{(const void*)w18720, "story.js:268 ask"},
{(const void*)w18743, "story.js:304 ask"},
{(const void*)w18818, "story.js:430 tease"},
{(const void*)w19005, "career.js:320 function"},
{(const void*)w19025, "career.js:407 function"},
{(const void*)w19048, "career.js:464 function"},
{(const void*)w19062, "career.js:487 text"},
{(const void*)w19256, "career.js:670 carOf"},
{(const void*)w19336, "career.js:979 function"},
{(const void*)w19381, "career.js:1011 function"},
{(const void*)f19517, "careerrun.js:105 row7"},
{(const void*)w19629, "shopmarta.js:41 function"},
{(const void*)w19638, "shopmarta.js:50 function"},
{(const void*)w19667, "shopollie.js:1 STORIES"},
{(const void*)w19716, "shopollie.js:34 folds"},
{(const void*)w19744, "shopollie.js:87 function"},
{(const void*)w19749, "shopollie.js:102 function"},
{(const void*)w19781, "shopollie.js:116 blockAt"},
{(const void*)w19803, "shopollie.js:151 function"},
{(const void*)w19840, "shopollie.js:185 function"},
{(const void*)w19920, "shopdrive.js:62 function"},
{(const void*)w19924, "shopdrive.js:64 function"},
{(const void*)w19984, "shophome.js:85 function"},
{(const void*)w20041, "shophome.js:134 at"},
{(const void*)w20047, "shophome.js:135 function"},
{(const void*)w20077, "shophome.js:148 function"},
{(const void*)w20115, "shopshed.js:58 function"},
{(const void*)w20169, "shopshed.js:114 play"},
{(const void*)w20214, "shoppaint.js:23 function"},
{(const void*)w20253, "shoplife.js:20 function"},
{(const void*)w20269, "shoplife.js:23 function"},
{(const void*)w20375, "shoplife.js:68 wetOf"},
{(const void*)w20435, "shopsound.js:41 function"},
{(const void*)w20458, "shop.js:25 speak"},
{(const void*)w20680, "shopbig.js:62 late"},
{(const void*)w20700, "shopfilm.js:37 hold"},
{(const void*)w20708, "shopfilm.js:43 function"},
{(const void*)w20757, "firstplaces.js:74 function"},
{(const void*)w20884, "firstevening.js:147 calendar"},
{(const void*)f20934, "firstevening.js:190 at15"},
{(const void*)w21057, "weekcard.js:33 cup3"},
{(const void*)w21083, "weekcard.js:73 over"},
{(const void*)w21134, "weekcard.js:115 ptip"},
{(const void*)w21320, "storyart.js:57 live"},
{(const void*)w21325, "storyart.js:60 function"},
{(const void*)w21503, "storyart.js:162 speck2"},
{(const void*)w21515, "storyart.js:171 clockhand"},
{(const void*)w21629, "storyart.js:211 live"},
{(const void*)w21738, "storyview.js:68 frame"},
{(const void*)w21765, "careerview.js:71 done"},
{(const void*)w21830, "careerview.js:162 reveal"},
{(const void*)w21851, "careerview.js:182 function"},
{(const void*)w21912, "careerview.js:250 function"},
{(const void*)w21916, "careerview.js:251 function"},
{(const void*)w22016, "main.js:172 function"},
{(const void*)w22125, "main.js:300 function"},
{(const void*)w22170, "main.js:357 flatWay"},
{(const void*)w22175, "main.js:357 function"},
{(const void*)w22206, "main.js:379 function"},
{(const void*)w22220, "main.js:392 way2"},
{(const void*)w22294, "main.js:469 spec"},
{(const void*)w22320, "main.js:483 drive"},
{(const void*)w22369, "main.js:505 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
