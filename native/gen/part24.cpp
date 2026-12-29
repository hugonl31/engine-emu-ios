#include "game.hpp"
// function 7956
Value w74(const Call& c) { Globals& G = *now_; (void)c;   const Value sh2_6698 = c.fn->held_()[0]; const Value all6_6702 = c.fn->held_()[1]; const Value name_6697 = c.fn->held_()[2]; const Value kind3_6700 = c.fn->held_()[3];  Value l_6718 = c[0]; 
return Value((f72(l_6718, sh2_6698, all6_6702, name_6697, kind3_6700) || less(({ const Value t773[] = {l_6718}; call(G.round_254, undefined, t773, uint32_t(1)); }), Value(0.034), 0)));
}
// function 11746
Value w209(const Call& c) { (void)c;      
return Value(0.0);
}
// function 16899
Value w292(const Call& c) { (void)c;   const Value high4_8374 = c.fn->held_()[0]; const Value e_8581 = c.fn->held_()[1]; const Value humps_8372 = c.fn->held_()[2]; const double m3_8363 = num(c.fn->held_()[3]); const Value X_8361 = c.fn->held_()[4]; const Value E2_8369 = c.fn->held_()[5]; const Value H5_8367 = c.fn->held_()[6]; const Value G14_8368 = c.fn->held_()[7];  Value u_8583 = c[0]; 
return Value(std::fabs(num(element(f266(add(e_8581, u_8583), humps_8372, m3_8363, X_8361, E2_8369, H5_8367, G14_8368), 1.0))));
}
// lower2 23209
Value f601(Value L2_10058, Value col_10059, Box* c2_9849) { Globals& G = *now_; 
(void)({ const Value t8118 = c2_9849->v; invoke(t8118, NM(132), SITE(5269), nullptr, uint32_t(0)); });
for (Walk t8119(L2_10058); t8119.next();) { Value l_10060 = t8119.now();
(void)({ Value t8122 = c2_9849->v; Value t8123 = listed({listed({({ const Value t8120[] = {element(element(get(l_10060, NM(571), SITE(5270)), 1.0), 0.0), element(element(get(l_10060, NM(571), SITE(5271)), 2.0), 0.0), Value(0.6)}; call(G.mix_26, undefined, t8120, uint32_t(3)); }), ({ const Value t8121[] = {element(element(get(l_10060, NM(571), SITE(5272)), 1.0), 1.0), element(element(get(l_10060, NM(571), SITE(5273)), 2.0), 1.0), Value(0.6)}; call(G.mix_26, undefined, t8121, uint32_t(3)); })}), element(get(l_10060, NM(571), SITE(5274)), 2.0), element(get(l_10060, NM(571), SITE(5275)), 3.0), element(get(l_10060, NM(571), SITE(5276)), 4.0)}); f588(t8122, t8123, listed({Value((num(element(get(l_10060, NM(32), SITE(5277)), 2.0)) * 0.96)), Value((num(element(get(l_10060, NM(32), SITE(5278)), 2.0)) * 1.02)), Value((num(element(get(l_10060, NM(32), SITE(5279)), 3.0)) * 1.03)), Value((num(element(get(l_10060, NM(32), SITE(5280)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8124 = col_10059; set(c2_9849->v, NM(49), t8124, SITE(5281)); t8124; });
(void)({ const Value t8125 = c2_9849->v; invoke(t8125, NM(134), SITE(5282), nullptr, uint32_t(0)); });
return undefined;
}
// necks 23398
Value f616(Box* c2_9849, Value nc_9938, Value N8_9916, Value W6_9910, Value C3_9911, Value q2_9855, bool young_9860, Value eat_9888, Value R3_9904, Value crest2_9918) { 
(void)({ const Value t8325 = c2_9849->v; invoke(t8325, NM(132), SITE(5406), nullptr, uint32_t(0)); });
(void)f593(N8_9916, W6_9910, C3_9911, q2_9855, young_9860, eat_9888, R3_9904, crest2_9918, c2_9849);
(void)({ const Value t8326 = nc_9938; set(c2_9849->v, NM(49), t8326, SITE(5407)); t8326; });
(void)({ const Value t8327 = c2_9849->v; invoke(t8327, NM(134), SITE(5408), nullptr, uint32_t(0)); });
return undefined;
}
// function 23408
Value w619(const Call& c) { (void)c;   Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_10117 = c.fn->held_()[1];  Value g2_10118 = c[0]; 
Value k2_10119 = c2_9849->v;
(void)(c2_9849->v = g2_10118);
(void)call(f3_10117, undefined, nullptr, uint32_t(0));
(void)(c2_9849->v = k2_10119);
return undefined;
}
// function 27697
Value w809(const Call& c) { (void)c;     Value v_11505 = c[0]; 
return Value((num(v_11505) * 0.82));
}
// function 28240
Value w860(const Call& c) { (void)c;     Value a2_11663 = c[0]; 
return ({ const Value t13553 = a2_11663; ({ const Value t13554[] = {TX(940), Value(2.0)}; invoke(t13553, NM(890), SITE(8618), t13554, uint32_t(2)); }); });
}
// when 28382
Value w886(const Call& c) { (void)c;     Value N8_11714 = c[0]; 
return Value(less(get(N8_11714, NM(237), SITE(8806)), Value(8.0), 1));
}
// function 28724
Value w948(const Call& c) { (void)c;     Value a2_11837 = c[0]; 
return ({ const Value t14587 = a2_11837; ({ const Value t14588[] = {Value((-1.0))}; invoke(t14587, NM(892), SITE(9329), t14588, uint32_t(1)); }); });
}
// function 28884
Value w973(const Call& c) { (void)c;     Value a2_11889 = c[0]; 
return ({ const Value t14939 = a2_11889; ({ const Value t14940[] = {TX(712), Value(2.0)}; invoke(t14939, NM(890), SITE(9581), t14940, uint32_t(2)); }); });
}
// function 29651
static Sleeper g1085(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12126 = c.fn->held_()[0]; const Value i_12145 = c.fn->held_()[1]; const Value a2_12144 = c.fn->held_()[2]; const Value D9_12128 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16823 = S37_12126; ({ const Value t16824[] = {Value((num(i_12145) * 0.5))}; invoke(t16823, NM(822), SITE(10812), t16824, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16825 = a2_12144; ({ const Value t16826[] = {D9_12128, get(G.Z_938, NM(310), SITE(10813)), made(SHAPE(179), {Value(true)})}; invoke(t16825, NM(886), SITE(10814), t16826, uint32_t(3)); }); })});
if (truthy(get(get(S37_12126, NM(839), SITE(10815)), NM(392), SITE(10816)))) {
(void)(co_await Each{({ const Value t16827 = a2_12144; ({ const Value t16828[] = {Value(({ Value t16829 = get(get(get(get(S37_12126, NM(839), SITE(10817)), NM(392), SITE(10818)), NM(571), SITE(10819)), NM(828), SITE(10820)); (num(t16829) - ((num(get(get(get(get(S37_12126, NM(839), SITE(10821)), NM(392), SITE(10822)), NM(571), SITE(10823)), NM(81), SITE(10824))) * num(i_12145)) * 0.8)); })), Value(26.4), made(SHAPE(227), {Value(true), Value(true)})}; invoke(t16827, NM(886), SITE(10825), t16828, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1085(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1085(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30032
Value w1112(const Call& c) { (void)c;   const Value S37_12208 = c.fn->held_()[0]; const Value s2_12209 = c.fn->held_()[1];  Value a2_12217 = c[0]; 
return (({ Value t17501 = get(get(S37_12208, NM(897), SITE(11289)), NM(826), SITE(11290)); !equal(t17501, ({ 0.0; undefined; })); }) ? ({ const Value t17497 = a2_12217; ({ const Value t17498[] = {made(SHAPE(179), {Value(true)})}; invoke(t17497, NM(420), SITE(11287), t17498, uint32_t(1)); }); }) : ({ const Value t17499 = a2_12217; ({ const Value t17500[] = {s2_12209, made(SHAPE(179), {Value(true)})}; invoke(t17499, NM(892), SITE(11288), t17500, uint32_t(2)); }); }));
}
// function 31272
static Sleeper g1259(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12603 = c[0]; 
Value T4_12604 = ({ const Value t19968 = get(S37_12603, NM(839), SITE(12930)); ({ const Value t19969[] = {S37_12603, get(S37_12603, NM(0), SITE(12931))}; invoke(t19968, NM(926), SITE(12932), t19969, uint32_t(2)); }); });
if (!truthy(T4_12604)) {
co_return undefined;
}
Value m3_12605 = ({ const Value t19970 = S37_12603; ({ const Value t19971[] = {({ const Value t19972 = S37_12603; ({ const Value t19973[] = {TX(867), TX(653)}; invoke(t19972, NM(887), SITE(12933), t19973, uint32_t(2)); }); }), TX(35)}; invoke(t19970, NM(888), SITE(12934), t19971, uint32_t(2)); }); }); Value k_12606 = ({ const Value t19974 = S37_12603; ({ const Value t19975[] = {TX(1102), TX(35)}; invoke(t19974, NM(888), SITE(12935), t19975, uint32_t(2)); }); }); const Value t19977 = listOf(({ const Value t19976[] = {T4_12604}; call(G.seats_926, undefined, t19976, uint32_t(1)); })); Value p_12607 = element(t19977, 0.0); Value q2_12608 = element(t19977, 1.0);
(void)({ const Value t19978 = ({ 0.0; undefined; }); set(m3_12605, NM(10), t19978, SITE(12936)); t19978; });
(void)({ const Value t19979 = k_12606; const Value t19981 = get(t19979, NM(0), SITE(12937)); const double t19982 = (num(t19981) - 0.7); set(t19979, NM(0), Value(t19982), SITE(12938)); t19982; });
(void)(co_await Each{({ const Value t19983 = S37_12603; ({ const Value t19984[] = {({ const Value t19985 = m3_12605; ({ const Value t19986[] = {element(p_12607, 0.0), element(p_12607, 1.0), G.slow_932}; invoke(t19985, NM(886), SITE(12939), t19986, uint32_t(3)); }); }), ({ const Value t19987 = k_12606; ({ const Value t19988[] = {add(get(T4_12604, NM(0), SITE(12940)), Value(1.7)), Value((G.TZ_897 - 0.3)), G.slow_932}; invoke(t19987, NM(886), SITE(12941), t19988, uint32_t(3)); }); })}; invoke(t19983, NM(232), SITE(12942), t19984, uint32_t(2)); }); })});
(void)({ const Value t19989 = element(p_12607, 2.0); set(m3_12605, NM(85), t19989, SITE(12943)); t19989; });
(void)({ const Value t19991 = ({ const Value t19990 = TX(847); set(m3_12605, NM(84), t19990, SITE(12944)); t19990; }); set(m3_12605, NM(433), t19991, SITE(12945)); t19991; });
(void)({ const double t19992 = (-1.0); set(k_12606, NM(85), Value(t19992), SITE(12946)); t19992; });
{ double i_12609 = 0.0;
for (; (i_12609 < 4.0); (i_12609 = (i_12609 + 1.0))) {
{
(void)(co_await Each{({ const Value t19994 = S37_12603; ({ const Value t19995[] = {({ const Value t19996 = m3_12605; ({ const Value t19997[] = {({ const Value t19998 = S37_12603; ({ const Value t19999[] = {TX(1257), TX(991), TX(847)}; invoke(t19998, NM(887), SITE(12947), t19999, uint32_t(3)); }); }), Value(4.0), made(SHAPE(95), {TX(675), TX(1258)})}; invoke(t19996, NM(890), SITE(12948), t19997, uint32_t(3)); }); }), ({ const Value t20000 = k_12606; ({ const Value t20001[] = {({ const Value t20002 = S37_12603; ({ const Value t20003[] = {TX(931), TX(604), TX(772), TX(166)}; invoke(t20002, NM(887), SITE(12949), t20003, uint32_t(4)); }); }), Value(4.0), made(SHAPE(95), {(truthy(({ const Value t20004 = S37_12603; ({ const Value t20005[] = {Value(0.5)}; invoke(t20004, NM(571), SITE(12950), t20005, uint32_t(1)); }); })) ? TX(675) : ({ 0.0; undefined; })), TX(1259)})}; invoke(t20000, NM(890), SITE(12951), t20001, uint32_t(3)); }); })}; invoke(t19994, NM(232), SITE(12952), t19995, uint32_t(2)); }); })});
if (truthy(({ const Value t20006 = S37_12603; ({ const Value t20007[] = {Value(0.6)}; invoke(t20006, NM(571), SITE(12953), t20007, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20008[] = {S37_12603, k_12606, ({ Value t20011 = get(T4_12604, NM(0), SITE(12954)); add(t20011, ({ const Value t20009 = S37_12603; ({ const Value t20010[] = {Value(1.7), Value(3.2)}; invoke(t20009, NM(86), SITE(12955), t20010, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_5362, undefined, t20008, uint32_t(4)); })});
}
}
} }
(void)({ q2_12608; undefined; });
(void)({ const double t20012 = 0.0; set(m3_12605, NM(433), Value(t20012), SITE(12956)); t20012; });
(void)({ const Value t20013 = TX(48); set(m3_12605, NM(84), t20013, SITE(12957)); t20013; });
(void)(co_await Each{({ const Value t20014 = m3_12605; ({ const Value t20015[] = {add(get(T4_12604, NM(0), SITE(12958)), Value(1.2)), Value(24.2), G.slow_932}; invoke(t20014, NM(886), SITE(12959), t20015, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20016 = S37_12603; ({ const Value t20017[] = {({ const Value t20018 = m3_12605; ({ const Value t20019[] = {Value(1.0), G.slow_932}; invoke(t20018, NM(892), SITE(12960), t20019, uint32_t(2)); }); }), ({ const Value t20020 = k_12606; ({ const Value t20021[] = {Value(1.0), G.slow_932}; invoke(t20020, NM(892), SITE(12961), t20021, uint32_t(2)); }); })}; invoke(t20016, NM(232), SITE(12962), t20017, uint32_t(2)); }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31386
Value w1272(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12640 = c[0]; 
return ({ const Value t20241 = a2_12640; ({ const Value t20242[] = {Value((-1.0)), G.slow_932}; invoke(t20241, NM(892), SITE(13092), t20242, uint32_t(2)); }); });
}
// smoker 31631
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12718 = c[0]; Value a2_12719 = c[1]; Value secs_12720 = c[2]; 
if (equal(({ Value t20779; t20779 = ({ const Value t20781 = ({ const Value t20780 = get(S37_12718, NM(839), SITE(13435)); if (t20780.none()) goto L20778; get(t20780, NM(907), SITE(13436)); }); if (t20781.none()) goto L20778; get(t20781, NM(62), SITE(13437)); }); L20778: t20779; }), TX(40))) {
{
(void)(co_await Each{({ const Value t20782 = a2_12719; ({ const Value t20783[] = {TX(655), secs_12720, made(SHAPE(92), {TX(606)})}; invoke(t20782, NM(890), SITE(13438), t20783, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t20784 = S37_12718; ({ const Value t20785[] = {TX(283), Value((-28.0)), a2_12719}; invoke(t20784, NM(870), SITE(13439), t20785, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20786 = a2_12719; ({ const Value t20787[] = {TX(744), secs_12720, made(SHAPE(92), {TX(745)})}; invoke(t20786, NM(890), SITE(13440), t20787, uint32_t(3)); }); })});
if (truthy(({ const Value t20788 = S37_12718; ({ const Value t20789[] = {Value(0.25)}; invoke(t20788, NM(571), SITE(13441), t20789, uint32_t(1)); }); }))) {
{
(void)({ const Value t20790 = S37_12718; ({ const Value t20791[] = {TX(690), Value((-20.0)), a2_12719}; invoke(t20790, NM(870), SITE(13442), t20791, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20792 = a2_12719; ({ const Value t20793[] = {TX(690), Value(1.6)}; invoke(t20792, NM(890), SITE(13443), t20793, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t20794 = a2_12719; ({ const Value t20795[] = {TX(746), Value(0.9)}; invoke(t20794, NM(890), SITE(13444), t20795, uint32_t(2)); }); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33088
static Sleeper g1343(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12870 = c.fn->held_()[0]; const Value c2_12873 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21728 = S37_12870; ({ const Value t21729[] = {Value(3.0)}; invoke(t21728, NM(822), SITE(14046), t21729, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21730 = c2_12873; ({ const Value t21731[] = {TX(922), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t21730, NM(890), SITE(14047), t21731, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21732 = c2_12873; ({ const Value t21733[] = {TX(941), Value(4.0)}; invoke(t21732, NM(890), SITE(14048), t21733, uint32_t(2)); }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33402
Value w1394(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_13011 = c.fn->held_()[0];  Value t_13013 = c[0]; 
return Value(less(({ const Value t22350[] = {Value((num(x2_13011) - num(t_13013)))}; call(G.abs6_955, undefined, t22350, uint32_t(1)); }), Value(1.6), 0));
}
// function 33414
Value w1396(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_13018 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13020 = c.fn->held_()[1];  Value a2_13024 = c[0]; Value b_13025 = c[1]; 
return (({ Value t22357 = ({ Value t22353 = ({ const Value t22351[] = {Value((num(b_13025) - num(x2_13018->v)))}; call(G.abs6_955, undefined, t22351, uint32_t(1)); }); add(t22353, Value((num(({ const Value t22352[] = {Value((num(b_13025) - num(X_13020)))}; call(G.abs6_955, undefined, t22352, uint32_t(1)); })) * 0.5))); }); less(t22357, ({ Value t22356 = ({ const Value t22354[] = {Value((num(a2_13024) - num(x2_13018->v)))}; call(G.abs6_955, undefined, t22354, uint32_t(1)); }); add(t22356, Value((num(({ const Value t22355[] = {Value((num(a2_13024) - num(X_13020)))}; call(G.abs6_955, undefined, t22355, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_13025 : a2_13024);
}
// ahead 33489
Value w1403(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13071 = c[0]; Value a2_13072 = c[1]; Value X_13073 = c[2]; Value Z5_13074 = c[3]; Value step3_13075 = c[4]; Value t22423 = c[5]; if (t22423.undef()) t22423 = Value(object()); const Value t22424 = t22423; needObject(t22424); Value t22425 = get(t22424, NM(313), SITE(14523)); if (t22425.undef()) t22425 = Value(1.0); Value thin2_13076 = t22425; Value t22426 = get(t22424, NM(826), SITE(14524)); if (t22426.undef()) t22426 = Value(false); Value door4_13077 = t22426; Value t22427 = get(t22424, NM(950), SITE(14525)); if (t22427.undef()) t22427 = Value(false); Value ghost2_13078 = t22427; 
double dx_13079 = (num(X_13073) - num(get(a2_13072, NM(0), SITE(14526)))); double dz_13080 = (num(Z5_13074) - num(get(a2_13072, NM(74), SITE(14527)))); Value D9_13081 = ({ const Value t22429 = ({ const Value t22428[] = {Value(dx_13079), Value(dz_13080)}; call(G.hypot4_958, undefined, t22428, uint32_t(2)); }); truthy(t22429) ? t22429 : Value(0.000001); }); double ux_13082 = (dx_13079 / num(D9_13081)); double uz_13083 = (dz_13080 / num(D9_13081)); const Value t22431 = listOf(({ const Value t22430 = f1387(a2_13072); truthy(t22430) ? t22430 : listed({Value(0.2), Value(0.15)}); })); Value w_13084 = element(t22431, 0.0); Value d_13085 = element(t22431, 1.0); Value near11_13086 = Value(array()); bool rest5_13087 = equal(({ Value t22433; t22433 = ({ const Value t22434 = get(L2_13071, NM(897), SITE(14528)); if (t22434.none()) goto L22432; get(t22434, NM(9), SITE(14529)); }); L22432: t22433; }), TX(18));
if (!truthy(ghost2_13078)) {
for (Walk t22435(f1399(L2_13071)); t22435.next();) { Value b_13097 = t22435.now();
{
Value o_13098 = get(b_13097, NM(100), SITE(14530));
if (truthy(({ const bool t22439 = equal(o_13098, a2_13072); t22439 ? Value(t22439) : ({ const Value t22438 = ({ const Value t22437 = get(o_13098, NM(924), SITE(14531)); !truthy(t22437) ? t22437 : Value(({ Value t22436 = get(o_13098, NM(924), SITE(14532)); equal(t22436, get(a2_13072, NM(924), SITE(14533))); })); }); !truthy(t22438) ? t22438 : Value(!truthy(get(a2_13072, NM(891), SITE(14534)))); }); }))) {
continue;
}
Value mine4_13099 = ({ const Value t22440[] = {a2_13072, o_13098}; call(G.own3_967, undefined, t22440, uint32_t(2)); });
if (truthy(({ const Value t22451 = ({ const Value t22448 = ({ const Value t22446 = ({ const Value t22444 = ({ const Value t22441 = mine4_13099; !truthy(t22441) ? t22441 : get(o_13098, NM(904), SITE(14535)); }); !truthy(t22444) ? t22444 : ({ const Value t22442 = G.WHEELS2_963; ({ const Value t22443[] = {get(o_13098, NM(904), SITE(14536))}; invoke(t22442, NM(10), SITE(14537), t22443, uint32_t(1)); }); }); }); truthy(t22446) ? t22446 : Value((({ Value t22445 = get(o_13098, NM(0), SITE(14538)); (num(t22445) - num(get(a2_13072, NM(0), SITE(14539)))); }) > 3.0)); }); truthy(t22448) ? t22448 : Value((({ Value t22447 = get(a2_13072, NM(0), SITE(14540)); (num(t22447) - num(get(o_13098, NM(0), SITE(14541)))); }) > 3.0)); }); truthy(t22451) ? t22451 : Value(less(({ const Value t22449[] = {Value(({ Value t22450 = get(o_13098, NM(74), SITE(14542)); (num(t22450) - num(get(a2_13072, NM(74), SITE(14543)))); }))}; call(G.abs6_955, undefined, t22449, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W6_13100 = (num(({ Value t22452 = add(w_13084, get(b_13097, NM(32), SITE(14544))); add(t22452, Value((truthy(mine4_13099) ? 0.02 : G.AIR3_966))); })) * num(thin2_13076)); double G14_13101 = (num(({ Value t22453 = add(d_13085, get(b_13097, NM(755), SITE(14545))); add(t22453, Value((truthy(mine4_13099) ? 0.03 : G.AIR3_966))); })) * num(thin2_13076));
if (truthy(({ const Value t22454 = mine4_13099; !truthy(t22454) ? t22454 : Value(!truthy(get(o_13098, NM(904), SITE(14546)))); }))) {
{
(void)(W6_13100 = (W6_13100 * 0.86));
(void)(G14_13101 = (G14_13101 * 0.86));
}
}
Value goal_13102 = ({ const Value t22455[] = {X_13073, Z5_13074, b_13097, get(o_13098, NM(0), SITE(14547)), get(o_13098, NM(74), SITE(14548)), Value(W6_13100), Value(G14_13101)}; call(G.deep_968, undefined, t22455, uint32_t(7)); });
if (less(goal_13102, Value(1.05), 0)) {
{
double k_13105 = std::sqrt((num(goal_13102) / 1.08));
if ((k_13105 < 0.25)) {
continue;
}
(void)(W6_13100 = (W6_13100 * k_13105));
(void)(G14_13101 = (G14_13101 * k_13105));
}
}
Value now3_13103 = ({ const Value t22456[] = {get(a2_13072, NM(0), SITE(14549)), get(a2_13072, NM(74), SITE(14550)), b_13097, get(o_13098, NM(0), SITE(14551)), get(o_13098, NM(74), SITE(14552)), Value(W6_13100), Value(G14_13101)}; call(G.deep_968, undefined, t22456, uint32_t(7)); });
Value v2_13104 = (truthy(({ const bool t22458 = ({ Value t22457 = get(o_13098, NM(79), SITE(14554)); equal(t22457, ({ 0.0; undefined; })); }); t22458 ? Value(t22458) : get(o_13098, NM(904), SITE(14555)); })) ? null : get(o_13098, NM(951), SITE(14553)));
(void)({ const Value t22459 = near11_13086; ({ const Value t22460[] = {listed({get(o_13098, NM(0), SITE(14556)), get(o_13098, NM(74), SITE(14557)), Value(W6_13100), Value(G14_13101), now3_13103, v2_13104})}; invoke(t22459, NM(5), SITE(14558), t22460, uint32_t(1)); }); });
}
}
}
for (Walk t22461(({ const Value t22462 = L2_13071; invoke(t22462, NM(948), SITE(14559), nullptr, uint32_t(0)); })); t22461.next();) { Value s2_13106 = t22461.now();
{
if ((({ Value t22465 = ({ const Value t22463[] = {Value(({ Value t22464 = get(s2_13106, NM(0), SITE(14560)); (num(t22464) - num(get(a2_13072, NM(0), SITE(14561)))); }))}; call(G.abs6_955, undefined, t22463, uint32_t(1)); }); less(t22465, add(Value(3.0), get(s2_13106, NM(32), SITE(14562))), 1); }) || ({ Value t22468 = ({ const Value t22466[] = {Value(({ Value t22467 = get(s2_13106, NM(74), SITE(14563)); (num(t22467) - num(get(a2_13072, NM(74), SITE(14564)))); }))}; call(G.abs6_955, undefined, t22466, uint32_t(1)); }); less(t22468, add(Value(2.5), get(s2_13106, NM(755), SITE(14565))), 1); }))) {
continue;
}
Value W6_13107 = ({ Value t22469 = get(s2_13106, NM(32), SITE(14566)); add(t22469, Value(((num(w_13084) * 0.85) * num(thin2_13076)))); }); Value G14_13108 = ({ Value t22470 = get(s2_13106, NM(755), SITE(14567)); add(t22470, Value(((num(d_13085) * 0.85) * num(thin2_13076)))); });
if (truthy(({ const bool t22471 = equal(get(s2_13106, NM(18), SITE(14568)), TX(641)); t22471 ? Value(t22471) : door4_13077; }))) {
{
if (truthy(door4_13077)) {
continue;
}
}
}
if ((less(({ const Value t22472[] = {Value((num(X_13073) - num(get(s2_13106, NM(0), SITE(14569)))))}; call(G.abs6_955, undefined, t22472, uint32_t(1)); }), W6_13107, 0) && less(({ const Value t22473[] = {Value((num(Z5_13074) - num(get(s2_13106, NM(74), SITE(14570)))))}; call(G.abs6_955, undefined, t22473, uint32_t(1)); }), G14_13108, 0))) {
{
if (!equal(get(s2_13106, NM(18), SITE(14571)), TX(641))) {
continue;
}
}
}
(void)({ const Value t22474 = near11_13086; ({ const Value t22475[] = {listed({get(s2_13106, NM(0), SITE(14572)), get(s2_13106, NM(74), SITE(14573)), W6_13107, G14_13108, Value(0.0), null, Value(((less(({ const Value t22476[] = {Value(({ Value t22477 = get(a2_13072, NM(0), SITE(14574)); (num(t22477) - num(get(s2_13106, NM(0), SITE(14575)))); }))}; call(G.abs6_955, undefined, t22476, uint32_t(1)); }), W6_13107, 0) && less(({ const Value t22478[] = {Value(({ Value t22479 = get(a2_13072, NM(74), SITE(14576)); (num(t22479) - num(get(s2_13106, NM(74), SITE(14577)))); }))}; call(G.abs6_955, undefined, t22478, uint32_t(1)); }), G14_13108, 0)) ? 2.0 : 1.0))})}; invoke(t22474, NM(5), SITE(14578), t22475, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near11_13086, SITE(14579)))) {
{
(void)({ const double t22480 = 0.0; set(a2_13072, NM(77), Value(t22480), SITE(14580)); t22480; });
return listed({Value(ux_13082), Value(uz_13083), Value(0.0)});
}
}

Value v_13089 = ({ const Value t22481 = get(step3_13075, NM(141), SITE(14581)); truthy(t22481) ? t22481 : Value(1.2); }); double lo_13090 = (rest5_13087 ? 9.6 : 9.7); Value hi_13091 = ({ const Value t22482[] = {Value((rest5_13087 ? 28.0 : 24.32)), get(a2_13072, NM(74), SITE(14582)), Z5_13074}; call(G.max7_957, undefined, t22482, uint32_t(3)); }); Value last3_13092 = ({ const Value t22483 = get(a2_13072, NM(77), SITE(14583)); truthy(t22483) ? t22483 : Value(0.0); }); Value order3_13093 = (truthy(last3_13092) ? ({ Arr* t22484 = array(3); t22484->push(Value(0.0)); spread(t22484, ({ const Value t22485 = G.TRY_971; ({ const Value t22486[] = {Value(function(w1405, "", 1, {last3_13092}, 2))}; invoke(t22485, NM(4), SITE(14584), t22486, uint32_t(1)); }); })); spread(t22484, ({ const Value t22487 = G.TRY_971; ({ const Value t22488[] = {Value(function(w1406, "", 1, {last3_13092}, 2))}; invoke(t22487, NM(4), SITE(14585), t22488, uint32_t(1)); }); })); Value{t22484}; }) : G.TRY_971);
Value R3_13095 = ({ const bool t22492 = (!rest5_13087 && !truthy(door4_13077)); !t22492 ? Value(t22492) : ({ Value t22490; t22490 = ({ const Value t22491 = get(L2_13071, NM(897), SITE(14586)); if (t22491.none()) goto L22489; get(t22491, NM(392), SITE(14587)); }); L22489: t22490; }); });
for (Walk t22493(order3_13093); t22493.next();) { Value q2_13124 = t22493.now();
{
Value c2_13125 = ({ const Value t22494[] = {q2_13124}; call(G.cos7_960, undefined, t22494, uint32_t(1)); }); double s2_13126 = (-num(({ const Value t22495[] = {q2_13124}; call(G.sin7_959, undefined, t22495, uint32_t(1)); }))); double vx_13127 = ((ux_13082 * num(c2_13125)) - (uz_13083 * s2_13126)); double vz_13128 = ((ux_13082 * s2_13126) + (uz_13083 * num(c2_13125)));
bool ok2_13129 = true;
for (Walk t22496(G.FAR4_972); t22496.next();) { Value f3_13130 = t22496.now();
{
Value r_13131 = ({ const Value t22497[] = {f3_13130, D9_13081}; call(G.min7_956, undefined, t22497, uint32_t(2)); });
if (truthy(({ const Value t22498 = q2_13124; !truthy(t22498) ? t22498 : Value(less(f3_13130, Value(0.8), 1)); }))) {
break;
}
Value px3_13132 = ({ Value t22499 = get(a2_13072, NM(0), SITE(14588)); add(t22499, Value((vx_13127 * num(r_13131)))); }); Value pz_13133 = ({ Value t22500 = get(a2_13072, NM(74), SITE(14589)); add(t22500, Value((vz_13128 * num(r_13131)))); });
if (truthy(({ const Value t22503 = ({ const Value t22502 = f1408(px3_13132, pz_13133, R3_13095, L2_13071); !truthy(t22502) ? t22502 : Value(!truthy(({ Value t22501 = get(a2_13072, NM(0), SITE(14590)); f1408(t22501, get(a2_13072, NM(74), SITE(14591)), R3_13095, L2_13071); }))); }); !truthy(t22503) ? t22503 : Value(!truthy(f1408(X_13073, Z5_13074, R3_13095, L2_13071))); }))) {
{
(void)(ok2_13129 = false);
break;
}
}
if ((((less(pz_13133, Value(lo_13090), 0) && less(pz_13133, get(a2_13072, NM(74), SITE(14592)), 0)) || (less(pz_13133, hi_13091, 1) && less(pz_13133, get(a2_13072, NM(74), SITE(14593)), 1))) || !f1404(px3_13132, pz_13133, (num(r_13131) / num(v_13089)), near11_13086, a2_13072))) {
{
(void)(ok2_13129 = false);
break;
}
}
if (truthy(({ const Value t22507 = ({ const Value t22506 = ({ const bool t22504 = !truthy(q2_13124); !t22504 ? Value(t22504) : f1407(px3_13132, pz_13133, L2_13071, w_13084, d_13085); }); !truthy(t22506) ? t22506 : Value(!truthy(({ Value t22505 = get(a2_13072, NM(0), SITE(14594)); f1407(t22505, get(a2_13072, NM(74), SITE(14595)), L2_13071, w_13084, d_13085); }))); }); !truthy(t22507) ? t22507 : Value(!truthy(f1407(X_13073, Z5_13074, L2_13071, w_13084, d_13085))); }))) {
{
(void)(ok2_13129 = false);
break;
}
}
if (truthy(({ const Value t22517 = q2_13124; !truthy(t22517) ? t22517 : ({ const Value t22516 = ({ const Value t22512 = ({ const Value t22508 = L2_13071; ({ const Value t22509[] = {px3_13132, pz_13133, get(a2_13072, NM(0), SITE(14596)), get(a2_13072, NM(74), SITE(14597))}; invoke(t22508, NM(909), SITE(14598), t22509, uint32_t(4)); }); }); truthy(t22512) ? t22512 : ({ const Value t22510 = L2_13071; ({ const Value t22511[] = {px3_13132, pz_13133}; invoke(t22510, NM(949), SITE(14599), t22511, uint32_t(2)); }); }); }); truthy(t22516) ? t22516 : ({ const Value t22515 = ({ const Value t22513[] = {L2_13071, px3_13132, pz_13133}; call(G.ours_970, undefined, t22513, uint32_t(3)); }); !truthy(t22515) ? t22515 : Value(!truthy(({ const Value t22514[] = {L2_13071, get(a2_13072, NM(0), SITE(14600)), get(a2_13072, NM(74), SITE(14601))}; call(G.ours_970, undefined, t22514, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_13129 = false);
break;
}
}
if (equal(r_13131, D9_13081)) {
break;
}
}
}
if (ok2_13129) {
{
(void)({ const Value t22521 = (truthy(q2_13124) ? Value(Jsign(num(q2_13124))) : (truthy(({ const Value t22520 = last3_13092; !truthy(t22520) ? t22520 : ({ const Value t22518 = near11_13086; ({ const Value t22519[] = {Value(function(w1409, "", 1, {a2_13072}, 2))}; invoke(t22518, NM(8), SITE(14602), t22519, uint32_t(1)); }); }); })) ? last3_13092 : Value(0.0))); set(a2_13072, NM(77), t22521, SITE(14603)); t22521; });
return listed({Value(vx_13127), Value(vz_13128), q2_13124});
}
}
}
}
return null;
}
// function 34607
Value w1411(const Call& c) { (void)c;   const Value K_13135 = c.fn->held_()[0];  Value a2_13139 = c[0]; 
return ({ const Value t22557 = K_13135; ({ const Value t22558[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_13139}; invoke(t22557, NM(188), SITE(14618), t22558, uint32_t(2)); }); });
}
// tail3 35959
Value f1429(double T4_13290, Value q2_13218, Value c2_13212, double swing3_13239, Value run9_13226, bool moving_13225, Value o_13217) { 
if (truthy(get(q2_13218, NM(970), SITE(15022)))) {
{
const Value t22980 = listOf(get(q2_13218, NM(970), SITE(15023))); Value a2_13296 = element(t22980, 0.0); Value b_13297 = element(t22980, 1.0);
(void)({ const Value t22981 = c2_13212; invoke(t22981, NM(132), SITE(15024), nullptr, uint32_t(0)); });
(void)({ const Value t22982 = c2_13212; ({ const Value t22983[] = {a2_13296, b_13297}; invoke(t22982, NM(139), SITE(15025), t22983, uint32_t(2)); }); });
(void)({ const Value t22984 = c2_13212; ({ const Value t22985[] = {Value((num(a2_13296) - 0.1)), add(b_13297, Value(0.22)), Value((num(a2_13296) - 0.24)), add(b_13297, Value(0.1))}; invoke(t22984, NM(322), SITE(15026), t22985, uint32_t(4)); }); });
(void)({ const Value t22986 = c2_13212; ({ const Value t22987[] = {Value(((num(a2_13296) - 0.32) - (0.02 * swing3_13239))), Value((num(b_13297) - 0.32))}; invoke(t22986, NM(138), SITE(15027), t22987, uint32_t(2)); }); });
(void)({ const double t22988 = (0.045 + T4_13290); set(c2_13212, NM(135), Value(t22988), SITE(15028)); t22988; });
(void)({ const Value t22989 = c2_13212; invoke(t22989, NM(136), SITE(15029), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_13218, NM(93), SITE(15030)))) {
return undefined;
}
const Value t22990 = listOf(get(q2_13218, NM(93), SITE(15031))); Value X_13291 = element(t22990, 0.0); Value Y_13292 = element(t22990, 1.0); Value dx_13293 = element(t22990, 2.0); Value dy_13294 = element(t22990, 3.0); Value t_13295 = element(t22990, 4.0);
(void)({ const Value t22991 = c2_13212; invoke(t22991, NM(132), SITE(15032), nullptr, uint32_t(0)); });
(void)({ const Value t22992 = c2_13212; ({ const Value t22993[] = {X_13291, Y_13292}; invoke(t22992, NM(139), SITE(15033), t22993, uint32_t(2)); }); });
if (truthy(({ const Value t22995 = get(q2_13218, NM(603), SITE(15034)); !truthy(t22995) ? t22995 : ({ const Value t22994 = run9_13226; truthy(t22994) ? t22994 : Value((moving_13225 && !equal(get(o_13217, NM(971), SITE(15035)), Value(false)))); }); }))) {
{
(void)({ const Value t22996 = c2_13212; ({ const Value t22997[] = {add(X_13291, Value((num(element(get(q2_13218, NM(603), SITE(15036)), 0.0)) * 0.6))), add(Y_13292, Value((num(element(get(q2_13218, NM(603), SITE(15037)), 1.0)) * 0.8)))}; invoke(t22996, NM(138), SITE(15038), t22997, uint32_t(2)); }); });
(void)({ const Value t22998 = c2_13212; ({ const Value t22999[] = {add(X_13291, element(get(q2_13218, NM(603), SITE(15039)), 0.0)), add(Y_13292, element(get(q2_13218, NM(603), SITE(15040)), 1.0))}; invoke(t22998, NM(138), SITE(15041), t22999, uint32_t(2)); }); });
}
} else {
if (truthy(run9_13226)) {
(void)({ const Value t23000 = c2_13212; ({ const Value t23001[] = {Value((num(X_13291) - (0.2 * num(get(q2_13218, NM(401), SITE(15042)))))), add(Y_13292, Value(0.06)), Value((num(X_13291) - (0.42 * num(get(q2_13218, NM(401), SITE(15043)))))), Value((num(Y_13292) - (0.14 * num(get(q2_13218, NM(401), SITE(15044))))))}; invoke(t23000, NM(322), SITE(15045), t23001, uint32_t(4)); }); });
} else {
(void)({ const Value t23002 = c2_13212; ({ const Value t23003[] = {add(X_13291, Value((num(dx_13293) * 1.2))), add(Y_13292, Value((num(dy_13294) * 0.4))), add(add(X_13291, dx_13293), Value(((swing3_13239 * 0.16) * std::fabs(num(dy_13294))))), add(Y_13292, dy_13294)}; invoke(t23002, NM(322), SITE(15046), t23003, uint32_t(4)); }); });
}
}
(void)({ const Value t23004 = add(t_13295, Value(T4_13290)); set(c2_13212, NM(135), t23004, SITE(15047)); t23004; });
(void)({ const Value t23005 = c2_13212; invoke(t23005, NM(136), SITE(15048), nullptr, uint32_t(0)); });
return undefined;
}
// horn3 35982
Value f1430(Value c2_13212, Value q2_13218, double turn4_13237) { 
(void)({ const Value t23006 = c2_13212; invoke(t23006, NM(54), SITE(15049), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23007 = get(q2_13218, NM(972), SITE(15050)); !truthy(t23007) ? t23007 : Value((turn4_13237 < (-0.8))); }))) {
{
(void)({ const Value t23008 = c2_13212; ({ Arr* t23009 = array(1); spread(t23009, get(q2_13218, NM(972), SITE(15051))); const Value t23009r = invoke(t23008, NM(153), SITE(15052), t23009->a, uint32_t(t23009->n)); keep(t23009); t23009r; }); });
(void)({ const Value t23010 = c2_13212; ({ const Value t23011[] = {Value((0.62 * ((-turn4_13237) - 0.8)))}; invoke(t23010, NM(526), SITE(15053), t23011, uint32_t(1)); }); });
(void)({ const Value t23012 = c2_13212; ({ const Value t23013[] = {Value((-num(element(get(q2_13218, NM(972), SITE(15054)), 0.0)))), Value((-num(element(get(q2_13218, NM(972), SITE(15055)), 1.0))))}; invoke(t23012, NM(153), SITE(15056), t23013, uint32_t(2)); }); });
}
}
(void)({ const Value t23014 = c2_13212; ({ const Value t23015[] = {get(q2_13218, NM(753), SITE(15057))}; invoke(t23014, NM(136), SITE(15058), t23015, uint32_t(1)); }); });
(void)({ const Value t23016 = c2_13212; invoke(t23016, NM(61), SITE(15059), nullptr, uint32_t(0)); });
return undefined;
}
// ring5 41684
Value f1588(double r0_14477, double r12_14478, Value f3_14479, Value ctx_14280) { Globals& G = *now_; 
(void)({ const Value t25765 = ctx_14280; invoke(t25765, NM(132), SITE(17081), nullptr, uint32_t(0)); });
(void)({ const Value t25766 = ctx_14280; ({ const Value t25767[] = {Value(0.0), Value(0.0), Value(r12_14478), Value(0.0), Value(G.TAU21_1091)}; invoke(t25766, NM(146), SITE(17082), t25767, uint32_t(5)); }); });
if (truthy(r0_14477)) {
{
(void)({ const Value t25768 = ctx_14280; ({ const Value t25769[] = {Value(r0_14477), Value(0.0)}; invoke(t25768, NM(139), SITE(17083), t25769, uint32_t(2)); }); });
(void)({ const Value t25770 = ctx_14280; ({ const Value t25771[] = {Value(0.0), Value(0.0), Value(r0_14477), Value(0.0), Value(G.TAU21_1091), Value(true)}; invoke(t25770, NM(146), SITE(17084), t25771, uint32_t(6)); }); });
}
}
(void)({ const Value t25772 = f3_14479; set(ctx_14280, NM(49), t25772, SITE(17085)); t25772; });
(void)({ const Value t25773 = ctx_14280; ({ const Value t25774[] = {TX(194)}; invoke(t25773, NM(134), SITE(17086), t25774, uint32_t(1)); }); });
return undefined;
}
// col 43646
Value f1670(Value q2_15102, Value K_15074) { Globals& G = *now_; 
return ({ const Value t27352[] = {K_15074, q2_15102}; call(G.tarCol_1176, undefined, t27352, uint32_t(2)); });
}
// mine4 43923
bool f1727(Value q2_15397, Value K0_15394, Value S37_15294) { 
return ((equal(f1709(q2_15397, S37_15294), K0_15394) && less(get(q2_15397, NM(523), SITE(18365)), Value(0.4), 1)) && less(get(q2_15397, NM(480), SITE(18366)), Value(0.4), 0));
}
// function 43944
Value w1736(const Call& c) { (void)c;   const Value Q_15287 = c.fn->held_()[0];  Value i_15422 = c[0]; 
return Value(f1734(element(Q_15287, i_15422)));
}
// rays 44983
Value f1782(Value K_15957, Value H5_15958) { Globals& G = *now_; 
const Value t28538 = K_15957; needObject(t28538); Value c2_15959 = get(t28538, NM(99), SITE(18691)); Value L2_15960 = get(t28538, NM(190), SITE(18692)); Value box10_15961 = get(t28538, NM(204), SITE(18693)); Value right_15962 = get(t28538, NM(264), SITE(18694)); Value yh_15963 = get(t28538, NM(574), SITE(18695)); Value f3_15964 = get(t28538, NM(154), SITE(18696)); Value here3_15965 = get(t28538, NM(91), SITE(18697)); Value world_15966 = get(t28538, NM(90), SITE(18698)); Value st4_15967 = get(t28538, NM(92), SITE(18699)); Value s2_15968 = get(t28538, NM(81), SITE(18700)); Value a2_15969 = ({ Value t28540; t28540 = ({ const Value t28541 = get(H5_15958, NM(65), SITE(18701)); if (t28541.none()) goto L28539; get(t28541, NM(100), SITE(18702)); }); L28539: t28540; });
(void)({ const Value t28542 = null; set(H5_15958, NM(981), t28542, SITE(18703)); t28542; });
if ((!truthy(a2_15969) || !truthy(call(G.DOM7_1231, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_15970 = ({ const Value t28543[] = {({ Value t28545 = ({ Value t28544 = get(a2_15969, NM(1152), SITE(18704)); add(t28544, get(a2_15969, NM(537), SITE(18705))); }); add(t28545, Value((0.6 * num(get(a2_15969, NM(1153), SITE(18706)))))); })}; call(G.clamp_25, undefined, t28543, uint32_t(1)); }); Value cl_15971 = get(here3_15965, NM(159), SITE(18707)); Value el2_15972 = get(L2_15960, NM(290), SITE(18708));
double on13_15973 = ({ double t28566 = ({ double t28563 = ({ double t28560 = ({ double t28558 = ({ double t28557 = ({ double t28555 = ({ double t28553 = ({ double t28552 = ({ Value t28548 = ({ const Value t28546[] = {cl_15971, Value(0.28), Value(0.55)}; call(G.ease_28, undefined, t28546, uint32_t(3)); }); (num(t28548) * (1.0 - num(({ const Value t28547[] = {cl_15971, Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t28547, uint32_t(3)); })))); }); (t28552 * num(({ const Value t28549[] = {({ const Value t28550[] = {get(world_15966, NM(72), SITE(18709)), Value(881.0), Value(({ double t28551 = (num(get(st4_15967, NM(93), SITE(18710))) * 0.8); (t28551 + (num(s2_15968) / 40000.0)); }))}; call(G.noise_30, undefined, t28550, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t28549, uint32_t(3)); }))); }); Jmax(t28553, (num(lid6_15970) * 0.95)); }); (t28555 * num(({ const Value t28554[] = {el2_15972, Value((-0.6)), Value(3.0)}; call(G.ease_28, undefined, t28554, uint32_t(3)); }))); }); (t28557 * (1.0 - num(({ const Value t28556[] = {el2_15972, Value(34.0), Value(52.0)}; call(G.ease_28, undefined, t28556, uint32_t(3)); })))); }); (t28558 * (1.0 - num(get(L2_15960, NM(1154), SITE(18711))))); }); (t28560 * (1.0 - (0.75 * num(({ const Value t28559 = get(here3_15965, NM(69), SITE(18712)); truthy(t28559) ? t28559 : Value(0.0); }))))); }); (t28563 * (1.0 - num(({ const Value t28561[] = {({ const Value t28562 = get(here3_15965, NM(163), SITE(18713)); truthy(t28562) ? t28562 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_28, undefined, t28561, uint32_t(3)); })))); }); (t28566 * (truthy(get(({ const Value t28565 = ({ Value t28564 = get(get(world_15966, NM(62), SITE(18714)), NM(365), SITE(18715)); element(t28564, get(here3_15965, NM(348), SITE(18716))); }); truthy(t28565) ? t28565 : Value(object()); }), NM(453), SITE(18717))) ? 0.6 : 1.0)); });
if (((on13_15973 < 0.02) || ((num(yh_15963) - num(get(box10_15961, NM(33), SITE(18718)))) < 20.0))) {
return undefined;
}
Value P14_15974 = ({ const Value t28567[] = {K_15957}; call(G.place2_1230, undefined, t28567, uint32_t(1)); });
if (less(get(P14_15974, NM(173), SITE(18719)), Value(0.0), 2)) {
return undefined;
}
double w_15975 = (num(right_15962) - num(get(box10_15961, NM(0), SITE(18720)))); double h4_15976 = (num(yh_15963) - num(get(box10_15961, NM(33), SITE(18721)))); double kx2_15977 = (G.GW_1222 / w_15975); double ky2_15978 = (G.GH_1223 / h4_15976); Value q2_15979 = ({ const Value t28569 = H5_15958; Value t28568 = get(t28569, NM(1155), SITE(18722)); if (!truthy(t28568)) { t28568 = made(SHAPE(308), {({ const Value t28570[] = {Value(({ double t28571 = G.GW_1222; (t28571 * G.GH_1223); }))}; construct(global(NM(485), SITE(18724)), t28570, uint32_t(1)); }), ({ const Value t28572[] = {Value(({ double t28573 = G.GW_1222; (t28573 * G.GH_1223); }))}; construct(global(NM(485), SITE(18725)), t28572, uint32_t(1)); }), ({ const Value t28574[] = {Value(({ double t28575 = G.GW_1222; (t28575 * G.GH_1223); }))}; construct(global(NM(485), SITE(18726)), t28574, uint32_t(1)); }), ({ const Value t28576[] = {Value(({ double t28577 = G.GW_1222; (t28577 * G.GH_1223); }))}; construct(global(NM(485), SITE(18727)), t28576, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28569, NM(1155), t28568, SITE(18723)); } t28568; });
if (!truthy(get(q2_15979, NM(642), SITE(18728)))) {
{
(void)({ const Value t28578 = ({ double t28582 = G.GW_1222; f1780(Value(t28582), Value(G.GH_1223), undefined, undefined); }); const Value t28579 = t28578; needObject(t28579); ({ const Value t28580 = get(t28579, NM(642), SITE(18729)); set(q2_15979, NM(642), t28580, SITE(18730)); t28580; }); ({ const Value t28581 = get(t28579, NM(192), SITE(18731)); set(q2_15979, NM(192), t28581, SITE(18732)); t28581; }); t28578; });
(void)({ const Value t28588 = ({ Value t28584; t28584 = ({ const Value t28585 = get(q2_15979, NM(192), SITE(18733)); const Value t28586 = get(t28585, NM(593), SITE(18734)); if (t28586.none()) goto L28583; ({ const Value t28587[] = {Value(G.GW_1222), Value(G.GH_1223)}; call(t28586, t28585, t28587, uint32_t(2)); }); }); L28583: t28584; }); set(q2_15979, NM(1156), t28588, SITE(18735)); t28588; });
(void)({ const Value t28589 = ({ double t28593 = G.PW_1224; f1780(Value(t28593), Value(G.PH_1225), undefined, undefined); }); const Value t28590 = t28589; needObject(t28590); ({ const Value t28591 = get(t28590, NM(642), SITE(18736)); set(q2_15979, NM(434), t28591, SITE(18737)); t28591; }); ({ const Value t28592 = get(t28590, NM(192), SITE(18738)); set(q2_15979, NM(1157), t28592, SITE(18739)); t28592; }); t28589; });
(void)({ const Value t28599 = ({ Value t28595; t28595 = ({ const Value t28596 = get(q2_15979, NM(1157), SITE(18740)); const Value t28597 = get(t28596, NM(593), SITE(18741)); if (t28597.none()) goto L28594; ({ const Value t28598[] = {Value(G.PW_1224), Value(G.PH_1225)}; call(t28597, t28596, t28598, uint32_t(2)); }); }); L28594: t28595; }); set(q2_15979, NM(1158), t28599, SITE(18742)); t28599; });
}
}
if (!truthy(({ Value t28601; t28601 = ({ const Value t28602 = get(q2_15979, NM(1156), SITE(18743)); if (t28602.none()) goto L28600; get(t28602, NM(594), SITE(18744)); }); L28600: t28601; }))) {
return undefined;
}
if (truthy(({ const bool t28605 = ({ double t28604 = ({ Value t28603 = get(H5_15958, NM(86), SITE(18745)); (num(t28603) - num(get(q2_15979, NM(86), SITE(18746)))); }); (t28604 >= G.EVERY3_1227); }); t28605 ? Value(t28605) : get(get(H5_15958, NM(1159), SITE(18747)), NM(916), SITE(18748)); }))) {
{
double dt_15981 = ({ Value t28606 = get(K_15957, NM(94), SITE(18749)); (num(t28606) - num(get(q2_15979, NM(94), SITE(18750)))); }); Value whole2_15982 = ({ const bool t28607 = (!((dt_15981 >= 0.0) && (dt_15981 < 4.0)) || (std::fabs((num(s2_15968) - num(get(q2_15979, NM(81), SITE(18751))))) > ((60.0 * dt_15981) + 200.0))); t28607 ? Value(t28607) : get(get(H5_15958, NM(1159), SITE(18752)), NM(916), SITE(18753)); }); double flow2_15983 = (truthy(whole2_15982) ? 1.0 : (1.0 - std::exp(((-dt_15981) / G.CALM2_1228))));
(void)({ const Value t28608 = get(K_15957, NM(94), SITE(18754)); set(q2_15979, NM(94), t28608, SITE(18755)); t28608; });
(void)({ const Value t28609 = s2_15968; set(q2_15979, NM(81), t28609, SITE(18756)); t28609; });
(void)({ const Value t28610 = listed({get(P14_15974, NM(76), SITE(18757)), get(P14_15974, NM(198), SITE(18758)), Value(h4_15976)}); set(q2_15979, NM(222), t28610, SITE(18759)); t28610; });
(void)({ const Value t28611 = get(H5_15958, NM(86), SITE(18760)); set(q2_15979, NM(86), t28611, SITE(18761)); t28611; });
const Value t28612 = q2_15979; needObject(t28612); Value T4_15984 = get(t28612, NM(798), SITE(18762)); Value B8_15985 = get(t28612, NM(766), SITE(18763)); Value R3_15986 = get(t28612, NM(65), SITE(18764)); Value S37_15987 = get(t28612, NM(616), SITE(18765));
(void)({ const Value t28613 = T4_15984; ({ const Value t28614[] = {Value(1.0)}; invoke(t28613, NM(134), SITE(18766), t28614, uint32_t(1)); }); });
for (Walk t28615(get(H5_15958, NM(1094), SITE(18767))); t28615.next();) { const Value t28616 = listOf(t28615.now()); Value e_16005 = element(t28616, 0.0); Value x_16006 = element(t28616, 1.0); Value y_16007 = element(t28616, 2.0); Value W6_16008 = element(t28616, 3.0); Value t_16009 = element(t28616, 4.0); Value al_16010 = element(t28616, 5.0);
{
Value m3_16011 = get(e_16005, NM(100), SITE(18768));
if (!truthy(m3_16011)) {
continue;
}
double i0_16012 = Jmax(0.0, std::ceil((((num(x_16006) - num(get(box10_15961, NM(0), SITE(18769)))) * kx2_15977) - 0.5))); double i1_16013 = ({ double t28618 = (G.GW_1222 - 1.0); Jmin(t28618, std::floor(((({ Value t28617 = add(x_16006, W6_16008); (num(t28617) - num(get(box10_15961, NM(0), SITE(18770)))); }) * kx2_15977) - 0.5))); }); double j0_16014 = Jmax(0.0, std::ceil((((num(y_16007) - num(get(box10_15961, NM(33), SITE(18771)))) * ky2_15978) - 0.5))); double j1_16015 = ({ double t28620 = (G.GH_1223 - 1.0); Jmin(t28620, std::floor(((({ Value t28619 = add(y_16007, t_16009); (num(t28619) - num(get(box10_15961, NM(33), SITE(18772)))); }) * ky2_15978) - 0.5))); }); double ax2_16016 = ((num(get(e_16005, NM(581), SITE(18773))) / num(W6_16008)) / kx2_15977); double ay2_16017 = ((num(get(e_16005, NM(1160), SITE(18774))) / num(t_16009)) / ky2_15978); double bx2_16018 = ((({ double t28621 = (num(add(get(box10_15961, NM(0), SITE(18775)), Value((0.5 / kx2_15977)))) - num(x_16006)); (t28621 * num(get(e_16005, NM(581), SITE(18776)))); }) / num(W6_16008)) - 0.5); double by2_16019 = ((({ double t28622 = (num(add(get(box10_15961, NM(33), SITE(18777)), Value((0.5 / ky2_15978)))) - num(y_16007)); (t28622 * num(get(e_16005, NM(1160), SITE(18778)))); }) / num(t_16009)) - 0.5); Value cw_16020 = get(e_16005, NM(581), SITE(18779)); double xe_16021 = (num(cw_16020) - 1.0); double ye_16022 = (num(get(e_16005, NM(1160), SITE(18780))) - 1.0);
{ double j_16023 = j0_16014;
for (; (j_16023 <= j1_16015); (j_16023 = (j_16023 + 1.0))) {
{
Value y__16024 = ({ const Value t28624[] = {Value((by2_16019 + (j_16023 * ay2_16017))), Value(0.0), Value(ye_16022)}; call(G.clamp_25, undefined, t28624, uint32_t(3)); }); double v_16025 = double(i32(num(y__16024)) | i32(0.0)); double fy2_16026 = (num(y__16024) - v_16025); double o_16027 = (v_16025 * num(cw_16020)); double o2_16028 = (Jmin(ye_16022, (v_16025 + 1.0)) * num(cw_16020));
{ double i_16029 = i0_16012;
for (; (i_16029 <= i1_16013); (i_16029 = (i_16029 + 1.0))) {
{
Value x__16030 = ({ const Value t28626[] = {Value((bx2_16018 + (i_16029 * ax2_16016))), Value(0.0), Value(xe_16021)}; call(G.clamp_25, undefined, t28626, uint32_t(3)); }); double u_16031 = double(i32(num(x__16030)) | i32(0.0)); double u2_16032 = Jmin(xe_16021, (u_16031 + 1.0)); double fx2_16033 = (num(x__16030) - u_16031); Value a3_16034 = element(m3_16011, ((o_16027 + u_16031) * 4.0)); Value b_16035 = element(m3_16011, ((o2_16028 + u_16031) * 4.0));
(void)({ const Value t28627 = T4_15984; const Value t28628 = Value(({ double t28632 = ({ double t28631 = j_16023; (t28631 * G.GW_1222); }); (t28632 + i_16029); })); const Value t28629 = element(t28627, t28628); const double t28630 = (num(t28629) * ({ double t28633 = (1.0 - (((num(add(a3_16034, Value(((num(element(m3_16011, ((o_16027 + u2_16032) * 4.0))) - num(a3_16034)) * fx2_16033)))) * (1.0 - fy2_16026)) / 255.0) * num(al_16010))); (t28633 - (((num(add(b_16035, Value(((num(element(m3_16011, ((o2_16028 + u2_16032) * 4.0))) - num(b_16035)) * fx2_16033)))) * fy2_16026) / 255.0) * num(al_16010))); })); put(t28627, t28628, Value(t28630)); t28630; });
}
} }
}
} }
}
}
Value Q_15988 = ({ const Value t28635 = q2_15979; Value t28634 = get(t28635, NM(1121), SITE(18781)); if (!truthy(t28634)) { t28634 = ({ const Value t28636[] = {Value(({ double t28637 = (G.GW_1222 + 1.0); (t28637 * (G.GH_1223 + 1.0)); }))}; construct(global(NM(485), SITE(18783)), t28636, uint32_t(1)); }); set(t28635, NM(1121), t28634, SITE(18782)); } t28634; }); double r__15989 = 11.0;
{ double j_16043 = 0.0;
for (; ({ double t28639 = j_16043; (t28639 < G.GH_1223); }); (j_16043 = (j_16043 + 1.0))) {
{
Value sum5_16044 = Value(0.0);
{ double i_16045 = 0.0;
for (; ({ double t28641 = i_16045; (t28641 < G.GW_1222); }); (i_16045 = (i_16045 + 1.0))) {
{
(void)(sum5_16044 = ({ Value t28644 = sum5_16044; add(t28644, element(T4_15984, ({ double t28643 = ({ double t28642 = j_16043; (t28642 * G.GW_1222); }); (t28643 + i_16045); }))); }));
(void)({ double t28651 = (({ double t28649 = ({ double t28648 = (j_16043 + 1.0); (t28648 * (G.GW_1222 + 1.0)); }); (t28649 + i_16045); }) + 1.0); ({ const Value t28650 = ({ Value t28647 = element(Q_15988, (({ double t28646 = ({ double t28645 = j_16043; (t28645 * (G.GW_1222 + 1.0)); }); (t28646 + i_16045); }) + 1.0)); add(t28647, sum5_16044); }); put(Q_15988, Value(t28651), t28650); t28650; }); });
}
} }
}
} }
double sx_15991 = (({ Value t28652 = get(P14_15974, NM(76), SITE(18784)); (num(t28652) - num(get(box10_15961, NM(0), SITE(18785)))); }) * kx2_15977); double sy_15992 = (({ Value t28653 = get(P14_15974, NM(198), SITE(18786)); (num(t28653) - num(get(box10_15961, NM(33), SITE(18787)))); }) * ky2_15978); double edge5_15993 = ({ double t28654 = G.GH_1223; (t28654 * (1.0 - Jmin(0.6, ((num(f3_15964) * 0.085) / h4_15976)))); }); double wide4_15994 = (G.GW_1222 * 0.42);
{ double j_16046 = 0.0;
for (; ({ double t28656 = j_16046; (t28656 < G.GH_1223); }); (j_16046 = (j_16046 + 1.0))) {
{ double i_16047 = 0.0;
for (; ({ double t28658 = i_16047; (t28658 < G.GW_1222); }); (i_16047 = (i_16047 + 1.0))) {
{
double d_16048 = (({ double t28659 = (i_16047 - sx_15991); Jhypot(t28659, ((j_16046 - sy_15992) * 1.2)); }) / wide4_15994);
(void)({ double t28675 = ({ double t28673 = ({ double t28672 = j_16046; (t28672 * G.GW_1222); }); (t28673 + i_16047); }); ({ const double t28674 = ((j_16046 > edge5_15993) ? 0.0 : (({ double t28671 = ({ Value t28668 = ({ const Value t28660[] = {element(T4_15984, ({ double t28662 = ({ double t28661 = j_16046; (t28661 * G.GW_1222); }); (t28662 + i_16047); })), Value(0.12), Value(0.42)}; call(G.ease_28, undefined, t28660, uint32_t(3)); }); (num(t28668) * num(({ const Value t28663[] = {Value(({ Value t28667 = element(T4_15984, ({ double t28665 = ({ double t28664 = j_16046; (t28664 * G.GW_1222); }); (t28665 + i_16047); })); (num(t28667) - ({ double t28666 = i_16047; f1783(t28666, j_16046, r__15989, Q_15988); })); })), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t28663, uint32_t(3)); }))); }); (t28671 * num(({ const Value t28669[] = {Value((1.0 - ({ double t28670 = i_16047; f1783(t28670, j_16046, r__15989, Q_15988); }))), Value(0.22), Value(0.55)}; call(G.ease_28, undefined, t28669, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_16048) * d_16048) * 0.55)))))); put(B8_15985, Value(t28675), Value(t28674)); t28674; }); });
}
} }
} }
{ double n3_16049 = 0.0;
for (; (n3_16049 < 3.0); (n3_16049 = (n3_16049 + 1.0))) {
{
{ double j_16050 = 0.0;
for (; ({ double t28678 = j_16050; (t28678 < G.GH_1223); }); (j_16050 = (j_16050 + 1.0))) {
{
double o_16051 = ({ double t28679 = j_16050; (t28679 * G.GW_1222); });
Value a3_16052 = element(B8_15985, o_16051); Value b_16053 = a3_16052;
{ double i_16054 = 0.0;
for (; ({ double t28681 = i_16054; (t28681 < G.GW_1222); }); (i_16054 = (i_16054 + 1.0))) {
{
Value e_16055 = element(B8_15985, (o_16051 + (({ double t28682 = i_16054; (t28682 < (G.GW_1222 - 1.0)); }) ? (i_16054 + 1.0) : i_16054)));
(void)({ double t28685 = (o_16051 + i_16054); ({ const double t28684 = (num(add(({ Value t28683 = a3_16052; add(t28683, Value((2.0 * num(b_16053)))); }), e_16055)) / 4.0); put(B8_15985, Value(t28685), Value(t28684)); t28684; }); });
(void)(a3_16052 = b_16053);
(void)(b_16053 = e_16055);
}
} }
}
} }
{ double i_16056 = 0.0;
for (; ({ double t28687 = i_16056; (t28687 < G.GW_1222); }); (i_16056 = (i_16056 + 1.0))) {
{
Value a3_16057 = element(B8_15985, i_16056); Value b_16058 = a3_16057;
{ double j_16059 = 0.0;
for (; ({ double t28689 = j_16059; (t28689 < G.GH_1223); }); (j_16059 = (j_16059 + 1.0))) {
{
double o_16060 = ({ double t28691 = ({ double t28690 = j_16059; (t28690 * G.GW_1222); }); (t28691 + i_16056); }); Value e_16061 = element(B8_15985, (({ double t28692 = j_16059; (t28692 < (G.GH_1223 - 1.0)); }) ? (o_16060 + G.GW_1222) : o_16060));
(void)({ const double t28694 = (num(add(({ Value t28693 = a3_16057; add(t28693, Value((2.0 * num(b_16058)))); }), e_16061)) / 4.0); put(B8_15985, Value(o_16060), Value(t28694)); t28694; });
(void)(a3_16057 = b_16058);
(void)(b_16058 = e_16061);
}
} }
}
} }
}
} }
Value bent2_15995 = get(get(K_15957, NM(92), SITE(18788)), NM(40), SITE(18789)); Value sunAz_15996 = get(P14_15974, NM(755), SITE(18790)); double mid6_15997 = (({ Value t28695 = add(get(box10_15961, NM(0), SITE(18791)), Value((w_15975 / 2.0))); (num(t28695) - num(get(box10_15961, NM(0), SITE(18792)))); }) * kx2_15977); double hor_15998 = ((num(yh_15963) - num(get(box10_15961, NM(33), SITE(18793)))) * ky2_15978); double su_15999 = std::tan(num(({ const Value t28696[] = {get(get(get(K_15957, NM(287), SITE(18794)), NM(222), SITE(18795)), NM(290), SITE(18796)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t28696, uint32_t(3)); })));
Value most_16000 = Value(0.0);
{ double j_16062 = 0.0;
for (; ({ double t28698 = j_16062; (t28698 < G.GH_1223); }); (j_16062 = (j_16062 + 1.0))) {
{
double sum5_16063 = 0.0;
Value high__16064 = ({ const Value t28699[] = {Value((j_16062 - sy_15992)), Value((-6.0)), Value(9.0)}; call(G.ease_28, undefined, t28699, uint32_t(3)); });
{ double i_16065 = 0.0;
for (; ({ double t28701 = i_16065; (t28701 < G.GW_1222); }); (i_16065 = (i_16065 + 1.0))) {
{
double dx_16066 = (sx_15991 - i_16065); double dy_16067 = (sy_15992 - j_16062);
double len_16068 = ({ const double t28703 = ({ double t28702 = dx_16066; Jhypot(t28702, dy_16067); }); truthy(t28703) ? t28703 : 1.0; }); double clear__16069 = (num(({ const Value t28704[] = {Value(len_16068), Value(7.0), Value(30.0)}; call(G.ease_28, undefined, t28704, uint32_t(3)); })) * num(high__16064)); double go4_16070 = Jmin(len_16068, (G.GH_1223 * 0.95));
double v_16071 = 0.0;
if ((clear__16069 > 0.002)) {
{
(void)(dx_16066 = ({ double t28705 = dx_16066; (t28705 * ((go4_16070 / len_16068) / G.STEPS_1226)); }));
(void)(dy_16067 = ({ double t28706 = dy_16067; (t28706 * ((go4_16070 / len_16068) / G.STEPS_1226)); }));
double at11_16072 = ({ double t28709 = (Jmod(({ double t28707 = (i_16065 * 5.0); (t28707 + (j_16062 * 3.0)); }), 8.0) / 8.0); (t28709 * num(({ const Value t28708[] = {Value(len_16068), Value(14.0), Value(40.0)}; call(G.ease_28, undefined, t28708, uint32_t(3)); }))); });
double g_16073 = 1.0; double n3_16074 = 0.0; double U2_16075 = 0.0; double V3_16076 = 0.0; double dU_16077 = 0.0; double dV_16078 = 0.0; bool curve6_16079 = false;
if (truthy(bent2_15995)) {
{
double az_16080 = ((((i_16065 - mid6_15997) / kx2_15977) / num(f3_15964)) - num(sunAz_15996));
if ((std::fabs(az_16080) < 1.3)) {
{
(void)(curve6_16079 = true);
(void)(U2_16075 = std::tan(az_16080));
(void)(V3_16076 = ((((hor_15998 - j_16062) / ky2_15978) / num(f3_15964)) / std::cos(az_16080)));
(void)(dU_16077 = ({ double t28710 = (((-U2_16075) * go4_16070) / len_16068); (t28710 / G.STEPS_1226); }));
(void)(dV_16078 = ({ double t28711 = (((su_15999 - V3_16076) * go4_16070) / len_16068); (t28711 / G.STEPS_1226); }));
}
}
}
}
{ double k_16081 = 1.0;
for (; ({ double t28713 = k_16081; (t28713 <= G.STEPS_1226); }); (k_16081 = (k_16081 + 1.0))) {
{
Value X_16082 = undefined; Value Y_16083 = undefined;
if (curve6_16079) {
{
double e_16091 = ((k_16081 + at11_16072) - 1.0); double u_16092 = ({ double t28714 = U2_16075; (t28714 + (dU_16077 * e_16091)); }); double z_16093 = std::atan(u_16092);
(void)(X_16082 = Value((mid6_15997 + ((num(add(Value(z_16093), sunAz_15996)) * num(f3_15964)) * kx2_15977))));
(void)(Y_16083 = Value((hor_15998 - (((({ double t28715 = V3_16076; (t28715 + (dV_16078 * e_16091)); }) * std::cos(z_16093)) * num(f3_15964)) * ky2_15978))));
}
} else {
{
(void)(X_16082 = Value(({ double t28717 = i_16065; (t28717 + ({ double t28716 = dx_16066; (t28716 * (k_16081 + at11_16072)); })); })));
(void)(Y_16083 = Value(({ double t28719 = j_16062; (t28719 + ({ double t28718 = dy_16067; (t28718 * (k_16081 + at11_16072)); })); })));
}
}
(void)(X_16082 = (less(X_16082, Value(0.0), 0) ? Value(0.0) : (({ Value t28720 = X_16082; less(t28720, Value((G.GW_1222 - 1.0)), 1); }) ? Value((G.GW_1222 - 1.0)) : X_16082)));
(void)(Y_16083 = (less(Y_16083, Value(0.0), 0) ? Value(0.0) : (({ Value t28721 = Y_16083; less(t28721, Value((G.GH_1223 - 1.0)), 1); }) ? Value((G.GH_1223 - 1.0)) : Y_16083)));
double a3_16084 = double(i32(num(X_16082)) | i32(0.0)); double b_16085 = double(i32(num(Y_16083)) | i32(0.0)); double p_16086 = (num(X_16082) - a3_16084); double r_16087 = (num(Y_16083) - b_16085); double o_16088 = ((b_16085 * G.GW_1222) + a3_16084); double a1_16089 = ((a3_16084 < (G.GW_1222 - 1.0)) ? 1.0 : 0.0); double b1_16090 = ((b_16085 < (G.GH_1223 - 1.0)) ? G.GW_1222 : 0.0);
(void)(v_16071 = ({ double t28726 = v_16071; (t28726 + ({ double t28725 = ({ double t28724 = (({ double t28722 = (num(element(B8_15985, o_16088)) * (1.0 - p_16086)); (t28722 + (num(element(B8_15985, (o_16088 + a1_16089))) * p_16086)); }) * (1.0 - r_16087)); (t28724 + (({ double t28723 = (num(element(B8_15985, (o_16088 + b1_16090))) * (1.0 - p_16086)); (t28723 + (num(element(B8_15985, ((o_16088 + b1_16090) + a1_16089))) * p_16086)); }) * r_16087)); }); (t28725 * g_16073); })); }));
(void)(n3_16074 = ({ double t28727 = n3_16074; (t28727 + g_16073); }));
(void)(g_16073 = (g_16073 * 0.965));
}
} }
(void)(v_16071 = ({ double t28728 = v_16071; (t28728 * (clear__16069 / n3_16074)); }));
}
}
(void)({ double t28732 = ({ double t28730 = ({ double t28729 = j_16062; (t28729 * G.GW_1222); }); (t28730 + i_16065); }); ({ const double t28731 = v_16071; put(R3_15986, Value(t28732), Value(t28731)); t28731; }); });
(void)(sum5_16063 = ({ double t28733 = sum5_16063; (t28733 + v_16071); }));
}
} }
(void)(sum5_16063 = ({ double t28734 = sum5_16063; (t28734 / G.GW_1222); }));
{ double i_16094 = 0.0;
for (; ({ double t28736 = i_16094; (t28736 < G.GW_1222); }); (i_16094 = (i_16094 + 1.0))) {
{
double v_16095 = ({ double t28743 = ({ double t28741 = ({ double t28740 = j_16062; (t28740 * G.GW_1222); }); (t28741 + i_16094); }); ({ const double t28742 = Jmax(0.0, ({ Value t28739 = element(R3_15986, ({ double t28738 = ({ double t28737 = j_16062; (t28737 * G.GW_1222); }); (t28738 + i_16094); })); (num(t28739) - (0.72 * sum5_16063)); })); put(R3_15986, Value(t28743), Value(t28742)); t28742; }); });
if (less(Value(v_16095), most_16000, 1)) {
(void)(most_16000 = Value(v_16095));
}
}
} }
}
} }
{ double j_16096 = 0.0;
for (; ({ double t28745 = j_16096; (t28745 < G.GH_1223); }); (j_16096 = (j_16096 + 1.0))) {
{
Value a3_16097 = element(R3_15986, ({ double t28746 = j_16096; (t28746 * G.GW_1222); })); Value b_16098 = a3_16097;
{ double i_16099 = 0.0;
for (; ({ double t28748 = i_16099; (t28748 < G.GW_1222); }); (i_16099 = (i_16099 + 1.0))) {
{
Value e_16100 = element(R3_15986, ({ double t28751 = ({ double t28749 = j_16096; (t28749 * G.GW_1222); }); (t28751 + ({ double t28750 = (G.GW_1222 - 1.0); Jmin(t28750, (i_16099 + 1.0)); })); })); double v_16101 = (num(add(({ Value t28752 = a3_16097; add(t28752, Value((2.0 * num(b_16098)))); }), e_16100)) / 4.0);
(void)(a3_16097 = b_16098);
(void)(b_16098 = e_16100);
(void)({ const double t28755 = v_16101; put(R3_15986, Value(({ double t28754 = ({ double t28753 = j_16096; (t28753 * G.GW_1222); }); (t28754 + i_16099); })), Value(t28755)); t28755; });
}
} }
}
} }
{ double j_16102 = 1.0;
for (; ({ double t28757 = j_16102; (t28757 < G.GH_1223); }); (j_16102 = (j_16102 + 1.0))) {
{ double i_16103 = 0.0;
for (; ({ double t28759 = i_16103; (t28759 < G.GW_1222); }); (i_16103 = (i_16103 + 1.0))) {
(void)({ double t28768 = ({ double t28766 = ({ double t28765 = j_16102; (t28765 * G.GW_1222); }); (t28766 + i_16103); }); ({ const double t28767 = ({ double t28764 = (0.6 * num(element(R3_15986, ({ double t28761 = ({ double t28760 = j_16102; (t28760 * G.GW_1222); }); (t28761 + i_16103); })))); (t28764 + (0.4 * num(element(R3_15986, ({ double t28763 = ({ double t28762 = (j_16102 - 1.0); (t28762 * G.GW_1222); }); (t28763 + i_16103); }))))); }); put(R3_15986, Value(t28768), Value(t28767)); t28767; }); });
} }
} }
{ double i_16104 = 0.0;
for (; ({ double t28770 = i_16104; less(Value(t28770), lengthOf(R3_15986, SITE(18797)), 0); }); (i_16104 = (i_16104 + 1.0))) {
(void)({ const Value t28771 = S37_15987; const Value t28772 = Value(i_16104); const Value t28773 = element(t28771, t28772); const Value t28774 = add(t28773, Value((({ Value t28775 = element(R3_15986, i_16104); (num(t28775) - num(element(S37_15987, i_16104))); }) * flow2_15983))); put(t28771, t28772, t28774); t28774; });
} }
(void)(most_16000 = ({ const Value t28776 = q2_15979; const Value t28778 = get(t28776, NM(929), SITE(18798)); const Value t28779 = add(t28778, Value(({ double t28781 = ({ Value t28780 = most_16000; (num(t28780) - num(get(q2_15979, NM(929), SITE(18799)))); }); (t28781 * (truthy(whole2_15982) ? 1.0 : (flow2_15983 * 0.5))); }))); set(t28776, NM(929), t28779, SITE(18800)); t28779; }));
double gain2_16001 = (1.0 / Jmax(0.1, num(most_16000))); Value C3_16002 = ({ const Value t28782 = K_15957; ({ const Value t28783[] = {get(L2_15960, NM(207), SITE(18801)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t28784[] = {el2_15972, Value(5.0), Value(22.0)}; call(G.ease_28, undefined, t28784, uint32_t(3)); })))))}; invoke(t28782, NM(189), SITE(18802), t28783, uint32_t(3)); }); }); Value D9_16003 = get(get(q2_15979, NM(1156), SITE(18803)), NM(594), SITE(18804));
{ double j_16105 = 0.0;
for (; ({ double t28786 = j_16105; (t28786 < G.GH_1223); }); (j_16105 = (j_16105 + 1.0))) {
{
double t_16106 = ({ double t28788 = ({ double t28787 = G.GH_1223; (t28787 - j_16105); }); (t28788 / G.GH_1223); }); double fall2_16107 = ({ Value t28792 = ({ const Value t28789[] = {Value(({ double t28790 = j_16105; (t28790 / G.GH_1223); })), Value(0.05), Value(0.42)}; call(G.ease_28, undefined, t28789, uint32_t(3)); }); (num(t28792) * (0.62 + (0.38 * num(({ const Value t28791[] = {Value(t_16106), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t28791, uint32_t(3)); }))))); });
{ double i_16108 = 0.0;
for (; ({ double t28794 = i_16108; (t28794 < G.GW_1222); }); (i_16108 = (i_16108 + 1.0))) {
{
double o_16109 = (({ double t28796 = ({ double t28795 = j_16105; (t28795 * G.GW_1222); }); (t28796 + i_16108); }) * 4.0); double an2_16110 = ({ double t28797 = ((i_16108 - sx_15991) / kx2_15977); std::atan2(t28797, (Jmax(0.001, (j_16105 - sy_15992)) / ky2_15978)); }); double r_16111 = ({ double t28798 = (i_16108 - sx_15991); Jhypot(t28798, (j_16105 - sy_15992)); }); double th_16112 = (0.55 + (0.9 * num(({ const Value t28799[] = {Value(({ double t28806 = ({ double t28802 = (0.6 * num(({ const Value t28800[] = {Value(r_16111), Value(10.0), Value(26.0)}; call(G.ease_28, undefined, t28800, uint32_t(3)); }))); (t28802 * num(({ const Value t28801[] = {get(world_15966, NM(72), SITE(18805)), Value(882.0), Value(((an2_16110 * 7.0) + (num(get(K_15957, NM(94), SITE(18806))) * 0.008)))}; call(G.noise_30, undefined, t28801, uint32_t(3)); }))); }); (t28806 + ({ double t28805 = (0.4 * num(({ const Value t28803[] = {Value(r_16111), Value(30.0), Value(70.0)}; call(G.ease_28, undefined, t28803, uint32_t(3)); }))); (t28805 * num(({ const Value t28804[] = {get(world_15966, NM(72), SITE(18807)), Value(883.0), Value(((an2_16110 * 15.0) - (num(get(K_15957, NM(94), SITE(18808))) * 0.006)))}; call(G.noise_30, undefined, t28804, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_28, undefined, t28799, uint32_t(3)); })))); Value v_16113 = ({ const Value t28807[] = {Value(((num(({ const Value t28808[] = {Value(Jpow((num(element(S37_15987, ({ double t28810 = ({ double t28809 = j_16105; (t28809 * G.GW_1222); }); (t28810 + i_16108); }))) * gain2_16001), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t28808, uint32_t(3)); })) * fall2_16107) * th_16112))}; call(G.clamp_25, undefined, t28807, uint32_t(1)); });
(void)({ const Value t28811 = element(C3_16002, 0.0); put(D9_16003, Value(o_16109), t28811); t28811; });
(void)({ const Value t28812 = element(C3_16002, 1.0); put(D9_16003, Value((o_16109 + 1.0)), t28812); t28812; });
(void)({ const Value t28813 = element(C3_16002, 2.0); put(D9_16003, Value((o_16109 + 2.0)), t28813); t28813; });
(void)({ const double t28814 = (255.0 * num(v_16113)); put(D9_16003, Value((o_16109 + 3.0)), Value(t28814)); t28814; });
}
} }
}
} }
(void)({ const Value t28815 = ({ double t28819 = G.GW_1222; double t28820 = G.GH_1223; Value t28821 = get(q2_15979, NM(642), SITE(18813)); f1780(Value(t28819), Value(t28820), t28821, get(q2_15979, NM(192), SITE(18814))); }); const Value t28816 = t28815; needObject(t28816); ({ const Value t28817 = get(t28816, NM(642), SITE(18809)); set(q2_15979, NM(642), t28817, SITE(18810)); t28817; }); ({ const Value t28818 = get(t28816, NM(192), SITE(18811)); set(q2_15979, NM(192), t28818, SITE(18812)); t28818; }); t28815; });
(void)({ const Value t28822 = get(q2_15979, NM(192), SITE(18815)); ({ const Value t28823[] = {get(q2_15979, NM(1156), SITE(18816)), Value(0.0), Value(0.0)}; invoke(t28822, NM(595), SITE(18817), t28823, uint32_t(3)); }); });
Value E2_16004 = get(get(q2_15979, NM(1158), SITE(18818)), NM(594), SITE(18819));
{ double j_16114 = 0.0;
for (; ({ double t28825 = j_16114; (t28825 < G.PH_1225); }); (j_16114 = (j_16114 + 1.0))) {
{
double y_16115 = ({ double t28826 = j_16114; (t28826 / G.PH_1225); }); double bell5_16116 = ({ Value t28829 = ({ const Value t28827[] = {Value(y_16115), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t28827, uint32_t(3)); }); (num(t28829) * (1.0 - num(({ const Value t28828[] = {Value(y_16115), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t28828, uint32_t(3)); })))); });
{ double i_16117 = 0.0;
for (; ({ double t28831 = i_16117; (t28831 < G.PW_1224); }); (i_16117 = (i_16117 + 1.0))) {
{
double v_16118 = 0.0;
{ double e_16121 = (-2.0);
for (; (e_16121 < 3.0); (e_16121 = (e_16121 + 1.0))) {
(void)(v_16118 = ({ double t28837 = v_16118; (t28837 + (num(element(S37_15987, ({ double t28836 = ({ double t28833 = (G.GH_1223 - 2.0); (t28833 * G.GW_1222); }); add(Value(t28836), ({ const Value t28834[] = {Value(({ double t28835 = i_16117; (t28835 + e_16121); })), Value(0.0), Value((G.GW_1222 - 1.0))}; call(G.clamp_25, undefined, t28834, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_16119 = (({ double t28839 = ({ double t28838 = j_16114; (t28838 * G.PW_1224); }); (t28839 + i_16117); }) * 4.0); Value tear_16120 = ({ const Value t28840[] = {Value((0.62 + (1.5 * num(({ const Value t28841[] = {get(world_15966, NM(72), SITE(18820)), Value((890.0 + j_16114)), Value(({ double t28842 = (i_16117 / 9.0); (t28842 + (num(get(K_15957, NM(94), SITE(18821))) * 0.12)); }))}; call(G.noise_30, undefined, t28841, uint32_t(3)); })))))}; call(G.clamp_25, undefined, t28840, uint32_t(1)); });
(void)({ const Value t28844 = ({ const Value t28843[] = {element(C3_16002, 0.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28843, uint32_t(3)); }); put(E2_16004, Value(o_16119), t28844); t28844; });
(void)({ const Value t28846 = ({ const Value t28845[] = {element(C3_16002, 1.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28845, uint32_t(3)); }); put(E2_16004, Value((o_16119 + 1.0)), t28846); t28846; });
(void)({ const Value t28848 = ({ const Value t28847[] = {element(C3_16002, 2.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28847, uint32_t(3)); }); put(E2_16004, Value((o_16119 + 2.0)), t28848); t28848; });
(void)({ const double t28850 = (((255.0 * num(({ const Value t28849[] = {Value((v_16118 * gain2_16001)), Value(0.06), Value(0.9)}; call(G.ease_28, undefined, t28849, uint32_t(3)); }))) * bell5_16116) * num(tear_16120)); put(E2_16004, Value((o_16119 + 3.0)), Value(t28850)); t28850; });
}
} }
}
} }
(void)({ const Value t28851 = ({ double t28855 = G.PW_1224; double t28856 = G.PH_1225; Value t28857 = get(q2_15979, NM(434), SITE(18826)); f1780(Value(t28855), Value(t28856), t28857, get(q2_15979, NM(1157), SITE(18827))); }); const Value t28852 = t28851; needObject(t28852); ({ const Value t28853 = get(t28852, NM(642), SITE(18822)); set(q2_15979, NM(434), t28853, SITE(18823)); t28853; }); ({ const Value t28854 = get(t28852, NM(192), SITE(18824)); set(q2_15979, NM(1157), t28854, SITE(18825)); t28854; }); t28851; });
(void)({ const Value t28858 = get(q2_15979, NM(1157), SITE(18828)); ({ const Value t28859[] = {get(q2_15979, NM(1158), SITE(18829)), Value(0.0), Value(0.0)}; invoke(t28858, NM(595), SITE(18830), t28859, uint32_t(3)); }); });
}
}
double A3_15980 = (on13_15973 * num(get(P14_15974, NM(173), SITE(18831))));
(void)({ const Value t28860 = c2_15959; invoke(t28860, NM(54), SITE(18832), nullptr, uint32_t(0)); });
(void)({ const Value t28861 = TX(1503); set(c2_15959, NM(273), t28861, SITE(18833)); t28861; });
(void)({ const Value t28863 = ({ const Value t28862[] = {Value((0.62 * A3_15980))}; call(G.clamp_25, undefined, t28862, uint32_t(1)); }); set(c2_15959, NM(151), t28863, SITE(18834)); t28863; });
(void)({ const bool t28864 = true; set(c2_15959, NM(1161), Value(t28864), SITE(18835)); t28864; });
(void)({ const Value t28865 = c2_15959; ({ const Value t28866[] = {get(q2_15979, NM(642), SITE(18836)), get(box10_15961, NM(0), SITE(18837)), get(box10_15961, NM(33), SITE(18838)), Value(w_15975), Value(h4_15976)}; invoke(t28865, NM(152), SITE(18839), t28866, uint32_t(5)); }); });
(void)({ const Value t28867 = c2_15959; invoke(t28867, NM(61), SITE(18840), nullptr, uint32_t(0)); });
(void)({ const Value t28868 = made(SHAPE(309), {get(q2_15979, NM(434), SITE(18841)), Value(A3_15980)}); set(H5_15958, NM(981), t28868, SITE(18842)); t28868; });
return undefined;
}
// h4 45762
Value f1796(double q2_16283, Value H5_16227, Value near11_16245, Box* i_16277, Value N8_16271) { Globals& G = *now_; 
return ({ const Value t29266[] = {get(H5_16227, NM(72), SITE(19097)), Value(((3200.0 + (num(get(near11_16245, NM(1192), SITE(19098))) * 16.0)) + q2_16283)), ({ Value t29267 = i_16277->v; add(t29267, Value((num(get(N8_16271, NM(86), SITE(19099))) * 7919.0))); })}; call(G.hash_29, undefined, t29266, uint32_t(3)); });
}
// tab 48561
Value f1835(Value T4_16718, double n3_16719, double m3_16720, Value el2_16610, Value wa_16634) { Globals& G = *now_; 
Value at11_16721 = ({ const Value t30139[] = {G.SE_1304, el2_16610, G.W4_1327}; call(G.near4_1326, undefined, t30139, uint32_t(3)); }); Value o_16722 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_16723 = 0.0;
for (; (a2_16723 < 3.0); (a2_16723 = (a2_16723 + 1.0))) {
if (less(element(wa_16634, a2_16723), Value(0.001), 1)) {
{ double k_16724 = 0.0;
for (; (k_16724 < 4.0); (k_16724 = (k_16724 + 1.0))) {
{
double g_16725 = ({ Value t30143 = ({ Value t30142 = G.W4_1327; element(t30142, k_16724); }); (num(t30143) * num(element(wa_16634, a2_16723))); });
if (truthy(g_16725)) {
{
double j_16726 = (((({ double t30145 = (num(add(Value(({ double t30144 = a2_16723; (t30144 * num(G.NS_1316)); })), at11_16721)) - 1.0); (t30145 + k_16724); }) * n3_16719) + m3_16720) * 3.0);
(void)({ const Value t30146 = o_16722; const Value t30147 = Value(0.0); const Value t30148 = element(t30146, t30147); const Value t30149 = add(t30148, Value((g_16725 * num(element(T4_16718, j_16726))))); put(t30146, t30147, t30149); t30149; });
(void)({ const Value t30150 = o_16722; const Value t30151 = Value(1.0); const Value t30152 = element(t30150, t30151); const Value t30153 = add(t30152, Value((g_16725 * num(element(T4_16718, (j_16726 + 1.0)))))); put(t30150, t30151, t30153); t30153; });
(void)({ const Value t30154 = o_16722; const Value t30155 = Value(2.0); const Value t30156 = element(t30154, t30155); const Value t30157 = add(t30156, Value((g_16725 * num(element(T4_16718, (j_16726 + 2.0)))))); put(t30154, t30155, t30157); t30157; });
}
}
}
} }
}
} }
return o_16722;
}
// function 51326
Value w1942(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33462 = c2_17118->v; invoke(t33462, NM(134), SITE(21656), nullptr, uint32_t(0)); });
}
// w2 51868
double f1973(double k2_18215, double m3_18074) { 
return ((3.4 - (2.5 * k2_18215)) * m3_18074);
}
// jag 52271
double f2006(Value X_18465, double e_18466, Value world_17120) { Globals& G = *now_; if (missing(e_18466)) e_18466 = 0.0; 
return ({ double t35109 = (0.55 * num(({ const Value t35107[] = {get(world_17120, NM(72), SITE(22610)), Value((985.0 + e_18466)), Value((num(X_18465) / 7.0))}; call(G.noise_30, undefined, t35107, uint32_t(3)); }))); (t35109 + (0.3 * num(({ const Value t35108[] = {get(world_17120, NM(72), SITE(22611)), Value((990.0 + e_18466)), Value((num(X_18465) / 2.3))}; call(G.noise_30, undefined, t35108, uint32_t(3)); })))); });
}
// at11 52625
Value f2023(Value X_18550, Box* PX_17150, Value zf_18542, Box* PY_17151, Value world_17120, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { 
return listed({f2094(X_18550, ({ const Value t35265[] = {X_18550}; call(zf_18542, undefined, t35265, uint32_t(1)); }), carX_17145, s2_17141, f3_17139, dz_17131), Value(({ Value t35269 = ({ const Value t35266 = world_17120; ({ const Value t35267[] = {X_18550}; invoke(t35266, NM(338), SITE(22697), t35267, uint32_t(1)); }); }); f2095(t35269, ({ const Value t35268[] = {X_18550}; call(zf_18542, undefined, t35268, uint32_t(1)); }), yh_17147, H0_17144, f3_17139, dz_17131); }))});
}
// function 49891
Value w2096(const Call& c) { Globals& G = *now_; (void)c;     Value d_19098 = c[0]; 
return Value((num(d_19098) - ({ double t36683 = G.TAU30_1375; (t36683 * Jround((num(d_19098) / G.TAU30_1375))); })));
}
// toSun 49891
Value f2097(Value x_19099, Box* sunX_17156, Box* w_17123) { Globals& G = *now_; 
return ({ const Value t36684[] = {Value(({ double t36685 = (num(sunX_17156->v) - num(x_19099)); (t36685 / (num(w_17123->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t36684, uint32_t(3)); });
}
// sees3 49922
Value f2118(Value q2_19140, Box* moves_19136) { 
return Value(function(w2119, "", 0, {Value(reinterpret_cast<uint64_t>(moves_19136), 0), q2_19140}, 2));
}
// function 49938
Value w2126(const Call& c) { (void)c;     Value l_19155 = c[0]; 
return ({ const Value t36764 = ({ const Value t36762 = ({ const Value t36761 = l_19155; invoke(t36761, NM(1025), SITE(23550), nullptr, uint32_t(0)); }); ({ const Value t36763[] = {TX(1381)}; invoke(t36762, NM(45), SITE(23551), t36763, uint32_t(1)); }); }); invoke(t36764, NM(178), SITE(23552), nullptr, uint32_t(0)); });
}
// orb 50028
Value f2136(Value o_19219, double r_19220, Value moon3_19221, Value turn5_19194, Value box10_17119, Box* k_17138, Box* here3_17142, Box* L2_17171, Value world_17120, Box* sunEl_17154, Box* c2_17118, Box* view10_17152, Value st4_17121, Box* w_17123, Box* f3_17139, Value cx_19193, Box* yh_17147, Box* RG_17132, Box* ra_17166, Box* rt_17168, Box* rb_17167) { Globals& G = *now_; 
Value p_19222 = ({ Value t36807 = get(o_19219, NM(293), SITE(23568)); f2134(t36807, ({ Value t36806 = get(o_19219, NM(290), SITE(23569)); add(t36806, Value(({ double t36805 = (1.7 * G.RAD7_1376); (t36805 * (1.0 - num(({ const Value t36803[] = {Value(({ Value t36804 = get(o_19219, NM(290), SITE(23570)); (num(t36804) / G.RAD7_1376); })), Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t36803, uint32_t(3)); })))); }))); }), view10_17152, st4_17121, w_17123, f3_17139, cx_19193, yh_17147); });
if (((!truthy(p_19222) || less(get(o_19219, NM(290), SITE(23571)), Value((-0.06)), 0)) || ({ Value t36809 = element(p_19222, 1.0); less(t36809, Value(({ Value t36808 = get(box10_17119, NM(33), SITE(23572)); (num(t36808) - Jmax((9.0 * r_19220), ((118.0 * num(k_17138->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t36810 = listOf(p_19222); Value X_19223 = element(t36810, 0.0); Value Y2_19224 = element(t36810, 1.0); double a2_19225 = ({ double t36818 = ({ double t36815 = ({ double t36813 = (truthy(moon3_19221) ? (1.0 - num(({ const Value t36811[] = {get(here3_17142->v, NM(159), SITE(23573)), Value(0.3), Value(0.85)}; call(G.ease_28, undefined, t36811, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_17142->v, NM(159), SITE(23574)))))); (t36813 * num((truthy(moon3_19221) ? ({ const Value t36812[] = {Value(0.4), Value(1.0), get(L2_17171->v, NM(292), SITE(23575))}; call(G.mix_26, undefined, t36812, uint32_t(3)); }) : Value(1.0)))); }); (t36815 * (1.0 - num(({ const Value t36814[] = {get(L2_17171->v, NM(1154), SITE(23576)), Value((truthy(moon3_19221) ? 0.1 : 0.35)), Value((truthy(moon3_19221) ? 0.6 : 0.95))}; call(G.ease_28, undefined, t36814, uint32_t(3)); })))); }); (t36818 * (truthy(get(get(world_17120, NM(62), SITE(23578)), NM(98), SITE(23579))) ? (1.0 - ({ Value t36817 = f2099(TX(1621), RG_17132, ra_17166, rt_17168, rb_17167); (num(t36817) * num(({ const Value t36816[] = {Value((-num(get(o_19219, NM(290), SITE(23577))))), Value(0.005), Value(0.055)}; call(G.ease_28, undefined, t36816, uint32_t(3)); }))); })) : 1.0)); }); double low9_19226 = (1.0 - num(({ const Value t36819[] = {get(o_19219, NM(290), SITE(23580)), Value(0.0), Value(0.25)}; call(G.ease_28, undefined, t36819, uint32_t(3)); })));
if (!truthy(moon3_19221)) {
{
double R3_19229 = ({ double t36821 = ((118.0 * num(k_17138->v)) / 11.0); (t36821 * num(({ const Value t36820[] = {Value(0.75), Value(1.0), get(L2_17171->v, NM(581), SITE(23581))}; call(G.mix_26, undefined, t36820, uint32_t(3)); }))); }); double A4_19230 = ({ double t36824 = (a2_19225 * num(({ const Value t36822[] = {Value(0.3), Value(0.62), get(L2_17171->v, NM(581), SITE(23582))}; call(G.mix_26, undefined, t36822, uint32_t(3)); }))); (t36824 * num(({ const Value t36823[] = {sunEl_17154->v, Value((-3.4)), Value((-0.4))}; call(G.ease_28, undefined, t36823, uint32_t(3)); }))); }); Value h5_19231 = ({ const Value t36825 = c2_17118->v; ({ const Value t36826[] = {X_19223, Y2_19224, Value(0.0), X_19223, Y2_19224, Value(R3_19229)}; invoke(t36825, NM(236), SITE(23583), t36826, uint32_t(6)); }); }); Value q2_19232 = ({ const Value t36827[] = {get(L2_17171->v, NM(207), SITE(23584)), G.WHITE8_1386, Value((0.35 * num(({ const Value t36828[] = {sunEl_17154->v, Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t36828, uint32_t(3)); }))))}; call(G.mixc_1313, undefined, t36827, uint32_t(3)); });
(void)({ const Value t36829 = h5_19231; ({ const Value t36830[] = {Value(0.0), ({ const Value t36831[] = {q2_19232, Value(A4_19230)}; call(G.css_1312, undefined, t36831, uint32_t(2)); })}; invoke(t36829, NM(226), SITE(23585), t36830, uint32_t(2)); }); });
(void)({ const Value t36832 = h5_19231; ({ const Value t36833[] = {Value(0.1), ({ const Value t36834[] = {q2_19232, Value((A4_19230 * 0.62))}; call(G.css_1312, undefined, t36834, uint32_t(2)); })}; invoke(t36832, NM(226), SITE(23586), t36833, uint32_t(2)); }); });
(void)({ const Value t36835 = h5_19231; ({ const Value t36836[] = {Value(0.3), ({ const Value t36837[] = {get(L2_17171->v, NM(207), SITE(23587)), Value((A4_19230 * 0.25))}; call(G.css_1312, undefined, t36837, uint32_t(2)); })}; invoke(t36835, NM(226), SITE(23588), t36836, uint32_t(2)); }); });
(void)({ const Value t36838 = h5_19231; ({ const Value t36839[] = {Value(0.62), ({ const Value t36840[] = {get(L2_17171->v, NM(207), SITE(23589)), Value((A4_19230 * 0.06))}; call(G.css_1312, undefined, t36840, uint32_t(2)); })}; invoke(t36838, NM(226), SITE(23590), t36839, uint32_t(2)); }); });
(void)({ const Value t36841 = h5_19231; ({ const Value t36842[] = {Value(1.0), ({ const Value t36843[] = {get(L2_17171->v, NM(207), SITE(23591)), Value(0.0)}; call(G.css_1312, undefined, t36843, uint32_t(2)); })}; invoke(t36841, NM(226), SITE(23592), t36842, uint32_t(2)); }); });
(void)({ const Value t36844 = h5_19231; set(c2_17118->v, NM(49), t36844, SITE(23593)); t36844; });
(void)({ const Value t36845 = c2_17118->v; ({ const Value t36846[] = {Value((num(X_19223) - R3_19229)), Value((num(Y2_19224) - R3_19229)), Value((2.0 * R3_19229)), Value((2.0 * R3_19229))}; invoke(t36845, NM(235), SITE(23594), t36846, uint32_t(4)); }); });
}
}
Value gl_19227 = ({ const Value t36847 = c2_17118->v; ({ const Value t36848[] = {X_19223, Y2_19224, Value((r_19220 * 0.6)), X_19223, Y2_19224, Value((r_19220 * 9.0))}; invoke(t36847, NM(236), SITE(23595), t36848, uint32_t(6)); }); }); Value col_19228 = (truthy(moon3_19221) ? ({ const Value t36849[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_19226)}; call(G.mixc_1313, undefined, t36849, uint32_t(3)); }) : get(L2_17171->v, NM(207), SITE(23596)));
{
double g0_19233 = ((truthy(moon3_19221) ? ({ double t36850 = (0.26 * num(get(L2_17171->v, NM(292), SITE(23597)))); (t36850 * num(get(o_19219, NM(180), SITE(23598)))); }) : 0.2) * a2_19225);
(void)({ const Value t36851 = gl_19227; ({ const Value t36852[] = {Value(0.0), ({ const Value t36853[] = {col_19228, Value(g0_19233)}; call(G.css_1312, undefined, t36853, uint32_t(2)); })}; invoke(t36851, NM(226), SITE(23599), t36852, uint32_t(2)); }); });
if (truthy(moon3_19221)) {
{
(void)({ const Value t36854 = gl_19227; ({ const Value t36855[] = {Value(0.12), ({ const Value t36856[] = {col_19228, Value((g0_19233 * 0.52))}; call(G.css_1312, undefined, t36856, uint32_t(2)); })}; invoke(t36854, NM(226), SITE(23600), t36855, uint32_t(2)); }); });
(void)({ const Value t36857 = gl_19227; ({ const Value t36858[] = {Value(0.3), ({ const Value t36859[] = {col_19228, Value((g0_19233 * 0.22))}; call(G.css_1312, undefined, t36859, uint32_t(2)); })}; invoke(t36857, NM(226), SITE(23601), t36858, uint32_t(2)); }); });
(void)({ const Value t36860 = gl_19227; ({ const Value t36861[] = {Value(0.6), ({ const Value t36862[] = {col_19228, Value((g0_19233 * 0.06))}; call(G.css_1312, undefined, t36862, uint32_t(2)); })}; invoke(t36860, NM(226), SITE(23602), t36861, uint32_t(2)); }); });
}
}
(void)({ const Value t36863 = gl_19227; ({ const Value t36864[] = {Value(1.0), ({ const Value t36865[] = {col_19228, Value(0.0)}; call(G.css_1312, undefined, t36865, uint32_t(2)); })}; invoke(t36863, NM(226), SITE(23603), t36864, uint32_t(2)); }); });
}
(void)({ const Value t36866 = gl_19227; set(c2_17118->v, NM(49), t36866, SITE(23604)); t36866; });
(void)({ const Value t36867 = c2_17118->v; ({ const Value t36868[] = {Value((num(X_19223) - (r_19220 * 9.0))), Value((num(Y2_19224) - (r_19220 * 9.0))), Value((r_19220 * 18.0)), Value((r_19220 * 18.0))}; invoke(t36867, NM(235), SITE(23605), t36868, uint32_t(4)); }); });
(void)({ Value t36871 = c2_17118->v; ({ const Value t36870 = ({ const Value t36869[] = {col_19228, Value((0.95 * a2_19225))}; call(G.css_1312, undefined, t36869, uint32_t(2)); }); set(t36871, NM(49), t36870, SITE(23606)); t36870; }); });
if (!truthy(moon3_19221)) {
{
double seen2_19234 = (a2_19225 * (1.0 - num(({ const Value t36872[] = {get(here3_17142->v, NM(159), SITE(23607)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t36872, uint32_t(3)); }))));
if ((seen2_19234 < 0.01)) {
return undefined;
}
double R3_19235 = (r_19220 * 1.5); Value q2_19236 = ({ const Value t36873 = c2_17118->v; ({ const Value t36874[] = {X_19223, Y2_19224, Value(0.0), X_19223, Y2_19224, Value(R3_19235)}; invoke(t36873, NM(236), SITE(23608), t36874, uint32_t(6)); }); }); Value core_19237 = ({ const Value t36875[] = {get(L2_17171->v, NM(207), SITE(23609)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t36876[] = {Value(0.45), Value(0.95), ({ const Value t36877[] = {sunEl_17154->v, Value((-2.2)), Value(2.2)}; call(G.ease_28, undefined, t36877, uint32_t(3)); })}; call(G.mix_26, undefined, t36876, uint32_t(3)); })}; call(G.mixc_1313, undefined, t36875, uint32_t(3)); });
(void)({ const Value t36878 = q2_19236; ({ const Value t36879[] = {Value(0.0), ({ const Value t36880[] = {core_19237, Value(seen2_19234)}; call(G.css_1312, undefined, t36880, uint32_t(2)); })}; invoke(t36878, NM(226), SITE(23610), t36879, uint32_t(2)); }); });
(void)({ const Value t36881 = q2_19236; ({ const Value t36882[] = {Value(0.46), ({ const Value t36883[] = {core_19237, Value(seen2_19234)}; call(G.css_1312, undefined, t36883, uint32_t(2)); })}; invoke(t36881, NM(226), SITE(23611), t36882, uint32_t(2)); }); });
(void)({ const Value t36884 = q2_19236; ({ const Value t36885[] = {Value(0.64), ({ const Value t36886[] = {({ const Value t36887[] = {core_19237, get(L2_17171->v, NM(207), SITE(23612)), Value(0.35)}; call(G.mixc_1313, undefined, t36887, uint32_t(3)); }), Value((0.82 * seen2_19234))}; call(G.css_1312, undefined, t36886, uint32_t(2)); })}; invoke(t36884, NM(226), SITE(23613), t36885, uint32_t(2)); }); });
(void)({ const Value t36888 = q2_19236; ({ const Value t36889[] = {Value(0.8), ({ const Value t36890[] = {get(L2_17171->v, NM(207), SITE(23614)), Value((0.3 * seen2_19234))}; call(G.css_1312, undefined, t36890, uint32_t(2)); })}; invoke(t36888, NM(226), SITE(23615), t36889, uint32_t(2)); }); });
(void)({ const Value t36891 = q2_19236; ({ const Value t36892[] = {Value(1.0), ({ const Value t36893[] = {get(L2_17171->v, NM(207), SITE(23616)), Value(0.0)}; call(G.css_1312, undefined, t36893, uint32_t(2)); })}; invoke(t36891, NM(226), SITE(23617), t36892, uint32_t(2)); }); });
(void)({ const Value t36894 = q2_19236; set(c2_17118->v, NM(49), t36894, SITE(23618)); t36894; });
(void)({ const Value t36895 = c2_17118->v; invoke(t36895, NM(132), SITE(23619), nullptr, uint32_t(0)); });
(void)({ const Value t36896 = c2_17118->v; ({ const Value t36897[] = {X_19223, Y2_19224, Value(R3_19235), Value(0.0), Value(G.TAU30_1375)}; invoke(t36896, NM(146), SITE(23620), t36897, uint32_t(5)); }); });
(void)({ const Value t36898 = c2_17118->v; invoke(t36898, NM(134), SITE(23621), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t36905 = c2_17118->v; ({ const Value t36904 = ({ const Value t36899[] = {({ const Value t36900[] = {col_19228, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc_1313, undefined, t36900, uint32_t(3)); }), Value(({ double t36903 = ((0.05 + (0.045 * (1.0 - num(({ const Value t36901[] = {get(o_19219, NM(180), SITE(23622)), Value(0.02), Value(0.35)}; call(G.ease_28, undefined, t36901, uint32_t(3)); }))))) * a2_19225); (t36903 * num(({ const Value t36902[] = {get(L2_17171->v, NM(292), SITE(23623)), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t36902, uint32_t(3)); }))); }))}; call(G.css_1312, undefined, t36899, uint32_t(2)); }); set(t36905, NM(49), t36904, SITE(23624)); t36904; }); });
(void)({ const Value t36906 = c2_17118->v; invoke(t36906, NM(132), SITE(23625), nullptr, uint32_t(0)); });
(void)({ const Value t36907 = c2_17118->v; ({ const Value t36908[] = {X_19223, Y2_19224, Value(r_19220), Value(0.0), Value(G.TAU30_1375)}; invoke(t36907, NM(146), SITE(23626), t36908, uint32_t(5)); }); });
(void)({ const Value t36909 = c2_17118->v; invoke(t36909, NM(134), SITE(23627), nullptr, uint32_t(0)); });
(void)({ const Value t36910 = c2_17118->v; invoke(t36910, NM(54), SITE(23628), nullptr, uint32_t(0)); });
(void)({ const Value t36911 = c2_17118->v; ({ const Value t36912[] = {X_19223, Y2_19224}; invoke(t36911, NM(153), SITE(23629), t36912, uint32_t(2)); }); });
(void)({ const Value t36913 = c2_17118->v; ({ const Value t36914[] = {Value(({ double t36916 = ((truthy(get(o_19219, NM(490), SITE(23630))) ? 1.0 : (-1.0)) * 0.55); (t36916 * (1.0 - num(({ const Value t36915[] = {get(o_19219, NM(290), SITE(23631)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t36915, uint32_t(3)); })))); }))}; invoke(t36913, NM(526), SITE(23632), t36914, uint32_t(1)); }); });
if (!truthy(get(o_19219, NM(490), SITE(23633)))) {
(void)({ const Value t36917 = c2_17118->v; ({ const Value t36918[] = {Value((-1.0)), Value(1.0)}; invoke(t36917, NM(128), SITE(23634), t36918, uint32_t(2)); }); });
}
(void)({ Value t36922 = c2_17118->v; ({ const Value t36921 = ({ const Value t36919[] = {(less(get(o_19219, NM(180), SITE(23635)), Value(0.4), 0) ? ({ const Value t36920[] = {col_19228, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc_1313, undefined, t36920, uint32_t(3)); }) : col_19228), Value(Jmin(1.0, ((less(get(o_19219, NM(180), SITE(23636)), Value(0.4), 0) ? 1.3 : 0.95) * a2_19225)))}; call(G.css_1312, undefined, t36919, uint32_t(2)); }); set(t36922, NM(49), t36921, SITE(23637)); t36921; }); });
(void)({ const Value t36923 = c2_17118->v; invoke(t36923, NM(132), SITE(23638), nullptr, uint32_t(0)); });
(void)({ const Value t36924 = c2_17118->v; ({ const Value t36925[] = {Value(0.0), Value(0.0), Value(r_19220), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t36924, NM(146), SITE(23639), t36925, uint32_t(5)); }); });
(void)({ const Value t36926 = c2_17118->v; ({ const Value t36927[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_19219, NM(180), SITE(23640))))))) * r_19220)), Value(r_19220), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_19219, NM(180), SITE(23641)), Value(0.5), 0))}; invoke(t36926, NM(133), SITE(23642), t36927, uint32_t(8)); }); });
(void)({ const Value t36928 = c2_17118->v; invoke(t36928, NM(134), SITE(23643), nullptr, uint32_t(0)); });
(void)({ const Value t36929 = c2_17118->v; invoke(t36929, NM(61), SITE(23644), nullptr, uint32_t(0)); });
return undefined;
}
// function 50399
Value w2140(const Call& c) { (void)c;   Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19258 = c[0]; 
return Value(((equal(get(i_19258, NM(9), SITE(23650)), TX(41)) && less(get(i_19258, NM(81), SITE(23651)), X12_17247->v, 0)) && less(get(i_19258, NM(82), SITE(23652)), X02_17246->v, 1)));
}
// function 50665
Value w2169(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_19311 = c.fn->held_()[1]; Box* Y_17270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_19303 = num(c.fn->held_()[3]); Box* SP_17213 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t37018 = c2_17118->v; ({ const Value t37019[] = {x02_19311, element(Y_17270->v, 0.0)}; invoke(t37018, NM(139), SITE(23724), t37019, uint32_t(2)); }); });
{ double i_19370 = 1.0;
for (; (i_19370 < N8_19303); (i_19370 = (i_19370 + 1.0))) {
(void)({ const Value t37021 = c2_17118->v; ({ const Value t37022[] = {add(x02_19311, Value(({ double t37023 = i_19370; (t37023 * num(SP_17213->v)); }))), element(Y_17270->v, i_19370)}; invoke(t37021, NM(138), SITE(23725), t37022, uint32_t(2)); }); });
} }
(void)({ const Value t37024 = c2_17118->v; ({ const Value t37025[] = {add(x02_19311, Value((N8_19303 * num(SP_17213->v)))), add(bot_17148->v, Value(2.0))}; invoke(t37024, NM(138), SITE(23726), t37025, uint32_t(2)); }); });
(void)({ const Value t37026 = c2_17118->v; ({ const Value t37027[] = {x02_19311, add(bot_17148->v, Value(2.0))}; invoke(t37026, NM(138), SITE(23727), t37027, uint32_t(2)); }); });
(void)({ const Value t37028 = c2_17118->v; invoke(t37028, NM(137), SITE(23728), nullptr, uint32_t(0)); });
return undefined;
}
// r 56832
Value f2255(double n4_19876, Value o_19851) { Globals& G = *now_; 
return ({ const Value t38028[] = {get(o_19851, NM(72), SITE(24466)), Value(n4_19876)}; call(G.hash_29, undefined, t38028, uint32_t(2)); });
}
// function 58931
Value w2359(const Call& c) { (void)c;   const double X_20634 = num(c.fn->held_()[0]); const Value W6_20635 = c.fn->held_()[1];  Value t_20641 = c[0]; 
return Value(((X_20634 > (num(get(t_20641, NM(81), SITE(25307))) - 160.0)) && ({ Value t39419 = add(Value(X_20634), W6_20635); less(t39419, add(get(t_20641, NM(82), SITE(25308)), Value(200.0)), 0); })));
}
// function 61628
Value w2406(const Call& c) { (void)c;   const Value x_20940 = c.fn->held_()[0]; const double d_20942 = num(c.fn->held_()[1]); const double y_20941 = num(c.fn->held_()[2]);  const Value t40170 = listOf(c[0]); Value a2_20947 = element(t40170, 0.0); Value b_20948 = element(t40170, 1.0); 
return listed({add(x_20940, Value((num(a2_20947) * d_20942))), add(Value(y_20941), b_20948)});
}
// function 63595
Value w2414(const Call& c) { (void)c;     Value a2_21007 = c[0]; Value b_21008 = c[1]; 
return Value(({ Value t40394 = lengthOf(b_21008, SITE(25846)); (num(t40394) - num(lengthOf(a2_21007, SITE(25847)))); }));
}
// function 65319
Value w2475(const Call& c) { (void)c;   const Value K_21374 = c.fn->held_()[0]; const Value X_21375 = c.fn->held_()[1]; const Value z_21376 = c.fn->held_()[2]; const Value i_21377 = c.fn->held_()[3];   
(void)({ const Value t41178 = K_21374; ({ const Value t41179[] = {Value((num(X_21375) - 2.9)), z_21376, ({ Obj* t41180 = object(3); copyInto(t41180, ({ const Value t41181 = K_21374; ({ const Value t41182[] = {i_21377}; invoke(t41181, NM(323), SITE(26363), t41182, uint32_t(1)); }); })); t41180->put(NM(84), TX(847)); t41180->put(NM(512), TX(1025)); Value{t41180}; })}; invoke(t41178, NM(96), SITE(26364), t41179, uint32_t(3)); }); });
(void)({ const Value t41183 = K_21374; ({ const Value t41184[] = {add(X_21375, Value(3.8)), z_21376, ({ Obj* t41185 = object(4); copyInto(t41185, ({ const Value t41186 = K_21374; ({ const Value t41187[] = {add(i_21377, Value(1.0))}; invoke(t41186, NM(323), SITE(26365), t41187, uint32_t(1)); }); })); t41185->put(NM(10), ((Jmod(num(get(K_21374, NM(94), SITE(26366))), 20.0) < 9.0) ? TX(607) : TX(606))); t41185->put(NM(115), Value(2.0)); t41185->put(NM(116), TX(1834)); Value{t41185}; })}; invoke(t41183, NM(96), SITE(26367), t41184, uint32_t(3)); }); });
return undefined;
}
// counter2 66087
Value f2479(double a2_21408, double w_21409, double b_21410, double h4_21411, Value P14_21389, Value K_21388, Value r_21390, Value lit6_21394, bool all6_21398) { Globals& G = *now_; if (missing(b_21410)) b_21410 = 0.9; if (missing(h4_21411)) h4_21411 = 1.3; 
(void)({ const Value t41285 = P14_21389; ({ const Value t41286[] = {Value(a2_21408), Value(b_21410), Value(w_21409), Value(h4_21411), ({ const Value t41287 = K_21388; ({ const Value t41288[] = {({ const Value t41289 = K_21388; ({ const Value t41290[] = {({ const Value t41291 = get(K_21388, NM(190), SITE(26413)); ({ const Value t41292[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t41291, NM(229), SITE(26414), t41292, uint32_t(1)); }); }), G.WARM9_1825, Value(((less(({ const Value t41293[] = {Value(9.0)}; call(r_21390, undefined, t41293, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_21394)))}; invoke(t41289, NM(189), SITE(26415), t41290, uint32_t(3)); }); })}; invoke(t41287, NM(188), SITE(26416), t41288, uint32_t(1)); }); })}; invoke(t41285, NM(204), SITE(26417), t41286, uint32_t(5)); }); });
if (all6_21398) {
(void)({ const Value t41294 = P14_21389; ({ const Value t41295[] = {listed({listed({listed({Value((a2_21408 + (w_21409 / 3.0))), Value(b_21410)}), listed({Value((a2_21408 + (w_21409 / 3.0))), Value((b_21410 + h4_21411))})}), listed({listed({Value((a2_21408 + (w_21409 * 0.66))), Value(b_21410)}), listed({Value((a2_21408 + (w_21409 * 0.66))), Value((b_21410 + h4_21411))})})}), ({ const Value t41296 = K_21388; ({ const Value t41297[] = {G.BLACK8_1826, Value(0.45)}; invoke(t41296, NM(188), SITE(26418), t41297, uint32_t(2)); }); }), Value(0.7)}; invoke(t41294, NM(205), SITE(26419), t41295, uint32_t(3)); }); });
}
return undefined;
}
// function 66126
Value w2482(const Call& c) { (void)c;   const double W6_21400 = num(c.fn->held_()[0]);  Value __21421 = c[0]; Value e_21422 = c[1]; 
return listed({listed({Value(((W6_21400 * num(e_21422)) / 12.0)), Value(3.3)}), listed({Value(((W6_21400 * num(e_21422)) / 12.0)), Value(4.2)})});
}
// hut5 66158
Value w2490(const Call& c) { Globals& G = *now_; (void)c;     Value K_21452 = c[0]; Value x_21453 = c[1]; Value y_21454 = c[2]; Value m3_21455 = c[3]; const Value t41354 = c[4]; needObject(t41354); Value i_21456 = get(t41354, NM(78), SITE(26461)); Value n3_21457 = get(t41354, NM(86), SITE(26462)); Value lit6_21458 = get(t41354, NM(180), SITE(26463)); Value z_21459 = get(t41354, NM(74), SITE(26464)); 
Value P14_21460 = ({ const Value t41355[] = {K_21452, x_21453, y_21454, m3_21455, ({ const Value t41356 = K_21452; ({ const Value t41357[] = {({ const Value t41358 = K_21452; ({ const Value t41359[] = {({ const Value t41360 = K_21452; ({ const Value t41361[] = {get(get(K_21452, NM(190), SITE(26465)), NM(62), SITE(26466)), G.BLACK8_1826, Value(0.5)}; invoke(t41360, NM(189), SITE(26467), t41361, uint32_t(3)); }); }), get(get(K_21452, NM(190), SITE(26468)), NM(238), SITE(26469)), ({ const Value t41362 = K_21452; ({ const Value t41363[] = {z_21459}; invoke(t41362, NM(256), SITE(26470), t41363, uint32_t(1)); }); })}; invoke(t41358, NM(189), SITE(26471), t41359, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t41364 = K_21452; ({ const Value t41365[] = {z_21459}; invoke(t41364, NM(256), SITE(26472), t41365, uint32_t(1)); }); })))))}; invoke(t41356, NM(188), SITE(26473), t41357, uint32_t(2)); }); })}; call(G.pen3_1569, undefined, t41355, uint32_t(5)); }); Value mat5_21461 = Value(function(w2491, "mat5", 1, {K_21452, z_21459}, 2)); Value h4_21462 = ({ const Value t41366[] = {get(get(K_21452, NM(90), SITE(26474)), NM(72), SITE(26475)), Value(765.0), i_21456}; call(G.hash_29, undefined, t41366, uint32_t(3)); });
(void)({ Value t41368 = get(K_21452, NM(99), SITE(26477)); ({ const Value t41367 = get(P14_21460, NM(196), SITE(26476)); set(t41368, NM(131), t41367, SITE(26478)); t41367; }); });
(void)({ const double t41369 = 0.7; set(get(K_21452, NM(99), SITE(26479)), NM(135), Value(t41369), SITE(26480)); t41369; });
{ double e_21464 = 0.0;
for (; ({ double t41371 = e_21464; (t41371 < (1.0 + double(i32((num(h4_21462) * 3.0)) | i32(0.0)))); }); (e_21464 = (e_21464 + 1.0))) {
if (less(({ const Value t41372[] = {i_21456, Value(e_21464), n3_21457}; call(G.hash_29, undefined, t41372, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t41373[] = {K_21452, P14_21460, mat5_21461, Value(({ double t41374 = (num(i_21456) * 5.0); (t41374 + e_21464); })), made(SHAPE(417), {Value((e_21464 * 6.4)), lit6_21458})}; call(G.rondavel_5524, undefined, t41373, uint32_t(5)); });
 } else { (void)({ const Value t41375[] = {K_21452, P14_21460, mat5_21461, Value(({ double t41376 = (num(i_21456) * 5.0); (t41376 + e_21464); })), made(SHAPE(418), {Value(((e_21464 * 6.4) - 2.0)), Value(5.6), lit6_21458, Value(false)})}; call(G.tinhouse_5525, undefined, t41375, uint32_t(5)); });
 }
} }
return undefined;
}
// block3 70330
Value f2667(Value K_22975, Value P14_22976, Value r_22977, Value mat5_22978, double i_22979, double W6_22980, double X_22981) { Globals& G = *now_; 
const Value t44490 = K_22975; needObject(t44490); Value L2_22982 = get(t44490, NM(190), SITE(28355)); Value c2_22983 = get(t44490, NM(99), SITE(28356)); Value u_22984 = ({ const Value t44491[] = {Value(1.0)}; call(r_22977, undefined, t44491, uint32_t(1)); }); bool big3_22985 = less(get(P14_22976, NM(191), SITE(28357)), Value(4.0), 1);


if (less(u_22984, Value(0.3), 0)) {
{
double fl_23014 = (7.0 + double(i32((num(({ const Value t44492[] = {Value(2.0)}; call(r_22977, undefined, t44492, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_23015 = 3.05; double top2_23016 = (3.8 + (fl_23014 * h4_23015)); double w_23017 = (17.0 + (5.0 * num(({ const Value t44493[] = {Value(3.0)}; call(r_22977, undefined, t44493, uint32_t(1)); })))); double n3_23018 = (4.0 + double(i32((num(({ const Value t44494[] = {Value(4.0)}; call(r_22977, undefined, t44494, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_23019 = ({ const Value t44495[] = {({ Value t44497 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t44497, double(i32((num(({ const Value t44496[] = {Value(5.0)}; call(r_22977, undefined, t44496, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22978, undefined, t44495, uint32_t(1)); }); Value rim4_23020 = ({ const Value t44498[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_22978, undefined, t44498, uint32_t(1)); });
(void)({ const Value t44499 = P14_22976; ({ const Value t44500[] = {Value(1.0), Value(0.0), Value(w_23017), Value(top2_23016), wall4_23019}; invoke(t44499, NM(204), SITE(28358), t44500, uint32_t(5)); }); });
(void)f2669(1.0, w_23017, MISSING, i_22979, P14_22976, K_22975, L2_22982, big3_22985, X_22981);
(void)f2668(1.0, 3.8, w_23017, (fl_23014 * h4_23015), n3_23018, fl_23014, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_22979, c2_22983, P14_22976, K_22975, L2_22982);
Value l_23021 = Value(array()); Value ac_23022 = Value(array());
{ double e_23023 = 0.0;
for (; (e_23023 < fl_23014); (e_23023 = (e_23023 + 1.0))) {
{ double k_23024 = 0.0;
for (; (k_23024 < n3_23018); (k_23024 = (k_23024 + 1.0))) {
{
double a2_23025 = (1.0 + ((w_23017 * (k_23024 + 0.08)) / n3_23018)); double y_23026 = (3.8 + (e_23023 * h4_23015));
(void)({ const Value t44503 = l_23021; ({ const Value t44504[] = {listed({listed({Value(a2_23025), Value((y_23026 + 1.0))}), listed({Value((a2_23025 + ((w_23017 / n3_23018) * 0.84))), Value((y_23026 + 1.0))})}), listed({listed({Value(a2_23025), Value((y_23026 + 0.1))}), listed({Value((a2_23025 + ((w_23017 / n3_23018) * 0.84))), Value((y_23026 + 0.1))})})}; invoke(t44503, NM(5), SITE(28359), t44504, uint32_t(2)); }); });
if (less(({ const Value t44505[] = {Value(i_22979), Value(e_23023), Value((k_23024 + 20.0))}; call(G.hash_29, undefined, t44505, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t44506 = ac_23022; ({ const Value t44507[] = {listed({Value((a2_23025 + ((w_23017 / n3_23018) * 0.7))), Value((y_23026 + 0.12))})}; invoke(t44506, NM(5), SITE(28360), t44507, uint32_t(1)); }); });
}
if ((big3_22985 && less(({ const Value t44508[] = {Value(i_22979), Value(e_23023), Value((k_23024 + 40.0))}; call(G.hash_29, undefined, t44508, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t44509 = P14_22976; ({ const Value t44510[] = {Value((a2_23025 + 0.3)), Value((y_23026 + 0.3)), Value(1.2), Value(0.8), ({ const Value t44511[] = {({ Value t44513 = G.FRUIT3_1968; element(t44513, Jmod(({ double t44512 = e_23023; (t44512 + k_23024); }), 5.0)); })}; call(mat5_22978, undefined, t44511, uint32_t(1)); }), Value(false)}; invoke(t44509, NM(204), SITE(28361), t44510, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t44514 = P14_22976; ({ const Value t44515[] = {l_23021, rim4_23020, Value(1.0)}; invoke(t44514, NM(205), SITE(28362), t44515, uint32_t(3)); }); });
(void)({ const Value t44516 = c2_22983; invoke(t44516, NM(132), SITE(28363), nullptr, uint32_t(0)); });
for (Walk t44517(ac_23022); t44517.next();) { const Value t44518 = listOf(t44517.now()); Value a2_23027 = element(t44518, 0.0); Value y_23028 = element(t44518, 1.0);
(void)({ const Value t44519 = c2_22983; ({ const Value t44520[] = {({ const Value t44521 = P14_22976; ({ const Value t44522[] = {a2_23027}; invoke(t44521, NM(76), SITE(28364), t44522, uint32_t(1)); }); }), ({ const Value t44523 = P14_22976; ({ const Value t44524[] = {add(y_23028, Value(0.6))}; invoke(t44523, NM(198), SITE(28365), t44524, uint32_t(1)); }); }), Value((0.85 * num(get(P14_22976, NM(191), SITE(28366))))), Value((0.6 * num(get(P14_22976, NM(191), SITE(28367)))))}; invoke(t44519, NM(227), SITE(28368), t44520, uint32_t(4)); }); });
}
(void)({ const Value t44526 = ({ const Value t44525[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_22978, undefined, t44525, uint32_t(1)); }); set(c2_22983, NM(49), t44526, SITE(28369)); t44526; });
(void)({ const Value t44527 = c2_22983; invoke(t44527, NM(134), SITE(28370), nullptr, uint32_t(0)); });
(void)({ const Value t44528 = P14_22976; ({ const Value t44529[] = {Value(2.4), Value(top2_23016), Value(3.0), Value(2.2), ({ const Value t44530[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_22978, undefined, t44530, uint32_t(1)); })}; invoke(t44528, NM(204), SITE(28371), t44529, uint32_t(5)); }); });
(void)({ const Value t44531 = P14_22976; ({ const Value t44532[] = {Value((w_23017 - 3.4)), Value(top2_23016), Value(2.4), Value(1.4), wall4_23019}; invoke(t44531, NM(204), SITE(28372), t44532, uint32_t(5)); }); });
if (less(({ const Value t44533[] = {Value(6.0)}; call(r_22977, undefined, t44533, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t44534 = P14_22976; ({ const Value t44535[] = {listed({listed({listed({Value((w_23017 - 2.0)), Value((top2_23016 + 1.4))}), listed({Value((w_23017 - 2.0)), Value((top2_23016 + 6.0))})})}), ({ const Value t44536[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_22978, undefined, t44536, uint32_t(1)); }), Value(1.2)}; invoke(t44534, NM(205), SITE(28373), t44535, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_22984, Value(0.52), 0)) {
{
double fl_23029 = (15.0 + double(i32((num(({ const Value t44537[] = {Value(2.0)}; call(r_22977, undefined, t44537, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_23030 = (7.0 + (fl_23029 * 3.6)); double w_23031 = (16.0 + (4.0 * num(({ const Value t44538[] = {Value(3.0)}; call(r_22977, undefined, t44538, uint32_t(1)); })))); double a2_23032 = (2.0 + (2.0 * num(({ const Value t44539[] = {Value(4.0)}; call(r_22977, undefined, t44539, uint32_t(1)); })))); Value glass3_23033 = ({ const Value t44540[] = {({ Value t44542 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t44542, double(i32((num(({ const Value t44541[] = {Value(5.0)}; call(r_22977, undefined, t44541, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22978, undefined, t44540, uint32_t(1)); }); Value q2_23034 = ({ Value t44545 = G.NEON3_1911; element(t44545, ({ Value t44544 = G.COLS3_1912; element(t44544, double(i32((num(({ const Value t44543[] = {Value(7.0)}; call(r_22977, undefined, t44543, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t44546 = P14_22976; ({ const Value t44547[] = {Value((a2_23032 - 1.6)), Value(0.0), Value((w_23031 + 3.2)), Value(7.0), ({ const Value t44548[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_22978, undefined, t44548, uint32_t(1)); })}; invoke(t44546, NM(204), SITE(28374), t44547, uint32_t(5)); }); });
(void)f2669((a2_23032 - 1.4), (w_23031 + 2.8), 4.4, i_22979, P14_22976, K_22975, L2_22982, big3_22985, X_22981);
(void)({ const Value t44549 = P14_22976; ({ const Value t44550[] = {Value(a2_23032), Value(7.0), Value(w_23031), Value((top2_23030 - 7.0)), glass3_23033}; invoke(t44549, NM(204), SITE(28375), t44550, uint32_t(5)); }); });
(void)f2668(a2_23032, 7.0, w_23031, (top2_23030 - 7.0), 6.0, fl_23029, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_22979, c2_22983, P14_22976, K_22975, L2_22982);
(void)({ const Value t44551 = P14_22976; ({ const Value t44552[] = {({ const Value t44553 = global(NM(126), SITE(28376)); ({ const Value t44554[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2670, "", 2, {Value(a2_23032), Value(w_23031), Value(top2_23030)}, 2))}; invoke(t44553, NM(127), SITE(28377), t44554, uint32_t(2)); }); }), ({ const Value t44555 = K_22975; ({ const Value t44556[] = {get(K_22975, NM(195), SITE(28378)), Value(0.28)}; invoke(t44555, NM(188), SITE(28379), t44556, uint32_t(2)); }); }), Value(0.7)}; invoke(t44551, NM(205), SITE(28380), t44552, uint32_t(3)); }); });
if (less(({ const Value t44557[] = {Value(6.0)}; call(r_22977, undefined, t44557, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44558 = P14_22976; ({ const Value t44559[] = {listed({listed({Value(a2_23032), Value(top2_23030)}), listed({Value(a2_23032), Value((top2_23030 + 7.0))}), listed({Value((a2_23032 + (w_23031 * 0.6))), Value(top2_23030)})}), glass3_23033}; invoke(t44558, NM(203), SITE(28381), t44559, uint32_t(2)); }); });
} else {
(void)({ const Value t44560 = P14_22976; ({ const Value t44561[] = {Value((a2_23032 + (w_23031 * 0.2))), Value(top2_23030), Value((w_23031 * 0.6)), Value(5.0), glass3_23033}; invoke(t44560, NM(204), SITE(28382), t44561, uint32_t(5)); }); });
}
(void)({ const Value t44562[] = {K_22975, P14_22976, listed({listed({listed({Value(a2_23032), Value(7.0)}), listed({Value(a2_23032), Value(top2_23030)}), listed({Value((a2_23032 + w_23031)), Value(top2_23030)}), listed({Value((a2_23032 + w_23031)), Value(7.0)})})}), q2_23034, Value(1.4)}; call(G.tube4_1918, undefined, t44562, uint32_t(5)); });
if (less(get(L2_22982, NM(179), SITE(28383)), Value(0.01), 1)) {
{
(void)({ const Value t44565 = ({ const Value t44563 = K_22975; ({ const Value t44564[] = {G.RED8_1985, get(L2_22982, NM(179), SITE(28384))}; invoke(t44563, NM(188), SITE(28385), t44564, uint32_t(2)); }); }); set(c2_22983, NM(49), t44565, SITE(28386)); t44565; });
(void)({ const Value t44566 = c2_22983; ({ const Value t44567[] = {Value((num(({ const Value t44568 = P14_22976; ({ const Value t44569[] = {Value((a2_23032 + (w_23031 / 2.0)))}; invoke(t44568, NM(76), SITE(28387), t44569, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t44570 = P14_22976; ({ const Value t44571[] = {Value((top2_23030 + 7.4))}; invoke(t44570, NM(198), SITE(28388), t44571, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t44566, NM(235), SITE(28389), t44567, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_22984, Value(0.66), 0)) {
{
double top2_23037 = 21.0; Value wall4_23038 = ({ const Value t44572[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_22978, undefined, t44572, uint32_t(1)); });
(void)({ const Value t44573 = P14_22976; ({ const Value t44574[] = {Value(0.0), Value(0.0), Value((W6_22980 - 2.0)), Value(top2_23037), wall4_23038}; invoke(t44573, NM(204), SITE(28390), t44574, uint32_t(5)); }); });
(void)f2668(12.0, 5.4, (W6_22980 - 15.0), (top2_23037 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_22979, c2_22983, P14_22976, K_22975, L2_22982);
(void)({ const Value t44575 = P14_22976; ({ const Value t44576[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t44577[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_22978, undefined, t44577, uint32_t(1)); })}; invoke(t44575, NM(204), SITE(28391), t44576, uint32_t(5)); }); });
(void)({ const Value t44578[] = {K_22975, P14_22976, Value(function(w2671, "", 2, {Value(i_22979)}, 2))}; call(G.alive_1366, undefined, t44578, uint32_t(3)); });
(void)f2669(0.0, (W6_22980 - 2.0), 4.6, i_22979, P14_22976, K_22975, L2_22982, big3_22985, X_22981);
(void)({ const Value t44579 = P14_22976; ({ const Value t44580[] = {Value((-0.2)), Value(top2_23037), Value((W6_22980 - 1.6)), Value(0.7), ({ const Value t44581[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_22978, undefined, t44581, uint32_t(1)); })}; invoke(t44579, NM(204), SITE(28392), t44580, uint32_t(5)); }); });
for (Walk t44582(listed({Value(2.0), Value(9.0), Value(16.0)})); t44582.next();) { Value a2_23052 = t44582.now();
(void)({ const Value t44583[] = {K_22975, P14_22976, a2_23052, Value(7.5), Value((2.0 + double(i32(num(a2_23052)) & i32(3.0)))), ({ const Value t44584[] = {listed({Value(80.0), Value(116.0), Value(58.0)})}; call(mat5_22978, undefined, t44584, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44583, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_22984, Value(0.94), 0)) {
{
{ Box* e_23053 = box(Value(0.0));
for (bool t44585 = false;; t44585 = true) { if (t44585) { e_23053 = box(e_23053->v); (e_23053->v = Value((num(e_23053->v) + 1.0)));
 } if (!less(e_23053->v, Value(4.0), 0)) break;
{
double G14_23054 = 5.2; Value rr2_23055 = Value(function(w2672, "rr2", 1, {K_22975, Value(i_22979), Value(reinterpret_cast<uint64_t>(e_23053), 0)}, 2));
if (less(f2672(Value(0.0), K_22975, i_22979, e_23053), Value(0.95), 1)) {
continue;
}
(void)({ Value t44591 = ({ const Value t44586[] = {K_22975, ({ const Value t44587 = P14_22976; ({ const Value t44588[] = {Value(((num(e_23053->v) * G14_23054) + 0.4))}; invoke(t44587, NM(76), SITE(28393), t44588, uint32_t(1)); }); }), ({ const Value t44589 = P14_22976; ({ const Value t44590[] = {Value(0.0)}; invoke(t44589, NM(198), SITE(28394), t44590, uint32_t(1)); }); }), get(P14_22976, NM(191), SITE(28395)), get(P14_22976, NM(196), SITE(28396))}; call(G.pen4_1916, undefined, t44586, uint32_t(5)); }); Value t44592 = add(Value((i_22979 * 5.0)), e_23053->v); f2626(K_22975, t44591, rr2_23055, mat5_22978, t44592, G14_23054, Value(((X_22981 + (num(e_23053->v) * G14_23054)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t44593[] = {Value(8.0)}; call(r_22977, undefined, t44593, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t44594 = P14_22976; ({ const Value t44595[] = {Value(2.0), Value(0.0), Value((W6_22980 - 5.0)), Value(1.1), ({ const Value t44596[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_22978, undefined, t44596, uint32_t(1)); })}; invoke(t44594, NM(204), SITE(28397), t44595, uint32_t(5)); }); });
(void)({ const Value t44597[] = {K_22975, P14_22976, Value(3.0), Value(12.0), Value(3.0), ({ const Value t44598[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; call(mat5_22978, undefined, t44598, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44597, uint32_t(6)); });
(void)({ const Value t44599 = P14_22976; ({ const Value t44600[] = {({ const Value t44601[] = {Value(double(i32(i_22979) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_1930, undefined, t44601, uint32_t(7)); }), ({ const Value t44602[] = {listed({Value(66.0), Value(96.0), Value(54.0)})}; call(mat5_22978, undefined, t44602, uint32_t(1)); })}; invoke(t44599, NM(203), SITE(28398), t44600, uint32_t(2)); }); });
(void)({ const Value t44603 = P14_22976; ({ const Value t44604[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t44605[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_22978, undefined, t44605, uint32_t(1)); })}; invoke(t44603, NM(203), SITE(28399), t44604, uint32_t(2)); }); });
(void)({ const Value t44606 = P14_22976; ({ const Value t44607[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t44608[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_22978, undefined, t44608, uint32_t(1)); })}; invoke(t44606, NM(204), SITE(28400), t44607, uint32_t(5)); }); });
(void)({ const Value t44609 = P14_22976; ({ const Value t44610[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t44611[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_22978, undefined, t44611, uint32_t(1)); })}; invoke(t44609, NM(456), SITE(28401), t44610, uint32_t(2)); }); });
(void)({ const Value t44612[] = {K_22975, P14_22976, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_1911, NM(1067), SITE(28402)), Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t44612, uint32_t(6)); });
}
} else {
{
double fl_23057 = (8.0 + double(i32((num(({ const Value t44613[] = {Value(9.0)}; call(r_22977, undefined, t44613, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t44614 = P14_22976; ({ const Value t44615[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_23057 * 3.3)), ({ const Value t44616[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_22978, undefined, t44616, uint32_t(1)); })}; invoke(t44614, NM(204), SITE(28403), t44615, uint32_t(5)); }); });
(void)({ const Value t44617 = P14_22976; ({ const Value t44618[] = {({ const Value t44621 = ({ const Value t44619 = global(NM(126), SITE(28404)); ({ const Value t44620[] = {made(SHAPE(9), {Value(fl_23057)}), Value(function(w2673, "", 2, {}, 2))}; invoke(t44619, NM(127), SITE(28405), t44620, uint32_t(2)); }); }); ({ const Value t44622[] = {({ const Value t44623 = global(NM(126), SITE(28406)); ({ const Value t44624[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w2674, "", 2, {Value(fl_23057)}, 2))}; invoke(t44623, NM(127), SITE(28407), t44624, uint32_t(2)); }); })}; invoke(t44621, NM(360), SITE(28408), t44622, uint32_t(1)); }); }), ({ const Value t44625[] = {K_22975, Value(0.28)}; call(G.shade5_1987, undefined, t44625, uint32_t(2)); }), Value(0.7)}; invoke(t44617, NM(205), SITE(28409), t44618, uint32_t(3)); }); });
(void)({ const Value t44626 = P14_22976; ({ const Value t44627[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_23057 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_23057 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_23057 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_23057 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_23057 * 3.3) + 11.0))})})}), ({ const Value t44628[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_22978, undefined, t44628, uint32_t(1)); }), Value(1.6)}; invoke(t44626, NM(205), SITE(28410), t44627, uint32_t(3)); }); });
if (less(get(L2_22982, NM(179), SITE(28411)), Value(0.01), 1)) {
(void)({ const Value t44629[] = {K_22975, P14_22976, listed({listed({Value(22.0), Value(((fl_23057 * 3.3) + 14.0))})}), G.RED8_1985, Value(1.0), Value(1.0)}; call(G.lampRow_1966, undefined, t44629, uint32_t(6)); });
}
}
}
return undefined;
}
// function 72077
Value w2728(const Call& c) { (void)c;     Value v_23516 = c[0]; 
return Value((num(v_23516) * 0.94));
}
// H5 78296
Value f2801(double u_24198, Value land_24180, Value n3_24168, Value f3_24181, double X_24193, double w_24194, double m3_24184, Value dx_24172) { 
return ({ Value t47008 = get(element(get(land_24180, NM(573), SITE(29807)), n3_24168), NM(155), SITE(29808)); element(t47008, ({ const Value t47006 = land_24180; ({ const Value t47007[] = {n3_24168, f3_24181, Value(Jround(((X_24193 + ((u_24198 * w_24194) / m3_24184)) / num(dx_24172))))}; invoke(t47006, NM(1345), SITE(29809), t47007, uint32_t(3)); }); })); });
}
// put 83196
Value w2882(const Call& c) { (void)c;   const Value U2_24899 = c.fn->held_()[0]; const double X_24901 = num(c.fn->held_()[1]); const double z_24902 = num(c.fn->held_()[2]);  Value k_24925 = c[0]; Value x_24926 = c[1]; Value dz_24927 = c[2]; Value w_24928 = c[3]; Value h4_24929 = c[4]; Value t48774 = c[5]; if (t48774.undef()) t48774 = Value(0.0); Value sd_24930 = t48774; 
return ({ const Value t48775 = U2_24899; ({ const Value t48776[] = {add(TX(1966), k_24925), add(Value(X_24901), x_24926), add(Value(z_24902), dz_24927), w_24928, h4_24929, sd_24930, Value(function(w2883, "", 1, {k_24925, w_24928, h4_24929, sd_24930}, 2))}; invoke(t48775, NM(904), SITE(30811), t48776, uint32_t(7)); }); });
}
// G14 85779
Value f3121(Value X2_26571, Value K_26558) { 
return ({ const Value t52528 = get(K_26558, NM(90), SITE(33159)); ({ const Value t52529[] = {X2_26571}; invoke(t52528, NM(338), SITE(33160), t52529, uint32_t(1)); }); });
}
// frame5 86940
Value f3165(double d_26863, double y_26864, double t_26865, Value x_26853, double r_26857) { 
return listed({listed({Value((num(x_26853) - d_26863)), Value(y_26864)}), listed({Value((num(x_26853) - d_26863)), Value((t_26865 - r_26857))}), listed({Value(((num(x_26853) - d_26863) + r_26857)), Value(t_26865)}), listed({Value((num(add(add(x_26853, Value(1.0)), Value(d_26863))) - r_26857)), Value(t_26865)}), listed({add(add(x_26853, Value(1.0)), Value(d_26863)), Value((t_26865 - r_26857))}), listed({add(add(x_26853, Value(1.0)), Value(d_26863)), Value(y_26864)})});
}
// function 88941
Value w3240(const Call& c) { (void)c;     Value q2_27456 = c[0]; 
return ({ const Value t54513 = get(q2_27456, NM(1516), SITE(34382)); truthy(t54513) ? t54513 : Value(0.0); });
}
// ok2 90044
bool f3353(Value X_28276, Value K_28254) { Globals& G = *now_; 
return equal(({ Value t56539; t56539 = ({ const Value t56541 = ({ const Value t56540[] = {K_28254, X_28276}; call(G.lookAt2_2696, undefined, t56540, uint32_t(2)); }); if (t56541.none()) goto L56538; get(t56541, NM(351), SITE(35383)); }); L56538: t56539; }), TX(2064));
}
// plaza 90903
Value f3418(Value K_28763, Value i_28764, Value T4_28765) { Globals& G = *now_; 
Value P14_28766 = ({ const Value t57796[] = {K_28763, T4_28765}; call(G.at6_2743, undefined, t57796, uint32_t(2)); }); Value f3_28767 = ({ const Value t57797[] = {K_28763}; call(G.near6_1913, undefined, t57797, uint32_t(1)); }); const Value t57798 = K_28763; needObject(t57798); Value L2_28768 = get(t57798, NM(190), SITE(36007)); Value s2_28769 = get(i_28764, NM(72), SITE(36008));
(void)({ const Value t57799 = P14_28766; ({ const Value t57800[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t57801[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_28767, undefined, t57801, uint32_t(1)); })}; invoke(t57799, NM(204), SITE(36009), t57800, uint32_t(5)); }); });
(void)({ const Value t57802 = P14_28766; ({ const Value t57803[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t57804 = K_28763; ({ const Value t57805[] = {({ const Value t57806 = K_28763; ({ const Value t57807[] = {({ const Value t57808 = K_28763; ({ const Value t57809[] = {({ const Value t57810 = L2_28768; ({ const Value t57811[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t57810, NM(229), SITE(36010), t57811, uint32_t(1)); }); }), get(L2_28768, NM(238), SITE(36011)), Value(0.35)}; invoke(t57808, NM(189), SITE(36012), t57809, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t57812[] = {K_28763}; call(G.eve3_2639, undefined, t57812, uint32_t(1)); }))))}; invoke(t57806, NM(189), SITE(36013), t57807, uint32_t(3)); }); })}; invoke(t57804, NM(188), SITE(36014), t57805, uint32_t(1)); }); })}; invoke(t57802, NM(204), SITE(36015), t57803, uint32_t(5)); }); });
(void)({ const Value t57813 = P14_28766; ({ const Value t57814[] = {({ const Value t57815 = global(NM(126), SITE(36016)); ({ const Value t57816[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w3419, "", 2, {}, 2))}; invoke(t57815, NM(127), SITE(36017), t57816, uint32_t(2)); }); }), ({ const Value t57817[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_28767, undefined, t57817, uint32_t(1)); }), Value(1.2)}; invoke(t57813, NM(205), SITE(36018), t57814, uint32_t(3)); }); });
(void)({ const Value t57818 = P14_28766; ({ const Value t57819[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t57820[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_28767, undefined, t57820, uint32_t(1)); })}; invoke(t57818, NM(204), SITE(36019), t57819, uint32_t(5)); }); });
(void)({ const Value t57821 = P14_28766; ({ const Value t57822[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t57823 = K_28763; ({ const Value t57824[] = {({ const Value t57825 = K_28763; ({ const Value t57826[] = {({ const Value t57827 = L2_28768; ({ const Value t57828[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t57827, NM(229), SITE(36020), t57828, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t57829[] = {K_28763}; call(G.eve3_2639, undefined, t57829, uint32_t(1)); })))))}; invoke(t57825, NM(189), SITE(36021), t57826, uint32_t(3)); }); })}; invoke(t57823, NM(188), SITE(36022), t57824, uint32_t(1)); }); })}; invoke(t57821, NM(204), SITE(36023), t57822, uint32_t(5)); }); });
const Value t57830 = K_28763; needObject(t57830); Value c2_28770 = get(t57830, NM(99), SITE(36024));
(void)({ const double t57831 = Jmax(2.0, (0.55 * num(get(P14_28766, NM(191), SITE(36025))))); set(c2_28770, NM(135), Value(t57831), SITE(36026)); t57831; });
(void)({ const Value t57833 = ({ const Value t57832[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_28767, undefined, t57832, uint32_t(1)); }); set(c2_28770, NM(131), t57833, SITE(36027)); t57833; });
(void)({ const Value t57834 = c2_28770; invoke(t57834, NM(132), SITE(36028), nullptr, uint32_t(0)); });
(void)({ const Value t57835 = c2_28770; ({ const Value t57836[] = {({ const Value t57837 = P14_28766; ({ const Value t57838[] = {Value((-9.6))}; invoke(t57837, NM(76), SITE(36029), t57838, uint32_t(1)); }); }), ({ const Value t57839 = P14_28766; ({ const Value t57840[] = {Value(2.9)}; invoke(t57839, NM(198), SITE(36030), t57840, uint32_t(1)); }); }), Value((2.3 * num(get(P14_28766, NM(191), SITE(36031))))), Value((2.4 * num(get(P14_28766, NM(191), SITE(36032))))), Value(0.5), Value(0.0), Value(G.TAU50_2618)}; invoke(t57835, NM(133), SITE(36033), t57836, uint32_t(7)); }); });
(void)({ const Value t57841 = c2_28770; invoke(t57841, NM(136), SITE(36034), nullptr, uint32_t(0)); });
(void)({ const double t57842 = 0.9; set(c2_28770, NM(135), Value(t57842), SITE(36035)); t57842; });
(void)({ const Value t57843[] = {K_28763, P14_28766, listed({listed({Value((-19.5)), Value(8.0), TX(2117)}), listed({Value(9.6), Value(7.0), TX(2117)}), listed({Value(14.4), Value(8.4), TX(2117)}), listed({Value(19.6), Value(7.4), TX(2103)})}), s2_28769}; call(G.trees_2748, undefined, t57843, uint32_t(4)); });
for (Walk t57844(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t57844.next();) { Value a2_28774 = t57844.now();
(void)({ const Value t57845 = P14_28766; ({ const Value t57846[] = {Value((num(a2_28774) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t57847[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_28767, undefined, t57847, uint32_t(1)); })}; invoke(t57845, NM(204), SITE(36036), t57846, uint32_t(5)); }); });
}
Value t_28771 = ({ const Value t57848[] = {K_28763}; call(G.hourOf_2628, undefined, t57848, uint32_t(1)); });
if ((less(t_28771, Value(7.0), 1) && less(t_28771, Value(21.0), 0))) {
(void)({ const Value t57849[] = {K_28763, add(get(i_28764, NM(81), SITE(36037)), Value(4.0)), Value((num(get(i_28764, NM(74), SITE(36038))) - 0.6)), Value((4.0 + ((less(t_28771, Value(11.5), 1) && less(t_28771, Value(13.5), 0)) ? 4.0 : 0.0))), s2_28769, Value(26.0), made(SHAPE(534), {TX(2160)})}; call(G.crowd_2745, undefined, t57849, uint32_t(7)); });
}
return undefined;
}
Value w3418(const Call& c) { (void)c;  return Value(f3418(c[0], c[1], c[2])); }
// tunnelmouth 90922
Value f3420(Value K_28775, Value i_28776, Value T4_28777) { Globals& G = *now_; 
Value P14_28778 = ({ const Value t57850[] = {K_28775, T4_28777}; call(G.at6_2743, undefined, t57850, uint32_t(2)); }); Value f3_28779 = ({ const Value t57851[] = {K_28775}; call(G.near6_1913, undefined, t57851, uint32_t(1)); }); const Value t57852 = K_28775; needObject(t57852); Value L2_28780 = get(t57852, NM(190), SITE(36039)); Value n3_28781 = ({ const Value t57853[] = {K_28775}; call(G.eve3_2639, undefined, t57853, uint32_t(1)); });
(void)({ const Value t57854 = P14_28778; ({ const Value t57855[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t57856 = K_28775; ({ const Value t57857[] = {({ const Value t57858 = K_28775; ({ const Value t57859[] = {({ const Value t57860 = K_28775; ({ const Value t57861[] = {({ const Value t57862 = L2_28780; ({ const Value t57863[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t57862, NM(229), SITE(36040), t57863, uint32_t(1)); }); }), get(L2_28780, NM(238), SITE(36041)), Value(0.3)}; invoke(t57860, NM(189), SITE(36042), t57861, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_28781)))}; invoke(t57858, NM(189), SITE(36043), t57859, uint32_t(3)); }); }), Value(0.9)}; invoke(t57856, NM(188), SITE(36044), t57857, uint32_t(2)); }); })}; invoke(t57854, NM(204), SITE(36045), t57855, uint32_t(5)); }); });
(void)({ const Value t57864 = P14_28778; ({ const Value t57865[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t57866 = K_28775; ({ const Value t57867[] = {({ const Value t57868 = K_28775; ({ const Value t57869[] = {({ const Value t57870 = L2_28780; ({ const Value t57871[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t57870, NM(229), SITE(36046), t57871, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_28781))))}; invoke(t57868, NM(189), SITE(36047), t57869, uint32_t(3)); }); })}; invoke(t57866, NM(188), SITE(36048), t57867, uint32_t(1)); }); })}; invoke(t57864, NM(204), SITE(36049), t57865, uint32_t(5)); }); });
(void)({ const Value t57872 = P14_28778; ({ const Value t57873[] = {({ const Value t57874 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t57875[] = {Value(function(w3421, "", 1, {}, 2))}; invoke(t57874, NM(41), SITE(36050), t57875, uint32_t(1)); }); }), ({ const Value t57876[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_28779, undefined, t57876, uint32_t(1)); }), Value(1.0)}; invoke(t57872, NM(205), SITE(36051), t57873, uint32_t(3)); }); });
(void)({ const Value t57877 = P14_28778; ({ const Value t57878[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t57879[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_28779, undefined, t57879, uint32_t(1)); })}; invoke(t57877, NM(204), SITE(36052), t57878, uint32_t(5)); }); });
(void)({ const Value t57880[] = {K_28775, P14_28778, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2161), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate2_2645, undefined, t57880, uint32_t(9)); });
(void)({ const Value t57881[] = {K_28775, P14_28778, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2162), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_2749, undefined, t57881, uint32_t(8)); });
Value t_28782 = ({ const Value t57882[] = {K_28775}; call(G.hourOf_2628, undefined, t57882, uint32_t(1)); });
if ((less(t_28782, Value(5.5), 1) || less(t_28782, Value(0.5), 0))) {
{ double e_28784 = 0.0;
for (; (e_28784 < 3.0); (e_28784 = (e_28784 + 1.0))) {
(void)({ const Value t57884[] = {K_28775, add(get(i_28776, NM(81), SITE(36053)), Value(3.0)), Value((num(get(i_28776, NM(74), SITE(36054))) - 0.5)), Value(({ double t57885 = (num(get(i_28776, NM(72), SITE(36055))) * 5.0); (t57885 + e_28784); })), Value(26.0), Value(1.2)}; call(G.goes_2747, undefined, t57884, uint32_t(6)); });
} }
}
(void)({ const Value t57886[] = {K_28775, P14_28778, Value((-8.0)), Value(6.5), TX(2103), ({ const Value t57887[] = {get(i_28776, NM(72), SITE(36056)), Value(6.0)}; call(G.mod2_2693, undefined, t57887, uint32_t(2)); })}; call(G.grow2_2680, undefined, t57886, uint32_t(6)); });
return undefined;
}
Value w3420(const Call& c) { (void)c;  return Value(f3420(c[0], c[1], c[2])); }
// shrines 91038
Value f3431(Value K_28868, Value i_28869, Value T4_28870) { Globals& G = *now_; 
Value P14_28871 = ({ const Value t58086[] = {K_28868, T4_28870}; call(G.at6_2743, undefined, t58086, uint32_t(2)); }); Value s2_28872 = get(i_28869, NM(72), SITE(36128)); Value f3_28873 = ({ const Value t58087[] = {K_28868}; call(G.near6_1913, undefined, t58087, uint32_t(1)); }); bool red_28874 = less(({ const Value t58088 = T4_28870; ({ const Value t58089[] = {Value(1.0)}; invoke(t58088, NM(97), SITE(36129), t58089, uint32_t(1)); }); }), Value(0.4), 0); double w_28875 = (8.0 + (3.0 * num(({ const Value t58090 = T4_28870; ({ const Value t58091[] = {Value(2.0)}; invoke(t58090, NM(97), SITE(36130), t58091, uint32_t(1)); }); }))));
(void)({ const Value t58092[] = {K_28868, P14_28871, listed({listed({Value((-12.0)), Value(16.0), TX(2187)}), listed({Value((-8.0)), Value(13.0), TX(2118)}), listed({Value(9.0), Value(15.0), TX(2187)}), listed({Value(13.0), Value(18.0), TX(2187)}), listed({Value(17.0), Value(11.0), TX(2118)})}), s2_28872}; call(G.trees_2748, undefined, t58092, uint32_t(4)); });
(void)f3394(K_28868, P14_28871, 2.0, w_28875, made(SHAPE(540), {s2_28872, Value(red_28874)}));
(void)({ const Value t58093[] = {K_28868, P14_28871, Value((-7.6)), Value(5.4), (red_28874 ? G.VERM_2624 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(541), {(less(({ const Value t58096 = T4_28870; ({ const Value t58097[] = {Value(3.0)}; invoke(t58096, NM(97), SITE(36131), t58097, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t58095 = listed({TX(2191), TX(2192), TX(2193), TX(2194)}); element(t58095, ({ const Value t58094[] = {s2_28872, Value(4.0)}; call(G.mod2_2693, undefined, t58094, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_28874)})}; call(G.torii_2650, undefined, t58093, uint32_t(6)); });
for (Walk t58098(listed({Value((-11.6)), Value((-4.0))})); t58098.next();) { Value a2_28876 = t58098.now();
(void)({ const Value t58099[] = {K_28868, P14_28871, a2_28876, Value(1.9)}; call(G.lantern_2737, undefined, t58099, uint32_t(4)); });
}
(void)({ const Value t58100 = P14_28871; ({ const Value t58101[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t58102[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_28873, undefined, t58102, uint32_t(1)); })}; invoke(t58100, NM(204), SITE(36132), t58101, uint32_t(5)); }); });
(void)({ const Value t58103 = P14_28871; ({ const Value t58104[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t58105[] = {element(G.WOOD2_2732, 0.0)}; call(f3_28873, undefined, t58105, uint32_t(1)); }), Value(1.6)}; invoke(t58103, NM(205), SITE(36133), t58104, uint32_t(3)); }); });
(void)({ const Value t58106 = P14_28871; ({ const Value t58107[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t58108[] = {element(G.TILE5_2731, 0.0)}; call(f3_28873, undefined, t58108, uint32_t(1)); })}; invoke(t58106, NM(203), SITE(36134), t58107, uint32_t(2)); }); });
if (((less(({ const Value t58109 = T4_28870; ({ const Value t58110[] = {Value(5.0)}; invoke(t58109, NM(97), SITE(36135), t58110, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t58111[] = {K_28868}; call(G.hourOf_2628, undefined, t58111, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t58112[] = {K_28868}; call(G.hourOf_2628, undefined, t58112, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t58113 = K_28868; ({ const Value t58114[] = {add(get(i_28869, NM(81), SITE(36136)), Value(1.0)), Value((num(get(i_28869, NM(74), SITE(36137))) - 0.3)), ({ Obj* t58115 = object(2); copyInto(t58115, ({ const Value t58116 = K_28868; ({ const Value t58117[] = {s2_28872}; invoke(t58116, NM(323), SITE(36138), t58117, uint32_t(1)); }); })); t58115->put(NM(85), Value(1.0)); Value{t58115}; })}; invoke(t58113, NM(96), SITE(36139), t58114, uint32_t(3)); }); });
}
return undefined;
}
Value w3431(const Call& c) { (void)c;  return Value(f3431(c[0], c[1], c[2])); }
// function 98222
Value w3608(const Call& c) { (void)c;     Value y_30186 = c[0]; Value i_30187 = c[1]; Value l_30188 = c[2]; 
return Value((!truthy(i_30187) || ((num(y_30186) - num(element(l_30188, (num(i_30187) - 1.0)))) > 0.12)));
}
// p 98268
Value f3618(double t_30254, Value y_30255, double x_30247, Value w_30242, Value z_30248) { 
return listed({Value((x_30247 + ((num(w_30242) / 2.0) * std::sin(t_30254)))), y_30255, Value((num(z_30248) - ((num(w_30242) / 2.0) * std::cos(t_30254))))});
}
// function 98350
Value w3641(const Call& c) { (void)c;     Value q2_30363 = c[0]; 
return get(q2_30363, NM(155), SITE(38328));
}
// function 98710
Value w3699(const Call& c) { (void)c;   Box* phi_30659 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back4_30684 = truthy(c.fn->held_()[1]);  Value s2_30686 = c[0]; 
return Value(({ double t61919 = ({ double t61916 = ({ double t61915 = std::fabs(num(get(s2_30686, NM(297), SITE(38742)))); Jmax(t61915, std::fabs(num(get(s2_30686, NM(597), SITE(38743))))); }); (t61916 * std::sin(num(phi_30659->v))); }); (t61919 + ({ Value t61918 = (back4_30684 ? ({ Value t61917 = get(s2_30686, NM(169), SITE(38744)); add(t61917, get(s2_30686, NM(827), SITE(38745))); }) : Value((-num(get(s2_30686, NM(169), SITE(38746)))))); (num(t61918) * std::cos(num(phi_30659->v))); })); }));
}
// col 98776
Value f3714(Value x_30772, Value cols_30762, Value sc_30752, Value M6_30761, Value sg_30760, Value out7_30754) { 
double k_30773 = Jround((num(x_30772) * 50.0));
Value p_30774 = ({ const Value t61971 = cols_30762; ({ const Value t61972[] = {Value(k_30773)}; invoke(t61971, NM(147), SITE(38800), t61972, uint32_t(1)); }); });
if (!truthy(p_30774)) {
(void)({ const Value t61973 = cols_30762; ({ const Value t61974[] = {Value(k_30773), (p_30774 = ({ const Value t61975 = sc_30752; ({ const Value t61976[] = {Value((num(M6_30761) - (num(sg_30760) * num(x_30772)))), out7_30754}; invoke(t61975, NM(199), SITE(38801), t61976, uint32_t(2)); }); }))}; invoke(t61973, NM(150), SITE(38802), t61974, uint32_t(2)); }); });
}
return p_30774;
}
// at11 101847
Value f3841(Value z_31551, double d_31552, Value y02_31546, Value y12_31547, Value trim__31486, Value two6_31472, Value body__31485, Value D9_31480, Value A3_31465, Value high4_31464, Value S37_31463) { 
Value o_31554 = f3842(0.6, y02_31546, y12_31547, z_31551, d_31552, trim__31486, two6_31472, body__31485, D9_31480, A3_31465, high4_31464, S37_31463);
return f3836((({ Value t63322 = lengthOf(({ const Value t63320 = o_31554; ({ const Value t63321[] = {Value(function(w3844, "", 1, {}, 2))}; invoke(t63320, NM(4), SITE(39558), t63321, uint32_t(1)); }); }), SITE(39559)); less(t63322, Value((num(lengthOf(o_31554, SITE(39560))) * 0.3)), 1); }) ? o_31554 : f3842(0.16, y02_31546, y12_31547, z_31551, d_31552, trim__31486, two6_31472, body__31485, D9_31480, A3_31465, high4_31464, S37_31463)), 2.0);
}
// up6 102180
double f3900(double m4_31866, Value Ol_31799, Value len_31791) { 
return (({ Value t64155 = f3899(m4_31866, Ol_31799, len_31791); (num(t64155) - num(f3899((m4_31866 - 12.0), Ol_31799, len_31791))); }) / 12.0);
}
// function 102361
Value w3936(const Call& c) { (void)c;   const double kS_31793 = num(c.fn->held_()[0]); const double S37_31785 = num(c.fn->held_()[1]); const double sideY_31794 = num(c.fn->held_()[2]); const double TT_31787 = num(c.fn->held_()[3]);  Value p_32102 = c[0]; 
return ({ Value t64373 = element(p_32102, 2.0); f3915(t64373, element(p_32102, 1.0), kS_31793, S37_31785, sideY_31794, TT_31787); });
}
// function 102629
Value w3996(const Call& c) { (void)c;   const Value a2_32413 = c.fn->held_()[0];  Value v_32421 = c[0]; Value i_32422 = c[1]; 
return Value((num(v_32421) - num(element(a2_32413, i_32422))));
}
// back4 102633
Value f3998(Value p_32429, double tw_31795, double kE_31797, double S37_31785, double sideY_31794, double th_31796, double TT_31787) { 
return ({ Value t64558 = element(p_32429, 0.0); f3916(t64558, element(p_32429, 1.0), Value(0.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); });
}
Value w3998(const Call& c) { (void)c; const double tw_31795 = num(c.fn->held_()[0]); const double kE_31797 = num(c.fn->held_()[1]); const double S37_31785 = num(c.fn->held_()[2]); const double sideY_31794 = num(c.fn->held_()[3]); const double th_31796 = num(c.fn->held_()[4]); const double TT_31787 = num(c.fn->held_()[5]); return Value(f3998(c[0], tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787)); }
// function 102777
Value w4023(const Call& c) { (void)c;     Value p_32537 = c[0]; 
return element(p_32537, 0.0);
}
// front 102903
Value w4044(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32612 = c.fn->held_()[0]; const Value low9_32616 = c.fn->held_()[1]; const Value s2_32613 = c.fn->held_()[2]; const Value open10_32617 = c.fn->held_()[3]; const double w_32615 = num(c.fn->held_()[4]); const Value near11_32619 = c.fn->held_()[5];  Value P14_32628 = c[0]; 
(void)({ const Value t64815 = P14_32628; ({ const Value t64816[] = {({ Value t64818 = element(get(q2_32612, NM(97), SITE(40329)), 0.0); add(t64818, ({ const Value t64817 = get(q2_32612, NM(1714), SITE(40330)); truthy(t64817) ? t64817 : Value(0.0); })); }), element(get(q2_32612, NM(97), SITE(40331)), 1.0), Value(({ Value t64820 = element(get(q2_32612, NM(97), SITE(40332)), 2.0); (num(t64820) - num(({ const Value t64819 = get(q2_32612, NM(313), SITE(40333)); truthy(t64819) ? t64819 : Value(0.0); }))); }))}; invoke(t64815, NM(513), SITE(40334), t64816, uint32_t(3)); }); });
(void)({ const Value t64821[] = {P14_32628, Value(({ Value t64822 = element(get(q2_32612, NM(97), SITE(40335)), 0.0); (num(t64822) - (num(element(get(q2_32612, NM(97), SITE(40336)), 2.0)) * 0.3)); })), Value((num(low9_32616) - 5.0))}; call(G.below_3176, undefined, t64821, uint32_t(3)); });
(void)({ const Value t64823 = P14_32628; ({ const Value t64824[] = {({ const Value t64825[] = {s2_32613}; call(G.shell2_3167, undefined, t64825, uint32_t(1)); })}; invoke(t64823, NM(154), SITE(40337), t64824, uint32_t(1)); }); });
Value v_32629 = get(q2_32612, NM(1715), SITE(40338)); Value H5_32630 = get(q2_32612, NM(1696), SITE(40339));
if (truthy(H5_32630)) {
{
Value d2_32634 = ({ const Value t64826[] = {element(H5_32630, 0.0), element(H5_32630, 1.0), Value((num(element(v_32629, 0.0)) - 1.0)), element(H5_32630, 2.0), Value(6.0), ({ const Value t64827 = element(H5_32630, 3.0); truthy(t64827) ? t64827 : Value(0.0); }), Value(0.0)}; call(G.pan_3164, undefined, t64826, uint32_t(7)); });
(void)({ const Value t64828 = P14_32628; ({ const Value t64829[] = {d2_32634, element(H5_32630, 0.0), element(v_32629, 0.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.25), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t64828, NM(192), SITE(40340), t64829, uint32_t(4)); }); });
(void)({ const Value t64830 = P14_32628; ({ const Value t64831[] = {glue({TX(2295), Value((num(element(H5_32630, 2.0)) - 1.0)), TX(25), Value((num(element(v_32629, 0.0)) - 2.0)), TX(2312), add(element(H5_32630, 2.0), Value(1.0)), TX(25), ({ const Value t64832[] = {({ const Value t64833[] = {element(H5_32630, 0.0), element(v_32629, 0.0), Value(0.6)}; call(G.I_3160, undefined, t64833, uint32_t(3)); })}; call(G.N4_3159, undefined, t64832, uint32_t(1)); }), TX(183), add(element(H5_32630, 1.0), Value(2.0)), TX(25), ({ const Value t64834[] = {({ const Value t64835[] = {element(H5_32630, 0.0), element(v_32629, 0.0), Value(0.4)}; call(G.I_3160, undefined, t64835, uint32_t(3)); })}; call(G.N4_3159, undefined, t64834, uint32_t(1)); }), TX(183), element(H5_32630, 1.0), TX(25), add(element(H5_32630, 0.0), Value(2.0))}), Value(0.5), TX(2299), Value(0.6)}; invoke(t64830, NM(1709), SITE(40341), t64831, uint32_t(4)); }); });
if (!equal(element(H5_32630, 4.0), Value(0.0))) {
(void)({ const Value t64836 = P14_32628; ({ const Value t64837[] = {glue({TX(2295), Value((-num(element(H5_32630, 1.0)))), TX(25), element(H5_32630, 0.0), TX(2314), ({ Value t64839 = element(H5_32630, 0.0); add(t64839, Value((2.0 * num(({ const Value t64838 = element(H5_32630, 3.0); truthy(t64838) ? t64838 : Value(0.0); }))))); }), TX(183), element(H5_32630, 1.0), TX(25), element(H5_32630, 0.0)}), Value(0.5), TX(2299), Value(0.6)}; invoke(t64836, NM(156), SITE(40342), t64837, uint32_t(4)); }); });
}
}
}
bool own8_32631 = equal(({ Value t64841; t64841 = ({ const Value t64842 = get(q2_32612, NM(1716), SITE(40343)); if (t64842.none()) goto L64840; element(t64842, 2.0); }); L64840: t64841; }), TX(1430));
if (own8_32631) {
(void)({ Arr* t64843 = array(2); t64843->push(P14_32628); spread(t64843, get(q2_32612, NM(1716), SITE(40344))); const Value t64843r = call(G.bump2_5903, undefined, t64843->a, uint32_t(t64843->n)); keep(t64843); t64843r; });
}
(void)({ const Value t64844[] = {P14_32628, ({ const Value t64845[] = {s2_32613}; call(G.shell2_3167, undefined, t64845, uint32_t(1)); }), Value(function(w4045, "", 0, {q2_32612, P14_32628}, 2))}; call(G.inside7_3169, undefined, t64844, uint32_t(3)); });
(void)f4022(P14_32628, s2_32613, ({ const Value t64846 = get(q2_32612, NM(107), SITE(40345)); !t64846.none() ? t64846 : Value(1.0); }));
if (truthy(({ const Value t64847 = get(q2_32612, NM(1716), SITE(40346)); !truthy(t64847) ? t64847 : Value(!own8_32631); }))) {
(void)({ Arr* t64848 = array(2); t64848->push(P14_32628); spread(t64848, get(q2_32612, NM(1716), SITE(40347))); const Value t64848r = call(G.bump2_5903, undefined, t64848->a, uint32_t(t64848->n)); keep(t64848); t64848r; });
}
Value d_32632 = ({ Arr* t64849 = array(1); spread(t64849, v_32629); const Value t64849r = call(G.pan_3164, undefined, t64849->a, uint32_t(t64849->n)); keep(t64849); t64849r; }); double at11_32633 = (({ double t64851 = (-num(({ const Value t64850[] = {P14_32628, q2_32612}; call(G.drv_3174, undefined, t64850, uint32_t(2)); }))); (t64851 * num(element(v_32629, 1.0))); }) * 0.47);
if (truthy(open10_32617)) {
{
(void)({ const Value t64852[] = {P14_32628, ({ const Value t64853[] = {Value((-w_32615)), Value((num(element(v_32629, 0.0)) - 1.0)), Value(w_32615), Value(200.0)}; call(G.bx_3162, undefined, t64853, uint32_t(4)); }), Value(function(w4046, "", 0, {P14_32628, v_32629, q2_32612, Value(at11_32633)}, 2))}; call(G.inside7_3169, undefined, t64852, uint32_t(3)); });
(void)({ const Value t64854 = P14_32628; ({ const Value t64855[] = {d_32632, element(v_32629, 0.0), element(v_32629, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3172, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t64854, NM(192), SITE(40348), t64855, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t64858 = element(v_32629, 0.0); Value t64859 = ({ Value t64857 = element(v_32629, 2.0); add(t64857, ({ const Value t64856 = element(v_32629, 6.0); truthy(t64856) ? t64856 : Value(0.0); })); }); f4024(P14_32628, d_32632, t64858, t64859, get(q2_32612, NM(1712), SITE(40349))); });
(void)({ const Value t64860[] = {P14_32628, d_32632, Value(function(w4047, "", 0, {P14_32628, v_32629, Value(at11_32633)}, 2))}; call(G.inside7_3169, undefined, t64860, uint32_t(3)); });
}
}
if (!truthy(open10_32617)) {
(void)({ const Value t64861 = P14_32628; ({ const Value t64862[] = {({ const Value t64863[] = {Value((-7.0)), Value((num(element(v_32629, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_32629, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3162, undefined, t64863, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t64861, NM(154), SITE(40350), t64862, uint32_t(3)); }); });
}
(void)({ const Value t64864[] = {P14_32628, add(element(v_32629, 0.0), Value(1.4)), element(v_32629, 1.0)}; call(G.wipe2_3179, undefined, t64864, uint32_t(3)); });
(void)({ const Value t64865 = q2_32612; ({ const Value t64866[] = {P14_32628}; invoke(t64865, NM(507), SITE(40351), t64866, uint32_t(1)); }); });
if (!equal(get(q2_32612, NM(1717), SITE(40352)), Value(0.0))) {
(void)({ Arr* t64867 = array(2); t64867->push(P14_32628); spread(t64867, ({ const Value t64875 = get(q2_32612, NM(1717), SITE(40353)); truthy(t64875) ? t64875 : listed({add(({ const Value t64871 = ({ Value t64869; t64869 = ({ const Value t64870 = get(q2_32612, NM(1716), SITE(40354)); if (t64870.none()) goto L64868; element(t64870, 0.0); }); L64868: t64869; }); !t64871.none() ? t64871 : low9_32616; }), Value(8.0)), (equal(({ Value t64873; t64873 = ({ const Value t64874 = get(q2_32612, NM(542), SITE(40355)); if (t64874.none()) goto L64872; element(t64874, 1.0); }); L64872: t64873; }), TX(2315)) ? TX(2315) : TX(1685))}); })); const Value t64867r = call(G.plate3_5904, undefined, t64867->a, uint32_t(t64867->n)); keep(t64867); t64867r; });
}
if (truthy(({ const bool t64876 = !equal(get(q2_32612, NM(1717), SITE(40356)), Value(0.0)); !t64876 ? Value(t64876) : get(q2_32612, NM(255), SITE(40357)); }))) {
(void)({ Arr* t64877 = array(4); t64877->push(P14_32628); spread(t64877, ({ const Value t64878 = get(q2_32612, NM(1717), SITE(40358)); truthy(t64878) ? t64878 : Value(array()); })); t64877->push(Value(0.0)); t64877->push(get(q2_32612, NM(255), SITE(40359))); const Value t64877r = call(G.plate3_5904, undefined, t64877->a, uint32_t(t64877->n)); keep(t64877); t64877r; });
}
if (!equal(get(q2_32612, NM(764), SITE(40360)), Value(0.0))) {
(void)({ Arr* t64879 = array(4); t64879->push(P14_32628); t64879->push(({ const Value t64883 = ({ Value t64881; t64881 = ({ const Value t64882 = get(q2_32612, NM(764), SITE(40361)); if (t64882.none()) goto L64880; element(t64882, 1.0); }); L64880: t64881; }); !t64883.none() ? t64883 : Value((w_32615 - 5.0)); })); t64879->push(near11_32619); spread(t64879, (truthy(get(q2_32612, NM(764), SITE(40365))) ? listed({add(element(get(q2_32612, NM(764), SITE(40362)), 0.0), Value(4.0)), element(get(q2_32612, NM(764), SITE(40363)), 2.0), ({ const Value t64884 = element(get(q2_32612, NM(764), SITE(40364)), 3.0); truthy(t64884) ? t64884 : TX(1430); })}) : listed({Value(17.0), Value(12.0), TX(1430)}))); const Value t64879r = call(G.ears2_3178, undefined, t64879->a, uint32_t(t64879->n)); keep(t64879); t64879r; });
}
(void)({ const Value t64885 = P14_32628; ({ const Value t64886[] = {({ const Value t64887[] = {s2_32613}; call(G.shell2_3167, undefined, t64887, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t64885, NM(156), SITE(40366), t64886, uint32_t(4)); }); });
(void)({ Value t64889; t64889 = ({ const Value t64890 = q2_32612; const Value t64891 = get(t64890, NM(454), SITE(40367)); if (t64891.none()) goto L64888; ({ const Value t64892[] = {P14_32628, Value(0.0)}; call(t64891, t64890, t64892, uint32_t(2)); }); }); L64888: t64889; });
return undefined;
}
// fend 106344
Value f4081(Value P14_32809) { Globals& G = *now_; 
Value d_32810 = ({ const Value t65544[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3161, undefined, t65544, uint32_t(4)); });
(void)({ const Value t65545 = P14_32809; ({ const Value t65546[] = {d_32810, TX(1430)}; invoke(t65545, NM(169), SITE(40636), t65546, uint32_t(2)); }); });
(void)({ const Value t65547 = P14_32809; ({ const Value t65548[] = {d_32810, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.5), G.SH_3170, Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t65547, NM(1710), SITE(40637), t65548, uint32_t(4)); }); });
(void)({ const Value t65549 = P14_32809; ({ const Value t65550[] = {d_32810, Value(0.6), TX(2299), Value(0.7)}; invoke(t65549, NM(1709), SITE(40638), t65550, uint32_t(4)); }); });
return undefined;
}
// function 119877
Value w4098(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32889 = c.fn->held_()[0]; const Value K_32892 = c.fn->held_()[1]; const Value more7_32894 = c.fn->held_()[2]; const Value names6_32893 = c.fn->held_()[3]; const Value two6_32896 = c.fn->held_()[4]; const Value body3_32895 = c.fn->held_()[5]; const Value gl_32888 = c.fn->held_()[6]; const Value out7_32890 = c.fn->held_()[7];  Value p_32909 = c[0]; Value n3_32910 = c[1]; 
Value side7_32911 = f3858(made(SHAPE(600), {get(q2_32889, NM(9), SITE(40781)), get(q2_32889, NM(525), SITE(40782)), get(q2_32889, NM(1057), SITE(40783)), get(q2_32889, NM(1694), SITE(40784)), (less(lengthOf(get(K_32892, NM(506), SITE(40785)), SITE(40786)), Value(1.0), 1) ? n3_32910 : ({ 0.0; undefined; })), more7_32894})); double h4_32912 = (num(get(p_32909, NM(401), SITE(40787))) * 100.0); Value E2_32913 = ({ const Value t65807 = ({ Value t65806 = G.KINDS7_3188; element(t65806, element(names6_32893, n3_32910)); }); truthy(t65807) ? t65807 : f3882(((h4_32912 > 220.0) ? 245.0 : 180.0), h4_32912, ((h4_32912 > 220.0) ? 200.0 : 95.0), Value((h4_32912 > 220.0))); });
(void)({ const Value t65812 = ({ const bool t65811 = !!truthy(get(side7_32911, NM(240), SITE(40788))); !t65811 ? Value(t65811) : ({ const Value t65808 = regex(TX(2367), ""); ({ const Value t65809[] = {({ const Value t65810 = element(names6_32893, n3_32910); truthy(t65810) ? t65810 : TX(26); })}; invoke(t65808, NM(186), SITE(40789), t65809, uint32_t(1)); }); }); }); set(side7_32911, NM(240), t65812, SITE(40790)); t65812; });
(void)({ Value t65815 = (truthy(({ const Value t65813 = n3_32910; !truthy(t65813) ? t65813 : two6_32896; })) ? two6_32896 : body3_32895); Value t65816 = (truthy(n3_32910) ? null : two6_32896); f4097(side7_32911, E2_32913, t65815, t65816, more7_32894, (num(({ Value t65814 = get(p_32909, NM(507), SITE(40791)); add(t65814, get(p_32909, NM(508), SITE(40792))); })) / 2.0), n3_32910, gl_32888, q2_32889, out7_32890); });
return undefined;
}
// sides 125472
Value f4129(Value i_33061, Value C3_33062, Value P14_33063, Value O2_33064) { Globals& G = *now_; 
Value q2_33065 = element(G.SIDES2_3668, i_33061);
if (!truthy(q2_33065)) {
return null;
}
double s2_33066 = (equal(get(C3_33062, NM(77), SITE(40914)), TX(32)) ? 1.0 : (-1.0)); Value near11_33067 = ({ const Value t66017[] = {P14_33063, O2_33064, Value(s2_33066), get(q2_33065, NM(173), SITE(40915))}; construct(G.Wall_3647, t66017, uint32_t(4)); }); Value far6_33068 = ({ const Value t66019 = get(q2_33065, NM(305), SITE(40916)); !truthy(t66019) ? t66019 : ({ const Value t66018[] = {P14_33063, O2_33064, Value((-s2_33066)), (equal(get(q2_33065, NM(305), SITE(40919)), TX(2372)) ? get(q2_33065, NM(173), SITE(40917)) : get(q2_33065, NM(305), SITE(40918)))}; construct(G.Wall_3647, t66018, uint32_t(4)); }); });
return made(SHAPE(605), {near11_33067, far6_33068, Value(function(w4134, "clip", 2, {q2_33065, C3_33062, i_33061, Value(s2_33066), near11_33067, far6_33068}, 0)), Value(function(w4136, "draw", 1, {near11_33067, far6_33068, q2_33065, P14_33063}, 0))});
}
// function 131595
Value w4213(const Call& c) { Globals& G = *now_; (void)c;   const Value head5_33644 = c.fn->held_()[0];  Value c2_33645 = c[0]; 
return Value(equal(({ const Value t67370[] = {c2_33645}; call(G.headOf_3929, undefined, t67370, uint32_t(1)); }), head5_33644));
}
// function 139409
Value w4258(const Call& c) { (void)c;   const Value x_33969 = c.fn->held_()[0];  Value y_33970 = c[0]; 
return Value(({ Value t67844 = get(y_33970, NM(154), SITE(42005)); equal(t67844, get(x_33969, NM(154), SITE(42006))); }));
}
// ok 139677
Value w4360(const Call& c) { (void)c;   Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_34255 = c[0]; 
return f4363(s2_34255, own8_33890, stamp3_33889);
}
// othersRun 141841
Value f4507(Value s2_34729, Value e_34730, Value mine4_34731) { Globals& G = *now_; 
Value l_34732 = get(e_34730, NM(1969), SITE(44331)); Value next3_34733 = Value(array());
{ double k_34734 = 0.0;
for (; ({ double t70336 = k_34734; less(Value(t70336), lengthOf(l_34732, SITE(44332)), 0); }); (void)(k_34734 = (k_34734 + 2.0))) {
{
Value x_34735 = element(l_34732, k_34734); Value y_34736 = element(l_34732, (k_34734 + 1.0));
if ((equal(x_34735, TX(2704)) || equal(y_34736, TX(2704)))) {
{
(void)({ const Value t70337 = next3_34733; ({ const Value t70338[] = {mine4_34731}; invoke(t70337, NM(5), SITE(44333), t70338, uint32_t(1)); }); });
continue;
}
}
Value w_34737 = (truthy(y_34736) ? f4509(s2_34729, e_34730, x_34735, y_34736) : x_34735);
if (equal(get(e_34730, NM(9), SITE(44334)), TX(511))) {
(void)({ const Value t70339[] = {s2_34729, e_34730, w_34737, Value(10.0)}; call(G.gain_4333, undefined, t70339, uint32_t(4)); });
}
(void)({ const Value t70340 = next3_34733; ({ const Value t70341[] = {w_34737}; invoke(t70340, NM(5), SITE(44335), t70341, uint32_t(1)); }); });
}
} }
return next3_34733;
}
// go4 141874
Value f4510(Value id_34751, Value e_34747, Value s2_34746) { Globals& G = *now_; 
Value f3_34752 = ({ const Value t70371[] = {e_34747, id_34751}; call(G.fieldOf_4334, undefined, t70371, uint32_t(2)); }); Value p_34753 = ({ const Value t70372[] = {s2_34746, id_34751}; call(G.person5_4248, undefined, t70372, uint32_t(2)); });
return ({ const Value t70373[] = {s2_34746, id_34751, get(e_34747, NM(1300), SITE(44375)), made(SHAPE(711), {({ const Value t70374 = get(e_34747, NM(1920), SITE(44376)); !truthy(t70374) ? t70374 : Value(!truthy(get(e_34747, NM(59), SITE(44377)))); }), Value((truthy(f3_34752) ? ({ double t70381 = ({ Value t70377 = ({ Value t70376 = get(({ Value t70375 = G.T3_4166; element(t70375, get(f3_34752, NM(78), SITE(44378))); }), NM(1774), SITE(44379)); element(t70376, get(e_34747, NM(1300), SITE(44380))); }); (num(t70377) * num(get(f3_34752, NM(107), SITE(44381)))); }); (t70381 / ({ Value t70380 = ({ Value t70379 = get(({ Value t70378 = G.T3_4166; element(t70378, get(p_34753, NM(78), SITE(44382))); }), NM(1774), SITE(44383)); element(t70379, get(e_34747, NM(1300), SITE(44384))); }); (num(t70380) * num(get(p_34753, NM(820), SITE(44385)))); })); }) : 1.0))})}; call(G.theirRun_5993, undefined, t70373, uint32_t(4)); });
}
// nextRun 141910
Value f4520(Value s2_34779) { Globals& G = *now_; 
Value e_34780 = get(s2_34779, NM(1899), SITE(44500));
if ((!truthy(e_34780) || !equal(get(e_34780, NM(1681), SITE(44501)), TX(494)))) {
return null;
}
Value car3_34781 = ({ const Value t70478[] = {s2_34779}; call(G.carOf_4321, undefined, t70478, uint32_t(1)); }); Value race_34782 = ({ const bool t70479 = equal(get(e_34780, NM(988), SITE(44502)), TX(2798)); !t70479 ? Value(t70479) : get(e_34780, NM(1967), SITE(44503)); }); Value t_34783 = (truthy(race_34782) ? get(e_34780, NM(1968), SITE(44504)) : null); double w_34784 = (truthy(({ const Value t70481 = race_34782; !truthy(t70481) ? t70481 : get(e_34780, NM(1920), SITE(44507)); })) ? ({ Value t70480 = get(e_34780, NM(1921), SITE(44505)); Jmax(num(t70480), num(get(t_34783, NM(1921), SITE(44506)))); }) : 0.0);
return made(SHAPE(717), {get(e_34780, NM(9), SITE(44508)), get(e_34780, NM(988), SITE(44509)), get(e_34780, NM(1300), SITE(44510)), (truthy(get(e_34780, NM(1664), SITE(44511))) ? TX(3082) : TX(639)), f4511(s2_34779, car3_34781), (truthy(({ const Value t70482 = get(e_34780, NM(1920), SITE(44513)); !truthy(t70482) ? t70482 : race_34782; })) ? get(e_34780, NM(1921), SITE(44512)) : null), get(s2_34779, NM(395), SITE(44514)), Value(!truthy(lengthOf(get(e_34780, NM(1802), SITE(44515)), SITE(44516)))), Value((truthy(get(e_34780, NM(1286), SITE(44518))) ? (truthy(get(e_34780, NM(1979), SITE(44517))) ? 30.0 : 12.0) : 45.0)), Value(!truthy(get(e_34780, NM(1971), SITE(44519)))), f4515(s2_34779), get(e_34780, NM(1920), SITE(44520)), Value(!!truthy(get(e_34780, NM(59), SITE(44521)))), get(e_34780, NM(894), SITE(44522)), (truthy(race_34782) ? made(SHAPE(718), {({ const Value t70483[] = {Value((truthy(get(e_34780, NM(1920), SITE(44525))) ? (w_34784 - num(get(e_34780, NM(1921), SITE(44523)))) : Jmax(0.0, (-num(get(e_34780, NM(894), SITE(44524)))))))}; call(G.r2_4147, undefined, t70483, uint32_t(1)); }), ({ const Value t70484[] = {Value((truthy(get(e_34780, NM(1920), SITE(44528))) ? (w_34784 - num(get(t_34783, NM(1921), SITE(44526)))) : Jmax(0.0, num(get(e_34780, NM(894), SITE(44527))))))}; call(G.r2_4147, undefined, t70484, uint32_t(1)); })}) : made(SHAPE(718), {Value(0.0), Value(0.0)})), (truthy(race_34782) ? made(SHAPE(719), {get(e_34780, NM(1967), SITE(44529)), (truthy(get(e_34780, NM(1976), SITE(44532))) ? ({ const Value t70485[] = {get(e_34780, NM(1976), SITE(44530))}; call(G.carName_4167, undefined, t70485, uint32_t(1)); }) : ({ const Value t70486[] = {s2_34779, get(e_34780, NM(1967), SITE(44531))}; call(G.nameOf_4249, undefined, t70486, uint32_t(2)); })), get(t_34783, NM(78), SITE(44533)), get(t_34783, NM(1438), SITE(44534)), get(t_34783, NM(1919), SITE(44535)), get(t_34783, NM(1921), SITE(44536)), (truthy(get(t_34783, NM(1919), SITE(44541))) ? ({ const Value t70487[] = {Value(({ Value t70490 = get(t_34783, NM(1919), SITE(44537)); (num(t70490) / num(({ Value t70489 = get(({ Value t70488 = G.T3_4166; element(t70488, get(t_34783, NM(78), SITE(44538))); }), NM(1774), SITE(44539)); element(t70489, get(e_34780, NM(1300), SITE(44540))); }))); }))}; call(G.r3_4148, undefined, t70487, uint32_t(1)); }) : Value(1.0))}) : null)});
}
// today2 142572
Value f4572(Value s2_34982) { Globals& G = *now_; 
Value refs_34983 = ({ Arr* t71476 = array(3); spread(t71476, ({ const Value t71477 = get(s2_34982, NM(1363), SITE(45567)); ({ const Value t71478[] = {Value(function(w4573, "", 1, {}, 2))}; invoke(t71477, NM(41), SITE(45568), t71478, uint32_t(1)); }); })); spread(t71476, (truthy(get(s2_34982, NM(1890), SITE(45569))) ? listed({TX(3040)}) : Value(array()))); spread(t71476, ({ const Value t71479 = get(s2_34982, NM(1897), SITE(45570)); ({ const Value t71480[] = {Value(function(w4574, "", 2, {}, 2))}; invoke(t71479, NM(41), SITE(45571), t71480, uint32_t(1)); }); })); Value{t71476}; }); Value car3_34984 = ({ const Value t71487 = ({ const Value t71486 = ({ const Value t71485 = get(s2_34982, NM(1890), SITE(45572)); truthy(t71485) ? t71485 : element(({ const Value t71483 = ({ const Value t71481 = get(s2_34982, NM(1363), SITE(45573)); ({ const Value t71482[] = {Value(function(w4575, "", 1, {s2_34982}, 2))}; invoke(t71481, NM(4), SITE(45574), t71482, uint32_t(1)); }); }); ({ const Value t71484[] = {Value(function(w4576, "", 2, {}, 2))}; invoke(t71483, NM(21), SITE(45575), t71484, uint32_t(1)); }); }), 0.0); }); truthy(t71486) ? t71486 : element(get(s2_34982, NM(1363), SITE(45576)), 0.0); }); truthy(t71487) ? t71487 : null; }); Value days_34985 = Value(array()); Value asks_34986 = Value(array());
Value rows2_34987 = ({ const Value t71494 = ({ const Value t71492 = ({ const Value t71490 = ({ const Value t71488 = f4480(s2_34982); ({ const Value t71489[] = {Value(function(w4577, "", 1, {s2_34982}, 2))}; invoke(t71488, NM(41), SITE(45577), t71489, uint32_t(1)); }); }); ({ const Value t71491[] = {global(NM(476), SITE(45578))}; invoke(t71490, NM(4), SITE(45579), t71491, uint32_t(1)); }); }); ({ const Value t71493[] = {Value(function(w4578, "", 1, {refs_34983, s2_34982}, 2))}; invoke(t71492, NM(41), SITE(45580), t71493, uint32_t(1)); }); }); ({ const Value t71495[] = {Value(function(w4586, "", 2, {}, 2))}; invoke(t71494, NM(21), SITE(45581), t71495, uint32_t(1)); }); });
for (Walk t71496(listed({TX(2988), TX(2992)})); t71496.next();) { Value day17_35017 = t71496.now();
{
Value l2_35018 = ({ const Value t71497 = rows2_34987; ({ const Value t71498[] = {Value(function(w4587, "", 1, {day17_35017}, 2))}; invoke(t71497, NM(4), SITE(45582), t71498, uint32_t(1)); }); }); Value row7_35019 = Value(function(w4588, "row7", 1, {s2_34982}, 2)); Value can5_35020 = ({ const Value t71499 = l2_35018; ({ const Value t71500[] = {Value(function(w4589, "", 1, {}, 2))}; invoke(t71499, NM(4), SITE(45583), t71500, uint32_t(1)); }); });
(void)({ const Value t71501 = days_34985; ({ const Value t71502[] = {made(SHAPE(735), {day17_35017, (equal(day17_35017, TX(2988)) ? ({ const Value t71503 = get(s2_34982, NM(1888), SITE(45584)); truthy(t71503) ? t71503 : get(s2_34982, NM(1889), SITE(45585)); }) : get(s2_34982, NM(1889), SITE(45586))), (truthy(element(can5_35020, 0.0)) ? f4588(element(can5_35020, 0.0), s2_34982) : null), ({ const Value t71506 = (truthy(element(can5_35020, 0.0)) ? ({ const Value t71504 = l2_35018; ({ const Value t71505[] = {Value(function(w4590, "", 1, {can5_35020}, 2))}; invoke(t71504, NM(4), SITE(45587), t71505, uint32_t(1)); }); }) : l2_35018); ({ const Value t71507[] = {row7_35019}; invoke(t71506, NM(41), SITE(45588), t71507, uint32_t(1)); }); }), (!truthy(lengthOf(refs_34983, SITE(45591))) ? TX(3338) : (truthy(({ Value t71510; t71510 = ({ const Value t71511 = element(l2_35018, 0.0); if (t71511.none()) goto L71509; get(t71511, NM(820), SITE(45590)); }); L71509: t71510; })) ? ({ const Value t71508[] = {get(element(l2_35018, 0.0), NM(820), SITE(45589))}; call(G.low6_4215, undefined, t71508, uint32_t(1)); }) : TX(3339)))})}; invoke(t71501, NM(5), SITE(45592), t71502, uint32_t(1)); }); });
}
}
if (truthy(get(s2_34982, NM(735), SITE(45593)))) {
(void)({ const Value t71512 = asks_34986; ({ const Value t71513[] = {made(SHAPE(736), {TX(847), get(get(s2_34982, NM(735), SITE(45594)), NM(1829), SITE(45595)), get(get(s2_34982, NM(735), SITE(45596)), NM(60), SITE(45597)), get(element(get(({ const Value t71514 = G.V2_4365; ({ const Value t71515[] = {s2_34982}; invoke(t71514, NM(1789), SITE(45598), t71515, uint32_t(1)); }); }), NM(1847), SITE(45599)), 0.0), NM(1843), SITE(45600))})}; invoke(t71512, NM(5), SITE(45601), t71513, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_34982, NM(1816), SITE(45602)), SITE(45603)))) {
(void)({ const Value t71516 = asks_34986; ({ const Value t71517[] = {({ Obj* t71518 = object(2); t71518->put(NM(9), TX(3340)); copyInto(t71518, ({ const Value t71521 = get(({ const Value t71519 = G.V2_4365; ({ const Value t71520[] = {s2_34982}; invoke(t71519, NM(1789), SITE(45604), t71520, uint32_t(1)); }); }), NM(1847), SITE(45605)); ({ const Value t71522[] = {Value(function(w4591, "", 1, {}, 2))}; invoke(t71521, NM(326), SITE(45606), t71522, uint32_t(1)); }); })); Value{t71518}; })}; invoke(t71516, NM(5), SITE(45607), t71517, uint32_t(1)); }); });
}
Value sat_34988 = element(days_34985, 1.0); bool none2_34989 = (!truthy(lengthOf(get(s2_34982, NM(1363), SITE(45608)), SITE(45609))) && !truthy(get(s2_34982, NM(1890), SITE(45610)))); Value l_34990 = f4464(s2_34982); Value rest5_34991 = ({ const Value t71527 = ({ const Value t71525 = listed({(truthy(lengthOf(get(l_34990, NM(1957), SITE(45615)), SITE(45616))) ? glue({lengthOf(get(l_34990, NM(1957), SITE(45611)), SITE(45612)), TX(2775), (less(lengthOf(get(l_34990, NM(1957), SITE(45613)), SITE(45614)), Value(1.0), 1) ? TX(476) : TX(26)), TX(3341)}) : TX(26)), ({ const Value t71523[] = {({ const Value t71524[] = {s2_34982}; call(G.weekSum_4317, undefined, t71524, uint32_t(1)); })}; call(G.movesText_4220, undefined, t71523, uint32_t(1)); })}); ({ const Value t71526[] = {global(NM(476), SITE(45617))}; invoke(t71525, NM(4), SITE(45618), t71526, uint32_t(1)); }); }); ({ const Value t71528[] = {TX(2680)}; invoke(t71527, NM(42), SITE(45619), t71528, uint32_t(1)); }); }); Value next3_34992 = ({ const Value t71529[] = {(({ Value t71530 = get(s2_34982, NM(1789), SITE(45620)); less(t71530, Value(G.WEEKS_4144), 3); }) ? TX(3342) : TX(3343)), listed({TX(2716)}), ({ Obj* t71531 = object(2); t71531->put(NM(1140), rest5_34991); copyInto(t71531, ({ const Value t71532[] = {({ const Value t71533[] = {({ const Value t71535 = ({ const Value t71534[] = {s2_34982}; call(G.weekSum_4317, undefined, t71534, uint32_t(1)); }); ({ const Value t71536[] = {Value(function(w4592, "", 1, {}, 2))}; invoke(t71535, NM(41), SITE(45621), t71536, uint32_t(1)); }); })}; call(G.sum3_4149, undefined, t71533, uint32_t(1)); })}; call(G.net3_4318, undefined, t71532, uint32_t(1)); })); Value{t71531}; })}; call(G.ch_4359, undefined, t71529, uint32_t(3)); });
Value main_34993 = (less(get(s2_34982, NM(852), SITE(45631)), Value(0.0), 0) ? ({ Obj* t71537 = object(2); copyInto(t71537, ({ const Value t71538[] = {TX(3344), listed({TX(2796)})}; call(G.go_4360, undefined, t71538, uint32_t(2)); })); t71537->put(NM(1140), TX(3345)); Value{t71537}; }) : (none2_34989 ? ({ Obj* t71539 = object(2); copyInto(t71539, ({ const Value t71540[] = {TX(3346), listed({TX(3347)})}; call(G.go_4360, undefined, t71540, uint32_t(2)); })); t71539->put(NM(1140), glue({lengthOf(get(s2_34982, NM(1654), SITE(45622)), SITE(45623)), TX(3348)})); Value{t71539}; }) : (truthy(({ const bool t71545 = !truthy(get(sat_34988, NM(825), SITE(45629))); !t71545 ? Value(t71545) : get(sat_34988, NM(1908), SITE(45630)); })) ? ({ Obj* t71541 = object(2); copyInto(t71541, ({ const Value t71542[] = {get(get(sat_34988, NM(1908), SITE(45624)), NM(1844), SITE(45625)), get(get(sat_34988, NM(1908), SITE(45626)), NM(479), SITE(45627))}; call(G.go_4360, undefined, t71542, uint32_t(2)); })); t71541->put(NM(1140), (truthy(({ const Value t71543 = rows2_34987; ({ const Value t71544[] = {Value(function(w4593, "", 1, {}, 2))}; invoke(t71543, NM(8), SITE(45628), t71544, uint32_t(1)); }); })) ? TX(3349) : TX(2992))); Value{t71541}; }) : next3_34992)));
Value best2_34994 = ({ const Value t71546[] = {s2_34982}; call(G.place4_4349, undefined, t71546, uint32_t(1)); }); Value work2_34995 = ({ const Value t71553 = ({ const Value t71551 = get(({ const Value t71549 = get(({ const Value t71547 = G.V2_4365; ({ const Value t71548[] = {s2_34982}; invoke(t71547, NM(1789), SITE(45632), t71548, uint32_t(1)); }); }), NM(1847), SITE(45633)); ({ const Value t71550[] = {Value(function(w4594, "", 1, {}, 2))}; invoke(t71549, NM(326), SITE(45634), t71550, uint32_t(1)); }); }), NM(1843), SITE(45635)); ({ const Value t71552[] = {Value(function(w4595, "", 1, {}, 2))}; invoke(t71551, NM(4), SITE(45636), t71552, uint32_t(1)); }); }); ({ const Value t71554[] = {Value(function(w4596, "", 1, {s2_34982}, 2))}; invoke(t71553, NM(41), SITE(45637), t71554, uint32_t(1)); }); });
return made(SHAPE(737), {car3_34984, (!truthy(car3_34984) ? TX(26) : (equal(get(s2_34982, NM(1890), SITE(45646)), car3_34984) ? TX(3350) : (({ Value t71564 = get(car3_34984, NM(892), SITE(45645)); less(t71564, ({ const Value t71563[] = {s2_34982}; call(G.stamp2_4243, undefined, t71563, uint32_t(1)); }), 1); }) ? TX(3351) : (truthy(get(car3_34984, NM(1804), SITE(45644))) ? TX(3352) : (((less(get(car3_34984, NM(1780), SITE(45641)), Value(0.0), 2) || less(get(car3_34984, NM(1800), SITE(45642)), Value(0.0), 2)) || less(get(car3_34984, NM(1808), SITE(45643)), Value(0.0), 2)) ? TX(3353) : (truthy(lengthOf(({ const Value t71562[] = {car3_34984}; call(G.lastRuns_4239, undefined, t71562, uint32_t(1)); }), SITE(45640))) ? glue({TX(3354), ({ const Value t71555[] = {({ const Value t71556[] = {car3_34984}; call(G.expected_4240, undefined, t71556, uint32_t(1)); })}; call(G.sec4_4152, undefined, t71555, uint32_t(1)); }), TX(2624)}) : ({ const Value t71561 = element(({ const Value t71559 = ({ const Value t71557 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t71558[] = {Value(function(w4597, "", 1, {car3_34984}, 2))}; invoke(t71557, NM(4), SITE(45638), t71558, uint32_t(1)); }); }); ({ const Value t71560[] = {Value(function(w4598, "", 1, {car3_34984}, 2))}; invoke(t71559, NM(41), SITE(45639), t71560, uint32_t(1)); }); }), 0.0); truthy(t71561) ? t71561 : TX(3355); }))))))), ({ const Value t71565 = asks_34986; ({ const Value t71566[] = {Value(function(w4599, "", 1, {s2_34982}, 2))}; invoke(t71565, NM(41), SITE(45647), t71566, uint32_t(1)); }); }), days_34985, work2_34995, get(s2_34982, NM(1817), SITE(45648)), main_34993, ((equal(main_34993, next3_34992) || (none2_34989 && !truthy(lengthOf(get(s2_34982, NM(1654), SITE(45649)), SITE(45650))))) ? null : next3_34992), listed({listed({TX(3347), glue({lengthOf(get(s2_34982, NM(1654), SITE(45651)), SITE(45652)), TX(3356)}), TX(3357)}), listed({TX(3358), TX(3359), TX(3360)}), listed({TX(644), (truthy(best2_34994) ? element(({ const Value t71567 = best2_34994; ({ const Value t71568[] = {TX(183)}; invoke(t71567, NM(45), SITE(45653), t71568, uint32_t(1)); }); }), 0.0) : TX(3361)), TX(3362)}), listed({TX(2796), (truthy(get(s2_34982, NM(1851), SITE(45656))) ? ({ const Value t71569[] = {Value((-num(get(get(s2_34982, NM(1851), SITE(45654)), NM(37), SITE(45655)))))}; call(G.money_4150, undefined, t71569, uint32_t(1)); }) : TX(3363)), TX(3364)}), listed({TX(3365), glue({TX(3366), ({ const Value t71575 = ({ Value t71571; t71571 = ({ const Value t71574 = ({ const Value t71572 = get(s2_34982, NM(1901), SITE(45657)); ({ const Value t71573[] = {Value((-1.0))}; invoke(t71572, NM(6), SITE(45658), t71573, uint32_t(1)); }); }); if (t71574.none()) goto L71570; get(t71574, NM(32), SITE(45659)); }); L71570: t71571; }); !t71575.none() ? t71575 : Value(1.0); })}), TX(3367)})})});
}
// hang 144840
Value f4761(Value id_35667, Value f3_35668, Value p_35618, Value X_35613, Value B8_35617, Value k_35612, Value P14_35610) { 
Value q3_35669 = f4760(id_35667, P14_35610);
if (truthy(q3_35669)) {
(void)({ const Value t73019 = p_35618; ({ const Value t73020[] = {({ const Value t73021[] = {get(q3_35669, NM(0), SITE(46590))}; call(X_35613, undefined, t73021, uint32_t(1)); }), Value((num(B8_35617) - (num(get(q3_35669, NM(33), SITE(46591))) * num(k_35612)))), f3_35668}; invoke(t73019, NM(6), SITE(46592), t73020, uint32_t(3)); }); });
}
return undefined;
}
// box9 145346
Value f4810(Value c2_35793, Value what_35794) { Globals& G = *now_; 
const Value t73374 = c2_35793; needObject(t73374); Value G14_35795 = get(t73374, NM(398), SITE(46776)); double up6_35796 = 1.62; Value X_35797 = ({ const Value t73375[] = {get(G14_35795, NM(204), SITE(46777)), Value((num(get(G14_35795, NM(99), SITE(46778))) - 1.3)), add(get(G14_35795, NM(99), SITE(46779)), Value(1.3))}; call(G.clamp34_4440, undefined, t73375, uint32_t(3)); }); double y02_35798 = (num(add(Value(up6_35796), get(G14_35795, NM(503), SITE(46780)))) - 0.03); double y12_35799 = 1.0; Value mx_35800 = add(X_35797, Value((({ Value t73376 = get(G14_35795, NM(204), SITE(46781)); less(t73376, get(G14_35795, NM(99), SITE(46782)), 1); }) ? (-0.62) : 0.62))); double dir_35801 = Jsign((num(X_35797) - num(mx_35800))); bool clu_35802 = equal(what_35794, TX(2551));
return made(SHAPE(760), {what_35794, listed({X_35797, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2709), what_35794})}), listed({listed({Value(0.02), TX(3645)}), listed({Value(0.86), TX(3646), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(190)}), listed({Value(3.92), TX(190)}), listed({Value(4.27), TX(3645)})}), Value(function(w4811, "at", 1, {Value(y02_35798), Value(y12_35799), mx_35800, Value(dir_35801), X_35797, Value(up6_35796), G14_35795, Value(clu_35802)}, 0))});
}
// function 145358
Value w4814(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35795 = c.fn->held_()[0]; const double down5_35804 = num(c.fn->held_()[1]);  Value p2_35814 = c[0]; 
return ({ const Value t73411[] = {p2_35814, made(SHAPE(762), {get(G14_35795, NM(87), SITE(46792)), Value((down5_35804 > 0.5))})}; call(G.gearbox_3735, undefined, t73411, uint32_t(2)); });
}
// at 147687
Value w4964(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36294 = c.fn->held_()[0]; const Value y_36295 = c.fn->held_()[1]; const Value X_36293 = c.fn->held_()[2];  Value t_36297 = c[0]; 
Value u_36298 = ({ const Value t74996[] = {t_36297, Value(3.0), Value(4.2)}; call(G.S19_4582, undefined, t74996, uint32_t(3)); }); Value M6_36299 = listed({({ const Value t74997 = r_36294; ({ const Value t74998[] = {t_36297}; invoke(t74997, NM(6), SITE(47609), t74998, uint32_t(1)); }); }), ({ const Value t74999 = y_36295; ({ const Value t75000[] = {t_36297}; invoke(t74999, NM(6), SITE(47610), t75000, uint32_t(1)); }); })});
if (truthy(({ const Value t75001[] = {t_36297, Value(3.0), Value(4.2)}; call(G.on6_4583, undefined, t75001, uint32_t(3)); }))) {
(void)({ Value t75004 = element(M6_36299, 0.0); Value t75005 = ({ const Value t75002[] = {add(X_36293, Value(0.75)), add(X_36293, Value(1.0)), u_36298}; call(G.mix25_4577, undefined, t75002, uint32_t(3)); }); Value t75006 = ({ const Value t75003[] = {Value(1.0), Value(0.95), u_36298}; call(G.mix25_4577, undefined, t75003, uint32_t(3)); }); f4710(t75004, t75005, t75006, made(SHAPE(768), {Value(1.0)})); });
}
if (truthy(({ const Value t75007[] = {t_36297, Value(4.2), Value(10.6)}; call(G.on6_4583, undefined, t75007, uint32_t(3)); }))) {
(void)({ Value t75008 = element(M6_36299, 0.0); Value t75009 = add(X_36293, Value(1.02)); f4710(t75008, t75009, Value(0.95), made(SHAPE(768), {Value(1.0)})); });
}
if (truthy(({ const Value t75010[] = {t_36297, Value(10.7), Value(12.4)}; call(G.on6_4583, undefined, t75010, uint32_t(3)); }))) {
{
(void)({ const Value t75011 = TX(997); set(element(M6_36299, 1.0), NM(84), t75011, SITE(47611)); t75011; });
(void)({ Value t75013 = element(M6_36299, 1.0); ({ const double t75012 = (num(t_36297) - 10.7); set(t75013, NM(93), Value(t75012), SITE(47612)); t75012; }); });
}
} else {
if (less(t_36297, Value(12.4), 1)) {
(void)({ const Value t75014 = TX(969); set(element(M6_36299, 1.0), NM(84), t75014, SITE(47613)); t75014; });
}
}
return made(SHAPE(798), {Value(1.0), M6_36299, listed({Value(function(w4965, "", 1, {X_36293}, 2))}), listed({Value(function(w4967, "", 1, {t_36297, X_36293, u_36298}, 2))})});
}
// function 147899
Value w5011(const Call& c) { (void)c;   const double j_36427 = num(c.fn->held_()[0]);  Value p2_36431 = c[0]; 
{ double n3_36432 = 0.0;
for (; (n3_36432 < 3.0); (n3_36432 = (n3_36432 + 1.0))) {
(void)({ const Value t75317 = p2_36431; ({ const Value t75318[] = {Value(0.0), Value(((0.1 + (n3_36432 * 0.08)) + j_36427)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4121), Value((0.3 - (n3_36432 * 0.08))), TX(74)}), Value(0.012)}; invoke(t75317, NM(146), SITE(47798), t75318, uint32_t(7)); }); });
} }
return undefined;
}
// fx 147914
Value w5018(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36446 = c.fn->held_()[0]; const bool v_36437 = truthy(c.fn->held_()[1]); const Value G14_36436 = c.fn->held_()[2]; const Value d_36434 = c.fn->held_()[3]; const double dx_36447 = num(c.fn->held_()[4]); const double dead2_36439 = num(c.fn->held_()[5]);  Value x__36452 = c[0]; Value V3_36453 = c[1]; 
if ((less(t_36446, Value(4.5), 0) || !v_36437)) {
(void)({ const Value t75335[] = {x__36452, V3_36453, G14_36436, get(d_36434, NM(78), SITE(47821)), t_36446, Value(dx_36447), (v_36437 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_36437 ? (0.7 * (1.0 - num(({ const Value t75336[] = {t_36446, Value(2.5), Value(4.5)}; call(G.S19_4582, undefined, t75336, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_4614, undefined, t75335, uint32_t(8)); });
}
if (truthy(({ const bool t75338 = !v_36437; !t75338 ? Value(t75338) : ({ const Value t75337[] = {t_36446, Value((dead2_36439 + 0.5)), Value(4.0)}; call(G.on6_4583, undefined, t75337, uint32_t(3)); }); }))) {
(void)({ const Value t75339[] = {x__36452, ({ const Value t75340 = V3_36453; ({ const Value t75341[] = {Value(((num(get(G14_36436, NM(507), SITE(47822))) - 0.3) + dx_36447))}; invoke(t75340, NM(76), SITE(47823), t75341, uint32_t(1)); }); }), Value(({ Value t75342 = get(V3_36453, NM(33), SITE(47824)); (num(t75342) - (0.05 * num(get(V3_36453, NM(107), SITE(47825))))); })), get(V3_36453, NM(107), SITE(47826)), t_36446, Value(14.0), Value(0.8)}; call(G.sparks2_4402, undefined, t75339, uint32_t(7)); });
}
return undefined;
}
// silence 147927
Value f5020(Value c2_36456, Value d_36457) { 
const Value t75348 = c2_36456; needObject(t75348); Value P14_36458 = get(t75348, NM(601), SITE(47830)); Value G14_36459 = get(t75348, NM(398), SITE(47831)); bool v_36460 = equal(get(d_36457, NM(107), SITE(47832)), TX(4094)); Value X_36461 = ({ Value t75349 = get(G14_36459, NM(507), SITE(47833)); add(t75349, Value((equal(get(d_36457, NM(107), SITE(47834)), TX(4095)) ? 0.95 : 0.45))); }); bool hall2_36462 = equal(get(c2_36456, NM(392), SITE(47835)), TX(2710)); double len_36463 = 7.5; bool mute_36464 = (v_36460 || equal(get(d_36457, NM(107), SITE(47836)), TX(4095)));
return made(SHAPE(818), {Value(len_36463), Value((mute_36464 ? 0.0 : (len_36463 - 0.1))), (mute_36464 ? null : listed({Value(0.62)})), (equal(get(d_36457, NM(107), SITE(47840)), TX(4109)) ? listed({Value((num(add(add(Value((num(get(G14_36459, NM(509), SITE(47837))) - 1.1)), X_36461), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall2_36462 ? listed({Value((num(add(add(get(G14_36459, NM(509), SITE(47838)), X_36461), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G14_36459, NM(509), SITE(47839)), X_36461), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5021, "at", 1, {X_36461, Value(v_36460), d_36457, G14_36459}, 2))});
}
// function 147989
Value w5044(const Call& c) { Globals& G = *now_; (void)c;   const Value u_36531 = c.fn->held_()[0]; const Value G14_36521 = c.fn->held_()[1]; const double x02_36526 = num(c.fn->held_()[2]); const double f3_36532 = num(c.fn->held_()[3]); const bool run9_36530 = truthy(c.fn->held_()[4]); const Value t_36529 = c.fn->held_()[5]; const double j_36535 = num(c.fn->held_()[6]);  Value p_36538 = c[0]; 
if (less(u_36531, Value(1.0), 0)) {
(void)({ const Value t75438 = p_36538; ({ const Value t75439[] = {({ const Value t75440[] = {Value((num(get(G14_36521, NM(509), SITE(47891))) - 0.2)), Value(x02_36526), Value(f3_36532)}; call(G.mix25_4577, undefined, t75440, uint32_t(3)); }), Value((num(({ const Value t75441[] = {Value(0.39), Value(0.0), Value(f3_36532)}; call(G.mix25_4577, undefined, t75441, uint32_t(3)); })) - 0.03)), Value(function(w5045, "", 1, {Value(run9_36530), t_36529}, 2)), Value(0.035)}; invoke(t75438, NM(404), SITE(47892), t75439, uint32_t(4)); }); });
} else {
(void)({ const Value t75442[] = {p_36538, Value(x02_36526), made(SHAPE(827), {Value(run9_36530), t_36529}), Value((j_36535 * 0.6))}; call(G.dropped_4609, undefined, t75442, uint32_t(4)); });
}
return undefined;
}
// paint3 148288
Value f5126(Value c2_36785) { 
Value old2_36786 = ({ const Value t75931 = get(c2_36785, NM(127), SITE(48250)); !t75931.none() ? t75931 : Value(0.0); }); Value wild3_36787 = ({ const bool t75934 = equal(Value(kindOf(get(c2_36785, NM(990), SITE(48251)))), TX(86)); !t75934 ? Value(t75934) : ({ const Value t75932 = get(c2_36785, NM(990), SITE(48252)); ({ const Value t75933[] = {TX(4177)}; invoke(t75932, NM(325), SITE(48253), t75933, uint32_t(1)); }); }); });
return ((equal(get(c2_36785, NM(877), SITE(48254)), TX(2708)) && !truthy(wild3_36787)) ? f5127(c2_36785, old2_36786) : f5135(c2_36785, old2_36786, wild3_36787));
}
// function 151255
Value w5282(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_37457 = c.fn->held_()[0]; const Value d_37452 = c.fn->held_()[1];  Value p_37475 = c[0]; 
return ({ const Value t77141[] = {p_37475, f3_37457, get(d_37452, NM(191), SITE(49007))}; call(G.tread2_4731, undefined, t77141, uint32_t(3)); });
}
// filmOf3 151567
Value f5353(Value a2_37737, Value s2_37738, Value n3_37739, Value coat3_37740, Value classes_37741, Value show3_37742, Value homeOf2_37743) { 
Value w_37744 = made(SHAPE(941), {get(n3_37739, NM(1789), SITE(49309)), ({ double t77549 = ((num(get(n3_37739, NM(368), SITE(49310))) - 1.0) * 20.0); add(Value(t77549), get(n3_37739, NM(1789), SITE(49311))); })});
if ((equal(({ Value t77551; t77551 = ({ const Value t77552 = show3_37742; if (t77552.none()) goto L77550; get(t77552, NM(1868), SITE(49312)); }); L77550: t77551; }), TX(2565)) && !equal(a2_37737, TX(2646)))) {
{
Value c2_37746 = ({ const Value t77553 = get(n3_37739, NM(1363), SITE(49313)); ({ const Value t77554[] = {Value(function(w5354, "", 1, {show3_37742}, 2))}; invoke(t77553, NM(326), SITE(49314), t77554, uint32_t(1)); }); }); Value b_37747 = ({ const Value t77555 = get(s2_37738, NM(1363), SITE(49315)); ({ const Value t77556[] = {Value(function(w5355, "", 1, {c2_37746}, 2))}; invoke(t77555, NM(326), SITE(49316), t77556, uint32_t(1)); }); });
if (truthy(({ const Value t77560 = ({ const Value t77559 = ({ const Value t77557 = c2_37746; !truthy(t77557) ? t77557 : b_37747; }); !truthy(t77559) ? t77559 : Value(({ Value t77558 = get(b_37747, NM(78), SITE(49317)); !equal(t77558, get(c2_37746, NM(78), SITE(49318))); })); }); !truthy(t77560) ? t77560 : Value(less(get(c2_37746, NM(78), SITE(49319)), Value(0.0), 0)); }))) {
return made(SHAPE(850), {TX(2573), ({ Obj* t77561 = object(8); copyInto(t77561, w_37744); t77561->put(NM(78), get(c2_37746, NM(78), SITE(49320))); t77561->put(NM(990), ({ const Value t77562[] = {c2_37746}; call(coat3_37740, undefined, t77562, uint32_t(1)); })); t77561->put(NM(392), get(show3_37742, NM(392), SITE(49321))); t77561->put(NM(522), ({ const Value t77563 = get(get(show3_37742, NM(80), SITE(49322)), NM(522), SITE(49323)); truthy(t77563) ? t77563 : null; })); t77561->put(NM(2057), get(get(show3_37742, NM(80), SITE(49324)), NM(2057), SITE(49325))); t77561->put(NM(2058), get(get(show3_37742, NM(80), SITE(49326)), NM(2058), SITE(49327))); copyInto(t77561, (equal(get(show3_37742, NM(392), SITE(49328)), TX(3799)) ? made(SHAPE(942), {({ const Value t77564[] = {n3_37739}; call(homeOf2_37743, undefined, t77564, uint32_t(1)); })}) : Value(0.0))); Value{t77561}; })});
}
}
}
Value e_37745 = get(s2_37738, NM(1899), SITE(49329));
if (truthy(({ const Value t77569 = ({ const bool t77565 = equal(a2_37737, TX(2798)); !t77565 ? Value(t77565) : e_37745; }); !truthy(t77569) ? t77569 : ({ Value t77567; t77567 = ({ const Value t77568 = get(n3_37739, NM(1900), SITE(49330)); if (t77568.none()) goto L77566; get(t77568, NM(1989), SITE(49331)); }); L77566: t77567; }); }))) {
{
Value l_37750 = ({ const Value t77570 = get(get(n3_37739, NM(1900), SITE(49332)), NM(1802), SITE(49333)); ({ const Value t77571[] = {Value((-1.0))}; invoke(t77570, NM(6), SITE(49334), t77571, uint32_t(1)); }); }); Value car3_37751 = (equal(get(e_37745, NM(1965), SITE(49339)), TX(3040)) ? get(s2_37738, NM(1890), SITE(49335)) : ({ const Value t77574 = ({ const Value t77572 = get(s2_37738, NM(1363), SITE(49336)); ({ const Value t77573[] = {Value(function(w5356, "", 1, {e_37745}, 2))}; invoke(t77572, NM(326), SITE(49337), t77573, uint32_t(1)); }); }); truthy(t77574) ? t77574 : element(get(s2_37738, NM(1363), SITE(49338)), 0.0); })); Value q2_37752 = ({ const Value t77577 = car3_37751; !truthy(t77577) ? t77577 : ({ Obj* t77575 = object(4); copyInto(t77575, w_37744); t77575->put(NM(78), get(car3_37751, NM(78), SITE(49340))); t77575->put(NM(990), ((looseEqual(get(car3_37751, NM(990), SITE(49341)), null) && equal(get(e_37745, NM(1965), SITE(49342)), TX(3040))) ? Value(0.0) : ({ const Value t77576[] = {car3_37751}; call(coat3_37740, undefined, t77576, uint32_t(1)); }))); t77575->put(NM(368), get(s2_37738, NM(368), SITE(49343))); Value{t77575}; }); });
if (truthy(({ const bool t77580 = ((!truthy(q2_37752) || !truthy(l_37750)) || !less(get(l_37750, NM(1919), SITE(49344)), Value(0.0), 1)); t77580 ? Value(t77580) : ({ const Value t77578 = listed({TX(2984), TX(3023), TX(2937)}); ({ const Value t77579[] = {get(e_37745, NM(9), SITE(49345))}; invoke(t77578, NM(241), SITE(49346), t77579, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_37745, NM(9), SITE(49347)), TX(3012))) {
{
Value m3_37755 = ({ Value t77581 = get(n3_37739, NM(980), SITE(49348)); element(t77581, glue({get(car3_37751, NM(78), SITE(49349)), TX(2624), get(e_37745, NM(1300), SITE(49350))})); });
return (truthy(m3_37755) ? made(SHAPE(850), {TX(3081), ({ Obj* t77582 = object(5); copyInto(t77582, q2_37752); t77582->put(NM(9), TX(3012)); t77582->put(NM(1919), get(m3_37755, NM(1919), SITE(49351))); t77582->put(NM(1205), get(e_37745, NM(723), SITE(49352))); t77582->put(NM(2150), Value(equal(get(e_37745, NM(1300), SITE(49353)), Value(4.0)))); Value{t77582}; })}) : null);
}
}
Value key7_37753 = ({ const Value t77584 = ({ const Value t77583 = get(e_37745, NM(1925), SITE(49354)); truthy(t77583) ? t77583 : get(e_37745, NM(1960), SITE(49355)); }); truthy(t77584) ? t77584 : (truthy(get(e_37745, NM(1420), SITE(49357))) ? TX(2278) : get(e_37745, NM(9), SITE(49356))); });
if (!truthy(({ const Value t77587 = ({ const Value t77585 = global(NM(2), SITE(49358)); ({ const Value t77586[] = {get(s2_37738, NM(1903), SITE(49359))}; invoke(t77585, NM(1114), SITE(49360), t77586, uint32_t(1)); }); }); ({ const Value t77588[] = {global(NM(476), SITE(49361))}; invoke(t77587, NM(8), SITE(49362), t77588, uint32_t(1)); }); }))) {
return made(SHAPE(850), {TX(3081), ({ Obj* t77589 = object(3); copyInto(t77589, q2_37752); t77589->put(NM(9), TX(4309)); t77589->put(NM(1919), ({ const Value t77590 = get(l_37750, NM(1919), SITE(49363)); ({ const Value t77591[] = {Value(3.0)}; invoke(t77590, NM(145), SITE(49364), t77591, uint32_t(1)); }); })); Value{t77589}; })});
}
if (truthy(({ const Value t77592 = get(e_37745, NM(1925), SITE(49365)); !truthy(t77592) ? t77592 : Value(!truthy(element(get(s2_37738, NM(1903), SITE(49366)), key7_37753))); }))) {
return made(SHAPE(850), {TX(3081), ({ Obj* t77593 = object(4); copyInto(t77593, q2_37752); t77593->put(NM(9), TX(4249)); t77593->put(NM(1925), ({ Value t77595; t77595 = ({ const Value t77596 = element(classes_37741, get(e_37745, NM(1925), SITE(49367))); if (t77596.none()) goto L77594; get(t77596, NM(18), SITE(49368)); }); L77594: t77595; })); t77593->put(NM(1919), ({ const Value t77597 = get(l_37750, NM(1919), SITE(49369)); ({ const Value t77598[] = {Value(3.0)}; invoke(t77597, NM(145), SITE(49370), t77598, uint32_t(1)); }); })); Value{t77593}; })});
}
}
}
if (truthy(({ const Value t77603 = ({ Value t77600; t77600 = ({ const Value t77602 = ({ const Value t77601 = get(n3_37739, NM(454), SITE(49371)); if (t77601.none()) goto L77599; get(t77601, NM(1829), SITE(49372)); }); if (t77602.none()) goto L77599; lengthOf(t77602, SITE(49373)); }); L77599: t77600; }); !truthy(t77603) ? t77603 : Value(!truthy(get(s2_37738, NM(454), SITE(49374)))); }))) {
{
Value k_37756 = ({ const Value t77604 = get(get(n3_37739, NM(454), SITE(49375)), NM(1829), SITE(49376)); ({ const Value t77605[] = {Value((-1.0))}; invoke(t77604, NM(6), SITE(49377), t77605, uint32_t(1)); }); }); Value p_37757 = get(n3_37739, NM(454), SITE(49378)); Value c2_37758 = element(({ const Value t77606 = get(n3_37739, NM(1363), SITE(49379)); ({ const Value t77607[] = {Value(function(w5357, "", 1, {}, 2))}; invoke(t77606, NM(4), SITE(49380), t77607, uint32_t(1)); }); }), 0.0);
if (truthy(c2_37758)) {
return made(SHAPE(850), {TX(4335), ({ Obj* t77608 = object(7); copyInto(t77608, w_37744); t77608->put(NM(78), get(c2_37758, NM(78), SITE(49381))); t77608->put(NM(990), ({ const Value t77609[] = {c2_37758}; call(coat3_37740, undefined, t77609, uint32_t(1)); })); t77608->put(NM(1925), get(element(classes_37741, k_37756), NM(18), SITE(49382))); t77608->put(NM(723), element(get(element(classes_37741, k_37756), NM(18), SITE(49383)), 0.0)); t77608->put(NM(368), get(p_37757, NM(368), SITE(49384))); t77608->put(NM(86), lengthOf(get(n3_37739, NM(1902), SITE(49385)), SITE(49386))); Value{t77608}; })});
}
}
}
return null;
}
// applyCar 156432
Value f5377(Value load_37846) { Globals& G = *now_; if (missing(load_37846)) load_37846 = Value(true); 
(void)call(G.mineNow_4996, undefined, nullptr, uint32_t(0));
if (truthy(load_37846)) {
(void)f5431();
}
Value car3_37847 = ({ Value t77802 = G.S36_4984; ({ const Value t77801 = ({ Value t77800 = get(G.S36_4984, NM(78), SITE(49538)); f5374(t77800, get(G.S36_4984, NM(988), SITE(49539))); }); set(t77802, NM(898), t77801, SITE(49540)); t77801; }); });
if (!truthy(get(G.S36_4984, NM(2158), SITE(49541)))) {
(void)({ const Value t77803 = G.store4_3941; ({ const Value t77804[] = {TX(2311), get(G.S36_4984, NM(78), SITE(49542))}; invoke(t77803, NM(150), SITE(49543), t77804, uint32_t(2)); }); });
}
(void)({ const Value t77805 = G.U_107; ({ const Value t77806[] = {get(get(G.S36_4984, NM(1003), SITE(49544)), NM(830), SITE(49545)), ({ Value t77807 = G.cars5_4962; element(t77807, get(G.S36_4984, NM(78), SITE(49546))); })}; invoke(t77805, NM(150), SITE(49547), t77806, uint32_t(2)); }); });
(void)({ Value t77809 = G.mini_4972; ({ const Value t77808 = call(G.sideWant_5103, undefined, nullptr, uint32_t(0)); set(t77809, NM(2169), t77808, SITE(49548)); t77808; }); });
for (Walk t77810(listed({G.tach_4970, G.mini_4972, G.chan_4971, G.traces_4973, G.cyl_4974})); t77810.next();) { Value g_37848 = t77810.now();
(void)({ const Value t77811 = g_37848; ({ const Value t77812[] = {car3_37847, get(get(car3_37847, NM(1983), SITE(49549)), NM(2160), SITE(49550))}; invoke(t77811, NM(2170), SITE(49551), t77812, uint32_t(2)); }); });
}
(void)({ Value t77814 = G.chan_4971; ({ const Value t77813 = (truthy(get(get(G.mini_4972, NM(81), SITE(49553)), NM(32), SITE(49554))) ? get(G.mini_4972, NM(415), SITE(49552)) : null); set(t77814, NM(2171), t77813, SITE(49555)); t77813; }); });
(void)({ const Value t77815 = G.curve5_4975; ({ const Value t77816[] = {car3_37847, get(car3_37847, NM(1812), SITE(49556)), get(car3_37847, NM(2167), SITE(49557))}; invoke(t77815, NM(150), SITE(49558), t77816, uint32_t(3)); }); });
(void)({ const Value t77817 = G.strip3_4976; ({ const Value t77818[] = {get(G.S36_4984, NM(78), SITE(49559)), car3_37847, get(car3_37847, NM(1405), SITE(49560))}; invoke(t77817, NM(2170), SITE(49561), t77818, uint32_t(3)); }); });
(void)({ const Value t77819 = G.stage_4977; ({ const Value t77820[] = {get(G.S36_4984, NM(78), SITE(49562)), car3_37847}; invoke(t77819, NM(2170), SITE(49563), t77820, uint32_t(2)); }); });
(void)({ Value t77823 = ({ const Value t77821[] = {TX(4348)}; call(G.__4957, undefined, t77821, uint32_t(1)); }); ({ const Value t77822 = get(car3_37847, NM(18), SITE(49564)); set(t77823, NM(2172), t77822, SITE(49565)); t77822; }); });
(void)({ Value t77828 = ({ const Value t77826[] = {TX(4349)}; call(G.__4957, undefined, t77826, uint32_t(1)); }); ({ const Value t77827 = (truthy(({ const Value t77825 = get(G.S36_4984, NM(2158), SITE(49568)); !truthy(t77825) ? t77825 : Value(!truthy(get(get(G.S36_4984, NM(2158), SITE(49569)), NM(1855), SITE(49570)))); })) ? ({ const Value t77824 = G.runs3_5158; invoke(t77824, NM(1829), SITE(49566), nullptr, uint32_t(0)); }) : get(car3_37847, NM(2173), SITE(49567))); set(t77828, NM(2172), t77827, SITE(49571)); t77827; }); });
(void)({ const Value t77829 = get(G.body2_4958, NM(43), SITE(49572)); ({ const Value t77830[] = {TX(4350), Value(!!truthy(get(G.S36_4984, NM(2158), SITE(49573))))}; invoke(t77829, NM(44), SITE(49574), t77830, uint32_t(2)); }); });
(void)({ const Value t77831 = get(G.body2_4958, NM(43), SITE(49575)); ({ const Value t77832[] = {TX(4351), Value(!truthy(get(get(G.S36_4984, NM(1003), SITE(49576)), NM(18), SITE(49577))))}; invoke(t77831, NM(44), SITE(49578), t77832, uint32_t(2)); }); });
if (({ Value t77833 = G.wasCar_5105; !equal(t77833, get(G.S36_4984, NM(78), SITE(49579))); })) {
{
if (less(G.wasCar_5105, Value(0.0), 3)) {
(void)call(G.showName_5106, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5105 = get(G.S36_4984, NM(78), SITE(49580)));
}
}
if (truthy(load_37846)) {
(void)f5379(car3_37847);
} else {
{
(void)({ const Value t77834 = G.host3_4965; ({ const Value t77835[] = {TX(2866), made(SHAPE(945), {get(get(car3_37847, NM(1983), SITE(49581)), NM(716), SITE(49582)), get(get(car3_37847, NM(1983), SITE(49583)), NM(263), SITE(49584))})}; invoke(t77834, NM(2174), SITE(49585), t77835, uint32_t(2)); }); });
(void)({ const Value t77836 = G.host3_4965; ({ const Value t77837[] = {TX(4352), made(SHAPE(946), {get(car3_37847, NM(1983), SITE(49586)), get(car3_37847, NM(2159), SITE(49587))})}; invoke(t77836, NM(2174), SITE(49588), t77837, uint32_t(2)); }); });
}
}
(void)f5385();
(void)f5393();
(void)f5422();
return undefined;
}
Value w5377(const Call& c) { (void)c;  return Value(f5377(c[0])); }
// padSet 158421
Value f5436() { Globals& G = *now_; 
Value c2_38000 = ({ const Value t78612 = G.store4_3941; ({ const Value t78613[] = {TX(82), Value(object())}; invoke(t78612, NM(147), SITE(50439), t78613, uint32_t(2)); }); });
if (truthy(({ const Value t78614 = get(c2_38000, NM(41), SITE(50440)); !truthy(t78614) ? t78614 : Value(isIn(TX(2573), get(c2_38000, NM(41), SITE(50441)))); }))) {
{
(void)eraseName(c2_38000, NM(41));
(void)({ const Value t78615 = G.store4_3941; ({ const Value t78616[] = {TX(82), c2_38000}; invoke(t78615, NM(150), SITE(50442), t78616, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78618; t78618 = ({ const Value t78619 = get(c2_38000, NM(41), SITE(50443)); if (t78619.none()) goto L78617; get(t78619, NM(167), SITE(50444)); }); L78617: t78618; }), TX(4522)) && equal(get(get(c2_38000, NM(41), SITE(50445)), NM(2246), SITE(50446)), TX(4523)))) {
{
(void)({ const Value t78620 = TX(4523); set(get(c2_38000, NM(41), SITE(50447)), NM(167), t78620, SITE(50448)); t78620; });
(void)({ const Value t78621 = TX(4522); set(get(c2_38000, NM(41), SITE(50449)), NM(2246), t78621, SITE(50450)); t78621; });
(void)({ const Value t78622 = G.store4_3941; ({ const Value t78623[] = {TX(82), c2_38000}; invoke(t78622, NM(150), SITE(50451), t78623, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78625; t78625 = ({ const Value t78626 = get(c2_38000, NM(41), SITE(50452)); if (t78626.none()) goto L78624; get(t78626, NM(753), SITE(50453)); }); L78624: t78625; }), TX(4524)) && equal(get(get(c2_38000, NM(41), SITE(50454)), NM(692), SITE(50455)), TX(4525)))) {
{
(void)({ const Value t78627 = TX(4525); set(get(c2_38000, NM(41), SITE(50456)), NM(753), t78627, SITE(50457)); t78627; });
(void)({ const Value t78628 = TX(4524); set(get(c2_38000, NM(41), SITE(50458)), NM(692), t78628, SITE(50459)); t78628; });
(void)({ const Value t78629 = G.store4_3941; ({ const Value t78630[] = {TX(82), c2_38000}; invoke(t78629, NM(150), SITE(50460), t78630, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78632; t78632 = ({ const Value t78633 = get(c2_38000, NM(41), SITE(50461)); if (t78633.none()) goto L78631; get(t78633, NM(692), SITE(50462)); }); L78631: t78632; }), TX(4524)) && equal(get(get(c2_38000, NM(41), SITE(50463)), NM(2235), SITE(50464)), TX(4526)))) {
{
(void)({ const Value t78634 = TX(4526); set(get(c2_38000, NM(41), SITE(50465)), NM(692), t78634, SITE(50466)); t78634; });
(void)({ const Value t78635 = TX(4524); set(get(c2_38000, NM(41), SITE(50467)), NM(2235), t78635, SITE(50468)); t78635; });
(void)({ const Value t78636 = G.store4_3941; ({ const Value t78637[] = {TX(82), c2_38000}; invoke(t78636, NM(150), SITE(50469), t78637, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t78638 = get(c2_38000, NM(41), SITE(50470)); !truthy(t78638) ? t78638 : Value(!equal(get(c2_38000, NM(141), SITE(50471)), Value(2.0))); }))) {
{
Value m3_38003 = get(c2_38000, NM(41), SITE(50472));
if ((equal(get(m3_38003, NM(2245), SITE(50473)), TX(4527)) && !truthy(get(m3_38003, NM(264), SITE(50474))))) {
{
(void)({ const Value t78639 = TX(4527); set(m3_38003, NM(264), t78639, SITE(50475)); t78639; });
(void)({ const Value t78640 = TX(26); set(m3_38003, NM(2245), t78640, SITE(50476)); t78640; });
}
}
if (equal(get(m3_38003, NM(1751), SITE(50477)), TX(4528))) {
{
(void)({ const double t78641 = 3.0; set(c2_38000, NM(2247), Value(t78641), SITE(50478)); t78641; });
for (Walk t78642(listed({TX(4427), TX(4499), TX(4339)})); t78642.next();) { Value a2_38005 = t78642.now();
(void)eraseAt(m3_38003, a2_38005);
}
}
}
Value base9_38004 = ({ const Value t78643[] = {Value(0.0), ({ const Value t78644 = get(c2_38000, NM(2247), SITE(50479)); truthy(t78644) ? t78644 : Value(1.0); })}; call(G.layout2_4128, undefined, t78643, uint32_t(2)); });
(void)({ const Value t78651 = ({ const Value t78645 = global(NM(2), SITE(50480)); ({ const Value t78646[] = {({ const Value t78649 = ({ const Value t78647 = global(NM(2), SITE(50481)); ({ const Value t78648[] = {m3_38003}; invoke(t78647, NM(3), SITE(50482), t78648, uint32_t(1)); }); }); ({ const Value t78650[] = {Value(function(w5437, "", 1, {base9_38004}, 2))}; invoke(t78649, NM(4), SITE(50483), t78650, uint32_t(1)); }); })}; invoke(t78645, NM(1053), SITE(50484), t78646, uint32_t(1)); }); }); set(c2_38000, NM(41), t78651, SITE(50485)); t78651; });
(void)({ const double t78652 = 2.0; set(c2_38000, NM(141), Value(t78652), SITE(50486)); t78652; });
(void)({ const Value t78653 = G.store4_3941; ({ const Value t78654[] = {TX(82), c2_38000}; invoke(t78653, NM(150), SITE(50487), t78654, uint32_t(2)); }); });
}
}
Value own8_38001 = ({ const Value t78655 = get(c2_38000, NM(41), SITE(50488)); truthy(t78655) ? t78655 : Value(object()); }); Value used_38002 = ({ const Value t78658 = ({ const Value t78656 = global(NM(2), SITE(50489)); ({ const Value t78657[] = {own8_38001}; invoke(t78656, NM(1114), SITE(50490), t78657, uint32_t(1)); }); }); ({ const Value t78659[] = {G.codes_4122}; invoke(t78658, NM(447), SITE(50491), t78659, uint32_t(1)); }); });
(void)({ Value t78670 = G.pad_5175; ({ const Value t78669 = ({ Obj* t78660 = object(1); copyInto(t78660, ({ const Value t78661 = global(NM(2), SITE(50492)); ({ const Value t78662[] = {({ const Value t78667 = ({ const Value t78663 = global(NM(2), SITE(50493)); ({ const Value t78664[] = {({ const Value t78665[] = {get(c2_38000, NM(2248), SITE(50494)), (G.padFeet_5136 = ({ const Value t78666[] = {c2_38000}; call(G.feet2_5137, undefined, t78666, uint32_t(1)); }))}; call(G.layout2_4128, undefined, t78665, uint32_t(2)); })}; invoke(t78663, NM(3), SITE(50495), t78664, uint32_t(1)); }); }); ({ const Value t78668[] = {Value(function(w5438, "", 1, {own8_38001, used_38002}, 2))}; invoke(t78667, NM(41), SITE(50496), t78668, uint32_t(1)); }); })}; invoke(t78661, NM(1053), SITE(50497), t78662, uint32_t(1)); }); })); Value{t78660}; }); set(t78670, NM(41), t78669, SITE(50498)); t78669; }); });
(void)({ Value t78673 = G.pad_5175; ({ const Value t78672 = ({ const Value t78671 = get(c2_38000, NM(361), SITE(50499)); truthy(t78671) ? t78671 : TX(1426); }); set(t78673, NM(361), t78672, SITE(50500)); t78672; }); });
(void)({ Value t78676 = G.pad_5175; ({ const Value t78675 = ({ const Value t78674 = get(c2_38000, NM(456), SITE(50501)); !t78674.none() ? t78674 : Value(1.0); }); set(t78676, NM(456), t78675, SITE(50502)); t78675; }); });
(void)f5435();
return undefined;
}
// __export 2
Value w5452(const Call& c) { Globals& G = *now_; (void)c;     Value target_38093 = c[0]; Value all6_38094 = c[1]; Value name_38095{};
for (Keys t79333(all6_38094); t79333.next();) { name_38095 = t79333.now();
(void)({ const Value t79334[] = {target_38093, name_38095, made(SHAPE(968), {element(all6_38094, name_38095), Value(true)})}; call(G.__defProp_1, undefined, t79334, uint32_t(3)); });
}
return undefined;
}
// function 233
Value w5497(const Call& c) { (void)c;     Value a2_38166 = c[0]; Value b_38167 = c[1]; 
return add(a2_38166, b_38167);
}
// hit 696
Value w5560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_38341 = c[0]; 
if ((less(get(self, NM(1143), SITE(51909)), Value(0.12), 0) && less(px3_38341, get(self, NM(2362), SITE(51910)), 2))) {
return undefined;
}
(void)({ const Value t80038 = px3_38341; set(self, NM(2362), t80038, SITE(51911)); t80038; });
(void)({ const double t80039 = 0.0; set(self, NM(1143), Value(t80039), SITE(51912)); t80039; });
return undefined;
}
// function 1956
Value w5691(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H5_39100 = num(c.fn->held_()[0]); const Value b_39106 = c.fn->held_()[1]; const Value w_39097 = c.fn->held_()[2]; const Value X_39101 = c.fn->held_()[3]; const Value hi_39102 = c.fn->held_()[4];  Value n3_39110 = c[0]; Value k_39111 = c[1]; 
double y02_39112 = (H5_39100 * num(add(k_39111, Value(1.0)))); Value Y_39113 = Value(function(w5692, "Y", 1, {Value(y02_39112), k_39111, Value(H5_39100), self}, 2));
(void)({ const Value t81743 = get(G.C_113, NM(195), SITE(53446)); set(b_39106, NM(49), t81743, SITE(53447)); t81743; });
(void)({ const Value t81744 = b_39106; ({ const Value t81745[] = {Value(0.0), Value(y02_39112), w_39097, Value(1.0)}; invoke(t81744, NM(235), SITE(53448), t81745, uint32_t(4)); }); });


if (truthy(get(self, NM(2167), SITE(53449)))) {
(void)({ Value t81746 = get(self, NM(2418), SITE(53450)); Value t81747 = f5695(get(self, NM(2418), SITE(53451)), k_39111); f5693(t81746, t81747, TX(4750), 1.2, listed({Value(3.0), Value(3.0)}), b_39106, X_39101, Y_39113); });
}
Value ys_39116 = f5695(hi_39102, k_39111);
(void)({ Value t81748 = (truthy(k_39111) ? get(G.C_113, NM(867), SITE(53452)) : get(G.C_113, NM(1469), SITE(53453))); f5693(hi_39102, ys_39116, t81748, 2.0, Value(array()), b_39106, X_39101, Y_39113); });
Box* m3_39117 = box(Value(0.0));
(void)({ const Value t81749 = ys_39116; ({ const Value t81750[] = {Value(function(w5697, "", 2, {ys_39116, Value(reinterpret_cast<uint64_t>(m3_39117), 0)}, 2))}; invoke(t81749, NM(12), SITE(53454), t81750, uint32_t(1)); }); });
(void)({ const Value t81751[] = {b_39106, n3_39110, Value(0.0), Value(((H5_39100 * num(k_39111)) + 14.0)), Value(12.5)}; call(G.label_132, undefined, t81751, uint32_t(5)); });
(void)({ const Value t81752[] = {b_39106, glue({({ const Value t81753 = G.U_107; ({ const Value t81754[] = {(truthy(k_39111) ? TX(4215) : TX(4354)), element(ys_39116, m3_39117->v)}; invoke(t81753, NM(81), SITE(53455), t81754, uint32_t(2)); }); }), TX(3113), Value((Jround((num(({ Value t81755 = get(hi_39102, NM(28), SITE(53456)); element(t81755, m3_39117->v); })) / 10.0)) * 10.0))}), Value(44.0), Value(((H5_39100 * num(k_39111)) + 14.0)), Value(13.0), get(G.C_113, NM(60), SITE(53457)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81752, uint32_t(8)); });
return undefined;
}
// live 2154
Value w5722(const Call& c) { (void)c;   const Value clamp50_39176 = c.fn->held_()[0]; const Value press3_39181 = c.fn->held_()[1]; const Value U2_39185 = c.fn->held_()[2]; const Value oilT2_39178 = c.fn->held_()[3]; const Value oilP2_39177 = c.fn->held_()[4]; const Value water5_39179 = c.fn->held_()[5];  Value p_39282 = c[0]; Value S37_39283 = c[1]; Value D9_39284 = c[2]; Value v_39285 = c[3]; 
Value t_39286 = get(v_39285, NM(93), SITE(53619)); Value B8_39287 = ({ const Value t81987[] = {({ const Value t81988[] = {t_39286, D9_39284}; call(press3_39181, undefined, t81988, uint32_t(2)); })}; call(clamp50_39176, undefined, t81987, uint32_t(1)); }); Value rows2_39288 = listed({listed({TX(4776), ({ const Value t81992 = ({ const Value t81989 = U2_39185; ({ const Value t81990[] = {TX(4672), Value(Jmax(0.0, num(({ const Value t81991 = get(t_39286, NM(1803), SITE(53620)); truthy(t81991) ? t81991 : Value(0.0); }))))}; invoke(t81989, NM(266), SITE(53621), t81990, uint32_t(2)); }); }); ({ const Value t81993[] = {({ const Value t81994 = U2_39185; ({ const Value t81995[] = {TX(4672), Value(2.0)}; invoke(t81994, NM(2381), SITE(53622), t81995, uint32_t(2)); }); })}; invoke(t81992, NM(145), SITE(53623), t81993, uint32_t(1)); }); }), B8_39287, TX(4829)}), listed({TX(3549), Value(toStr(Value(Jround(num(({ const Value t81996 = U2_39185; ({ const Value t81997[] = {TX(4573), get(t_39286, NM(2179), SITE(53624))}; invoke(t81996, NM(266), SITE(53625), t81997, uint32_t(2)); }); })))))), ({ const Value t81998[] = {t_39286}; call(oilT2_39178, undefined, t81998, uint32_t(1)); }), TX(4830)}), listed({TX(4831), ({ const Value t82002 = ({ const Value t81999 = U2_39185; ({ const Value t82000[] = {TX(4672), ({ const Value t82001 = get(t_39286, NM(2421), SITE(53626)); truthy(t82001) ? t82001 : Value(0.0); })}; invoke(t81999, NM(266), SITE(53627), t82000, uint32_t(2)); }); }); ({ const Value t82003[] = {({ const Value t82004 = U2_39185; ({ const Value t82005[] = {TX(4672), Value(1.0)}; invoke(t82004, NM(2381), SITE(53628), t82005, uint32_t(2)); }); })}; invoke(t82002, NM(145), SITE(53629), t82003, uint32_t(1)); }); }), ({ const Value t82006[] = {t_39286}; call(oilP2_39177, undefined, t82006, uint32_t(1)); }), TX(4830)}), listed({TX(4766), Value(toStr(Value(Jround(num(({ const Value t82007 = U2_39185; ({ const Value t82008[] = {TX(4573), get(t_39286, NM(2439), SITE(53630))}; invoke(t82007, NM(266), SITE(53631), t82008, uint32_t(2)); }); })))))), ({ const Value t82009[] = {t_39286}; call(water5_39179, undefined, t82009, uint32_t(1)); }), TX(4830)}), listed({TX(3828), Value(toStr(Value(Jround((100.0 * num(({ const Value t82010 = get(t_39286, NM(517), SITE(53632)); truthy(t82010) ? t82010 : Value(0.0); }))))))), ({ const Value t82011 = get(t_39286, NM(517), SITE(53633)); truthy(t82011) ? t82011 : Value(0.0); }), TX(4832)})});
if (truthy(get(v_39285, NM(171), SITE(53634)))) {
(void)({ const Value t82012 = rows2_39288; ({ const Value t82013[] = {Value(function(w5723, "", 2, {p_39282, clamp50_39176}, 2))}; invoke(t82012, NM(12), SITE(53635), t82013, uint32_t(1)); }); });
}
(void)({ const Value t82014 = p_39282; ({ const Value t82015[] = {get(v_39285, NM(57), SITE(53636)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t82016 = v_39285; ({ const Value t82017[] = {TX(4833), TX(4834)}; invoke(t82016, NM(196), SITE(53637), t82017, uint32_t(2)); }); }), TX(4835), made(SHAPE(1026), {Value(18.0)})}; invoke(t82014, NM(2440), SITE(53638), t82015, uint32_t(7)); }); });
(void)({ const Value t82018 = p_39282; ({ const Value t82019[] = {get(v_39285, NM(867), SITE(53639)), Value((-43.0)), Value(58.0), Value(15.0), TX(4833), TX(4835), made(SHAPE(1027), {Value(3.0), Value(34.0)})}; invoke(t82018, NM(2440), SITE(53640), t82019, uint32_t(7)); }); });
(void)({ const Value t82020 = p_39282; ({ const Value t82021[] = {get(v_39285, NM(2441), SITE(53641)), Value((-43.0)), Value(71.4), Value(6.6), TX(4836), made(SHAPE(1028), {Value(1.0), Value(34.0)})}; invoke(t82020, NM(60), SITE(53642), t82021, uint32_t(6)); }); });
(void)({ const Value t82022 = p_39282; ({ const Value t82023[] = {Value((-56.0)), Value(0.0), ({ const Value t82024 = p_39282; ({ const Value t82025[] = {S37_39283, get(v_39285, NM(28), SITE(53643))}; invoke(t82024, NM(1353), SITE(53644), t82025, uint32_t(2)); }); }), TX(4837), Value(84.0), Value(4.6), TX(4838), Value(0.0)}; invoke(t82022, NM(522), SITE(53645), t82023, uint32_t(8)); }); });
(void)({ const Value t82026 = p_39282; ({ const Value t82027[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(4839)}; invoke(t82026, NM(207), SITE(53646), t82027, uint32_t(4)); }); });
(void)({ const Value t82028 = p_39282; ({ const Value t82029[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(4840)}; invoke(t82028, NM(306), SITE(53647), t82029, uint32_t(5)); }); });
return undefined;
}
// function 2996
Value w5783(const Call& c) { (void)c;   const Value p_39694 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1]; const Value W6_39700 = c.fn->held_()[2];  const Value t83244 = listOf(c[0]); Value X_39704 = element(t83244, 0.0); Value f3_39705 = element(t83244, 1.0); Value q2_39706 = element(t83244, 2.0); Value d_39707 = element(t83244, 3.0); 
return ({ const Value t83245 = p_39694; ({ const Value t83246[] = {Value((num(X_39704) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t83247[] = {f3_39705}; call(clamp50_39176, undefined, t83247, uint32_t(1)); })))), Value(5.0), ((less(d_39707, Value(0.0), 0) ? less(f3_39705, q2_39706, 0) : less(f3_39705, q2_39706, 1)) ? TX(5127) : W6_39700)}; invoke(t83245, NM(227), SITE(54354), t83246, uint32_t(5)); }); });
}
// function 3574
Value w5833(const Call& c) { (void)c;     Value q2_40071 = c[0]; 
return listed({element(q2_40071, 0.0), element(q2_40071, 1.0), add(element(q2_40071, 5.0), Value(2.0))});
}
// arc2 3969
Value f5873(Value f3_40338, Value t_40339, Value c2_40340, Value p_40328, Value S37_40329) { 
{ Value r_40341 = f3_40338;
for (; ({ Value t84774 = r_40341; less(t84774, Value((num(t_40339) - 1.0)), 0); }); (void)(r_40341 = add(r_40341, Value(500.0)))) {
(void)({ const Value t84775 = p_40328; ({ const Value t84776[] = {S37_40329, add(r_40341, Value(25.0)), Value(Jmin(num(add(r_40341, Value(475.0))), num(t_40339))), Value(60.5), Value(3.6), c2_40340}; invoke(t84775, NM(869), SITE(55219), t84776, uint32_t(6)); }); });
} }
return undefined;
}
// figs 4702
Value w5898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40463 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40482 = c[0]; Value px3_40483 = c[1]; Value py2_40484 = c[2]; Box* h4_40485 = box(c[3]); Value color_40486 = c[4]; Value t85041 = c[5]; if (t85041.undef()) t85041 = Value(object()); Value st4_40487 = t85041; Value t85042 = c[6]; if (t85042.undef()) t85042 = Value(0.0); Value rot_40488 = t85042; 
(void)(s2_40482 = Value(toStr(s2_40482)));
Value x_40489 = get(self, NM(0), SITE(55391)); const Value t85043 = st4_40487; needObject(t85043); Value t85044 = get(t85043, NM(32), SITE(55392)); if (t85044.undef()) t85044 = Value(0.6); Value w_40490 = t85044; Value t85045 = get(t85043, NM(93), SITE(55393)); if (t85045.undef()) t85045 = Value(0.14); Value t_40491 = t85045; Value t85046 = get(t85043, NM(97), SITE(55394)); if (t85046.undef()) t85046 = Value(1.0); Value r_40492 = t85046; Value t85047 = get(t85043, NM(2425), SITE(55395)); if (t85047.undef()) t85047 = Value(0.0); Value sl_40493 = t85047; Value t85048 = get(t85043, NM(267), SITE(55396)); if (t85048.undef()) t85048 = Value(0.24); Value gap3_40494 = t85048; Value t85049 = get(t85043, NM(565), SITE(55397)); if (t85049.undef()) t85049 = TX(647); Value cap3_40495 = t85049; Value t85050 = get(t85043, NM(2402), SITE(55398)); if (t85050.undef()) t85050 = Value(0.0); Value fit3_40496 = t85050; Value t85051 = get(t85043, NM(1199), SITE(55399)); if (t85051.undef()) t85051 = Value(0.0); Value jit_40497 = t85051; Value t85052 = get(t85043, NM(234), SITE(55400)); if (t85052.undef()) t85052 = Value(0.0); Value al_40498 = t85052;
(void)(h4_40485->v = Value(({ Value t85053 = h4_40485->v; Jmax(num(t85053), (7.0 / num(get(self, NM(107), SITE(55401))))); })));
double G14_40500 = (num(gap3_40494) * num(h4_40485->v));
double total2_40501 = (-G14_40500);
for (Walk t85054(s2_40482); t85054.next();) { Value c2_40509 = t85054.now();
(void)(total2_40501 = ({ double t85055 = total2_40501; (t85055 + (f5899(c2_40509, r_40492, w_40490, h4_40485) + G14_40500)); }));
}
double outer_40502 = ({ double t85056 = total2_40501; (t85056 + (num(t_40491) * num(h4_40485->v))); }); double sx_40503 = (truthy(fit3_40496) ? Jmin(1.0, (num(fit3_40496) / outer_40502)) : 1.0);
(void)({ const Value t85057 = x_40489; invoke(t85057, NM(54), SITE(55402), nullptr, uint32_t(0)); });
(void)({ const Value t85058 = x_40489; ({ const Value t85059[] = {px3_40483, py2_40484}; invoke(t85058, NM(153), SITE(55403), t85059, uint32_t(2)); }); });
if (truthy(rot_40488)) {
(void)({ const Value t85060 = x_40489; ({ const Value t85061[] = {rot_40488}; invoke(t85060, NM(526), SITE(55404), t85061, uint32_t(1)); }); });
}
if (truthy(sl_40493)) {
(void)({ const Value t85062 = x_40489; ({ const Value t85063[] = {Value(1.0), Value(0.0), Value((-num(sl_40493))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85062, NM(1462), SITE(55405), t85063, uint32_t(6)); }); });
}
(void)({ const Value t85064 = x_40489; ({ const Value t85065[] = {Value(sx_40503), Value(1.0)}; invoke(t85064, NM(128), SITE(55406), t85065, uint32_t(2)); }); });
double p_40504 = (truthy(al_40498) ? (less(al_40498, Value(0.0), 1) ? ({ double t85066 = (-total2_40501); (t85066 - ((num(t_40491) * num(h4_40485->v)) / 2.0)); }) : ((num(t_40491) * num(h4_40485->v)) / 2.0)) : ((-total2_40501) / 2.0));
double p0_40505 = p_40504;
(void)({ const Value t85067 = color_40486; set(x_40489, NM(131), t85067, SITE(55407)); t85067; });
(void)({ const double t85068 = (num(t_40491) * num(h4_40485->v)); set(x_40489, NM(135), Value(t85068), SITE(55408)); t85068; });
(void)({ const Value t85069 = cap3_40495; set(x_40489, NM(130), t85069, SITE(55409)); t85069; });
(void)({ const Value t85070 = ((less(r_40492, Value(0.5), 1) || equal(cap3_40495, TX(70))) ? TX(70) : TX(1326)); set(x_40489, NM(129), t85070, SITE(55410)); t85070; });
(void)({ const double t85071 = 3.0; set(x_40489, NM(2450), Value(t85071), SITE(55411)); t85071; });
(void)({ const Value t85072 = x_40489; invoke(t85072, NM(132), SITE(55412), nullptr, uint32_t(0)); });
double ih_40506 = ({ Value t85073 = h4_40485->v; (num(t85073) * (1.0 - num(t_40491))); }); double T4_40507 = ((-ih_40506) / 2.0);
for (Walk t85074(s2_40482); t85074.next();) { Value c2_40510 = t85074.now();
{
double cw_40511 = f5899(c2_40510, r_40492, w_40490, h4_40485); double L2_40512 = ({ double t85075 = p_40504; (t85075 + ((equal(c2_40510, TX(4316)) && less(r_40492, Value(0.5), 1)) ? ((-cw_40511) * 0.12) : 0.0)); });
for (Walk t85076(({ const Value t85078 = element(G.GL_171, c2_40510); truthy(t85078) ? t85078 : Value(array()); })); t85076.next();) { const Value t85077 = listOf(t85076.now()); Value shut3_40513 = element(t85077, 0.0); Value q2_40514 = tail(t85077, 1);
{
double n3_40515 = (num(lengthOf(q2_40514, SITE(55413))) / 2.0);
(void)({ const Value t85079 = x_40489; ({ const Value t85080[] = {Value(f5900(0.0, L2_40512, q2_40514, cw_40511, jit_40497, px3_40483, h4_40485)), Value(f5901(0.0, T4_40507, q2_40514, ih_40506, jit_40497, py2_40484, h4_40485))}; invoke(t85079, NM(139), SITE(55414), t85080, uint32_t(2)); }); });
{ double i_40520 = 1.0;
for (; (i_40520 < (n3_40515 - 1.0)); (i_40520 = (i_40520 + 1.0))) {
{
if (truthy(element(G.SHARP_172, c2_40510))) {
{
(void)({ const Value t85082 = x_40489; ({ const Value t85083[] = {Value(f5900(i_40520, L2_40512, q2_40514, cw_40511, jit_40497, px3_40483, h4_40485)), Value(f5901(i_40520, T4_40507, q2_40514, ih_40506, jit_40497, py2_40484, h4_40485))}; invoke(t85082, NM(138), SITE(55415), t85083, uint32_t(2)); }); });
continue;
}
}
double a2_40521 = ({ double t85086 = ({ double t85084 = f5900(i_40520, L2_40512, q2_40514, cw_40511, jit_40497, px3_40483, h4_40485); (t85084 - f5900((i_40520 - 1.0), L2_40512, q2_40514, cw_40511, jit_40497, px3_40483, h4_40485)); }); Jhypot(t85086, ({ double t85085 = f5901(i_40520, T4_40507, q2_40514, ih_40506, jit_40497, py2_40484, h4_40485); (t85085 - f5901((i_40520 - 1.0), T4_40507, q2_40514, ih_40506, jit_40497, py2_40484, h4_40485)); })); }); double b_40522 = ({ double t85089 = ({ double t85087 = f5900((i_40520 + 1.0), L2_40512, q2_40514, cw_40511, jit_40497, px3_40483, h4_40485); (t85087 - f5900(i_40520, L2_40512, q2_40514, cw_40511, jit_40497, px3_40483, h4_40485)); }); Jhypot(t85089, ({ double t85088 = f5901((i_40520 + 1.0), T4_40507, q2_40514, ih_40506, jit_40497, py2_40484, h4_40485); (t85088 - f5901(i_40520, T4_40507, q2_40514, ih_40506, jit_40497, py2_40484, h4_40485)); })); }); bool sharp_40523 = (((equal(c2_40510, TX(5241)) && (i_40520 > 3.0)) || ((equal(c2_40510, TX(5241)) && (i_40520 == 3.0)) && less(r_40492, Value(0.5), 0))) || (equal(c2_40510, TX(5164)) && (i_40520 < 3.0)));
(void)({ const Value t85090 = x_40489; ({ const Value t85091[] = {Value(f5900(i_40520, L2_40512, q2_40514, cw_40511, jit_40497, px3_40483, h4_40485)), Value(f5901(i_40520, T4_40507, q2_40514, ih_40506, jit_40497, py2_40484, h4_40485)), Value(f5900((i_40520 + 1.0), L2_40512, q2_40514, cw_40511, jit_40497, px3_40483, h4_40485)), Value(f5901((i_40520 + 1.0), T4_40507, q2_40514, ih_40506, jit_40497, py2_40484, h4_40485)), Value((sharp_40523 ? 0.0 : (num(r_40492) * Jmin(Jmin(Jmin((cw_40511 * 0.5), (ih_40506 * 0.27)), (a2_40521 * 0.98)), (b_40522 * 0.98)))))}; invoke(t85090, NM(2451), SITE(55416), t85091, uint32_t(5)); }); });
}
} }
(void)({ const Value t85092 = x_40489; ({ const Value t85093[] = {Value(f5900((n3_40515 - 1.0), L2_40512, q2_40514, cw_40511, jit_40497, px3_40483, h4_40485)), Value(f5901((n3_40515 - 1.0), T4_40507, q2_40514, ih_40506, jit_40497, py2_40484, h4_40485))}; invoke(t85092, NM(138), SITE(55417), t85093, uint32_t(2)); }); });
if (truthy(shut3_40513)) {
(void)({ const Value t85094 = x_40489; invoke(t85094, NM(137), SITE(55418), nullptr, uint32_t(0)); });
}
}
}
(void)(p_40504 = (p_40504 + (cw_40511 + G14_40500)));
}
}
(void)({ const Value t85095 = x_40489; invoke(t85095, NM(136), SITE(55419), nullptr, uint32_t(0)); });
(void)({ Value t85097; t85097 = ({ const Value t85098 = _Pen_40463->v; const Value t85099 = get(t85098, NM(451), SITE(55420)); if (t85099.none()) goto L85096; ({ const Value t85100[] = {x_40489, s2_40482, Value((p0_40505 - ((num(t_40491) * num(h4_40485->v)) / 2.0))), Value(((-num(h4_40485->v)) / 2.0)), Value(outer_40502), h4_40485->v}; call(t85099, t85098, t85100, uint32_t(6)); }); }); L85096: t85097; });
(void)({ const Value t85101 = x_40489; invoke(t85101, NM(61), SITE(55421), nullptr, uint32_t(0)); });
return Value((outer_40502 * sx_40503));
}
// snowOn 8152
Value w6171(const Call& c) { (void)c;     Value K_41923 = c[0]; 
return (less(get(K_41923, NM(300), SITE(58015)), Value(0.4), 1) ? ({ const Value t88915 = K_41923; ({ const Value t88916[] = {({ const Value t88917 = K_41923; ({ const Value t88918[] = {get(get(K_41923, NM(190), SITE(58009)), NM(62), SITE(58010)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_41923, NM(190), SITE(58011)), NM(223), SITE(58012))))))}; invoke(t88917, NM(189), SITE(58013), t88918, uint32_t(3)); }); })}; invoke(t88915, NM(188), SITE(58014), t88916, uint32_t(1)); }); }) : null);
}
// beginPath 8682
Value w6183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_289 = (G.held2_290 = false));
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)({ const Value t88993 = get(G.P_274, NM(132), SITE(58065)); ({ const Value t88994[] = {self}; invoke(t88993, NM(272), SITE(58066), t88994, uint32_t(1)); }); });
return undefined;
}
// ground 9062
Value w6226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42132 = c[0]; Value z_42133 = c[1]; Value h4_42134 = c[2]; 
if (((({ Value t89244 = get(self, NM(100), SITE(58304)); equal(t89244, ({ 0.0; undefined; })); }) || less(X_42132, get(self, NM(100), SITE(58305)), 0)) || less(X_42132, get(self, NM(169), SITE(58306)), 1))) {
(void)({ const Value t89245 = self; ({ const Value t89246[] = {X_42132, X_42132}; invoke(t89245, NM(83), SITE(58307), t89246, uint32_t(2)); }); });
}
for (Walk t89247(get(self, NM(156), SITE(58308))); t89247.next();) { Value b_42135 = t89247.now();
{
double a2_42136 = ({ double t89248 = std::fabs((num(X_42132) - num(get(b_42135, NM(81), SITE(58309))))); (t89248 / num(get(b_42135, NM(314), SITE(58310)))); });
if (({ double t89250 = (a2_42136 * num(get(b_42135, NM(314), SITE(58311)))); less(Value(t89250), ({ const Value t89249[] = {b_42135}; call(G.wide_316, undefined, t89249, uint32_t(1)); }), 1); })) {
continue;
}
double q2_42137 = (1.0 - num(({ const Value t89251[] = {Value(a2_42136), Value(1.0), Value(1.6)}; call(G.ease_28, undefined, t89251, uint32_t(3)); }))); Value S37_42138 = ({ const Value t89252 = self; ({ const Value t89253[] = {b_42135, X_42132}; invoke(t89252, NM(316), SITE(58312), t89253, uint32_t(2)); }); }); Value n3_42139 = (truthy(S37_42138) ? element(S37_42138, 0.0) : (truthy(get(get(b_42135, NM(107), SITE(58315)), NM(304), SITE(58316))) ? element(({ const Value t89254 = self; ({ const Value t89255[] = {b_42135, X_42132, Value(true)}; invoke(t89254, NM(316), SITE(58313), t89255, uint32_t(3)); }); }), 0.0) : get(b_42135, NM(523), SITE(58314)))); Value F6_42140 = (truthy(S37_42138) ? element(S37_42138, 1.0) : n3_42139); Value L2_42141 = get(b_42135, NM(190), SITE(58317));
if (truthy(({ const Value t89257 = ({ const Value t89256 = S37_42138; !truthy(t89256) ? t89256 : Value(less(z_42133, n3_42139, 3)); }); !truthy(t89257) ? t89257 : Value(less(z_42133, F6_42140, 2)); }))) {
{
(void)(h4_42134 = Value(({ double t89259 = ({ Value t89258 = h4_42134; Jmax(num(t89258), (num(L2_42141) - 9.0)); }); Jmin(t89259, (num(L2_42141) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_42135, NM(107), SITE(58318)), NM(304), SITE(58319))) && !equal(get(b_42135, NM(9), SITE(58320)), TX(1942)))) {
{
double u_42144 = ({ double t89260 = (num(X_42132) - num(get(b_42135, NM(81), SITE(58321)))); (t89260 / num(get(b_42135, NM(314), SITE(58322)))); }); double v_42145 = ({ double t89261 = std::log((num(z_42133) / num(get(b_42135, NM(523), SITE(58323))))); (t89261 / num(get(b_42135, NM(65), SITE(58324)))); }); double e_42146 = Jhypot(u_42144, v_42145); double g_42147 = (({ double t89262 = (u_42144 / num(get(b_42135, NM(314), SITE(58325)))); Jhypot(t89262, (v_42145 / (num(get(b_42135, NM(65), SITE(58326))) * num(z_42133)))); }) / Jmax(e_42146, 0.01)); double d_42148 = Jmax(0.0, ((e_42146 - 1.0) / Jmax(g_42147, 0.000001)));
(void)(h4_42134 = ({ const Value t89263[] = {h4_42134, Value(({ Value t89265 = h4_42134; Jmin(num(t89265), num(add(({ Value t89264 = add(L2_42141, Value((less(z_42133, F6_42140, 1) ? 1.6 : 0.6))); add(t89264, Value((d_42148 * (less(z_42133, get(b_42135, NM(523), SITE(58327)), 1) ? 0.2 : 0.1)))); }), Value(((d_42148 * d_42148) / 700.0))))); })), ({ const Value t89266[] = {z_42133, Value((num(get(b_42135, NM(173), SITE(58328))) * 0.6)), Value((num(get(b_42135, NM(173), SITE(58329))) * 0.95))}; call(G.ease_28, undefined, t89266, uint32_t(3)); })}; call(G.mix_26, undefined, t89263, uint32_t(3)); }));
double D9_42149 = ({ double t89267 = (Jmax(0.0, (a2_42136 - 1.0)) * num(get(b_42135, NM(314), SITE(58330)))); (t89267 + (Jmax(0.0, (num(z_42133) - (3.0 * num(get(b_42135, NM(305), SITE(58331)))))) * 0.12)); });
(void)(h4_42134 = Value(({ Value t89268 = h4_42134; Jmax(num(t89268), ((num(add(L2_42141, Value(0.4))) - (D9_42149 * 0.12)) - ((D9_42149 * D9_42149) / 700.0))); })));
}
}
double away3_42142 = (Jmax(0.0, (a2_42136 - 1.0)) * num(get(b_42135, NM(314), SITE(58332)))); double side7_42143 = ((away3_42142 * 0.22) + ((away3_42142 * away3_42142) / 700.0));
if (less(z_42133, n3_42139, 0)) {
{
Value eye3_42150 = ({ Value t89271 = ({ const Value t89269 = get(self, NM(32), SITE(58333)); ({ const Value t89270[] = {X_42132}; invoke(t89269, NM(338), SITE(58334), t89270, uint32_t(1)); }); }); add(t89271, Value(G.EYE2_310)); }); double cap3_42151 = ({ Value t89273 = add(L2_42141, Value(0.4)); Jmax(num(t89273), ({ double t89272 = ((num(eye3_42150) - (((num(eye3_42150) - num(L2_42141)) * num(z_42133)) / num(n3_42139))) - 0.25); (t89272 - (num(z_42133) * 0.0012)); })); });
(void)(h4_42134 = ({ const Value t89274[] = {h4_42134, Value(Jmin(num(h4_42134), cap3_42151)), Value(q2_42137)}; call(G.mix_26, undefined, t89274, uint32_t(3)); }));
if (truthy(({ const Value t89276 = ({ const Value t89275 = get(get(b_42135, NM(107), SITE(58335)), NM(304), SITE(58336)); !truthy(t89275) ? t89275 : Value(less(z_42133, Value((num(get(b_42135, NM(173), SITE(58337))) * 0.8)), 1)); }); !truthy(t89276) ? t89276 : Value(less(z_42133, Value(60.0), 1)); }))) {
(void)(h4_42134 = ({ const Value t89277[] = {h4_42134, Value(({ Value t89279 = h4_42134; Jmin(num(t89279), num(add(({ Value t89278 = add(L2_42141, Value(0.3)); add(t89278, Value(((num(n3_42139) - num(z_42133)) * 0.03))); }), Value(side7_42143)))); })), ({ const Value t89280[] = {z_42133, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t89280, uint32_t(3)); })}; call(G.mix_26, undefined, t89277, uint32_t(3)); }));
}
if (truthy(S37_42138)) {
(void)(h4_42134 = Value(({ Value t89281 = h4_42134; Jmax(num(t89281), num(add(L2_42141, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_42135, NM(9), SITE(58338)), TX(1942))) {
{
if (truthy(get(get(b_42135, NM(107), SITE(58339)), NM(304), SITE(58340)))) {
(void)(h4_42134 = ({ const Value t89282[] = {h4_42134, Value(({ Value t89285 = h4_42134; Jmin(num(t89285), num(add(({ Value t89284 = ({ Value t89283 = add(L2_42141, Value(1.6)); add(t89283, Value(((num(z_42133) - num(F6_42140)) * 0.2))); }); add(t89284, Value((Jpow((num(z_42133) - num(F6_42140)), 2.0) / 900.0))); }), Value(side7_42143)))); })), Value(1.0)}; call(G.mix_26, undefined, t89282, uint32_t(3)); }));
}
if (truthy(({ const Value t89286 = get(get(b_42135, NM(107), SITE(58341)), NM(304), SITE(58342)); !truthy(t89286) ? t89286 : Value(less(z_42133, Value((num(F6_42140) * 9.0)), 0)); }))) {
(void)(h4_42134 = ({ const Value t89287[] = {h4_42134, Value(({ Value t89289 = h4_42134; Jmax(num(t89289), num(({ Value t89288 = add(L2_42141, Value(1.0)); add(t89288, Value(Jmin(7.0, ((num(z_42133) - num(F6_42140)) * 0.012)))); }))); })), Value(q2_42137)}; call(G.mix_26, undefined, t89287, uint32_t(3)); }));
}
}
}
}
}
}
return h4_42134;
}
// area 9360
Value w6240(const Call& c) { (void)c;   const Value c2_42177 = c.fn->held_()[0]; const Value X_42178 = c.fn->held_()[1]; const Value Y_42179 = c.fn->held_()[2]; const Value ink_42175 = c.fn->held_()[3]; const Value x_42172 = c.fn->held_()[4]; const Value m3_42174 = c.fn->held_()[5]; const Value dir_42176 = c.fn->held_()[6]; const Value y_42173 = c.fn->held_()[7];  Value l_42182 = c[0]; Value f3_42183 = c[1]; Value t89336 = c[2]; if (t89336.undef()) t89336 = Value(true); Value s2_42184 = t89336; 
(void)({ const Value t89337 = c2_42177; invoke(t89337, NM(132), SITE(58385), nullptr, uint32_t(0)); });
(void)({ const Value t89338 = l_42182; ({ const Value t89339[] = {Value(function(w6241, "", 2, {c2_42177, X_42178, Y_42179, x_42172, m3_42174, dir_42176, y_42173}, 2))}; invoke(t89338, NM(12), SITE(58386), t89339, uint32_t(1)); }); });
(void)({ const Value t89340 = c2_42177; invoke(t89340, NM(137), SITE(58387), nullptr, uint32_t(0)); });
for (Walk t89341((truthy(({ const Value t89342 = global(NM(126), SITE(58388)); ({ const Value t89343[] = {f3_42183}; invoke(t89342, NM(1505), SITE(58389), t89343, uint32_t(1)); }); })) ? f3_42183 : listed({f3_42183}))); t89341.next();) { Value q2_42188 = t89341.now();
{
(void)({ const Value t89344 = q2_42188; set(c2_42177, NM(49), t89344, SITE(58390)); t89344; });
(void)({ const Value t89345 = c2_42177; invoke(t89345, NM(134), SITE(58391), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_42184)) {
{
(void)({ const Value t89346 = ink_42175; set(c2_42177, NM(131), t89346, SITE(58392)); t89346; });
(void)({ const Value t89347 = c2_42177; invoke(t89347, NM(136), SITE(58393), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// apse 10000
Value w6295(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42585 = c[0]; Value a2_42586 = c[1]; Value w_42587 = c[2]; Value h4_42588 = c[3]; Value q2_42589 = c[4]; Value roof4_42590 = c[5]; Value s2_42591 = c[6]; 
(void)({ const Value t90312 = P14_42585; ({ const Value t90313[] = {a2_42586, Value((-2.0)), w_42587, add(h4_42588, Value(2.0)), q2_42589}; invoke(t90312, NM(215), SITE(59045), t90313, uint32_t(5)); }); });
(void)({ const Value t90314 = P14_42585; ({ const Value t90315[] = {listed({listed({Value((num(a2_42586) - 0.4)), Value((num(h4_42588) - 0.2))}), listed({add(a2_42586, Value((num(w_42587) * 0.2))), add(h4_42588, Value((num(w_42587) * 0.26)))}), listed({add(a2_42586, Value((num(w_42587) / 2.0))), add(h4_42588, Value((num(w_42587) * 0.36)))}), listed({add(a2_42586, Value((num(w_42587) * 0.8))), add(h4_42588, Value((num(w_42587) * 0.26)))}), listed({add(add(a2_42586, w_42587), Value(0.4)), Value((num(h4_42588) - 0.2))})}), ({ const Value t90316 = P14_42585; ({ const Value t90317[] = {roof4_42590}; invoke(t90316, NM(209), SITE(59046), t90317, uint32_t(1)); }); })}; invoke(t90314, NM(203), SITE(59047), t90315, uint32_t(2)); }); });
(void)({ const Value t90318[] = {P14_42585, add(a2_42586, Value((num(w_42587) * 0.2))), Value((num(h4_42588) * 0.42)), Value(2.0), Value((num(w_42587) * 0.36)), Value((num(w_42587) * 0.18)), Value((num(h4_42588) * 0.36)), s2_42591}; call(G.win_359, undefined, t90318, uint32_t(8)); });
return undefined;
}
// Y 11201
double f6385(Value b_43104, Value y_43093, Value m3_43094) { 
return (num(y_43093) - (num(b_43104) * num(m3_43094)));
}
// tablefort 13567
Value w6540(const Call& c) { Globals& G = *now_; (void)c;     Value K_44324 = c[0]; Value i_44325 = c[1]; Value T4_44326 = c[2]; 
Value g_44327 = ({ const Value t95433 = K_44324; ({ const Value t95434[] = {Value(0.34), get(T4_44326, NM(191), SITE(62469))}; invoke(t95433, NM(349), SITE(62470), t95434, uint32_t(2)); }); }); Value P14_44328 = f89(K_44324, T4_44326, made(SHAPE(1145), {g_44327}));
(void)({ const Value t95435 = P14_44328; ({ const Value t95436[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t95437 = K_44324; ({ const Value t95438[] = {({ const Value t95439 = K_44324; ({ const Value t95440[] = {get(i_44325, NM(74), SITE(62471)), ({ const Value t95441 = K_44324; ({ const Value t95442[] = {({ const Value t95443 = get(K_44324, NM(190), SITE(62472)); ({ const Value t95444[] = {listed({Value(84.0), Value(102.0), Value(66.0)})}; invoke(t95443, NM(229), SITE(62473), t95444, uint32_t(1)); }); })}; invoke(t95441, NM(245), SITE(62474), t95442, uint32_t(1)); }); })}; invoke(t95439, NM(248), SITE(62475), t95440, uint32_t(2)); }); })}; invoke(t95437, NM(188), SITE(62476), t95438, uint32_t(1)); }); })}; invoke(t95435, NM(203), SITE(62477), t95436, uint32_t(2)); }); });
(void)({ const Value t95445 = P14_44328; ({ const Value t95446[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t95445, NM(203), SITE(62478), t95446, uint32_t(2)); }); });
Value l_44329 = Value(array());
{ double e_44330 = 0.0;
for (; (e_44330 < 17.0); (e_44330 = (e_44330 + 1.0))) {
{
double a2_44331 = ({ double t95450 = ((-158.0) + (e_44330 * 19.0)); (t95450 + (8.0 * num(({ const Value t95448 = T4_44326; ({ const Value t95449[] = {Value(1.0), Value(e_44330)}; invoke(t95448, NM(97), SITE(62479), t95449, uint32_t(2)); }); })))); });
(void)({ const Value t95451 = l_44329; ({ const Value t95452[] = {listed({listed({Value(a2_44331), Value(166.0)}), listed({Value((a2_44331 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t95453 = T4_44326; ({ const Value t95454[] = {Value(2.0), Value(e_44330)}; invoke(t95453, NM(97), SITE(62480), t95454, uint32_t(2)); }); })))))})})}; invoke(t95451, NM(5), SITE(62481), t95452, uint32_t(1)); }); });
}
} }
(void)({ const Value t95455 = P14_44328; ({ const Value t95456[] = {l_44329, ({ const Value t95457 = K_44324; ({ const Value t95458[] = {G.BLACK2_263, Value(0.28)}; invoke(t95457, NM(188), SITE(62482), t95458, uint32_t(2)); }); }), Value(0.8)}; invoke(t95455, NM(205), SITE(62483), t95456, uint32_t(3)); }); });
(void)({ const Value t95459 = P14_44328; ({ const Value t95460[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t95459, NM(204), SITE(62484), t95460, uint32_t(5)); }); });
for (Walk t95461(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t95461.next();) { const Value t95462 = listOf(t95461.now()); Value a2_44332 = element(t95462, 0.0); Value w_44333 = element(t95462, 1.0); Value h4_44334 = element(t95462, 2.0);
{
(void)({ const Value t95463 = P14_44328; ({ const Value t95464[] = {a2_44332, Value(176.0), w_44333, h4_44334, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t95463, NM(204), SITE(62485), t95464, uint32_t(5)); }); });
(void)({ const Value t95465 = P14_44328; ({ const Value t95466[] = {listed({listed({Value((num(a2_44332) - 1.0)), add(Value(176.0), h4_44334)}), listed({add(a2_44332, Value(4.0)), add(Value(184.0), h4_44334)}), listed({Value((num(add(a2_44332, w_44333)) - 4.0)), add(Value(184.0), h4_44334)}), listed({add(add(a2_44332, w_44333), Value(1.0)), add(Value(176.0), h4_44334)})}), ({ const Value t95467 = P14_44328; ({ const Value t95468[] = {G.TILE_266}; invoke(t95467, NM(209), SITE(62486), t95468, uint32_t(1)); }); })}; invoke(t95465, NM(203), SITE(62487), t95466, uint32_t(2)); }); });
}
}
(void)({ const Value t95469 = P14_44328; ({ const Value t95470[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t95469, NM(204), SITE(62488), t95470, uint32_t(5)); }); });
(void)({ const Value t95471 = P14_44328; ({ const Value t95472[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t95473 = P14_44328; ({ const Value t95474[] = {G.SLATE_265}; invoke(t95473, NM(209), SITE(62489), t95474, uint32_t(1)); }); })}; invoke(t95471, NM(203), SITE(62490), t95472, uint32_t(2)); }); });
(void)({ const Value t95475 = P14_44328; ({ const Value t95476[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t95475, NM(212), SITE(62491), t95476, uint32_t(3)); }); });
return undefined;
}
// function 14421
Value w6625(const Call& c) { (void)c;     Value R3_44912 = c[0]; 
return Value((truthy(get(R3_44912, NM(346), SITE(63435))) ? 1.0 : 0.0));
}
// LEAFY 14888
Value w6653(const Call& c) { (void)c;     Value r_45042 = c[0]; 
return (less(r_45042, Value(0.55), 0) ? listed({TX(70), Value(8.0), Value(16.0)}) : (less(r_45042, Value(0.72), 0) ? listed({TX(6081), Value(8.0), Value(15.0)}) : (less(r_45042, Value(0.84), 0) ? listed({TX(1628), Value(14.0), Value(22.0)}) : listed({TX(77), Value(1.5), Value(4.0)}))));
}
// rnd 18362
Value w6825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t98970 = get(self, NM(798), SITE(64608)); invoke(t98970, NM(1274), SITE(64609), nullptr, uint32_t(0)); });
}
// rest 19129
Value w6898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46059 = c[0]; Value t_46060 = c[1]; 
Value T4_46061 = get(self, NM(798), SITE(65588)); Value S37_46062 = get(self, NM(2527), SITE(65589)); Value M6_46063 = get(self, NM(573), SITE(65590)); Value here3_46065 = ({ const Value t99892[] = {get(T4_46061, NM(156), SITE(65591))}; construct(global(NM(428), SITE(65592)), t99892, uint32_t(1)); }); Value drop2_46066 = Value(function(w6900, "drop2", 1, {M6_46063, t_46060, self}, 2));
for (Walk t99893(({ const Value t99894 = M6_46063; invoke(t99894, NM(415), SITE(65593), nullptr, uint32_t(0)); })); t99893.next();) { Value o_46070 = t99893.now();
if (truthy(({ const Value t99901 = ({ const Value t99900 = ({ const bool t99897 = !truthy(({ const Value t99895 = here3_46065; ({ const Value t99896[] = {o_46070}; invoke(t99895, NM(10), SITE(65594), t99896, uint32_t(1)); }); })); t99897 ? Value(t99897) : get(o_46070, NM(497), SITE(65595)); }); truthy(t99900) ? t99900 : ({ const Value t99898 = S37_46062; ({ const Value t99899[] = {o_46070}; invoke(t99898, NM(10), SITE(65596), t99899, uint32_t(1)); }); }); }); truthy(t99901) ? t99901 : Value((f6899(o_46070, T4_46061) > 470.0)); }))) {
(void)({ const Value t99902[] = {o_46070}; call(drop2_46066, undefined, t99902, uint32_t(1)); });
}
}
Value wait_46067 = ({ const Value t99905 = ({ const Value t99903 = get(T4_46061, NM(156), SITE(65597)); ({ const Value t99904[] = {Value(function(w6901, "", 1, {S37_46062, M6_46063, T4_46061}, 2))}; invoke(t99903, NM(4), SITE(65598), t99904, uint32_t(1)); }); }); ({ const Value t99906[] = {Value(function(w6902, "", 2, {T4_46061}, 2))}; invoke(t99905, NM(21), SITE(65599), t99906, uint32_t(1)); }); });
(void)({ const Value t99909 = ({ const Value t99907 = get(self, NM(37), SITE(65600)); ({ const Value t99908[] = {Value(function(w6903, "", 1, {out7_46059, t_46060, self}, 2))}; invoke(t99907, NM(4), SITE(65601), t99908, uint32_t(1)); }); }); set(self, NM(37), t99909, SITE(65602)); t99909; });
for (Walk t99910(wait_46067); t99910.next();) { Value o_46075 = t99910.now();
{
if (!truthy(lengthOf(get(self, NM(445), SITE(65603)), SITE(65604)))) {
{
Value far6_46076 = null;
for (Walk t99911(({ const Value t99912 = M6_46063; invoke(t99912, NM(415), SITE(65605), nullptr, uint32_t(0)); })); t99911.next();) { Value q2_46077 = t99911.now();
if ((!truthy(far6_46076) || ({ double t99913 = f6899(q2_46077, T4_46061); (t99913 > f6899(far6_46076, T4_46061)); }))) {
(void)(far6_46076 = q2_46077);
}
}
if (truthy(({ const Value t99915 = far6_46076; !truthy(t99915) ? t99915 : Value(({ double t99914 = f6899(far6_46076, T4_46061); (t99914 > (f6899(o_46075, T4_46061) + 40.0)); })); }))) {
(void)({ const Value t99916[] = {far6_46076}; call(drop2_46066, undefined, t99916, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t99917 = M6_46063; ({ const Value t99918[] = {o_46075, ({ const Value t99919 = get(self, NM(445), SITE(65606)); invoke(t99919, NM(200), SITE(65607), nullptr, uint32_t(0)); })}; invoke(t99917, NM(150), SITE(65608), t99918, uint32_t(2)); }); });
}
}
for (Walk t99920(M6_46063); t99920.next();) { const Value t99921 = listOf(t99920.now()); Value o_46078 = element(t99921, 0.0); Value id_46079 = element(t99921, 1.0);
{
double full_46080 = ({ Value t99922 = get(o_46078, NM(563), SITE(65609)); (num(t99922) / Jmax(5.0, num(get(o_46078, NM(141), SITE(65610))))); }); Value pull2_46081 = ({ Value t99925 = ({ const Value t99923 = get(o_46078, NM(100), SITE(65611)); truthy(t99923) ? t99923 : Value(0.0); }); add(t99925, Value((full_46080 * Jpow(({ Value t99924 = get(o_46078, NM(141), SITE(65612)); (num(t99924) / num(get(o_46078, NM(38), SITE(65613)))); }), 3.0)))); });
(void)({ const Value t99926 = out7_46059; ({ const Value t99927[] = {made(SHAPE(1199), {id_46079, ({ const Value t99928[] = {o_46078}; call(G.rush_597, undefined, t99928, uint32_t(1)); }), Value(({ Value t99929 = get(o_46078, NM(81), SITE(65614)); (num(t99929) - num(get(T4_46061, NM(81), SITE(65615)))); })), ({ const Value t99930 = get(T4_46061, NM(1296), SITE(65616)); ({ const Value t99931[] = {o_46078}; invoke(t99930, NM(77), SITE(65617), t99931, uint32_t(1)); }); }), Value(({ Value t99932 = get(o_46078, NM(141), SITE(65618)); (num(t99932) * num(get(o_46078, NM(85), SITE(65619)))); })), ({ const Value t99933[] = {Value((num(pull2_46081) / full_46080)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t99933, uint32_t(3)); })})}; invoke(t99926, NM(5), SITE(65620), t99927, uint32_t(1)); }); });
}
}
return undefined;
}
// reach5 19130
double f6899(Value o_46068, Value T4_46061) { 
return std::fabs(({ Value t99934 = get(o_46068, NM(81), SITE(65621)); (num(t99934) - num(get(T4_46061, NM(81), SITE(65622)))); }));
}
// function 19358
Value w6922(const Call& c) { (void)c;   const Value s2_46182 = c.fn->held_()[0]; const Value x_46192 = c.fn->held_()[1];  Value o_46198 = c[0]; 
return Value(((!truthy(get(o_46198, NM(497), SITE(65993))) && less(get(o_46198, NM(81), SITE(65994)), s2_46182, 1)) && ({ Value t100253 = get(o_46198, NM(81), SITE(65995)); less(t100253, add(x_46192, Value(120.0)), 0); })));
}
// asphalt 19684
Value w6952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46333 = c[0]; Value W6_46334 = c[1]; 
Value w_46335 = get(get(self, NM(798), SITE(66357)), NM(32), SITE(66358)); double X_46336 = (({ Value t100579 = get(o_46333, NM(85), SITE(66359)); (num(t100579) * num(get(o_46333, NM(141), SITE(66360)))); }) * Jmin(num(W6_46334), 4.0)); Value l_46337 = listed({({ const Value t100580 = w_46335; ({ const Value t100581[] = {get(o_46333, NM(81), SITE(66361))}; invoke(t100580, NM(87), SITE(66362), t100581, uint32_t(1)); }); }), ({ const Value t100582 = w_46335; ({ const Value t100583[] = {add(get(o_46333, NM(81), SITE(66363)), Value((X_46336 / 2.0)))}; invoke(t100582, NM(87), SITE(66364), t100583, uint32_t(1)); }); }), ({ const Value t100584 = w_46335; ({ const Value t100585[] = {add(get(o_46333, NM(81), SITE(66365)), Value(X_46336))}; invoke(t100584, NM(87), SITE(66366), t100585, uint32_t(1)); }); })});
double lo_46338 = 0.0; double hi_46339 = 99.0; bool rail2_46340 = false;
for (Walk t100586(l_46337); t100586.next();) { Value q3_46342 = t100586.now();
{
(void)(lo_46338 = ({ double t100588 = lo_46338; Jmax(t100588, num(({ const Value t100587[] = {q3_46342}; call(G.nearOf_42, undefined, t100587, uint32_t(1)); }))); }));
(void)(hi_46339 = ({ double t100590 = hi_46339; Jmin(t100590, num(({ const Value t100589[] = {q3_46342}; call(G.farOf_43, undefined, t100589, uint32_t(1)); }))); }));
if (less(get(q3_46342, NM(480), SITE(66367)), Value(0.02), 1)) {
(void)(rail2_46340 = true);
}
}
}
if (rail2_46340) {
for (Walk t100591(l_46337); t100591.next();) { Value q3_46343 = t100591.now();
if (less(get(o_46333, NM(85), SITE(66368)), Value(0.0), 1)) {
(void)(hi_46339 = ({ double t100594 = hi_46339; Jmin(t100594, (({ double t100593 = G.OURS_33; (t100593 + ({ double t100592 = G.LANE_32; (t100592 * (num(get(q3_46343, NM(86), SITE(66369))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_46338 = ({ double t100596 = lo_46338; Jmax(t100596, (num(({ const Value t100595[] = {q3_46343}; call(G.base_39, undefined, t100595, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_46341 = element(l_46337, 0.0);
return made(SHAPE(1212), {Value(lo_46338), Value(hi_46339), Value(rail2_46340), q2_46341, Value((num(({ double t100600 = ({ double t100598 = G.OURS_33; (t100598 + ({ double t100597 = G.LANE_32; (t100597 * (num(get(q2_46341, NM(86), SITE(66370))) - 1.0)); })); }); add(Value(t100600), ({ const Value t100599[] = {q2_46341}; call(G.base_39, undefined, t100599, uint32_t(1)); })); })) / 2.0))});
}
// when 32688
Value w7564(const Call& c) { (void)c;     Value N8_48624 = c[0]; 
return Value(less(get(N8_48624, NM(300), SITE(72861)), Value(0.25), 1));
}
// function 32845
static Sleeper g7581(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48670 = c[0]; 
Value a2_48671 = ({ const Value t108466 = S37_48670; ({ const Value t108467[] = {({ const Value t108468 = S37_48670; ({ const Value t108469[] = {TX(653), TX(867), TX(888)}; invoke(t108468, NM(887), SITE(73087), t108469, uint32_t(3)); }); })}; invoke(t108466, NM(888), SITE(73088), t108467, uint32_t(1)); }); });
(void)({ const Value t108470 = TX(963); set(a2_48671, NM(10), t108470, SITE(73089)); t108470; });
(void)(co_await Each{({ const Value t108471 = a2_48671; ({ const Value t108472[] = {get(S37_48670, NM(0), SITE(73090)), get(S37_48670, NM(74), SITE(73091)), made(SHAPE(169), {Value(1.0)})}; invoke(t108471, NM(886), SITE(73092), t108472, uint32_t(3)); }); })});
Value f3_48672 = ({ const Value t108473 = S37_48670; ({ const Value t108474[] = {TX(1094), add(get(S37_48670, NM(0), SITE(73093)), Value(1.0)), get(S37_48670, NM(74), SITE(73094))}; invoke(t108473, NM(895), SITE(73095), t108474, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108475 = a2_48671; ({ const Value t108476[] = {TX(166), Value(4.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108475, NM(890), SITE(73096), t108476, uint32_t(3)); }); })});
(void)({ const Value t108477 = S37_48670; ({ const Value t108478[] = {TX(964), Value((-24.0)), a2_48671}; invoke(t108477, NM(870), SITE(73097), t108478, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108479 = a2_48671; ({ const Value t108480[] = {TX(743), Value(3.0)}; invoke(t108479, NM(890), SITE(73098), t108480, uint32_t(2)); }); })});
if (truthy(({ const Value t108481 = S37_48670; ({ const Value t108482[] = {Value(0.4)}; invoke(t108481, NM(571), SITE(73099), t108482, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108483 = a2_48671; ({ const Value t108484[] = {TX(770), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108483, NM(890), SITE(73100), t108484, uint32_t(3)); }); })});
}
(void)({ const Value t108485 = TX(963); set(a2_48671, NM(10), t108485, SITE(73101)); t108485; });
(void)(co_await Each{({ const Value t108486 = a2_48671; invoke(t108486, NM(892), SITE(73102), nullptr, uint32_t(0)); })});
(void)({ const bool t108487 = true; set(f3_48672, NM(896), Value(t108487), SITE(73103)); t108487; });
co_return undefined;
}
Value w7581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// loop 34084
Value w7656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48915 = c[0]; Value a2_48916 = c[1]; Value t109305 = c[2]; if (t109305.undef()) t109305 = Value((-16.0)); Value dB_48917 = t109305; 
Value q2_48918 = made(SHAPE(1325), {k_48915, dB_48917, a2_48916, self});
(void)({ const Value t109306 = get(get(self, NM(839), SITE(73779)), NM(2644), SITE(73780)); ({ const Value t109307[] = {q2_48918}; invoke(t109306, NM(432), SITE(73781), t109307, uint32_t(1)); }); });
return Value(function(w7657, "", 0, {q2_48918, self}, 2));
}
// roll 42999
Value w8005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_50540 = c[0]; Value kind3_50541 = c[1]; Value X_50542 = c[2]; Value z_50543 = c[3]; Value v_50544 = c[4]; Value ds_50545 = c[5]; Value much2_50546 = c[6]; Value col_50547 = c[7]; Value dir_50548 = c[8]; 
Value rnd5_50549 = get(self, NM(1274), SITE(76377)); Value H5_50550 = element(G.HOW3_1143, kind3_50541); double a2_50551 = std::fabs(num(v_50544)); double q2_50552 = (num(({ const Value t112856[] = {Value(((a2_50551 - 3.0) / 16.0))}; call(G.clamp7_1139, undefined, t112856, uint32_t(1)); })) * num(much2_50546)); Value e_50553 = ({ const Value t112859 = ({ const Value t112857 = get(self, NM(2566), SITE(76378)); ({ const Value t112858[] = {who4_50540}; invoke(t112857, NM(147), SITE(76379), t112858, uint32_t(1)); }); }); truthy(t112859) ? t112859 : listed({call(rnd5_50549, undefined, nullptr, uint32_t(0)), call(rnd5_50549, undefined, nullptr, uint32_t(0))}); });
if ((q2_50552 <= 0.0)) {
return undefined;
}
(void)({ const Value t112860 = e_50553; const Value t112861 = Value(0.0); const Value t112862 = element(t112860, t112861); const Value t112863 = add(t112862, Value(((num(get(H5_50550, NM(634), SITE(76380))) * num(ds_50545)) * q2_50552))); put(t112860, t112861, t112863); t112863; });
(void)({ const Value t112864 = e_50553; const Value t112865 = Value(1.0); const Value t112866 = element(t112864, t112865); const Value t112867 = add(t112866, Value(((num(get(H5_50550, NM(2655), SITE(76381))) * num(ds_50545)) * q2_50552))); put(t112864, t112865, t112867); t112867; });
(void)({ const Value t112868 = get(self, NM(2566), SITE(76382)); ({ const Value t112869[] = {who4_50540, e_50553}; invoke(t112868, NM(150), SITE(76383), t112869, uint32_t(2)); }); });
if (less(get(get(self, NM(2566), SITE(76384)), NM(148), SITE(76385)), Value(80.0), 1)) {
(void)({ const Value t112870 = get(self, NM(2566), SITE(76386)); invoke(t112870, NM(149), SITE(76387), nullptr, uint32_t(0)); });
}
Value put5_50554 = Value(function(w8006, "put5", 2, {rnd5_50549, ds_50545, kind3_50541, Value(a2_50551), H5_50550, X_50542, dir_50548, z_50543, v_50544, col_50547, self}, 2));
for (Walk t112871(listed({Value(0.0), Value(1.0)})); t112871.next();) { Value i_50562 = t112871.now();
{
double n3_50563 = 0.0;
while (less(element(e_50553, i_50562), Value(0.0), 1)) {
{
(void)({ const Value t112872 = e_50553; const Value t112873 = i_50562; const Value t112874 = element(t112872, t112873); const double t112875 = (num(t112874) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_50549, undefined, nullptr, uint32_t(0))))))))); put(t112872, t112873, Value(t112875)); t112875; });
(n3_50563 = (n3_50563 + 1.0));
}
}
if (truthy(n3_50563)) {
(void)({ const Value t112876[] = {Value(equal(i_50562, Value(1.0))), Value(Jmin(n3_50563, 9.0))}; call(put5_50554, undefined, t112876, uint32_t(2)); });
}
}
}
return undefined;
}
// q2 44184
double f8126(double a2_51191, double b_51192, double dx_51193, double dy_51194, double j_51185, Value P14_51177, double i_51184, Value g_51179) { 
double o_51195 = (({ double t114028 = (Jmod((j_51185 + b_51192), num(P14_51177)) * num(P14_51177)); (t114028 + Jmod((i_51184 + a2_51191), num(P14_51177))); }) * 2.0);
return ({ double t114029 = (num(element(g_51179, o_51195)) * dx_51193); (t114029 + (num(element(g_51179, (o_51195 + 1.0))) * dy_51194)); });
}
// hook 44646
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51504 = c[0]; Value seed2_51505 = c[1]; Value ph_51506 = c[2]; 
Value r_51507 = ({ const Value t114465[] = {seed2_51505, Value(19.0)}; call(G.dice4_1202, undefined, t114465, uint32_t(2)); }); Value l_51508 = Value(array()); double n3_51509 = Jround(((num(W6_51504) * 1.6) + 1.5)); double d_51510 = ({ call(r_51507, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_51511 = 0.0;
for (; (i_51511 < n3_51509); (i_51511 = (i_51511 + 1.0))) {
{
Value L2_51512 = ({ const Value t114467[] = {Value(0.5), Value(1.05)}; call(r_51507, undefined, t114467, uint32_t(2)); }); double hx7_51513 = (num(W6_51504) * (0.1 + ((0.62 * num(({ double t114469 = i_51511; add(Value(t114469), ({ const Value t114468[] = {Value(0.1), Value(0.9)}; call(r_51507, undefined, t114468, uint32_t(2)); })); }))) / n3_51509)));
(void)({ const Value t114470 = l_51508; ({ const Value t114471[] = {listed({Value(((d_51510 > 0.0) ? hx7_51513 : (num(W6_51504) - hx7_51513))), ({ const Value t114472[] = {Value(0.52), Value(0.82)}; call(r_51507, undefined, t114472, uint32_t(2)); }), L2_51512, Value(({ Value t114474 = ({ const Value t114473[] = {Value(0.26), Value(0.44)}; call(r_51507, undefined, t114473, uint32_t(2)); }); (num(t114474) * (0.5 + (0.5 * num(L2_51512)))); })), ({ const Value t114475[] = {Value(0.045), Value(0.085)}; call(r_51507, undefined, t114475, uint32_t(2)); }), ({ const Value t114476[] = {Value(0.0), Value(9.0)}; call(r_51507, undefined, t114476, uint32_t(2)); }), ({ const Value t114477[] = {Value(0.7), Value(1.0)}; call(r_51507, undefined, t114477, uint32_t(2)); })})}; invoke(t114470, NM(5), SITE(77031), t114471, uint32_t(1)); }); });
}
} }
return Value(function(w8158, "", 2, {l_51508, ph_51506, Value(d_51510)}, 2));
}
// when 46543
Value w8254(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52141 = c[0]; 
return ({ const Value t116059[] = {get(q2_52141, NM(92), SITE(78332)), Value(0.28), Value(0.8)}; call(G.ease_28, undefined, t116059, uint32_t(3)); });
}
// washing 46724
Value w8278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52230 = c[0]; Value e_52231 = c[1]; Value c2_52232 = c[2]; Value P14_52233 = c[3]; Value t_52234 = c[4]; 
double f3_52235 = std::sin(num(({ double t116339 = (num(t_52234) * 9.0); add(Value(t116339), get(e_52231, NM(1), SITE(78590))); }))); double g_52236 = std::sin((num(t_52234) * 6.3));
(void)({ const Value t116340 = c2_52232; ({ const Value t116341[] = {Value(({ double t116342 = (0.5 * std::sin((num(t_52234) * 2.1))); (t116342 + ((num(t_52234) * num(get(e_52231, NM(505), SITE(78591)))) * 0.25)); }))}; invoke(t116340, NM(526), SITE(78592), t116341, uint32_t(1)); }); });
(void)({ const Value t116343 = self; ({ const Value t116344[] = {c2_52232, P14_52233, Value(double(i32((num(get(e_52231, NM(958), SITE(78593))) * 5.0)) | i32(0.0))), Value(f3_52235), Value(g_52236)}; invoke(t116343, NM(2717), SITE(78594), t116344, uint32_t(5)); }); });
return undefined;
}
// dodges 49863
Value w8517(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t120143 = G.fine__1438; !equal(t120143, ({ 0.0; undefined; })); })) {
return G.fine__1438;
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return (G.fine__1438 = Value(true));
}
{ try {
Value e_54001 = ({ const Value t120145 = global(NM(30), SITE(81426)); ({ const Value t120146[] = {TX(303)}; invoke(t120145, NM(591), SITE(81427), t120146, uint32_t(1)); }); });
(void)({ const double t120148 = ({ const double t120147 = 512.0; set(e_54001, NM(338), Value(t120147), SITE(81428)); t120147; }); set(e_54001, NM(51), Value(t120148), SITE(81429)); t120148; });
Value x_54002 = ({ const Value t120149 = e_54001; ({ const Value t120150[] = {TX(304)}; invoke(t120149, NM(592), SITE(81430), t120150, uint32_t(1)); }); }); Value g_54003 = ({ const Value t120151 = x_54002; ({ const Value t120152[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t120151, NM(225), SITE(81431), t120152, uint32_t(4)); }); });
(void)({ const Value t120153 = g_54003; ({ const Value t120154[] = {Value(0.0), TX(527)}; invoke(t120153, NM(226), SITE(81432), t120154, uint32_t(2)); }); });
(void)({ const Value t120155 = g_54003; ({ const Value t120156[] = {Value(0.5), TX(527)}; invoke(t120155, NM(226), SITE(81433), t120156, uint32_t(2)); }); });
(void)({ const Value t120157 = g_54003; ({ const Value t120158[] = {Value(0.5), TX(2247)}; invoke(t120157, NM(226), SITE(81434), t120158, uint32_t(2)); }); });
(void)({ const Value t120159 = g_54003; ({ const Value t120160[] = {Value(1.0), TX(2247)}; invoke(t120159, NM(226), SITE(81435), t120160, uint32_t(2)); }); });
(void)({ const Value t120161 = TX(6466); set(x_54002, NM(49), t120161, SITE(81436)); t120161; });
(void)({ const Value t120162 = x_54002; ({ const Value t120163[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t120162, NM(235), SITE(81437), t120163, uint32_t(4)); }); });
(void)({ const Value t120164 = TX(1721); set(x_54002, NM(273), t120164, SITE(81438)); t120164; });
(void)({ const Value t120165 = g_54003; set(x_54002, NM(49), t120165, SITE(81439)); t120165; });
(void)({ const Value t120166 = x_54002; ({ const Value t120167[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t120166, NM(235), SITE(81440), t120167, uint32_t(4)); }); });
Value a2_54004 = element(get(({ const Value t120168 = x_54002; ({ const Value t120169[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t120168, NM(1009), SITE(81441), t120169, uint32_t(4)); }); }), NM(594), SITE(81442)), 0.0); Value b_54005 = element(get(({ const Value t120170 = x_54002; ({ const Value t120171[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t120170, NM(1009), SITE(81443), t120171, uint32_t(4)); }); }), NM(594), SITE(81444)), 0.0);
(void)(G.fine__1438 = Value(((std::fabs((num(a2_54004) - 120.0)) < 5.0) && (std::fabs((num(b_54005) - 60.0)) < 3.0))));
(void)({ const double t120173 = ({ const double t120172 = 0.0; set(e_54001, NM(338), Value(t120172), SITE(81445)); t120172; }); set(e_54001, NM(51), Value(t120173), SITE(81446)); t120173; });
}
 catch (Thrown& t120144) { (void)t120144; 
(void)(G.fine__1438 = Value(false));
} }
return G.fine__1438;
}
// rider3 54770
Value w8614(const Call& c) { Globals& G = *now_; (void)c;     Value K_54691 = c[0]; Value x_54692 = c[1]; Value y_54693 = c[2]; Value h4_54694 = c[3]; Value lean5_54695 = c[4]; Value col_54696 = c[5]; Value board9_54697 = c[6]; 
const Value t121968 = K_54691; needObject(t121968); Value c2_54698 = get(t121968, NM(99), SITE(82545));
(void)({ const Value t121969 = c2_54698; invoke(t121969, NM(54), SITE(82546), nullptr, uint32_t(0)); });
(void)({ const Value t121970 = c2_54698; ({ const Value t121971[] = {x_54692, y_54693}; invoke(t121970, NM(153), SITE(82547), t121971, uint32_t(2)); }); });
(void)({ const Value t121972 = c2_54698; ({ const Value t121973[] = {Value((num(lean5_54695) * 0.34))}; invoke(t121972, NM(526), SITE(82548), t121973, uint32_t(1)); }); });
(void)({ const Value t121976 = ({ const Value t121974 = K_54691; ({ const Value t121975[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t121974, NM(188), SITE(82549), t121975, uint32_t(2)); }); }); set(c2_54698, NM(131), t121976, SITE(82550)); t121976; });
(void)({ const double t121977 = Jmax(0.8, (num(h4_54694) * 0.055)); set(c2_54698, NM(135), Value(t121977), SITE(82551)); t121977; });
(void)({ const Value t121978 = c2_54698; invoke(t121978, NM(132), SITE(82552), nullptr, uint32_t(0)); });
if (truthy(board9_54697)) {
{
(void)({ const Value t121979 = c2_54698; ({ const Value t121980[] = {Value(((-num(h4_54694)) * 0.42)), Value(0.0)}; invoke(t121979, NM(139), SITE(82553), t121980, uint32_t(2)); }); });
(void)({ const Value t121981 = c2_54698; ({ const Value t121982[] = {Value((num(h4_54694) * 0.42)), Value(0.0)}; invoke(t121981, NM(138), SITE(82554), t121982, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t121983 = c2_54698; ({ const Value t121984[] = {Value(((-num(h4_54694)) * 0.46)), Value(((-num(h4_54694)) * 0.02))}; invoke(t121983, NM(139), SITE(82555), t121984, uint32_t(2)); }); });
(void)({ const Value t121985 = c2_54698; ({ const Value t121986[] = {Value((num(h4_54694) * 0.5)), Value(((-num(h4_54694)) * 0.02))}; invoke(t121985, NM(138), SITE(82556), t121986, uint32_t(2)); }); });
(void)({ const Value t121987 = c2_54698; ({ const Value t121988[] = {Value(((-num(h4_54694)) * 0.34)), Value((num(h4_54694) * 0.05))}; invoke(t121987, NM(139), SITE(82557), t121988, uint32_t(2)); }); });
(void)({ const Value t121989 = c2_54698; ({ const Value t121990[] = {Value((num(h4_54694) * 0.56)), Value((num(h4_54694) * 0.05))}; invoke(t121989, NM(138), SITE(82558), t121990, uint32_t(2)); }); });
}
}
(void)({ const Value t121991 = c2_54698; invoke(t121991, NM(136), SITE(82559), nullptr, uint32_t(0)); });
(void)({ const Value t121996 = ({ const Value t121992 = K_54691; ({ const Value t121993[] = {({ const Value t121994 = get(K_54691, NM(190), SITE(82560)); ({ const Value t121995[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t121994, NM(229), SITE(82561), t121995, uint32_t(1)); }); })}; invoke(t121992, NM(188), SITE(82562), t121993, uint32_t(1)); }); }); set(c2_54698, NM(49), t121996, SITE(82563)); t121996; });
(void)({ const Value t121997 = c2_54698; ({ const Value t121998[] = {Value(((-num(h4_54694)) * 0.1)), Value(((-num(h4_54694)) * 0.45)), Value((num(h4_54694) * 0.2)), Value((num(h4_54694) * 0.45))}; invoke(t121997, NM(235), SITE(82564), t121998, uint32_t(4)); }); });
(void)({ const Value t121999 = col_54696; set(c2_54698, NM(49), t121999, SITE(82565)); t121999; });
(void)({ const Value t122000 = c2_54698; invoke(t122000, NM(132), SITE(82566), nullptr, uint32_t(0)); });
(void)({ const Value t122001 = c2_54698; ({ const Value t122002[] = {Value(0.0), Value(((-num(h4_54694)) * 0.6)), Value((num(h4_54694) * 0.15)), Value((num(h4_54694) * 0.23)), Value((num(lean5_54695) * 0.3)), Value(0.0), Value(G.TAU6_260)}; invoke(t122001, NM(133), SITE(82567), t122002, uint32_t(7)); }); });
(void)({ const Value t122003 = c2_54698; invoke(t122003, NM(134), SITE(82568), nullptr, uint32_t(0)); });
(void)({ const Value t122004 = c2_54698; invoke(t122004, NM(132), SITE(82569), nullptr, uint32_t(0)); });
(void)({ const Value t122005 = c2_54698; ({ const Value t122006[] = {Value(((num(h4_54694) * 0.03) * num(lean5_54695))), Value(((-num(h4_54694)) * 0.9)), Value((num(h4_54694) * 0.1)), Value(0.0), Value(G.TAU6_260)}; invoke(t122005, NM(146), SITE(82570), t122006, uint32_t(5)); }); });
(void)({ const Value t122012 = ({ const Value t122007 = K_54691; ({ const Value t122008[] = {({ const Value t122009 = get(K_54691, NM(190), SITE(82571)); ({ const Value t122010[] = {({ Value t122011 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t122011, double(i32(Jmod((num(h4_54694) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t122009, NM(229), SITE(82572), t122010, uint32_t(1)); }); })}; invoke(t122007, NM(188), SITE(82573), t122008, uint32_t(1)); }); }); set(c2_54698, NM(49), t122012, SITE(82574)); t122012; });
(void)({ const Value t122013 = c2_54698; invoke(t122013, NM(134), SITE(82575), nullptr, uint32_t(0)); });
(void)({ const Value t122014 = c2_54698; invoke(t122014, NM(61), SITE(82576), nullptr, uint32_t(0)); });
return undefined;
}
// function 56048
Value w8756(const Call& c) { (void)c;   const Value K_55301 = c.fn->held_()[0]; const Value q2_55302 = c.fn->held_()[1];  Value X_55304 = c[0]; 
return ({ const Value t123280 = get(K_55301, NM(62), SITE(83363)); ({ const Value t123281[] = {X_55304, get(q2_55302, NM(74), SITE(83364))}; invoke(t123280, NM(6), SITE(83365), t123281, uint32_t(2)); }); });
}
// species 56257
Value w8777(const Call& c) { (void)c;     Value r_55392 = c[0]; 
return (less(r_55392, Value(0.4), 0) ? listed({TX(90), Value(10.0), Value(20.0)}) : (less(r_55392, Value(0.85), 0) ? listed({TX(70), Value(6.0), Value(12.0)}) : listed({TX(77), Value(1.2), Value(2.4)})));
}
// function 57570
Value w8874(const Call& c) { (void)c;   const double b_55896 = num(c.fn->held_()[0]);  Value a2_55898 = c[0]; 
return listed({listed({a2_55898, Value(0.0)}), listed({a2_55898, Value(b_55896)})});
}
// straight 57775
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value K_56010 = c[0]; Value q2_56011 = c[1]; Value T4_56012 = c[2]; 
return ({ const Value t125327[] = {K_56010, get(T4_56012, NM(0), SITE(84598)), get(T4_56012, NM(33), SITE(84599)), get(T4_56012, NM(191), SITE(84600)), get(T4_56012, NM(196), SITE(84601))}; call(G.pen3_1569, undefined, t125327, uint32_t(5)); });
}
// shield 57966
Value w8929(const Call& c) { Globals& G = *now_; (void)c;     Value K_56185 = c[0]; Value q2_56186 = c[1]; Value T4_56187 = c[2]; 
Value P14_56188 = ({ const Value t125778[] = {K_56185, q2_56186, T4_56187}; call(G.straight_1605, undefined, t125778, uint32_t(3)); });
(void)({ const Value t125779[] = {K_56185, P14_56188, Value(0.0), Value(2.2)}; call(G.post_1611, undefined, t125779, uint32_t(4)); });
Value l_56189 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t125780 = P14_56188; ({ const Value t125781[] = {l_56189, ({ const Value t125782 = T4_56187; ({ const Value t125783[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t125782, NM(134), SITE(84924), t125783, uint32_t(1)); }); })}; invoke(t125780, NM(203), SITE(84925), t125781, uint32_t(2)); }); });
(void)({ const Value t125784 = P14_56188; ({ const Value t125785[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t125786 = K_56185; ({ const Value t125787[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125786, NM(188), SITE(84926), t125787, uint32_t(2)); }); }), Value(1.0)}; invoke(t125784, NM(205), SITE(84927), t125785, uint32_t(3)); }); });
(void)({ const Value t125788 = P14_56188; ({ const Value t125789[] = {TX(6726), Value(0.0), Value(2.24), Value(0.56), ({ const Value t125790 = K_56185; ({ const Value t125791[] = {G.BLACK7_1564, Value(0.92)}; invoke(t125790, NM(188), SITE(84928), t125791, uint32_t(2)); }); })}; invoke(t125788, NM(60), SITE(84929), t125789, uint32_t(5)); }); });
return undefined;
}
// function 59775
Value w9069(const Call& c) { (void)c;   const Value K_56733 = c.fn->held_()[0]; const Value k_56734 = c.fn->held_()[1];  Value X_56735 = c[0]; 
return ({ const Value t126794 = get(K_56733, NM(90), SITE(85519)); ({ const Value t126795[] = {X_56735, Value(function(w9070, "", 1, {k_56734}, 2))}; invoke(t126794, NM(266), SITE(85520), t126795, uint32_t(2)); }); });
}
// h0 60628
double f9139(double k_57125, double on13_57120, Value t_57119) { 
return (on13_57120 * (7.0 + ({ double t127705 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_57119) * 0.8) + (k_57125 * 0.42)))))); (t127705 * (0.5 + (0.5 * std::sin(((num(t_57119) * 0.27) + (k_57125 * 0.13)))))); })));
}
// fireview 61002
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value K_57325 = c[0]; Value i_57326 = c[1]; Value T4_57327 = c[2]; 
Value P14_57328 = ({ const Value t128321[] = {K_57325, T4_57327, made(SHAPE(1145), {({ const Value t128322 = K_57325; ({ const Value t128323[] = {Value(0.75), get(T4_57327, NM(191), SITE(86455))}; invoke(t128322, NM(349), SITE(86456), t128323, uint32_t(2)); }); })})}; call(G.kit3_1717, undefined, t128321, uint32_t(3)); });
(void)({ const Value t128324 = P14_57328; ({ const Value t128325[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t128326 = K_57325; ({ const Value t128327[] = {({ const Value t128328 = K_57325; ({ const Value t128329[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_57325, NM(244), SITE(86457)))))}; invoke(t128328, NM(189), SITE(86458), t128329, uint32_t(3)); }); }), Value(0.8)}; invoke(t128326, NM(245), SITE(86459), t128327, uint32_t(2)); }); }), Value(false)}; invoke(t128324, NM(203), SITE(86460), t128325, uint32_t(3)); }); });
{ double e_57329 = 0.0;
for (; (e_57329 < 12.0); (e_57329 = (e_57329 + 1.0))) {
{
double a2_57330 = ((-52.0) + (e_57329 * 9.4)); double b_57331 = (6.0 - (std::fabs(a2_57330) * 0.26));
if ((std::fabs(a2_57330) > 11.0)) {
(void)({ const Value t128331 = P14_57328; ({ const Value t128332[] = {Value(a2_57330), Value((b_57331 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t128333[] = {get(i_57326, NM(72), SITE(86461)), Value(e_57329)}; call(G.hash_29, undefined, t128333, uint32_t(2)); }))))), TX(90), Value(e_57329)}; invoke(t128331, NM(221), SITE(86462), t128332, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t128334 = P14_57328; ({ const Value t128335[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t128334, NM(216), SITE(86463), t128335, uint32_t(5)); }); });
(void)({ const Value t128336 = P14_57328; ({ const Value t128337[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t128336, NM(204), SITE(86464), t128337, uint32_t(5)); }); });
(void)({ const Value t128338 = P14_57328; ({ const Value t128339[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t128338, NM(204), SITE(86465), t128339, uint32_t(5)); }); });
(void)({ const Value t128340 = P14_57328; ({ const Value t128341[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_57326, NM(72), SITE(86466)), made(SHAPE(408), {Value(1.0)})}; invoke(t128340, NM(214), SITE(86467), t128341, uint32_t(10)); }); });
(void)({ const Value t128342 = P14_57328; ({ const Value t128343[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t128344 = P14_57328; ({ const Value t128345[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t128344, NM(209), SITE(86468), t128345, uint32_t(1)); }); })}; invoke(t128342, NM(203), SITE(86469), t128343, uint32_t(2)); }); });
(void)({ const Value t128346 = P14_57328; ({ const Value t128347[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_57328, NM(196), SITE(86470)), Value(0.9)}; invoke(t128346, NM(205), SITE(86471), t128347, uint32_t(3)); }); });
return undefined;
}
// tent 61721
Value w9248(const Call& c) { (void)c;     Value P14_57799 = c[0]; Value a2_57800 = c[1]; Value w_57801 = c[2]; Value h4_57802 = c[3]; Value q2_57803 = c[4]; 
(void)({ const Value t129605 = P14_57799; ({ const Value t129606[] = {listed({listed({Value((num(a2_57800) - (num(w_57801) / 2.0))), Value(0.0)}), listed({Value((num(a2_57800) - (num(w_57801) * 0.14))), h4_57802}), listed({add(a2_57800, Value((num(w_57801) * 0.16))), h4_57802}), listed({add(a2_57800, Value((num(w_57801) / 2.0))), Value(0.0)})}), q2_57803}; invoke(t129605, NM(203), SITE(87239), t129606, uint32_t(2)); }); });
(void)({ const Value t129607 = P14_57799; ({ const Value t129608[] = {listed({listed({Value((num(a2_57800) - (num(w_57801) * 0.12))), Value(0.0)}), listed({a2_57800, Value((num(h4_57802) * 0.8))}), listed({add(a2_57800, Value((num(w_57801) * 0.14))), Value(0.0)})}), ({ const Value t129609 = q2_57803; ({ const Value t129610[] = {Value(function(w9249, "", 1, {}, 2))}; invoke(t129609, NM(41), SITE(87240), t129610, uint32_t(1)); }); }), Value(false)}; invoke(t129607, NM(203), SITE(87241), t129608, uint32_t(3)); }); });
return undefined;
}
// saltphoto 61778
Value w9258(const Call& c) { Globals& G = *now_; (void)c;     Value K_57855 = c[0]; Value q2_57856 = c[1]; Value T4_57857 = c[2]; 
(void)({ const Value t129726[] = {K_57855, q2_57856, Value((-2.6)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t129726, uint32_t(4)); });
(void)({ const Value t129727[] = {K_57855, q2_57856, Value(1.0), made(SHAPE(1166), {TX(940), Value((-1.0)), Value(2.0), TX(6126)}), Value(1.0)}; call(G.one4_1743, undefined, t129727, uint32_t(5)); });
(void)({ const Value t129728[] = {K_57855, q2_57856, Value(2.6), made(SHAPE(2), {((std::sin(num(({ double t129729 = (num(get(K_57855, NM(94), SITE(87319))) * 0.4); add(Value(t129729), get(q2_57856, NM(78), SITE(87320))); }))) > 0.4) ? TX(940) : TX(48)), Value((-1.0))}), Value(2.0)}; call(G.one4_1743, undefined, t129728, uint32_t(5)); });
(void)({ const Value t129730[] = {K_57855, q2_57856, Value(9.0), TX(1913), Value(4.8), ({ Value t129731 = G.PAINT2_1747; element(t129731, Jmod(std::fabs(num(get(q2_57856, NM(78), SITE(87321)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t129730, uint32_t(7)); });
return undefined;
}
// cottontail 61902
Value w9269(const Call& c) { Globals& G = *now_; (void)c;     Value K_57922 = c[0]; Value q2_57923 = c[1]; 
(void)({ const Value t129912[] = {K_57922, q2_57923, TX(701), Value(2.0), Value(2.4), made(SHAPE(1510), {listed({TX(7032), TX(7033)}), Value(0.8), Value(1.0)})}; call(G.flock_1753, undefined, t129912, uint32_t(6)); });
return undefined;
}
// leafpeepers 62339
Value w9318(const Call& c) { Globals& G = *now_; (void)c;     Value K_58177 = c[0]; Value q2_58178 = c[1]; Value T4_58179 = c[2]; 
(void)({ const Value t130531[] = {K_58177, q2_58178, Value((-4.0)), TX(1915), Value(4.8), ({ Value t130532 = G.PAINT2_1747; element(t130532, Jmod(std::fabs(num(get(q2_58178, NM(78), SITE(87821)))), 7.0)); })}; call(G.lying_1748, undefined, t130531, uint32_t(6)); });
(void)({ const Value t130533[] = {K_58177, q2_58178, Value(0.4), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t130533, uint32_t(4)); });
(void)({ const Value t130534[] = {K_58177, q2_58178, Value(2.0), made(SHAPE(2), {TX(940), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t130534, uint32_t(5)); });
(void)({ const Value t130535[] = {K_58177, q2_58178, Value(3.4), made(SHAPE(1540), {Value((-1.0)), TX(606), Value(3.0)}), Value(2.0)}; call(G.one4_1743, undefined, t130535, uint32_t(5)); });
return undefined;
}
// function 63153
Value w9408(const Call& c) { Globals& G = *now_; (void)c;   const double s2_58711 = num(c.fn->held_()[0]);  Value u_58715 = c[0]; 
return listed({Value((s2_58711 * ({ Value t131925 = f9405((num(u_58715) * 56.0)); (num(t131925) - num(({ const Value t131924[] = {Value(11.0), Value(7.0), u_58715}; call(G.mix_26, undefined, t131924, uint32_t(3)); }))); }))), Value(({ double t131926 = (num(u_58715) * 56.0); (t131926 - (truthy(u_58715) ? 0.0 : 8.0)); }))});
}
// arc2 63231
Value f9416(double u_58765, double W6_58751, double vx_58753, double vy_58754) { Globals& G = *now_; 
return ({ const Value t132180[] = {Value(16.0), Value(function(w9417, "", 1, {Value(W6_58751), Value(u_58765), Value(vx_58753), Value(vy_58754)}, 2))}; call(G.ring_1768, undefined, t132180, uint32_t(2)); });
}
// behind3 63682
Value w9444(const Call& c) { (void)c;     Value K_58975 = c[0]; 
(void)f2402(K_58975);
(void)f2422(K_58975);
return undefined;
}
// dryDay 63798
Value w9450(const Call& c) { Globals& G = *now_; (void)c;     Value e_58980 = c[0]; 
return ({ const Value t132647 = ({ const Value t132646[] = {e_58980}; call(G.day9_1779, undefined, t132646, uint32_t(1)); }); !truthy(t132647) ? t132647 : Value(less(get(get(e_58980, NM(91), SITE(89142)), NM(69), SITE(89143)), Value(0.1), 0)); });
}
// fireside 65048
Value w9618(const Call& c) { Globals& G = *now_; (void)c;     Value K_59674 = c[0]; Value q2_59675 = c[1]; Value T4_59676 = c[2]; 
Value P14_59677 = ({ const Value t133806[] = {K_59674, q2_59675, T4_59676}; call(G.straight2_1836, undefined, t133806, uint32_t(3)); });
(void)({ const Value t133807[] = {K_59674, P14_59677, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_1832, undefined, t133807, uint32_t(6)); });
{ double j_59678 = 0.0;
for (; (j_59678 < 3.0); (j_59678 = (j_59678 + 1.0))) {
(void)({ const Value t133809 = K_59674; ({ const Value t133810[] = {({ Value t133812 = get(q2_59675, NM(81), SITE(89698)); add(t133812, ({ Value t133811 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t133811, j_59678); })); }), ({ Value t133814 = get(q2_59675, NM(74), SITE(89699)); add(t133814, ({ Value t133813 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t133813, j_59678); })); }), ({ Obj* t133815 = object(4); copyInto(t133815, ({ const Value t133816 = K_59674; ({ const Value t133817[] = {({ Value t133818 = get(q2_59675, NM(78), SITE(89700)); add(t133818, Value(j_59678)); })}; invoke(t133816, NM(323), SITE(89701), t133817, uint32_t(1)); }); })); t133815->put(NM(84), TX(847)); t133815->put(NM(512), TX(1833)); t133815->put(NM(85), Value((truthy(j_59678) ? (-1.0) : 1.0))); Value{t133815}; })}; invoke(t133809, NM(96), SITE(89702), t133810, uint32_t(3)); }); });
} }
(void)f2457(K_59674, P14_59677, 0.0, 1.0);
(void)({ const Value t133819 = P14_59677; ({ const Value t133820[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t133821 = K_59674; ({ const Value t133822[] = {G.BLACK8_1826, Value(0.85)}; invoke(t133821, NM(188), SITE(89703), t133822, uint32_t(2)); }); })}; invoke(t133819, NM(203), SITE(89704), t133820, uint32_t(2)); }); });
if (less(({ const Value t133823 = T4_59676; ({ const Value t133824[] = {Value(3.0)}; invoke(t133823, NM(97), SITE(89705), t133824, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t133825 = K_59674; ({ const Value t133826[] = {Value((num(get(q2_59675, NM(81), SITE(89706))) - 2.9)), add(get(q2_59675, NM(74), SITE(89707)), Value(0.3)), ({ Obj* t133827 = object(2); copyInto(t133827, ({ const Value t133828 = K_59674; ({ const Value t133829[] = {add(get(q2_59675, NM(78), SITE(89708)), Value(6.0))}; invoke(t133828, NM(323), SITE(89709), t133829, uint32_t(1)); }); })); t133827->put(NM(84), TX(940)); Value{t133827}; })}; invoke(t133825, NM(96), SITE(89710), t133826, uint32_t(3)); }); });
}
return undefined;
}
// function 65532
Value w9678(const Call& c) { (void)c;     Value a2_60005 = c[0]; 
return listed({listed({Value((num(a2_60005) * 0.6)), Value(8.0)}), listed({Value((num(a2_60005) * 1.15)), Value(3.2)})});
}
// mid3 67533
Value w9884(const Call& c) { (void)c;     Value f3_60965 = c[0]; 
return Value(function(w9885, "", 1, {f3_60965}, 2));
}
// plant2 68197
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K_61012 = c[0]; Value P14_61013 = c[1]; Value a2_61014 = c[2]; Value h4_61015 = c[3]; Value s2_61016 = c[4]; Value q2_61017 = c[5]; 
const Value t137638 = K_61012; needObject(t137638); Value c2_61018 = get(t137638, NM(99), SITE(92135)); Value G14_61019 = ({ const Value t137639[] = {s2_61016}; call(G.palm3_1932, undefined, t137639, uint32_t(1)); });
(void)({ const Value t137646 = ({ const Value t137640 = K_61012; ({ const Value t137641[] = {({ const Value t137642 = K_61012; ({ const Value t137643[] = {({ const Value t137644 = get(K_61012, NM(190), SITE(92136)); ({ const Value t137645[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t137644, NM(229), SITE(92137), t137645, uint32_t(1)); }); }), get(get(K_61012, NM(190), SITE(92138)), NM(62), SITE(92139)), Value((0.35 * num(get(get(K_61012, NM(190), SITE(92140)), NM(179), SITE(92141)))))}; invoke(t137642, NM(189), SITE(92142), t137643, uint32_t(3)); }); })}; invoke(t137640, NM(188), SITE(92143), t137641, uint32_t(1)); }); }); set(c2_61018, NM(49), t137646, SITE(92144)); t137646; });
(void)f9904(listed({get(G14_61019, NM(185), SITE(92145))}), c2_61018, P14_61013, a2_61014, h4_61015);
(void)({ const Value t137647 = q2_61017; set(c2_61018, NM(49), t137647, SITE(92146)); t137647; });
(void)f9904(({ const Value t137648 = get(G14_61019, NM(184), SITE(92147)); ({ const Value t137649[] = {Value(function(w9905, "", 1, {G14_61019}, 2))}; invoke(t137648, NM(4), SITE(92148), t137649, uint32_t(1)); }); }), c2_61018, P14_61013, a2_61014, h4_61015);
return undefined;
}
// squid 68734
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value K_61403 = c[0]; Value i_61404 = c[1]; Value T4_61405 = c[2]; 
const Value t138853 = K_61403; needObject(t138853); Value c2_61406 = get(t138853, NM(99), SITE(92917)); Value css11_61407 = get(t138853, NM(188), SITE(92918)); Value L2_61408 = get(t138853, NM(190), SITE(92919)); const Value t138854 = T4_61405; needObject(t138854); Value r_61409 = get(t138854, NM(97), SITE(92920)); Value y_61410 = ({ const Value t138855 = K_61403; ({ const Value t138856[] = {Value(0.0), get(i_61404, NM(74), SITE(92921))}; invoke(t138855, NM(261), SITE(92922), t138856, uint32_t(2)); }); }); double n3_61411 = 6.0;
{ double j_61412 = 0.0;
for (; (j_61412 < n3_61411); (j_61412 = (j_61412 + 1.0))) {
{
Value x_61413 = ({ Value t138861 = get(T4_61405, NM(76), SITE(92923)); add(t138861, Value(({ double t138860 = ({ double t138859 = ((j_61412 - (n3_61411 / 2.0)) * 240.0); (t138859 + (160.0 * num(({ const Value t138858[] = {Value(j_61412)}; call(r_61409, undefined, t138858, uint32_t(1)); })))); }); (t138860 * num(get(T4_61405, NM(191), SITE(92924)))); }))); });
if (less(get(L2_61408, NM(179), SITE(92925)), Value(0.9), 0)) {
{
(void)({ const Value t138864 = ({ const Value t138862 = T4_61405; ({ const Value t138863[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t138862, NM(197), SITE(92926), t138863, uint32_t(1)); }); }); set(c2_61406, NM(49), t138864, SITE(92927)); t138864; });
(void)({ const Value t138865 = c2_61406; ({ const Value t138866[] = {Value((num(x_61413) - 2.4)), Value((num(y_61410) - 1.6)), Value(4.8), Value(1.8)}; invoke(t138865, NM(235), SITE(92928), t138866, uint32_t(4)); }); });
(void)({ const Value t138867 = c2_61406; ({ const Value t138868[] = {Value((num(x_61413) - 1.0)), Value((num(y_61410) - 3.4)), Value(1.0), Value(2.0)}; invoke(t138867, NM(235), SITE(92929), t138868, uint32_t(4)); }); });
}
}
if (less(get(L2_61408, NM(179), SITE(92930)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t138869[] = {K_61403, x_61413, Value((num(y_61410) - 2.0)), Value(30.0), (less(({ const Value t138870[] = {Value((10.0 + j_61412))}; call(r_61409, undefined, t138870, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L2_61408, NM(179), SITE(92931)))))}; call(G.glow2_1917, undefined, t138869, uint32_t(6)); });
(void)({ const Value t138872 = ({ const Value t138871[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L2_61408, NM(179), SITE(92932))}; call(css11_61407, undefined, t138871, uint32_t(2)); }); set(c2_61406, NM(49), t138872, SITE(92933)); t138872; });
(void)({ const Value t138873 = c2_61406; ({ const Value t138874[] = {Value((num(x_61413) - 1.8)), Value((num(y_61410) - 2.4)), Value(3.6), Value(1.8)}; invoke(t138873, NM(235), SITE(92934), t138874, uint32_t(4)); }); });
(void)({ const Value t138876 = ({ const Value t138875[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L2_61408, NM(179), SITE(92935)))))}; call(css11_61407, undefined, t138875, uint32_t(2)); }); set(c2_61406, NM(49), t138876, SITE(92936)); t138876; });
(void)({ const Value t138877 = c2_61406; ({ const Value t138878[] = {Value((num(x_61413) - 0.8)), add(y_61410, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t138877, NM(235), SITE(92937), t138878, uint32_t(4)); }); });
}
} }
return undefined;
}
// dragonfruit 68773
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value K_61424 = c[0]; Value i_61425 = c[1]; Value T4_61426 = c[2]; 
const Value t138940 = K_61424; needObject(t138940); Value c2_61427 = get(t138940, NM(99), SITE(92976)); Value css11_61428 = get(t138940, NM(188), SITE(92977)); Value L2_61429 = get(t138940, NM(190), SITE(92978)); Value P14_61430 = ({ const Value t138941[] = {K_61424, get(T4_61426, NM(76), SITE(92979)), add(get(T4_61426, NM(33), SITE(92980)), Value(1.0)), get(T4_61426, NM(191), SITE(92981)), get(T4_61426, NM(195), SITE(92982))}; call(G.pen4_1916, undefined, t138941, uint32_t(5)); }); Value col_61431 = ({ const Value t138942 = T4_61426; ({ const Value t138943[] = {listed({Value(86.0), Value(128.0), Value(70.0)})}; invoke(t138942, NM(197), SITE(92983), t138943, uint32_t(1)); }); });
(void)({ const double t138944 = 0.8; set(c2_61427, NM(135), Value(t138944), SITE(92984)); t138944; });
{ double j_61432 = (-9.0);
for (; (j_61432 <= 9.0); (j_61432 = (j_61432 + 1.0))) {
{
double a2_61433 = (j_61432 * 3.1);
(void)({ const Value t138946 = P14_61430; ({ const Value t138947[] = {listed({listed({listed({Value(a2_61433), Value(0.0)}), listed({Value(a2_61433), Value(1.3)})})}), ({ const Value t138948 = T4_61426; ({ const Value t138949[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t138948, NM(197), SITE(92985), t138949, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_61426, NM(191), SITE(92986))))))}; invoke(t138946, NM(205), SITE(92987), t138947, uint32_t(3)); }); });
(void)({ const Value t138950 = P14_61430; ({ const Value t138951[] = {listed({listed({Value((a2_61433 - 0.2)), Value(1.5)}), listed({Value((a2_61433 - 1.2)), Value(2.0), Value((a2_61433 - 1.1)), Value(0.5)}), listed({Value((a2_61433 - 0.7)), Value(1.4), Value(a2_61433), Value(1.7)}), listed({Value((a2_61433 + 0.7)), Value(1.4), Value((a2_61433 + 1.1)), Value(0.5)}), listed({Value((a2_61433 + 1.2)), Value(2.0), Value((a2_61433 + 0.2)), Value(1.5)}), listed({Value(a2_61433), Value(1.9)})}), col_61431}; invoke(t138950, NM(456), SITE(92988), t138951, uint32_t(2)); }); });
if (less(({ const Value t138952[] = {get(i_61425, NM(72), SITE(92989)), Value((j_61432 + 20.0))}; call(G.hash_29, undefined, t138952, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t138953 = P14_61430; ({ const Value t138954[] = {Value((a2_61433 + 0.7)), Value(1.0), Value(0.15), ({ const Value t138955 = T4_61426; ({ const Value t138956[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t138955, NM(197), SITE(92990), t138956, uint32_t(1)); }); }), Value(false)}; invoke(t138953, NM(207), SITE(92991), t138954, uint32_t(5)); }); });
}
}
} }
if (less(get(L2_61429, NM(179), SITE(92992)), Value(0.01), 1)) {
{
(void)({ const Value t138957 = c2_61427; invoke(t138957, NM(54), SITE(92993), nullptr, uint32_t(0)); });
(void)({ const Value t138958 = c2_61427; ({ const Value t138959[] = {get(T4_61426, NM(76), SITE(92994)), ({ const Value t138960 = P14_61430; ({ const Value t138961[] = {Value(1.6)}; invoke(t138960, NM(198), SITE(92995), t138961, uint32_t(1)); }); })}; invoke(t138958, NM(153), SITE(92996), t138959, uint32_t(2)); }); });
(void)({ const Value t138962 = c2_61427; ({ const Value t138963[] = {Value(1.0), Value(0.12)}; invoke(t138962, NM(128), SITE(92997), t138963, uint32_t(2)); }); });
(void)({ const Value t138964[] = {K_61424, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_61426, NM(191), SITE(92998))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L2_61429, NM(179), SITE(92999)))))}; call(G.glow2_1917, undefined, t138964, uint32_t(6)); });
(void)({ const Value t138965 = c2_61427; invoke(t138965, NM(61), SITE(93000), nullptr, uint32_t(0)); });
Value l_61434 = Value(array());
for (Walk t138966(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t138966.next();) { const Value t138967 = listOf(t138966.now()); Value dz__61435 = element(t138967, 0.0); Value n3_61436 = element(t138967, 1.0);
{
Value z_61437 = add(get(i_61425, NM(74), SITE(93001)), dz__61435); double m3_61438 = ({ Value t138968 = get(K_61424, NM(154), SITE(93002)); (num(t138968) / num(add(z_61437, get(K_61424, NM(249), SITE(93003))))); }); double y_61439 = (num(({ const Value t138969 = K_61424; ({ const Value t138970[] = {Value(1.5), z_61437}; invoke(t138969, NM(261), SITE(93004), t138970, uint32_t(2)); }); })) - (2.0 * m3_61438));
{ double j_61440 = (-num(n3_61436));
for (; less(Value(j_61440), n3_61436, 2); (j_61440 = (j_61440 + 1.0))) {
(void)({ const Value t138972 = l_61434; ({ const Value t138973[] = {listed({({ const Value t138974 = K_61424; ({ const Value t138975[] = {({ Value t138976 = get(i_61425, NM(81), SITE(93005)); add(t138976, Value((j_61440 * 3.1))); }), z_61437}; invoke(t138974, NM(260), SITE(93006), t138975, uint32_t(2)); }); }), Value(y_61439)})}; invoke(t138972, NM(5), SITE(93007), t138973, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t138978 = ({ const Value t138977[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L2_61429, NM(179), SITE(93008))}; call(css11_61428, undefined, t138977, uint32_t(2)); }); set(c2_61427, NM(49), t138978, SITE(93009)); t138978; });
for (Walk t138979(l_61434); t138979.next();) { const Value t138980 = listOf(t138979.now()); Value x_61441 = element(t138980, 0.0); Value y_61442 = element(t138980, 1.0);
(void)({ const Value t138981 = c2_61427; ({ const Value t138982[] = {Value((num(x_61441) - 0.7)), Value((num(y_61442) - 0.7)), Value(1.5), Value(1.5)}; invoke(t138981, NM(235), SITE(93010), t138982, uint32_t(4)); }); });
}
}
}
return undefined;
}
// glasshouses 70904
Value w10072(const Call& c) { Globals& G = *now_; (void)c;     Value K_62419 = c[0]; Value i_62420 = c[1]; Value T4_62421 = c[2]; 
const Value t141841 = T4_62421; needObject(t141841); Value r_62422 = get(t141841, NM(97), SITE(94840)); const Value t141842 = K_62419; needObject(t141842); Value L2_62423 = get(t141842, NM(190), SITE(94841)); Value c2_62424 = get(t141842, NM(99), SITE(94842)); Value P14_62425 = ({ const Value t141843[] = {K_62419, T4_62421}; call(G.P0_1986, undefined, t141843, uint32_t(2)); }); double n3_62426 = 9.0;
{ double y_62427 = 2.0;
for (; (y_62427 >= 0.0); (y_62427 = (y_62427 - 1.0))) {
{
double b_62428 = (y_62427 * 3.4);
{ double e_62429 = 0.0;
for (; (e_62429 < n3_62426); (e_62429 = (e_62429 + 1.0))) {
{
double a2_62430 = ({ double t141846 = ((e_62429 - (n3_62426 / 2.0)) * 8.4); (t141846 + (y_62427 * 2.0)); }); Value k_62431 = ({ const Value t141847[] = {get(i_62420, NM(72), SITE(94843)), Value(y_62427), Value(e_62429)}; call(G.hash_29, undefined, t141847, uint32_t(3)); }); Value q2_62432 = (less(k_62431, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_62431, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t141848 = P14_62425; ({ const Value t141849[] = {listed({listed({Value(a2_62430), Value(b_62428)}), listed({Value(a2_62430), Value((b_62428 + 2.4))}), listed({Value((a2_62430 + 0.4)), Value((b_62428 + 4.4)), Value((a2_62430 + 4.0)), Value((b_62428 + 4.5))}), listed({Value((a2_62430 + 7.6)), Value((b_62428 + 4.4)), Value((a2_62430 + 8.0)), Value((b_62428 + 2.4))}), listed({Value((a2_62430 + 8.0)), Value(b_62428)})}), ({ const Value t141850 = K_62419; ({ const Value t141851[] = {({ const Value t141852 = K_62419; ({ const Value t141853[] = {({ const Value t141854 = K_62419; ({ const Value t141855[] = {({ const Value t141856 = L2_62423; ({ const Value t141857[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t141856, NM(229), SITE(94844), t141857, uint32_t(1)); }); }), get(L2_62423, NM(238), SITE(94845)), Value(0.25)}; invoke(t141854, NM(189), SITE(94846), t141855, uint32_t(3)); }); }), q2_62432, Value(({ double t141860 = (0.75 * num(get(L2_62423, NM(179), SITE(94847)))); (t141860 * num(({ const Value t141858 = L2_62423; ({ const Value t141859[] = {k_62431, Value(0.4)}; invoke(t141858, NM(231), SITE(94848), t141859, uint32_t(2)); }); }))); }))}; invoke(t141852, NM(189), SITE(94849), t141853, uint32_t(3)); }); })}; invoke(t141850, NM(188), SITE(94850), t141851, uint32_t(1)); }); })}; invoke(t141848, NM(456), SITE(94851), t141849, uint32_t(2)); }); });
if (less(get(T4_62421, NM(191), SITE(94852)), Value(1.8), 1)) {
(void)({ const Value t141861 = P14_62425; ({ const Value t141862[] = {listed({listed({listed({Value((a2_62430 + 2.6)), Value(b_62428)}), listed({Value((a2_62430 + 2.6)), Value((b_62428 + 4.3))})}), listed({listed({Value((a2_62430 + 5.4)), Value(b_62428)}), listed({Value((a2_62430 + 5.4)), Value((b_62428 + 4.3))})}), listed({listed({Value(a2_62430), Value((b_62428 + 2.4))}), listed({Value((a2_62430 + 8.0)), Value((b_62428 + 2.4))})})}), ({ const Value t141863 = K_62419; ({ const Value t141864[] = {get(K_62419, NM(195), SITE(94853)), Value(0.3)}; invoke(t141863, NM(188), SITE(94854), t141864, uint32_t(2)); }); }), Value(0.7)}; invoke(t141861, NM(205), SITE(94855), t141862, uint32_t(3)); }); });
}
(void)({ const Value t141865 = P14_62425; ({ const Value t141866[] = {Value((a2_62430 + 0.5)), Value((b_62428 + 0.1)), Value(7.0), Value(0.9), ({ const Value t141867 = T4_62421; ({ const Value t141868[] = {({ Value t141871 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t141871, Jmod(num(({ double t141870 = ({ double t141869 = e_62429; (t141869 + y_62427); }); add(Value(t141870), get(i_62420, NM(72), SITE(94856))); })), 4.0)); })}; invoke(t141867, NM(197), SITE(94857), t141868, uint32_t(1)); }); }), Value(false)}; invoke(t141865, NM(204), SITE(94858), t141866, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L2_62423, NM(179), SITE(94859)), Value(0.01), 1)) {
(void)({ const Value t141872[] = {K_62419, ({ const Value t141873 = P14_62425; ({ const Value t141874[] = {Value(0.0)}; invoke(t141873, NM(76), SITE(94860), t141874, uint32_t(1)); }); }), ({ const Value t141875 = P14_62425; ({ const Value t141876[] = {Value(6.0)}; invoke(t141875, NM(198), SITE(94861), t141876, uint32_t(1)); }); }), Value((40.0 * num(get(T4_62421, NM(191), SITE(94862))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L2_62423, NM(179), SITE(94863)))))}; call(G.glow2_1917, undefined, t141872, uint32_t(6)); });
}
(void)({ r_62422; undefined; });
(void)({ c2_62424; undefined; });
return undefined;
}
// greattemple 70938
Value w10074(const Call& c) { Globals& G = *now_; (void)c;     Value K_62450 = c[0]; Value i_62451 = c[1]; Value T4_62452 = c[2]; 
const Value t141923 = T4_62452; needObject(t141923); Value r_62453 = get(t141923, NM(97), SITE(94897)); Value P14_62454 = ({ const Value t141924[] = {K_62450, T4_62452}; call(G.P0_1986, undefined, t141924, uint32_t(2)); }); const Value t141925 = K_62450; needObject(t141925); Value L2_62455 = get(t141925, NM(190), SITE(94898)); Value w_62456 = ({ const Value t141926 = T4_62452; ({ const Value t141927[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t141926, NM(197), SITE(94899), t141927, uint32_t(1)); }); }); Value g_62457 = ({ const Value t141928 = T4_62452; ({ const Value t141929[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t141928, NM(197), SITE(94900), t141929, uint32_t(1)); }); }); Value dk_62458 = ({ const Value t141930[] = {K_62450, Value(0.5)}; call(G.shade5_1987, undefined, t141930, uint32_t(2)); }); double H5_62459 = (44.0 + (10.0 * num(({ const Value t141931[] = {Value(1.0)}; call(r_62453, undefined, t141931, uint32_t(1)); })))); double u_62460 = (H5_62459 / 52.0);
(void)({ const Value t141932 = P14_62454; ({ const Value t141933[] = {Value(((-46.0) * u_62460)), Value(0.0), Value((92.0 * u_62460)), Value(3.0), ({ const Value t141934 = T4_62452; ({ const Value t141935[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t141934, NM(197), SITE(94901), t141935, uint32_t(1)); }); })}; invoke(t141932, NM(204), SITE(94902), t141933, uint32_t(5)); }); });
{ double e_62462 = 0.0;
for (; (e_62462 < 12.0); (e_62462 = (e_62462 + 1.0))) {
(void)({ const Value t141937 = P14_62454; ({ const Value t141938[] = {Value((((-45.0) + (e_62462 * 8.2)) * u_62460)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t141939 = T4_62452; ({ const Value t141940[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t141939, NM(197), SITE(94903), t141940, uint32_t(1)); }); }), Value(false)}; invoke(t141937, NM(204), SITE(94904), t141938, uint32_t(6)); }); });
} }
Value st4_62461 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t141941(st4_62461); t141941.next();) { const Value t141942 = listOf(t141941.now()); Value a2_62463 = element(t141942, 0.0); Value y_62464 = element(t141942, 1.0); Value h4_62465 = element(t141942, 2.0);
{
(void)({ const Value t141943 = P14_62454; ({ const Value t141944[] = {Value(((-num(a2_62463)) * u_62460)), Value((num(y_62464) * u_62460)), Value(((2.0 * num(a2_62463)) * u_62460)), Value((num(h4_62465) * u_62460)), w_62456}; invoke(t141943, NM(204), SITE(94905), t141944, uint32_t(5)); }); });
(void)({ const Value t141945 = P14_62454; ({ const Value t141946[] = {listed({listed({listed({Value(((-num(a2_62463)) * u_62460)), Value((num(add(y_62464, h4_62465)) * u_62460))}), listed({Value((num(a2_62463) * u_62460)), Value((num(add(y_62464, h4_62465)) * u_62460))})})}), g_62457, Value(Jmax(1.0, (0.3 * num(get(T4_62452, NM(191), SITE(94906))))))}; invoke(t141945, NM(205), SITE(94907), t141946, uint32_t(3)); }); });
for (Walk t141947(listed({Value((-1.0)), Value(1.0)})); t141947.next();) { Value d_62466 = t141947.now();
(void)({ const Value t141948 = P14_62454; ({ const Value t141949[] = {listed({listed({Value(((num(d_62466) * num(a2_62463)) * u_62460)), Value((num(add(y_62464, h4_62465)) * u_62460))}), listed({Value(((num(d_62466) * (num(a2_62463) - 1.1)) * u_62460)), Value((num(add(add(y_62464, h4_62465), Value(3.4))) * u_62460))}), listed({Value(((num(d_62466) * (num(a2_62463) - 2.2)) * u_62460)), Value((num(add(y_62464, h4_62465)) * u_62460))})}), w_62456}; invoke(t141948, NM(203), SITE(94908), t141949, uint32_t(2)); }); });
}
}
}
for (Walk t141950(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t141950.next();) { Value a2_62467 = t141950.now();
{
(void)({ const Value t141951 = P14_62454; ({ const Value t141952[] = {listed({listed({Value(((num(a2_62467) - 5.0) * u_62460)), Value(0.0)}), listed({Value(((num(a2_62467) - 5.0) * u_62460)), Value((8.0 * u_62460))}), listed({Value((num(a2_62467) * u_62460)), Value(((truthy(a2_62467) ? 13.0 : 16.0) * u_62460))}), listed({Value((num(add(a2_62467, Value(5.0))) * u_62460)), Value((8.0 * u_62460))}), listed({Value((num(add(a2_62467, Value(5.0))) * u_62460)), Value(0.0)})}), w_62456}; invoke(t141951, NM(203), SITE(94909), t141952, uint32_t(2)); }); });
(void)({ const Value t141953 = P14_62454; ({ const Value t141954[] = {listed({listed({Value(((num(a2_62467) - 1.8) * u_62460)), Value(0.0)}), listed({Value(((num(a2_62467) - 1.8) * u_62460)), Value((4.4 * u_62460))}), listed({Value(((num(a2_62467) - 1.6) * u_62460)), Value((6.6 * u_62460)), Value((num(a2_62467) * u_62460)), Value((6.8 * u_62460))}), listed({Value((num(add(a2_62467, Value(1.6))) * u_62460)), Value((6.6 * u_62460)), Value((num(add(a2_62467, Value(1.8))) * u_62460)), Value((4.4 * u_62460))}), listed({Value((num(add(a2_62467, Value(1.8))) * u_62460)), Value(0.0)})}), dk_62458}; invoke(t141953, NM(456), SITE(94910), t141954, uint32_t(2)); }); });
}
}
(void)({ const Value t141955 = P14_62454; ({ const Value t141956[] = {listed({listed({Value(((-9.0) * u_62460)), Value((25.6 * u_62460))}), listed({Value(((-9.0) * u_62460)), Value((36.0 * u_62460)), Value(((-3.0) * u_62460)), Value((42.0 * u_62460))}), listed({Value(((-0.7) * u_62460)), Value((47.0 * u_62460))}), listed({Value(0.0), Value(H5_62459)}), listed({Value((0.7 * u_62460)), Value((47.0 * u_62460))}), listed({Value((3.0 * u_62460)), Value((42.0 * u_62460))}), listed({Value((9.0 * u_62460)), Value((36.0 * u_62460)), Value((9.0 * u_62460)), Value((25.6 * u_62460))})}), g_62457}; invoke(t141955, NM(456), SITE(94911), t141956, uint32_t(2)); }); });
(void)({ const Value t141957 = P14_62454; ({ const Value t141958[] = {({ const Value t141959 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t141960[] = {Value(function(w10075, "", 1, {Value(u_62460)}, 2))}; invoke(t141959, NM(41), SITE(94912), t141960, uint32_t(1)); }); }), ({ const Value t141961[] = {K_62450, Value(0.22)}; call(G.shade5_1987, undefined, t141961, uint32_t(2)); }), Value(0.8)}; invoke(t141957, NM(205), SITE(94913), t141958, uint32_t(3)); }); });
if (less(get(L2_62455, NM(179), SITE(94914)), Value(0.01), 1)) {
{
(void)({ const Value t141962[] = {K_62450, ({ const Value t141963 = P14_62454; ({ const Value t141964[] = {Value(0.0)}; invoke(t141963, NM(76), SITE(94915), t141964, uint32_t(1)); }); }), ({ const Value t141965 = P14_62454; ({ const Value t141966[] = {Value((24.0 * u_62460))}; invoke(t141965, NM(198), SITE(94916), t141966, uint32_t(1)); }); }), Value(((46.0 * u_62460) * num(get(T4_62452, NM(191), SITE(94917))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L2_62455, NM(179), SITE(94918)))))}; call(G.glow2_1917, undefined, t141962, uint32_t(6)); });
(void)({ Value t141970 = get(K_62450, NM(99), SITE(94921)); ({ const Value t141969 = ({ const Value t141967 = K_62450; ({ const Value t141968[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L2_62455, NM(179), SITE(94919)))))}; invoke(t141967, NM(188), SITE(94920), t141968, uint32_t(2)); }); }); set(t141970, NM(49), t141969, SITE(94922)); t141969; }); });
(void)({ const Value t141971 = get(K_62450, NM(99), SITE(94923)); ({ const Value t141972[] = {({ const Value t141973 = P14_62454; ({ const Value t141974[] = {Value(((-30.0) * u_62460))}; invoke(t141973, NM(76), SITE(94924), t141974, uint32_t(1)); }); }), ({ const Value t141975 = P14_62454; ({ const Value t141976[] = {Value((12.0 * u_62460))}; invoke(t141975, NM(198), SITE(94925), t141976, uint32_t(1)); }); }), Value(((60.0 * u_62460) * num(get(T4_62452, NM(191), SITE(94926))))), Value(((12.0 * u_62460) * num(get(T4_62452, NM(191), SITE(94927)))))}; invoke(t141971, NM(235), SITE(94928), t141972, uint32_t(4)); }); });
}
}
if (less(get(L2_62455, NM(222), SITE(94929)), Value(0.2), 1)) {
{
double d_62470 = (num(({ const Value t141977[] = {K_62450}; call(G.sunSide2_1920, undefined, t141977, uint32_t(1)); })) * u_62460);
(void)({ const Value t141978 = P14_62454; ({ const Value t141979[] = {listed({listed({Value((7.6 * d_62470)), Value((27.0 * u_62460))}), listed({Value((7.4 * d_62470)), Value((35.0 * u_62460)), Value((2.6 * d_62470)), Value((41.0 * u_62460))}), listed({Value((4.4 * d_62470)), Value((34.0 * u_62460)), Value((4.4 * d_62470)), Value((27.0 * u_62460))})}), ({ const Value t141980 = K_62450; ({ const Value t141981[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L2_62455, NM(222), SITE(94930)))))}; invoke(t141980, NM(188), SITE(94931), t141981, uint32_t(2)); }); }), Value(false)}; invoke(t141978, NM(456), SITE(94932), t141979, uint32_t(3)); }); });
}
}
return undefined;
}
// bandas 72631
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value K_63456 = c[0]; Value i_63457 = c[1]; Value T4_63458 = c[2]; 
const Value t144790 = T4_63458; needObject(t144790); Value r_63459 = get(t144790, NM(97), SITE(96599)); Value P14_63460 = ({ const Value t144791[] = {K_63456, T4_63458}; call(G.P02_2024, undefined, t144791, uint32_t(2)); }); Value th_63461 = ({ const Value t144792 = T4_63458; ({ const Value t144793[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t144792, NM(197), SITE(96600), t144793, uint32_t(1)); }); });
for (Walk t144794(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t144794.next();) { Value a2_63462 = t144794.now();
(void)({ Value t144796 = add(get(i_63457, NM(81), SITE(96601)), a2_63462); Value t144797 = add(get(i_63457, NM(74), SITE(96602)), Value(2.0)); double t144798 = (9.0 + (4.0 * num(({ const Value t144795[] = {add(a2_63462, Value(40.0))}; call(r_63459, undefined, t144795, uint32_t(1)); })))); double t144799 = double(i32(num(a2_63462)) & i32(7.0)); f2458(K_63456, TX(1905), t144796, t144797, Value(t144798), Value(t144799), get(T4_63458, NM(197), SITE(96603)), undefined, undefined); });
}
{ double e_63463 = 0.0;
for (; (e_63463 < 4.0); (e_63463 = (e_63463 + 1.0))) {
{
double a2_63464 = ((-22.0) + (e_63463 * 13.6));
(void)({ const Value t144801 = P14_63460; ({ const Value t144802[] = {Value(a2_63464), Value(0.0), Value(6.0), Value(2.3), ({ const Value t144803 = T4_63458; ({ const Value t144804[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t144803, NM(197), SITE(96604), t144804, uint32_t(1)); }); })}; invoke(t144801, NM(204), SITE(96605), t144802, uint32_t(5)); }); });
(void)({ const Value t144805 = P14_63460; ({ const Value t144806[] = {Value((a2_63464 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t144807 = T4_63458; ({ const Value t144808[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t144807, NM(197), SITE(96606), t144808, uint32_t(1)); }); })}; invoke(t144805, NM(204), SITE(96607), t144806, uint32_t(5)); }); });
(void)({ const Value t144809 = P14_63460; ({ const Value t144810[] = {Value((a2_63464 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t144811[] = {K_63456, ({ const Value t144812[] = {Value((e_63463 + 10.0))}; call(r_63459, undefined, t144812, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t144811, uint32_t(3)); })}; invoke(t144809, NM(204), SITE(96608), t144810, uint32_t(5)); }); });
(void)({ const Value t144813 = P14_63460; ({ const Value t144814[] = {listed({listed({Value((a2_63464 - 1.4)), Value(1.9)}), listed({Value((a2_63464 + 0.4)), Value(4.4)}), listed({Value((a2_63464 + 3.0)), Value(5.4)}), listed({Value((a2_63464 + 5.6)), Value(4.4)}), listed({Value((a2_63464 + 7.4)), Value(1.9)}), listed({Value((a2_63464 + 5.0)), Value(2.2)}), listed({Value((a2_63464 + 3.0)), Value(1.9)}), listed({Value((a2_63464 + 1.0)), Value(2.2)})}), th_63461}; invoke(t144813, NM(203), SITE(96609), t144814, uint32_t(2)); }); });
}
} }
if (less(get(get(K_63456, NM(190), SITE(96610)), NM(179), SITE(96611)), Value(0.01), 1)) {
(void)({ const Value t144815[] = {K_63456, P14_63460, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2023, Value(1.0), Value(2.8)}; call(G.lampRow_1966, undefined, t144815, uint32_t(6)); });
}
return undefined;
}
// fruit 74414
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63963 = c[0]; 
const Value t145916 = S37_63963; needObject(t145916); Value P14_63964 = get(t145916, NM(601), SITE(97272)); Value mat5_63965 = get(t145916, NM(197), SITE(97273)); Value r_63966 = get(t145916, NM(97), SITE(97274));
if (less(({ const Value t145917[] = {Value(1.0)}; call(r_63966, undefined, t145917, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145918[] = {S37_63963, Value(0.0), ({ const Value t145919 = S37_63963; ({ const Value t145920[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t145919, NM(887), SITE(97275), t145920, uint32_t(2)); }); }), made(SHAPE(1615), {(less(({ const Value t145921[] = {Value(3.0)}; call(r_63966, undefined, t145921, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_1876 : ({ 0.0; undefined; }))})}; call(G.sunshade_5547, undefined, t145918, uint32_t(4)); });
} else {
(void)({ const Value t145922[] = {S37_63963, Value(0.0), Value(3.8), Value(2.1), ({ const Value t145923 = S37_63963; ({ const Value t145924[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t145923, NM(887), SITE(97276), t145924, uint32_t(2)); }); })}; call(G.tarp_5546, undefined, t145922, uint32_t(5)); });
}
(void)({ const Value t145925[] = {S37_63963, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_1884, undefined, t145925, uint32_t(4)); });
(void)({ const Value t145926 = S37_63963; ({ const Value t145927[] = {Value(function(w10331, "", 0, {S37_63963, r_63966}, 2))}; invoke(t145926, NM(1003), SITE(97277), t145927, uint32_t(1)); }); });
(void)({ const Value t145928[] = {S37_63963, Value(0.4)}; call(G.seller2_2092, undefined, t145928, uint32_t(2)); });
(void)({ const Value t145929[] = {S37_63963, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2093, undefined, t145929, uint32_t(2)); });
(void)({ const Value t145930 = S37_63963; ({ const Value t145931[] = {Value(0.0), Value(1.95)}; invoke(t145930, NM(1509), SITE(97278), t145931, uint32_t(2)); }); });
return undefined;
}
// species 75294
Value w10424(const Call& c) { (void)c;     Value r_64286 = c[0]; 
return (less(r_64286, Value(0.4), 0) ? listed({TX(6750), Value(7.0), Value(13.0)}) : (less(r_64286, Value(0.7), 0) ? listed({TX(1017), Value(2.6), Value(4.4)}) : listed({TX(7391), Value(7.0), Value(13.0)})));
}
// function 75690
Value w10437(const Call& c) { (void)c;   const Value K_64304 = c.fn->held_()[0];  Value q2_64307 = c[0]; 
return Value(((equal(get(q2_64307, NM(9), SITE(97705)), TX(97)) && ({ double t146719 = (num(get(q2_64307, NM(81), SITE(97706))) - 60.0); less(Value(t146719), add(get(K_64304, NM(81), SITE(97707)), Value(400.0)), 0); })) && ({ Value t146720 = add(get(q2_64307, NM(82), SITE(97708)), Value(400.0)); less(t146720, get(K_64304, NM(81), SITE(97709)), 1); })));
}
// float 75735
Value w10444(const Call& c) { Globals& G = *now_; (void)c;     Value K_64327 = c[0]; Value i_64328 = c[1]; Value T4_64329 = c[2]; Value t146758 = c[3]; if (t146758.undef()) t146758 = get(i_64328, NM(74), SITE(97756)); Value z_64330 = t146758; Value t146759 = c[4]; if (t146759.undef()) t146759 = get(T4_64329, NM(76), SITE(97757)); Value x_64331 = t146759; 
(void)({ const double t146760 = 0.9; set(get(K_64327, NM(99), SITE(97758)), NM(135), Value(t146760), SITE(97759)); t146760; });
return ({ const Value t146761[] = {K_64327, x_64331, ({ const Value t146762 = K_64327; ({ const Value t146763[] = {Value(0.0), z_64330}; invoke(t146762, NM(261), SITE(97760), t146763, uint32_t(2)); }); }), Value(({ Value t146764 = get(K_64327, NM(154), SITE(97761)); (num(t146764) / num(add(z_64330, get(K_64327, NM(249), SITE(97762))))); })), get(T4_64329, NM(195), SITE(97763))}; call(G.pen4_1916, undefined, t146761, uint32_t(5)); });
}
// condo 76274
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value K_64486 = c[0]; Value i_64487 = c[1]; Value T4_64488 = c[2]; 
const Value t146995 = T4_64488; needObject(t146995); Value r_64489 = get(t146995, NM(97), SITE(97854)); Value P14_64490 = ({ const Value t146996[] = {K_64486, i_64487, T4_64488}; call(G.begin_2153, undefined, t146996, uint32_t(3)); }); Value mat5_64491 = ({ const Value t146997[] = {K_64486}; call(G.near6_1913, undefined, t146997, uint32_t(1)); }); double fl_64492 = (7.0 + double(i32((num(({ const Value t146998[] = {Value(1.0)}; call(r_64489, undefined, t146998, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H5_64493 = 3.2; double w_64494 = (24.0 + (12.0 * num(({ const Value t146999[] = {Value(2.0)}; call(r_64489, undefined, t146999, uint32_t(1)); })))); Value wall4_64495 = ({ const Value t147000[] = {({ Value t147002 = G.PASTEL_2146; element(t147002, double(i32((num(({ const Value t147001[] = {Value(3.0)}; call(r_64489, undefined, t147001, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_64491, undefined, t147000, uint32_t(1)); }); Value band5_64496 = ({ const Value t147003[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_64491, undefined, t147003, uint32_t(1)); }); double top2_64497 = (4.0 + (fl_64492 * H5_64493)); double a2_64498 = ((-w_64494) / 2.0);
(void)({ const Value t147004 = P14_64490; ({ const Value t147005[] = {Value(a2_64498), Value(0.0), Value(w_64494), Value(top2_64497), wall4_64495}; invoke(t147004, NM(204), SITE(97855), t147005, uint32_t(5)); }); });
(void)({ const Value t147006 = P14_64490; ({ const Value t147007[] = {Value((a2_64498 - 1.0)), Value(0.0), Value((w_64494 + 2.0)), Value(3.6), ({ const Value t147008[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_64491, undefined, t147008, uint32_t(1)); })}; invoke(t147006, NM(204), SITE(97856), t147007, uint32_t(5)); }); });
(void)({ const Value t147009 = P14_64490; ({ const Value t147010[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t147011 = K_64486; ({ const Value t147012[] = {({ const Value t147013 = K_64486; ({ const Value t147014[] = {({ const Value t147015 = get(K_64486, NM(190), SITE(97857)); ({ const Value t147016[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t147015, NM(229), SITE(97858), t147016, uint32_t(1)); }); }), G.WARM14_2143, Value((0.75 * num(get(get(K_64486, NM(190), SITE(97859)), NM(179), SITE(97860)))))}; invoke(t147013, NM(189), SITE(97861), t147014, uint32_t(3)); }); })}; invoke(t147011, NM(188), SITE(97862), t147012, uint32_t(1)); }); })}; invoke(t147009, NM(204), SITE(97863), t147010, uint32_t(5)); }); });
{ double e_64499 = 0.0;
for (; (e_64499 < fl_64492); (e_64499 = (e_64499 + 1.0))) {
{
double y_64500 = (4.0 + (e_64499 * H5_64493));
{ double q2_64501 = 0.0;
for (; (q2_64501 < 4.0); (q2_64501 = (q2_64501 + 1.0))) {
{
double x_64502 = ((a2_64498 + 1.0) + ((q2_64501 * (w_64494 - 2.0)) / 4.0)); double W6_64503 = (((w_64494 - 2.0) / 4.0) - 1.0);
(void)({ const Value t147019 = P14_64490; ({ const Value t147020[] = {Value(x_64502), Value((y_64500 + 0.1)), Value(W6_64503), Value(2.3), ({ const Value t147021[] = {K_64486, ({ const Value t147022[] = {get(i_64487, NM(72), SITE(97864)), Value(e_64499), Value(q2_64501)}; call(G.hash_29, undefined, t147022, uint32_t(3)); })}; call(G.pane3_1915, undefined, t147021, uint32_t(2)); }), Value(false)}; invoke(t147019, NM(204), SITE(97865), t147020, uint32_t(6)); }); });
}
} }
(void)({ const Value t147023 = P14_64490; ({ const Value t147024[] = {Value((a2_64498 - 0.8)), Value((y_64500 - 0.16)), Value((w_64494 + 1.6)), Value(0.3), band5_64496}; invoke(t147023, NM(204), SITE(97866), t147024, uint32_t(5)); }); });
if (less(get(P14_64490, NM(191), SITE(97867)), Value(3.0), 1)) {
(void)({ const Value t147025 = P14_64490; ({ const Value t147026[] = {listed({listed({listed({Value((a2_64498 - 0.7)), Value((y_64500 + 0.9))}), listed({Value(((a2_64498 + w_64494) + 0.7)), Value((y_64500 + 0.9))})})}), ({ const Value t147027 = K_64486; ({ const Value t147028[] = {get(K_64486, NM(195), SITE(97868)), Value(0.5)}; invoke(t147027, NM(188), SITE(97869), t147028, uint32_t(2)); }); }), Value(0.7)}; invoke(t147025, NM(205), SITE(97870), t147026, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t147029 = P14_64490; ({ const Value t147030[] = {Value((a2_64498 + (w_64494 * 0.3))), Value(top2_64497), Value((w_64494 * 0.4)), Value(3.4), wall4_64495}; invoke(t147029, NM(204), SITE(97871), t147030, uint32_t(5)); }); });
(void)({ const Value t147031 = P14_64490; ({ const Value t147032[] = {Value((a2_64498 - 0.5)), Value((top2_64497 - 0.1)), Value((w_64494 + 1.0)), Value(0.7), band5_64496}; invoke(t147031, NM(204), SITE(97872), t147032, uint32_t(5)); }); });
if (less(({ const Value t147033[] = {Value(4.0)}; call(r_64489, undefined, t147033, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t147034[] = {K_64486, P14_64490, ({ Value t147035 = listed({TX(7458), TX(7459), TX(7460), TX(7461)}); element(t147035, Jmod(num(get(i_64487, NM(72), SITE(97873))), 4.0)); }), Value(0.0), Value((top2_64497 + 1.0)), Value(1.5), ({ const Value t147036 = K_64486; ({ const Value t147037[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t147039 = G.NEON3_1911; element(t147039, ({ Value t147038 = G.TUBES_2148; element(t147038, Jmod(num(get(i_64487, NM(72), SITE(97874))), 7.0)); })); }), get(get(K_64486, NM(190), SITE(97875)), NM(179), SITE(97876))}; invoke(t147036, NM(189), SITE(97877), t147037, uint32_t(3)); }); })}; call(G.neonText2_1919, undefined, t147034, uint32_t(7)); });
}
(void)({ const Value t147040[] = {K_64486, P14_64490, listed({listed({Value(a2_64498), Value((top2_64497 + 0.6))}), listed({Value((a2_64498 + w_64494)), Value((top2_64497 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_1966, undefined, t147040, uint32_t(4)); });
for (Walk t147041(listed({listed({Value((a2_64498 - 5.0)), Value(9.0)}), listed({Value((a2_64498 - 2.4)), Value(7.4)}), listed({Value(((a2_64498 + w_64494) + 3.0)), Value(8.6)})})); t147041.next();) { const Value t147042 = listOf(t147041.now()); Value x_64504 = element(t147042, 0.0); Value h4_64505 = element(t147042, 1.0);
(void)({ double t147044 = double(i32(num(add(get(i_64487, NM(72), SITE(97878)), x_64504))) | i32(0.0)); f2761(K_64486, P14_64490, x_64504, h4_64505, Value(t147044), ({ const Value t147043[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_64491, undefined, t147043, uint32_t(1)); }), undefined); });
}
return undefined;
}
// photographer 77388
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_65293 = c[0]; Value q2_65294 = c[1]; Value T4_65295 = c[2]; 
(void)({ const Value t149600 = K_65293; ({ const Value t149601[] = {Value((num(get(q2_65294, NM(81), SITE(99421))) - 2.6)), get(q2_65294, NM(74), SITE(99422)), ({ Obj* t149602 = object(3); copyInto(t149602, ({ const Value t149603 = K_65293; ({ const Value t149604[] = {get(q2_65294, NM(78), SITE(99423))}; invoke(t149603, NM(323), SITE(99424), t149604, uint32_t(1)); }); })); t149602->put(NM(10), TX(607)); t149602->put(NM(85), Value(1.0)); Value{t149602}; })}; invoke(t149600, NM(96), SITE(99425), t149601, uint32_t(3)); }); });
(void)({ const Value t149605 = K_65293; ({ const Value t149606[] = {add(get(q2_65294, NM(81), SITE(99426)), Value(1.6)), get(q2_65294, NM(74), SITE(99427)), ({ Obj* t149607 = object(6); copyInto(t149607, ({ const Value t149608 = K_65293; ({ const Value t149609[] = {add(get(q2_65294, NM(78), SITE(99428)), Value(3.0))}; invoke(t149608, NM(323), SITE(99429), t149609, uint32_t(1)); }); })); t149607->put(NM(102), TX(7534)); t149607->put(NM(103), TX(7534)); t149607->put(NM(84), TX(940)); t149607->put(NM(94), Value((num(get(K_65293, NM(94), SITE(99430))) * 0.3))); t149607->put(NM(85), Value((-1.0))); Value{t149607}; })}; invoke(t149605, NM(96), SITE(99431), t149606, uint32_t(3)); }); });
Value P14_65296 = ({ const Value t149610[] = {K_65293, T4_65295}; call(G.small5_2154, undefined, t149610, uint32_t(2)); });
(void)({ const Value t149611 = P14_65296; ({ const Value t149612[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_65295, NM(196), SITE(99432)), Value(1.0)}; invoke(t149611, NM(205), SITE(99433), t149612, uint32_t(3)); }); });
(void)({ const Value t149613 = P14_65296; ({ const Value t149614[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t149615 = T4_65295; ({ const Value t149616[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t149615, NM(134), SITE(99434), t149616, uint32_t(1)); }); })}; invoke(t149613, NM(203), SITE(99435), t149614, uint32_t(2)); }); });
return undefined;
}
// pelicanposts 77478
Value w10586(const Call& c) { Globals& G = *now_; (void)c;     Value K_65358 = c[0]; Value q2_65359 = c[1]; Value T4_65360 = c[2]; 
Value P14_65361 = ({ const Value t149804[] = {K_65358, get(T4_65360, NM(0), SITE(99572)), ({ const Value t149805 = K_65358; ({ const Value t149806[] = {Value(0.0), get(q2_65359, NM(74), SITE(99573))}; invoke(t149805, NM(261), SITE(99574), t149806, uint32_t(2)); }); }), get(T4_65360, NM(191), SITE(99575)), get(T4_65360, NM(196), SITE(99576))}; call(G.pen4_1916, undefined, t149804, uint32_t(5)); });
{ double j_65362 = 0.0;
for (; (j_65362 < 4.0); (j_65362 = (j_65362 + 1.0))) {
{
double a2_65363 = ((-3.6) + (j_65362 * 2.4)); double h4_65364 = (1.6 + (0.5 * num(({ const Value t149808 = T4_65360; ({ const Value t149809[] = {Value(j_65362)}; invoke(t149808, NM(97), SITE(99577), t149809, uint32_t(1)); }); }))));
(void)({ const Value t149810 = P14_65361; ({ const Value t149811[] = {Value((a2_65363 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_65364 + 0.6)), ({ const Value t149812 = T4_65360; ({ const Value t149813[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t149812, NM(134), SITE(99578), t149813, uint32_t(1)); }); })}; invoke(t149810, NM(204), SITE(99579), t149811, uint32_t(5)); }); });
if (less(({ const Value t149814 = T4_65360; ({ const Value t149815[] = {Value((10.0 + j_65362))}; invoke(t149814, NM(97), SITE(99580), t149815, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t149816 = K_65358; ({ const Value t149817[] = {TX(783), add(get(q2_65359, NM(81), SITE(99581)), Value(a2_65363)), get(q2_65359, NM(74), SITE(99582)), made(SHAPE(1662), {({ const Value t149818 = P14_65361; ({ const Value t149819[] = {Value(h4_65364)}; invoke(t149818, NM(198), SITE(99583), t149819, uint32_t(1)); }); }), Value((less(({ const Value t149820 = T4_65360; ({ const Value t149821[] = {Value((20.0 + j_65362))}; invoke(t149820, NM(97), SITE(99584), t149821, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7539)})}; invoke(t149816, NM(914), SITE(99585), t149817, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t149822 = P14_65361; ({ const Value t149823[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t149824 = T4_65360; ({ const Value t149825[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t149824, NM(134), SITE(99586), t149825, uint32_t(1)); }); }), Value(1.2)}; invoke(t149822, NM(205), SITE(99587), t149823, uint32_t(3)); }); });
return undefined;
}
// gatorswim 77537
Value w10592(const Call& c) { Globals& G = *now_; (void)c;     Value K_65391 = c[0]; Value q2_65392 = c[1]; Value T4_65393 = c[2]; 
Value lev_65394 = ({ const Value t149938[] = {K_65391, get(q2_65392, NM(81), SITE(99652))}; call(G.lev__2193, undefined, t149938, uint32_t(2)); }); Value z_65395 = get(q2_65392, NM(74), SITE(99653)); double m3_65396 = ({ Value t149939 = get(K_65391, NM(154), SITE(99654)); (num(t149939) / num(add(z_65395, get(K_65391, NM(249), SITE(99655))))); }); const Value t149944 = listOf(({ const Value t149940[] = {({ Value t149943 = get(K_65391, NM(94), SITE(99656)); add(t149943, Value((num(({ const Value t149941 = T4_65393; ({ const Value t149942[] = {Value(2.0)}; invoke(t149941, NM(97), SITE(99657), t149942, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2186, undefined, t149940, uint32_t(3)); })); Value at11_65397 = element(t149944, 0.0); Value dir_65398 = element(t149944, 1.0); Value P14_65399 = ({ const Value t149945[] = {K_65391, ({ const Value t149946 = K_65391; ({ const Value t149947[] = {add(get(q2_65392, NM(81), SITE(99658)), at11_65397), z_65395}; invoke(t149946, NM(260), SITE(99659), t149947, uint32_t(2)); }); }), ({ const Value t149948 = K_65391; ({ const Value t149949[] = {lev_65394, z_65395}; invoke(t149948, NM(261), SITE(99660), t149949, uint32_t(2)); }); }), Value(m3_65396), get(T4_65393, NM(196), SITE(99661)), dir_65398}; call(G.pen4_1916, undefined, t149945, uint32_t(6)); });
(void)({ const Value t149950 = P14_65399; ({ const Value t149951[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t149952 = T4_65393; ({ const Value t149953[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t149952, NM(134), SITE(99662), t149953, uint32_t(1)); }); })}; invoke(t149950, NM(203), SITE(99663), t149951, uint32_t(2)); }); });
(void)({ const Value t149954 = P14_65399; ({ const Value t149955[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t149956 = K_65391; ({ const Value t149957[] = {({ const Value t149958 = K_65391; ({ const Value t149959[] = {get(get(K_65391, NM(190), SITE(99664)), NM(238), SITE(99665)), G.WHITE15_2142, Value(0.3)}; invoke(t149958, NM(189), SITE(99666), t149959, uint32_t(3)); }); }), Value(0.5)}; invoke(t149956, NM(188), SITE(99667), t149957, uint32_t(2)); }); }), Value(0.8)}; invoke(t149954, NM(205), SITE(99668), t149955, uint32_t(3)); }); });
return undefined;
}
// r 77970
Value f10629(Value n3_65608, Value i_65598) { Globals& G = *now_; 
return ({ const Value t150589[] = {get(i_65598, NM(72), SITE(100119)), n3_65608}; call(G.hash_29, undefined, t150589, uint32_t(2)); });
}
Value w10629(const Call& c) { (void)c; const Value i_65598 = c.fn->held_()[0]; return Value(f10629(c[0], i_65598)); }
// shade 77987
Value w10630(const Call& c) { (void)c;      
return undefined;
}
// function 79330
Value w10713(const Call& c) { (void)c;     Value x_66164 = c[0]; 
return listed({listed({x_66164, Value(0.0)}), listed({x_66164, Value(3.4)})});
}
// function 79764
Value w10758(const Call& c) { (void)c;   const Value x_66490 = c.fn->held_()[0];  Value __66491 = c[0]; Value e_66492 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_66492)) & i32(1.0))) ? add(Value((-12.0)), x_66490) : Value((num(x_66490) - 4.0))), Value((11.0 + (num(e_66492) * 9.0)))}), listed({Value((truthy(double(i32(num(e_66492)) & i32(1.0))) ? (num(x_66490) - 4.0) : (num(x_66490) - 12.0))), Value((20.0 + (num(e_66492) * 9.0)))})});
}
// function 80501
Value w10840(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66933 = c.fn->held_()[0]; const Value K_66932 = c.fn->held_()[1]; const double z_66934 = num(c.fn->held_()[2]);  Value i_66937 = c[0]; Value X_66938 = c[1]; Value m3_66939 = c[2]; 
double b_66940 = std::floor(({ Value t154508 = add(X_66938, Value(9.0)); (num(t154508) / G.BLOCK_2272); })); Value kind3_66941 = ({ const Value t154509[] = {sd_66933, Value(b_66940)}; call(G.kindOf3_2274, undefined, t154509, uint32_t(2)); });
if (truthy(({ const Value t154518 = ({ const bool t154516 = (!truthy(({ const Value t154510[] = {K_66932, add(X_66938, Value(9.0))}; call(G.isCity_2276, undefined, t154510, uint32_t(2)); })) || !truthy(({ const Value t154511[] = {K_66932, add(X_66938, Value(9.0))}; call(G.inTown_2275, undefined, t154511, uint32_t(2)); }))); t154516 ? Value(t154516) : ({ const Value t154515 = ({ const bool t154513 = equal(kind3_66941, TX(7615)); !t154513 ? Value(t154513) : ({ const Value t154512[] = {K_66932, Value(((b_66940 * G.BLOCK_2272) + 72.0)), Value(40.0)}; call(G.free_2278, undefined, t154512, uint32_t(3)); }); }); !truthy(t154515) ? t154515 : ({ const Value t154514[] = {K_66932, Value(((b_66940 * G.BLOCK_2272) + 72.0)), Value(150.0)}; call(G.inTown_2275, undefined, t154514, uint32_t(3)); }); }); }); truthy(t154518) ? t154518 : Value(!truthy(({ const Value t154517[] = {K_66932, add(X_66938, Value(9.0)), Value(10.0)}; call(G.free_2278, undefined, t154517, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_66941, TX(83))) {
{
if ((Jmod(Jmod((Jmod(num(i_66937), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2843(K_66932, i_66937, X_66938, m3_66939);
}
return undefined;
}
}
(void)({ const double t154519 = 0.9; set(get(K_66932, NM(99), SITE(102235)), NM(135), Value(t154519), SITE(102236)); t154519; });
(void)({ Value t154530 = ({ const Value t154520[] = {K_66932, ({ const Value t154521 = K_66932; ({ const Value t154522[] = {X_66938, Value(z_66934)}; invoke(t154521, NM(260), SITE(102237), t154522, uint32_t(2)); }); }), add(({ const Value t154523 = K_66932; ({ const Value t154524[] = {({ const Value t154525 = get(K_66932, NM(90), SITE(102238)); ({ const Value t154526[] = {add(X_66938, Value(9.0))}; invoke(t154525, NM(338), SITE(102239), t154526, uint32_t(1)); }); }), Value(z_66934)}; invoke(t154523, NM(261), SITE(102240), t154524, uint32_t(2)); }); }), Value(2.0)), m3_66939, ({ const Value t154527 = K_66932; ({ const Value t154528[] = {get(K_66932, NM(195), SITE(102241)), Value(0.7)}; invoke(t154527, NM(188), SITE(102242), t154528, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154520, uint32_t(5)); }); Value t154531 = Value(function(w10841, "", 1, {sd_66933, i_66937}, 2)); f2784(K_66932, t154530, t154531, ({ const Value t154529[] = {K_66932}; call(G.near6_1913, undefined, t154529, uint32_t(1)); }), i_66937, Value(18.0), X_66938); });
(void)({ const Value t154532[] = {K_66932, i_66937, X_66938, m3_66939}; call(G.terrace3_2284, undefined, t154532, uint32_t(4)); });
return undefined;
}
// function 80744
Value w10866(const Call& c) { (void)c;     Value e_67034 = c[0]; 
return Value(less(get(get(e_67034, NM(91), SITE(102336)), NM(69), SITE(102337)), Value(0.3), 0));
}
// glow 82027
Value w10968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67293 = c[0]; Value y_67294 = c[1]; Value r_67295 = c[2]; Value v_67296 = c[3]; Value a2_67297 = c[4]; 
const Value t155092 = self; needObject(t155092); Value c2_67298 = get(t155092, NM(99), SITE(102671)); Value g_67299 = ({ const Value t155093 = c2_67298; ({ const Value t155094[] = {x_67293, y_67294, Value(0.0), x_67293, y_67294, r_67295}; invoke(t155093, NM(236), SITE(102672), t155094, uint32_t(6)); }); });
(void)({ const Value t155095 = g_67299; ({ const Value t155096[] = {Value(0.0), ({ const Value t155097[] = {v_67296, a2_67297}; call(G.css2_2355, undefined, t155097, uint32_t(2)); })}; invoke(t155095, NM(226), SITE(102673), t155096, uint32_t(2)); }); });
(void)({ const Value t155098 = g_67299; ({ const Value t155099[] = {Value(0.4), ({ const Value t155100[] = {v_67296, Value((num(a2_67297) * 0.3))}; call(G.css2_2355, undefined, t155100, uint32_t(2)); })}; invoke(t155098, NM(226), SITE(102674), t155099, uint32_t(2)); }); });
(void)({ const Value t155101 = g_67299; ({ const Value t155102[] = {Value(1.0), ({ const Value t155103[] = {v_67296, Value(0.0)}; call(G.css2_2355, undefined, t155103, uint32_t(2)); })}; invoke(t155101, NM(226), SITE(102675), t155102, uint32_t(2)); }); });
(void)({ const Value t155104 = g_67299; set(c2_67298, NM(49), t155104, SITE(102676)); t155104; });
(void)({ const Value t155105 = c2_67298; ({ const Value t155106[] = {Value((num(x_67293) - num(r_67295))), Value((num(y_67294) - num(r_67295))), Value((2.0 * num(r_67295))), Value((2.0 * num(r_67295)))}; invoke(t155105, NM(235), SITE(102677), t155106, uint32_t(4)); }); });
return undefined;
}
// column 82262
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67441 = c[0]; Value w_67442 = c[1]; Value h4_67443 = c[2]; Value sd_67444 = c[3]; 
Value l_67446 = Value(array()); double n3_67447 = 26.0;
{ double i_67450 = 0.0;
for (; (i_67450 <= n3_67447); (i_67450 = (i_67450 + 1.0))) {
(void)({ const Value t155342 = l_67446; ({ const Value t155343[] = {listed({Value((-f10994((i_67450 / n3_67447), w_67442))), Value(((num(h4_67443) * i_67450) / n3_67447))})}; invoke(t155342, NM(5), SITE(102780), t155343, uint32_t(1)); }); });
} }
{ double i_67451 = n3_67447;
for (; (i_67451 >= 0.0); (i_67451 = (i_67451 - 1.0))) {
(void)({ const Value t155345 = l_67446; ({ const Value t155346[] = {listed({Value(f10994((i_67451 / n3_67447), w_67442)), Value(((num(h4_67443) * i_67451) / n3_67447))})}; invoke(t155345, NM(5), SITE(102781), t155346, uint32_t(1)); }); });
} }
(void)({ const Value t155347 = B8_67441; ({ const Value t155348[] = {l_67446, ({ Value t155349 = G.STONE3_2364; element(t155349, Jmod(num(sd_67444), 5.0)); })}; invoke(t155347, NM(203), SITE(102782), t155348, uint32_t(2)); }); });
Value c2_67448 = get(B8_67441, NM(99), SITE(102783));
(void)({ const Value t155350 = c2_67448; invoke(t155350, NM(54), SITE(102784), nullptr, uint32_t(0)); });
(void)({ const Value t155351 = B8_67441; ({ const Value t155352[] = {l_67446}; invoke(t155351, NM(202), SITE(102785), t155352, uint32_t(1)); }); });
(void)({ const Value t155353 = c2_67448; invoke(t155353, NM(137), SITE(102786), nullptr, uint32_t(0)); });
(void)({ const Value t155354 = c2_67448; invoke(t155354, NM(254), SITE(102787), nullptr, uint32_t(0)); });
(void)({ const Value t155355 = B8_67441; ({ const Value t155356[] = {Value((-num(w_67442))), w_67442, Value(6.0), Value((num(h4_67443) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_67444, Value(0.62)}; invoke(t155355, NM(1568), SITE(102788), t155356, uint32_t(10)); }); });
{ double y_67452 = 30.0;
for (; less(Value(y_67452), h4_67443, 0); (void)(y_67452 = (y_67452 + 34.0))) {
{
(void)({ const Value t155358 = B8_67441; ({ const Value t155359[] = {Value((-num(w_67442))), Value(y_67452), Value((2.0 * num(w_67442))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t155358, NM(204), SITE(102789), t155359, uint32_t(6)); }); });
(void)({ const Value t155360 = B8_67441; ({ const Value t155361[] = {Value((-num(w_67442))), Value((y_67452 + 0.3)), Value((2.0 * num(w_67442))), Value(3.0), add(sd_67444, Value(y_67452))}; invoke(t155360, NM(25), SITE(102790), t155361, uint32_t(5)); }); });
if (truthy(get(B8_67441, NM(86), SITE(102791)))) {
(void)({ const Value t155362 = B8_67441; ({ const Value t155363[] = {Value(0.0), Value((y_67452 + 3.0)), Value((num(w_67442) * 0.8)), G.WARM17_2357, Value(0.3)}; invoke(t155362, NM(280), SITE(102792), t155363, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155364 = B8_67441; ({ const Value t155365[] = {Value(((-num(w_67442)) * 0.7)), Value(0.0), Value((num(w_67442) * 1.4)), h4_67443, Value(0.5)}; invoke(t155364, NM(40), SITE(102793), t155365, uint32_t(5)); }); });
(void)({ const Value t155366 = c2_67448; invoke(t155366, NM(61), SITE(102794), nullptr, uint32_t(0)); });
(void)({ const Value t155367 = B8_67441; ({ const Value t155368[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_67443, ({ const Value t155369 = B8_67441; ({ const Value t155370[] = {G.COOL_2358, Value(0.5), Value(0.16)}; invoke(t155369, NM(171), SITE(102795), t155370, uint32_t(3)); }); }), Value(0.0)}; invoke(t155367, NM(204), SITE(102796), t155368, uint32_t(6)); }); });
return undefined;
}
// function 83309
Value w11123(const Call& c) { (void)c;   const Value d_68049 = c.fn->held_()[0]; const Value w_68048 = c.fn->held_()[1];   

return made(SHAPE(1720), {d_68049, add(TX(5393), get(d_68049, NM(72), SITE(103495))), get(d_68049, NM(72), SITE(103496)), TX(1394), Value(function(w11125, "a", 1, {d_68049}, 2)), Value(function(w11126, "b", 1, {d_68049}, 2)), Value(function(w11127, "ground", 1, {w_68048, d_68049}, 2)), Value(function(w11128, "may", 2, {d_68049}, 2))});
}
// ground 84937
Value w11175(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68162 = c.fn->held_()[0]; const Value s2_68168 = c.fn->held_()[1]; const Value q2_68163 = c.fn->held_()[2]; const Value sum5_68167 = c.fn->held_()[3];  Value X_68182 = c[0]; 
return Value((num(({ const Value t156932 = w_68162; ({ const Value t156933[] = {({ const Value t156934[] = {Value(f11168(X_68182, sum5_68167)), get(q2_68163, NM(81), SITE(103682)), get(q2_68163, NM(82), SITE(103683))}; call(G.clamp_25, undefined, t156934, uint32_t(3)); })}; invoke(t156932, NM(338), SITE(103684), t156933, uint32_t(1)); }); })) - 0.35));
}
// gauge 85477
Value w11201(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68252 = c[0]; 
(void)({ const Value t157060[] = {B8_68252, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t157060, uint32_t(3)); });
(void)({ const Value t157061 = B8_68252; ({ const Value t157062[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t157061, NM(207), SITE(103752), t157062, uint32_t(5)); }); });
(void)({ const Value t157063 = B8_68252; ({ const Value t157064[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t157063, NM(207), SITE(103753), t157064, uint32_t(4)); }); });
Value c2_68253 = get(B8_68252, NM(99), SITE(103754));
{ double i_68254 = 0.0;
for (; (i_68254 <= 40.0); (i_68254 = (i_68254 + 1.0))) {
{
double a2_68255 = (M_PI * (1.25 - ((1.5 * i_68254) / 40.0))); double r_68256 = (truthy(Jmod(i_68254, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t157066 = B8_68252; ({ const Value t157067[] = {listed({listed({Value(((-1.6) + (std::cos(a2_68255) * r_68256))), Value((3.2 + (std::sin(a2_68255) * r_68256)))}), listed({Value(((-1.6) + (std::cos(a2_68255) * 1.36))), Value((3.2 + (std::sin(a2_68255) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_68254, 5.0)) ? 0.03 : 0.06))}; invoke(t157066, NM(195), SITE(103755), t157067, uint32_t(3)); }); });
}
} }
(void)({ const Value t157068 = c2_68253; invoke(t157068, NM(132), SITE(103756), nullptr, uint32_t(0)); });
(void)({ const Value t157069 = c2_68253; ({ const Value t157070[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t157069, NM(146), SITE(103757), t157070, uint32_t(5)); }); });
(void)({ const Value t157073 = ({ const Value t157071 = B8_68252; ({ const Value t157072[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t157071, NM(524), SITE(103758), t157072, uint32_t(1)); }); }); set(c2_68253, NM(131), t157073, SITE(103759)); t157073; });
(void)({ const double t157074 = 0.12; set(c2_68253, NM(135), Value(t157074), SITE(103760)); t157074; });
(void)({ const Value t157075 = c2_68253; invoke(t157075, NM(136), SITE(103761), nullptr, uint32_t(0)); });
(void)({ const Value t157076 = B8_68252; ({ const Value t157077[] = {TX(7750), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t157076, NM(60), SITE(103762), t157077, uint32_t(5)); }); });
for (Walk t157078(listed({listed({Value(0.0), TX(33)}), listed({Value(10.0), TX(7751)}), listed({Value(20.0), TX(7752)}), listed({Value(30.0), TX(7753)}), listed({Value(40.0), TX(7754)})})); t157078.next();) { const Value t157079 = listOf(t157078.now()); Value i_68257 = element(t157079, 0.0); Value t_68258 = element(t157079, 1.0);
{
double a2_68259 = (M_PI * (1.25 - ((1.5 * num(i_68257)) / 40.0)));
(void)({ const Value t157080 = B8_68252; ({ const Value t157081[] = {t_68258, Value(((-1.6) + (std::cos(a2_68259) * 0.9))), Value((3.12 + (std::sin(a2_68259) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t157080, NM(60), SITE(103763), t157081, uint32_t(6)); }); });
}
}
(void)({ const Value t157082 = B8_68252; ({ const Value t157083[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t157082, NM(195), SITE(103764), t157083, uint32_t(3)); }); });
(void)({ const Value t157084 = B8_68252; ({ const Value t157085[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t157084, NM(204), SITE(103765), t157085, uint32_t(6)); }); });
for (Walk t157086(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t157086.next();) { const Value t157087 = listOf(t157086.now()); Value x_68260 = element(t157087, 0.0); Value y_68261 = element(t157087, 1.0);
(void)({ const Value t157088 = B8_68252; ({ const Value t157089[] = {x_68260, y_68261, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t157088, NM(207), SITE(103766), t157089, uint32_t(5)); }); });
}
{ double e_68262 = 0.0;
for (; (e_68262 < 5.0); (e_68262 = (e_68262 + 1.0))) {
(void)({ const Value t157091 = B8_68252; ({ const Value t157092[] = {Value((1.95 + (e_68262 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t157093 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t157093, Jmod(e_68262, 3.0)); })}; invoke(t157091, NM(204), SITE(103767), t157092, uint32_t(5)); }); });
} }
(void)({ const Value t157094 = B8_68252; ({ const Value t157095[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t157094, NM(204), SITE(103768), t157095, uint32_t(5)); }); });
(void)({ const Value t157096[] = {B8_68252, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2499, undefined, t157096, uint32_t(4)); });
(void)({ const Value t157097[] = {B8_68252, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157097, uint32_t(2)); });
return undefined;
}
// paint 86091
Value w11233(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68392 = c.fn->held_()[0];  Value B8_68394 = c[0]; 
return ({ const Value t157403[] = {B8_68394, Value(function(w11234, "", 1, {w_68392}, 2))}; call(G.onto3_2511, undefined, t157403, uint32_t(2)); });
}
// room4 87057
Value w11299(const Call& c) { (void)c;     Value c2_68851 = c[0]; Value x_68852 = c[1]; 
Value s2_68853 = add(get(c2_68851, NM(324), SITE(104718)), x_68852); Value t_68854 = get(c2_68851, NM(1108), SITE(104719)); Value d_68855 = get(c2_68851, NM(813), SITE(104720));
if (truthy(({ Value t158813; t158813 = ({ const Value t158816 = ({ const Value t158815 = ({ const Value t158814 = t_68854; truthy(t158814) ? t158814 : d_68855; }); if (t158815.none()) goto L158812; get(t158815, NM(2829), SITE(104721)); }); ({ const Value t158817[] = {Value(function(w11300, "", 1, {s2_68853}, 2))}; invoke(t158816, NM(8), SITE(104722), t158817, uint32_t(1)); }); }); L158812: t158813; }))) {
return Value(false);
}
if (truthy(({ const Value t158819 = ({ const Value t158818 = t_68854; !truthy(t158818) ? t158818 : Value(less(s2_68853, Value((num(get(t_68854, NM(81), SITE(104723))) - 300.0)), 1)); }); !truthy(t158819) ? t158819 : Value(less(s2_68853, add(get(t_68854, NM(82), SITE(104724)), Value(300.0)), 0)); }))) {
return ({ const Value t158820 = get(t_68854, NM(1348), SITE(104725)); ({ const Value t158821[] = {Value(function(w11301, "", 1, {s2_68853}, 2))}; invoke(t158820, NM(8), SITE(104726), t158821, uint32_t(1)); }); });
}
if (truthy(({ const Value t158823 = ({ const Value t158822 = d_68855; !truthy(t158822) ? t158822 : Value(less(s2_68853, Value((num(get(d_68855, NM(81), SITE(104727))) - 300.0)), 1)); }); !truthy(t158823) ? t158823 : Value(less(s2_68853, add(get(d_68855, NM(82), SITE(104728)), Value(300.0)), 0)); }))) {
return Value((({ double t158824 = (num(s2_68853) - 190.0); less(Value(t158824), get(d_68855, NM(81), SITE(104729)), 1); }) && ({ Value t158825 = add(s2_68853, Value(190.0)); less(t158825, get(d_68855, NM(82), SITE(104730)), 0); })));
}
return Value(true);
}
// function 87509
Value w11331(const Call& c) { (void)c;     Value __68972 = c[0]; Value e_68973 = c[1]; 
return Value((Jmod(num(e_68973), 2.0) == 0.0));
}
// hourOf 88308
Value w11389(const Call& c) { (void)c;     Value K_69334 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_69334, NM(92), SITE(105438)), NM(93), SITE(105439))), 24.0) + 24.0), 24.0));
}
// higan 88328
Value w11397(const Call& c) { Globals& G = *now_; (void)c;     Value d_69360 = c[0]; 
return ({ const Value t160012[] = {d_69360, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2631, undefined, t160012, uint32_t(5)); });
}
// function 90299
Value w11525(const Call& c) { (void)c;   const Value X_70011 = c.fn->held_()[0]; const Value q2_70012 = c.fn->held_()[1]; const Value k_70013 = c.fn->held_()[2];  Value K2_70014 = c[0]; 
return ({ const Value t161070 = ({ const Value t161069 = K2_70014; Value t161068 = get(t161069, NM(1608), SITE(105944)); if (!truthy(t161068)) { t161068 = Value(array()); set(t161069, NM(1608), t161068, SITE(105945)); } t161068; }); ({ const Value t161071[] = {listed({X_70011, q2_70012, k_70013})}; invoke(t161070, NM(5), SITE(105946), t161071, uint32_t(1)); }); });
}
// laketorii 91815
Value w11591(const Call& c) { Globals& G = *now_; (void)c;     Value K_70523 = c[0]; Value i_70524 = c[1]; Value T4_70525 = c[2]; 
Value P14_70526 = ({ const Value t162348[] = {K_70523, get(T4_70525, NM(76), SITE(106586)), ({ const Value t162349 = K_70523; ({ const Value t162350[] = {Value(0.0), get(i_70524, NM(74), SITE(106587))}; invoke(t162349, NM(261), SITE(106588), t162350, uint32_t(2)); }); }), get(T4_70525, NM(191), SITE(106589)), get(T4_70525, NM(195), SITE(106590))}; call(G.pen5_2630, undefined, t162348, uint32_t(5)); });
(void)({ const Value t162351[] = {K_70523, P14_70526, Value(0.0), Value(9.0), G.VERM_2624, made(SHAPE(1764), {Value(1.0)})}; call(G.torii_2650, undefined, t162351, uint32_t(6)); });
(void)({ const Value t162352[] = {K_70523, P14_70526, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2765, undefined, t162352, uint32_t(4)); });
(void)({ const Value t162353 = P14_70526; ({ const Value t162354[] = {({ const Value t162355[] = {get(i_70524, NM(72), SITE(106591)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t162355, uint32_t(7)); }), ({ const Value t162356 = T4_70525; ({ const Value t162357[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t162356, NM(197), SITE(106592), t162357, uint32_t(1)); }); })}; invoke(t162353, NM(203), SITE(106593), t162354, uint32_t(2)); }); });
return undefined;
}
// function 92503
Value w11649(const Call& c) { (void)c;   const Value q2_70949 = c.fn->held_()[0];  Value e_70950 = c[0]; 
return ({ const Value t163591[] = {({ const Value t163592 = q2_70949; ({ const Value t163593[] = {e_70950, add(e_70950, Value(2.0))}; invoke(t163592, NM(187), SITE(107251), t163593, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(107250)), undefined, t163591, uint32_t(2)); });
}
// spa 92580
Value w11668(const Call& c) { Globals& G = *now_; (void)c;     Value t_71025 = c[0]; 
return Value(Jmin(1.0, ({ double t163731 = (0.06 + (0.4 * num(({ const Value t163729[] = {t_71025, Value(10.0), Value(2.0)}; call(G.bump_2799, undefined, t163729, uint32_t(3)); })))); (t163731 + (0.9 * num(({ const Value t163730[] = {t_71025, Value(19.0), Value(2.2)}; call(G.bump_2799, undefined, t163730, uint32_t(3)); })))); })));
}
// kimonos 93015
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value K_71327 = c[0]; Value q2_71328 = c[1]; Value T4_71329 = c[2]; 
double n3_71330 = (1.0 + double(i32((num(({ const Value t164669 = T4_71329; ({ const Value t164670[] = {Value(3.0)}; invoke(t164669, NM(97), SITE(107860), t164670, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_71331 = ({ const Value t164671 = G.WHEN_2632; ({ const Value t164672[] = {({ const Value t164673[] = {K_71327}; call(G.dayOf2_2627, undefined, t164673, uint32_t(1)); })}; invoke(t164671, NM(1623), SITE(107861), t164672, uint32_t(1)); }); }); bool still11_71332 = less(({ const Value t164674 = T4_71329; ({ const Value t164675[] = {Value(4.0)}; invoke(t164674, NM(97), SITE(107862), t164675, uint32_t(1)); }); }), Value(0.3), 0); bool par_71333 = ((less(get(get(K_71327, NM(190), SITE(107863)), NM(223), SITE(107864)), Value(0.7), 1) && less(get(get(K_71327, NM(91), SITE(107865)), NM(159), SITE(107866)), Value(0.5), 0)) && less(({ const Value t164676 = T4_71329; ({ const Value t164677[] = {Value(5.0)}; invoke(t164676, NM(97), SITE(107867), t164677, uint32_t(1)); }); }), Value(0.45), 0));
Value one7_71334 = Value(function(w11711, "one7", 4, {K_71327, q2_71328, summer3_71331, Value(par_71333), T4_71329}, 2));
if (still11_71332) {
{ double j_71342 = 0.0;
for (; (j_71342 < n3_71330); (j_71342 = (j_71342 + 1.0))) {
(void)({ Value t164680 = ({ Value t164679 = get(q2_71328, NM(81), SITE(107868)); add(t164679, Value((j_71342 * 0.9))); }); double t164681 = j_71342; f11711(t164680, Value(t164681), Value((truthy(double(i32(j_71342) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_71327, q2_71328, summer3_71331, par_71333, T4_71329); });
} }
} else {
(void)({ const Value t164682[] = {K_71327, q2_71328, T4_71329, Value(n3_71330), Value(44.0), Value(0.75), one7_71334}; call(G.walkers3_2786, undefined, t164682, uint32_t(7)); });
}
return undefined;
}
// cherrypicnic 93244
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_71486 = c[0]; Value q2_71487 = c[1]; Value T4_71488 = c[2]; 
Value P14_71489 = ({ const Value t165228[] = {K_71486, T4_71488}; call(G.at7_2782, undefined, t165228, uint32_t(2)); }); Value f3_71490 = ({ const Value t165229[] = {K_71486}; call(G.near6_1913, undefined, t165229, uint32_t(1)); });
(void)({ const Value t165230[] = {K_71486, P14_71489, Value((-1.4)), Value(7.0), TX(2170), ({ const Value t165231[] = {get(q2_71487, NM(78), SITE(108213)), Value(6.0)}; call(G.mod2_2693, undefined, t165231, uint32_t(2)); })}; call(G.grow2_2680, undefined, t165230, uint32_t(6)); });
(void)({ const Value t165232[] = {K_71486, P14_71489, Value(4.6), Value(6.0), TX(2170), ({ const Value t165233[] = {add(get(q2_71487, NM(78), SITE(108214)), Value(1.0)), Value(6.0)}; call(G.mod2_2693, undefined, t165233, uint32_t(2)); })}; call(G.grow2_2680, undefined, t165232, uint32_t(6)); });
(void)({ const Value t165234 = P14_71489; ({ const Value t165235[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t165236[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_71490, undefined, t165236, uint32_t(1)); })}; invoke(t165234, NM(203), SITE(108215), t165235, uint32_t(2)); }); });
{ double e_71491 = 0.0;
for (; (e_71491 < 5.0); (e_71491 = (e_71491 + 1.0))) {
(void)({ const Value t165238[] = {K_71486, Value(({ double t165239 = (num(get(q2_71487, NM(81), SITE(108216))) - 2.5); (t165239 + (e_71491 * 1.25)); })), Value((num(get(q2_71487, NM(74), SITE(108217))) - 0.25)), ({ Obj* t165240 = object(3); copyInto(t165240, ({ const Value t165241 = K_71486; ({ const Value t165242[] = {({ Value t165243 = get(q2_71487, NM(78), SITE(108218)); add(t165243, Value((e_71491 * 13.0))); })}; invoke(t165241, NM(323), SITE(108219), t165242, uint32_t(1)); }); })); t165240->put(NM(84), ({ Value t165246 = listed({TX(1130), TX(7730), TX(7730), TX(1130), TX(7730)}); element(t165246, ({ const Value t165244[] = {({ double t165245 = e_71491; add(Value(t165245), get(q2_71487, NM(78), SITE(108220))); }), Value(5.0)}; call(G.mod2_2693, undefined, t165244, uint32_t(2)); })); })); t165240->put(NM(85), Value((((e_71491 > 2.0) || (e_71491 == 1.0)) ? (-1.0) : 1.0))); Value{t165240}; })}; call(G.onFloor_2781, undefined, t165238, uint32_t(4)); });
} }
(void)({ const Value t165247 = P14_71489; ({ const Value t165248[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t165249[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_71490, undefined, t165249, uint32_t(1)); })}; invoke(t165247, NM(204), SITE(108221), t165248, uint32_t(5)); }); });
(void)({ const Value t165250 = P14_71489; ({ const Value t165251[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t165252[] = {listed({Value(110.0), Value(150.0), Value(90.0)})}; call(f3_71490, undefined, t165252, uint32_t(1)); })}; invoke(t165250, NM(204), SITE(108222), t165251, uint32_t(5)); }); });
return undefined;
}
// open6 94001
Value w11816(const Call& c) { Globals& G = *now_; (void)c;     Value w_71898 = c[0]; Value X_71899 = c[1]; 
if (!truthy(({ Value t166185; t166185 = ({ const Value t166186 = w_71898; if (t166186.none()) goto L166184; get(t166186, NM(83), SITE(108713)); }); L166184: t166185; }))) {
return Value(0.0);
}
Value m3_71900 = ({ const Value t166187 = G.VIEWS_2837; ({ const Value t166188[] = {w_71898}; invoke(t166187, NM(147), SITE(108714), t166188, uint32_t(1)); }); });
if (!truthy(m3_71900)) {
(void)({ const Value t166189 = G.VIEWS_2837; ({ const Value t166190[] = {w_71898, (m3_71900 = construct(global(NM(369), SITE(108715)), nullptr, uint32_t(0)))}; invoke(t166189, NM(150), SITE(108716), t166190, uint32_t(2)); }); });
}
double k_71901 = std::floor((num(X_71899) / 2000.0));
Value l_71902 = ({ const Value t166191 = m3_71900; ({ const Value t166192[] = {Value(k_71901)}; invoke(t166191, NM(147), SITE(108717), t166192, uint32_t(1)); }); });
if (!truthy(l_71902)) {
{
if (less(get(m3_71900, NM(148), SITE(108718)), Value(60.0), 1)) {
(void)({ const Value t166193 = m3_71900; invoke(t166193, NM(149), SITE(108719), nullptr, uint32_t(0)); });
}
(void)({ const Value t166194 = m3_71900; ({ const Value t166195[] = {Value(k_71901), (l_71902 = ({ const Value t166198 = ({ const Value t166196 = w_71898; ({ const Value t166197[] = {Value(((k_71901 * 2000.0) - 1100.0)), Value(((k_71901 * 2000.0) + 3100.0)), TX(18)}; invoke(t166196, NM(83), SITE(108720), t166197, uint32_t(3)); }); }); ({ const Value t166199[] = {Value(function(w11817, "", 1, {}, 2))}; invoke(t166198, NM(41), SITE(108721), t166199, uint32_t(1)); }); }))}; invoke(t166194, NM(150), SITE(108722), t166195, uint32_t(2)); }); });
}
}
double o_71903 = 0.0;
for (Walk t166200(l_71902); t166200.next();) { Value s2_71905 = t166200.now();
(void)(o_71903 = ({ double t166202 = o_71903; Jmax(t166202, (1.0 - num(({ const Value t166201[] = {Value(std::fabs((num(X_71899) - num(s2_71905)))), Value(330.0), Value(1050.0)}; call(G.ease_28, undefined, t166201, uint32_t(3)); })))); }));
}
return Value(o_71903);
}
// function 94589
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value e_71984 = c[0]; 
return ({ const Value t166280 = ({ const Value t166278[] = {e_71984}; call(G.white_2827, undefined, t166278, uint32_t(1)); }); !truthy(t166280) ? t166280 : ({ const Value t166279[] = {e_71984}; call(G.day16_2823, undefined, t166279, uint32_t(1)); }); });
}
// free 95167
Value w11885(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_72100 = c.fn->held_()[0];   
return ({ const Value t166639 = get(self, NM(278), SITE(109023)); ({ const Value t166640[] = {t_72100}; invoke(t166639, NM(896), SITE(109024), t166640, uint32_t(1)); }); });
}
// function 95715
Value w11935(const Call& c) { Globals& G = *now_; (void)c;   const Value b_72395 = c.fn->held_()[0]; const Value t_72396 = c.fn->held_()[1];  Value v_72397 = c[0]; Value i_72398 = c[1]; 
return ({ const Value t167054[] = {v_72397, element(b_72395, i_72398), t_72396}; call(G.mix_26, undefined, t167054, uint32_t(3)); });
}
// grass 96336
Value w11984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_72658 = c[0]; Value pick7_72659 = c[1]; 
return ({ const Value t167374 = self; ({ const Value t167375[] = {add(TX(650), kind3_72658), pick7_72659, Value(function(w11985, "", 2, {kind3_72658, self}, 2)), Value(1.7)}; invoke(t167374, NM(1564), SITE(109573), t167375, uint32_t(4)); }); });
}
// function 96337
Value w11985(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_72658 = c.fn->held_()[0];  Value c2_72660 = c[0]; Value p_72661 = c[1]; 
Value n3_72662 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_72658); Value g_72663 = ({ const Value t167376 = self; ({ const Value t167377[] = {c2_72660}; invoke(t167376, NM(281), SITE(109574), t167377, uint32_t(1)); }); });
{ double i_72664 = 0.0;
for (; less(Value(i_72664), n3_72662, 0); (i_72664 = (i_72664 + 1.0))) {
{
double u_72665 = (num(({ const Value t167379[] = {p_72661, Value(i_72664), add(Value(3.0), kind3_72658)}; call(G.hash_29, undefined, t167379, uint32_t(3)); })) - 0.5); double x_72666 = (u_72665 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_72658))); double h4_72667 = ((0.45 + (0.55 * num(({ const Value t167380[] = {p_72661, Value(i_72664), Value(5.0)}; call(G.hash_29, undefined, t167380, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_72665)))); double lean5_72668 = ({ double t167383 = (u_72665 * (0.5 + (0.5 * num(({ const Value t167381[] = {p_72661, Value(i_72664), Value(7.0)}; call(G.hash_29, undefined, t167381, uint32_t(3)); }))))); (t167383 + ((num(({ const Value t167382[] = {p_72661, Value(i_72664), Value(8.0)}; call(G.hash_29, undefined, t167382, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_72669 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_72658);
(void)({ const Value t167384 = c2_72660; invoke(t167384, NM(132), SITE(109575), nullptr, uint32_t(0)); });
(void)({ const Value t167385 = c2_72660; ({ const Value t167386[] = {Value((x_72666 - num(w_72669))), Value(0.0)}; invoke(t167385, NM(139), SITE(109576), t167386, uint32_t(2)); }); });
(void)({ const Value t167387 = c2_72660; ({ const Value t167388[] = {Value(((x_72666 - (num(w_72669) * 0.8)) + (lean5_72668 * 0.2))), Value((h4_72667 * 0.6)), Value((x_72666 + lean5_72668)), Value(h4_72667)}; invoke(t167387, NM(322), SITE(109577), t167388, uint32_t(4)); }); });
(void)({ const Value t167389 = c2_72660; ({ const Value t167390[] = {Value(((x_72666 + (num(w_72669) * 0.8)) + (lean5_72668 * 0.3))), Value((h4_72667 * 0.55)), add(Value(x_72666), w_72669), Value(0.0)}; invoke(t167389, NM(322), SITE(109578), t167390, uint32_t(4)); }); });
(void)({ const Value t167391 = c2_72660; invoke(t167391, NM(137), SITE(109579), nullptr, uint32_t(0)); });
(void)({ const Value t167392 = (truthy(Jmod(i_72664, 3.0)) ? g_72663 : TX(7962)); set(c2_72660, NM(49), t167392, SITE(109580)); t167392; });
(void)({ const Value t167393 = c2_72660; invoke(t167393, NM(134), SITE(109581), nullptr, uint32_t(0)); });
if ((equal(kind3_72658, Value(1.0)) && (Jmod(i_72664, 3.0) == 0.0))) {
{
(void)({ const Value t167394 = c2_72660; invoke(t167394, NM(132), SITE(109582), nullptr, uint32_t(0)); });
(void)({ const Value t167395 = c2_72660; ({ const Value t167396[] = {Value((x_72666 + lean5_72668)), Value((h4_72667 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_72668)), Value(0.0), Value(7.0)}; invoke(t167395, NM(133), SITE(109583), t167396, uint32_t(7)); }); });
(void)({ const Value t167397 = TX(1341); set(c2_72660, NM(49), t167397, SITE(109584)); t167397; });
(void)({ const Value t167398 = c2_72660; invoke(t167398, NM(134), SITE(109585), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 96607
Value w12024(const Call& c) { (void)c;   const Value s2_72866 = c.fn->held_()[0];  Value q2_72868 = c[0]; 
return Value((less(s2_72866, Value((num(get(q2_72868, NM(100), SITE(109871))) - 2.0)), 1) && less(s2_72866, add(get(q2_72868, NM(169), SITE(109872)), Value(2.0)), 0)));
}
// zed 96645
Value w12031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_72897 = c[0]; Value f3_72898 = c[1]; Value lat2_72899 = c[2]; 
return Value((less(side7_72897, Value(0.0), 0) ? (30.0 - num(lat2_72899)) : ((num(lat2_72899) - num(get(f3_72898, NM(1630), SITE(109923)))) + 35.6)));
}
// roof 96649
Value w12032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_72900 = c[0]; Value f3_72901 = c[1]; Value lat2_72902 = c[2]; 
Value w_72903 = get(self, NM(32), SITE(109924)); Value s2_72904 = get(f3_72901, NM(81), SITE(109925)); double d_72905 = ({ double t167818 = (num(s2_72904) - num(get(h4_72900, NM(100), SITE(109926)))); Jmin(t167818, (num(get(h4_72900, NM(169), SITE(109927))) - num(s2_72904))); }); Value L2_72906 = Value(function(w12033, "L2", 1, {w_72903, h4_72900, s2_72904, f3_72901, self}, 2)); double a2_72907 = std::fabs(num(lat2_72902));
Value R3_72908 = ((a2_72907 > 60.0) ? ({ const Value t167819[] = {lat2_72902}; call(L2_72906, undefined, t167819, uint32_t(1)); }) : ({ const Value t167820[] = {({ const Value t167822 = ({ const Value t167821[] = {w_72903, h4_72900, Value((-1.0))}; call(G.place32_2456, undefined, t167821, uint32_t(3)); }); ({ const Value t167823[] = {s2_72904, Value(30.0)}; invoke(t167822, NM(209), SITE(109928), t167823, uint32_t(2)); }); }), ({ const Value t167824[] = {lat2_72902}; call(L2_72906, undefined, t167824, uint32_t(1)); }), ({ const Value t167825[] = {Value(a2_72907), Value(4.0), Value(60.0)}; call(G.ease_28, undefined, t167825, uint32_t(3)); })}; call(G.mix_26, undefined, t167820, uint32_t(3)); }));
(void)(R3_72908 = Value(({ Value t167829 = R3_72908; Jmax(Jmax(num(t167829), ({ double t167828 = (11.5 * (1.0 - num(({ const Value t167826[] = {Value(a2_72907), Value(24.0), Value(80.0)}; call(G.ease_28, undefined, t167826, uint32_t(3)); })))); (t167828 + ((a2_72907 < 80.0) ? (1.6 * num(({ const Value t167827[] = {get(h4_72900, NM(72), SITE(109929)), Value(71.0), Value(((num(lat2_72902) / 9.0) + d_72905))}; call(G.noise_30, undefined, t167827, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_72908;
}
// E2 96867
Value f12099(Value q2_73218, Value pt_73091, Value o_73207, double R3_73208) { 
return Value(function(w12100, "", 2, {pt_73091, q2_73218, o_73207, Value(R3_73208)}, 2));
}
// lp 97035
Value f12139(Value a3_73450, Value b2_73451, Value t_73452) { Globals& G = *now_; 
return listed({({ const Value t168639[] = {element(a3_73450, 0.0), element(b2_73451, 0.0), t_73452}; call(G.mix_26, undefined, t168639, uint32_t(3)); }), ({ const Value t168640[] = {element(a3_73450, 1.0), element(b2_73451, 1.0), t_73452}; call(G.mix_26, undefined, t168640, uint32_t(3)); }), ({ const Value t168641[] = {element(a3_73450, 2.0), element(b2_73451, 2.0), t_73452}; call(G.mix_26, undefined, t168641, uint32_t(3)); })});
}
// step 99168
Value w12352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_74333 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_74339 = c[0]; Value pos_74340 = c[1]; Value phase2_74341 = c[2]; 
if ((less(pos_74340, Value((num(get(self, NM(1205), SITE(111387))) - 3.0)), 0) || less(phase2_74341, get(self, NM(2363), SITE(111388)), 0))) {
(void)({ const Value t169896 = self; invoke(t169896, NM(886), SITE(111389), nullptr, uint32_t(0)); });
}
(void)({ const Value t169897 = pos_74340; set(self, NM(1205), t169897, SITE(111390)); t169897; });
(void)({ const Value t169898 = phase2_74341; set(self, NM(2363), t169898, SITE(111391)); t169898; });
(void)({ const Value t169899 = self; const Value t169901 = get(t169899, NM(93), SITE(111392)); const Value t169902 = add(t169901, dt_74339); set(t169899, NM(93), t169902, SITE(111393)); t169902; });
Value what_74342 = ({ const Value t169904 = ({ const Value t169903[] = {pos_74340, phase2_74341}; call(G.call_3038, undefined, t169903, uint32_t(2)); }); set(self, NM(140), t169904, SITE(111394)); t169904; }); Value Q_74344 = ({ const Value t169905 = _Helper_74333->v; ({ const Value t169906[] = {what_74342, get(self, NM(93), SITE(111395)), pos_74340}; invoke(t169905, NM(474), SITE(111396), t169906, uint32_t(3)); }); }); Value P14_74345 = ({ const Value t169908 = self; Value t169907 = get(t169908, NM(601), SITE(111397)); if (!truthy(t169907)) { t169907 = Q_74344; set(t169908, NM(601), t169907, SITE(111398)); } t169907; });
(void)({ const Value t169909 = get(Q_74344, NM(154), SITE(111399)); set(self, NM(154), t169909, SITE(111400)); t169909; });
(void)({ const Value t169915 = made(SHAPE(1820), {({ const Value t169910 = listed({Value(0.0), Value(1.0)}); ({ const Value t169911[] = {Value(function(w12354, "", 1, {P14_74345, Q_74344, dt_74339}, 2))}; invoke(t169910, NM(41), SITE(111401), t169911, uint32_t(1)); }); }), ({ const Value t169912 = listed({Value(0.0), Value(1.0)}); ({ const Value t169913[] = {Value(function(w12355, "", 1, {P14_74345, Q_74344, dt_74339}, 2))}; invoke(t169912, NM(41), SITE(111402), t169913, uint32_t(1)); }); }), ({ const Value t169914[] = {get(P14_74345, NM(755), SITE(111403)), get(Q_74344, NM(755), SITE(111404)), Value(f12353(8.0, dt_74339))}; call(G.mix5_3030, undefined, t169914, uint32_t(3)); })}); set(self, NM(601), t169915, SITE(111405)); t169915; });
bool flee_74346 = less(pos_74340, Value((num(get(self, NM(81), SITE(111406))) - 1.9)), 1); double so_74347 = ((equal(what_74342, TX(2278)) || flee_74346) ? 2.75 : 1.5); double ss_74348 = Jmax(3.4, num(add(pos_74340, Value(2.9)))); Value mo_74349 = ({ const Value t169916[] = {Value((so_74347 - num(get(self, NM(80), SITE(111407))))), Value(((-1.5) * num(dt_74339))), Value(((flee_74346 ? 3.4 : 1.5) * num(dt_74339)))}; call(G.clamp9_3029, undefined, t169916, uint32_t(3)); }); Value ms_74350 = ({ const Value t169917[] = {Value((ss_74348 - num(get(self, NM(81), SITE(111408))))), Value(((-1.2) * num(dt_74339))), Value((1.8 * num(dt_74339)))}; call(G.clamp9_3029, undefined, t169917, uint32_t(3)); });
(void)({ const Value t169918 = self; const Value t169920 = get(t169918, NM(80), SITE(111409)); const Value t169921 = add(t169920, mo_74349); set(t169918, NM(80), t169921, SITE(111410)); t169921; });
(void)({ const Value t169922 = self; const Value t169924 = get(t169922, NM(81), SITE(111411)); const Value t169925 = add(t169924, ms_74350); set(t169922, NM(81), t169925, SITE(111412)); t169925; });
(void)({ const Value t169928 = (((std::fabs(num(mo_74349)) + std::fabs(num(ms_74350))) > (0.3 * num(dt_74339))) ? ({ Value t169927 = ({ const Value t169926 = get(self, NM(79), SITE(111413)); truthy(t169926) ? t169926 : Value(0.0); }); add(t169927, Value((num(dt_74339) * 8.5))); }) : Value(0.0)); set(self, NM(79), t169928, SITE(111414)); t169928; });
(void)({ const bool t169929 = (std::fabs(num(mo_74349)) > (0.3 * num(dt_74339))); set(self, NM(77), Value(t169929), SITE(111415)); t169929; });
return undefined;
}
// f3 100193
Value w12409(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value q2_74592 = c.fn->held_()[0]; const Value side7_74587 = c.fn->held_()[1]; const Value e_74590 = c.fn->held_()[2]; const Value p_74586 = c.fn->held_()[3];  Value d2_74600 = c[0]; 
return ({ const Value t170564 = self; ({ const Value t170565[] = {q2_74592, side7_74587, add(e_74590, d2_74600), ({ const Value t170566 = self; ({ const Value t170567[] = {p_74586, Value((num(side7_74587) * num(add(e_74590, d2_74600))))}; invoke(t170566, NM(2887), SITE(111822), t170567, uint32_t(2)); }); })}; invoke(t170564, NM(726), SITE(111823), t170565, uint32_t(4)); }); });
}
// function 100826
Value w12532(const Call& c) { (void)c;      
return Value(0.0);
}
// along 100972
Value w12549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75349 = c[0]; Value out7_75350 = c[1]; 
Value c2_75351 = get(i_75349, NM(1653), SITE(113433)); double n3_75352 = Jmax(1.0, std::ceil((({ Value t172164 = get(c2_75351, NM(597), SITE(113434)); (num(t172164) - num(get(c2_75351, NM(297), SITE(113435)))); }) / 40.0))); Value V3_75353 = Value(array()); bool wet6_75354 = !equal(({ const Value t172165 = self; ({ const Value t172166[] = {get(i_75349, NM(76), SITE(113436)), ({ const Value t172167 = self; ({ const Value t172168[] = {({ const Value t172169 = self; ({ const Value t172170[] = {get(i_75349, NM(76), SITE(113437)), out7_75350}; invoke(t172169, NM(199), SITE(113438), t172170, uint32_t(2)); }); }), get(i_75349, NM(367), SITE(113439))}; invoke(t172167, NM(2887), SITE(113440), t172168, uint32_t(2)); }); }), Value((num(get(i_75349, NM(161), SITE(113441))) - 3.0))}; invoke(t172165, NM(1439), SITE(113442), t172166, uint32_t(3)); }); }), null); Value at11_75355 = Value(function(w12550, "at11", 1, {Value(n3_75352), i_75349, c2_75351, out7_75350, Value(wet6_75354), self}, 2)); Value y02_75356 = ({ double t172172 = ({ Value t172171 = get(i_75349, NM(161), SITE(113443)); (num(t172171) - num(get(out7_75350, NM(33), SITE(113444)))); }); add(Value(t172172), get(c2_75351, NM(598), SITE(113445))); }); Value y12_75357 = ({ double t172174 = ({ Value t172173 = get(i_75349, NM(161), SITE(113446)); (num(t172173) - num(get(out7_75350, NM(33), SITE(113447)))); }); add(Value(t172174), get(c2_75351, NM(599), SITE(113448))); });
Value a2_75358 = ({ const Value t172175[] = {Value(0.0)}; call(at11_75355, undefined, t172175, uint32_t(1)); });
{ double e_75367 = 1.0;
for (; (e_75367 <= n3_75352); (e_75367 = (e_75367 + 1.0))) {
{
Value b_75368 = ({ const Value t172177[] = {Value(e_75367)}; call(at11_75355, undefined, t172177, uint32_t(1)); });
(void)({ const Value t172178 = V3_75353; ({ const Value t172179[] = {get(a2_75358, NM(0), SITE(113449)), y02_75356, get(a2_75358, NM(74), SITE(113450)), get(a2_75358, NM(818), SITE(113451)), Value(0.995), get(b_75368, NM(0), SITE(113452)), y02_75356, get(b_75368, NM(74), SITE(113453)), get(b_75368, NM(818), SITE(113454)), Value(0.995), get(b_75368, NM(0), SITE(113455)), y12_75357, get(b_75368, NM(74), SITE(113456)), get(b_75368, NM(818), SITE(113457)), Value(0.0), get(a2_75358, NM(0), SITE(113458)), y02_75356, get(a2_75358, NM(74), SITE(113459)), get(a2_75358, NM(818), SITE(113460)), Value(0.995), get(b_75368, NM(0), SITE(113461)), y12_75357, get(b_75368, NM(74), SITE(113462)), get(b_75368, NM(818), SITE(113463)), Value(0.0), get(a2_75358, NM(0), SITE(113464)), y12_75357, get(a2_75358, NM(74), SITE(113465)), get(a2_75358, NM(818), SITE(113466)), Value(0.0)}; invoke(t172178, NM(5), SITE(113467), t172179, uint32_t(30)); }); });
if ((less(get(a2_75358, NM(423), SITE(113468)), Value((-0.1)), 0) || less(get(b_75368, NM(423), SITE(113469)), Value((-0.1)), 0))) {
(void)({ const Value t172180 = V3_75353; ({ const Value t172181[] = {get(a2_75358, NM(0), SITE(113470)), add(y02_75356, get(a2_75358, NM(423), SITE(113471))), get(a2_75358, NM(74), SITE(113472)), get(a2_75358, NM(818), SITE(113473)), Value(0.995), get(b_75368, NM(0), SITE(113474)), add(y02_75356, get(b_75368, NM(423), SITE(113475))), get(b_75368, NM(74), SITE(113476)), get(b_75368, NM(818), SITE(113477)), Value(0.995), get(b_75368, NM(0), SITE(113478)), y02_75356, get(b_75368, NM(74), SITE(113479)), get(b_75368, NM(818), SITE(113480)), Value(0.99), get(a2_75358, NM(0), SITE(113481)), add(y02_75356, get(a2_75358, NM(423), SITE(113482))), get(a2_75358, NM(74), SITE(113483)), get(a2_75358, NM(818), SITE(113484)), Value(0.995), get(b_75368, NM(0), SITE(113485)), y02_75356, get(b_75368, NM(74), SITE(113486)), get(b_75368, NM(818), SITE(113487)), Value(0.99), get(a2_75358, NM(0), SITE(113488)), y02_75356, get(a2_75358, NM(74), SITE(113489)), get(a2_75358, NM(818), SITE(113490)), Value(0.99)}; invoke(t172180, NM(5), SITE(113491), t172181, uint32_t(30)); }); });
}
(void)(a2_75358 = b_75368);
}
} }
(void)({ const Value t172185 = ({ const Value t172182 = get(self, NM(278), SITE(113492)); ({ const Value t172183[] = {TX(2248), ({ const Value t172184[] = {V3_75353}; construct(global(NM(485), SITE(113493)), t172184, uint32_t(1)); })}; invoke(t172182, NM(1659), SITE(113494), t172183, uint32_t(2)); }); }); set(i_75349, NM(191), t172185, SITE(113495)); t172185; });
return undefined;
}
// constructor 101256
Value w12596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75697 = c[0]; Value world_75698 = c[1]; 
(void)({ const Value t172741 = gl_75697; set(self, NM(278), t172741, SITE(114005)); t172741; });
(void)({ const Value t172742 = world_75698; set(self, NM(32), t172742, SITE(114006)); t172742; });
(void)({ const Value t172747 = ({ const Value t172745 = ({ const Value t172743 = global(NM(30), SITE(114007)); ({ const Value t172744[] = {TX(303)}; invoke(t172743, NM(591), SITE(114008), t172744, uint32_t(1)); }); }); ({ const Value t172746[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t172745, NM(592), SITE(114009), t172746, uint32_t(2)); }); }); set(self, NM(99), t172747, SITE(114010)); t172747; });
(void)({ const Value t172748 = Value(array()); set(self, NM(107), t172748, SITE(114011)); t172748; });
(void)({ const double t172749 = 0.0; set(self, NM(2459), Value(t172749), SITE(114012)); t172749; });
return self;
}
// herd 101460
Value w12608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75762 = c[0]; 
bool first3_75763 = !truthy(get(self, NM(2973), SITE(114292))); Value F6_75764 = ({ const Value t172964 = self; Value t172963 = get(t172964, NM(2973), SITE(114293)); if (!truthy(t172963)) { t172963 = construct(global(NM(369), SITE(114295)), nullptr, uint32_t(0)); set(t172964, NM(2973), t172963, SITE(114294)); } t172963; });
for (Walk t172965(({ const Value t172966 = F6_75764; invoke(t172966, NM(1114), SITE(114296), nullptr, uint32_t(0)); })); t172965.next();) { Value e_75765 = t172965.now();
(void)({ const double t172967 = 0.0; set(e_75765, NM(171), Value(t172967), SITE(114297)); t172967; });
}
(void)({ const Value t172968 = get(q2_75762, NM(1261), SITE(114298)); set(self, NM(1261), t172968, SITE(114299)); t172968; });
(void)({ const Value t172969 = get(q2_75762, NM(2675), SITE(114300)); ({ const Value t172970[] = {Value(function(w12609, "", 2, {F6_75764, q2_75762, Value(first3_75763), self}, 2))}; invoke(t172969, NM(12), SITE(114301), t172970, uint32_t(1)); }); });
(void)({ const Value t172971 = null; set(q2_75762, NM(2675), t172971, SITE(114302)); t172971; });
return undefined;
}
// first 104587
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76400 = c[0]; 
(void)({ const Value t175459 = P14_76400; ({ const Value t175460[] = {({ const Value t175461[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t175461, uint32_t(5)); }), TX(2336)}; invoke(t175459, NM(154), SITE(115259), t175460, uint32_t(2)); }); });
(void)({ const Value t175462 = P14_76400; ({ const Value t175463[] = {({ const Value t175464[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t175464, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175462, NM(192), SITE(115260), t175463, uint32_t(4)); }); });
return undefined;
}
// first 105103
Value w12857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76488 = c[0]; 
(void)({ const Value t175959[] = {P14_76488, Value(118.0), Value(122.0)}; call(G.deck2_3246, undefined, t175959, uint32_t(3)); });
(void)({ const Value t175960 = P14_76488; ({ const Value t175961[] = {({ const Value t175962[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175962, uint32_t(5)); }), TX(2318)}; invoke(t175960, NM(169), SITE(115392), t175961, uint32_t(2)); }); });
(void)({ const Value t175963 = P14_76488; ({ const Value t175964[] = {({ const Value t175965[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175965, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175963, NM(1710), SITE(115393), t175964, uint32_t(4)); }); });
return undefined;
}
// nose 105370
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76521 = c[0]; 
(void)({ const Value t176117 = P14_76521; ({ const Value t176118[] = {({ const Value t176119[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3162, undefined, t176119, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176117, NM(154), SITE(115440), t176118, uint32_t(3)); }); });
(void)({ const Value t176120[] = {P14_76521, Value(100.0), Value(312.0), TX(1410)}; call(G.tops_3241, undefined, t176120, uint32_t(4)); });
(void)f4072(P14_76521, made(SHAPE(1872), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w12873, "lamps", 1, {}, 0))}));
(void)({ const Value t176121 = P14_76521; ({ const Value t176122[] = {({ const Value t176123[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_3164, undefined, t176123, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t176121, NM(156), SITE(115441), t176122, uint32_t(4)); }); });
(void)({ const Value t176124 = P14_76521; ({ const Value t176125[] = {({ const Value t176126[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3162, undefined, t176126, uint32_t(5)); }), TX(1410), Value(0.9)}; invoke(t176124, NM(154), SITE(115442), t176125, uint32_t(3)); }); });
return undefined;
}
// back 105401
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76526 = c[0]; 
Value g_76527 = ({ const Value t176139[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3161, undefined, t176139, uint32_t(4)); });
(void)({ const Value t176140 = P14_76526; ({ const Value t176141[] = {g_76527, Value(1.4), TX(2299), Value(0.85)}; invoke(t176140, NM(156), SITE(115447), t176141, uint32_t(4)); }); });
(void)({ const Value t176142 = P14_76526; ({ const Value t176143[] = {g_76527, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176142, NM(192), SITE(115448), t176143, uint32_t(4)); }); });
for (Walk t176144(listed({Value(0.0), Value(58.0)})); t176144.next();) { Value x_76528 = t176144.now();
{
(void)({ const Value t176145 = P14_76526; ({ const Value t176146[] = {({ const Value t176147[] = {Value((num(x_76528) - (truthy(x_76528) ? 4.0 : 0.0))), Value(120.0), add(x_76528, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3162, undefined, t176147, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t176145, NM(169), SITE(115449), t176146, uint32_t(3)); }); });
(void)({ const Value t176148 = P14_76526; ({ const Value t176149[] = {glue({TX(2295), add(x_76528, Value(4.0)), TX(8183), add(x_76528, Value(4.0)), TX(8184)}), Value(0.7), TX(1408), Value(0.5)}; invoke(t176148, NM(1709), SITE(115450), t176149, uint32_t(4)); }); });
}
}
for (Walk t176150(listed({Value(158.0), Value(214.0)})); t176150.next();) { Value y_76529 = t176150.now();
{
(void)({ const Value t176151 = P14_76526; ({ const Value t176152[] = {({ const Value t176153[] = {Value((-114.0)), y_76529, Value(114.0), add(y_76529, Value(7.0)), Value(1.0)}; call(G.bx_3162, undefined, t176153, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t176151, NM(154), SITE(115451), t176152, uint32_t(3)); }); });
(void)({ const Value t176154 = P14_76526; ({ const Value t176155[] = {glue({TX(8185), y_76529, TX(8186), y_76529}), Value(0.8), TX(1408), Value(0.45)}; invoke(t176154, NM(156), SITE(115452), t176155, uint32_t(4)); }); });
(void)({ const Value t176156 = P14_76526; ({ const Value t176157[] = {glue({TX(8185), add(y_76529, Value(7.0)), TX(8186), add(y_76529, Value(7.0))}), Value(0.6), TX(1339), Value(0.6)}; invoke(t176156, NM(156), SITE(115453), t176157, uint32_t(4)); }); });
}
}
(void)({ const Value t176158 = P14_76526; ({ const Value t176159[] = {({ const Value t176160[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3163, undefined, t176160, uint32_t(3)); }), TX(2317)}; invoke(t176158, NM(169), SITE(115454), t176159, uint32_t(2)); }); });
(void)({ const Value t176161 = P14_76526; ({ const Value t176162[] = {({ const Value t176163[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3163, undefined, t176163, uint32_t(3)); }), TX(1408)}; invoke(t176161, NM(169), SITE(115455), t176162, uint32_t(2)); }); });
(void)({ const Value t176164 = P14_76526; ({ const Value t176165[] = {({ const Value t176166[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3162, undefined, t176166, uint32_t(5)); }), TX(2317)}; invoke(t176164, NM(169), SITE(115456), t176165, uint32_t(2)); }); });
(void)({ const Value t176167 = P14_76526; ({ const Value t176168[] = {({ const Value t176169[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3162, undefined, t176169, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t176167, NM(192), SITE(115457), t176168, uint32_t(4)); }); });
(void)f4073(P14_76526, 104.0, undefined);
return undefined;
}
// nose 105691
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76592 = c[0]; 
(void)f4072(P14_76592, made(SHAPE(1881), {Value(122.0), Value(50.0), Value(312.0), TX(32), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1407), listed({Value(92.0), Value(118.0), TX(1407)}), Value(function(w12896, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_76593 = ({ const Value t176480[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3161, undefined, t176480, uint32_t(8)); });
(void)({ const Value t176481 = P14_76592; ({ const Value t176482[] = {b_76593, TX(1407)}; invoke(t176481, NM(154), SITE(115561), t176482, uint32_t(2)); }); });
(void)({ const Value t176483 = P14_76592; ({ const Value t176484[] = {b_76593, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.25), TX(1551), Value(0.35)}), listed({Value(0.42), TX(1408), Value(0.3)}), listed({Value(0.7), TX(1551), Value(0.45)}), listed({Value(0.85), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t176483, NM(192), SITE(115562), t176484, uint32_t(4)); }); });
(void)({ const Value t176485 = P14_76592; ({ const Value t176486[] = {b_76593, Value(0.9), TX(1408), Value(0.6)}; invoke(t176485, NM(156), SITE(115563), t176486, uint32_t(4)); }); });
for (Walk t176487(listed({Value(44.0), Value(70.0)})); t176487.next();) { Value y_76596 = t176487.now();
(void)({ const Value t176488 = P14_76592; ({ const Value t176489[] = {glue({TX(8209), y_76596, TX(8210), y_76596}), Value(0.9), TX(1408), Value(0.4)}; invoke(t176488, NM(156), SITE(115564), t176489, uint32_t(4)); }); });
}
{ double x_76597 = 12.0;
for (; (x_76597 < 130.0); (void)(x_76597 = (x_76597 + 20.0))) {
(void)({ const Value t176491 = P14_76592; ({ const Value t176492[] = {({ const Value t176493[] = {Value(x_76597), Value(80.0), Value(3.6)}; call(G.ov_3163, undefined, t176493, uint32_t(3)); }), TX(1410)}; invoke(t176491, NM(169), SITE(115565), t176492, uint32_t(2)); }); });
} }
(void)({ const Value t176494 = P14_76592; ({ const Value t176495[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t176494, NM(542), SITE(115566), t176495, uint32_t(4)); }); });
(void)({ const Value t176496 = P14_76592; ({ const Value t176497[] = {({ const Value t176498[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3162, undefined, t176498, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t176496, NM(154), SITE(115567), t176497, uint32_t(2)); }); });
{ double x_76598 = 9.0;
for (; (x_76598 < 120.0); (void)(x_76598 = (x_76598 + 18.0))) {
(void)({ const Value t176500 = P14_76592; ({ const Value t176501[] = {({ const Value t176502[] = {Value(x_76598), Value(312.0), Value(3.0)}; call(G.ov_3163, undefined, t176502, uint32_t(3)); }), TX(1410)}; invoke(t176500, NM(169), SITE(115568), t176501, uint32_t(2)); }); });
} }
(void)({ const Value t176503 = P14_76592; ({ const Value t176504[] = {({ const Value t176505[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3162, undefined, t176505, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t176503, NM(154), SITE(115569), t176504, uint32_t(2)); }); });
(void)({ const Value t176506 = P14_76592; ({ const Value t176507[] = {({ const Value t176508[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3162, undefined, t176508, uint32_t(5)); }), Value(2.0), TX(1407), Value(0.9)}; invoke(t176506, NM(156), SITE(115570), t176507, uint32_t(4)); }); });
(void)({ const Value t176509 = P14_76592; ({ const Value t176510[] = {({ const Value t176511[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3163, undefined, t176511, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t176509, NM(154), SITE(115571), t176510, uint32_t(2)); }); });
for (Walk t176512(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t176512.next();) { const Value t176513 = listOf(t176512.now()); Value x_76599 = element(t176513, 0.0); Value y_76600 = element(t176513, 1.0);
(void)({ const Value t176514 = P14_76592; ({ const Value t176515[] = {glue({TX(2295), Value((num(x_76599) - 14.0)), TX(25), y_76600, TX(2312), Value((num(x_76599) - 7.0)), TX(25), add(y_76600, Value(10.0)), TX(183), x_76599, TX(25), add(y_76600, Value(2.0)), TX(183), add(x_76599, Value(14.0)), TX(25), add(y_76600, Value(6.0))}), Value(2.4), TX(1551), Value(0.8)}; invoke(t176514, NM(156), SITE(115572), t176515, uint32_t(4)); }); });
}
for (Walk t176516(listed({Value(92.0), Value(114.0)})); t176516.next();) { Value x_76601 = t176516.now();
{
(void)({ const Value t176517 = P14_76592; ({ const Value t176518[] = {({ const Value t176519[] = {x_76601, Value(348.0), Value(9.4)}; call(G.ov_3163, undefined, t176519, uint32_t(3)); }), TX(1407)}; invoke(t176517, NM(169), SITE(115573), t176518, uint32_t(2)); }); });
(void)({ const Value t176520 = P14_76592; ({ const Value t176521[] = {({ const Value t176522[] = {x_76601, Value(348.0), Value(7.0)}; call(G.ov_3163, undefined, t176522, uint32_t(3)); }), TX(1410)}; invoke(t176520, NM(169), SITE(115574), t176521, uint32_t(2)); }); });
}
}
(void)({ const Value t176523 = P14_76592; ({ const Value t176524[] = {TX(8211), Value(5.0), TX(1407), Value(1.0)}; invoke(t176523, NM(1709), SITE(115575), t176524, uint32_t(4)); }); });
return undefined;
}
// back 105856
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76624 = c[0]; 
(void)f4059(P14_76624, 123.0, 118.0, 402.0, made(SHAPE(1882), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t176603 = P14_76624; ({ const Value t176604[] = {({ const Value t176605[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3162, undefined, t176605, uint32_t(4)); }), TX(2317)}; invoke(t176603, NM(169), SITE(115599), t176604, uint32_t(2)); }); });
(void)f4076(P14_76624, Value(112.0), MISSING);
(void)({ const Value t176606[] = {P14_76624, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3251, undefined, t176606, uint32_t(4)); });
for (Walk t176607(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t176607.next();) { Value x_76625 = t176607.now();
(void)({ const Value t176608 = P14_76624; ({ const Value t176609[] = {({ const Value t176610[] = {Value((num(x_76625) - 4.0)), Value(406.0), add(x_76625, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3162, undefined, t176610, uint32_t(5)); }), TX(22)}; invoke(t176608, NM(154), SITE(115600), t176609, uint32_t(2)); }); });
}
(void)({ const Value t176611[] = {P14_76624, Value(122.0), Value(406.0)}; call(G.tops_3241, undefined, t176611, uint32_t(3)); });
return undefined;
}
// nose 106230
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76698 = c[0]; 
(void)({ Value t177076 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4056(P14_76698, t177076, TX(35), made(SHAPE(596), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t177077 = P14_76698; ({ const Value t177078[] = {TX(8239), Value(2.4), TX(1408), Value(1.0)}; invoke(t177077, NM(156), SITE(115743), t177078, uint32_t(4)); }); });
(void)({ const Value t177079 = P14_76698; ({ const Value t177080[] = {TX(8240), Value(1.6), TX(1408), Value(1.0)}; invoke(t177079, NM(1709), SITE(115744), t177080, uint32_t(4)); }); });
for (Walk t177081(listed({Value(0.0)})); t177081.next();) { Value x_76700 = t177081.now();
(void)({ const Value t177082 = P14_76698; ({ const Value t177083[] = {({ const Value t177084[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3162, undefined, t177084, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t177082, NM(154), SITE(115745), t177083, uint32_t(3)); }); });
}
for (Walk t177085(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t177085.next();) { Value x_76701 = t177085.now();
(void)({ const Value t177086 = P14_76698; ({ const Value t177087[] = {({ const Value t177088[] = {Value((num(x_76701) - 5.0)), Value(346.0), add(x_76701, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3162, undefined, t177088, uint32_t(5)); }), TX(1410)}; invoke(t177086, NM(154), SITE(115746), t177087, uint32_t(2)); }); });
}
(void)({ Value t177090 = ({ const Value t177089[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3161, undefined, t177089, uint32_t(4)); }); f4036(P14_76698, t177090, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t177091 = P14_76698; ({ const Value t177092[] = {({ const Value t177093[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3163, undefined, t177093, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.7)}; invoke(t177091, NM(1709), SITE(115747), t177092, uint32_t(4)); }); });
(void)({ const Value t177094 = P14_76698; ({ const Value t177095[] = {TX(1711), ({ const Value t177096[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3161, undefined, t177096, uint32_t(4)); })}; invoke(t177094, NM(217), SITE(115748), t177095, uint32_t(2)); }); });
Value g_76699 = ({ const Value t177097[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t177097, uint32_t(7)); });
(void)({ const Value t177098[] = {P14_76698, g_76699, Value(74.0), Value(105.0)}; call(G.hole2_3187, undefined, t177098, uint32_t(4)); });
(void)({ const Value t177099[] = {P14_76698, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2336), Value(0.7), Value(2.0)}; call(G.slats_3186, undefined, t177099, uint32_t(9)); });
(void)({ const Value t177100 = P14_76698; ({ const Value t177101[] = {g_76699, Value(1.2), TX(2336), Value(0.9)}; invoke(t177100, NM(156), SITE(115749), t177101, uint32_t(4)); }); });
(void)({ const Value t177102[] = {P14_76698, Value(36.0), Value(66.0), TX(1430), Value(126.0), Value(121.0)}; call(G.bump2_5903, undefined, t177102, uint32_t(6)); });
(void)({ const Value t177103 = P14_76698; ({ const Value t177104[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t177103, NM(542), SITE(115750), t177104, uint32_t(4)); }); });
(void)({ const Value t177105 = P14_76698; ({ const Value t177106[] = {({ const Value t177107[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3163, undefined, t177107, uint32_t(4)); }), TX(1408)}; invoke(t177105, NM(169), SITE(115751), t177106, uint32_t(2)); }); });
(void)f4048(P14_76698, 94.0, 50.0, 4.4);
return undefined;
}
// face 106290
Value w12946(const Call& c) { (void)c;     Value P14_76708 = c[0]; 
(void)({ const Value t177161 = P14_76708; ({ const Value t177162[] = {TX(8244), TX(2349), Value(0.9)}; invoke(t177161, NM(154), SITE(115772), t177162, uint32_t(3)); }); });
return undefined;
}
// front 106536
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76779 = c[0]; 
Value c2_76780 = ({ const Value t177494[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3162, undefined, t177494, uint32_t(5)); });
(void)({ const Value t177495 = P14_76779; ({ const Value t177496[] = {c2_76780, TX(2349)}; invoke(t177495, NM(169), SITE(115890), t177496, uint32_t(2)); }); });
(void)({ const Value t177497 = P14_76779; ({ const Value t177498[] = {c2_76780, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t177497, NM(1710), SITE(115891), t177498, uint32_t(4)); }); });
(void)({ const Value t177499[] = {P14_76779, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177499, uint32_t(5)); });
(void)({ const Value t177500[] = {P14_76779, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177500, uint32_t(5)); });
(void)({ const Value t177501[] = {P14_76779, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177501, uint32_t(6)); });
(void)({ const Value t177502 = P14_76779; ({ const Value t177503[] = {TX(8264), Value(0.8), TX(1408), Value(0.7)}; invoke(t177502, NM(156), SITE(115892), t177503, uint32_t(4)); }); });
(void)({ const Value t177504 = P14_76779; ({ const Value t177505[] = {({ const Value t177506[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3163, undefined, t177506, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t177504, NM(169), SITE(115893), t177505, uint32_t(2)); }); });
(void)({ const Value t177507 = P14_76779; ({ const Value t177508[] = {({ const Value t177509[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3163, undefined, t177509, uint32_t(4)); }), Value(1.0), TX(1408), Value(0.7)}; invoke(t177507, NM(1709), SITE(115894), t177508, uint32_t(4)); }); });
(void)({ const Value t177510[] = {P14_76779, Value(33.0), Value(13.0)}; call(G.tyre_3263, undefined, t177510, uint32_t(3)); });
(void)({ const Value t177511 = P14_76779; ({ const Value t177512[] = {TX(8265), Value(4.8), TX(2317), Value(1.0)}; invoke(t177511, NM(1709), SITE(115895), t177512, uint32_t(4)); }); });
(void)({ const Value t177513 = P14_76779; ({ const Value t177514[] = {TX(8266), Value(1.2), TX(1408), Value(0.4)}; invoke(t177513, NM(1709), SITE(115896), t177514, uint32_t(4)); }); });
(void)({ const Value t177515 = P14_76779; ({ const Value t177516[] = {({ const Value t177517[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3162, undefined, t177517, uint32_t(5)); }), TX(2336)}; invoke(t177515, NM(169), SITE(115897), t177516, uint32_t(2)); }); });
(void)({ const Value t177518 = P14_76779; ({ const Value t177519[] = {({ const Value t177520[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3162, undefined, t177520, uint32_t(5)); }), TX(2304)}; invoke(t177518, NM(169), SITE(115898), t177519, uint32_t(2)); }); });
(void)({ const Value t177521 = P14_76779; ({ const Value t177522[] = {TX(8267), TX(1430)}; invoke(t177521, NM(154), SITE(115899), t177522, uint32_t(2)); }); });
(void)({ const Value t177523[] = {P14_76779, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3272, undefined, t177523, uint32_t(4)); });
Value f3_76781 = ({ const Value t177524[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3161, undefined, t177524, uint32_t(6)); });
(void)({ const Value t177525 = P14_76779; ({ const Value t177526[] = {f3_76781, TX(1430)}; invoke(t177525, NM(154), SITE(115900), t177526, uint32_t(2)); }); });
(void)({ const Value t177527 = P14_76779; ({ const Value t177528[] = {f3_76781, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177527, NM(192), SITE(115901), t177528, uint32_t(4)); }); });
(void)({ const Value t177529 = P14_76779; ({ const Value t177530[] = {f3_76781, Value(0.6), TX(2299), Value(0.7)}; invoke(t177529, NM(156), SITE(115902), t177530, uint32_t(4)); }); });
(void)({ const Value t177531 = P14_76779; ({ const Value t177532[] = {({ const Value t177533[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t177533, uint32_t(7)); }), G.SKY3_3172, Value(0.55)}; invoke(t177531, NM(154), SITE(115903), t177532, uint32_t(3)); }); });
(void)({ const Value t177534 = P14_76779; ({ const Value t177535[] = {({ const Value t177536[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t177536, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t177534, NM(192), SITE(115904), t177535, uint32_t(4)); }); });
(void)({ const Value t177537 = P14_76779; ({ const Value t177538[] = {({ const Value t177539[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t177539, uint32_t(7)); }), Value(0.8), TX(2304), Value(0.9)}; invoke(t177537, NM(156), SITE(115905), t177538, uint32_t(4)); }); });
(void)({ const Value t177540 = P14_76779; ({ const Value t177541[] = {({ const Value t177542[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3163, undefined, t177542, uint32_t(4)); }), TX(1408)}; invoke(t177540, NM(154), SITE(115906), t177541, uint32_t(2)); }); });
(void)({ const Value t177543 = P14_76779; ({ const Value t177544[] = {TX(166), ({ const Value t177545[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3161, undefined, t177545, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t177543, NM(217), SITE(115907), t177544, uint32_t(3)); }); });
(void)({ const Value t177546 = P14_76779; ({ const Value t177547[] = {TX(1711), ({ const Value t177548[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3161, undefined, t177548, uint32_t(4)); })}; invoke(t177546, NM(217), SITE(115908), t177547, uint32_t(2)); }); });
Value g_76782 = ({ const Value t177549[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3162, undefined, t177549, uint32_t(5)); });
(void)({ const Value t177550 = P14_76779; ({ const Value t177551[] = {g_76782, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t177550, NM(169), SITE(115909), t177551, uint32_t(2)); }); });
(void)({ const Value t177552 = P14_76779; ({ const Value t177553[] = {g_76782, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t177552, NM(1710), SITE(115910), t177553, uint32_t(4)); }); });
(void)({ const Value t177554[] = {P14_76779, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3269, undefined, t177554, uint32_t(4)); });
return undefined;
}
// first 107448
Value w13027(const Call& c) { (void)c;     Value P14_76938 = c[0]; 
(void)({ const Value t178576 = P14_76938; ({ const Value t178577[] = {TX(8338), Value(1.2), TX(2336), Value(1.0)}; invoke(t178576, NM(156), SITE(116238), t178577, uint32_t(4)); }); });
(void)({ const Value t178578 = P14_76938; ({ const Value t178579[] = {TX(8339), TX(2349)}; invoke(t178578, NM(154), SITE(116239), t178579, uint32_t(2)); }); });
(void)({ const Value t178580 = P14_76938; ({ const Value t178581[] = {TX(8339), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178580, NM(192), SITE(116240), t178581, uint32_t(4)); }); });
return undefined;
}
// back 107679
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76982 = c[0]; 
for (Walk t178818(listed({Value(0.0), Value(46.0), Value(92.0)})); t178818.next();) { Value x_76983 = t178818.now();
{
Value d_76984 = ({ const Value t178819[] = {listed({Value((num(x_76983) - (truthy(x_76983) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_76983, Value(5.0)), Value(121.0)}), listed({Value(((num(x_76983) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t178820 = (num(x_76983) * 1.24); (t178820 - (truthy(x_76983) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3161, undefined, t178819, uint32_t(4)); });
(void)({ const Value t178821 = P14_76982; ({ const Value t178822[] = {d_76984, TX(1400)}; invoke(t178821, NM(169), SITE(116308), t178822, uint32_t(2)); }); });
(void)({ const Value t178823 = P14_76982; ({ const Value t178824[] = {glue({TX(2295), add(x_76983, Value(5.5)), TX(8183), ({ const Value t178825[] = {Value(((num(x_76983) * 1.24) + 5.5))}; call(G.N4_3159, undefined, t178825, uint32_t(1)); }), TX(8347)}), Value(0.8), TX(1408), Value(0.5)}; invoke(t178823, NM(1709), SITE(116309), t178824, uint32_t(4)); }); });
}
}
(void)({ const Value t178826 = P14_76982; ({ const Value t178827[] = {({ const Value t178828[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178828, uint32_t(5)); }), TX(1339)}; invoke(t178826, NM(154), SITE(116310), t178827, uint32_t(2)); }); });
(void)({ const Value t178829 = P14_76982; ({ const Value t178830[] = {({ const Value t178831[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178831, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t178829, NM(156), SITE(116311), t178830, uint32_t(4)); }); });
(void)({ const Value t178832 = P14_76982; ({ const Value t178833[] = {({ const Value t178834[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_3164, undefined, t178834, uint32_t(5)); }), TX(1400)}; invoke(t178832, NM(154), SITE(116312), t178833, uint32_t(2)); }); });
(void)({ const Value t178835[] = {P14_76982, ({ const Value t178836[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3161, undefined, t178836, uint32_t(4)); }), Value(function(w13052, "", 0, {P14_76982}, 2))}; call(G.inside7_3169, undefined, t178835, uint32_t(3)); });
(void)({ const Value t178837[] = {P14_76982, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3284, undefined, t178837, uint32_t(5)); });
(void)({ const Value t178838[] = {P14_76982, Value(116.0), Value(92.0)}; call(G.moontail_3282, undefined, t178838, uint32_t(3)); });
return undefined;
}
// bonnet 108652
Value w13095(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77221 = c[0]; 
Value d_77222 = ({ const Value t180773[] = {TX(8792)}; call(G.s_3291, undefined, t180773, uint32_t(1)); });
(void)({ const Value t180774 = P14_77221; ({ const Value t180775[] = {d_77222}; invoke(t180774, NM(154), SITE(116968), t180775, uint32_t(1)); }); });
(void)({ const Value t180776 = P14_77221; ({ const Value t180777[] = {d_77222, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180776, NM(192), SITE(116969), t180777, uint32_t(4)); }); });
return undefined;
}
// front 109232
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77359 = c[0]; 
(void)({ const Value t181997 = P14_77359; ({ const Value t181998[] = {({ const Value t181999[] = {TX(9011)}; call(G.m_3292, undefined, t181999, uint32_t(1)); }), TX(1551)}; invoke(t181997, NM(154), SITE(117404), t181998, uint32_t(2)); }); });
(void)({ const Value t182000 = P14_77359; ({ const Value t182001[] = {({ const Value t182002[] = {TX(9011)}; call(G.m_3292, undefined, t182002, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t182000, NM(192), SITE(117405), t182001, uint32_t(4)); }); });
(void)({ const Value t182003 = P14_77359; ({ const Value t182004[] = {TX(9012), Value(0.4), TX(1408), Value(0.5)}; invoke(t182003, NM(156), SITE(117406), t182004, uint32_t(4)); }); });
(void)({ const Value t182005 = P14_77359; ({ const Value t182006[] = {({ const Value t182007[] = {TX(9013)}; call(G.s_3291, undefined, t182007, uint32_t(1)); })}; invoke(t182005, NM(169), SITE(117407), t182006, uint32_t(1)); }); });
(void)({ const Value t182008 = P14_77359; ({ const Value t182009[] = {({ const Value t182010[] = {TX(9013)}; call(G.s_3291, undefined, t182010, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t182008, NM(1709), SITE(117408), t182009, uint32_t(4)); }); });
(void)({ const Value t182011 = P14_77359; ({ const Value t182012[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t182011, NM(513), SITE(117409), t182012, uint32_t(3)); }); });
Value B8_77360 = ({ const Value t182013[] = {G.S52_3304, TX(8990)}; call(G.hull4_3293, undefined, t182013, uint32_t(2)); });
(void)({ const Value t182014 = P14_77359; ({ const Value t182015[] = {({ const Value t182016[] = {TX(9014)}; call(G.m_3292, undefined, t182016, uint32_t(1)); }), TX(1408)}; invoke(t182014, NM(154), SITE(117410), t182015, uint32_t(2)); }); });
(void)({ const Value t182017 = P14_77359; ({ const Value t182018[] = {B8_77360}; invoke(t182017, NM(154), SITE(117411), t182018, uint32_t(1)); }); });
(void)({ const Value t182019[] = {P14_77359, B8_77360, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3296, undefined, t182019, uint32_t(6)); });
(void)({ const Value t182020 = P14_77359; ({ const Value t182021[] = {({ const Value t182022[] = {TX(9015)}; call(G.s_3291, undefined, t182022, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t182020, NM(1710), SITE(117412), t182021, uint32_t(4)); }); });
(void)({ const Value t182023 = P14_77359; ({ const Value t182024[] = {({ const Value t182025[] = {TX(9016)}; call(G.s_3291, undefined, t182025, uint32_t(1)); })}; invoke(t182023, NM(169), SITE(117413), t182024, uint32_t(1)); }); });
(void)({ const Value t182026 = P14_77359; ({ const Value t182027[] = {({ const Value t182028[] = {TX(9016)}; call(G.s_3291, undefined, t182028, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t182026, NM(1709), SITE(117414), t182027, uint32_t(4)); }); });
(void)({ const Value t182029 = P14_77359; ({ const Value t182030[] = {({ const Value t182031[] = {TX(9017)}; call(G.s_3291, undefined, t182031, uint32_t(1)); }), TX(1400)}; invoke(t182029, NM(169), SITE(117415), t182030, uint32_t(2)); }); });
Value I2_77361 = ({ const Value t182032[] = {TX(9018)}; call(G.s_3291, undefined, t182032, uint32_t(1)); });
(void)({ const Value t182033 = P14_77359; ({ const Value t182034[] = {I2_77361, TX(1408)}; invoke(t182033, NM(169), SITE(117416), t182034, uint32_t(2)); }); });
(void)({ const Value t182035 = P14_77359; ({ const Value t182036[] = {I2_77361, Value(0.8), TX(1400), Value(0.9)}; invoke(t182035, NM(1709), SITE(117417), t182036, uint32_t(4)); }); });
(void)({ const Value t182037 = P14_77359; ({ const Value t182038[] = {I2_77361, Value(0.35), TX(2299), Value(0.7)}; invoke(t182037, NM(1709), SITE(117418), t182038, uint32_t(4)); }); });
Value W6_77362 = ({ const Value t182039[] = {TX(9019)}; call(G.s_3291, undefined, t182039, uint32_t(1)); });
(void)({ const Value t182040 = P14_77359; ({ const Value t182041[] = {W6_77362, TX(1551)}; invoke(t182040, NM(169), SITE(117419), t182041, uint32_t(2)); }); });
(void)({ const Value t182042 = P14_77359; ({ const Value t182043[] = {W6_77362, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.6), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.03)})})}; invoke(t182042, NM(1710), SITE(117420), t182043, uint32_t(4)); }); });
(void)({ const Value t182044 = P14_77359; ({ const Value t182045[] = {W6_77362, Value(0.35), TX(1408), Value(0.6)}; invoke(t182044, NM(1709), SITE(117421), t182045, uint32_t(4)); }); });
(void)({ const Value t182046 = P14_77359; ({ const Value t182047[] = {({ const Value t182048[] = {TX(9020)}; call(G.s_3291, undefined, t182048, uint32_t(1)); })}; invoke(t182046, NM(169), SITE(117422), t182047, uint32_t(1)); }); });
Value A3_77363 = ({ const Value t182049[] = {TX(9021)}; call(G.m_3292, undefined, t182049, uint32_t(1)); });
(void)({ const Value t182050 = P14_77359; ({ const Value t182051[] = {A3_77363, TX(1408)}; invoke(t182050, NM(154), SITE(117423), t182051, uint32_t(2)); }); });
(void)({ const Value t182052 = P14_77359; ({ const Value t182053[] = {A3_77363, Value(0.8), TX(1339), Value(0.6)}; invoke(t182052, NM(156), SITE(117424), t182053, uint32_t(4)); }); });
(void)({ const Value t182054 = P14_77359; ({ const Value t182055[] = {A3_77363, Value(0.35), TX(2299), Value(0.8)}; invoke(t182054, NM(156), SITE(117425), t182055, uint32_t(4)); }); });
(void)({ const Value t182056 = P14_77359; ({ const Value t182057[] = {({ const Value t182058[] = {TX(9022)}; call(G.s_3291, undefined, t182058, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182056, NM(1710), SITE(117426), t182057, uint32_t(4)); }); });
Value H5_77364 = ({ const Value t182059[] = {TX(9023)}; call(G.m_3292, undefined, t182059, uint32_t(1)); });
(void)({ const Value t182060 = P14_77359; ({ const Value t182061[] = {({ const Value t182062[] = {TX(9024)}; call(G.m_3292, undefined, t182062, uint32_t(1)); }), TX(1408)}; invoke(t182060, NM(154), SITE(117427), t182061, uint32_t(2)); }); });
(void)({ const Value t182063 = P14_77359; ({ const Value t182064[] = {H5_77364, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t182063, NM(154), SITE(117428), t182064, uint32_t(2)); }); });
(void)({ const Value t182065 = P14_77359; ({ const Value t182066[] = {H5_77364, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t182065, NM(192), SITE(117429), t182066, uint32_t(4)); }); });
Value V3_77365 = ({ const Value t182067[] = {TX(9025)}; call(G.m_3292, undefined, t182067, uint32_t(1)); });
(void)({ const Value t182068 = P14_77359; ({ const Value t182069[] = {V3_77365, TX(1408)}; invoke(t182068, NM(154), SITE(117430), t182069, uint32_t(2)); }); });
(void)({ const Value t182070 = P14_77359; ({ const Value t182071[] = {V3_77365, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t182070, NM(192), SITE(117431), t182071, uint32_t(4)); }); });
(void)({ const Value t182072 = P14_77359; ({ const Value t182073[] = {H5_77364, Value(0.4), TX(1408), Value(0.7)}; invoke(t182072, NM(156), SITE(117432), t182073, uint32_t(4)); }); });
(void)({ const Value t182074 = P14_77359; ({ const Value t182075[] = {({ const Value t182076[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3295, undefined, t182076, uint32_t(5)); })}; invoke(t182074, NM(169), SITE(117433), t182075, uint32_t(1)); }); });
(void)({ const Value t182077 = P14_77359; ({ const Value t182078[] = {({ const Value t182079[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3295, undefined, t182079, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182077, NM(1710), SITE(117434), t182078, uint32_t(4)); }); });
(void)({ const Value t182080 = P14_77359; ({ const Value t182081[] = {({ const Value t182082[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box4_3295, undefined, t182082, uint32_t(5)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t182080, NM(1709), SITE(117435), t182081, uint32_t(4)); }); });
(void)({ const Value t182083 = P14_77359; ({ const Value t182084[] = {TX(9026), Value(1.0), TX(1400), Value(1.0)}; invoke(t182083, NM(1709), SITE(117436), t182084, uint32_t(4)); }); });
for (Walk t182085(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t182085.next();) { const Value t182086 = listOf(t182085.now()); Value a2_77370 = element(t182086, 0.0); Value b_77371 = element(t182086, 1.0); Value c2_77372 = element(t182086, 2.0); Value d_77373 = element(t182086, 3.0); Value w_77374 = element(t182086, 4.0);
{
(void)({ const Value t182087 = P14_77359; ({ const Value t182088[] = {glue({TX(2295), a2_77370, TX(25), b_77371, TX(2296), c2_77372, TX(25), d_77373}), w_77374, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t182087, NM(1709), SITE(117437), t182088, uint32_t(4)); }); });
(void)({ const Value t182089 = P14_77359; ({ const Value t182090[] = {glue({TX(2295), a2_77370, TX(25), add(b_77371, Value((num(w_77374) * 0.25))), TX(2296), c2_77372, TX(25), add(d_77373, Value((num(w_77374) * 0.25)))}), Value((num(w_77374) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t182089, NM(1709), SITE(117438), t182090, uint32_t(4)); }); });
}
}
(void)({ const Value t182091 = P14_77359; ({ const Value t182092[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t182091, NM(513), SITE(117439), t182092, uint32_t(3)); }); });
(void)({ const Value t182093 = P14_77359; ({ const Value t182094[] = {({ const Value t182095[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box4_3295, undefined, t182095, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t182093, NM(1710), SITE(117440), t182094, uint32_t(4)); }); });
(void)({ const Value t182096 = P14_77359; ({ const Value t182097[] = {({ const Value t182098[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box4_3295, undefined, t182098, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t182096, NM(1709), SITE(117441), t182097, uint32_t(4)); }); });
Value N8_77366 = ({ const Value t182099[] = {TX(9027)}; call(G.m_3292, undefined, t182099, uint32_t(1)); });
(void)({ const Value t182100 = P14_77359; ({ const Value t182101[] = {N8_77366}; invoke(t182100, NM(154), SITE(117442), t182101, uint32_t(1)); }); });
(void)({ const Value t182102 = P14_77359; ({ const Value t182103[] = {N8_77366, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.3), TX(1400), Value(0.1)}), listed({Value(0.65), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t182102, NM(192), SITE(117443), t182103, uint32_t(4)); }); });
(void)({ const Value t182104 = P14_77359; ({ const Value t182105[] = {N8_77366, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.22), TX(1621), Value(0.05)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(0.78), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t182104, NM(1708), SITE(117444), t182105, uint32_t(4)); }); });
(void)({ const Value t182106 = P14_77359; ({ const Value t182107[] = {N8_77366, Value(0.4), TX(2299), Value(0.7)}; invoke(t182106, NM(156), SITE(117445), t182107, uint32_t(4)); }); });
(void)({ const Value t182108 = P14_77359; ({ const Value t182109[] = {({ const Value t182111 = ({ const Value t182110[] = {TX(9028)}; call(G.m_3292, undefined, t182110, uint32_t(1)); }); ({ const Value t182112[] = {TX(2297), TX(26)}; invoke(t182111, NM(1497), SITE(117446), t182112, uint32_t(2)); }); }), Value(0.3), TX(1339), Value(0.3)}; invoke(t182108, NM(156), SITE(117447), t182109, uint32_t(4)); }); });
(void)({ const Value t182113 = P14_77359; ({ const Value t182114[] = {TX(9029), Value(0.5), TX(1408), Value(0.9)}; invoke(t182113, NM(156), SITE(117448), t182114, uint32_t(4)); }); });
(void)({ const Value t182115 = P14_77359; ({ const Value t182116[] = {TX(9030), Value(0.4), TX(1408), Value(0.8)}; invoke(t182115, NM(1709), SITE(117449), t182116, uint32_t(4)); }); });
(void)({ const Value t182117 = P14_77359; ({ const Value t182118[] = {({ const Value t182119[] = {TX(9031)}; call(G.s_3291, undefined, t182119, uint32_t(1)); }), TX(1400)}; invoke(t182117, NM(169), SITE(117450), t182118, uint32_t(2)); }); });
(void)({ const Value t182120 = P14_77359; ({ const Value t182121[] = {({ const Value t182122[] = {TX(9032)}; call(G.s_3291, undefined, t182122, uint32_t(1)); })}; invoke(t182120, NM(169), SITE(117451), t182121, uint32_t(1)); }); });
Value X_77367 = ({ const Value t182123[] = {TX(9033)}; call(G.m_3292, undefined, t182123, uint32_t(1)); });
Value Y_77368 = ({ const Value t182124[] = {TX(9034)}; call(G.s_3291, undefined, t182124, uint32_t(1)); });
(void)({ const Value t182125 = P14_77359; ({ const Value t182126[] = {Y_77368, TX(1551)}; invoke(t182125, NM(169), SITE(117452), t182126, uint32_t(2)); }); });
(void)({ const Value t182127 = P14_77359; ({ const Value t182128[] = {Y_77368, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(1.0), TX(1408), Value(0.03)})})}; invoke(t182127, NM(1710), SITE(117453), t182128, uint32_t(4)); }); });
(void)({ const Value t182129 = P14_77359; ({ const Value t182130[] = {Y_77368, Value(0.35), TX(1408), Value(0.6)}; invoke(t182129, NM(1709), SITE(117454), t182130, uint32_t(4)); }); });
(void)({ const Value t182131 = P14_77359; ({ const Value t182132[] = {({ const Value t182133[] = {TX(9035)}; call(G.s_3291, undefined, t182133, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.65)}; invoke(t182131, NM(1709), SITE(117455), t182132, uint32_t(4)); }); });
(void)({ const Value t182134 = P14_77359; ({ const Value t182135[] = {X_77367, TX(1551)}; invoke(t182134, NM(154), SITE(117456), t182135, uint32_t(2)); }); });
(void)({ const Value t182136 = P14_77359; ({ const Value t182137[] = {X_77367, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(1.0), TX(1408), Value(0.08)})})}; invoke(t182136, NM(192), SITE(117457), t182137, uint32_t(4)); }); });
(void)({ const Value t182138 = P14_77359; ({ const Value t182139[] = {X_77367, Value(0.35), TX(1408), Value(0.6)}; invoke(t182138, NM(156), SITE(117458), t182139, uint32_t(4)); }); });
(void)({ const Value t182140 = P14_77359; ({ const Value t182141[] = {({ const Value t182142[] = {TX(9036)}; call(G.s_3291, undefined, t182142, uint32_t(1)); }), Value(0.8), TX(1430), Value(1.0)}; invoke(t182140, NM(156), SITE(117459), t182141, uint32_t(4)); }); });
Value Z5_77369 = ({ const Value t182143[] = {TX(9037)}; call(G.s_3291, undefined, t182143, uint32_t(1)); });
(void)({ const Value t182144 = P14_77359; ({ const Value t182145[] = {Z5_77369}; invoke(t182144, NM(169), SITE(117460), t182145, uint32_t(1)); }); });
(void)({ const Value t182146 = P14_77359; ({ const Value t182147[] = {Z5_77369, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182146, NM(1710), SITE(117461), t182147, uint32_t(4)); }); });
(void)({ const Value t182148 = P14_77359; ({ const Value t182149[] = {Z5_77369, Value(0.35), TX(2299), Value(0.7)}; invoke(t182148, NM(1709), SITE(117462), t182149, uint32_t(4)); }); });
return undefined;
}
// key7 109363
Value f13118(double x_77401, double y_77402, Value c2_77403, Value P14_77390) { Globals& G = *now_; 
(void)({ const Value t182257 = P14_77390; ({ const Value t182258[] = {({ const Value t182259[] = {Value(x_77401), Value(y_77402), Value(1.15)}; call(G.ring3_3294, undefined, t182259, uint32_t(3)); }), TX(1408)}; invoke(t182257, NM(154), SITE(117501), t182258, uint32_t(2)); }); });
(void)({ const Value t182260 = P14_77390; ({ const Value t182261[] = {({ const Value t182262[] = {Value(x_77401), Value(y_77402), Value(0.9)}; call(G.ring3_3294, undefined, t182262, uint32_t(3)); }), c2_77403}; invoke(t182260, NM(154), SITE(117502), t182261, uint32_t(2)); }); });
return undefined;
}
// vent2 110020
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77663 = c[0]; Value x_77664 = c[1]; Value y_77665 = c[2]; Value w_77666 = c[3]; Value h4_77667 = c[4]; Value t183532 = c[5]; if (t183532.undef()) t183532 = Value(3.0); Value n3_77668 = t183532; Value t183533 = c[6]; if (t183533.undef()) t183533 = Value(1.0); Value m3_77669 = t183533; 
(void)({ const Value t183534 = P14_77663; ({ const Value t183535[] = {({ const Value t183536[] = {x_77664, y_77665, w_77666, h4_77667, Value(0.8)}; call(G.box5_3321, undefined, t183536, uint32_t(5)); }), TX(1408)}; invoke(t183534, NM(154), SITE(117924), t183535, uint32_t(2)); }); });
(void)({ const Value t183537 = P14_77663; ({ const Value t183538[] = {({ const Value t183539[] = {x_77664, y_77665, w_77666, h4_77667, Value(0.8)}; call(G.box5_3321, undefined, t183539, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t183537, NM(156), SITE(117925), t183538, uint32_t(4)); }); });
{ double i_77670 = 1.0;
for (; less(Value(i_77670), n3_77668, 2); (i_77670 = (i_77670 + 1.0))) {
(void)({ const Value t183541 = P14_77663; ({ const Value t183542[] = {glue({TX(2295), add(x_77664, Value(0.6)), TX(25), ({ const Value t183543[] = {add(y_77665, Value(({ double t183544 = (num(h4_77667) * i_77670); (t183544 / num(add(n3_77668, Value(1.0)))); })))}; call(G.R_3312, undefined, t183543, uint32_t(1)); }), TX(2300), Value((num(w_77666) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t183541, NM(156), SITE(117926), t183542, uint32_t(4)); }); });
} }
{ double i_77671 = 1.0;
for (; less(Value(i_77671), m3_77669, 2); (i_77671 = (i_77671 + 1.0))) {
(void)({ const Value t183546 = P14_77663; ({ const Value t183547[] = {glue({TX(2295), ({ const Value t183548[] = {add(x_77664, Value(({ double t183549 = (num(w_77666) * i_77671); (t183549 / num(add(m3_77669, Value(1.0)))); })))}; call(G.R_3312, undefined, t183548, uint32_t(1)); }), TX(25), add(y_77665, Value(0.6)), TX(2301), Value((num(h4_77667) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t183546, NM(156), SITE(117927), t183547, uint32_t(4)); }); });
} }
return undefined;
}
// pillars 110031
Value w13162(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77677 = c[0]; Value s2_77678 = c[1]; Value a2_77679 = c[2]; Value b_77680 = c[3]; Value c2_77681 = c[4]; Value d_77682 = c[5]; Value t183559 = c[6]; if (t183559.undef()) t183559 = TX(1408); Value col_77683 = t183559; 

(void)({ const Value t183560 = P14_77677; ({ const Value t183561[] = {({ const Value t183562[] = {f13163(listed({listed({a2_77679, Value((-29.0))}), listed({b_77680, Value(46.0)}), listed({Value((num(b_77680) - 28.0)), Value(46.0)}), listed({Value((num(a2_77679) - 11.0)), Value((-29.0))})}), s2_77678)}; call(G.shut_3318, undefined, t183562, uint32_t(1)); }), col_77683}; invoke(t183560, NM(154), SITE(117935), t183561, uint32_t(2)); }); });
(void)({ const Value t183563 = P14_77677; ({ const Value t183564[] = {({ const Value t183565[] = {f13163(listed({listed({c2_77681, Value((-29.0))}), listed({d_77682, Value(46.0)}), listed({add(d_77682, Value(30.0)), Value(46.0)}), listed({add(c2_77681, Value(40.0)), Value((-29.0))})}), s2_77678)}; call(G.shut_3318, undefined, t183565, uint32_t(1)); }), col_77683}; invoke(t183563, NM(154), SITE(117936), t183564, uint32_t(2)); }); });
(void)({ const Value t183566 = P14_77677; ({ const Value t183567[] = {({ const Value t183568[] = {f13163(listed({listed({a2_77679, Value((-29.0))}), listed({b_77680, Value(46.0)}), listed({Value((num(b_77680) - 4.0)), Value(46.0)}), listed({Value((num(a2_77679) - 2.4)), Value((-29.0))})}), s2_77678)}; call(G.shut_3318, undefined, t183568, uint32_t(1)); }), Value((({ double t183569 = (num(a2_77679) * num(s2_77678)); Jmin(t183569, (num(b_77680) * num(s2_77678))); }) - 4.0)), Value((({ double t183570 = (num(a2_77679) * num(s2_77678)); Jmax(t183570, (num(b_77680) * num(s2_77678))); }) + 4.0)), listed({listed({Value(0.0), TX(2318), Value(0.18)}), listed({Value(1.0), TX(2318), Value(0.18)})})}; invoke(t183566, NM(1708), SITE(117937), t183567, uint32_t(4)); }); });
return undefined;
}
// function 112374
Value w13251(const Call& c) { (void)c;   const Value w_78139 = c.fn->held_()[0]; const Value p_78133 = c.fn->held_()[1];  Value j_78140 = c[0]; 
return Value((Jround((num(({ const Value t188297 = w_78139; ({ const Value t188298[] = {Value(function(w13252, "", 3, {p_78133, j_78140}, 2)), Value(0.0)}; invoke(t188297, NM(473), SITE(119518), t188298, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// gap2 119288
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79927 = c[0]; Value L2_79928 = c[1]; Value X_79929 = c[2]; Value t200563 = c[3]; if (t200563.undef()) t200563 = Value(object()); const Value t200564 = t200563; needObject(t200564); Value t200565 = get(t200564, NM(2999), SITE(124155)); if (t200565.undef()) t200565 = Value(0.8); Value f0_79930 = t200565; Value t200566 = get(t200564, NM(3000), SITE(124156)); if (t200566.undef()) t200566 = Value(0.74); Value f1_79931 = t200566; Value t200567 = get(t200564, NM(586), SITE(124157)); if (t200567.undef()) t200567 = Value(10.0); Value e_79932 = t200567; Value t200568 = get(t200564, NM(97), SITE(124158)); if (t200568.undef()) t200568 = Value(14.0); Value r_79933 = t200568; Value t200569 = get(t200564, NM(1705), SITE(124159)); if (t200569.undef()) t200569 = Value(4.0); Value bow4_79934 = t200569; Value t200570 = get(t200564, NM(33), SITE(124160)); if (t200570.undef()) t200570 = Value(0.0); Value y_79935 = t200570; Value t200571 = get(t200564, NM(32), SITE(124161)); if (t200571.undef()) t200571 = Value(0.7); Value w_79936 = t200571; Value t200572 = get(t200564, NM(100), SITE(124162)); if (t200572.undef()) t200572 = Value(0.85); Value a2_79937 = t200572; 
double y12_79938 = (num(L2_79928) - num(e_79932)); double x02_79939 = (num(({ const Value t200573[] = {add(y_79935, Value(2.0))}; call(X_79929, undefined, t200573, uint32_t(1)); })) * num(f0_79930)); double x12_79940 = (num(({ const Value t200574[] = {Value((y12_79938 - num(r_79933)))}; call(X_79929, undefined, t200574, uint32_t(1)); })) * num(f1_79931));
(void)({ const Value t200575 = P14_79927; ({ const Value t200576[] = {glue({TX(2295), ({ const Value t200577[] = {Value(x02_79939)}; call(G.N5_3479, undefined, t200577, uint32_t(1)); }), TX(25), y_79935, TX(2312), ({ const Value t200578[] = {Value(x02_79939)}; call(G.N5_3479, undefined, t200578, uint32_t(1)); }), TX(25), ({ const Value t200579[] = {add(y_79935, Value(((y12_79938 - num(y_79935)) * 0.4)))}; call(G.N5_3479, undefined, t200579, uint32_t(1)); }), TX(183), ({ const Value t200580[] = {Value((x12_79940 * 1.01))}; call(G.N5_3479, undefined, t200580, uint32_t(1)); }), TX(25), ({ const Value t200581[] = {Value((y12_79938 - (num(r_79933) * 2.4)))}; call(G.N5_3479, undefined, t200581, uint32_t(1)); }), TX(183), ({ const Value t200582[] = {Value(x12_79940)}; call(G.N5_3479, undefined, t200582, uint32_t(1)); }), TX(25), ({ const Value t200583[] = {Value((y12_79938 - num(r_79933)))}; call(G.N5_3479, undefined, t200583, uint32_t(1)); }), TX(8013), ({ const Value t200584[] = {Value((x12_79940 * 0.985))}; call(G.N5_3479, undefined, t200584, uint32_t(1)); }), TX(25), ({ const Value t200585[] = {Value((y12_79938 - 1.0))}; call(G.N5_3479, undefined, t200585, uint32_t(1)); }), TX(183), ({ const Value t200586[] = {Value((x12_79940 - num(r_79933)))}; call(G.N5_3479, undefined, t200586, uint32_t(1)); }), TX(25), ({ const Value t200587[] = {Value(y12_79938)}; call(G.N5_3479, undefined, t200587, uint32_t(1)); }), TX(8013), ({ const Value t200588[] = {Value((x12_79940 * 0.4))}; call(G.N5_3479, undefined, t200588, uint32_t(1)); }), TX(25), ({ const Value t200589[] = {add(Value(y12_79938), bow4_79934)}; call(G.N5_3479, undefined, t200589, uint32_t(1)); }), TX(2344), ({ const Value t200590[] = {add(Value(y12_79938), bow4_79934)}; call(G.N5_3479, undefined, t200590, uint32_t(1)); })}), w_79936, TX(1408), a2_79937}; invoke(t200575, NM(1709), SITE(124163), t200576, uint32_t(4)); }); });
if (truthy(get(get(P14_79927, NM(80), SITE(124164)), NM(355), SITE(124165)))) {
{
double b_79941 = (num(w_79936) * 0.75);
(void)({ const Value t200591 = P14_79927; ({ const Value t200592[] = {glue({TX(2295), ({ const Value t200593[] = {Value((x02_79939 - b_79941))}; call(G.N5_3479, undefined, t200593, uint32_t(1)); }), TX(25), y_79935, TX(2312), ({ const Value t200594[] = {Value((x02_79939 - b_79941))}; call(G.N5_3479, undefined, t200594, uint32_t(1)); }), TX(25), ({ const Value t200595[] = {add(y_79935, Value(((y12_79938 - num(y_79935)) * 0.4)))}; call(G.N5_3479, undefined, t200595, uint32_t(1)); }), TX(183), ({ const Value t200596[] = {Value(((x12_79940 * 1.01) - b_79941))}; call(G.N5_3479, undefined, t200596, uint32_t(1)); }), TX(25), ({ const Value t200597[] = {Value((y12_79938 - (num(r_79933) * 2.4)))}; call(G.N5_3479, undefined, t200597, uint32_t(1)); }), TX(183), ({ const Value t200598[] = {Value((x12_79940 - b_79941))}; call(G.N5_3479, undefined, t200598, uint32_t(1)); }), TX(25), ({ const Value t200599[] = {Value((y12_79938 - num(r_79933)))}; call(G.N5_3479, undefined, t200599, uint32_t(1)); }), TX(8013), ({ const Value t200600[] = {Value(((x12_79940 * 0.985) - b_79941))}; call(G.N5_3479, undefined, t200600, uint32_t(1)); }), TX(25), ({ const Value t200601[] = {Value(((y12_79938 - 1.0) - b_79941))}; call(G.N5_3479, undefined, t200601, uint32_t(1)); }), TX(183), ({ const Value t200602[] = {Value((x12_79940 - num(r_79933)))}; call(G.N5_3479, undefined, t200602, uint32_t(1)); }), TX(25), ({ const Value t200603[] = {Value((y12_79938 - b_79941))}; call(G.N5_3479, undefined, t200603, uint32_t(1)); }), TX(8013), ({ const Value t200604[] = {Value((x12_79940 * 0.4))}; call(G.N5_3479, undefined, t200604, uint32_t(1)); }), TX(25), ({ const Value t200605[] = {Value((num(add(Value(y12_79938), bow4_79934)) - b_79941))}; call(G.N5_3479, undefined, t200605, uint32_t(1)); }), TX(2344), ({ const Value t200606[] = {Value((num(add(Value(y12_79938), bow4_79934)) - b_79941))}; call(G.N5_3479, undefined, t200606, uint32_t(1)); })}), Value(0.3), TX(1551), Value((truthy(({ const Value t200607[] = {P14_79927}; call(G.pale_3484, undefined, t200607, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t200591, NM(1709), SITE(124166), t200592, uint32_t(4)); }); });
}
}
return listed({Value(x12_79940), Value(y12_79938)});
}
// paint 121293
Value w13742(const Call& c) { (void)c;   const Value life_81051 = c.fn->held_()[0]; const Value K_81044 = c.fn->held_()[1]; const Value a2_81064 = c.fn->held_()[2]; const Value dir_81092 = c.fn->held_()[3]; const Value air_81088 = c.fn->held_()[4]; const Value walk4_81084 = c.fn->held_()[5]; const Value pose3_81085 = c.fn->held_()[6];   
return ({ const Value t203527 = life_81051; ({ const Value t203528[] = {K_81044, ({ const Value t203529 = global(NM(2), SITE(126109)); ({ const Value t203530[] = {({ const Value t203531 = global(NM(2), SITE(126110)); ({ const Value t203532[] = {({ const Value t203533 = global(NM(2), SITE(126111)); ({ const Value t203534[] = {a2_81064}; invoke(t203533, NM(1396), SITE(126112), t203534, uint32_t(1)); }); })}; invoke(t203531, NM(1454), SITE(126113), t203532, uint32_t(1)); }); }), a2_81064, made(SHAPE(4), {dir_81092, (truthy(air_81088) ? ({ 0.0; undefined; }) : walk4_81084), pose3_81085}), (truthy(air_81088) ? made(SHAPE(1934), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t203529, NM(400), SITE(126114), t203530, uint32_t(4)); }); })}; invoke(t203527, NM(1494), SITE(126115), t203528, uint32_t(2)); }); });
}
// step 121700
Value w13759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81182 = c[0]; Value K_81183 = c[1]; Value st4_81184 = c[2]; 
Value w_81185 = get(A3_81182, NM(32), SITE(126370)); Value land_81186 = get(K_81183, NM(62), SITE(126371)); Value s2_81187 = get(st4_81184, NM(81), SITE(126372)); Value v_81188 = ({ const Value t203800 = get(st4_81184, NM(141), SITE(126373)); truthy(t203800) ? t203800 : Value(0.0); }); Value time_81189 = ({ const Value t203801 = get(st4_81184, NM(94), SITE(126374)); truthy(t203801) ? t203801 : Value(0.0); }); Value L2_81190 = get(K_81183, NM(190), SITE(126375)); Value here3_81191 = get(K_81183, NM(91), SITE(126376)); Value off3_81192 = ({ const Value t203802 = get(st4_81184, NM(820), SITE(126377)); truthy(t203802) ? t203802 : Value(0.0); }); Value len_81193 = ({ const Value t203803 = get(st4_81184, NM(11), SITE(126378)); truthy(t203803) ? t203803 : Value(4.5); }); bool xmas_81194 = (less(get(K_81183, NM(301), SITE(126379)), Value(332.0), 1) && less(get(K_81183, NM(301), SITE(126380)), Value(359.0), 0)); Value dt_81195 = ({ const Value t203804[] = {Value((num(time_81189) - num(({ const Value t203805 = get(self, NM(94), SITE(126381)); !t203805.none() ? t203805 : time_81189; })))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t203804, uint32_t(3)); });
(void)({ const Value t203806 = time_81189; set(self, NM(94), t203806, SITE(126382)); t203806; });
(void)({ const Value t203807 = dt_81195; set(self, NM(2276), t203807, SITE(126383)); t203807; });
Value race_81196 = ({ const Value t203809 = get(w_81185, NM(63), SITE(126384)); !truthy(t203809) ? t203809 : ({ const Value t203808 = get(st4_81184, NM(63), SITE(126385)); truthy(t203808) ? t203808 : Value(object()); }); }); Value R3_81197 = ({ Value t203811; t203811 = ({ const Value t203812 = race_81196; if (t203812.none()) goto L203810; get(t203812, NM(1682), SITE(126386)); }); L203810: t203811; });
if (truthy(race_81196)) {
{
Value q2_81203 = ({ const Value t203814 = self; Value t203813 = get(t203814, NM(3062), SITE(126387)); if (!truthy(t203813)) { t203813 = made(SHAPE(1938), {Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t203814, NM(3062), t203813, SITE(126388)); } t203813; });
if (truthy(R3_81197)) {
(void)({ const Value t203815 = global(NM(2), SITE(126389)); ({ const Value t203816[] = {q2_81203, made(SHAPE(1939), {get(R3_81197, NM(9), SITE(126390)), get(R3_81197, NM(990), SITE(126391)), ({ const Value t203817 = get(R3_81197, NM(510), SITE(126392)); truthy(t203817) ? t203817 : Value(0.0); }), ({ const Value t203818 = get(R3_81197, NM(141), SITE(126393)); truthy(t203818) ? t203818 : Value(0.0); }), ({ double t203826 = ({ Value t203821 = ({ Value t203819 = get(get(w_81185, NM(63), SITE(126394)), NM(81), SITE(126395)); add(t203819, get(R3_81197, NM(1680), SITE(126396))); }); (num(t203821) - (num(lengthOf(({ Value t203820 = G.ART_1119; element(t203820, get(R3_81197, NM(9), SITE(126397))); }), SITE(126398))) / 2.0)); }); add(Value(t203826), ({ const Value t203825 = ({ Value t203823; t203823 = get(({ const Value t203824 = get(R3_81197, NM(1412), SITE(126399)); if (t203824.none()) goto L203822; get(t203824, NM(571), SITE(126400)); }), NM(339), SITE(126401)); L203822: t203823; }); truthy(t203825) ? t203825 : Value(0.0); })); }), get(R3_81197, NM(1412), SITE(126402))})}; invoke(t203815, NM(400), SITE(126403), t203816, uint32_t(2)); }); });
}
if (truthy(({ const Value t203836 = get(q2_81203, NM(3063), SITE(126404)); !truthy(t203836) ? t203836 : Value(({ Value t203835 = get(q2_81203, NM(1205), SITE(126405)); !equal(t203835, ({ Value t203834 = add(({ Value t203828; t203828 = ({ const Value t203829 = R3_81197; if (t203829.none()) goto L203827; get(t203829, NM(9), SITE(126406)); }); L203827: t203828; }), TX(102)); add(t203834, ({ Value t203831; t203831 = ({ const Value t203833 = ({ const Value t203832 = R3_81197; if (t203832.none()) goto L203830; get(t203832, NM(990), SITE(126407)); }); if (t203833.none()) goto L203830; get(t203833, NM(99), SITE(126408)); }); L203830: t203831; })); })); })); }))) {
(void)({ const Value t203837 = null; set(q2_81203, NM(3063), t203837, SITE(126409)); t203837; });
}
(void)({ const Value t203846 = ({ Value t203845 = add(({ Value t203839; t203839 = ({ const Value t203840 = R3_81197; if (t203840.none()) goto L203838; get(t203840, NM(9), SITE(126410)); }); L203838: t203839; }), TX(102)); add(t203845, ({ Value t203842; t203842 = ({ const Value t203844 = ({ const Value t203843 = R3_81197; if (t203843.none()) goto L203841; get(t203843, NM(990), SITE(126411)); }); if (t203844.none()) goto L203841; get(t203844, NM(99), SITE(126412)); }); L203841: t203842; })); }); set(q2_81203, NM(1205), t203846, SITE(126413)); t203846; });
(void)({ const Value t203847 = made(SHAPE(1940), {(truthy(R3_81197) ? listed({q2_81203}) : Value(array())), Value(0.0), made(SHAPE(1941), {Value(0.0)}), made(SHAPE(509), {Value(false)})}); set(self, NM(798), t203847, SITE(126414)); t203847; });
}
} else {
(void)({ Value t203849; t203849 = ({ const Value t203850 = get(w_81185, NM(1362), SITE(126415)); if (t203850.none()) goto L203848; ({ const Value t203851[] = {made(SHAPE(350), {Value((less(get(get(land_81186, NM(555), SITE(126416)), NM(892), SITE(126417)), Value(0.5), 1) && less(get(get(land_81186, NM(555), SITE(126418)), NM(1364), SITE(126419)), Value(2.0), 0))), s2_81187, v_81188, time_81189, len_81193, get(L2_81190, NM(179), SITE(126420)), here3_81191, get(K_81183, NM(301), SITE(126421)), get(get(land_81186, NM(555), SITE(126422)), NM(156), SITE(126423)), get(land_81186, NM(1297), SITE(126424))})}; invoke(t203850, NM(370), SITE(126425), t203851, uint32_t(1)); }); }); L203848: t203849; });
}
if (!truthy(race_81196)) {
(void)({ const Value t203852 = s2_81187; set(get(land_81186, NM(555), SITE(126426)), NM(81), t203852, SITE(126427)); t203852; });
}
Value T4_81198 = (truthy(race_81196) ? get(self, NM(798), SITE(126428)) : ({ const Value t203856 = ({ const Value t203853 = get(land_81186, NM(555), SITE(126429)); ({ const Value t203854[] = {made(SHAPE(351), {s2_81187, v_81188, time_81189, get(L2_81190, NM(179), SITE(126430)), ({ const Value t203855 = get(st4_81184, NM(555), SITE(126431)); !t203855.none() ? t203855 : Value(1.0); }), get(st4_81184, NM(395), SITE(126432)), made(SHAPE(352), {G.ART_1119}), Value(less(off3_81192, Value(0.4), 1)), off3_81192, made(SHAPE(353), {get(K_81183, NM(1134), SITE(126433)), get(K_81183, NM(1338), SITE(126434))}), get(st4_81184, NM(1366), SITE(126435)), len_81193, get(st4_81184, NM(93), SITE(126436)), get(st4_81184, NM(1367), SITE(126437)), made(SHAPE(354), {get(K_81183, NM(300), SITE(126438)), Value(xmas_81194)}), Value(true), Value(900.0)})}; invoke(t203853, NM(370), SITE(126439), t203854, uint32_t(1)); }); }); set(self, NM(798), t203856, SITE(126440)); t203856; }));
if (!truthy(race_81196)) {
(void)({ const Value t203857 = get(land_81186, NM(1370), SITE(126441)); ({ const Value t203858[] = {made(SHAPE(355), {s2_81187, v_81188, get(st4_81184, NM(819), SITE(126442)), time_81189, get(st4_81184, NM(414), SITE(126443)), len_81193, off3_81192, Value(((!!truthy(({ Value t203860; t203860 = ({ const Value t203861 = get(st4_81184, NM(414), SITE(126444)); if (t203861.none()) goto L203859; get(t203861, NM(496), SITE(126445)); }); L203859: t203860; })) && (std::fabs(num(v_81188)) < 0.3)) && less(off3_81192, Value(9.0), 1))), made(SHAPE(354), {get(K_81183, NM(300), SITE(126446)), Value(xmas_81194)})})}; invoke(t203857, NM(370), SITE(126447), t203858, uint32_t(1)); }); });
}
Value out7_81199 = get(T4_81198, NM(892), SITE(126448)); Value side7_81200 = add(Value((-num(({ const Value t203862[] = {({ const Value t203863 = w_81185; ({ const Value t203864[] = {s2_81187}; invoke(t203863, NM(87), SITE(126449), t203864, uint32_t(1)); }); }), out7_81199}; call(G.oursAt_41, undefined, t203862, uint32_t(2)); })))), off3_81192);
Value vs_81201 = (less(dt_81195, Value(0.0), 1) ? Value(((num(side7_81200) - num(get(self, NM(77), SITE(126450)))) / num(dt_81195))) : ({ const Value t203865 = get(self, NM(3064), SITE(126451)); truthy(t203865) ? t203865 : Value(0.0); }));
(void)({ const Value t203866 = side7_81200; set(self, NM(77), t203866, SITE(126452)); t203866; });
if (less(dt_81195, Value(0.0), 1)) {
{
Value va_81204 = ({ const Value t203867[] = {vs_81201, Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t203867, uint32_t(3)); }); Value lat2_81205 = ({ Value t203873 = ({ const Value t203868[] = {Value(((num(va_81204) - num(({ const Value t203869 = get(self, NM(3064), SITE(126453)); truthy(t203869) ? t203869 : Value(0.0); }))) / num(dt_81195))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t203868, uint32_t(3)); }); add(t203873, Value(({ double t203872 = (num(v_81188) * num(v_81188)); (t203872 * num(get(({ const Value t203870 = get(A3_81182, NM(1405), SITE(126454)); ({ const Value t203871[] = {s2_81187, Value(object())}; invoke(t203870, NM(6), SITE(126455), t203871, uint32_t(2)); }); }), NM(107), SITE(126456)))); }))); }); Value a2_81206 = ({ const Value t203874[] = {Value(((num(v_81188) - num(({ const Value t203875 = get(self, NM(141), SITE(126457)); !t203875.none() ? t203875 : v_81188; }))) / num(dt_81195))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t203874, uint32_t(3)); });
(void)({ const Value t203880 = ({ Value t203879 = ({ const Value t203876 = get(self, NM(3064), SITE(126458)); truthy(t203876) ? t203876 : Value(0.0); }); add(t203879, Value(({ double t203878 = (num(va_81204) - num(({ const Value t203877 = get(self, NM(3064), SITE(126459)); truthy(t203877) ? t203877 : Value(0.0); }))); (t203878 * Jmin(1.0, (num(dt_81195) * 14.0))); }))); }); set(self, NM(3064), t203880, SITE(126460)); t203880; });
(void)({ const Value t203881 = self; const Value t203883 = get(t203881, NM(2534), SITE(126461)); const Value t203884 = add(t203883, Value(({ double t203885 = (num(a2_81206) - num(get(self, NM(2534), SITE(126462)))); (t203885 * Jmin(1.0, (num(dt_81195) * 6.0))); }))); set(t203881, NM(2534), t203884, SITE(126463)); t203884; });
(void)({ const Value t203886 = v_81188; set(self, NM(141), t203886, SITE(126464)); t203886; });
(void)({ const Value t203887 = self; const Value t203889 = get(t203887, NM(516), SITE(126465)); const Value t203890 = add(t203889, Value(({ double t203893 = ({ Value t203892 = ({ const Value t203891[] = {Value((num(lat2_81205) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t203891, uint32_t(3)); }); (num(t203892) - num(get(self, NM(516), SITE(126466)))); }); (t203893 * Jmin(1.0, (num(dt_81195) * 7.0))); }))); set(t203887, NM(516), t203890, SITE(126467)); t203890; });
(void)({ const Value t203894 = self; const Value t203896 = get(t203894, NM(608), SITE(126468)); const Value t203897 = add(t203896, Value(({ double t203900 = ({ Value t203899 = ({ const Value t203898[] = {Value((num(get(self, NM(2534), SITE(126469))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp_25, undefined, t203898, uint32_t(3)); }); (num(t203899) - num(get(self, NM(608), SITE(126470)))); }); (t203900 * Jmin(1.0, (num(dt_81195) * 6.0))); }))); set(t203894, NM(608), t203897, SITE(126471)); t203897; });
}
}
{
Value a2_81207 = ({ Value t203909 = ({ const Value t203901[] = {Value(std::fabs(num(v_81188))), Value(38.0), Value(88.0)}; call(G.ease_28, undefined, t203901, uint32_t(3)); }); add(t203909, Value(({ double t203908 = (0.5 * num(({ const Value t203902[] = {Value((num(({ const Value t203906 = ({ Value t203904; t203904 = ({ const Value t203905 = get(T4_81198, NM(802), SITE(126472)); if (t203905.none()) goto L203903; get(t203905, NM(1109), SITE(126473)); }); L203903: t203904; }); truthy(t203906) ? t203906 : Value(0.0); })) * 1.4))}; call(G.clamp_25, undefined, t203902, uint32_t(1)); }))); (t203908 * num(({ const Value t203907[] = {Value(std::fabs(num(v_81188))), Value(3.0), Value(12.0)}; call(G.ease_28, undefined, t203907, uint32_t(3)); }))); }))); });
(void)({ const double t203911 = ({ double t203910 = (num(a2_81207) * 0.011); (t203910 * f13760(61.0, time_81189)); }); set(self, NM(3061), Value(t203911), SITE(126474)); t203911; });
(void)({ const double t203913 = ({ double t203912 = (num(a2_81207) * 0.0024); (t203912 * f13760(43.0, time_81189)); }); set(self, NM(3060), Value(t203913), SITE(126475)); t203913; });
}
Value me__81202 = ({ const Value t203915 = self; Value t203914 = get(t203915, NM(1204), SITE(126476)); if (!truthy(t203914)) { t203914 = Value(object()); set(t203915, NM(1204), t203914, SITE(126477)); } t203914; });
(void)({ double t203921 = (0.28 * num(len_81193)); double t203922 = ({ double t203918 = (num(v_81188) * num(v_81188)); (t203918 * num(get(({ const Value t203916 = get(A3_81182, NM(1405), SITE(126478)); ({ const Value t203917[] = {s2_81187, Value(object())}; invoke(t203916, NM(6), SITE(126479), t203917, uint32_t(2)); }); }), NM(107), SITE(126480)))); }); f4127(me__81202, s2_81187, side7_81200, Value(1.0), t203921, dt_81195, t203922, Value(0.0), ({ const Value t203919 = G.BIKES2_3577; ({ const Value t203920[] = {get(st4_81184, NM(9), SITE(126481))}; invoke(t203919, NM(10), SITE(126482), t203920, uint32_t(1)); }); }), undefined); });
(void)({ const Value t203923 = get(me__81202, NM(819), SITE(126483)); set(self, NM(335), t203923, SITE(126484)); t203923; });
if (truthy(({ const Value t203924 = G.BIKES2_3577; ({ const Value t203925[] = {get(st4_81184, NM(9), SITE(126485))}; invoke(t203924, NM(10), SITE(126486), t203925, uint32_t(1)); }); }))) {
(void)({ const Value t203926 = get(me__81202, NM(516), SITE(126487)); set(self, NM(516), t203926, SITE(126488)); t203926; });
}
return side7_81200;
}
// stamp 122066
Value w13804(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_81474 = c[0]; 
(void)({ const Value t204570 = ({ const Value t204569[] = {get(self, NM(32), SITE(127070))}; call(G.heavenOf_1258, undefined, t204569, uint32_t(1)); }); ({ const Value t204571[] = {K_81474}; invoke(t204570, NM(1193), SITE(127071), t204571, uint32_t(1)); }); });
return K_81474;
}
// now3 122379
Value f13830(Value i_81677, Value gl_81574, Value lit6_81608) { 
return ({ const Value t205379 = gl_81574; ({ const Value t205380[] = {TX(12624), (truthy(({ const Value t205386 = get(i_81677, NM(180), SITE(127802)); !truthy(t205386) ? t205386 : Value(less(element(get(i_81677, NM(180), SITE(127803)), 0.0), Value(0.0), 3)); })) ? ({ const Value t205384 = listed({Value(({ Value t205381 = element(lit6_81608, 0.0); (num(t205381) / Jmax(0.04, num(element(get(i_81677, NM(180), SITE(127798)), 0.0)))); })), Value(({ Value t205382 = element(lit6_81608, 1.0); (num(t205382) / Jmax(0.04, num(element(get(i_81677, NM(180), SITE(127799)), 1.0)))); })), Value(({ Value t205383 = element(lit6_81608, 2.0); (num(t205383) / Jmax(0.04, num(element(get(i_81677, NM(180), SITE(127800)), 2.0)))); }))}); ({ const Value t205385[] = {Value(function(w13831, "", 1, {}, 2))}; invoke(t205384, NM(41), SITE(127801), t205385, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t205379, NM(150), SITE(127804), t205380, uint32_t(2)); }); });
}
// V 122827
Value w13889(const Call& c) { (void)c;     Value x_81936 = c[0]; Value y_81937 = c[1]; Value r_81938 = c[2]; Value o_81939 = c[3]; 
return ({ Obj* t206001 = object(5); t206001->put(NM(107), TX(4733)); t206001->put(NM(0), x_81936); t206001->put(NM(33), y_81937); t206001->put(NM(97), r_81938); copyInto(t206001, o_81939); Value{t206001}; });
}
// ring 123880
Value w14002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82565 = c[0]; Value t207257 = c[1]; if (t207257.undef()) t207257 = Value(0.4); Value w_82566 = t207257; Value t207258 = c[2]; if (t207258.undef()) t207258 = TX(1408); Value col_82567 = t207258; Value t207259 = c[3]; if (t207259.undef()) t207259 = Value(0.8); Value a2_82568 = t207259; Value t207260 = c[4]; if (t207260.undef()) t207260 = Value(0.0); Value o_82569 = t207260; 
(void)({ const Value t207261 = get(self, NM(601), SITE(129499)); ({ const Value t207262[] = {({ const Value t207263 = self; ({ const Value t207264[] = {t_82565, Value(true), o_82569}; invoke(t207263, NM(755), SITE(129500), t207264, uint32_t(3)); }); }), w_82566, col_82567, a2_82568}; invoke(t207261, NM(156), SITE(129501), t207262, uint32_t(4)); }); });
return undefined;
}
// door 124876
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82913 = c[0]; 
(void)({ const Value t208644 = D9_82913; ({ const Value t208645[] = {({ const Value t208646 = D9_82913; ({ const Value t208647[] = {Value(0.0), Value(60.0)}; invoke(t208646, NM(1175), SITE(130188), t208647, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.55), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.08)})})}; invoke(t208644, NM(192), SITE(130189), t208645, uint32_t(2)); }); });
(void)({ const Value t208648 = D9_82913; ({ const Value t208649[] = {TX(12754), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t208648, NM(156), SITE(130190), t208649, uint32_t(4)); }); });
Value I2_82914 = TX(12905);
(void)({ const Value t208650 = D9_82913; ({ const Value t208651[] = {I2_82914, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t208650, NM(154), SITE(130191), t208651, uint32_t(2)); }); });
(void)({ const Value t208652 = D9_82913; ({ const Value t208653[] = {I2_82914, listed({listed({Value(0.0), TX(1408), Value(0.62)}), listed({Value(0.7), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t208652, NM(192), SITE(130192), t208653, uint32_t(2)); }); });
(void)({ const Value t208654 = D9_82913; ({ const Value t208655[] = {I2_82914, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t208654, NM(306), SITE(130193), t208655, uint32_t(4)); }); });
(void)({ const Value t208656 = D9_82913; ({ const Value t208657[] = {({ const Value t208658 = D9_82913; ({ const Value t208659[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t208658, NM(204), SITE(130194), t208659, uint32_t(5)); }); }), TX(1408)}; invoke(t208656, NM(154), SITE(130195), t208657, uint32_t(2)); }); });
(void)({ const Value t208660 = D9_82913; ({ const Value t208661[] = {({ const Value t208662 = D9_82913; ({ const Value t208663[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t208662, NM(204), SITE(130196), t208663, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t208660, NM(306), SITE(130197), t208661, uint32_t(4)); }); });
(void)({ const Value t208664 = D9_82913; ({ const Value t208665[] = {({ const Value t208666 = D9_82913; ({ const Value t208667[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t208666, NM(204), SITE(130198), t208667, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t208664, NM(154), SITE(130199), t208665, uint32_t(4)); }); });
for (Walk t208668(listed({Value(22.0), Value(24.4)})); t208668.next();) { Value h4_82915 = t208668.now();
(void)({ const Value t208669 = D9_82913; ({ const Value t208670[] = {listed({listed({Value(22.0), h4_82915}), listed({Value(60.0), h4_82915})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t208669, NM(156), SITE(130200), t208670, uint32_t(4)); }); });
}
(void)({ const Value t208671[] = {D9_82913, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_3660, undefined, t208671, uint32_t(6)); });
return undefined;
}
// door 124975
Value w14098(const Call& c) { (void)c;     Value D9_82929 = c[0]; 
(void)({ const Value t208754 = D9_82929; ({ const Value t208755[] = {TX(12917), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t208754, NM(154), SITE(130240), t208755, uint32_t(2)); }); });
(void)({ const Value t208756 = D9_82929; ({ const Value t208757[] = {TX(12918), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t208756, NM(156), SITE(130241), t208757, uint32_t(4)); }); });
(void)({ const Value t208758 = D9_82929; ({ const Value t208759[] = {TX(12917), Value(0.35), TX(1408), Value(0.8)}; invoke(t208758, NM(306), SITE(130242), t208759, uint32_t(4)); }); });
(void)({ const Value t208760 = D9_82929; ({ const Value t208761[] = {({ const Value t208762 = D9_82929; ({ const Value t208763[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t208762, NM(204), SITE(130243), t208763, uint32_t(5)); }); }), TX(1408)}; invoke(t208760, NM(154), SITE(130244), t208761, uint32_t(2)); }); });
(void)({ const Value t208764 = D9_82929; ({ const Value t208765[] = {TX(12919), TX(1407), Value(0.85), Value(1.6)}; invoke(t208764, NM(154), SITE(130245), t208765, uint32_t(4)); }); });
(void)({ const Value t208766 = D9_82929; ({ const Value t208767[] = {TX(12920), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t208766, NM(154), SITE(130246), t208767, uint32_t(4)); }); });
(void)({ const Value t208768 = D9_82929; ({ const Value t208769[] = {TX(12921), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t208768, NM(156), SITE(130247), t208769, uint32_t(5)); }); });
(void)({ const Value t208770 = D9_82929; ({ const Value t208771[] = {TX(12922), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t208770, NM(154), SITE(130248), t208771, uint32_t(4)); }); });
(void)({ const Value t208772 = D9_82929; ({ const Value t208773[] = {TX(12923), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t208772, NM(156), SITE(130249), t208773, uint32_t(5)); }); });
return undefined;
}
// torquecase 126135
Value w14250(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_3769;
}
// hand5 126867
Value f14336(double u_83567, double l_83568, double w_83569, Value c2_83570, Value p_83561) { Globals& G = *now_; if (missing(c2_83570)) c2_83570 = G.INK5_3710; 
return ({ const Value t210764 = p_83561; ({ const Value t210765[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_83567 * G.TAU58_3706)) * l_83568)), Value((std::cos((u_83567 * G.TAU58_3706)) * l_83568))})}), c2_83570, Value(w_83569)}; invoke(t210764, NM(156), SITE(131527), t210765, uint32_t(3)); }); });
}
// head4 126923
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value p_83593 = c[0]; Value s2_83594 = c[1]; Value f3_83595 = c[2]; Value d_83596 = c[3]; Value w_83597 = c[4]; 
(void)({ const Value t210840 = p_83593; ({ const Value t210841[] = {TX(13147), f3_83595}; invoke(t210840, NM(755), SITE(131573), t210841, uint32_t(2)); }); });
(void)({ const Value t210842 = p_83593; ({ const Value t210843[] = {TX(13148), w_83597, Value(0.0)}; invoke(t210842, NM(755), SITE(131574), t210843, uint32_t(3)); }); });
(void)({ const Value t210844 = p_83593; ({ const Value t210845[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK21_3720, Value(0.0)}; invoke(t210844, NM(586), SITE(131575), t210845, uint32_t(6)); }); });
(void)({ const Value t210846 = p_83593; ({ const Value t210847[] = {(truthy(({ const bool t210848 = equal(get(s2_83594, NM(1640), SITE(131576)), TX(49)); t210848 ? Value(t210848) : get(s2_83594, NM(764), SITE(131577)); })) ? TX(13149) : TX(13150)), d_83596}; invoke(t210846, NM(755), SITE(131578), t210847, uint32_t(2)); }); });
if (truthy(({ const Value t210849 = get(s2_83594, NM(772), SITE(131579)); truthy(t210849) ? t210849 : get(s2_83594, NM(1640), SITE(131580)); }))) {
(void)({ const Value t210850 = p_83593; ({ const Value t210851[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK21_3720, Value(0.0)}; invoke(t210850, NM(80), SITE(131581), t210851, uint32_t(5)); }); });
} else {
(void)({ const Value t210852 = p_83593; ({ const Value t210853[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK21_3720, Value(0.009)}; invoke(t210852, NM(156), SITE(131582), t210853, uint32_t(3)); }); });
}
if (truthy(get(s2_83594, NM(3162), SITE(131583)))) {
(void)({ const Value t210854 = p_83593; ({ const Value t210855[] = {TX(13151), TX(13152), Value(0.0)}; invoke(t210854, NM(755), SITE(131584), t210855, uint32_t(3)); }); });
}
if (truthy(get(s2_83594, NM(1869), SITE(131585)))) {
(void)({ const Value t210856 = p_83593; ({ const Value t210857[] = {Value(0.17), Value((-0.045)), Value(function(w14345, "", 1, {}, 2)), Value(1.3)}; invoke(t210856, NM(404), SITE(131586), t210857, uint32_t(4)); }); });
}
if (truthy(get(s2_83594, NM(3163), SITE(131587)))) {
(void)({ const Value t210858 = p_83593; ({ const Value t210859[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_83596, Value(0.012)}; invoke(t210858, NM(156), SITE(131588), t210859, uint32_t(3)); }); });
}
return undefined;
}
// T4 128739
double f14518(double s2_84248, double w_84234) { 
return (s2_84248 / w_84234);
}
// breath 129041
Value w14541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84399 = c[0]; Value dt_84400 = c[1]; Value v_84401 = c[2]; 
Value g_84402 = get(self, NM(2929), SITE(133177)); Value i_84403 = get(self, NM(3180), SITE(133178)); bool run9_84404 = (less(get(t_84399, NM(2178), SITE(133179)), Value(0.0), 1) && less(get(t_84399, NM(1780), SITE(133180)), Value(0.0), 1)); double n3_84405 = ({ Value t213165 = ({ const Value t213163 = get(t_84399, NM(28), SITE(133181)); truthy(t213163) ? t213163 : Value(0.0); }); (num(t213165) / num(({ const Value t213164 = get(i_84403, NM(1749), SITE(133182)); truthy(t213164) ? t213164 : Value(6000.0); }))); }); Value ped_84406 = ({ const Value t213167 = ({ const Value t213166 = get(t_84399, NM(2364), SITE(133183)); !t213166.none() ? t213166 : get(t_84399, NM(517), SITE(133184)); }); !t213167.none() ? t213167 : Value(0.0); }); Value pops_84407 = ({ const Value t213168 = get(get(self, NM(99), SITE(133185)), NM(3237), SITE(133186)); truthy(t213168) ? t213168 : Value(0.0); });
(void)({ const double t213170 = Jmax(0.0, ({ Value t213169 = get(self, NM(3192), SITE(133187)); (num(t213169) - (num(dt_84400) * 5.0)); })); set(self, NM(3192), Value(t213170), SITE(133188)); t213170; });
(void)({ const double t213172 = Jmax(0.0, ({ Value t213171 = get(self, NM(178), SITE(133189)); (num(t213171) - (num(dt_84400) * 6.0)); })); set(self, NM(178), Value(t213172), SITE(133190)); t213172; });
(void)({ const double t213174 = Jmax(0.0, ({ Value t213173 = get(self, NM(3190), SITE(133191)); (num(t213173) - (num(dt_84400) * 3.0)); })); set(self, NM(3190), Value(t213174), SITE(133192)); t213174; });
(void)({ const Value t213176 = (run9_84404 ? add(({ const Value t213175 = get(self, NM(1997), SITE(133193)); truthy(t213175) ? t213175 : Value(0.0); }), dt_84400) : Value(0.0)); set(self, NM(1997), t213176, SITE(133194)); t213176; });
if (!run9_84404) {
{
(void)({ const double t213177 = 0.0; set(self, NM(3184), Value(t213177), SITE(133195)); t213177; });
return undefined;
}
}
Value cold3_84408 = ({ const Value t213178[] = {Value(((52.0 - num(({ const Value t213179 = get(t_84399, NM(2439), SITE(133196)); !t213179.none() ? t213179 : Value(80.0); }))) / 30.0))}; call(G.clamp18_3816, undefined, t213178, uint32_t(1)); });
if (((less(cold3_84408, Value(0.0), 1) && less(v_84401, Value(12.0), 0)) && !truthy(get(i_84403, NM(1885), SITE(133197))))) {
{ Value k_84411 = ({ const Value t213181 = self; ({ const Value t213182[] = {Value(5.0), Value(((7.0 * num(cold3_84408)) + (4.0 * n3_84405))), dt_84400}; invoke(t213181, NM(2600), SITE(133198), t213182, uint32_t(3)); }); });
for (; truthy(({ const double t213183 = num(k_84411); k_84411 = Value((t213183 - 1.0)); t213183; })); ) {
(void)({ const Value t213184 = self; ({ const Value t213185[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_84408)}; invoke(t213184, NM(3207), SITE(133199), t213185, uint32_t(3)); }); });
} }
}
if (truthy(get(i_84403, NM(1885), SITE(133200)))) {
{
Value lack_84412 = ({ const Value t213186[] = {Value((1.1 - ({ Value t213189 = ({ const Value t213187 = get(t_84399, NM(1803), SITE(133201)); truthy(t213187) ? t213187 : Value(0.0); }); (num(t213189) / Jmax(0.3, num(({ const Value t213188 = get(i_84403, NM(1803), SITE(133202)); truthy(t213188) ? t213188 : Value(1.0); })))); })))}; call(G.clamp18_3816, undefined, t213186, uint32_t(1)); }); double soot_84413 = ({ double t213190 = (num(ped_84406) * (0.12 + (0.88 * num(lack_84412)))); (t213190 * (equal(get(self, NM(9), SITE(133203)), TX(1268)) ? 1.0 : 0.35)); });
if ((soot_84413 > 0.05)) {
{ Value k_84414 = ({ const Value t213192 = self; ({ const Value t213193[] = {Value(5.0), Value((34.0 * soot_84413)), dt_84400}; invoke(t213192, NM(2600), SITE(133204), t213193, uint32_t(3)); }); });
for (; truthy(({ const double t213194 = num(k_84414); k_84414 = Value((t213194 - 1.0)); t213194; })); ) {
(void)({ const Value t213195 = self; ({ const Value t213196[] = {Value(2.0), Value((1.3 + soot_84413)), Value((0.55 + (0.7 * soot_84413))), Value((1.0 + n3_84405))}; invoke(t213195, NM(3207), SITE(133205), t213196, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_84403, NM(9), SITE(133206)), TX(3331)) && equal(get(self, NM(78), SITE(133207)), Value(61.0)))) {
{
(void)({ const double t213201 = ((less(ped_84406, Value(0.08), 0) && (n3_84405 > 0.3)) ? Jmin(1.0, num(({ Value t213198 = ({ const Value t213197 = get(self, NM(3238), SITE(133208)); truthy(t213197) ? t213197 : Value(0.0); }); add(t213198, Value((num(dt_84400) * 0.3))); }))) : Jmax(0.0, ({ Value t213200 = ({ const Value t213199 = get(self, NM(3238), SITE(133209)); truthy(t213199) ? t213199 : Value(0.0); }); (num(t213200) - (num(dt_84400) * 0.7)); }))); set(self, NM(3238), Value(t213201), SITE(133210)); t213201; });
Value rich_84415 = (less(ped_84406, Value(0.08), 1) ? get(self, NM(3238), SITE(133211)) : Value(0.0));
{ Value k_84416 = ({ const Value t213203 = self; ({ const Value t213204[] = {Value(5.0), Value(({ double t213206 = ({ double t213205 = (7.0 + (12.0 * num(cold3_84408))); (t213205 + ((10.0 * n3_84405) * (0.4 + (0.6 * num(ped_84406))))); }); (t213206 + (30.0 * num(rich_84415))); })), dt_84400}; invoke(t213203, NM(2600), SITE(133212), t213204, uint32_t(3)); }); });
for (; truthy(({ const double t213207 = num(k_84416); k_84416 = Value((t213207 - 1.0)); t213207; })); ) {
(void)({ const Value t213208 = self; ({ const Value t213209[] = {Value(8.0), add(({ const Value t213210[] = {Value(1.3), Value(2.3)}; call(G.between3_3053, undefined, t213210, uint32_t(2)); }), rich_84415), Value(({ double t213211 = (1.0 + (0.4 * num(cold3_84408))); (t213211 + (0.5 * num(rich_84415))); }))}; invoke(t213208, NM(3207), SITE(133213), t213209, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_84403, NM(9), SITE(133214)), TX(3331))) {
{ Value k_84417 = ({ const Value t213213 = self; ({ const Value t213214[] = {Value(5.0), Value((5.0 + (9.0 * n3_84405))), dt_84400}; invoke(t213213, NM(2600), SITE(133215), t213214, uint32_t(3)); }); });
for (; truthy(({ const double t213215 = num(k_84417); k_84417 = Value((t213215 - 1.0)); t213215; })); ) {
(void)({ const Value t213216 = self; ({ const Value t213217[] = {Value(4.0), ({ const Value t213218[] = {Value(1.2), Value(2.2)}; call(G.between3_3053, undefined, t213218, uint32_t(2)); }), Value((0.9 + (less(cold3_84408, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t213216, NM(3207), SITE(133216), t213217, uint32_t(3)); }); });
} }
}
}
bool lift6_84409 = (less(get(self, NM(3184), SITE(133217)), Value(0.5), 1) && less(ped_84406, Value(0.12), 0)); bool shift_84410 = (less(get(t_84399, NM(2250), SITE(133218)), Value(0.0), 1) && !truthy(get(self, NM(3239), SITE(133219))));
(void)({ const bool t213219 = (less(ped_84406, Value(0.08), 0) && (n3_84405 > 0.55)); set(self, NM(454), Value(t213219), SITE(133220)); t213219; });
if (less(get(t_84399, NM(178), SITE(133221)), Value(0.0), 1)) {
(void)({ const double t213221 = ({ Value t213220 = get(self, NM(178), SITE(133222)); Jmax(num(t213220), num(get(t_84399, NM(178), SITE(133223)))); }); set(self, NM(178), Value(t213221), SITE(133224)); t213221; });
} else {
if (truthy(({ const Value t213225 = pops_84407; !truthy(t213225) ? t213225 : ({ const Value t213224 = ({ const Value t213223 = get(self, NM(454), SITE(133225)); !truthy(t213223) ? t213223 : Value(({ Value t213222 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); less(t213222, Value(((num(dt_84400) * 7.0) * num(pops_84407))), 0); })); }); truthy(t213224) ? t213224 : Value(((shift_84410 && (n3_84405 > 0.7)) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t213227 = ({ const Value t213226[] = {Value(0.4), Value(1.0)}; call(G.between3_3053, undefined, t213226, uint32_t(2)); }); set(self, NM(178), t213227, SITE(133226)); t213227; });
if (less(get(self, NM(178), SITE(133227)), Value(0.7), 1)) {
(void)({ const Value t213228 = self; ({ const Value t213229[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t213228, NM(3207), SITE(133228), t213229, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_84409 && equal(get(i_84403, NM(1884), SITE(133229)), TX(2549))) && less(get(t_84399, NM(1803), SITE(133230)), Value(0.35), 1)) && !truthy(get(i_84403, NM(1885), SITE(133231))))) {
{ double k_84418 = 0.0;
for (; (k_84418 < 4.0); (k_84418 = (k_84418 + 1.0))) {
(void)({ const Value t213231 = self; ({ const Value t213232[] = {Value(7.0), ({ Value t213233 = get(self, NM(297), SITE(133232)); add(t213233, (less(get(get(self, NM(99), SITE(133236)), NM(1805), SITE(133237)), Value(1.0), 1) ? Value((num(get(g_84402, NM(507), SITE(133233))) - 0.5)) : get(get(self, NM(99), SITE(133234)), NM(1805), SITE(133235)))); }), Value(0.5), ({ double t213234 = (num(v_84401) - 1.0); add(Value(t213234), call(G.bi_3052, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3051, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t213231, NM(762), SITE(133238), t213232, uint32_t(7)); }); });
} }
}
(void)({ const double t213236 = Jmax(num(ped_84406), ({ Value t213235 = get(self, NM(3184), SITE(133239)); (num(t213235) - (num(dt_84400) * 6.0)); })); set(self, NM(3184), Value(t213236), SITE(133240)); t213236; });
(void)({ const bool t213237 = less(get(t_84399, NM(2250), SITE(133241)), Value(0.0), 1); set(self, NM(3239), Value(t213237), SITE(133242)); t213237; });
if (less(get(self, NM(3191), SITE(133243)), Value(0.0), 1)) {
{
(void)({ const Value t213238 = self; const Value t213240 = get(t213238, NM(3191), SITE(133244)); const double t213241 = (num(t213240) - (num(dt_84400) * 0.9)); set(t213238, NM(3191), Value(t213241), SITE(133245)); t213241; });
if ((less(get(self, NM(3191), SITE(133246)), Value(0.72), 1) || (less(get(self, NM(3191), SITE(133247)), Value(0.2), 1) && less(get(self, NM(3191), SITE(133248)), Value(0.42), 0)))) {
{ Value k_84419 = ({ const Value t213243 = self; ({ const Value t213244[] = {Value(6.0), Value(60.0), dt_84400}; invoke(t213243, NM(2600), SITE(133249), t213244, uint32_t(3)); }); });
for (; truthy(({ const double t213245 = num(k_84419); k_84419 = Value((t213245 - 1.0)); t213245; })); ) {
(void)({ const Value t213246 = self; ({ const Value t213247[] = {Value(1.0), ({ Value t213248 = get(self, NM(297), SITE(133250)); add(t213248, Value((equal(get(self, NM(9), SITE(133253)), TX(1209)) ? (num(get(self, NM(1087), SITE(133251))) * 0.6) : (num(get(g_84402, NM(330), SITE(133252))) - 0.6)))); }), Value((num(get(g_84402, NM(401), SITE(133254))) * 0.72)), Value(({ double t213249 = (num(v_84401) - 1.5); (t213249 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t213250[] = {Value(6.0), Value(9.0)}; call(G.between3_3053, undefined, t213250, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t213246, NM(762), SITE(133255), t213247, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// function 131539
Value w14705(const Call& c) { (void)c;   const Value air_85678 = c.fn->held_()[0]; const Value x_85671 = c.fn->held_()[1]; const Value FIN_85675 = c.fn->held_()[2]; const Value end_85674 = c.fn->held_()[3]; const double P14_85679 = num(c.fn->held_()[4]); const double W6_85680 = num(c.fn->held_()[5]);  Value y_85691 = c[0]; Value l_85692 = c[1]; 
(void)({ const Value t216880 = (truthy(air_85678) ? TX(13322) : TX(317)); set(x_85671, NM(49), t216880, SITE(136743)); t216880; });
(void)({ const Value t216881 = x_85671; ({ const Value t216882[] = {Value(f14703(Value(0.0), P14_85679, FIN_85675, end_85674, W6_85680)), y_85691, Value(({ double t216883 = f14703(FIN_85675, P14_85679, FIN_85675, end_85674, W6_85680); (t216883 - f14703(Value(0.0), P14_85679, FIN_85675, end_85674, W6_85680)); })), Value(1.0)}; invoke(t216881, NM(235), SITE(136744), t216882, uint32_t(4)); }); });
{ double p_85693 = f14703(FIN_85675, P14_85679, FIN_85675, end_85674, W6_85680);
for (; ({ double t216885 = p_85693; (t216885 < f14703(end_85674, P14_85679, FIN_85675, end_85674, W6_85680)); }); (void)(p_85693 = (p_85693 + 7.0))) {
(void)({ const Value t216886 = x_85671; ({ const Value t216887[] = {Value(p_85693), y_85691, Value(3.0), Value(1.0)}; invoke(t216886, NM(235), SITE(136745), t216887, uint32_t(4)); }); });
} }
return undefined;
}
// seated 132921
Value w14860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86093 = c[0]; 
return ({ const Value t218477 = get(self, NM(512), SITE(138288)); const Value t218478 = get(c2_86093, NM(877), SITE(138289)); Value t218476 = element(t218477, t218478); if (!truthy(t218476)) { t218476 = made(SHAPE(2077), {Value(({ double t218481 = (less(({ const Value t218479 = self; invoke(t218479, NM(1274), SITE(138290), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t218481 * (0.15 + (0.7 * num(({ const Value t218480 = self; invoke(t218480, NM(1274), SITE(138291), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t218482 = self; invoke(t218482, NM(1274), SITE(138292), nullptr, uint32_t(0)); })))))}); put(t218477, t218478, t218476); } t218476; });
}
// function 133476
Value w15076(const Call& c) { Globals& G = *now_; (void)c;     Value e_86437 = c[0]; 
return Value(({ double t220317 = ({ double t220316 = ({ double t220314 = (truthy(({ const Value t220311[] = {e_86437, TX(13506), TX(13554)}; call(G.at9_3983, undefined, t220311, uint32_t(3)); })) ? 0.0 : 1.0); (t220314 * num(({ const Value t220312 = e_86437; ({ const Value t220313[] = {Value(8.0), Value(16.0)}; invoke(t220312, NM(350), SITE(139524), t220313, uint32_t(2)); }); }))); }); (t220316 * (1.0 - num(({ const Value t220315[] = {get(e_86437, NM(237), SITE(139525)), Value(6.0), Value(9.0)}; call(G.up3_3981, undefined, t220315, uint32_t(3)); })))); }); (t220317 * ((equal(get(e_86437, NM(1789), SITE(139526)), Value(6.0)) || equal(get(e_86437, NM(1789), SITE(139527)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 133544
Value w15133(const Call& c) { (void)c;     Value e_86497 = c[0]; 
return Value(1.0);
}
// function 133656
Value w15195(const Call& c) { (void)c;     Value e_86564 = c[0]; 
return Value(({ double t220986 = ({ double t220983 = ({ double t220980 = (truthy(({ const Value t220978 = get(e_86564, NM(1290), SITE(139863)); truthy(t220978) ? t220978 : Value(less(get(e_86564, NM(69), SITE(139864)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t220980 * num(({ Value t220979 = get(e_86564, NM(292), SITE(139865)); add(t220979, Value((0.8 * num(get(e_86564, NM(3417), SITE(139866)))))); }))); }); (t220983 * num(({ const Value t220981 = e_86564; ({ const Value t220982[] = {Value(180.0), Value(265.0)}; invoke(t220981, NM(368), SITE(139867), t220982, uint32_t(2)); }); }))); }); (t220986 * num(({ const Value t220984 = e_86564; ({ const Value t220985[] = {TX(13505), TX(177), TX(1684)}; invoke(t220984, NM(6), SITE(139868), t220985, uint32_t(3)); }); }))); }));
}
// function 133664
Value w15201(const Call& c) { (void)c;     Value e_86570 = c[0]; 
return Value(({ double t221027 = ({ double t221026 = ({ Value t221023 = ({ const Value t221019 = e_86570; ({ const Value t221020[] = {TX(77), TX(1760), TX(1573)}; invoke(t221019, NM(6), SITE(139886), t221020, uint32_t(3)); }); }); (num(t221023) * (truthy(({ const Value t221021 = e_86570; ({ const Value t221022[] = {TX(1569)}; invoke(t221021, NM(6), SITE(139887), t221022, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t221026 * num(({ const Value t221024 = e_86570; ({ const Value t221025[] = {Value(1.0), Value(6.0)}; invoke(t221024, NM(350), SITE(139888), t221025, uint32_t(2)); }); }))); }); (t221027 * (truthy(get(e_86570, NM(2881), SITE(139889))) ? 0.9 : 1.1)); }));
}
// function 133669
Value w15206(const Call& c) { (void)c;     Value e_86575 = c[0]; 
return Value((({ Value t221055 = ({ const Value t221051 = e_86575; ({ const Value t221052[] = {TX(77), TX(1760)}; invoke(t221051, NM(6), SITE(139901), t221052, uint32_t(2)); }); }); (num(t221055) * num(({ const Value t221053 = e_86575; ({ const Value t221054[] = {Value(2.0), Value(8.0)}; invoke(t221053, NM(350), SITE(139902), t221054, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133678
Value w15215(const Call& c) { (void)c;     Value e_86584 = c[0]; 
return Value((({ double t221107 = ({ double t221106 = ({ Value t221103 = ({ const bool t221101 = equal(get(e_86584, NM(348), SITE(139931)), TX(13524)); t221101 ? Value(t221101) : Value((0.8 * double(equal(get(e_86584, NM(348), SITE(139932)), TX(13543))))); }); (num(t221103) * ({ double t221102 = (num(get(e_86584, NM(3417), SITE(139933))) * 2.2); (t221102 + (0.5 * num(get(e_86584, NM(292), SITE(139934))))); })); }); (t221106 * num(({ const Value t221104 = e_86584; ({ const Value t221105[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t221104, NM(368), SITE(139935), t221105, uint32_t(3)); }); }))); }); (t221107 * double(less(get(e_86584, NM(70), SITE(139936)), Value(14.0), 1))); }) * 1.6));
}
// function 133738
Value w15285(const Call& c) { Globals& G = *now_; (void)c;     Value e_86654 = c[0]; 
return Value(({ double t221601 = ({ double t221598 = ({ Value t221595 = ({ const Value t221592 = e_86654; ({ const Value t221593[] = {Value(140.0), Value(280.0)}; invoke(t221592, NM(368), SITE(140207), t221593, uint32_t(2)); }); }); (num(t221595) * num(({ const Value t221594[] = {get(e_86654, NM(70), SITE(140208)), Value(24.0), Value(30.0)}; call(G.up4_4003, undefined, t221594, uint32_t(3)); }))); }); (t221598 * num(({ const Value t221596 = e_86654; ({ const Value t221597[] = {Value(6.0), Value(20.0)}; invoke(t221596, NM(350), SITE(140209), t221597, uint32_t(2)); }); }))); }); (t221601 * num(({ const Value t221599 = e_86654; ({ const Value t221600[] = {TX(1904), TX(13515), TX(97)}; invoke(t221599, NM(6), SITE(140210), t221600, uint32_t(3)); }); }))); }));
}
// clear 133754
Value w15292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t221629 = 0.0; set(self, NM(93), Value(t221629), SITE(140236)); t221629; });
(void)({ const Value t221630 = Value(array()); set(self, NM(757), t221630, SITE(140237)); t221630; });
(void)({ const Value t221631 = Value(array()); set(self, NM(1837), t221631, SITE(140238)); t221631; });
(void)({ const Value t221632 = construct(global(NM(369), SITE(140239)), nullptr, uint32_t(0)); set(self, NM(2677), t221632, SITE(140240)); t221632; });
(void)({ const Value t221633 = construct(global(NM(369), SITE(140241)), nullptr, uint32_t(0)); set(self, NM(37), t221633, SITE(140242)); t221633; });
(void)({ const Value t221634 = construct(global(NM(369), SITE(140243)), nullptr, uint32_t(0)); set(self, NM(3420), t221634, SITE(140244)); t221634; });
(void)({ const Value t221635 = Value(array()); set(self, NM(3421), t221635, SITE(140245)); t221635; });
(void)({ const double t221636 = 0.0; set(self, NM(3099), Value(t221636), SITE(140246)); t221636; });
(void)({ const double t221637 = 0.0; set(self, NM(469), Value(t221637), SITE(140247)); t221637; });
(void)({ const double t221639 = (8.0 + (20.0 * num(({ const Value t221638 = self; invoke(t221638, NM(1274), SITE(140248), nullptr, uint32_t(0)); })))); set(self, NM(433), Value(t221639), SITE(140249)); t221639; });
(void)({ const double t221640 = 0.0; set(self, NM(497), Value(t221640), SITE(140250)); t221640; });
(void)({ const double t221641 = (-9.0); set(self, NM(351), Value(t221641), SITE(140251)); t221641; });
(void)({ const double t221642 = (-1000000000.0); set(self, NM(3422), Value(t221642), SITE(140252)); t221642; });
(void)({ const bool t221643 = false; set(self, NM(3423), Value(t221643), SITE(140253)); t221643; });
(void)({ const Value t221644 = null; set(self, NM(1609), t221644, SITE(140254)); t221644; });
(void)({ const double t221645 = (-1000000000.0); set(self, NM(1301), Value(t221645), SITE(140255)); t221645; });
(void)({ const double t221646 = (-1000000000.0); set(self, NM(2616), Value(t221646), SITE(140256)); t221646; });
(void)({ const Value t221647 = Value(array()); set(self, NM(1386), t221647, SITE(140257)); t221647; });
(void)({ const Value t221648 = null; set(self, NM(586), t221648, SITE(140258)); t221648; });
(void)({ const double t221649 = 0.0; set(self, NM(764), Value(t221649), SITE(140259)); t221649; });
(void)({ const double t221650 = 0.0; set(self, NM(3413), Value(t221650), SITE(140260)); t221650; });
(void)({ const Value t221651 = Value(object()); set(self, NM(1868), t221651, SITE(140261)); t221651; });
(void)({ const Value t221652 = Value(object()); set(self, NM(3424), t221652, SITE(140262)); t221652; });
(void)({ const double t221653 = 0.0; set(self, NM(3425), Value(t221653), SITE(140263)); t221653; });
(void)({ const Value t221654 = null; set(self, NM(3426), t221654, SITE(140264)); t221654; });
(void)({ const Value t221655 = null; set(self, NM(353), t221655, SITE(140265)); t221655; });
(void)({ const double t221657 = (70.0 + (90.0 * num(({ const Value t221656 = self; invoke(t221656, NM(1274), SITE(140266), nullptr, uint32_t(0)); })))); set(self, NM(1494), Value(t221657), SITE(140267)); t221657; });
(void)({ const Value t221658 = Value(array()); set(self, NM(184), t221658, SITE(140268)); t221658; });
(void)({ const double t221659 = 3.0; set(self, NM(59), Value(t221659), SITE(140269)); t221659; });
(void)({ const Value t221661 = ({ const Value t221660 = get(self, NM(1680), SITE(140270)); !t221660.none() ? t221660 : Value(0.0); }); set(self, NM(1680), t221661, SITE(140271)); t221661; });
return undefined;
}
// warm 134569
Value w15391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_87050 = c[0]; 
if (truthy(({ const Value t223113 = ({ const bool t223112 = less(get(self, NM(90), SITE(141616)), Value(0.004), 1); !t223112 ? Value(t223112) : ({ const Value t223111 = self; invoke(t223111, NM(3382), SITE(141617), nullptr, uint32_t(0)); }); }); !truthy(t223113) ? t223113 : Value(equal(get(get(get(self, NM(155), SITE(141618)), NM(3377), SITE(141619)), NM(494), SITE(141620)), TX(13496))); }))) {
for (Walk t223114(({ const Value t223115 = L2_87050; ({ const Value t223116[] = {Value(0.0), Value(6.0)}; invoke(t223115, NM(187), SITE(141621), t223116, uint32_t(2)); }); })); t223114.next();) { Value k_87051 = t223114.now();
(void)({ const Value t223117 = self; ({ const Value t223118[] = {k_87051}; invoke(t223117, NM(1213), SITE(141622), t223118, uint32_t(1)); }); });
}
}
return undefined;
}
// D9 135027
Value f15448(Value s2_87233, Value c2_87220) { 
Value d_87234 = ({ const Value t223863 = c2_87220; ({ const Value t223864[] = {Value(0.4)}; invoke(t223863, NM(3393), SITE(142378), t223864, uint32_t(1)); }); });
(void)({ const Value t223865 = s2_87233; set(get(d_87234, NM(3394), SITE(142379)), NM(470), t223865, SITE(142380)); t223865; });
return d_87234;
}
// function 135924
Value w15558(const Call& c) { (void)c;     Value x_87682 = c[0]; Value y_87683 = c[1]; 
return Value((({ Value t225147 = get(element(x_87682, 1.0), NM(18), SITE(143546)); less(t225147, get(element(y_87683, 1.0), NM(18), SITE(143547)), 0); }) ? (-1.0) : 1.0));
}
// flat9 138489
Value w15766(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_88774 = c.fn->held_()[0]; const Value box10_88788 = c.fn->held_()[1]; const Value st4_88787 = c.fn->held_()[2];   
return f1872(x_88774, box10_88788, get(self, NM(90), SITE(147247)), st4_88787);
}
// mix16 138748
Value w15798(const Call& c) { (void)c;     Value a2_88908 = c[0]; Value b_88909 = c[1]; Value u_88910 = c[2]; 
return add(a2_88908, Value(((num(b_88909) - num(a2_88908)) * num(u_88910))));
}
// raw 138968
Value w15822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88983 = c[0]; Value code_88984 = c[1]; 
if (!truthy(code_88984)) {
return Value(0.0);
}
if (truthy(({ const Value t229182 = code_88984; ({ const Value t229183[] = {TX(25)}; invoke(t229182, NM(241), SITE(147569), t229183, uint32_t(1)); }); }))) {
return ({ const Value t229184 = global(NM(39), SITE(147570)); ({ Arr* t229185 = array(1); spread(t229185, ({ const Value t229187 = ({ const Value t229186[] = {code_88984}; call(G.codes_4122, undefined, t229186, uint32_t(1)); }); ({ const Value t229188[] = {Value(function(w15823, "", 1, {p_88983, self}, 2))}; invoke(t229187, NM(41), SITE(147571), t229188, uint32_t(1)); }); })); const Value t229185r = invoke(t229184, NM(252), SITE(147572), t229185->a, uint32_t(t229185->n)); keep(t229185); t229185r; }); });
}
if (equal(element(code_88984, 0.0), TX(555))) {
{
Value b_88989 = ({ Value t229191 = get(p_88983, NM(2395), SITE(147573)); element(t229191, num(({ const Value t229189 = code_88984; ({ const Value t229190[] = {Value(1.0)}; invoke(t229189, NM(187), SITE(147574), t229190, uint32_t(1)); }); }))); });
return (truthy(b_88989) ? ({ const Value t229192 = get(b_88989, NM(470), SITE(147575)); truthy(t229192) ? t229192 : Value((truthy(get(b_88989, NM(3549), SITE(147576))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_88985 = num(({ const Value t229193 = code_88984; ({ const Value t229194[] = {Value(1.0), Value((-1.0))}; invoke(t229193, NM(187), SITE(147577), t229194, uint32_t(2)); }); })); Value v_88986 = ({ const Value t229195 = element(get(p_88983, NM(3580), SITE(147578)), i_88985); !t229195.none() ? t229195 : Value(0.0); }); Value r_88987 = ({ const Value t229196 = element(get(self, NM(433), SITE(147579)), i_88985); !t229196.none() ? t229196 : Value(0.0); });
return (truthy(({ const Value t229201 = code_88984; ({ const Value t229202[] = {TX(4406)}; invoke(t229201, NM(1028), SITE(147580), t229202, uint32_t(1)); }); })) ? ({ const Value t229197[] = {Value(({ double t229198 = (num(v_88986) - num(r_88987)); (t229198 / (1.0 - num(r_88987))); }))}; call(G.clamp26_4131, undefined, t229197, uint32_t(1)); }) : ({ const Value t229199[] = {Value(({ double t229200 = (num(r_88987) - num(v_88986)); (t229200 / num(add(Value(1.0), r_88987))); }))}; call(G.clamp26_4131, undefined, t229199, uint32_t(1)); }));
}
// function 140913
Value w16101(const Call& c) { (void)c;   const Value f3_89461 = c.fn->held_()[0];  Value y_89463 = c[0]; 
return Value(equal(get(y_89463, NM(154), SITE(148430)), f3_89461));
}
// buyback 141559
Value w16162(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89670 = c[0]; 
Value e_89671 = get(s2_89670, NM(1899), SITE(149118));
(void)({ const Value t231195[] = {({ const bool t231199 = equal(({ Value t231197; t231197 = ({ const Value t231198 = e_89671; if (t231198.none()) goto L231196; get(t231198, NM(1681), SITE(149119)); }); L231196: t231197; }), TX(3088)); !t231199 ? Value(t231199) : get(e_89671, NM(1995), SITE(149120)); }), TX(14110)}; call(G.need2_4307, undefined, t231195, uint32_t(2)); });
(void)({ const Value t231200[] = {s2_89670, get(e_89671, NM(1959), SITE(149121))}; call(G.cash_4310, undefined, t231200, uint32_t(2)); });
(void)f4391(s2_89670, Value((-num(get(e_89671, NM(1959), SITE(149122))))), TX(3065));
(void)({ const bool t231201 = false; set(e_89671, NM(1995), Value(t231201), SITE(149123)); t231201; });
(void)({ const Value t231203 = ({ const Value t231202[] = {s2_89670, get(e_89671, NM(1967), SITE(149124))}; call(G.nameOf_4249, undefined, t231202, uint32_t(2)); }); set(e_89671, NM(1986), t231203, SITE(149125)); t231203; });
(void)({ const Value t231204 = get(e_89671, NM(1640), SITE(149126)); set(e_89671, NM(3629), t231204, SITE(149127)); t231204; });
(void)({ const Value t231206 = add(({ const Value t231205 = get(e_89671, NM(2290), SITE(149128)); truthy(t231205) ? t231205 : Value(0.0); }), Value(1.0)); set(e_89671, NM(2290), t231206, SITE(149129)); t231206; });
(void)({ const Value t231207 = get(e_89671, NM(1904), SITE(149130)); ({ const Value t231208[] = {TX(14111)}; invoke(t231207, NM(5), SITE(149131), t231208, uint32_t(1)); }); });
(void)({ const bool t231209 = true; set(e_89671, NM(1977), Value(t231209), SITE(149132)); t231209; });
(void)({ const Value t231210 = TX(3081); set(e_89671, NM(1681), t231210, SITE(149133)); t231210; });
(void)f4502(s2_89670);
return undefined;
}
// function 141819
Value w16197(const Call& c) { Globals& G = *now_; (void)c;   const double mine4_89726 = num(c.fn->held_()[0]);  Value i2_89729 = c[0]; 
return ({ const Value t231307 = ({ const Value t231306 = element(G.T3_4166, i2_89729); !truthy(t231306) ? t231306 : Value(((num(element(get(element(G.T3_4166, i2_89729), NM(1774), SITE(149230)), 2.0)) / mine4_89726) > 0.9)); }); !truthy(t231307) ? t231307 : Value(((num(element(get(element(G.T3_4166, i2_89729), NM(1774), SITE(149231)), 2.0)) / mine4_89726) < 1.3)); });
}
// cond 142618
Value w16222(const Call& c) { (void)c;     Value v_89784 = c[0]; 
return (less(v_89784, Value(0.0), 2) ? TX(4539) : (less(v_89784, Value(15.0), 0) ? TX(14151) : (less(v_89784, Value(38.0), 0) ? TX(14152) : (less(v_89784, Value(60.0), 0) ? TX(14153) : (less(v_89784, Value(82.0), 0) ? TX(2609) : TX(4537))))));
}
// function 142764
Value w16314(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_89972 = c.fn->held_()[0]; const Value c2_89935 = c.fn->held_()[1]; const Value k_89936 = c.fn->held_()[2]; const bool away3_89938 = truthy(c.fn->held_()[3]);  Value h4_89973 = c[0]; 
return ({ const Value t232332[] = {({ Value t232333 = element(made(SHAPE(2299), {TX(14430), TX(14431), TX(14432)}), f3_89972); add(t232333, (equal(h4_89973, TX(2704)) ? TX(26) : TX(14433))); }), listed({TX(4249), get(c2_89935, NM(1), SITE(150315)), f3_89972, h4_89973}), made(SHAPE(644), {({ const Value t232334[] = {get(c2_89935, NM(78), SITE(150316)), h4_89973}; call(G.finalPrice_4314, undefined, t232334, uint32_t(2)); }), Value((equal(h4_89973, TX(2704)) ? 1.0 : 0.0)), (truthy(({ const Value t232337 = ({ const Value t232336 = get(c2_89935, NM(1812), SITE(150318)); !truthy(t232336) ? t232336 : Value(equal(get(k_89936, NM(1811), SITE(150319)), f3_89972)); }); !truthy(t232337) ? t232337 : get(k_89936, NM(590), SITE(150320)); })) ? glue({TX(14434), ({ const Value t232335[] = {get(k_89936, NM(590), SITE(150317))}; call(G.sec4_4152, undefined, t232335, uint32_t(1)); }), TX(3156)}) : TX(14435)), (truthy(({ const bool t232338 = away3_89938; t232338 ? Value(t232338) : get(c2_89935, NM(1804), SITE(150321)); })) ? TX(2634) : TX(26))})}; call(G.ch_4359, undefined, t232332, uint32_t(3)); });
}
// race 142854
Value w16371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_90065 = c[0]; const Value t232642 = c[1]; needObject(t232642); Value began_90066 = get(t232642, NM(3638), SITE(150659)); Value done2_90067 = get(t232642, NM(825), SITE(150660)); Value home2_90068 = get(t232642, NM(420), SITE(150661)); 
const Value t232643 = get(self, NM(3285), SITE(150662)); needObject(t232643); Value S37_90069 = get(t232643, NM(616), SITE(150663)); Value applyCar2_90070 = get(t232643, NM(3639), SITE(150664)); Value go4_90071 = get(t232643, NM(886), SITE(150665)); Value l_90072 = ({ const Value t232645 = ({ Value t232644 = G.LEVELS3_3523; element(t232644, get(run9_90065, NM(395), SITE(150666))); }); truthy(t232645) ? t232645 : element(G.LEVELS3_3523, 1.0); });
(void)({ const Value t232646 = self; ({ const Value t232647[] = {made(SHAPE(2315), {run9_90065, get(run9_90065, NM(898), SITE(150667)), began_90066, done2_90067, home2_90068})}; invoke(t232646, NM(425), SITE(150668), t232647, uint32_t(1)); }); });
(void)({ const Value t232648 = get(run9_90065, NM(1300), SITE(150669)); set(S37_90069, NM(1300), t232648, SITE(150670)); t232648; });
(void)({ const Value t232649 = get(run9_90065, NM(395), SITE(150671)); set(S37_90069, NM(395), t232649, SITE(150672)); t232649; });
(void)({ const double t232650 = double(equal(get(run9_90065, NM(221), SITE(150673)), TX(3082))); set(S37_90069, NM(1664), Value(t232650), SITE(150674)); t232650; });
(void)({ const Value t232656 = ({ Obj* t232651 = object(7); copyInto(t232651, get(l_90072, NM(150), SITE(150675))); t232651->put(NM(204), get(get(S37_90069, NM(2184), SITE(150676)), NM(204), SITE(150677))); t232651->put(NM(1017), get(get(S37_90069, NM(2184), SITE(150678)), NM(1017), SITE(150679))); t232651->put(NM(233), get(get(S37_90069, NM(2184), SITE(150680)), NM(233), SITE(150681))); copyInto(t232651, ({ const Value t232652 = global(NM(2), SITE(150682)); ({ const Value t232653[] = {({ const Value t232654 = G.TASTE_3522; ({ const Value t232655[] = {Value(function(w16372, "", 1, {S37_90069}, 2))}; invoke(t232654, NM(41), SITE(150683), t232655, uint32_t(1)); }); })}; invoke(t232652, NM(1053), SITE(150684), t232653, uint32_t(1)); }); })); t232651->put(NM(2185), Value(2.0)); t232651->put(NM(1983), Value(1.0)); Value{t232651}; }); set(S37_90069, NM(2184), t232656, SITE(150685)); t232656; });
(void)({ Value t232662 = get(S37_90069, NM(2158), SITE(150689)); ({ const double t232661 = (truthy(get(run9_90065, NM(431), SITE(150688))) ? 62.0 : Jmax(40.0, ({ double t232660 = G.ROOM11_4371; (t232660 + ({ double t232659 = ({ Value t232658 = ({ const Value t232657 = get(self, NM(2175), SITE(150686)); truthy(t232657) ? t232657 : Value(80.0); }); (num(t232658) - G.ROOM11_4371); }); (t232659 * std::exp(((-num(get(run9_90065, NM(1991), SITE(150687)))) / 15.0))); })); }))); set(t232662, NM(2175), Value(t232661), SITE(150690)); t232661; }); });
(void)({ const Value t232663 = TX(15); set(S37_90069, NM(988), t232663, SITE(150691)); t232663; });
(void)({ const Value t232664[] = {TX(15)}; call(go4_90071, undefined, t232664, uint32_t(1)); });
(void)call(applyCar2_90070, undefined, nullptr, uint32_t(0));
(void)({ const bool t232665 = true; set(get(S37_90069, NM(2158), SITE(150692)), NM(171), Value(t232665), SITE(150693)); t232665; });
(void)({ const Value t232666 = get(self, NM(3285), SITE(150694)); ({ const Value t232667[] = {get(run9_90065, NM(272), SITE(150695)), get(S37_90069, NM(78), SITE(150696)), ({ Value t232669; t232669 = ({ const Value t232670 = get(run9_90065, NM(1968), SITE(150697)); if (t232670.none()) goto L232668; get(t232670, NM(78), SITE(150698)); }); L232668: t232669; })}; invoke(t232666, NM(1980), SITE(150699), t232667, uint32_t(3)); }); });
return undefined;
}
// function 144171
Value w16508(const Call& c) { (void)c;     Value c2_90442 = c[0]; 
return ({ const Value t233670 = c2_90442; ({ const Value t233671[] = {TX(620), Value(function(w16509, "", 1, {c2_90442}, 2))}; invoke(t233670, NM(2073), SITE(151852), t233671, uint32_t(2)); }); });
}
// function 144438
Value w16594(const Call& c) { (void)c;     Value p2_90562 = c[0]; 
(void)({ const Value t233881 = p2_90562; ({ const Value t233882[] = {TX(14639), TX(14640)}; invoke(t233881, NM(755), SITE(152067), t233882, uint32_t(2)); }); });
{ double n3_90563 = 0.0;
for (; (n3_90563 < 7.0); (n3_90563 = (n3_90563 + 1.0))) {
(void)({ const Value t233884 = p2_90562; ({ const Value t233885[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_90563 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_90563 * 0.034)))})}), TX(14641), Value(0.008)}; invoke(t233884, NM(156), SITE(152068), t233885, uint32_t(3)); }); });
} }
return undefined;
}
// lathe 144579
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value p_90576 = c[0]; Value t_90577 = c[1]; Value t233900 = c[2]; if (t233900.undef()) t233900 = Value(object()); Value s2_90578 = t233900; 
(void)({ const Value t233901 = p_90576; ({ const Value t233902[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t233901, NM(281), SITE(152087), t233902, uint32_t(3)); }); });
(void)({ const Value t233903 = p_90576; ({ const Value t233904[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t233905 = p_90576; ({ const Value t233906[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(14642)}), listed({Value(1.0), TX(14643)})}; invoke(t233905, NM(192), SITE(152088), t233906, uint32_t(6)); }); })}; invoke(t233903, NM(97), SITE(152089), t233904, uint32_t(5)); }); });
(void)({ const Value t233907 = p_90576; ({ const Value t233908[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(14644)}; invoke(t233907, NM(97), SITE(152090), t233908, uint32_t(5)); }); });
(void)({ const Value t233909 = p_90576; ({ const Value t233910[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(14644)}; invoke(t233909, NM(97), SITE(152091), t233910, uint32_t(5)); }); });
(void)({ const Value t233911 = p_90576; ({ const Value t233912[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4456}; invoke(t233911, NM(80), SITE(152092), t233912, uint32_t(4)); }); });
(void)({ const Value t233913 = p_90576; ({ const Value t233914[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4456}; invoke(t233913, NM(80), SITE(152093), t233914, uint32_t(4)); }); });
(void)({ const Value t233915 = p_90576; ({ const Value t233916[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(14645)}; invoke(t233915, NM(97), SITE(152094), t233916, uint32_t(5)); }); });
(void)({ const Value t233917 = p_90576; ({ const Value t233918[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(14646)}; invoke(t233917, NM(97), SITE(152095), t233918, uint32_t(5)); }); });
for (Walk t233919(listed({Value(0.12), Value(0.9)})); t233919.next();) { Value a2_90582 = t233919.now();
(void)({ const Value t233920 = p_90576; ({ const Value t233921[] = {a2_90582, Value(0.735), Value(0.12), Value(0.07), TX(14647)}; invoke(t233920, NM(97), SITE(152096), t233921, uint32_t(5)); }); });
}
(void)({ const Value t233922 = p_90576; ({ const Value t233923[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(14648)}; invoke(t233922, NM(97), SITE(152097), t233923, uint32_t(5)); }); });
(void)({ const Value t233924 = p_90576; ({ const Value t233925[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(14649), Value(0.008)}; invoke(t233924, NM(156), SITE(152098), t233925, uint32_t(3)); }); });
(void)({ const Value t233926 = p_90576; ({ const Value t233927[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t233928 = p_90576; ({ const Value t233929[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(14650)}), listed({Value(1.0), TX(14651)})}; invoke(t233928, NM(192), SITE(152099), t233929, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t233926, NM(97), SITE(152100), t233927, uint32_t(7)); }); });
(void)({ const Value t233930 = p_90576; ({ const Value t233931[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(14652), Value(1.0), Value(0.02)}; invoke(t233930, NM(97), SITE(152101), t233931, uint32_t(7)); }); });
(void)({ const Value t233932 = p_90576; ({ const Value t233933[] = {TX(14653), Value(0.19), Value(0.99), Value(0.036), TX(13117)}; invoke(t233932, NM(93), SITE(152102), t233933, uint32_t(5)); }); });
(void)({ const Value t233934 = p_90576; ({ const Value t233935[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_4443}; invoke(t233934, NM(80), SITE(152103), t233935, uint32_t(4)); }); });
(void)({ const Value t233936 = p_90576; ({ const Value t233937[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_4443}; invoke(t233936, NM(80), SITE(152104), t233937, uint32_t(4)); }); });
double w_90579 = (truthy(get(s2_90578, NM(335), SITE(152105))) ? (num(t_90577) * 31.0) : 0.4); double r_90580 = 0.062;
(void)({ const Value t233938 = p_90576; ({ const Value t233939[] = {Value(0.36), Value((0.975 - r_90580)), Value(0.07), Value((2.0 * r_90580)), TX(5715), Value(1.0), Value(0.008)}; invoke(t233938, NM(97), SITE(152106), t233939, uint32_t(7)); }); });
{ double n3_90583 = 0.0;
for (; (n3_90583 < 3.0); (n3_90583 = (n3_90583 + 1.0))) {
{
double y_90584 = (0.975 + ((std::sin((w_90579 + (({ double t233941 = n3_90583; (t233941 * num(G.TAU69_4439)); }) / 3.0))) * r_90580) * 0.72));
if ((std::cos((w_90579 + (({ double t233942 = n3_90583; (t233942 * num(G.TAU69_4439)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t233943 = p_90576; ({ const Value t233944[] = {Value(0.425), Value((y_90584 - 0.012)), Value(0.03), Value(0.024), TX(13018)}; invoke(t233943, NM(97), SITE(152107), t233944, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t233945 = p_90576; ({ const Value t233946[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_90578, NM(335), SITE(152108))) ? TX(3942) : TX(14654)), Value(1.0)}; invoke(t233945, NM(97), SITE(152109), t233946, uint32_t(6)); }); });
if (truthy(get(s2_90578, NM(335), SITE(152110)))) {
(void)({ const Value t233947 = p_90576; ({ const Value t233948[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_90579))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_90579))))})}), TX(3783), Value(0.006)}; invoke(t233947, NM(156), SITE(152111), t233948, uint32_t(3)); }); });
}
double X_90581 = (truthy(get(s2_90578, NM(335), SITE(152112))) ? (0.56 - (0.1 * Jmod((num(t_90577) * 0.16), 1.0))) : 0.62);
(void)({ const Value t233949 = p_90576; ({ const Value t233950[] = {Value((X_90581 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(14655)}; invoke(t233949, NM(97), SITE(152113), t233950, uint32_t(5)); }); });
(void)({ const Value t233951 = p_90576; ({ const Value t233952[] = {Value(X_90581), Value(0.905), Value(0.1), Value(0.07), TX(3693)}; invoke(t233951, NM(97), SITE(152114), t233952, uint32_t(5)); }); });
(void)({ const Value t233953 = p_90576; ({ const Value t233954[] = {listed({listed({Value(X_90581), Value(0.965)}), listed({Value((X_90581 - 0.035)), Value(0.968)})}), TX(3469), Value(0.016)}; invoke(t233953, NM(156), SITE(152115), t233954, uint32_t(3)); }); });
(void)({ const Value t233955 = p_90576; ({ const Value t233956[] = {Value(X_90581), Value(0.77), Value(0.15), Value(0.085), TX(14656)}; invoke(t233955, NM(97), SITE(152116), t233956, uint32_t(5)); }); });
(void)({ const Value t233957 = p_90576; ({ const Value t233958[] = {Value((X_90581 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL8_4460, Value(0.01)}; invoke(t233957, NM(80), SITE(152117), t233958, uint32_t(6)); }); });
(void)({ const Value t233959 = p_90576; ({ const Value t233960[] = {Value((X_90581 + 0.05)), Value(0.81), Value(0.01), G.STEEL8_4460, Value(0.0)}; invoke(t233959, NM(80), SITE(152118), t233960, uint32_t(5)); }); });
(void)({ const Value t233961 = p_90576; ({ const Value t233962[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(14657), Value(1.0), Value(0.02)}; invoke(t233961, NM(97), SITE(152119), t233962, uint32_t(7)); }); });
(void)({ const Value t233963 = p_90576; ({ const Value t233964[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL8_4460}; invoke(t233963, NM(97), SITE(152120), t233964, uint32_t(5)); }); });
(void)({ const Value t233965 = p_90576; ({ const Value t233966[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL8_4460, Value(0.01)}; invoke(t233965, NM(80), SITE(152121), t233966, uint32_t(6)); }); });
(void)({ const Value t233967 = p_90576; ({ const Value t233968[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3693), Value(0.016)}; invoke(t233967, NM(215), SITE(152122), t233968, uint32_t(3)); }); });
(void)({ const Value t233969 = p_90576; ({ const Value t233970[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN4_4457}; invoke(t233969, NM(571), SITE(152123), t233970, uint32_t(2)); }); });
if (truthy(get(s2_90578, NM(335), SITE(152124)))) {
{
(void)({ const Value t233971 = p_90576; ({ const Value t233972[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t233971, NM(280), SITE(152125), t233972, uint32_t(6)); }); });
{ double n3_90585 = 0.0;
for (; (n3_90585 < 4.0); (n3_90585 = (n3_90585 + 1.0))) {
{
Value u_90586 = f45(t_90577, 1.3, n3_90585, Value(4.0), undefined);
(void)({ const Value t233974 = p_90576; ({ const Value t233975[] = {Value(((X_90581 - 0.03) + (num(u_90586) * 0.05))), Value((0.95 - (num(u_90586) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_90585) & i32(1.0))))), Value(n3_90585), Value((n3_90585 + 4.4)), TX(14658), Value(0.005)}; invoke(t233974, NM(146), SITE(152126), t233975, uint32_t(7)); }); });
}
} }
}
}
{ double n3_90587 = 0.0;
for (; (n3_90587 < 7.0); (n3_90587 = (n3_90587 + 1.0))) {
(void)({ const Value t233977 = p_90576; ({ const Value t233978[] = {Value((0.4 + (n3_90587 * 0.045))), Value(0.745), Value(0.013), Value(n3_90587), Value((n3_90587 + 4.0)), TX(14659), Value(0.004)}; invoke(t233977, NM(146), SITE(152127), t233978, uint32_t(7)); }); });
} }
return undefined;
}
// function 145155
Value w16653(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90738 = c.fn->held_()[0];  Value p_90739 = c[0]; 
if (!truthy(get(get(c2_90738, NM(81), SITE(152384)), NM(3666), SITE(152385)))) {
(void)({ const Value t234424[] = {p_90739, get(c2_90738, NM(93), SITE(152386)), get(get(c2_90738, NM(81), SITE(152387)), NM(3667), SITE(152388))}; call(G.kettle_4466, undefined, t234424, uint32_t(3)); });
}
return undefined;
}
// function 145466
Value w16711(const Call& c) { (void)c;   const Value P14_90901 = c.fn->held_()[0];  Value p_90905 = c[0]; 
return ({ const Value t234774 = p_90905; ({ const Value t234775[] = {Value((num(get(P14_90901, NM(420), SITE(152680))) - 0.3)), Value(1.2), Value(function(w16712, "", 1, {}, 2))}; invoke(t234774, NM(404), SITE(152681), t234775, uint32_t(3)); }); });
}
// LIVE 145609
Value w16778(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_4523;
}
// function 146049
Value w16813(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91023 = c.fn->held_()[0];  Value p_91038 = c[0]; 
(void)({ const Value t235161 = p_91038; ({ const Value t235162[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1432), G.INK12_4511, Value(0.01)}; invoke(t235161, NM(97), SITE(152987), t235162, uint32_t(7)); }); });
(void)({ const Value t235163 = p_91038; ({ const Value t235164[] = {Value(toStr(get(get(c2_91023, NM(81), SITE(152988)), NM(1638), SITE(152989)))), Value(0.35), Value(0.1), Value(0.2), TX(14801), TX(34), Value(600.0)}; invoke(t235163, NM(93), SITE(152990), t235164, uint32_t(7)); }); });
return undefined;
}
// has7 146155
Value w16840(const Call& c) { Globals& G = *now_; (void)c;     Value H5_91105 = c[0]; Value k_91106 = c[1]; 
return Value(({ Value t235317 = ({ const Value t235314 = ({ Value t235312; t235312 = ({ const Value t235313 = H5_91105; if (t235313.none()) goto L235311; get(t235313, NM(1862), SITE(153138)); }); L235311: t235312; }); !t235314.none() ? t235314 : Value(25.0); }); less(t235317, element(({ const Value t235315 = G.OWNED_4545; ({ const Value t235316[] = {Value(function(w16841, "", 1, {k_91106}, 2))}; invoke(t235315, NM(326), SITE(153139), t235316, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 146815
Value w16904(const Call& c) { (void)c;   const Value c2_91264 = c.fn->held_()[0]; const double u_91265 = num(c.fn->held_()[1]);  Value p_91267 = c[0]; 
return ({ const Value t235847 = p_91267; ({ const Value t235848[] = {Value(0.0), Value(0.0), Value(function(w16905, "", 1, {c2_91264}, 2)), Value((num(get(c2_91264, NM(93), SITE(153482))) * ((u_91265 < 0.7) ? 2.0 : 0.0)))}; invoke(t235847, NM(404), SITE(153483), t235848, uint32_t(4)); }); });
}
// function 146996
Value w16928(const Call& c) { (void)c;     Value p2_91335 = c[0]; 
for (Walk t236035(listed({Value((-0.12)), Value(0.12)})); t236035.next();) { Value a2_91336 = t236035.now();
(void)({ const Value t236036 = p2_91335; ({ const Value t236037[] = {listed({listed({Value((-1.05)), a2_91336}), listed({Value(1.05), a2_91336})}), TX(4021), Value(0.03)}; invoke(t236036, NM(215), SITE(153632), t236037, uint32_t(3)); }); });
}
{ double n3_91337 = 0.0;
for (; (n3_91337 < 8.0); (n3_91337 = (n3_91337 + 1.0))) {
(void)({ const Value t236039 = p2_91335; ({ const Value t236040[] = {Value(((-0.9) + (n3_91337 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(2467)}; invoke(t236039, NM(97), SITE(153633), t236040, uint32_t(5)); }); });
} }
return undefined;
}
// at 147042
Value w16942(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91370 = c.fn->held_()[0]; const Value w_91368 = c.fn->held_()[1]; const Value P14_91367 = c.fn->held_()[2];  Value t_91371 = c[0]; 
Value u_91372 = ({ const Value t236153[] = {Value(((num(t_91371) - num(t0_91370)) / 1.6))}; call(G.clamp36_4529, undefined, t236153, uint32_t(1)); }); double v_91373 = (num(t_91371) - num(t0_91370));
return made(SHAPE(2353), {({ const Value t236154 = w_91368; ({ const Value t236155[] = {t_91371}; invoke(t236154, NM(6), SITE(153716), t236155, uint32_t(1)); }); }), (truthy(({ const Value t236156[] = {t_91371, t0_91370, add(t0_91370, Value(2.2))}; call(G.on5_4535, undefined, t236156, uint32_t(3)); })) ? listed({Value(function(w16943, "", 1, {P14_91367, u_91372, Value(v_91373)}, 2))}) : Value(array()))});
}
// function 147289
Value w16987(const Call& c) { (void)c;   Box* n3_91476 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_91477 = c[0]; 
(void)({ const Value t236480 = p3_91477; ({ const Value t236481[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4054)}; invoke(t236480, NM(97), SITE(153900), t236481, uint32_t(5)); }); });
(void)({ const Value t236482 = p3_91477; ({ const Value t236483[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(14964), Value(0.0)}; invoke(t236482, NM(97), SITE(153901), t236483, uint32_t(6)); }); });
(void)({ const Value t236484 = p3_91477; ({ const Value t236485[] = {Value(0.016), Value(0.027), Value(0.01), TX(2467), Value(0.0)}; invoke(t236484, NM(80), SITE(153902), t236485, uint32_t(5)); }); });
(void)({ const Value t236486 = p3_91477; ({ const Value t236487[] = {glue({TX(14965)}), Value(0.0), ({ Value t236488 = listed({TX(2446), TX(2504), TX(2505)}); element(t236488, Jmod(num(n3_91476->v), 3.0)); }), Value(0.008)}; invoke(t236486, NM(755), SITE(153903), t236487, uint32_t(4)); }); });
return undefined;
}
// loader 147590
Value w17031(const Call& c) { Globals& G = *now_; (void)c;     Value p_91615 = c[0]; Value t_91616 = c[1]; Value u_91617 = c[2]; Value load_91618 = c[3]; Value t236896 = c[4]; if (t236896.undef()) t236896 = Value(function(w17032, "what", 1, {}, 2)); Value what_91619 = t236896; 
double hy2_91621 = (0.5 + (num(u_91617) * 1.5)); Value lamp8_91622 = TX(13174);
(void)({ const Value t236897 = p_91615; ({ const Value t236898[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t236897, NM(281), SITE(154161), t236898, uint32_t(3)); }); });
(void)({ const Value t236899 = p_91615; ({ const Value t236900[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_91621 + 0.22))})}), TX(15032), Value(0.13)}; invoke(t236899, NM(215), SITE(154162), t236900, uint32_t(3)); }); });
(void)({ const Value t236901 = p_91615; ({ const Value t236902[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t236903[] = {Value(1.15), Value((hy2_91621 + 0.22)), Value(0.5)}; call(G.mix25_4577, undefined, t236903, uint32_t(3)); })) - 0.06))})}), TX(3877), Value(0.07)}; invoke(t236901, NM(215), SITE(154163), t236902, uint32_t(3)); }); });
(void)({ const Value t236904 = p_91615; ({ const Value t236905[] = {Value((-1.5)), Value((hy2_91621 + 0.1)), Value(0.32), Value(0.3), TX(15033)}; invoke(t236904, NM(97), SITE(154164), t236905, uint32_t(5)); }); });
for (Walk t236906(listed({Value(0.0)})); t236906.next();) { Value a2_91623 = t236906.now();
(void)({ const Value t236907 = p_91615; ({ const Value t236908[] = {listed({listed({Value((-1.45)), Value((hy2_91621 + 0.1))}), listed({Value((-2.35)), Value((hy2_91621 + 0.02))}), listed({Value((-2.35)), Value((hy2_91621 - 0.03))}), listed({Value((-1.45)), Value((hy2_91621 - 0.03))})}), TX(2407)}; invoke(t236907, NM(571), SITE(154165), t236908, uint32_t(2)); }); });
}
if (truthy(load_91618)) {
(void)({ const Value t236909 = p_91615; ({ const Value t236910[] = {Value((-1.95)), Value((hy2_91621 - 0.02)), Value(function(w17033, "", 1, {what_91619, t_91616}, 2))}; invoke(t236909, NM(404), SITE(154166), t236910, uint32_t(3)); }); });
}
(void)({ const Value t236911 = p_91615; ({ const Value t236912[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(15034), G.INK14_4581, Value(0.06)}; invoke(t236911, NM(97), SITE(154167), t236912, uint32_t(7)); }); });
(void)({ const Value t236913 = p_91615; ({ const Value t236914[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(197), Value(0.07)}; invoke(t236913, NM(97), SITE(154168), t236914, uint32_t(7)); }); });
(void)({ const Value t236915 = p_91615; ({ const Value t236916[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(15035), G.INK14_4581, Value(0.02)}; invoke(t236915, NM(571), SITE(154169), t236916, uint32_t(4)); }); });
(void)({ const Value t236917 = p_91615; ({ const Value t236918[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(15034), G.INK14_4581, Value(0.03)}; invoke(t236917, NM(97), SITE(154170), t236918, uint32_t(7)); }); });
(void)({ const Value t236919 = p_91615; ({ const Value t236920[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(197), Value(0.06)}; invoke(t236919, NM(215), SITE(154171), t236920, uint32_t(3)); }); });
(void)({ const Value t236921 = p_91615; ({ const Value t236922[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_91622}; invoke(t236921, NM(80), SITE(154172), t236922, uint32_t(4)); }); });
(void)({ const Value t236923 = p_91615; ({ const Value t236924[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t236923, NM(280), SITE(154173), t236924, uint32_t(5)); }); });
for (Walk t236925(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t236925.next();) { const Value t236926 = listOf(t236925.now()); Value x_91626 = element(t236926, 0.0); Value r_91627 = element(t236926, 1.0);
(void)({ const Value t236927 = p_91615; ({ const Value t236928[] = {x_91626, r_91627, Value(function(w17035, "", 1, {r_91627, t_91616}, 2))}; invoke(t236927, NM(404), SITE(154174), t236928, uint32_t(3)); }); });
}
return undefined;
}
// function 147747
Value w17076(const Call& c) { (void)c;     Value p3_91711 = c[0]; 
return f4947(p3_91711, made(SHAPE(2378), {Value(0.0)}));
}
// function 148809
Value w17120(const Call& c) { Globals& G = *now_; (void)c;     Value t_91864 = c[0]; 
return Value((num(t_91864) - G.HALF7_4655));
}
// wetOf 149527
Value w17269(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_92215 = c[0]; Value w_92216 = c[1]; 
double r_92217 = Jmod(std::fabs((std::sin(((num(stamp3_92215) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_92218 = ({ const Value t238133[] = {w_92216}; call(G.season4_4675, undefined, t238133, uint32_t(1)); });
return Value((equal(z_92218, TX(3775)) ? ((r_92217 < 0.3) ? 2.0 : ((r_92217 < 0.45) ? 1.0 : ((r_92217 < 0.55) ? 3.0 : 0.0))) : (equal(z_92218, TX(3777)) ? ((r_92217 < 0.14) ? 1.0 : 0.0) : ((r_92217 < 0.34) ? 1.0 : ((r_92217 < 0.44) ? 3.0 : 0.0)))));
}
// room 149764
Value w17291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_92293 = box(c[0]); 
Value x_92294 = get(self, NM(3377), SITE(155270));
if (!truthy(get(self, NM(892), SITE(155271)))) {
{
(void)({ const Value t238382 = ({ const Value t238381 = x_92294; invoke(t238381, NM(3396), SITE(155272), nullptr, uint32_t(0)); }); set(self, NM(892), t238382, SITE(155273)); t238382; });
(void)({ Value t238385 = get(get(self, NM(892), SITE(155275)), NM(590), SITE(155276)); ({ const Value t238384 = ({ const Value t238383 = self; invoke(t238383, NM(590), SITE(155274), nullptr, uint32_t(0)); }); set(t238385, NM(470), t238384, SITE(155277)); t238384; }); });
(void)({ const Value t238386 = get(self, NM(892), SITE(155278)); ({ const Value t238387[] = {get(x_92294, NM(3386), SITE(155279))}; invoke(t238386, NM(3388), SITE(155280), t238387, uint32_t(1)); }); });
(void)({ const Value t238388 = get(self, NM(892), SITE(155281)); set(self, NM(557), t238388, SITE(155282)); t238388; });
if (truthy(get(x_92294, NM(3389), SITE(155283)))) {
{
Value m3_92295 = ({ const Value t238390 = ({ const Value t238389 = x_92294; invoke(t238389, NM(3389), SITE(155284), nullptr, uint32_t(0)); }); set(self, NM(557), t238390, SITE(155285)); t238390; });
(void)({ const double t238391 = (-14.0); set(get(m3_92295, NM(3390), SITE(155286)), NM(470), Value(t238391), SITE(155287)); t238391; });
(void)({ const double t238392 = 8.0; set(get(m3_92295, NM(628), SITE(155288)), NM(470), Value(t238392), SITE(155289)); t238392; });
(void)({ const double t238393 = 2.5; set(get(m3_92295, NM(1750), SITE(155290)), NM(470), Value(t238393), SITE(155291)); t238393; });
(void)({ const double t238394 = 0.004; set(get(m3_92295, NM(3391), SITE(155292)), NM(470), Value(t238394), SITE(155293)); t238394; });
(void)({ const double t238395 = 0.16; set(get(m3_92295, NM(3392), SITE(155294)), NM(470), Value(t238395), SITE(155295)); t238395; });
(void)({ const Value t238396 = m3_92295; ({ const Value t238397[] = {get(self, NM(892), SITE(155296))}; invoke(t238396, NM(3388), SITE(155297), t238397, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_92293->v = ({ const Value t238398[] = {kind3_92293->v}; call(G.echoOf_4685, undefined, t238398, uint32_t(1)); }));
return ({ const Value t238400 = get(self, NM(1548), SITE(155298)); const Value t238401 = kind3_92293->v; Value t238399 = element(t238400, t238401); if (!truthy(t238399)) { t238399 = ({ const Value t238402 = Value(function(w17292, "", 0, {x_92294, Value(reinterpret_cast<uint64_t>(kind3_92293), 0), self}, 2)); call(t238402, undefined, nullptr, uint32_t(0)); }); put(t238400, t238401, t238399); } t238399; });
}
// function 149987
Value w17317(const Call& c) { (void)c;   const Value I2_92326 = c.fn->held_()[0];  Value a2_92346 = c[0]; Value b_92347 = c[1]; 
return Value(({ Value t238568 = get(element(I2_92326, a2_92346), NM(3381), SITE(155448)); (num(t238568) - num(get(element(I2_92326, b_92347), NM(3381), SITE(155449)))); }));
}
// pipe5 151083
Value w17501(const Call& c) { Globals& G = *now_; (void)c;     Value G14_92875 = c[0]; 
return ({ const Value t240498 = ({ Value t240495; t240495 = ({ const Value t240497 = get(({ Value t240496 = G.ART_1119; element(t240496, get(G14_92875, NM(78), SITE(157371))); }), NM(1018), SITE(157372)); if (t240497.none()) goto L240494; element(t240497, 0.0); }); L240494: t240495; }); truthy(t240498) ? t240498 : made(SHAPE(70), {add(get(G14_92875, NM(509), SITE(157373)), Value(0.1)), Value(0.3)}); });
}
// done 151725
Value w17601(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t241050 = self; invoke(t241050, NM(469), SITE(157808), nullptr, uint32_t(0)); });
}
// over 152140
Value w17655(const Call& c) { Globals& G = *now_; (void)c;     Value p_93364 = c[0]; Value c2_93365 = c[1]; 
Value L2_93366 = ({ const Value t241579 = G.barn_4813; ({ const Value t241580[] = {c2_93365}; invoke(t241579, NM(233), SITE(158069), t241580, uint32_t(1)); }); }); const Value t241581 = c2_93365; needObject(t241581); Value t_93367 = get(t241581, NM(93), SITE(158070)); Value T4_93368 = get(t241581, NM(798), SITE(158071));
(void)({ const Value t241582 = p_93364; ({ const Value t241583[] = {listed({listed({Value(0.7), Value(G.DH_4807)}), listed({Value(0.7), Value(2.62)})}), TX(12723), Value(0.02)}; invoke(t241582, NM(215), SITE(158072), t241583, uint32_t(3)); }); });
(void)({ const Value t241584 = p_93364; ({ const Value t241585[] = {TX(15329), TX(15330)}; invoke(t241584, NM(755), SITE(158073), t241585, uint32_t(2)); }); });
(void)({ const Value t241586 = p_93364; ({ const Value t241587[] = {Value(0.7), Value(2.49), Value(0.055), (less(L2_93366, Value(0.5), 1) ? TX(15331) : TX(15332)), Value(0.0)}; invoke(t241586, NM(80), SITE(158074), t241587, uint32_t(5)); }); });
if (less(L2_93366, Value(0.02), 1)) {
{
(void)({ const Value t241588 = p_93364; ({ const Value t241589[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM23_4785, Value((0.6 * num(L2_93366)))}; invoke(t241588, NM(280), SITE(158075), t241589, uint32_t(5)); }); });
(void)({ const Value t241590 = p_93364; ({ const Value t241591[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM23_4785, Value((0.12 * num(L2_93366)))}; invoke(t241590, NM(280), SITE(158076), t241591, uint32_t(5)); }); });
}
}
if (truthy(get(c2_93365, NM(171), SITE(158077)))) {
{
(void)({ const Value t241592 = p_93364; ({ const Value t241593[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL5_4786, Value(0.75)}; invoke(t241592, NM(280), SITE(158078), t241593, uint32_t(5)); }); });
(void)({ const Value t241594 = p_93364; ({ const Value t241595[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL5_4786, Value(0.22), Value(0.5)}; invoke(t241594, NM(280), SITE(158079), t241595, uint32_t(6)); }); });
(void)({ const Value t241596 = p_93364; ({ const Value t241597[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t241596, NM(280), SITE(158080), t241597, uint32_t(5)); }); });
}
}
double dust2_93370 = ((num(t_93367) - G.PULL_4801) - 0.2);
if (((dust2_93370 > 0.0) && (dust2_93370 < 4.0))) {
{ double n3_93377 = 0.0;
for (; (n3_93377 < 16.0); (n3_93377 = (n3_93377 + 1.0))) {
{
double b_93378 = (n3_93377 * 0.07); double a2_93379 = (dust2_93370 - b_93378); double l_93380 = (1.6 + (num(({ const Value t241599[] = {Value(5.0), Value(n3_93377)}; call(G.hash_29, undefined, t241599, uint32_t(2)); })) * 1.2));
if (((a2_93379 <= 0.0) || (a2_93379 > l_93380))) {
continue;
}
double q2_93381 = (a2_93379 / l_93380); double X_93382 = ((2.9 - (n3_93377 * 0.24)) - (a2_93379 * 0.22)); double Y_93383 = ((1.25 - (0.4 * num(({ const Value t241600[] = {Value(6.0), Value(n3_93377)}; call(G.hash_29, undefined, t241600, uint32_t(2)); })))) + (0.22 * a2_93379));
(void)({ const Value t241601[] = {p_93364, Value(X_93382), Value(Y_93383), Value((0.12 + (0.3 * std::sqrt(q2_93381)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_93381)) * Jmin(1.0, (a2_93379 * 6.0)))), Value(n3_93377)}; call(G.smoke4_4790, undefined, t241601, uint32_t(7)); });
}
} }
}
Value ex_93371 = ({ const Value t241603 = element(get(({ Value t241602 = G.ART_1119; element(t241602, get(get(get(c2_93365, NM(755), SITE(158081)), NM(1886), SITE(158082)), NM(78), SITE(158083))); }), NM(1018), SITE(158084)), 0.0); truthy(t241603) ? t241603 : made(SHAPE(70), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t241604 = G.TRY2_4803; ({ const Value t241605[] = {Value(function(w17659, "", 2, {t_93367, ex_93371, p_93364}, 2))}; invoke(t241604, NM(12), SITE(158085), t241605, uint32_t(1)); }); });
Value r_93373 = get(c2_93365, NM(3743), SITE(158086));
if (!looseEqual(r_93373, null)) {
{
{ double n3_93401 = 0.0;
for (; (n3_93401 < 26.0); (n3_93401 = (n3_93401 + 1.0))) {
(void)({ Value t241608 = add(r_93373, Value((n3_93401 * 0.028))); double t241609 = (n3_93401 + 40.0); Value t241610 = (truthy(Jmod(n3_93401, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f17657(t241608, t241609, 1.25, t241610, 0.8, add(Value(3.6), ({ const Value t241607[] = {Value(3.0), Value(n3_93401)}; call(G.hash_29, undefined, t241607, uint32_t(2)); })), t_93367, ex_93371, p_93364); });
} }
{ double n3_93402 = 0.0;
for (; (n3_93402 < 30.0); (n3_93402 = (n3_93402 + 1.0))) {
(void)({ Value t241614 = ({ Value t241612 = add(r_93373, Value(0.35)); add(t241612, Value((n3_93402 * 0.085))); }); double t241615 = (n3_93402 + 80.0); Value t241616 = listed({Value(168.0), Value(162.0), Value(150.0)}); f17657(t241614, t241615, 1.5, t241616, 0.5, Value((4.2 + (1.4 * num(({ const Value t241613[] = {Value(4.0), Value(n3_93402)}; call(G.hash_29, undefined, t241613, uint32_t(2)); }))))), t_93367, ex_93371, p_93364); });
} }
}
}
if (truthy(({ const Value t241618 = get(c2_93365, NM(304), SITE(158087)); !truthy(t241618) ? t241618 : Value(less(({ const Value t241617 = get(c2_93365, NM(1997), SITE(158088)); truthy(t241617) ? t241617 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_93403 = 0.0;
for (; (n3_93403 < 9.0); (n3_93403 = (n3_93403 + 1.0))) {
{
const Value t241620 = listOf(f46(T4_93368, Value(0.42), Value(n3_93403), Value(3.0))); Value q2_93404 = element(t241620, 0.0); Value f3_93405 = element(t241620, 1.0); double X_93406 = ({ double t241621 = (num(get(ex_93371, NM(0), SITE(158089))) - 0.05); (t241621 - (1.1 * Jpow(num(q2_93404), 0.7))); }); Value Y_93407 = ({ Value t241624 = ({ Value t241622 = get(ex_93371, NM(33), SITE(158090)); add(t241622, Value((0.35 * num(q2_93404)))); }); add(t241624, Value((0.06 * (num(({ const Value t241623[] = {Value(1.0)}; call(f3_93405, undefined, t241623, uint32_t(1)); })) - 0.5)))); }); double g_93408 = f17656(X_93406, Y_93407);
(void)({ const Value t241625[] = {p_93364, Value(X_93406), Y_93407, Value((0.04 + (0.2 * num(q2_93404)))), ({ const Value t241626 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t241627[] = {Value(function(w17660, "", 1, {Value(g_93408)}, 2))}; invoke(t241626, NM(41), SITE(158091), t241627, uint32_t(1)); }); }), Value(({ double t241630 = ({ double t241629 = (0.2 * (1.0 - num(q2_93404))); (t241629 * Jmin(1.0, ((num(({ const Value t241628 = get(c2_93365, NM(1997), SITE(158092)); truthy(t241628) ? t241628 : Value(0.0); })) - 2.0) / 2.0))); }); (t241630 * Jmin(1.0, (num(q2_93404) * 8.0))); })), Value(n3_93403)}; call(G.smoke4_4790, undefined, t241625, uint32_t(7)); });
}
} }
}
double say5_93374 = ((num(t_93367) - G.START3_4804) - 3.2);
if (((say5_93374 > 0.0) && (say5_93374 < 4.4))) {
(void)({ const Value t241631[] = {p_93364, Value(1.36), Value(1.62), Value(function(w17661, "", 1, {Value(say5_93374), c2_93365}, 2))}; call(G.px2_4787, undefined, t241631, uint32_t(4)); });
}
return undefined;
}
// function 152177
Value w17660(const Call& c) { (void)c;   const double g_93408 = num(c.fn->held_()[0]);  Value v_93409 = c[0]; 
return Value((num(v_93409) * g_93408));
}
// function 152236
Value w17670(const Call& c) { (void)c;   const Value p_93433 = c.fn->held_()[0];  Value q2_93451 = c[0]; Value n3_93452 = c[1]; 
(void)({ const Value t241765 = p_93433; ({ const Value t241766[] = {get(q2_93451, NM(191), SITE(158167)), Value((num(lengthOf(get(q2_93451, NM(1353), SITE(158168)), SITE(158169))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t241765, NM(281), SITE(158170), t241766, uint32_t(4)); }); });
(void)({ const Value t241767 = p_93433; ({ const Value t241768[] = {get(q2_93451, NM(78), SITE(158171)), get(q2_93451, NM(0), SITE(158172)), Value(0.0), Value(1.0), made(SHAPE(741), {get(q2_93451, NM(990), SITE(158173)), Value(2.0)})}; invoke(t241767, NM(898), SITE(158174), t241768, uint32_t(5)); }); });
return undefined;
}
// function 152561
Value w17716(const Call& c) { (void)c;   const Value f3_93611 = c.fn->held_()[0];  Value __93612 = c[0]; Value i_93613 = c[1]; 
return ({ const Value t242227[] = {Value((num(i_93613) / 69.0))}; call(f3_93611, undefined, t242227, uint32_t(1)); });
}
// face4 153354
Value w17801(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_94026 = num(c.fn->held_()[0]); const double h4_94027 = num(c.fn->held_()[1]); const double rot_94028 = num(c.fn->held_()[2]);  Value z_94050 = c[0]; Value col_94051 = c[1]; Value t243491 = c[2]; if (t243491.undef()) t243491 = Value(1.0); Value line8_94052 = t243491; 
return ({ const Value t243492 = self; ({ const Value t243493[] = {Value(1.0), z_94050, Value(function(w17802, "", 1, {Value(w_94026), Value(h4_94027), col_94051, line8_94052, Value(rot_94028)}, 2))}; invoke(t243492, NM(1198), SITE(159604), t243493, uint32_t(3)); }); });
}
// function 153859
Value w17887(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H5_94314 = num(c.fn->held_()[0]); const double W6_94313 = num(c.fn->held_()[1]); const double r_94315 = num(c.fn->held_()[2]); const Value q2_94305 = c.fn->held_()[3]; const Value tip2_94312 = c.fn->held_()[4]; const Value arm3_94306 = c.fn->held_()[5];  Value p5_94321 = c[0]; 
(void)({ const Value t244143 = p5_94321; ({ const Value t244144[] = {Value(0.0), Value(H5_94314), Value(W6_94313), Value(r_94315), TX(15622), G.INK19_4857, Value(0.002)}; invoke(t244143, NM(586), SITE(160073), t244144, uint32_t(7)); }); });
double n3_94322 = Jmin(20.0, std::ceil((num(get(q2_94305, NM(1379), SITE(160074))) / 250.0)));
if (less(tip2_94312, Value(0.5), 0)) {
{
(void)({ const Value t244145 = get(p5_94321, NM(0), SITE(160075)); invoke(t244145, NM(54), SITE(160076), nullptr, uint32_t(0)); });
(void)({ const Value t244146 = get(p5_94321, NM(0), SITE(160077)); invoke(t244146, NM(132), SITE(160078), nullptr, uint32_t(0)); });
(void)({ const Value t244147 = get(p5_94321, NM(0), SITE(160079)); ({ const Value t244148[] = {Value((-0.2)), Value((H5_94314 - 0.004)), Value(0.4), Value(0.4)}; invoke(t244147, NM(227), SITE(160080), t244148, uint32_t(4)); }); });
(void)({ const Value t244149 = get(p5_94321, NM(0), SITE(160081)); ({ const Value t244150[] = {Value(0.0), Value(H5_94314), Value((W6_94313 - 0.003)), Value((r_94315 - 0.002)), Value(0.0), Value(0.0), G.TAU81_4856}; invoke(t244149, NM(133), SITE(160082), t244150, uint32_t(7)); }); });
(void)({ const Value t244151 = get(p5_94321, NM(0), SITE(160083)); invoke(t244151, NM(254), SITE(160084), nullptr, uint32_t(0)); });
{ Box* i_94324 = box(Value(0.0));
for (bool t244152 = false;; t244152 = true) { if (t244152) { i_94324 = box(i_94324->v); (i_94324->v = Value((num(i_94324->v) + 1.0)));
 } if (!less(i_94324->v, Value(n3_94322), 0)) break;
(void)({ const Value t244153 = p5_94321; ({ const Value t244154[] = {Value(((num(({ const Value t244155[] = {Value(11.0), i_94324->v}; call(G.hash_29, undefined, t244155, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t244157 = ((H5_94314 + 0.016) + (0.03 * num(({ const Value t244156[] = {Value(12.0), i_94324->v}; call(G.hash_29, undefined, t244156, uint32_t(2)); })))); (t244157 + (0.0016 * num(i_94324->v))); })), Value(function(w17888, "", 1, {Value(reinterpret_cast<uint64_t>(i_94324), 0), self}, 2)), Value(((num(({ const Value t244158[] = {Value(13.0), i_94324->v}; call(G.hash_29, undefined, t244158, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t244153, NM(404), SITE(160085), t244154, uint32_t(4)); }); });
} }
if (truthy(arm3_94306)) {
(void)({ const Value t244159 = self; ({ const Value t244160[] = {p5_94321, arm3_94306, Value((-G.TIN5_4866))}; invoke(t244159, NM(1416), SITE(160086), t244160, uint32_t(3)); }); });
}
(void)({ const Value t244161 = get(p5_94321, NM(0), SITE(160087)); invoke(t244161, NM(61), SITE(160088), nullptr, uint32_t(0)); });
}
}
Value g_94323 = ({ const Value t244162 = p5_94321; ({ const Value t244163[] = {Value((-W6_94313)), Value(0.0), Value(W6_94313), Value(0.0), listed({Value(0.0), TX(15623)}), listed({Value(0.28), TX(15624)}), listed({Value(0.5), TX(15625)}), listed({Value(1.0), TX(15626)})}; invoke(t244162, NM(192), SITE(160089), t244163, uint32_t(8)); }); });
(void)({ const Value t244164 = get(p5_94321, NM(0), SITE(160090)); invoke(t244164, NM(132), SITE(160091), nullptr, uint32_t(0)); });
(void)({ const Value t244165 = get(p5_94321, NM(0), SITE(160092)); ({ const Value t244166[] = {Value((-W6_94313)), Value(H5_94314)}; invoke(t244165, NM(139), SITE(160093), t244166, uint32_t(2)); }); });
(void)({ const Value t244167 = get(p5_94321, NM(0), SITE(160094)); ({ const Value t244168[] = {Value(0.0), Value(H5_94314), Value(W6_94313), Value(r_94315), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t244167, NM(133), SITE(160095), t244168, uint32_t(8)); }); });
(void)({ const Value t244169 = get(p5_94321, NM(0), SITE(160096)); ({ const Value t244170[] = {Value(W6_94313), Value(0.008)}; invoke(t244169, NM(138), SITE(160097), t244170, uint32_t(2)); }); });
(void)({ const Value t244171 = get(p5_94321, NM(0), SITE(160098)); ({ const Value t244172[] = {Value(0.0), Value(0.008), Value(W6_94313), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t244171, NM(133), SITE(160099), t244172, uint32_t(8)); }); });
(void)({ const Value t244173 = get(p5_94321, NM(0), SITE(160100)); invoke(t244173, NM(137), SITE(160101), nullptr, uint32_t(0)); });
(void)({ const Value t244174 = g_94323; set(get(p5_94321, NM(0), SITE(160102)), NM(49), t244174, SITE(160103)); t244174; });
(void)({ const Value t244175 = get(p5_94321, NM(0), SITE(160104)); invoke(t244175, NM(134), SITE(160105), nullptr, uint32_t(0)); });
(void)({ const Value t244176 = p5_94321; ({ const Value t244177[] = {Value(1.0), Value(0.002)}; invoke(t244176, NM(196), SITE(160106), t244177, uint32_t(2)); }); });
for (Walk t244178(listed({Value(0.016), Value((H5_94314 - 0.02))})); t244178.next();) { Value y_94326 = t244178.now();
(void)({ const Value t244179 = p5_94321; ({ const Value t244180[] = {listed({listed({Value(((-W6_94313) + 0.002)), y_94326}), listed({Value(((-W6_94313) * 0.5)), Value((num(y_94326) - 0.008))}), listed({Value(0.0), Value((num(y_94326) - 0.011))}), listed({Value((W6_94313 * 0.5)), Value((num(y_94326) - 0.008))}), listed({Value((W6_94313 - 0.002)), y_94326})}), TX(3564), Value(0.0032)}; invoke(t244179, NM(156), SITE(160107), t244180, uint32_t(3)); }); });
}
(void)({ const Value t244181 = p5_94321; ({ const Value t244182[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3711), G.INK19_4857, Value(0.0013)}; invoke(t244181, NM(571), SITE(160108), t244182, uint32_t(4)); }); });
(void)({ const Value t244183[] = {p5_94321, TX(3800), Value((-0.05)), Value(0.048), Value(0.0162), TX(15538), Value(0.0024)}; call(G.hand3_4852, undefined, t244183, uint32_t(7)); });
(void)({ const Value t244184 = get(p5_94321, NM(0), SITE(160109)); invoke(t244184, NM(132), SITE(160110), nullptr, uint32_t(0)); });
(void)({ const Value t244185 = get(p5_94321, NM(0), SITE(160111)); ({ const Value t244186[] = {Value(0.0), Value(H5_94314), Value(W6_94313), Value(r_94315), Value(0.0), Value(M_PI), G.TAU81_4856, Value(false)}; invoke(t244185, NM(133), SITE(160112), t244186, uint32_t(8)); }); });
(void)({ const Value t244187 = TX(15627); set(get(p5_94321, NM(0), SITE(160113)), NM(131), t244187, SITE(160114)); t244187; });
(void)({ const double t244188 = 0.003; set(get(p5_94321, NM(0), SITE(160115)), NM(135), Value(t244188), SITE(160116)); t244188; });
(void)({ const Value t244189 = get(p5_94321, NM(0), SITE(160117)); invoke(t244189, NM(136), SITE(160118), nullptr, uint32_t(0)); });
if (less(tip2_94312, Value(0.5), 3)) {
{
(void)({ const Value t244190 = p5_94321; ({ const Value t244191[] = {Value(0.0), Value(H5_94314), Value(W6_94313), Value(r_94315), TX(15628), G.INK19_4857, Value(0.002)}; invoke(t244190, NM(586), SITE(160119), t244191, uint32_t(7)); }); });
(void)({ const Value t244192 = p5_94321; ({ const Value t244193[] = {Value(0.0), Value(H5_94314), Value((W6_94313 * 0.99)), Value(0.0), Value(0.0), G.INK19_4857, Value(0.001)}; invoke(t244192, NM(146), SITE(160120), t244193, uint32_t(7)); }); });
}
}
return undefined;
}
// function 154615
Value w17979(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94770 = truthy(c.fn->held_()[0]); const double hit2_94772 = num(c.fn->held_()[1]); const Value on13_94771 = c.fn->held_()[2];  Value p3_94775 = c[0]; 
(void)({ const Value t245223 = p3_94775; ({ const Value t245224[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(15744), G.INK21_4904, Value(0.01)}; invoke(t245223, NM(97), SITE(160651), t245224, uint32_t(7)); }); });
(void)({ const Value t245225 = p3_94775; ({ const Value t245226[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(15703), Value(0.0)}; invoke(t245225, NM(97), SITE(160652), t245226, uint32_t(6)); }); });
(void)({ const Value t245227 = p3_94775; ({ const Value t245228[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_94770 ? TX(15745) : TX(15737)), Value(0.0)}; invoke(t245227, NM(80), SITE(160653), t245228, uint32_t(5)); }); });
(void)({ const Value t245229 = p3_94775; ({ const Value t245230[] = {Value(0.0), Value((hit2_94772 * (-0.008))), Value(function(w17980, "", 1, {Value(dead2_94770), on13_94771}, 2))}; invoke(t245229, NM(404), SITE(160654), t245230, uint32_t(3)); }); });
return undefined;
}
// function 154796
Value w18014(const Call& c) { (void)c;     Value p2_94845 = c[0]; 
{ double i_94846 = 0.0;
for (; (i_94846 < 4.0); (i_94846 = (i_94846 + 1.0))) {
(void)({ const Value t245387 = p2_94845; ({ const Value t245388[] = {Value(0.0), Value(0.0), Value(function(w18015, "", 1, {}, 2)), Value((0.5 - (i_94846 * 0.28)))}; invoke(t245387, NM(404), SITE(160723), t245388, uint32_t(4)); }); });
} }
return undefined;
}
// live 155400
Value w18116(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95100 = c.fn->held_()[0];  Value p_95107 = c[0]; Value t_95108 = c[1]; 
Value u_95109 = ({ const Value t246176[] = {t_95108, Value(0.3), Value(1.2)}; call(G.st3_4861, undefined, t246176, uint32_t(3)); });
(void)({ const Value t246177[] = {p_95107, get(q2_95100, NM(815), SITE(161015)), Value((6.6 + (num(({ const Value t246178[] = {get(q2_95100, NM(815), SITE(161016))}; call(G.long2_4916, undefined, t246178, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_4918, undefined, t246177, uint32_t(4)); });
if (equal(get(q2_95100, NM(1752), SITE(161017)), TX(2599))) {
(void)({ const Value t246179[] = {p_95107, t_95108, TX(2599), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t246180 = object(2); t246180->put(NM(84), TX(922)); copyInto(t246180, (less(t_95108, Value(4.6), 1) ? made(SHAPE(795), {made(SHAPE(1235), {listed({({ const Value t246181[] = {Value(0.2), Value(0.4), ({ const Value t246182[] = {t_95108, Value(4.6), Value(5.1)}; call(G.st3_4861, undefined, t246182, uint32_t(3)); })}; call(G.mix38_4906, undefined, t246181, uint32_t(3)); }), ({ const Value t246183[] = {Value((-0.22)), Value((-0.14)), ({ const Value t246184[] = {t_95108, Value(4.6), Value(5.1)}; call(G.st3_4861, undefined, t246184, uint32_t(3)); })}; call(G.mix38_4906, undefined, t246183, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t246185[] = {Value((num(t_95108) * 3.0))}; call(G.sin9_4909, undefined, t246185, uint32_t(1)); }))))})}) : Value(0.0))); Value{t246180}; })}; call(G.walk3_4915, undefined, t246179, uint32_t(5)); });
} else {
(void)({ const Value t246186[] = {p_95107, t_95108, TX(2618), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(532), {TX(45)})}; call(G.walk3_4915, undefined, t246186, uint32_t(5)); });
}
(void)({ const Value t246187[] = {p_95107, Value(4.45), TX(2704), made(SHAPE(2495), {add(t_95108, Value(2.0)), Value((-1.0)), (less(t_95108, Value(4.0), 0) ? TX(48) : TX(922)), (less(t_95108, Value(4.0), 0) ? TX(762) : Value(0.0))})}; call(G.man2_4914, undefined, t246187, uint32_t(4)); });
return undefined;
}
// function 156150
Value w18264(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95418 = c[0]; 
return ({ const Value t247364 = self; ({ const Value t247365[] = {c2_95418}; invoke(t247364, NM(1345), SITE(162173), t247365, uint32_t(1)); }); });
}
// function 156264
Value w18323(const Call& c) { Globals& G = *now_; (void)c;     const Value t247708 = listOf(c[0]); Value a2_95556 = element(t247708, 0.0); Value b_95557 = element(t247708, 1.0); 
return glue({TX(16137), (equal(a2_95556, TX(14348)) ? TX(613) : TX(26)), TX(16138), ({ const Value t247709[] = {a2_95556}; call(G.h3_4949, undefined, t247709, uint32_t(1)); }), TX(16139), ({ const Value t247710[] = {b_95557}; call(G.h3_4949, undefined, t247710, uint32_t(1)); }), TX(4408)});
}
// burnHow 156490
Value w18359(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t247962 = get(get(G.S36_4984, NM(898), SITE(162778)), NM(895), SITE(162779)); truthy(t247962) ? t247962 : Value(!truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0)))); })) ? TX(26) : (equal(get(G.S36_4984, NM(78), SITE(162777)), Value(22.0)) ? TX(16174) : (truthy(({ const Value t247959 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t247960[] = {({ const Value t247961[] = {get(G.S36_4984, NM(78), SITE(162775))}; call(G.bodyOf_158, undefined, t247961, uint32_t(1)); })}; invoke(t247959, NM(241), SITE(162776), t247960, uint32_t(1)); }); })) ? TX(16175) : TX(16176))));
}
// noLamps 157137
Value w18415(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_4994 || (!less(get(get(G.host3_4965, NM(907), SITE(163126)), NM(1366), SITE(163127)), Value(0.0), 1) && ({ ({ const Value t248372[] = {TX(16248), TX(26), Value(1400.0)}; call(G.say3_6180, undefined, t248372, uint32_t(3)); }); (true); }))));
}
// function 157192
Value w18421(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5059 = Value(0.0));
(void)({ const Value t248410[] = {Value(true)}; call(G.crank6_5072, undefined, t248410, uint32_t(1)); });
return undefined;
}
// dn 157445
Value f18478(Value e_95720) { Globals& G = *now_; 
if (!equal(get(G.S36_4984, NM(288), SITE(163383)), TX(2610))) {
return ({ const Value t248615 = G.host3_4965; ({ const Value t248616[] = {TX(16268)}; invoke(t248615, NM(2174), SITE(163384), t248616, uint32_t(1)); }); });
}
(void)({ Value t248618; t248618 = ({ const Value t248619 = e_95720; if (t248619.none()) goto L248617; const Value t248620 = get(t248619, NM(2218), SITE(163385)); if (t248620.none()) goto L248617; call(t248620, t248619, nullptr, uint32_t(0)); }); L248617: t248618; });
(void)f5429();
return undefined;
}
// function 157450
Value w18479(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_95718 = c.fn->held_()[0];  Value e_95721 = c[0]; 
if (equal(get(G.S36_4984, NM(288), SITE(163386)), TX(2610))) {
{
(void)f18478(e_95721);
{ try {
(void)({ const Value t248622 = f3_95718; ({ const Value t248623[] = {get(e_95721, NM(2219), SITE(163387))}; invoke(t248622, NM(2220), SITE(163388), t248623, uint32_t(1)); }); });
}
 catch (Thrown& t248621) { (void)t248621; 
} }
}
}
return undefined;
}
// sound 157616
Value w18519(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248827[] = {TX(975), TX(16258), ({ const Value t248828[] = {Value(1.0)}; call(G.ears3_5084, undefined, t248828, uint32_t(1)); }), get(G.S36_4984, NM(692), SITE(163612))}; call(G.ask_5119, undefined, t248827, uint32_t(4)); }), ({ const Value t248829[] = {TX(4694), TX(16413), get(G.S36_4984, NM(2189), SITE(163613)), Value(1.4)}; call(G.slide2_5122, undefined, t248829, uint32_t(4)); }), ({ const Value t248832 = ({ const Value t248830 = listed({listed({TX(1335), TX(16414)}), listed({TX(16415), TX(16404)}), listed({TX(2610), TX(16416)}), listed({TX(2866), TX(16417)}), listed({TX(2523), TX(16418)}), listed({TX(778), TX(16419)}), listed({TX(2625), TX(16420)}), listed({TX(16421), TX(16422)}), listed({TX(4310), TX(16423)}), listed({TX(13489), TX(16424)}), listed({TX(162), TX(16425)}), listed({TX(302), TX(16426)}), listed({TX(725), TX(16427)}), listed({TX(3494), TX(16428)}), listed({TX(16429), TX(16430)}), listed({TX(1117), TX(16431)})}); ({ const Value t248831[] = {Value(function(w18520, "", 1, {}, 2))}; invoke(t248830, NM(41), SITE(163614), t248831, uint32_t(1)); }); }); ({ const Value t248833[] = {TX(26)}; invoke(t248832, NM(42), SITE(163615), t248833, uint32_t(1)); }); }), ({ const Value t248834[] = {TX(16432), TX(16433), listed({TX(16383), TX(16384)}), get(G.S36_4984, NM(2197), SITE(163616)), TX(16434)}; call(G.ask_5119, undefined, t248834, uint32_t(5)); }), call(G.talks_5120, undefined, nullptr, uint32_t(0))});
}
// rules 157721
Value w18567(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95844 = get(({ Value t249099 = G.LEVELS3_3523; element(t249099, get(G.S36_4984, NM(395), SITE(163829))); }), NM(150), SITE(163830));
return ({ const Value t249102 = ({ const Value t249100 = global(NM(2), SITE(163831)); ({ const Value t249101[] = {l_95844}; invoke(t249100, NM(415), SITE(163832), t249101, uint32_t(1)); }); }); ({ const Value t249103[] = {Value(function(w18568, "", 1, {l_95844}, 2))}; invoke(t249102, NM(268), SITE(163833), t249103, uint32_t(1)); }); });
}
// footer 157727
Value w18581(const Call& c) { Globals& G = *now_; (void)c;     Value k_95853 = c[0]; 
return (truthy(({ const bool t249160 = equal(k_95853, TX(4129)); t249160 ? Value(t249160) : ({ const Value t249159 = get(G.S36_4984, NM(2158), SITE(163901)); !truthy(t249159) ? t249159 : element(G.INRACE_5116, k_95853); }); })) ? glue({TX(16617)}) : glue({TX(16618), k_95853, TX(13425), (truthy(({ const Value t249156 = G.isStd_5145; const Value t249157 = element(t249156, k_95853); call(t249157, t249156, nullptr, uint32_t(0)); })) ? TX(13426) : TX(26)), TX(13432), (equal(k_95853, TX(4433)) ? add(TX(16619), get(({ Value t249158 = G.LEVELS3_3523; element(t249158, get(G.S36_4984, NM(395), SITE(163898))); }), NM(18), SITE(163899))) : TX(16620)), TX(16621), (truthy(get(G.S36_4984, NM(2158), SITE(163900))) ? TX(26) : glue({TX(16622), (truthy(G.sure2_5146) ? TX(16623) : TX(16624)), TX(4448)})), TX(4396)}));
}
// level 158157
Value w18630(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4984, NM(395), SITE(164153));
}
// function 158324
Value w18694(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_4984, NM(988), SITE(164299)), TX(2058)) && !truthy(({ const Value t249646 = get(G.body2_4958, NM(43), SITE(164300)); ({ const Value t249647[] = {TX(4539)}; invoke(t249646, NM(2207), SITE(164301), t249647, uint32_t(1)); }); })))) {
return call(G.togDemo_5100, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t249648[] = {G.againT_5170}; call(global(NM(1219), SITE(164302)), undefined, t249648, uint32_t(1)); });
if (((equal(get(G.S36_4984, NM(988), SITE(164303)), TX(15)) && less(call(G.phase_5079, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5079, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_5170 = ({ const Value t249649[] = {G.again2_5173, Value(600.0)}; call(global(NM(999), SITE(164304)), undefined, t249649, uint32_t(2)); }));
} else {
(void)call(G.again2_5173, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w74, "leafwork.js:17 function"},
{(const void*)w209, "alpsview.js:109 function"},
{(const void*)w292, "road.js:138 function"},
{(const void*)f601, "fauna.js:180 lower2"},
{(const void*)f616, "fauna.js:196 necks"},
{(const void*)w619, "fauna.js:196 function"},
{(const void*)w809, "restplace.js:69 function"},
{(const void*)w860, "stationlocal.js:69 function"},
{(const void*)w886, "stationlocal.js:89 when"},
{(const void*)w948, "stationlocal.js:123 function"},
{(const void*)w973, "stationlocal.js:137 function"},
{(const void*)g1085, "stationwild.js:39 function"}, {(const void*)w1085, "stationwild.js:39 function"},
{(const void*)w1112, "stationwild.js:54 function"},
{(const void*)g1259, "stationmoonrest.js:23 function"}, {(const void*)w1259, "stationmoonrest.js:23 function"},
{(const void*)w1272, "stationmoonrest.js:32 function"},
{(const void*)g1301, "stationplays.js:21 smoker"}, {(const void*)w1301, "stationplays.js:21 smoker"},
{(const void*)g1343, "stationmoon.js:21 function"}, {(const void*)w1343, "stationmoon.js:21 function"},
{(const void*)w1394, "stationway.js:28 function"},
{(const void*)w1396, "stationway.js:29 function"},
{(const void*)w1403, "stationway.js:51 ahead"},
{(const void*)w1411, "stationlife.js:227 function"},
{(const void*)f1429, "africabeasts.js:99 tail3"},
{(const void*)f1430, "africabeasts.js:100 horn3"},
{(const void*)f1588, "carart.js:1391 ring5"},
{(const void*)f1670, "roadpaint.js:16 col"},
{(const void*)f1727, "roadpaint.js:73 mine4"},
{(const void*)w1736, "roadpaint.js:81 function"},
{(const void*)f1782, "skylight.js:15 rays"},
{(const void*)f1796, "clouds.js:193 h4"},
{(const void*)f1835, "light.js:64 tab"},
{(const void*)w1942, "roadview.js:397 function"},
{(const void*)f1973, "roadview.js:440 w2"},
{(const void*)f2006, "roadview.js:503 jag"},
{(const void*)f2023, "roadview.js:562 at11"},
{(const void*)w2096, "roadview.js:150 function"},
{(const void*)f2097, "roadview.js:150 toSun"},
{(const void*)f2118, "roadview.js:172 sees3"},
{(const void*)w2126, "roadview.js:172 function"},
{(const void*)f2136, "roadview.js:188 orb"},
{(const void*)w2140, "roadview.js:252 function"},
{(const void*)w2169, "roadview.js:298 function"},
{(const void*)f2255, "nevadaview.js:74 r"},
{(const void*)w2359, "nevadaland.js:127 function"},
{(const void*)w2406, "nevadasights.js:168 function"},
{(const void*)w2414, "nevadacity.js:132 function"},
{(const void*)w2475, "africalittles.js:107 function"},
{(const void*)f2479, "africaview.js:87 counter2"},
{(const void*)w2482, "africaview.js:91 function"},
{(const void*)w2490, "africaview.js:100 hut5"},
{(const void*)f2667, "asiaplaces.js:110 block3"},
{(const void*)w2728, "africaplaces.js:109 function"},
{(const void*)f2801, "floridaplaces.js:56 H5"},
{(const void*)w2882, "moontown.js:142 put"},
{(const void*)f3121, "moonlockview.js:67 G14"},
{(const void*)f3165, "moonrest.js:19 frame5"},
{(const void*)w3240, "japankit.js:154 function"},
{(const void*)f3353, "japantokyo.js:189 ok2"},
{(const void*)f3418, "japansights.js:42 plaza"}, {(const void*)w3418, "japansights.js:42 plaza"},
{(const void*)f3420, "japansights.js:44 tunnelmouth"}, {(const void*)w3420, "japansights.js:44 tunnelmouth"},
{(const void*)f3431, "japansights.js:60 shrines"}, {(const void*)w3431, "japansights.js:60 shrines"},
{(const void*)w3608, "form3.js:125 function"},
{(const void*)f3618, "form3.js:135 p"},
{(const void*)w3641, "form3.js:114 function"},
{(const void*)w3699, "houses.js:16 function"},
{(const void*)f3714, "houses.js:32 col"},
{(const void*)f3841, "skin.js:24 at11"},
{(const void*)f3900, "solid.js:38 up6"},
{(const void*)w3936, "solid.js:64 function"},
{(const void*)w3996, "solid.js:110 function"},
{(const void*)f3998, "solid.js:110 back4"}, {(const void*)w3998, "solid.js:110 back4"},
{(const void*)w4023, "traffic.js:19 function"},
{(const void*)w4044, "traffic.js:54 front"},
{(const void*)f4081, "traffic.js:521 fend"},
{(const void*)w4098, "fleet.js:10 function"},
{(const void*)f4129, "sides.js:9 sides"},
{(const void*)w4213, "order.js:13 function"},
{(const void*)w4258, "builder.js:23 function"},
{(const void*)w4360, "builder.js:69 ok"},
{(const void*)f4507, "career.js:670 othersRun"},
{(const void*)f4510, "career.js:675 go4"},
{(const void*)f4520, "career.js:695 nextRun"},
{(const void*)f4572, "career.js:840 today2"},
{(const void*)f4761, "shopollie.js:64 hang"},
{(const void*)f4810, "shopollie.js:139 box9"},
{(const void*)w4814, "shopollie.js:144 function"},
{(const void*)w4964, "shopshed.js:128 at"},
{(const void*)w5011, "shopshed.js:193 function"},
{(const void*)w5018, "shopshed.js:201 fx"},
{(const void*)f5020, "shopshed.js:206 silence"},
{(const void*)w5044, "shopshed.js:233 function"},
{(const void*)f5126, "shoppaint.js:25 paint3"},
{(const void*)w5282, "shopdeal.js:68 function"},
{(const void*)f5353, "shopbig.js:66 filmOf3"},
{(const void*)f5377, "main.js:52 applyCar"}, {(const void*)w5377, "main.js:52 applyCar"},
{(const void*)f5436, "main.js:455 padSet"},
{(const void*)w5452, "game:2 __export"},
{(const void*)w5497, "report.js:41 function"},
{(const void*)w5560, "motion.js:45 hit"},
{(const void*)w5691, "draw.js:231 function"},
{(const void*)w5722, "dials2.js:30 live"},
{(const void*)w5783, "dials2.js:199 function"},
{(const void*)w5833, "dials2.js:326 function"},
{(const void*)f5873, "dials2.js:412 arc2"},
{(const void*)w5898, "dials.js:29 figs"},
{(const void*)w6171, "germanykit.js:5 snowOn"},
{(const void*)w6183, "form.js:37 beginPath"},
{(const void*)w6226, "water.js:72 ground"},
{(const void*)w6240, "germanyview.js:6 area"},
{(const void*)w6295, "germanchurches.js:9 apse"},
{(const void*)f6385, "alpsview.js:33 Y"},
{(const void*)w6540, "germanysights.js:108 tablefort"},
{(const void*)w6625, "germanyland.js:65 function"},
{(const void*)w6653, "germanyregions.js:5 LEAFY"},
{(const void*)w6825, "roadhorn.js:16 rnd"},
{(const void*)w6898, "roadfast.js:80 rest"},
{(const void*)f6899, "roadfast.js:81 reach5"},
{(const void*)w6922, "roadclose.js:53 function"},
{(const void*)w6952, "roadroom.js:25 asphalt"},
{(const void*)w7564, "stationplays.js:112 when"},
{(const void*)g7581, "stationplays.js:122 function"}, {(const void*)w7581, "stationplays.js:122 function"},
{(const void*)w7656, "stationlife.js:109 loop"},
{(const void*)w8005, "roaddust.js:18 roll"},
{(const void*)f8126, "cloudpaint.js:10 q2"},
{(const void*)w8157, "cloudpaint.js:142 hook"},
{(const void*)w8254, "wild.js:12 when"},
{(const void*)w8278, "wild.js:58 washing"},
{(const void*)w8517, "roadview.js:145 dodges"},
{(const void*)w8614, "alpsvillage.js:31 rider3"},
{(const void*)w8756, "alpslittles.js:68 function"},
{(const void*)w8777, "alps.js:35 species"},
{(const void*)w8874, "nevadaview.js:214 function"},
{(const void*)w8893, "nevadaview.js:246 straight"},
{(const void*)w8929, "nevadaview.js:280 shield"},
{(const void*)w9069, "nevadacanyon.js:29 function"},
{(const void*)f9139, "nevadasights.js:62 h0"},
{(const void*)w9169, "nevadasights.js:100 fireview"},
{(const void*)w9248, "nevadalittles.js:22 tent"},
{(const void*)w9258, "nevadalittles.js:34 saltphoto"},
{(const void*)w9269, "nevadalittles.js:52 cottontail"},
{(const void*)w9318, "nevadalittles.js:114 leafpeepers"},
{(const void*)w9408, "nevadacity.js:51 function"},
{(const void*)f9416, "nevadacity.js:65 arc2"},
{(const void*)w9444, "nevadacity.js:145 behind3"},
{(const void*)w9450, "nevada.js:4 dryDay"},
{(const void*)w9618, "africalittles.js:73 fireside"},
{(const void*)w9678, "africaview.js:32 function"},
{(const void*)w9884, "asiaview.js:52 mid3"},
{(const void*)w9903, "asiaview.js:186 plant2"},
{(const void*)w9940, "asiaview.js:279 squid"},
{(const void*)w9942, "asiaview.js:283 dragonfruit"},
{(const void*)w10072, "asiaplaces.js:189 glasshouses"},
{(const void*)w10074, "asiaplaces.js:193 greattemple"},
{(const void*)w10205, "africaplaces.js:174 bandas"},
{(const void*)w10330, "asiabazaar.js:15 fruit"},
{(const void*)w10424, "asia.js:71 species"},
{(const void*)w10437, "asia.js:144 function"},
{(const void*)w10444, "floridaview.js:12 float"},
{(const void*)w10483, "floridaview.js:133 condo"},
{(const void*)w10575, "floridaview.js:244 photographer"},
{(const void*)w10586, "floridaview.js:255 pelicanposts"},
{(const void*)w10592, "floridaview.js:262 gatorswim"},
{(const void*)f10629, "floridaview.js:350 r"}, {(const void*)w10629, "floridaview.js:350 r"},
{(const void*)w10630, "floridaview.js:350 shade"},
{(const void*)w10713, "floridaplaces.js:194 function"},
{(const void*)w10758, "floridaplaces.js:233 function"},
{(const void*)w10840, "floridacity.js:44 function"},
{(const void*)w10866, "florida.js:36 function"},
{(const void*)w10968, "moonstamp.js:19 glow"},
{(const void*)w10993, "moonstamp.js:66 column"},
{(const void*)w11123, "mooncity.js:16 function"},
{(const void*)w11175, "mooncity.js:242 ground"},
{(const void*)w11201, "moonlockview.js:22 gauge"},
{(const void*)w11233, "moonlockview.js:123 paint"},
{(const void*)w11299, "moonrest.js:48 room4"},
{(const void*)w11331, "dreamview.js:109 function"},
{(const void*)w11389, "japankit.js:7 hourOf"},
{(const void*)w11397, "japankit.js:15 higan"},
{(const void*)w11525, "japantokyo.js:216 function"},
{(const void*)w11591, "japanplaces.js:50 laketorii"},
{(const void*)w11649, "japanlittles.js:18 function"},
{(const void*)w11668, "japanlittles.js:40 spa"},
{(const void*)w11710, "japanlittles.js:89 kimonos"},
{(const void*)w11736, "japanlittles.js:114 cherrypicnic"},
{(const void*)w11816, "japan.js:18 open6"},
{(const void*)w11842, "japan.js:91 function"},
{(const void*)w11885, "stamps.js:32 free"},
{(const void*)w11935, "rails.js:51 function"},
{(const void*)w11984, "close.js:14 grass"},
{(const void*)w11985, "close.js:14 function"},
{(const void*)w12024, "moon.js:26 function"},
{(const void*)w12031, "moon.js:34 zed"},
{(const void*)w12032, "moon.js:36 roof"},
{(const void*)f12099, "moon.js:89 E2"},
{(const void*)f12139, "moon.js:121 lp"},
{(const void*)w12352, "lineup.js:34 step"},
{(const void*)w12409, "scene.js:50 f3"},
{(const void*)w12532, "scene.js:174 function"},
{(const void*)w12549, "scene.js:192 along"},
{(const void*)w12596, "sky.js:9 constructor"},
{(const void*)w12608, "sky.js:44 herd"},
{(const void*)w12811, "traffic.js:288 first"},
{(const void*)w12857, "traffic.js:366 first"},
{(const void*)w12872, "traffic.js:406 nose"},
{(const void*)w12875, "traffic.js:410 back"},
{(const void*)w12895, "traffic.js:436 nose"},
{(const void*)w12906, "traffic.js:466 back"},
{(const void*)w12943, "traffic.js:511 nose"},
{(const void*)w12946, "traffic.js:515 face"},
{(const void*)w12962, "traffic.js:553 front"},
{(const void*)w13027, "traffic.js:657 first"},
{(const void*)w13051, "traffic.js:675 back"},
{(const void*)w13095, "eight.js:351 bonnet"},
{(const void*)w13113, "eight.js:535 front"},
{(const void*)f13118, "eight.js:577 key7"},
{(const void*)w13159, "young.js:27 vent2"},
{(const void*)w13162, "young.js:31 pillars"},
{(const void*)w13251, "street.js:5 function"},
{(const void*)w13525, "hoods.js:9 gap2"},
{(const void*)w13742, "yard.js:26 paint"},
{(const void*)w13759, "others.js:25 step"},
{(const void*)w13804, "view.js:8 stamp"},
{(const void*)f13830, "view.js:61 now3"},
{(const void*)w13889, "clocks.js:26 V"},
{(const void*)w14002, "room.js:28 ring"},
{(const void*)w14092, "icons.js:28 door"},
{(const void*)w14098, "icons.js:54 door"},
{(const void*)w14250, "shopthings.js:1 torquecase"},
{(const void*)f14336, "shopthings.js:120 hand5"},
{(const void*)w14344, "shopthings.js:130 head4"},
{(const void*)f14518, "scene.js:358 T4"},
{(const void*)w14541, "scene.js:447 breath"},
{(const void*)w14705, "strip.js:80 function"},
{(const void*)w14860, "crowd.js:225 seated"},
{(const void*)w15076, "surroundlife.js:171 function"},
{(const void*)w15133, "surroundlife.js:210 function"},
{(const void*)w15195, "surround.js:85 function"},
{(const void*)w15201, "surround.js:92 function"},
{(const void*)w15206, "surround.js:97 function"},
{(const void*)w15215, "surround.js:106 function"},
{(const void*)w15285, "surround.js:166 function"},
{(const void*)w15292, "surround.js:177 clear"},
{(const void*)w15391, "station.js:68 warm"},
{(const void*)f15448, "station.js:162 D9"},
{(const void*)w15558, "announcer.js:72 function"},
{(const void*)w15766, "tour.js:161 flat9"},
{(const void*)w15798, "hello.js:3 mix16"},
{(const void*)w15822, "pad.js:32 raw"},
{(const void*)w16101, "career.js:517 function"},
{(const void*)w16162, "career.js:587 buyback"},
{(const void*)w16197, "career.js:660 function"},
{(const void*)w16222, "career.js:863 cond"},
{(const void*)w16314, "career.js:929 function"},
{(const void*)w16371, "careerrun.js:25 race"},
{(const void*)w16508, "shopmarta.js:35 function"},
{(const void*)w16594, "shopunder.js:23 function"},
{(const void*)w16603, "shopollie.js:23 lathe"},
{(const void*)w16653, "shopollie.js:105 function"},
{(const void*)w16711, "shopollie.js:180 function"},
{(const void*)w16778, "shopdrive.js:1 LIVE"},
{(const void*)w16813, "shopdrive.js:61 function"},
{(const void*)w16840, "shophome.js:12 has7"},
{(const void*)w16904, "shophome.js:98 function"},
{(const void*)w16928, "shophome.js:131 function"},
{(const void*)w16942, "shophome.js:136 at"},
{(const void*)w16987, "shopshed.js:49 function"},
{(const void*)w17031, "shopshed.js:94 loader"},
{(const void*)w17076, "shopshed.js:156 function"},
{(const void*)w17120, "shopacts.js:169 function"},
{(const void*)w17269, "shoplife.js:68 wetOf"},
{(const void*)w17291, "shopvoice.js:66 room"},
{(const void*)w17317, "shopsound.js:31 function"},
{(const void*)w17501, "shopdeal.js:17 pipe5"},
{(const void*)w17601, "shopfilm.js:44 done"},
{(const void*)w17655, "firstplaces.js:87 over"},
{(const void*)w17660, "firstplaces.js:94 function"},
{(const void*)w17670, "firstplaces.js:113 function"},
{(const void*)w17716, "firstevening.js:29 function"},
{(const void*)w17801, "firstevening.js:176 face4"},
{(const void*)w17887, "tin.js:109 function"},
{(const void*)w17979, "weekcard.js:81 function"},
{(const void*)w18014, "weekcard.js:105 function"},
{(const void*)w18116, "weekcard.js:172 live"},
{(const void*)w18264, "careerview.js:174 function"},
{(const void*)w18323, "careerview.js:238 function"},
{(const void*)w18359, "main.js:73 burnHow"},
{(const void*)w18415, "main.js:224 noLamps"},
{(const void*)w18421, "main.js:233 function"},
{(const void*)f18478, "main.js:268 dn"},
{(const void*)w18479, "main.js:268 function"},
{(const void*)w18519, "main.js:314 sound"},
{(const void*)w18567, "main.js:350 rules"},
{(const void*)w18581, "main.js:352 footer"},
{(const void*)w18630, "main.js:417 level"},
{(const void*)w18694, "main.js:440 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
