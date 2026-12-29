#include "game.hpp"
// function 7635
Value w45(const Call& c) { (void)c;   const double x_6967 = num(c.fn->held_()[0]); const double y_6968 = num(c.fn->held_()[1]);  Value __6969 = c[0]; Value i_6970 = c[1]; 
double u_6971 = ((num(i_6970) / 12.0) * M_PI);
return listed({Value((x_6967 - (std::cos(u_6971) * 0.6))), Value((y_6968 + (std::sin(u_6971) * 0.28)))});
}
// rise 12894
double f221(double X_8524, double A3_8515, Value g_8482, Value B12_8516, Value sd_8517) { Globals& G = *now_; 
return ({ double t3293 = ({ Value t3289 = ({ const Value t3287[] = {Value(X_8524), Value(A3_8515), add(get(g_8482, NM(64), SITE(2154)), Value(10.0))}; call(G.ease_28, undefined, t3287, uint32_t(3)); }); (num(t3289) * (1.0 - num(({ const Value t3288[] = {Value(X_8524), Value((num(get(g_8482, NM(65), SITE(2155))) - 10.0)), B12_8516}; call(G.ease_28, undefined, t3288, uint32_t(3)); })))); }); (t3293 * ({ double t3292 = (12.0 + (3.4 * num(({ const Value t3290[] = {sd_8517, Value(850.0), Value((X_8524 / 60.0))}; call(G.noise_30, undefined, t3290, uint32_t(3)); })))); (t3292 + (1.1 * num(({ const Value t3291[] = {sd_8517, Value(851.0), Value((X_8524 / 13.0))}; call(G.noise_30, undefined, t3291, uint32_t(3)); })))); })); });
}
// function 17271
Value w317(const Call& c) { (void)c;     Value a2_9190 = c[0]; Value b_9191 = c[1]; 
return Value((num(a2_9190) - num(b_9191)));
}
// harp 23135
Value w585(const Call& c) { (void)c;   const Value S37_10397 = c.fn->held_()[0]; const Value tint4_10392 = c.fn->held_()[1]; const Value area5_10395 = c.fn->held_()[2];   
return ({ Value t7651 = add(element(S37_10397, 0.0), Value(0.12)); Value t7652 = add(element(S37_10397, 1.0), Value(0.13)); f515(t7651, t7652, 0.06, 0.045, ({ const Value t7650[] = {TX(375)}; call(tint4_10392, undefined, t7650, uint32_t(1)); }), undefined, area5_10395); });
}
// layout 26822
Value f718(Value R3_11519, Value seed2_11520) { Globals& G = *now_; if (missing(seed2_11520)) seed2_11520 = Value(1.0); 
if (truthy(get(R3_11519, NM(424), SITE(7454)))) {
return get(R3_11519, NM(424), SITE(7455));
}
const Value t11617 = listOf(get(R3_11519, NM(841), SITE(7456))); Value dx_11521 = element(t11617, 0.0); Value dw_11522 = element(t11617, 1.0); Value D9_11523 = add(dx_11521, Value((num(dw_11522) / 2.0))); Value L3_11525 = f719((-1.0), R3_11519, D9_11523); Value Q_11526 = f719(1.0, R3_11519, D9_11523); bool big3_11527 = less(({ const Value t11618[] = {L3_11525, Q_11526}; call(G.max6_904, undefined, t11618, uint32_t(2)); }), Value(8.5), 1); Value s2_11528 = ({ const Value t11620 = get(R3_11519, NM(91), SITE(7457)); truthy(t11620) ? t11620 : Value((big3_11527 ? (less(L3_11525, Q_11526, 1) ? (-1.0) : 1.0) : (less(({ const Value t11619[] = {seed2_11520, Value(5.0)}; call(G.hash2_913, undefined, t11619, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_11529 = (-num(s2_11528)); Value own8_11530 = (less(s2_11528, Value(0.0), 0) ? L3_11525 : Q_11526); Value other2_11531 = (less(s2_11528, Value(0.0), 0) ? Q_11526 : L3_11525);
Value p_11532 = made(SHAPE(89), {D9_11523, s2_11528, add(D9_11523, Value((num(s2_11528) * num(({ const Value t11621[] = {Value((num(own8_11530) - 1.7)), Value((big3_11527 ? 3.3 : 2.9))}; call(G.min6_903, undefined, t11621, uint32_t(2)); })))))});
(void)({ const double t11623 = ({ Value t11622 = get(p_11532, NM(750), SITE(7458)); (num(t11622) - (num(s2_11528) * 0.95)); }); set(p_11532, NM(843), Value(t11623), SITE(7459)); t11623; });
(void)({ const Value t11625 = ({ Value t11624 = get(p_11532, NM(750), SITE(7460)); add(t11624, Value((num(s2_11528) * 0.92))); }); set(p_11532, NM(844), t11625, SITE(7461)); t11625; });
Value G15_11533 = (big3_11527 ? listed({({ Value t11626 = get(p_11532, NM(750), SITE(7462)); add(t11626, Value((num(s2_11528) * 2.6))); }), ({ Value t11630 = get(p_11532, NM(750), SITE(7463)); add(t11630, Value((num(s2_11528) * num(({ const Value t11627[] = {Value(({ double t11629 = (num(own8_11530) - 1.2); (t11629 - num(({ const Value t11628[] = {Value((num(get(p_11532, NM(750), SITE(7464))) - num(D9_11523)))}; call(G.abs5_905, undefined, t11628, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_903, undefined, t11627, uint32_t(2)); }))))); })}) : (less(other2_11531, Value(5.0), 1) ? listed({add(D9_11523, Value((o_11529 * 1.5))), add(D9_11523, Value((o_11529 * (num(other2_11531) - 2.2))))}) : null));
(void)({ const Value t11636 = (truthy(({ const Value t11635 = G15_11533; !truthy(t11635) ? t11635 : Value(less(({ const Value t11633[] = {Value(({ Value t11634 = element(G15_11533, 1.0); (num(t11634) - num(element(G15_11533, 0.0))); }))}; call(G.abs5_905, undefined, t11633, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t11631 = array(1); spread(t11631, G15_11533); const Value t11631r = call(G.min6_903, undefined, t11631->a, uint32_t(t11631->n)); keep(t11631); t11631r; }), ({ Arr* t11632 = array(1); spread(t11632, G15_11533); const Value t11632r = call(G.max6_904, undefined, t11632->a, uint32_t(t11632->n)); keep(t11632); t11632r; })}) : null); set(p_11532, NM(404), t11636, SITE(7465)); t11636; });
(void)({ const Value t11637 = (less(other2_11531, Value(2.6), 1) ? add(D9_11523, Value((o_11529 * (num(other2_11531) - 1.15)))) : null); set(p_11532, NM(811), t11637, SITE(7466)); t11637; });
(void)({ const Value t11638 = Value(array()); set(p_11532, NM(845), t11638, SITE(7467)); t11638; });
Value x_11534 = add(get(R3_11519, NM(75), SITE(7468)), Value(0.15)); double n3_11535 = 0.0;

while (({ Value t11639 = x_11534; less(t11639, Value((num(get(R3_11519, NM(76), SITE(7469))) - 0.8)), 0); })) {
{
Value w_11545 = ({ const Value t11640[] = {Value(({ double t11641 = (num(get(R3_11519, NM(76), SITE(7470))) - 0.1); (t11641 - num(x_11534)); })), Value((1.25 + (0.3 * num(({ const Value t11642[] = {seed2_11520, Value(11.0), Value(n3_11535)}; call(G.hash2_913, undefined, t11642, uint32_t(3)); })))))}; call(G.min6_903, undefined, t11640, uint32_t(2)); }); Value m3_11546 = ({ Value t11643 = x_11534; add(t11643, Value((num(w_11545) / 2.0))); }); Value k_11547 = (f720(m3_11546, 1.1, p_11532) ? TX(629) : (less(({ const Value t11646[] = {seed2_11520, Value(12.0), Value(n3_11535)}; call(G.hash2_913, undefined, t11646, uint32_t(3)); }), Value(0.26), 0) ? TX(630) : (less(({ const Value t11645[] = {seed2_11520, Value(13.0), Value(n3_11535)}; call(G.hash2_913, undefined, t11645, uint32_t(3)); }), Value(0.16), 0) ? TX(631) : (less(({ const Value t11644[] = {seed2_11520, Value(14.0), Value(n3_11535)}; call(G.hash2_913, undefined, t11644, uint32_t(3)); }), Value(0.14), 0) ? TX(632) : TX(138)))));
(void)({ const Value t11647 = get(p_11532, NM(845), SITE(7471)); ({ const Value t11648[] = {made(SHAPE(90), {x_11534, w_11545, k_11547, Value(n3_11535)})}; invoke(t11647, NM(5), SITE(7472), t11648, uint32_t(1)); }); });
(void)(x_11534 = ({ Value t11649 = x_11534; add(t11649, add(w_11545, Value(0.04))); }));
(n3_11535 = (n3_11535 + 1.0));
}
}
Value free4_11537 = ({ const Value t11650 = get(p_11532, NM(845), SITE(7473)); ({ const Value t11651[] = {Value(function(w721, "", 1, {}, 2))}; invoke(t11650, NM(4), SITE(7474), t11651, uint32_t(1)); }); }); Value far6_11538 = ({ const Value t11652 = free4_11537; ({ const Value t11653[] = {Value(function(w722, "", 2, {D9_11523}, 2)), null}; invoke(t11652, NM(478), SITE(7475), t11653, uint32_t(2)); }); });
if (truthy(({ const Value t11654 = far6_11538; !truthy(t11654) ? t11654 : Value(less(lengthOf(free4_11537, SITE(7476)), Value(3.0), 1)); }))) {
(void)({ const Value t11655 = TX(633); set(far6_11538, NM(117), t11655, SITE(7477)); t11655; });
}
{
double one8_11551 = 0.0;
for (Walk t11656(get(p_11532, NM(845), SITE(7478))); t11656.next();) { Value u_11552 = t11656.now();
if (truthy(({ const bool t11658 = equal(get(u_11552, NM(117), SITE(7479)), TX(631)); !t11658 ? Value(t11658) : Value(({ const double t11657 = one8_11551; one8_11551 = (t11657 + 1.0); t11657; })); }))) {
(void)({ const Value t11659 = TX(138); set(u_11552, NM(117), t11659, SITE(7480)); t11659; });
}
}
}
for (Walk t11660(listed({TX(630), TX(631)})); t11660.next();) { Value k_11553 = t11660.now();
if ((less(lengthOf(free4_11537, SITE(7481)), Value(4.0), 1) && !truthy(({ const Value t11661 = free4_11537; ({ const Value t11662[] = {Value(function(w723, "", 1, {k_11553}, 2))}; invoke(t11661, NM(8), SITE(7482), t11662, uint32_t(1)); }); })))) {
{
Value u_11555 = ({ const Value t11663 = free4_11537; ({ const Value t11664[] = {Value(function(w724, "", 1, {}, 2))}; invoke(t11663, NM(332), SITE(7483), t11664, uint32_t(1)); }); });
if (truthy(u_11555)) {
(void)({ const Value t11665 = k_11553; set(u_11555, NM(117), t11665, SITE(7484)); t11665; });
}
}
}
}
(void)({ const Value t11667 = (truthy(far6_11538) ? ({ Value t11666 = get(far6_11538, NM(0), SITE(7485)); add(t11666, Value((num(get(far6_11538, NM(30), SITE(7486))) / 2.0))); }) : get(p_11532, NM(844), SITE(7487))); set(p_11532, NM(846), t11667, SITE(7488)); t11667; });
return ({ const Value t11668 = p_11532; set(R3_11519, NM(424), t11668, SITE(7489)); t11668; });
}
// slab2 28139
Value f801(Value xa_12000, Value xb_12001, Value za_12002, Value zb_12003, Value q2_12004, Value al_12005, Value X02_11973, Value X12_11974, Value c2_11966, Value css11_11968, Value PX_11971, Value PY_11972, Value world_11967) { Globals& G = *now_; if (missing(al_12005)) al_12005 = Value(1.0); 
if ((less(xb_12001, X02_11973, 0) || less(xa_12000, X12_11974, 1))) {
return undefined;
}
(void)({ const Value t12782 = c2_11966; invoke(t12782, NM(141), SITE(8222), nullptr, uint32_t(0)); });
(void)({ const Value t12783 = c2_11966; ({ Arr* t12784 = array(1); spread(t12784, f798(xa_12000, za_12002, PX_11971, PY_11972, world_11967)); const Value t12784r = invoke(t12783, NM(148), SITE(8223), t12784->a, uint32_t(t12784->n)); keep(t12784); t12784r; }); });
(void)({ const Value t12785 = c2_11966; ({ Arr* t12786 = array(1); spread(t12786, f798(xb_12001, za_12002, PX_11971, PY_11972, world_11967)); const Value t12786r = invoke(t12785, NM(147), SITE(8224), t12786->a, uint32_t(t12786->n)); keep(t12786); t12786r; }); });
(void)({ const Value t12787 = c2_11966; ({ Arr* t12788 = array(1); spread(t12788, f798(xb_12001, zb_12003, PX_11971, PY_11972, world_11967)); const Value t12788r = invoke(t12787, NM(147), SITE(8225), t12788->a, uint32_t(t12788->n)); keep(t12788); t12788r; }); });
(void)({ const Value t12789 = c2_11966; ({ Arr* t12790 = array(1); spread(t12790, f798(xa_12000, zb_12003, PX_11971, PY_11972, world_11967)); const Value t12790r = invoke(t12789, NM(147), SITE(8226), t12790->a, uint32_t(t12790->n)); keep(t12790); t12790r; }); });
(void)({ const Value t12791 = c2_11966; invoke(t12791, NM(146), SITE(8227), nullptr, uint32_t(0)); });
(void)({ const Value t12793 = ({ const Value t12792[] = {q2_12004, al_12005}; call(css11_11968, undefined, t12792, uint32_t(2)); }); set(c2_11966, NM(49), t12793, SITE(8228)); t12793; });
(void)({ const Value t12794[] = {Value(function(w802, "", 0, {c2_11966}, 2))}; call(G.plain_322, undefined, t12794, uint32_t(1)); });
return undefined;
}
Value w801(const Call& c) { (void)c; const Value X02_11973 = c.fn->held_()[0]; const Value X12_11974 = c.fn->held_()[1]; const Value c2_11966 = c.fn->held_()[2]; const Value css11_11968 = c.fn->held_()[3]; const Value PX_11971 = c.fn->held_()[4]; const Value PY_11972 = c.fn->held_()[5]; const Value world_11967 = c.fn->held_()[6]; return Value(f801(c[0], c[1], c[2], c[3], c[4], c[5], X02_11973, X12_11974, c2_11966, css11_11968, PX_11971, PY_11972, world_11967)); }
// function 28963
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12346 = c.fn->held_()[0]; Box* i_12358 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t14132 = S37_12346; ({ const Value t14133[] = {Value((num(i_12358->v) * 4.0))}; invoke(t14132, NM(837), SITE(8971), t14133, uint32_t(1)); }); })});
Value b_12359 = ({ const Value t14134 = S37_12346; ({ const Value t14135[] = {TX(675), TX(32)}; invoke(t14134, NM(902), SITE(8972), t14135, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14136 = b_12359; ({ const Value t14137[] = {({ Value t14138 = add(get(S37_12346, NM(0), SITE(8973)), Value(2.2)); add(t14138, Value((num(i_12358->v) * 0.7))); }), get(S37_12346, NM(88), SITE(8974))}; invoke(t14136, NM(900), SITE(8975), t14137, uint32_t(2)); }); })});
(void)({ const double t14139 = (-1.0); set(b_12359, NM(96), Value(t14139), SITE(8976)); t14139; });
(void)(co_await Each{({ const Value t14140 = b_12359; ({ const Value t14141[] = {({ const Value t14142 = S37_12346; ({ const Value t14143[] = {TX(964), TX(965), TX(966), TX(967)}; invoke(t14142, NM(901), SITE(8977), t14143, uint32_t(4)); }); }), ({ const Value t14144 = S37_12346; ({ const Value t14145[] = {Value(22.0), Value(34.0)}; invoke(t14144, NM(97), SITE(8978), t14145, uint32_t(2)); }); })}; invoke(t14140, NM(904), SITE(8979), t14141, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14146 = b_12359; ({ const Value t14147[] = {TX(965), Value(3.0)}; invoke(t14146, NM(904), SITE(8980), t14147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14148 = b_12359; ({ const Value t14149[] = {Value(1.0)}; invoke(t14148, NM(906), SITE(8981), t14149, uint32_t(1)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29213
Value w942(const Call& c) { (void)c;     Value a2_12433 = c[0]; 
(void)({ const double t14653 = 1.0; set(a2_12433, NM(96), Value(t14653), SITE(9332)); t14653; });
(void)({ const Value t14654 = ({ 0.0; undefined; }); set(a2_12433, NM(10), t14654, SITE(9333)); t14654; });
(void)({ const Value t14655 = TX(857); set(a2_12433, NM(438), t14655, SITE(9334)); t14655; });
return undefined;
}
// function 32368
Value w1334(const Call& c) { (void)c;   const Value S37_13400 = c.fn->held_()[0]; const Value t0_13412 = c.fn->held_()[1]; const Value T4_13411 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_13400, NM(104), SITE(13802))) - num(t0_13412))), T4_13411, 1));
}
// function 33694
static Sleeper g1362(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13523 = c[0]; 
Value r_13524 = ({ const Value t22024 = S37_13523; ({ const Value t22025[] = {TX(1268), Value((num(element(get(S37_13523, NM(296), SITE(14207)), 0.0)) - 2.0)), get(S37_13523, NM(88), SITE(14208)), made(SHAPE(177), {Value(1.0)})}; invoke(t22024, NM(909), SITE(14209), t22025, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22026 = S37_13523; ({ const Value t22027[] = {r_13524, get(S37_13523, NM(0), SITE(14210)), Value(0.9)}; invoke(t22026, NM(951), SITE(14211), t22027, uint32_t(3)); }); })});
Box* t_13525 = box(Value(0.0));
(void)({ const Value t22028 = S37_13523; ({ const Value t22029[] = {({ const Value t22030 = Value(function(w1363, "", 0, {r_13524, Value(reinterpret_cast<uint64_t>(t_13525), 0), S37_13523}, 0)); call(t22030, undefined, nullptr, uint32_t(0)); })}; invoke(t22028, NM(291), SITE(14212), t22029, uint32_t(1)); }); });
Value a2_13526 = ({ const Value t22031 = S37_13523; ({ const Value t22032[] = {TX(670), TX(32)}; invoke(t22031, NM(902), SITE(14213), t22032, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22033 = a2_13526; ({ const Value t22034[] = {add(get(S37_13523, NM(0), SITE(14214)), Value(0.9)), get(S37_13523, NM(88), SITE(14215)), G.slow2_997}; invoke(t22033, NM(900), SITE(14216), t22034, uint32_t(3)); }); })});
(void)({ const double t22035 = (-1.0); set(a2_13526, NM(96), Value(t22035), SITE(14217)); t22035; });
(void)(co_await Each{({ const Value t22036 = a2_13526; ({ const Value t22037[] = {TX(753), Value(2.5)}; invoke(t22036, NM(904), SITE(14218), t22037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22038 = a2_13526; ({ const Value t22039[] = {TX(1106), Value(5.0)}; invoke(t22038, NM(904), SITE(14219), t22039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22040 = a2_13526; ({ const Value t22041[] = {TX(979), Value(2.0)}; invoke(t22040, NM(904), SITE(14220), t22041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22042 = a2_13526; ({ const Value t22043[] = {TX(1138), Value(1.6)}; invoke(t22042, NM(904), SITE(14221), t22043, uint32_t(2)); }); })});
(void)({ const bool t22044 = true; set(r_13524, NM(450), Value(t22044), SITE(14222)); t22044; });
(void)(co_await Each{({ const Value t22045 = S37_13523; ({ const Value t22046[] = {({ const Value t22047 = S37_13523; ({ const Value t22048[] = {r_13524, add(element(get(S37_13523, NM(296), SITE(14223)), 1.0), Value(2.0)), Value(1.5)}; invoke(t22047, NM(951), SITE(14224), t22048, uint32_t(3)); }); }), ({ const Value t22049 = Value(function(w1364, "", 0, {a2_13526}, 0)); call(t22049, undefined, nullptr, uint32_t(0)); })}; invoke(t22045, NM(240), SITE(14225), t22046, uint32_t(2)); }); })});
(void)({ const bool t22050 = true; set(r_13524, NM(910), Value(t22050), SITE(14226)); t22050; });
co_return undefined;
}
Value w1362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33942
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13621 = c[0]; 
Value a2_13622 = ({ const Value t22616 = S37_13621; ({ const Value t22617[] = {TX(935), TX(35)}; invoke(t22616, NM(902), SITE(14608), t22617, uint32_t(2)); }); }); Value b_13623 = ({ const Value t22618 = S37_13621; ({ const Value t22619[] = {TX(662), TX(35)}; invoke(t22618, NM(902), SITE(14609), t22619, uint32_t(2)); }); }); Value c2_13624 = ({ const Value t22620 = S37_13621; ({ const Value t22621[] = {TX(901), null, made(SHAPE(191), {add(element(get(S37_13621, NM(296), SITE(14610)), 1.0), Value(1.0)), get(S37_13621, NM(88), SITE(14611))})}; invoke(t22620, NM(903), SITE(14612), t22621, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22622 = S37_13621; ({ const Value t22623[] = {({ const Value t22624 = a2_13622; ({ const Value t22625[] = {Value((num(get(S37_13621, NM(0), SITE(14613))) - 0.8)), get(S37_13621, NM(88), SITE(14614))}; invoke(t22624, NM(900), SITE(14615), t22625, uint32_t(2)); }); }), ({ const Value t22626 = b_13623; ({ const Value t22627[] = {Value((num(get(S37_13621, NM(0), SITE(14616))) - 1.9)), get(S37_13621, NM(88), SITE(14617))}; invoke(t22626, NM(900), SITE(14618), t22627, uint32_t(2)); }); })}; invoke(t22622, NM(240), SITE(14619), t22623, uint32_t(2)); }); })});
(void)({ const double t22629 = ({ const double t22628 = 1.0; set(b_13623, NM(96), Value(t22628), SITE(14620)); t22628; }); set(a2_13622, NM(96), Value(t22629), SITE(14621)); t22629; });
(void)({ const double t22630 = (-1.0); set(c2_13624, NM(96), Value(t22630), SITE(14622)); t22630; });
(void)(co_await Each{({ const Value t22631 = c2_13624; ({ const Value t22632[] = {add(get(S37_13621, NM(0), SITE(14623)), Value(1.6)), get(S37_13621, NM(88), SITE(14624)), made(SHAPE(175), {Value(1.0)})}; invoke(t22631, NM(900), SITE(14625), t22632, uint32_t(3)); }); })});
double t_13625 = 0.0;
Value x02_13626 = get(c2_13624, NM(0), SITE(14626));
while ((t_13625 < 1.0)) {
{
(void)(t_13625 = Jmin(1.0, ({ double t22633 = t_13625; (t22633 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t22634 = (num(x02_13626) - (1.7 * t_13625)); set(c2_13624, NM(0), Value(t22634), SITE(14627)); t22634; });
(void)({ const double t22636 = ({ double t22635 = ((4.0 * 1.35) * t_13625); (t22635 * (1.0 - t_13625)); }); set(c2_13624, NM(616), Value(t22636), SITE(14628)); t22636; });
}
}
(void)({ const double t22637 = 0.0; set(c2_13624, NM(616), Value(t22637), SITE(14629)); t22637; });
(void)({ const Value t22638 = S37_13621; ({ const Value t22639[] = {TX(977), Value((-22.0)), b_13623}; invoke(t22638, NM(884), SITE(14630), t22639, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22640 = S37_13621; ({ const Value t22641[] = {({ const Value t22642 = a2_13622; ({ const Value t22643[] = {TX(965), Value(2.0)}; invoke(t22642, NM(904), SITE(14631), t22643, uint32_t(2)); }); }), ({ const Value t22644 = b_13623; ({ const Value t22645[] = {TX(917), Value(2.0)}; invoke(t22644, NM(904), SITE(14632), t22645, uint32_t(2)); }); })}; invoke(t22640, NM(240), SITE(14633), t22641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22646 = a2_13622; ({ const Value t22647[] = {TX(780), Value(4.0)}; invoke(t22646, NM(904), SITE(14634), t22647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22648 = S37_13621; ({ const Value t22649[] = {({ const Value t22650 = c2_13624; ({ const Value t22651[] = {Value((num(element(get(S37_13621, NM(296), SITE(14635)), 0.0)) - 2.0)), get(S37_13621, NM(88), SITE(14636)), made(SHAPE(175), {Value(2.0)})}; invoke(t22650, NM(900), SITE(14637), t22651, uint32_t(3)); }); }), ({ const Value t22652 = Value(function(w1407, "", 0, {S37_13621, a2_13622}, 0)); call(t22652, undefined, nullptr, uint32_t(0)); }), ({ const Value t22653 = Value(function(w1408, "", 0, {S37_13621, b_13623}, 0)); call(t22653, undefined, nullptr, uint32_t(0)); })}; invoke(t22648, NM(240), SITE(14638), t22649, uint32_t(3)); }); })});
(void)({ const bool t22654 = true; set(c2_13624, NM(910), Value(t22654), SITE(14639)); t22654; });
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// limb6 36684
Value f1463(Value i_13964, Value l_13965, bool far6_13966, Value q2_13882, Value C5_13885, Value c2_13876, bool big3_13887) { 
Value f3_13967 = (truthy(get(q2_13882, NM(248), SITE(15340))) ? (far6_13966 ? get(C5_13885, NM(990), SITE(15336)) : get(C5_13885, NM(248), SITE(15337))) : (far6_13966 ? get(C5_13885, NM(289), SITE(15338)) : get(C5_13885, NM(166), SITE(15339))));
(void)f1452(l_13965, c2_13876);
(void)({ const Value t23463 = f3_13967; set(c2_13876, NM(49), t23463, SITE(15341)); t23463; });
(void)({ const Value t23464 = c2_13876; invoke(t23464, NM(143), SITE(15342), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23466 = ({ const Value t23465 = get(q2_13882, NM(991), SITE(15343)); truthy(t23465) ? t23465 : get(q2_13882, NM(992), SITE(15344)); }); truthy(t23466) ? t23466 : get(q2_13882, NM(819), SITE(15345)); }))) {
{
(void)({ const Value t23467 = c2_13876; invoke(t23467, NM(54), SITE(15346), nullptr, uint32_t(0)); });
(void)({ const Value t23468 = c2_13876; invoke(t23468, NM(262), SITE(15347), nullptr, uint32_t(0)); });
Value H6_13968 = element(element(get(q2_13882, NM(113), SITE(15348)), i_13964), 1.0);
if (truthy(get(q2_13882, NM(991), SITE(15349)))) {
{
(void)({ const Value t23469 = (far6_13966 ? get(C5_13885, NM(993), SITE(15350)) : element(C5_13885, element(get(q2_13882, NM(991), SITE(15351)), 0.0))); set(c2_13876, NM(49), t23469, SITE(15352)); t23469; });
(void)({ const Value t23470 = c2_13876; ({ const Value t23471[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_13968) * num(element(get(q2_13882, NM(991), SITE(15353)), 1.0))) + 0.1))}; invoke(t23470, NM(243), SITE(15354), t23471, uint32_t(4)); }); });
}
}
if (truthy(get(q2_13882, NM(992), SITE(15355)))) {
{
(void)({ const Value t23472 = get(C5_13885, NM(768), SITE(15356)); set(c2_13876, NM(49), t23472, SITE(15357)); t23472; });
(void)({ const Value t23473 = c2_13876; ({ const Value t23474[] = {Value((-3.0)), Value((num(H6_13968) * 0.42)), Value(6.0), Value((num(H6_13968) * 0.16))}; invoke(t23473, NM(243), SITE(15358), t23474, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23475 = get(q2_13882, NM(819), SITE(15359)); !truthy(t23475) ? t23475 : Value(big3_13887); }))) {
{
(void)({ const Value t23476 = get(C5_13885, NM(768), SITE(15360)); set(c2_13876, NM(140), t23476, SITE(15361)); t23476; });
(void)({ const double t23477 = (num(get(q2_13882, NM(819), SITE(15362))) * 0.5); set(c2_13876, NM(144), Value(t23477), SITE(15363)); t23477; });
(void)({ const Value t23478 = c2_13876; invoke(t23478, NM(141), SITE(15364), nullptr, uint32_t(0)); });
{ Value h4_13969 = Value(0.08);
for (; ({ Value t23481 = h4_13969; less(t23481, Value((num(H6_13968) * 0.95)), 0); }); (void)(h4_13969 = ({ Value t23479 = h4_13969; add(t23479, get(q2_13882, NM(819), SITE(15365))); }))) {
{
(void)({ const Value t23482 = c2_13876; ({ const Value t23483[] = {Value((-3.0)), h4_13969}; invoke(t23482, NM(148), SITE(15366), t23483, uint32_t(2)); }); });
(void)({ const Value t23484 = c2_13876; ({ const Value t23485[] = {Value(3.0), h4_13969}; invoke(t23484, NM(147), SITE(15367), t23485, uint32_t(2)); }); });
}
} }
(void)({ const Value t23486 = c2_13876; invoke(t23486, NM(145), SITE(15368), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23487 = c2_13876; invoke(t23487, NM(61), SITE(15369), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pic2 38347
Value f1501(Value q2_14339, double W8_14218, double H6_14219) { 
Value c2_14340 = ({ const Value t24242 = global(NM(31), SITE(15891)); ({ const Value t24243[] = {TX(310)}; invoke(t24242, NM(604), SITE(15892), t24243, uint32_t(1)); }); });
(void)({ const double t24244 = W8_14218; set(c2_14340, NM(51), Value(t24244), SITE(15893)); t24244; });
(void)({ const double t24245 = H6_14219; set(c2_14340, NM(344), Value(t24245), SITE(15894)); t24245; });
(void)({ const Value t24248 = ({ const Value t24246 = c2_14340; ({ const Value t24247[] = {TX(311)}; invoke(t24246, NM(605), SITE(15895), t24247, uint32_t(1)); }); }); ({ const Value t24249[] = {q2_14339, Value(0.0), Value(0.0)}; invoke(t24248, NM(608), SITE(15896), t24249, uint32_t(3)); }); });
return c2_14340;
}
// at14 41794
Value f1563(double i_14864, Value P14_14856, Value n3_14857) { 
return element(P14_14856, Jmax(0.0, Jmin((num(n3_14857) - 1.0), i_14864)));
}
// spot6 45346
Value f1676(Value r_16005, double gen_16006, Value stay_15989, Value STILL_15992, Value da_15991, Value dz_15976, Value H6_15983) { Globals& G = *now_; if (missing(gen_16006)) gen_16006 = 0.0; 
if (truthy(({ const bool t28205 = !truthy(stay_15989); t28205 ? Value(t28205) : get(r_16005, NM(1148), SITE(18374)); }))) {
{
(void)({ const Value t28206 = get(r_16005, NM(88), SITE(18375)); set(STILL_15992, NM(598), t28206, SITE(18376)); t28206; });
(void)({ const double t28208 = (num(da_15991) * num(add(({ const Value t28207 = get(r_16005, NM(88), SITE(18377)); truthy(t28207) ? t28207 : Value(0.0); }), dz_15976))); set(STILL_15992, NM(94), Value(t28208), SITE(18378)); t28208; });
return STILL_15992;
}
}
double span6_16007 = (num(get(r_16005, NM(88), SITE(18379))) * 0.5); Value u_16008 = ({ double t28212 = ({ double t28210 = (num(({ Value t28209 = get(stay_15989, NM(1181), SITE(18380)); add(t28209, element(get(H6_15983, NM(1174), SITE(18381)), 2.0)); })) / span6_16007); (t28210 + (num(get(r_16005, NM(1168), SITE(18382))) * 0.618)); }); add(Value(t28212), ({ const Value t28211[] = {get(H6_15983, NM(86), SITE(18383)), Value(3150.0)}; call(G.hash_29, undefined, t28211, uint32_t(2)); })); }); double n3_16009 = (std::floor(num(u_16008)) + gen_16006); double p_16010 = (num(u_16008) - n3_16009); double Z6_16011 = (num(get(r_16005, NM(88), SITE(18384))) * (1.25 - (0.5 * p_16010))); double key7_16012 = ((num(get(r_16005, NM(1168), SITE(18385))) * 4.0) + double(i32(n3_16009) & i32(3.0)));
Value q2_16013 = ({ const Value t28213 = get(stay_15989, NM(586), SITE(18386)); ({ const Value t28214[] = {Value(key7_16012)}; invoke(t28213, NM(159), SITE(18387), t28214, uint32_t(1)); }); });
if ((!truthy(q2_16013) || !equal(get(q2_16013, NM(97), SITE(18388)), Value(n3_16009)))) {
(void)({ const Value t28215 = get(stay_15989, NM(586), SITE(18389)); ({ const Value t28216[] = {Value(key7_16012), (q2_16013 = made(SHAPE(314), {Value(n3_16009), Value(Z6_16011), Value(0.0), Value(span6_16007)}))}; invoke(t28215, NM(162), SITE(18390), t28216, uint32_t(2)); }); });
}
if (!equal(get(q2_16013, NM(598), SITE(18391)), Value(Z6_16011))) {
{
(void)({ const Value t28217 = q2_16013; const Value t28219 = get(t28217, NM(1182), SITE(18392)); const Value t28220 = add(t28219, Value((num(da_15991) * (num(get(q2_16013, NM(598), SITE(18393))) - Z6_16011)))); set(t28217, NM(1182), t28220, SITE(18394)); t28220; });
(void)({ const double t28221 = Z6_16011; set(q2_16013, NM(598), Value(t28221), SITE(18395)); t28221; });
}
}
(void)({ Value t28224 = q2_16013; ({ const Value t28223 = ({ Value t28222 = get(q2_16013, NM(1182), SITE(18396)); add(t28222, Value((num(da_15991) * num(add(Value(Z6_16011), dz_15976))))); }); set(t28224, NM(94), t28223, SITE(18397)); t28223; }); });
(void)({ const double t28225 = p_16010; set(q2_16013, NM(584), Value(t28225), SITE(18398)); t28225; });
return q2_16013;
}
// edge2 47166
Value f1711(Value shapes9_16343, Value mid6_16344) { 
Value best2_16345 = null;
for (Walk t28632(shapes9_16343); t28632.next();) { Value P14_16346 = t28632.now();
{
double top2_16347 = num(({ const Value t28633 = global(NM(39), SITE(18722)); ({ Arr* t28634 = array(1); spread(t28634, ({ const Value t28635 = P14_16346; ({ const Value t28636[] = {Value(function(w1712, "", 1, {}, 2))}; invoke(t28635, NM(41), SITE(18723), t28636, uint32_t(1)); }); })); const Value t28634r = invoke(t28633, NM(260), SITE(18724), t28634->a, uint32_t(t28634->n)); keep(t28634); t28634r; }); })); Value foot7_16348 = ({ const Value t28637 = P14_16346; ({ const Value t28638[] = {Value(function(w1713, "", 2, {}, 2))}; invoke(t28637, NM(478), SITE(18725), t28638, uint32_t(1)); }); });
if (truthy(({ const Value t28640 = best2_16345; !truthy(t28640) ? t28640 : Value(({ Value t28639 = element(foot7_16348, 0.0); less(t28639, element(element(best2_16345, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16345 = listed({foot7_16348, ({ const Value t28643 = ({ const Value t28641 = P14_16346; ({ const Value t28642[] = {Value(function(w1714, "", 1, {Value(top2_16347)}, 2))}; invoke(t28641, NM(4), SITE(18726), t28642, uint32_t(1)); }); }); ({ const Value t28644[] = {Value(function(w1715, "", 2, {}, 2))}; invoke(t28643, NM(478), SITE(18727), t28644, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t28646 = best2_16345; !truthy(t28646) ? t28646 : Value((({ Value t28645 = element(element(best2_16345, 1.0), 1.0); (num(t28645) - num(element(element(best2_16345, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16345, 0.0), 0.0)) - num(mid6_16344))), element(element(best2_16345, 0.0), 1.0), Value((num(element(element(best2_16345, 1.0), 0.0)) - num(mid6_16344))), element(element(best2_16345, 1.0), 1.0)}) : null);
}
// function 47171
Value w1714(const Call& c) { (void)c;   const double top2_16347 = num(c.fn->held_()[0]);  Value p_16352 = c[0]; 
return Value(less(element(p_16352, 1.0), Value((top2_16347 - 0.14)), 1));
}
// verge2 49729
Value w1786(const Call& c) { (void)c;     Value world_16868 = c[0]; Value s2_16869 = c[1]; Value t29724 = c[2]; if (t29724.undef()) t29724 = Value(object()); const Value t29725 = t29724; needObject(t29725); Value t29726 = get(t29725, NM(307), SITE(19257)); if (t29726.undef()) t29726 = Value(0.0); Value white2_16870 = t29726; Value t29727 = get(t29725, NM(468), SITE(19258)); if (t29727.undef()) t29727 = Value(0.0); Value wet6_16871 = t29727; 
Value L3_16872 = get(world_16868, NM(63), SITE(19259));
if (truthy(({ const Value t29730 = get(L3_16872, NM(867), SITE(19260)); !truthy(t29730) ? t29730 : Value(!truthy(({ const Value t29728 = L3_16872; ({ const Value t29729[] = {world_16868, s2_16869}; invoke(t29728, NM(867), SITE(19261), t29729, uint32_t(2)); }); }))); }))) {
return TX(1560);
}
if (less(white2_16870, Value(0.3), 1)) {
return TX(1727);
}
Value R3_16873 = ({ const Value t29731 = world_16868; ({ const Value t29732[] = {s2_16869}; invoke(t29731, NM(385), SITE(19262), t29732, uint32_t(1)); }); });
if (truthy(get(R3_16873, NM(1273), SITE(19263)))) {
return ((less(wet6_16871, Value(0.5), 1) && !equal(get(R3_16873, NM(1273), SITE(19265)), TX(187))) ? TX(1728) : get(R3_16873, NM(1273), SITE(19264)));
}
if (truthy(get(R3_16873, NM(458), SITE(19266)))) {
return (equal(get(L3_16872, NM(1), SITE(19270)), TX(11)) ? TX(187) : (less(wet6_16871, Value(0.5), 1) ? TX(1728) : (truthy(({ const bool t29735 = equal(get(L3_16872, NM(1), SITE(19267)), TX(41)); !t29735 ? Value(t29735) : ({ const Value t29733 = regex(TX(1731), "i"); ({ const Value t29734[] = {get(R3_16873, NM(18), SITE(19268))}; invoke(t29733, NM(196), SITE(19269), t29734, uint32_t(1)); }); }); })) ? TX(1729) : TX(1730))));
}
if (truthy(({ const Value t29739 = get(R3_16873, NM(1274), SITE(19271)); truthy(t29739) ? t29739 : ({ const Value t29738 = ({ const Value t29736 = regex(TX(1732), "i"); ({ const Value t29737[] = {get(R3_16873, NM(18), SITE(19272))}; invoke(t29736, NM(196), SITE(19273), t29737, uint32_t(1)); }); }); !truthy(t29738) ? t29738 : Value(equal(get(L3_16872, NM(1), SITE(19274)), TX(10))); }); }))) {
return TX(1729);
}
return (less(wet6_16871, Value(0.5), 1) ? TX(1728) : TX(660));
}
// light4 50147
Value f1821(Value q2_17116, Value mixc14_17080, Value L3_17081) { 
return ({ const Value t30186[] = {get(L3_17081, NM(204), SITE(19617)), ({ const Value t30187 = L3_17081; ({ const Value t30188[] = {q2_17116}; invoke(t30187, NM(237), SITE(19618), t30188, uint32_t(1)); }); }), Value(0.75)}; call(mixc14_17080, undefined, t30186, uint32_t(3)); });
}
// function 50251
Value w1857(const Call& c) { (void)c;     Value q2_17223 = c[0]; 
return Value(less(get(q2_17223, NM(485), SITE(19682)), Value(0.3), 1));
}
// function 50275
Value w1865(const Call& c) { (void)c;     Value q2_17241 = c[0]; 
return Value((f1854(q2_17241) + 0.6));
}
// tab 50634
Value f1886(Value T4_17506, double n3_17507, double m3_17508, Value el2_17397, Value wa_17421) { Globals& G = *now_; 
Value at14_17509 = ({ const Value t31014[] = {G.SE_1460, el2_17397, G.W4_1483}; call(G.near4_1482, undefined, t31014, uint32_t(3)); }); Value o_17510 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_17511 = 0.0;
for (; (a2_17511 < 3.0); (a2_17511 = (a2_17511 + 1.0))) {
if (less(element(wa_17421, a2_17511), Value(0.001), 1)) {
{ double k_17512 = 0.0;
for (; (k_17512 < 4.0); (k_17512 = (k_17512 + 1.0))) {
{
double g_17513 = ({ Value t31018 = ({ Value t31017 = G.W4_1483; element(t31017, k_17512); }); (num(t31018) * num(element(wa_17421, a2_17511))); });
if (truthy(g_17513)) {
{
double j_17514 = (((({ double t31020 = (num(add(Value(({ double t31019 = a2_17511; (t31019 * num(G.NS_1472)); })), at14_17509)) - 1.0); (t31020 + k_17512); }) * n3_17507) + m3_17508) * 3.0);
(void)({ const Value t31021 = o_17510; const Value t31022 = Value(0.0); const Value t31023 = element(t31021, t31022); const Value t31024 = add(t31023, Value((g_17513 * num(element(T4_17506, j_17514))))); put(t31021, t31022, t31024); t31024; });
(void)({ const Value t31025 = o_17510; const Value t31026 = Value(1.0); const Value t31027 = element(t31025, t31026); const Value t31028 = add(t31027, Value((g_17513 * num(element(T4_17506, (j_17514 + 1.0)))))); put(t31025, t31026, t31028); t31028; });
(void)({ const Value t31029 = o_17510; const Value t31030 = Value(2.0); const Value t31031 = element(t31029, t31030); const Value t31032 = add(t31031, Value((g_17513 * num(element(T4_17506, (j_17514 + 2.0)))))); put(t31029, t31030, t31032); t31032; });
}
}
}
} }
}
} }
return o_17510;
}
// function 50862
Value w1899(const Call& c) { (void)c;   const Value M1_17491 = c.fn->held_()[0]; const double grey_17486 = num(c.fn->held_()[1]); const Value land_17493 = c.fn->held_()[2]; const Value dusty2_17488 = c.fn->held_()[3]; const double share__17487 = num(c.fn->held_()[4]);  Value o_17620 = c[0]; 
return f1897(o_17620, M1_17491, grey_17486, land_17493, dusty2_17488, share__17487);
}
// function 53556
Value w2002(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34462 = c2_17911->v; invoke(t34462, NM(143), SITE(22180), nullptr, uint32_t(0)); });
}
// function 55392
Value w2131(const Call& c) { (void)c;     Value v2_19716 = c[0]; 
return Value(double(i32(num(v2_19716)) | i32(0.0)));
}
// function 52004
Value w2169(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_19973 = c[0]; Value i_19974 = c[1]; 
return ({ const Value t37764[] = {q2_19973, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_19974), (truthy(WX_17969->v) ? ({ const Value t37765[] = {({ const Value t37766 = get(here3_17939->v, NM(828), SITE(24099)); truthy(t37766) ? t37766 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t37765, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t37764, uint32_t(3)); });
}
// function 59284
Value w2343(const Call& c) { (void)c;     Value q2_20932 = c[0]; 
return Value((truthy(get(q2_20932, NM(1362), SITE(25281))) ? 1.0 : 0.0));
}
// boards11 60436
Value f2375(double a2_21122, double b_21123, double h0_21124, double h1_21125, bool all6_21117, Value P14_21106, Value K_21105) { Globals& G = *now_; 
if (!all6_21117) {
return undefined;
}
Value l_21126 = Value(array());
{ double y_21127 = (h0_21124 + 0.4);
for (; (y_21127 < h1_21125); (void)(y_21127 = (y_21127 + 0.5))) {
(void)({ const Value t39903 = l_21126; ({ const Value t39904[] = {listed({listed({Value(a2_21122), Value(y_21127)}), listed({Value(b_21123), Value(y_21127)})})}; invoke(t39903, NM(5), SITE(25533), t39904, uint32_t(1)); }); });
} }
(void)({ const Value t39905 = P14_21106; ({ const Value t39906[] = {l_21126, ({ const Value t39907 = K_21105; ({ const Value t39908[] = {G.BLACK8_1726, Value(0.13)}; invoke(t39907, NM(198), SITE(25534), t39908, uint32_t(2)); }); }), Value(0.6)}; invoke(t39905, NM(213), SITE(25535), t39906, uint32_t(3)); }); });
return undefined;
}
// function 66017
Value w2501(const Call& c) { Globals& G = *now_; (void)c;   const Value r_22006 = c.fn->held_()[0]; const double H6_22010 = num(c.fn->held_()[1]); const double W8_22008 = num(c.fn->held_()[2]); const Value L3_21987 = c.fn->held_()[3]; Box* g_22005 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_21994 = num(c.fn->held_()[5]); const Value sd_21986 = c.fn->held_()[6]; const Value zr_21983 = c.fn->held_()[7];  Value K2_22018 = c[0]; Value P14_22019 = c[1]; 
Value q2_22020 = ({ Value t41720 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t41720, double(i32((num(f2498(Value(5.0), sd_21986, zr_21983, g_22005)) * 5.0)) | i32(0.0))); }); double k_22021 = double(i32((num(f2498(Value(4.0), sd_21986, zr_21983, g_22005)) * 5.0)) | i32(0.0));
(void)({ const Value t41721 = P14_22019; ({ const Value t41722[] = {((k_22021 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22010 * 0.9))}), listed({Value((W8_22008 * 0.3)), Value(H6_22010)}), listed({Value((W8_22008 * 0.7)), Value(H6_22010)}), listed({Value(W8_22008), Value((H6_22010 * 0.9))}), listed({Value(W8_22008), Value((-9.0))})}) : ((k_22021 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22010 * 0.7))}), listed({Value((W8_22008 * 0.4)), Value((H6_22010 * 0.7))}), listed({Value((W8_22008 * 0.4)), Value(H6_22010)}), listed({Value((W8_22008 * 0.8)), Value(H6_22010)}), listed({Value((W8_22008 * 0.8)), Value((H6_22010 * 0.82))}), listed({Value(W8_22008), Value((H6_22010 * 0.82))}), listed({Value(W8_22008), Value((-9.0))})}) : ((k_22021 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22010 * 0.8))}), listed({Value((W8_22008 * 0.5)), Value(H6_22010)}), listed({Value(W8_22008), Value((H6_22010 * 0.86))}), listed({Value(W8_22008), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_22010)}), listed({Value(W8_22008), Value(H6_22010)}), listed({Value(W8_22008), Value((-9.0))})})))), q2_22020}; invoke(t41721, NM(211), SITE(26643), t41722, uint32_t(2)); }); });
if (less(get(L3_21987, NM(189), SITE(26644)), Value(0.02), 0)) {
return undefined;
}
Value l_22022 = get(get(K2_22018, NM(154), SITE(26645)), NM(189), SITE(26646));
if (less(f2498(Value(6.0), sd_21986, zr_21983, g_22005), Value(0.5), 0)) {
(void)f2502(K2_22018, P14_22019, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_22010, W8_22008);
} else {
(void)({ const Value t41723[] = {K2_22018, P14_22019, Value(function(w2503, "", 2, {Value(reinterpret_cast<uint64_t>(g_22005), 0), Value(H6_22010), Value(W8_22008)}, 2))}; call(G.alive_1522, undefined, t41723, uint32_t(3)); });
}
{ double e_22029 = 0.0;
for (; (e_22029 < 7.0); (e_22029 = (e_22029 + 1.0))) {
(void)({ const Value t41725 = P14_22019; ({ const Value t41726[] = {Value((W8_22008 * (0.1 + (0.8 * num(({ const Value t41727[] = {g_22005->v, Value(e_22029), Value(1.0)}; call(G.hash_29, undefined, t41727, uint32_t(3)); })))))), Value(((H6_22010 * 0.72) * num(({ const Value t41728[] = {g_22005->v, Value(e_22029), Value(2.0)}; call(G.hash_29, undefined, t41728, uint32_t(3)); })))), ({ const Value t41729[] = {Value(((2.4 * m3_21994) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp_25, undefined, t41729, uint32_t(3)); }), G.WARM3_276, Value(0.75), ({ const Value t41730[] = {g_22005->v, Value(e_22029), Value(3.0)}; call(G.hash_29, undefined, t41730, uint32_t(3)); })}; invoke(t41725, NM(225), SITE(26647), t41726, uint32_t(6)); }); });
} }
(void)({ const Value t41731[] = {K2_22018, P14_22019, Value(function(w2504, "", 2, {Value(H6_22010), Value(W8_22008), Value(reinterpret_cast<uint64_t>(g_22005), 0), l_22022}, 2))}; call(G.alive_1522, undefined, t41731, uint32_t(3)); });
(void)({ const Value t41732 = P14_22019; ({ const Value t41733[] = {Value((W8_22008 / 2.0)), Value(H6_22010), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t41732, NM(225), SITE(26648), t41733, uint32_t(5)); }); });
return undefined;
}
// front 66794
Value w2529(const Call& c) { (void)c;   const double x_22140 = num(c.fn->held_()[0]); const double r_22141 = num(c.fn->held_()[1]); const Value s2_22142 = c.fn->held_()[2]; const Value P14_22138 = c.fn->held_()[3]; const Value wood4_22143 = c.fn->held_()[4];   
return f2527((-0.7), 9.0, x_22140, r_22141, s2_22142, P14_22138, wood4_22143);
}
// plant2 66825
Value f2531(Value K_22168, Value name_22169, Value X_22170, Value z_22171, Value h4_22172, Value i_22173, Value mat5_22174, Value wood4_22175, Value y_22176) { Globals& G = *now_; 
Value l_22177 = element(get(K_22168, NM(247), SITE(26831)), name_22169); Value g_22178 = ({ Value t42048; t42048 = ({ const Value t42049 = l_22177; if (t42049.none()) goto L42047; element(t42049, Jmod(std::floor(num(i_22173)), num(lengthOf(l_22177, SITE(26832))))); }); L42047: t42048; });
if (!truthy(g_22178)) {
return undefined;
}
const Value t42050 = K_22168; needObject(t42050); Value c2_22179 = get(t42050, NM(110), SITE(26833)); Value x_22180 = ({ const Value t42051 = K_22168; ({ const Value t42052[] = {X_22170, z_22171}; invoke(t42051, NM(268), SITE(26834), t42052, uint32_t(2)); }); }); double m3_22181 = (({ Value t42053 = get(K_22168, NM(166), SITE(26835)); (num(t42053) / num(add(z_22171, get(K_22168, NM(257), SITE(26836))))); }) * num(h4_22172)); Value Y_22182 = ({ const Value t42055 = y_22176; !t42055.none() ? t42055 : ({ const Value t42054[] = {K_22168, X_22170, z_22171}; call(G.floor5_1992, undefined, t42054, uint32_t(3)); }); });
if (truthy(get(g_22178, NM(596), SITE(26837)))) {
{
(void)({ const Value t42056 = c2_22179; invoke(t42056, NM(141), SITE(26838), nullptr, uint32_t(0)); });
for (Walk t42057(get(g_22178, NM(596), SITE(26839))); t42057.next();) { Value q2_22183 = t42057.now();
(void)({ const Value t42058 = K_22168; ({ const Value t42059[] = {c2_22179, q2_22183, x_22180, Y_22182, Value(m3_22181)}; invoke(t42058, NM(250), SITE(26840), t42059, uint32_t(5)); }); });
}
(void)({ const Value t42063 = ({ const Value t42060[] = {({ const Value t42062 = ({ const Value t42061 = wood4_22175; truthy(t42061) ? t42061 : element(get(get(get(K_22168, NM(101), SITE(26841)), NM(63), SITE(26842)), NM(880), SITE(26843)), name_22169); }); truthy(t42062) ? t42062 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_22174, undefined, t42060, uint32_t(1)); }); set(c2_22179, NM(49), t42063, SITE(26844)); t42063; });
(void)({ const Value t42064 = c2_22179; invoke(t42064, NM(143), SITE(26845), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42065 = c2_22179; invoke(t42065, NM(141), SITE(26846), nullptr, uint32_t(0)); });
(void)({ const Value t42066 = K_22168; ({ const Value t42067[] = {c2_22179, g_22178, x_22180, Y_22182, Value(m3_22181)}; invoke(t42066, NM(250), SITE(26847), t42067, uint32_t(5)); }); });
(void)({ const Value t42068 = get(K_22168, NM(205), SITE(26848)); set(c2_22179, NM(140), t42068, SITE(26849)); t42068; });
(void)({ const double t42069 = 1.4; set(c2_22179, NM(144), Value(t42069), SITE(26850)); t42069; });
(void)({ const Value t42070 = c2_22179; invoke(t42070, NM(54), SITE(26851), nullptr, uint32_t(0)); });
(void)({ const Value t42071 = c2_22179; const Value t42073 = get(t42071, NM(163), SITE(26852)); const double t42074 = (num(t42073) * 0.5); set(t42071, NM(163), Value(t42074), SITE(26853)); t42074; });
(void)({ const Value t42075 = c2_22179; invoke(t42075, NM(145), SITE(26854), nullptr, uint32_t(0)); });
(void)({ const Value t42076 = c2_22179; invoke(t42076, NM(61), SITE(26855), nullptr, uint32_t(0)); });
(void)({ const Value t42079 = ({ const Value t42077[] = {({ const Value t42078 = element(get(get(get(K_22168, NM(101), SITE(26856)), NM(63), SITE(26857)), NM(832), SITE(26858)), name_22169); truthy(t42078) ? t42078 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_22174, undefined, t42077, uint32_t(1)); }); set(c2_22179, NM(49), t42079, SITE(26859)); t42079; });
(void)({ const Value t42080 = c2_22179; invoke(t42080, NM(143), SITE(26860), nullptr, uint32_t(0)); });
if (truthy(({ const Value t42081 = get(g_22178, NM(194), SITE(26861)); !truthy(t42081) ? t42081 : Value((m3_22181 > 12.0)); }))) {
{
(void)({ const Value t42082 = c2_22179; invoke(t42082, NM(141), SITE(26862), nullptr, uint32_t(0)); });
for (Walk t42083(get(g_22178, NM(194), SITE(26863))); t42083.next();) { Value q2_22184 = t42083.now();
if (less(lengthOf(q2_22184, SITE(26864)), Value(14.0), 0)) {
{
const Value t42084 = listOf(element(q2_22184, 0.0)); Value a2_22185 = element(t42084, 0.0); Value b_22186 = element(t42084, 1.0); double n3_22187 = double(i32(num(lengthOf(q2_22184, SITE(26865)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t42085 = element(element(q2_22184, 1.0), 0.0); (num(t42085) - num(element(element(q2_22184, (num(lengthOf(q2_22184, SITE(26866))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t42086 = element(element(q2_22184, 1.0), 1.0); (num(t42086) - num(element(element(q2_22184, (num(lengthOf(q2_22184, SITE(26867))) - 1.0)), 1.0))); })) < 0.02)) && (n3_22187 > 4.0))) {
{
(void)({ const Value t42087 = c2_22179; ({ const Value t42088[] = {add(x_22180, Value((num(a2_22185) * m3_22181))), Value((num(Y_22182) - (num(b_22186) * m3_22181)))}; invoke(t42087, NM(148), SITE(26868), t42088, uint32_t(2)); }); });
{ double e_22188 = 1.0;
for (; (e_22188 <= n3_22187); (e_22188 = (e_22188 + 1.0))) {
(void)({ const Value t42090 = c2_22179; ({ const Value t42091[] = {add(x_22180, Value((num(element(element(q2_22184, e_22188), 0.0)) * m3_22181))), Value((num(Y_22182) - (num(element(element(q2_22184, e_22188), 1.0)) * m3_22181)))}; invoke(t42090, NM(147), SITE(26869), t42091, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t42094 = ({ const Value t42092 = K_22168; ({ const Value t42093[] = {G.BLACK9_1989, Value(0.22)}; invoke(t42092, NM(198), SITE(26870), t42093, uint32_t(2)); }); }); set(c2_22179, NM(140), t42094, SITE(26871)); t42094; });
(void)({ const double t42095 = 1.0; set(c2_22179, NM(144), Value(t42095), SITE(26872)); t42095; });
(void)({ const Value t42096 = c2_22179; invoke(t42096, NM(145), SITE(26873), nullptr, uint32_t(0)); });
(void)({ const Value t42097 = c2_22179; invoke(t42097, NM(54), SITE(26874), nullptr, uint32_t(0)); });
(void)({ const Value t42098 = c2_22179; invoke(t42098, NM(262), SITE(26875), nullptr, uint32_t(0)); });
(void)({ const Value t42101 = ({ const Value t42099 = K_22168; ({ const Value t42100[] = {G.BLACK9_1989, Value(0.13)}; invoke(t42099, NM(198), SITE(26876), t42100, uint32_t(2)); }); }); set(c2_22179, NM(49), t42101, SITE(26877)); t42101; });
for (Walk t42102(get(g_22178, NM(194), SITE(26878))); t42102.next();) { Value q2_22189 = t42102.now();
{
double lo_22190 = 9.0; double hi_22191 = (-9.0); double l2_22192 = 9.0; double r_22193 = (-9.0); double A3_22194 = 0.0;
{ double e_22195 = 0.0;
for (; ({ double t42104 = e_22195; less(Value(t42104), lengthOf(q2_22189, SITE(26879)), 0); }); (e_22195 = (e_22195 + 1.0))) {
{
const Value t42105 = listOf(element(q2_22189, e_22195)); Value a2_22196 = element(t42105, 0.0); Value b_22197 = element(t42105, 1.0); const Value t42107 = listOf(element(q2_22189, ({ double t42106 = (e_22195 + 1.0); Jmod(t42106, num(lengthOf(q2_22189, SITE(26880)))); }))); Value u_22198 = element(t42107, 0.0); Value v_22199 = element(t42107, 1.0);
(void)(A3_22194 = ({ double t42109 = A3_22194; (t42109 + ({ double t42108 = (num(a2_22196) * num(v_22199)); (t42108 - (num(u_22198) * num(b_22197))); })); }));
(void)(lo_22190 = Jmin(lo_22190, num(b_22197)));
(void)(hi_22191 = Jmax(hi_22191, num(b_22197)));
(void)(l2_22192 = Jmin(l2_22192, num(a2_22196)));
(void)(r_22193 = Jmax(r_22193, num(a2_22196)));
}
} }
if ((((({ double t42110 = r_22193; (t42110 - l2_22192); }) < 0.09) || (({ double t42111 = hi_22191; (t42111 - lo_22190); }) < 0.05)) || ({ double t42115 = std::fabs(A3_22194); (t42115 < (({ double t42114 = ({ double t42112 = r_22193; (t42112 - l2_22192); }); (t42114 * ({ double t42113 = hi_22191; (t42113 - lo_22190); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t42116 = c2_22179; invoke(t42116, NM(141), SITE(26881), nullptr, uint32_t(0)); });
(void)({ const Value t42117 = c2_22179; ({ const Value t42118[] = {add(x_22180, Value(((({ double t42119 = l2_22192; (t42119 + r_22193); }) / 2.0) * m3_22181))), Value((num(Y_22182) - (({ double t42121 = lo_22190; (t42121 + (({ double t42120 = hi_22191; (t42120 - lo_22190); }) * 0.12)); }) * m3_22181))), Value(((({ double t42122 = r_22193; (t42122 - l2_22192); }) * 0.5) * m3_22181)), Value(((({ double t42123 = hi_22191; (t42123 - lo_22190); }) * 0.3) * m3_22181)), Value(0.0), Value(0.0), Value(G.TAU36_1986)}; invoke(t42117, NM(142), SITE(26882), t42118, uint32_t(7)); }); });
(void)({ const Value t42124 = c2_22179; invoke(t42124, NM(143), SITE(26883), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42125 = c2_22179; invoke(t42125, NM(61), SITE(26884), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mat5 68433
Value f2563(Value q2_22381, Value K_22370, Value z_22377) { 
return ({ const Value t42534 = K_22370; ({ const Value t42535[] = {({ const Value t42536 = K_22370; ({ const Value t42537[] = {({ const Value t42538 = K_22370; ({ const Value t42539[] = {z_22377, ({ const Value t42540 = get(K_22370, NM(154), SITE(27126)); ({ const Value t42541[] = {q2_22381}; invoke(t42540, NM(237), SITE(27127), t42541, uint32_t(1)); }); })}; invoke(t42538, NM(256), SITE(27128), t42539, uint32_t(2)); }); }), get(get(K_22370, NM(154), SITE(27129)), NM(63), SITE(27130)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_22370, NM(154), SITE(27131)), NM(231), SITE(27132)))))))}; invoke(t42536, NM(199), SITE(27133), t42537, uint32_t(3)); }); })}; invoke(t42534, NM(198), SITE(27134), t42535, uint32_t(1)); }); });
}
Value w2563(const Call& c) { (void)c; const Value K_22370 = c.fn->held_()[0]; const Value z_22377 = c.fn->held_()[1]; return Value(f2563(c[0], K_22370, z_22377)); }
// function 68696
Value w2585(const Call& c) { (void)c;   const Value c2_22559 = c.fn->held_()[0]; const Value PX_22563 = c.fn->held_()[1]; const Value PY_22564 = c.fn->held_()[2]; const Value world_22565 = c.fn->held_()[3];  const Value t43015 = listOf(c[0]); Value X_22606 = element(t43015, 0.0); Value z_22607 = element(t43015, 1.0); Value i_22608 = c[1]; 
return ({ const Value t43016 = c2_22559; const Value t43017 = element(t43016, (truthy(i_22608) ? TX(89) : TX(90))); ({ const Value t43018[] = {({ const Value t43019[] = {X_22606, z_22607}; call(PX_22563, undefined, t43019, uint32_t(2)); }), f2583(X_22606, z_22607, PY_22564, world_22565)}; call(t43017, t43016, t43018, uint32_t(2)); }); });
}
// function 69887
Value w2633(const Call& c) { (void)c;   const Value c2_22900 = c.fn->held_()[0];   
return ({ const Value t43623 = c2_22900; invoke(t43623, NM(143), SITE(27824), nullptr, uint32_t(0)); });
}
// function 70018
Value w2644(const Call& c) { (void)c;   const Value stacks2_23015 = c.fn->held_()[0]; const bool isles2_23014 = truthy(c.fn->held_()[1]);  Value q2_23032 = c[0]; 
return ({ const Value t43779 = (truthy(stacks2_23015) ? get(q2_23032, NM(1532), SITE(27922)) : (isles2_23014 ? get(q2_23032, NM(1274), SITE(27923)) : get(q2_23032, NM(1533), SITE(27924)))); truthy(t43779) ? t43779 : Value(0.0); });
}
// terraces 70035
Value f2646(Value K_23040, Value n3_23041, Value z_23042, Value i0_23043, Value N8_23044, Value x02_23045, Value dx_23046, Value SP_23047, Value Y_23048) { Globals& G = *now_; 
const Value t43781 = K_23040; needObject(t43781); Value c2_23049 = get(t43781, NM(110), SITE(27925)); Value L3_23050 = get(t43781, NM(154), SITE(27926)); Value css11_23051 = get(t43781, NM(198), SITE(27927)); Value mixc14_23052 = get(t43781, NM(199), SITE(27928)); Value world_23053 = get(t43781, NM(101), SITE(27929)); Value land_23054 = get(t43781, NM(63), SITE(27930)); Value PY_23055 = get(t43781, NM(269), SITE(27931)); Value tone3_23056 = get(t43781, NM(256), SITE(27932)); Value z2_23057 = ({ Value t43782 = G.ROWS4_2073; element(t43782, add(n3_23041, Value(1.0))); }); double dx2_23058 = ({ double t43783 = (num(get(K_23040, NM(1448), SITE(27933))) * num(z2_23057)); (t43783 / num(get(K_23040, NM(166), SITE(27934)))); }); bool tea2_23059 = less(({ Value t43788 = ({ const Value t43785 = get(({ Value t43784 = get(K_23040, NM(351), SITE(27935)); element(t43784, get(K_23040, NM(352), SITE(27936))); }), NM(1534), SITE(27937)); truthy(t43785) ? t43785 : Value(0.0); }); add(t43788, ({ const Value t43787 = get(({ Value t43786 = get(K_23040, NM(351), SITE(27938)); element(t43786, get(K_23040, NM(354), SITE(27939))); }), NM(1534), SITE(27940)); truthy(t43787) ? t43787 : Value(0.0); })); }), Value(0.0), 1); double h0_23060 = (num(element(G.RISE_2113, z_23042)) * (tea2_23059 ? 0.62 : 1.0)); Value sd_23061 = get(world_23053, NM(86), SITE(27941)); Value d0_23062 = ({ const Value t43789[] = {K_23040}; call(G.dayOf_2077, undefined, t43789, uint32_t(1)); }); Value G15_23063 = construct(global(NM(375), SITE(27942)), nullptr, uint32_t(0));
Value H1_23065 = Value(array()); Value H22_23066 = Value(array()); Value ok2_23067 = Value(array());
bool here3_23068 = false;
{ double i_23077 = 0.0;
for (; less(Value(i_23077), N8_23044, 0); (i_23077 = (i_23077 + 1.0))) {
{
double X_23078 = (num(add(i0_23043, Value(i_23077))) * num(dx_23046)); Value x_23079 = add(x02_23045, Value((i_23077 * num(SP_23047)))); Value X2_23080 = ({ Value t43795 = get(K_23040, NM(64), SITE(27943)); add(t43795, Value(({ double t43794 = ({ double t43793 = (num(x_23079) - num(({ const Value t43791 = K_23040; ({ const Value t43792[] = {get(K_23040, NM(64), SITE(27944)), z2_23057}; invoke(t43791, NM(268), SITE(27945), t43792, uint32_t(2)); }); }))); (t43793 * num(add(z2_23057, get(K_23040, NM(257), SITE(27946))))); }); (t43794 / num(get(K_23040, NM(166), SITE(27947)))); }))); });
(void)({ double t43800 = i_23077; ({ const Value t43799 = ({ Value t43798 = get(element(get(land_23054, NM(586), SITE(27948)), n3_23041), NM(167), SITE(27949)); element(t43798, ({ const Value t43796 = land_23054; ({ const Value t43797[] = {n3_23041, get(K_23040, NM(166), SITE(27950)), add(i0_23043, Value(i_23077))}; invoke(t43796, NM(1364), SITE(27951), t43797, uint32_t(3)); }); })); }); put(H1_23065, Value(t43800), t43799); t43799; }); });
(void)({ double t43804 = i_23077; ({ const Value t43803 = ({ const Value t43801 = land_23054; ({ const Value t43802[] = {add(n3_23041, Value(1.0)), get(K_23040, NM(166), SITE(27952)), Value((num(X2_23080) / dx2_23058))}; invoke(t43801, NM(1361), SITE(27953), t43802, uint32_t(3)); }); }); put(H22_23066, Value(t43804), t43803); t43803; }); });
if ((!truthy(i_23077) || (Jmod(num(add(i0_23043, Value(i_23077))), 6.0) == 0.0))) {
(void)(here3_23068 = less(({ const Value t43805 = world_23053; ({ const Value t43806[] = {Value(((std::floor((num(add(i0_23043, Value(i_23077))) / 6.0)) * 6.0) * num(dx_23046))), Value(function(w2649, "", 1, {}, 2))}; invoke(t43805, NM(274), SITE(27954), t43806, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t43811 = i_23077; ({ const Value t43810 = ((here3_23068 && ({ Value t43809 = element(H1_23065, i_23077); less(t43809, add(element(H22_23066, i_23077), Value(1.0)), 1); })) ? add(({ const Value t43807[] = {sd_23061, Value(1950.0), Value(({ double t43808 = (X_23078 / num(add(Value(700.0), z_23042))); (t43808 + (num(n3_23041) * 1.7)); }))}; call(G.noise_30, undefined, t43807, uint32_t(3)); }), Value((tea2_23059 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_23067, Value(t43811), t43810); t43810; }); });
}
} }
double top2_23069 = (-1000000000.0); double low9_23070 = 1000000000.0;
{ double i_23082 = 0.0;
for (; less(Value(i_23082), N8_23044, 0); (i_23082 = (i_23082 + 1.0))) {
if (less(element(ok2_23067, i_23082), Value(0.0), 1)) {
{
(void)(top2_23069 = ({ double t43813 = top2_23069; Jmax(t43813, num(element(H1_23065, i_23082))); }));
(void)(low9_23070 = ({ double t43814 = low9_23070; Jmin(t43814, num(element(H22_23066, i_23082))); }));
}
}
} }
if (({ double t43815 = top2_23069; (t43815 < low9_23070); })) {
return undefined;
}
double j0_23071 = std::ceil((low9_23070 / h0_23060)); double j1_23072 = Jmin(std::floor((top2_23069 / h0_23060)), (j0_23071 + 90.0));
{ Box* j_23086 = box(Value(j0_23071));
for (bool t43816 = false;; t43816 = true) { if (t43816) { j_23086 = box(j_23086->v); (j_23086->v = Value((num(j_23086->v) + 1.0)));
 } if (!less(j_23086->v, Value(j1_23072), 2)) break;
{
Box* run9_23087 = box(Value(array())); double gap3_23088 = 0.0; Value full_23089 = Value(1.0); double was_23090 = 0.0;
double thin2_23091 = (truthy(Jmod(num(j_23086->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t43817[] = {sd_23061, Value(1957.0), j_23086->v}; call(G.hash_29, undefined, t43817, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t43818[] = {sd_23061, Value(1957.0), j_23086->v}; call(G.hash_29, undefined, t43818, uint32_t(3)); })))));
{ double i_23096 = 0.0;
for (; less(Value(i_23096), N8_23044, 0); (i_23096 = (i_23096 + 1.0))) {
{
if (((less(element(ok2_23067, i_23096), Value(0.0), 0) || ({ double t43820 = (num(add(j_23086->v, Value(1.0))) * h0_23060); less(Value(t43820), element(H22_23066, i_23096), 0); })) || ({ double t43821 = ((num(j_23086->v) - 1.0) * h0_23060); less(Value(t43821), element(H1_23065, i_23096), 1); }))) {
{
if (truthy(lengthOf(run9_23087->v, SITE(27955)))) {
(void)f2651(run9_23087, i0_23043, dx_23046, sd_23061, j_23086, z_23042, d0_23062, tea2_23059, world_23053, G15_23063);
}
continue;
}
}
double wob_23097 = (0.8 * num(({ const Value t43822[] = {sd_23061, Value(1951.0), Value(({ double t43823 = ((num(add(i0_23043, Value(i_23096))) * num(SP_23047)) / 70.0); (t43823 + (num(j_23086->v) * 0.35)); }))}; call(G.noise_30, undefined, t43822, uint32_t(3)); }))); double v_23098 = (({ Value t43828 = element(ok2_23067, i_23096); less(t43828, Value(({ double t43827 = (0.3 * num(({ const Value t43824[] = {sd_23061, Value(1955.0), j_23086->v}; call(G.hash_29, undefined, t43824, uint32_t(3)); }))); (t43827 + (0.1 * num(({ const Value t43825[] = {sd_23061, Value(1956.0), ({ double t43826 = (num(add(i0_23043, Value(i_23096))) / 9.0); add(Value(t43826), j_23086->v); })}; call(G.noise_30, undefined, t43825, uint32_t(3)); })))); })), 1); }) ? (num(add(j_23086->v, Value((wob_23097 * 0.55)))) * h0_23060) : NAN);
if (!(less(Value(v_23098), element(H22_23066, i_23096), 1) && less(Value(v_23098), element(H1_23065, i_23096), 0))) {
{
(void)f2651(run9_23087, i0_23043, dx_23046, sd_23061, j_23086, z_23042, d0_23062, tea2_23059, world_23053, G15_23063);
continue;
}
}
double u_23099 = ({ double t43830 = (v_23098 - num(element(H22_23066, i_23096))); (t43830 / ({ Value t43829 = element(H1_23065, i_23096); (num(t43829) - num(element(H22_23066, i_23096))); })); }); Value y2_23100 = ({ const Value t43831[] = {element(H22_23066, i_23096), z2_23057}; call(PY_23055, undefined, t43831, uint32_t(2)); });
if (less(y2_23100, add(element(Y_23048, i_23096), Value(2.0)), 0)) {
{
(void)f2651(run9_23087, i0_23043, dx_23046, sd_23061, j_23086, z_23042, d0_23062, tea2_23059, world_23053, G15_23063);
continue;
}
}
(void)(gap3_23088 = ({ double t43833 = ((num(y2_23100) - num(element(Y_23048, i_23096))) * h0_23060); (t43833 / ({ Value t43832 = element(H1_23065, i_23096); (num(t43832) - num(element(H22_23066, i_23096))); })); }));
if ((gap3_23088 < thin2_23091)) {
{
(void)f2651(run9_23087, i0_23043, dx_23046, sd_23061, j_23086, z_23042, d0_23062, tea2_23059, world_23053, G15_23063);
continue;
}
}
(void)(gap3_23088 = Jmin(gap3_23088, 11.0));
(void)(full_23089 = ({ const Value t43834[] = {Value(({ double t43836 = ((gap3_23088 - thin2_23091) / 1.4); double t43837 = ((v_23098 - num(element(H22_23066, i_23096))) / (0.3 * h0_23060)); double t43838 = (((num(y2_23100) - num(element(Y_23048, i_23096))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t43836, t43837), t43838), (({ Value t43835 = element(H1_23065, i_23096); (num(t43835) - num(element(H22_23066, i_23096))); }) - 1.0)); }))}; call(G.clamp_25, undefined, t43834, uint32_t(1)); }));
{
double cell3_23101 = std::floor(({ double t43839 = (num(add(i0_23043, Value(i_23096))) * num(dx_23046)); (t43839 / ((num(z_23042) * 0.8) + 90.0)); }));
if (truthy(({ const Value t43840 = lengthOf(run9_23087->v, SITE(27956)); !truthy(t43840) ? t43840 : Value(!(cell3_23101 == was_23090)); }))) {
{
(void)({ const Value t43841 = run9_23087->v; ({ const Value t43842[] = {listed({add(x02_23045, Value((i_23096 * num(SP_23047)))), ({ const Value t43843[] = {y2_23100, element(Y_23048, i_23096), Value(u_23099)}; call(G.mix_26, undefined, t43843, uint32_t(3)); }), Value(i_23096), Value(gap3_23088), full_23089})}; invoke(t43841, NM(5), SITE(27957), t43842, uint32_t(1)); }); });
(void)f2651(run9_23087, i0_23043, dx_23046, sd_23061, j_23086, z_23042, d0_23062, tea2_23059, world_23053, G15_23063);
}
}
(void)(was_23090 = cell3_23101);
}
(void)({ const Value t43844 = run9_23087->v; ({ const Value t43845[] = {listed({add(x02_23045, Value((i_23096 * num(SP_23047)))), ({ const Value t43846[] = {y2_23100, element(Y_23048, i_23096), Value(u_23099)}; call(G.mix_26, undefined, t43846, uint32_t(3)); }), Value(i_23096), Value(gap3_23088), full_23089})}; invoke(t43844, NM(5), SITE(27958), t43845, uint32_t(1)); }); });
if (({ Value t43848 = ({ const Value t43847[] = {sd_23061, Value(1954.0), add(i0_23043, Value(i_23096)), j_23086->v}; call(G.hash_29, undefined, t43847, uint32_t(4)); }); less(t43848, Value((num(SP_23047) * 0.0022)), 0); })) {
(void)f2651(run9_23087, i0_23043, dx_23046, sd_23061, j_23086, z_23042, d0_23062, tea2_23059, world_23053, G15_23063);
}
}
} }
(void)f2651(run9_23087, i0_23043, dx_23046, sd_23061, j_23086, z_23042, d0_23062, tea2_23059, world_23053, G15_23063);
}
} }

for (Walk t43849(G15_23063); t43849.next();) { const Value t43850 = listOf(t43849.now()); Value k_23109 = element(t43850, 0.0); Value l_23110 = element(t43850, 1.0);
{
(void)f2652(l_23110, 0.0, 0.5, c2_23049);
bool bushy_23111 = (equal(k_23109, TX(1970)) || equal(k_23109, TX(1155)));
(void)({ const Value t43856 = ({ const Value t43851[] = {({ const Value t43852[] = {z_23042, ({ const Value t43853[] = {({ const Value t43854 = L3_23050; ({ const Value t43855[] = {(bushy_23111 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t43854, NM(237), SITE(27959), t43855, uint32_t(1)); }); }), get(L3_23050, NM(63), SITE(27960)), Value(0.25)}; call(mixc14_23052, undefined, t43853, uint32_t(3)); })}; call(tone3_23056, undefined, t43852, uint32_t(2)); }), Value(0.85)}; call(css11_23051, undefined, t43851, uint32_t(2)); }); set(c2_23049, NM(49), t43856, SITE(27961)); t43856; });
(void)({ const Value t43857 = c2_23049; invoke(t43857, NM(143), SITE(27962), nullptr, uint32_t(0)); });
(void)f2652(l_23110, (bushy_23111 ? 0.62 : 0.42), (bushy_23111 ? (-0.12) : 0.06), c2_23049);
(void)({ const Value t43863 = ((equal(k_23109, TX(47)) || equal(k_23109, TX(13))) ? ({ const Value t43858[] = {K_23040}; call(G.sheen_2108, undefined, t43858, uint32_t(1)); }) : ({ const Value t43859[] = {({ const Value t43860[] = {z_23042, ({ const Value t43861 = L3_23050; ({ const Value t43862[] = {(equal(k_23109, TX(1970)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_23109, TX(1155)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_23109, TX(20)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_23109, TX(1968)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t43861, NM(237), SITE(27963), t43862, uint32_t(1)); }); })}; call(tone3_23056, undefined, t43860, uint32_t(2)); })}; call(css11_23051, undefined, t43859, uint32_t(1)); })); set(c2_23049, NM(49), t43863, SITE(27964)); t43863; });
(void)({ const Value t43864 = c2_23049; invoke(t43864, NM(143), SITE(27965), nullptr, uint32_t(0)); });
if (equal(k_23109, TX(13))) {
{
(void)({ const Value t43869 = ({ const Value t43865[] = {({ const Value t43866[] = {z_23042, ({ const Value t43867 = L3_23050; ({ const Value t43868[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t43867, NM(237), SITE(27966), t43868, uint32_t(1)); }); })}; call(tone3_23056, undefined, t43866, uint32_t(2)); }), Value(0.4)}; call(css11_23051, undefined, t43865, uint32_t(2)); }); set(c2_23049, NM(49), t43869, SITE(27967)); t43869; });
(void)({ const Value t43870 = c2_23049; invoke(t43870, NM(143), SITE(27968), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t43871 = c2_23049; invoke(t43871, NM(141), SITE(27969), nullptr, uint32_t(0)); });
for (Walk t43872(({ const Value t43873 = G15_23063; invoke(t43873, NM(1278), SITE(27970), nullptr, uint32_t(0)); })); t43872.next();) { Value l_23112 = t43872.now();
for (Walk t43874(l_23112); t43874.next();) { Value q2_23113 = t43874.now();
(void)({ const Value t43875 = q2_23113; ({ const Value t43876[] = {Value(function(w2654, "", 2, {c2_23049}, 2))}; invoke(t43875, NM(12), SITE(27971), t43876, uint32_t(1)); }); });
}
}
(void)({ const Value t43881 = ({ const Value t43877[] = {({ const Value t43878[] = {get(K_23040, NM(204), SITE(27972)), get(L3_23050, NM(246), SITE(27973)), Value((num(({ const Value t43879 = K_23040; ({ const Value t43880[] = {z_23042}; invoke(t43879, NM(264), SITE(27974), t43880, uint32_t(1)); }); })) * 0.8))}; call(mixc14_23052, undefined, t43878, uint32_t(3)); }), Value(0.3)}; call(css11_23051, undefined, t43877, uint32_t(2)); }); set(c2_23049, NM(140), t43881, SITE(27975)); t43881; });
(void)({ const double t43882 = 0.7; set(c2_23049, NM(144), Value(t43882), SITE(27976)); t43882; });
(void)({ const Value t43883 = c2_23049; invoke(t43883, NM(145), SITE(27977), nullptr, uint32_t(0)); });
return undefined;
}
// plume 72233
Value f2705(Value K_23591) { Globals& G = *now_; 
const Value t45054 = K_23591; needObject(t45054); Value c2_23592 = get(t45054, NM(110), SITE(28648)); Value L3_23593 = get(t45054, NM(154), SITE(28649)); Value css11_23594 = get(t45054, NM(198), SITE(28650)); Value mixc14_23595 = get(t45054, NM(199), SITE(28651));
for (Walk t45055(({ const Value t45057[] = {get(get(K_23591, NM(101), SITE(28652)), NM(86), SITE(28653)), get(K_23591, NM(64), SITE(28654))}; call(G.cones_2159, undefined, t45057, uint32_t(2)); })); t45055.next();) { const Value t45056 = listOf(t45055.now()); Value cx_23596 = element(t45056, 0.0); Value H6_23597 = element(t45056, 1.0);
{
double on13_23598 = ({ Value t45062 = ({ const Value t45058 = get(K_23591, NM(101), SITE(28655)); ({ const Value t45059[] = {({ const Value t45060[] = {cx_23596, Value((num(get(K_23591, NM(64), SITE(28656))) - 9000.0)), add(get(K_23591, NM(64), SITE(28657)), Value(9000.0))}; call(G.clamp_25, undefined, t45060, uint32_t(3)); }), Value(function(w2706, "", 1, {}, 2))}; invoke(t45058, NM(274), SITE(28658), t45059, uint32_t(2)); }); }); (num(t45062) * num(({ const Value t45061[] = {Value(std::fabs((num(cx_23596) - num(get(K_23591, NM(64), SITE(28659)))))), Value(13000.0), Value(9000.0)}; call(G.ease_28, undefined, t45061, uint32_t(3)); }))); }); Value x_23599 = ({ const Value t45063 = K_23591; ({ const Value t45064[] = {cx_23596, Value(G.PEAK2_2158)}; invoke(t45063, NM(268), SITE(28660), t45064, uint32_t(2)); }); }); double m3_23600 = ({ Value t45066 = get(K_23591, NM(166), SITE(28661)); (num(t45066) / num(({ double t45065 = G.PEAK2_2158; add(Value(t45065), get(K_23591, NM(257), SITE(28662))); }))); });
if ((((on13_23598 < 0.02) || less(x_23599, Value((num(get(get(K_23591, NM(212), SITE(28663)), NM(0), SITE(28664))) - 90.0)), 0)) || less(x_23599, add(get(K_23591, NM(272), SITE(28665)), Value(90.0)), 1))) {
continue;
}
Value y_23601 = ({ const Value t45067 = K_23591; ({ const Value t45068[] = {({ Value t45071 = ({ const Value t45069 = get(K_23591, NM(63), SITE(28666)); ({ const Value t45070[] = {cx_23596, Value(G.PEAK2_2158)}; invoke(t45069, NM(6), SITE(28667), t45070, uint32_t(2)); }); }); add(t45071, Value((num(H6_23597) * 0.03))); }), Value(G.PEAK2_2158)}; invoke(t45067, NM(269), SITE(28668), t45068, uint32_t(2)); }); }); double T4_23602 = (num(get(K_23591, NM(105), SITE(28669))) * 0.011); double burst_23603 = Jmod(num(({ Value t45073 = get(K_23591, NM(105), SITE(28670)); add(t45073, Value((977.0 * num(({ const Value t45072[] = {get(get(K_23591, NM(101), SITE(28671)), NM(86), SITE(28672)), Value(2305.0)}; call(G.hash_29, undefined, t45072, uint32_t(2)); }))))); })), 260.0); double k_23604 = ((burst_23603 < 26.0) ? std::sin(((burst_23603 / 26.0) * M_PI)) : 0.0);
{ double i_23606 = 0.0;
for (; (i_23606 < 17.0); (i_23606 = (i_23606 + 1.0))) {
{
double u_23607 = Jmod(((i_23606 / 17.0) + T4_23602), 1.0); double w_23608 = (2.0 * num(({ const Value t45075[] = {get(get(K_23591, NM(101), SITE(28673)), NM(86), SITE(28674)), Value(2302.0), Value(((u_23607 * 3.0) + (i_23606 * 0.7)))}; call(G.noise_30, undefined, t45075, uint32_t(3)); }))); double X_23609 = (((90.0 * w_23608) + ((1500.0 * u_23607) * u_23607)) * m3_23600); double Y_23610 = ((90.0 + ((1150.0 * Jpow(u_23607, 0.8)) * (1.0 + (0.3 * k_23604)))) * m3_23600); double R3_23611 = (((120.0 + (430.0 * u_23607)) * m3_23600) * (1.0 + (0.25 * k_23604)));
(void)({ Value t45080 = add(x_23599, Value(X_23609)); double t45081 = (num(y_23601) - Y_23610); Value t45082 = ({ const Value t45076[] = {({ const Value t45077[] = {get(L3_23593, NM(246), SITE(28675)), G.WHITE13_2145, Value((0.5 * num(get(L3_23593, NM(231), SITE(28676)))))}; call(mixc14_23595, undefined, t45077, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_23604) * (1.0 - u_23607))))}; call(mixc14_23595, undefined, t45076, uint32_t(3)); }); double t45083 = ({ double t45079 = (((on13_23598 * 0.8) * (1.0 - u_23607)) * num(({ const Value t45078[] = {Value(u_23607), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t45078, uint32_t(3)); }))); (t45079 * ((0.5 + (0.5 * num(get(L3_23593, NM(231), SITE(28677))))) + (0.4 * k_23604))); }); f55(c2_23592, t45080, Value(t45081), R3_23611, t45082, Value(t45083), Value(i_23606)); });
}
} }
if (less(get(L3_23593, NM(189), SITE(28678)), Value(0.01), 1)) {
{
(void)({ const Value t45084[] = {K_23591, x_23599, Value((num(y_23601) - (90.0 * m3_23600))), Value(((520.0 + (500.0 * k_23604)) * m3_23600)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t45085 = (on13_23598 * num(get(L3_23593, NM(189), SITE(28679)))); (t45085 * ((0.55 + (0.12 * std::sin((num(get(K_23591, NM(105), SITE(28680))) * 0.9)))) + (0.3 * k_23604))); }))}; call(G.glow2_2080, undefined, t45084, uint32_t(6)); });
if ((k_23604 > 0.02)) {
{
(void)({ const Value t45086 = c2_23592; invoke(t45086, NM(141), SITE(28681), nullptr, uint32_t(0)); });
{ double i_23612 = 0.0;
for (; (i_23612 < 18.0); (i_23612 = (i_23612 + 1.0))) {
{
const Value t45089 = listOf(({ Value t45088 = get(K_23591, NM(105), SITE(28682)); f48(t45088, Value(0.16), Value(i_23612), Value(23.0)); })); Value u_23613 = element(t45089, 0.0); Value r_23614 = element(t45089, 1.0); double a2_23615 = ((num(({ const Value t45090[] = {Value(1.0)}; call(r_23614, undefined, t45090, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_23616 = add(x_23599, Value((((a2_23615 * 520.0) * num(u_23613)) * m3_23600))); double py2_23617 = (num(y_23601) - ({ double t45093 = (({ double t45091 = (900.0 * num(u_23613)); (t45091 - ((1050.0 * num(u_23613)) * num(u_23613))); }) * m3_23600); (t45093 * (0.6 + (0.6 * num(({ const Value t45092[] = {Value(2.0)}; call(r_23614, undefined, t45092, uint32_t(1)); }))))); }));
(void)({ const Value t45094 = c2_23592; ({ const Value t45095[] = {px3_23616, Value(py2_23617), Value(1.3), Value(1.3)}; invoke(t45094, NM(235), SITE(28683), t45095, uint32_t(4)); }); });
}
} }
(void)({ const Value t45097 = ({ const Value t45096[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_23598 * k_23604) * num(get(L3_23593, NM(189), SITE(28684)))))}; call(css11_23594, undefined, t45096, uint32_t(2)); }); set(c2_23592, NM(49), t45097, SITE(28685)); t45097; });
(void)({ const Value t45098 = c2_23592; invoke(t45098, NM(143), SITE(28686), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// open11 72320
Value f2719(double X_23711, Value world_23699, Value sd_23702, Value K_23686, Value z_23687) { Globals& G = *now_; 
return ({ const Value t45372 = ({ const Value t45369 = ({ const Value t45366 = ({ const bool t45363 = (less(({ const Value t45358 = world_23699; ({ const Value t45359[] = {Value(X_23711), Value(function(w2720, "", 1, {}, 2))}; invoke(t45358, NM(274), SITE(28845), t45359, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t45360[] = {sd_23702, Value(2321.0), Value((X_23711 / 700.0))}; call(G.noise_30, undefined, t45360, uint32_t(3)); }), Value((-0.42)), 1)); !t45363 ? Value(t45363) : ({ const Value t45361 = K_23686; ({ const Value t45362[] = {Value(X_23711), Value(26.0)}; invoke(t45361, NM(277), SITE(28846), t45362, uint32_t(2)); }); }); }); !truthy(t45366) ? t45366 : Value(!truthy(({ const Value t45364 = get(K_23686, NM(183), SITE(28847)); ({ const Value t45365[] = {Value(function(w2721, "", 1, {Value(X_23711)}, 2))}; invoke(t45364, NM(8), SITE(28848), t45365, uint32_t(1)); }); }))); }); !truthy(t45369) ? t45369 : Value(less(({ const Value t45367 = get(K_23686, NM(63), SITE(28849)); ({ const Value t45368[] = {Value(X_23711), z_23687}; invoke(t45367, NM(350), SITE(28850), t45368, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t45372) ? t45372 : Value(less(({ const Value t45370 = get(K_23686, NM(63), SITE(28851)); ({ const Value t45371[] = {Value(X_23711), z_23687}; invoke(t45370, NM(278), SITE(28852), t45371, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// ring6 74002
Value f2763(double k_24122, Value c2_24100, Value world_24106, Value cx_24113, Value a2_24114, Value zc_24116, Value b_24115, Value PX_24104, Value PY_24105, Value H6_24108) { Globals& G = *now_; 
(void)({ const Value t46195 = c2_24100; invoke(t46195, NM(141), SITE(29283), nullptr, uint32_t(0)); });
{ double e_24123 = 0.0;
for (; (e_24123 <= 72.0); (e_24123 = (e_24123 + 1.0))) {
{
double g2_24124 = ({ double t46197 = (e_24123 / 72.0); (t46197 * G.TAU40_2181); }); double q2_24125 = (k_24122 * (1.0 + (0.12 * num(({ const Value t46198[] = {get(world_24106, NM(86), SITE(29284)), Value((2514.0 + double(i32(num(cx_24113)) | i32(0.0)))), Value((((std::cos(g2_24124) * 1.6) + 7.0) + std::sin(g2_24124)))}; call(G.noise_30, undefined, t46198, uint32_t(3)); }))))); const Value t46200 = listOf(({ Value t46199 = add(cx_24113, Value(((num(a2_24114) * q2_24125) * std::cos(g2_24124)))); f2762(t46199, add(zc_24116, Value(((num(b_24115) * Jmin(1.1, q2_24125)) * std::sin(g2_24124)))), PX_24104, PY_24105, H6_24108); })); Value x_24126 = element(t46200, 0.0); Value y_24127 = element(t46200, 1.0);
(void)({ const Value t46201 = c2_24100; const Value t46202 = element(t46201, (truthy(e_24123) ? TX(89) : TX(90))); ({ const Value t46203[] = {x_24126, y_24127}; call(t46202, t46201, t46203, uint32_t(2)); }); });
}
} }
(void)({ const Value t46204 = c2_24100; invoke(t46204, NM(146), SITE(29285), nullptr, uint32_t(0)); });
return undefined;
}
// function 80228
Value w2862(const Call& c) { (void)c;   const double y_25061 = num(c.fn->held_()[0]);  Value x_25062 = c[0]; 
return listed({listed({x_25062, Value(y_25061)}), listed({x_25062, Value((y_25061 + 2.9))})});
}
// function 84024
Value w2933(const Call& c) { (void)c;   Box* S37_25653 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_25731 = c[0]; Value __25732 = c[1]; Value k_25733 = c[2]; 
return add(a2_25731, Value((f2931(k_25733, S37_25653) ? 1.0 : 0.0)));
}
// tube5 85788
Value f2980(Value K_26087, Value Q_26088, double z_26089, double H6_26090, Value o_26091) { Globals& G = *now_; if (missing(o_26091)) o_26091 = Value(object()); 
if (truthy(get(K_26087, NM(1575), SITE(31776)))) {
{
(void)({ const Value t50490 = K_26087; ({ const Value t50491[] = {TX(2099), made(SHAPE(464), {Value(z_26089), Value(H6_26090), ({ const Value t50492 = get(o_26091, NM(194), SITE(31777)); truthy(t50492) ? t50492 : Value(2.0); })})}; invoke(t50490, NM(1575), SITE(31778), t50491, uint32_t(2)); }); });
return undefined;
}
}
const Value t50493 = K_26087; needObject(t50493); Value c2_26092 = get(t50493, NM(110), SITE(31779)); Value f3_26093 = get(t50493, NM(166), SITE(31780)); Value dz_26094 = get(t50493, NM(257), SITE(31781)); Value time_26095 = get(t50493, NM(105), SITE(31782)); const Value t50495 = listOf(({ const Value t50494[] = {K_26087, Value(z_26089), Value(30.0)}; call(G.span3_2577, undefined, t50494, uint32_t(3)); })); Value x02_26096 = element(t50495, 0.0); Value x12_26097 = element(t50495, 1.0); double a2_26098 = Jmax(num(x02_26096), num(({ const Value t50496 = Q_26088; ({ const Value t50497[] = {Value(z_26089)}; invoke(t50496, NM(75), SITE(31783), t50497, uint32_t(1)); }); }))); double b_26099 = Jmin(num(x12_26097), num(({ const Value t50498 = Q_26088; ({ const Value t50499[] = {Value(z_26089)}; invoke(t50498, NM(76), SITE(31784), t50499, uint32_t(1)); }); })));
if ((b_26099 <= a2_26098)) {
return undefined;
}
double m3_26100 = (num(f3_26093) / num(add(Value(z_26089), dz_26094))); double G15_26101 = 46.0; Value st4_26104 = ({ const Value t50500 = K_26087; ({ const Value t50501[] = {({ const Value t50502 = get(K_26087, NM(154), SITE(31785)); ({ const Value t50503[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t50502, NM(237), SITE(31786), t50503, uint32_t(1)); }); }), get(get(K_26087, NM(154), SITE(31787)), NM(63), SITE(31788)), Value(0.15)}; invoke(t50500, NM(199), SITE(31789), t50501, uint32_t(3)); }); });
(void)({ const Value t50504 = c2_26092; invoke(t50504, NM(141), SITE(31790), nullptr, uint32_t(0)); });
{ double X_26111 = (std::ceil((a2_26098 / G15_26101)) * G15_26101);
for (; (X_26111 < b_26099); (void)(X_26111 = (X_26111 + G15_26101))) {
{
Value x_26112 = ({ const Value t50506 = K_26087; ({ const Value t50507[] = {Value(X_26111), Value(z_26089)}; invoke(t50506, NM(268), SITE(31791), t50507, uint32_t(2)); }); }); Value Y_26113 = ({ const Value t50508 = K_26087; ({ const Value t50509[] = {({ const Value t50510 = Q_26088; ({ const Value t50511[] = {Value(X_26111)}; invoke(t50510, NM(342), SITE(31792), t50511, uint32_t(1)); }); }), Value(z_26089)}; invoke(t50508, NM(269), SITE(31793), t50509, uint32_t(2)); }); });
(void)({ const Value t50512 = c2_26092; ({ const Value t50513[] = {x_26112, f2981(X_26111, (-0.4), K_26087, Q_26088, H6_26090, z_26089)}; invoke(t50512, NM(148), SITE(31794), t50513, uint32_t(2)); }); });
(void)({ const Value t50514 = c2_26092; ({ const Value t50515[] = {x_26112, Y_26113}; invoke(t50514, NM(147), SITE(31795), t50515, uint32_t(2)); }); });
(void)({ const Value t50516 = c2_26092; ({ const Value t50517[] = {Value((num(x_26112) - (4.0 * m3_26100))), f2981(X_26111, (-0.4), K_26087, Q_26088, H6_26090, z_26089)}; invoke(t50516, NM(148), SITE(31796), t50517, uint32_t(2)); }); });
(void)({ const Value t50518 = c2_26092; ({ const Value t50519[] = {x_26112, f2981(X_26111, (-4.0), K_26087, Q_26088, H6_26090, z_26089)}; invoke(t50518, NM(147), SITE(31797), t50519, uint32_t(2)); }); });
(void)({ const Value t50520 = c2_26092; ({ const Value t50521[] = {add(x_26112, Value((4.0 * m3_26100))), f2981(X_26111, (-0.4), K_26087, Q_26088, H6_26090, z_26089)}; invoke(t50520, NM(147), SITE(31798), t50521, uint32_t(2)); }); });
}
} }
(void)({ const Value t50524 = ({ const Value t50522 = K_26087; ({ const Value t50523[] = {st4_26104}; invoke(t50522, NM(198), SITE(31799), t50523, uint32_t(1)); }); }); set(c2_26092, NM(140), t50524, SITE(31800)); t50524; });
(void)({ const double t50525 = Jmax(1.0, (0.9 * m3_26100)); set(c2_26092, NM(144), Value(t50525), SITE(31801)); t50525; });
(void)({ const Value t50526 = c2_26092; invoke(t50526, NM(145), SITE(31802), nullptr, uint32_t(0)); });
(void)f2982(1.7, (4.4 * m3_26100), ({ const Value t50527 = K_26087; ({ const Value t50528[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_26087, NM(154), SITE(31803)), NM(189), SITE(31804))))))}; invoke(t50527, NM(198), SITE(31805), t50528, uint32_t(2)); }); }), c2_26092, K_26087, a2_26098, z_26089, G15_26101, b_26099, Q_26088, H6_26090);
for (Walk t50529(({ const Value t50531[] = {Q_26088, Value(z_26089), time_26095, ({ const Value t50532 = get(o_26091, NM(194), SITE(31808)); truthy(t50532) ? t50532 : Value(2.0); })}; call(G.tubesAt_2581, undefined, t50531, uint32_t(4)); })); t50529.next();) { const Value t50530 = t50529.now(); needObject(t50530); Value X_26114 = get(t50530, NM(90), SITE(31806)); Value d_26115 = get(t50530, NM(768), SITE(31807));
{
{ double e_26116 = 0.0;
for (; (e_26116 < 5.0); (e_26116 = (e_26116 + 1.0))) {
{
double xa_26117 = ((num(X_26114) - ((num(d_26115) * e_26116) * 13.4)) - 6.4); double xb_26118 = (xa_26117 + 12.8);
if (((xb_26118 < a2_26098) || (xa_26117 > b_26099))) {
continue;
}
Value p_26119 = ({ const Value t50534 = K_26087; ({ const Value t50535[] = {Value(Jmax(a2_26098, xa_26117)), Value(z_26089)}; invoke(t50534, NM(268), SITE(31809), t50535, uint32_t(2)); }); }); Value q2_26120 = ({ const Value t50536 = K_26087; ({ const Value t50537[] = {Value(Jmin(b_26099, xb_26118)), Value(z_26089)}; invoke(t50536, NM(268), SITE(31810), t50537, uint32_t(2)); }); }); Value Y_26121 = f2981(xa_26117, 0.2, K_26087, Q_26088, H6_26090, z_26089);
(void)({ const Value t50544 = ({ const Value t50538 = K_26087; ({ const Value t50539[] = {({ const Value t50540 = K_26087; ({ const Value t50541[] = {({ const Value t50542 = get(K_26087, NM(154), SITE(31811)); ({ const Value t50543[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t50542, NM(237), SITE(31812), t50543, uint32_t(1)); }); }), G.WHITE18_2574, Value(0.2)}; invoke(t50540, NM(199), SITE(31813), t50541, uint32_t(3)); }); })}; invoke(t50538, NM(198), SITE(31814), t50539, uint32_t(1)); }); }); set(c2_26092, NM(49), t50544, SITE(31815)); t50544; });
(void)({ const Value t50545 = c2_26092; ({ const Value t50546[] = {p_26119, Value((num(Y_26121) - (3.0 * m3_26100))), Value((num(q2_26120) - num(p_26119))), Value((3.0 * m3_26100))}; invoke(t50545, NM(243), SITE(31816), t50546, uint32_t(4)); }); });
(void)({ const Value t50549 = ({ const Value t50547 = K_26087; ({ const Value t50548[] = {G.WARM17_2520, Value(0.95)}; invoke(t50547, NM(198), SITE(31817), t50548, uint32_t(2)); }); }); set(c2_26092, NM(49), t50549, SITE(31818)); t50549; });
(void)({ const Value t50550 = c2_26092; ({ const Value t50551[] = {add(p_26119, Value(1.0)), Value((num(Y_26121) - (2.3 * m3_26100))), Value(((num(q2_26120) - num(p_26119)) - 2.0)), Value((1.1 * m3_26100))}; invoke(t50550, NM(243), SITE(31819), t50551, uint32_t(4)); }); });
}
} }
}
}
(void)f2982(3.9, 0.9, ({ const Value t50552 = K_26087; ({ const Value t50553[] = {({ const Value t50554 = K_26087; ({ const Value t50555[] = {st4_26104, G.WHITE18_2574, Value(0.3)}; invoke(t50554, NM(199), SITE(31820), t50555, uint32_t(3)); }); }), Value(0.8)}; invoke(t50552, NM(198), SITE(31821), t50553, uint32_t(2)); }); }), c2_26092, K_26087, a2_26098, z_26089, G15_26101, b_26099, Q_26088, H6_26090);
(void)f2982((-0.3), Jmax(1.0, (0.8 * m3_26100)), ({ const Value t50556 = K_26087; ({ const Value t50557[] = {st4_26104}; invoke(t50556, NM(198), SITE(31822), t50557, uint32_t(1)); }); }), c2_26092, K_26087, a2_26098, z_26089, G15_26101, b_26099, Q_26088, H6_26090);
return undefined;
}
// frame2 88133
Value f3194(Value K_27525, Value q2_27526, Value S37_27527, Value X_27528) { Globals& G = *now_; 
Value k_27529 = ({ const Value t53816 = get(q2_27526, NM(1565), SITE(33826)); ({ const Value t53817[] = {X_27528}; invoke(t53816, NM(334), SITE(33827), t53817, uint32_t(1)); }); }); Value o_27530 = element(get(S37_27527, NM(94), SITE(33828)), k_27529); bool move3_27531 = (std::fabs(num(element(get(S37_27527, NM(150), SITE(33829)), k_27529))) > 0.01); const Value t53818 = K_27525; needObject(t53818); Value c2_27532 = get(t53818, NM(110), SITE(33830)); Value f3_27533 = get(t53818, NM(166), SITE(33831)); Value dz_27534 = get(t53818, NM(257), SITE(33832)); Value time_27535 = get(t53818, NM(105), SITE(33833)); double m3_27536 = (num(f3_27533) / num(add(G.Z0_2643, dz_27534))); double m1_27537 = (num(f3_27533) / num(add(G.Z1_2644, dz_27534))); const Value t53820 = ({ const Value t53819[] = {K_27525, X_27528}; call(G.quadOf_2671, undefined, t53819, uint32_t(2)); }); needObject(t53820); Value p_27538 = get(t53820, NM(584), SITE(33834)); Value quad2_27539 = get(t53820, NM(1606), SITE(33835)); double s2_27540 = (less(get(K_27525, NM(64), SITE(33836)), X_27528, 1) ? 1.0 : (-1.0)); double r_27541 = Jmax(0.0, (num(k_27529) - 1.0)); double light4_27542 = 0.8; Value steel_27543 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_27544 = ({ double t53822 = ({ double t53821 = G.GATE_2477; (t53821 - G.HALF3_2646); }); (t53822 + (G.HALF3_2646 * num(o_27530))); });
{
Value P15_27550 = ({ Arr* t53823 = array(4); t53823->push(K_27525); spread(t53823, ({ const Value t53824[] = {Value((num(G.Z1_2644) - 0.1)), Value(0.0)}; call(p_27538, undefined, t53824, uint32_t(2)); })); t53823->push(Value(m1_27537)); t53823->push(({ const Value t53825 = K_27525; ({ const Value t53826[] = {G.BLACK17_2648, Value(0.6)}; invoke(t53825, NM(198), SITE(33837), t53826, uint32_t(2)); }); })); const Value t53823r = call(G.pen5_2079, undefined, t53823->a, uint32_t(t53823->n)); keep(t53823); t53823r; });
(void)({ const double t53827 = 0.8; set(c2_27532, NM(144), Value(t53827), SITE(33838)); t53827; });
(void)({ const Value t53828 = P15_27550; ({ const Value t53829[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2645), ({ const Value t53830[] = {K_27525, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_27542)}; call(G.lit3_2653, undefined, t53830, uint32_t(3)); }), Value(true)}; invoke(t53828, NM(212), SITE(33839), t53829, uint32_t(6)); }); });
(void)({ const Value t53831 = P15_27550; ({ const Value t53832[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2645), ({ const Value t53833[] = {K_27525, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_27542)}; call(G.lit3_2653, undefined, t53833, uint32_t(3)); }), Value(true)}; invoke(t53831, NM(212), SITE(33840), t53832, uint32_t(6)); }); });
for (Walk t53834(listed({Value((-0.42)), Value(0.3)})); t53834.next();) { Value e_27554 = t53834.now();
(void)({ const Value t53835 = P15_27550; ({ const Value t53836[] = {e_27554, Value(0.0), Value(0.12), Value(G.H3_2645), ({ const Value t53837[] = {K_27525, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_27542)}; call(G.lit3_2653, undefined, t53837, uint32_t(3)); }), Value(false)}; invoke(t53835, NM(212), SITE(33841), t53836, uint32_t(6)); }); });
}
double w2_27551 = (1.0 + (3.2 * (1.0 - num(o_27530))));
(void)({ const Value t53838 = P15_27550; ({ const Value t53839[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2645)}), listed({Value((-0.85)), Value((w2_27551 + 1.0))})})}), ({ const Value t53840[] = {K_27525, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_27542)}; call(G.lit3_2653, undefined, t53840, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_27537)))}; invoke(t53838, NM(213), SITE(33842), t53839, uint32_t(3)); }); });
(void)({ const Value t53841 = P15_27550; ({ const Value t53842[] = {Value((-1.1)), Value((w2_27551 - 0.4)), Value(0.5), Value(1.4), ({ const Value t53843[] = {K_27525, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_27542)}; call(G.lit3_2653, undefined, t53843, uint32_t(3)); }), Value(true)}; invoke(t53841, NM(212), SITE(33843), t53842, uint32_t(6)); }); });
Value col_27552 = (less(o_27530, Value(0.97), 1) ? G.GREEN3_2650 : ((move3_27531 || less(o_27530, Value(0.0), 1)) ? G.AMBER_2524 : G.RED12_2649)); Value on13_27553 = ({ const bool t53844 = less(o_27530, Value(0.97), 1); t53844 ? Value(t53844) : (move3_27531 ? Value((Jmod((num(time_27535) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t53845 = P15_27550; ({ const Value t53846[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t53847[] = {K_27525, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit3_2653, undefined, t53847, uint32_t(3)); }), Value(true)}; invoke(t53845, NM(212), SITE(33844), t53846, uint32_t(6)); }); });
for (Walk t53848(listed({listed({Value(0.0), G.GREEN3_2650}), listed({Value(1.0), G.AMBER_2524}), listed({Value(2.0), G.RED12_2649})})); t53848.next();) { const Value t53849 = listOf(t53848.now()); Value e_27555 = element(t53849, 0.0); Value q__27556 = element(t53849, 1.0);
(void)({ const Value t53850 = P15_27550; ({ const Value t53851[] = {Value(0.84), Value((2.5 + (num(e_27555) * 0.7))), Value(0.17), ({ const Value t53852 = K_27525; ({ const Value t53853[] = {q__27556, Value((truthy(({ const bool t53854 = equal(q__27556, col_27552); !t53854 ? Value(t53854) : on13_27553; })) ? 1.0 : 0.16))}; invoke(t53852, NM(198), SITE(33845), t53853, uint32_t(2)); }); }), Value(false)}; invoke(t53850, NM(215), SITE(33846), t53851, uint32_t(5)); }); });
}
if (truthy(on13_27553)) {
(void)({ const Value t53855[] = {K_27525, ({ const Value t53856 = P15_27550; ({ const Value t53857[] = {Value(0.84)}; invoke(t53856, NM(90), SITE(33847), t53857, uint32_t(1)); }); }), ({ const Value t53858 = P15_27550; ({ const Value t53859[] = {Value((2.5 + (num(({ const Value t53860 = listed({G.GREEN3_2650, G.AMBER_2524, G.RED12_2649}); ({ const Value t53861[] = {col_27552}; invoke(t53860, NM(334), SITE(33848), t53861, uint32_t(1)); }); })) * 0.7)))}; invoke(t53858, NM(207), SITE(33849), t53859, uint32_t(1)); }); }), Value((2.2 * m1_27537)), col_27552, Value(0.55)}; call(G.glow2_2080, undefined, t53855, uint32_t(6)); });
}
(void)({ const Value t53862 = P15_27550; ({ const Value t53863[] = {Value(toStr(add(k_27529, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t53864[] = {K_27525, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit3_2653, undefined, t53864, uint32_t(3)); })}; invoke(t53862, NM(60), SITE(33850), t53863, uint32_t(5)); }); });
}
double h1_27545 = (({ double t53865 = G.H3_2645; (t53865 + G.HALF3_2646); }) + 0.9); Value wall4_27546 = ({ const Value t53866[] = {K_27525, (equal(get(q2_27526, NM(9), SITE(33851)), TX(1401)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_27526, NM(9), SITE(33854)), TX(1401)) ? ({ const Value t53867[] = {Value(0.9), Value(0.3), get(get(K_27525, NM(154), SITE(33852)), NM(189), SITE(33853))}; call(G.mix_26, undefined, t53867, uint32_t(3)); }) : Value(0.5))}; call(G.lit3_2653, undefined, t53866, uint32_t(3)); });
(void)({ const Value t53868[] = {G.Z0_2643, G.Z1_2644, Value(G.H3_2645), Value(h1_27545), wall4_27546, Value((1.5 * s2_27540)), Value((1.5 * s2_27540)), Value(0.4)}; call(quad2_27539, undefined, t53868, uint32_t(8)); });
(void)({ const Value t53869[] = {G.Z0_2643, G.Z1_2644, Value((G.H3_2645 - 0.02)), Value((G.H3_2645 + 0.02)), wall4_27546, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_27539, undefined, t53869, uint32_t(8)); });
Value P14_27547 = ({ Arr* t53870 = array(4); t53870->push(K_27525); spread(t53870, ({ const Value t53871[] = {G.Z0_2643, Value(0.0)}; call(p_27538, undefined, t53871, uint32_t(2)); })); t53870->push(Value(m3_27536)); t53870->push(({ const Value t53872 = K_27525; ({ const Value t53873[] = {G.BLACK17_2648, Value(0.6)}; invoke(t53872, NM(198), SITE(33855), t53873, uint32_t(2)); }); })); const Value t53870r = call(G.pen5_2079, undefined, t53870->a, uint32_t(t53870->n)); keep(t53870); t53870r; });
(void)({ const double t53874 = 0.9; set(c2_27532, NM(144), Value(t53874), SITE(33856)); t53874; });
(void)({ const Value t53875 = P14_27547; ({ const Value t53876[] = {Value((-1.5)), Value(G.H3_2645), Value(3.0), Value((h1_27545 - G.H3_2645)), wall4_27546, Value(true)}; invoke(t53875, NM(212), SITE(33857), t53876, uint32_t(6)); }); });
(void)({ const Value t53877 = P14_27547; ({ const Value t53878[] = {Value((-1.15)), Value(G.H3_2645), Value(2.3), Value(((h1_27545 - G.H3_2645) - 0.3)), ({ const Value t53879[] = {K_27525, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit3_2653, undefined, t53879, uint32_t(3)); }), Value(true)}; invoke(t53877, NM(212), SITE(33858), t53878, uint32_t(6)); }); });
for (Walk t53880(listed({Value(((-G.T2_2672) - 0.16)), Value((G.T2_2672 + 0.04))})); t53880.next();) { Value e_27557 = t53880.now();
(void)({ const Value t53881 = P14_27547; ({ const Value t53882[] = {e_27557, Value(G.H3_2645), Value(0.12), Value((G.HALF3_2646 + 0.3)), ({ const Value t53883[] = {K_27525, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit3_2653, undefined, t53883, uint32_t(3)); }), Value(false)}; invoke(t53881, NM(212), SITE(33859), t53882, uint32_t(6)); }); });
}
double top2_27548 = (y_27544 + G.HALF3_2646);
if ((top2_27548 > G.H3_2645)) {
(void)f3195(K_27525, P14_27547, Jmax(G.H3_2645, y_27544), top2_27548, MISSING);
}
double w_27549 = (y_27544 * 1.4);
for (Walk t53884(listed({Value((-0.62)), Value(0.62)})); t53884.next();) { Value e_27558 = t53884.now();
{
(void)({ const Value t53885 = P14_27547; ({ const Value t53886[] = {e_27558, Value((h1_27545 - 0.62)), Value(0.27), ({ const Value t53887[] = {K_27525, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit3_2653, undefined, t53887, uint32_t(3)); }), Value(true)}; invoke(t53885, NM(215), SITE(33860), t53886, uint32_t(5)); }); });
(void)({ const Value t53888 = P14_27547; ({ const Value t53889[] = {listed({listed({listed({Value((num(e_27558) - (0.24 * std::cos(w_27549)))), Value(((h1_27545 - 0.62) - (0.24 * std::sin(w_27549))))}), listed({add(e_27558, Value((0.24 * std::cos(w_27549)))), Value(((h1_27545 - 0.62) + (0.24 * std::sin(w_27549))))})})}), ({ const Value t53890[] = {K_27525, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit3_2653, undefined, t53890, uint32_t(3)); }), Value(1.0)}; invoke(t53888, NM(213), SITE(33861), t53889, uint32_t(3)); }); });
}
}
(void)({ const Value t53891 = P14_27547; ({ const Value t53892[] = {listed({listed({listed({Value((-0.62)), Value((h1_27545 - 0.35))}), listed({Value(0.62), Value((h1_27545 - 0.35))})}), listed({listed({Value(0.0), Value((h1_27545 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2645, top2_27548))})})}), ({ const Value t53893[] = {K_27525, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit3_2653, undefined, t53893, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_27536)))}; invoke(t53891, NM(213), SITE(33862), t53892, uint32_t(3)); }); });
(void)({ const Value t53894[] = {K_27525, ({ const Value t53895 = P14_27547; ({ const Value t53896[] = {Value(0.0)}; invoke(t53895, NM(90), SITE(33863), t53896, uint32_t(1)); }); }), ({ const Value t53897 = P14_27547; ({ const Value t53898[] = {Value((h1_27545 - 0.5))}; invoke(t53897, NM(207), SITE(33864), t53898, uint32_t(1)); }); }), Value((1.6 * m3_27536)), G.WARM17_2520, Value(0.3)}; call(G.glow2_2080, undefined, t53894, uint32_t(6)); });
(void)({ r_27541; undefined; });
if ((equal(k_27529, Value(0.0)) || equal(k_27529, Value((num(lengthOf(get(q2_27526, NM(1565), SITE(33865)), SITE(33866))) - 1.0))))) {
{
double out9_27559 = (truthy(k_27529) ? 1.0 : (-1.0));
if (({ Value t53899 = get(q2_27526, NM(91), SITE(33867)); equal(t53899, Value((truthy(k_27529) ? (-1.0) : 1.0))); })) {
{
double Y_27560 = (h1_27545 + 0.3);
for (Walk t53900(listed({Value((-1.35)), Value(1.05)})); t53900.next();) { Value e_27561 = t53900.now();
(void)({ const Value t53901 = P14_27547; ({ const Value t53902[] = {e_27561, Value((h1_27545 - 0.1)), Value(0.3), Value(0.5), ({ const Value t53903[] = {K_27525, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit3_2653, undefined, t53903, uint32_t(3)); }), Value(true)}; invoke(t53901, NM(212), SITE(33868), t53902, uint32_t(6)); }); });
}
(void)({ const Value t53904 = P14_27547; ({ const Value t53905[] = {Value((-3.2)), Value(Y_27560), Value(6.4), Value(1.05), ({ const Value t53906[] = {K_27525, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit3_2653, undefined, t53906, uint32_t(3)); }), Value(true)}; invoke(t53904, NM(212), SITE(33869), t53905, uint32_t(6)); }); });
(void)({ const Value t53907 = P14_27547; ({ const Value t53908[] = {({ const Value t53909 = get(q2_27526, NM(18), SITE(33870)); invoke(t53909, NM(1543), SITE(33871), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_27560 + 0.28)), Value(0.74), ({ const Value t53910 = K_27525; ({ const Value t53911[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t53910, NM(198), SITE(33872), t53911, uint32_t(1)); }); })}; invoke(t53907, NM(60), SITE(33873), t53908, uint32_t(5)); }); });
}
}
(void)({ out9_27559; undefined; });
}
}
return undefined;
}
// el2 89506
Value f3253(Value l2_27975, double k_27976, Value c2_27886) { Globals& G = *now_; 
(void)({ const Value t54880 = c2_27886; invoke(t54880, NM(141), SITE(34446), nullptr, uint32_t(0)); });
{ double i_27977 = 0.0;
for (; ({ double t54882 = i_27977; less(Value(t54882), lengthOf(l2_27975, SITE(34447)), 0); }); (void)(i_27977 = (i_27977 + 3.0))) {
{
(void)({ const Value t54883 = c2_27886; ({ const Value t54884[] = {({ Value t54885 = element(l2_27975, i_27977); add(t54885, element(l2_27975, (i_27977 + 2.0))); }), element(l2_27975, (i_27977 + 1.0))}; invoke(t54883, NM(148), SITE(34448), t54884, uint32_t(2)); }); });
(void)({ const Value t54886 = c2_27886; ({ const Value t54887[] = {element(l2_27975, i_27977), element(l2_27975, (i_27977 + 1.0)), element(l2_27975, (i_27977 + 2.0)), Value(Jmax(0.5, (num(element(l2_27975, (i_27977 + 2.0))) * k_27976))), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t54886, NM(142), SITE(34449), t54887, uint32_t(7)); }); });
}
} }
(void)({ const Value t54888 = c2_27886; invoke(t54888, NM(143), SITE(34450), nullptr, uint32_t(0)); });
return undefined;
}
// r 89532
Value f3255(double n3_28001, Value world_27985, Box* e_27991, Box* i_27997) { Globals& G = *now_; 
return ({ const Value t54932[] = {get(world_27985, NM(86), SITE(34497)), add(add(Value(3400.0), e_27991->v), Value((n3_28001 * 9.0))), i_27997->v}; call(G.hash_29, undefined, t54932, uint32_t(3)); });
}
// shopfront2 91867
Value f3362(Value K_28843, Value P14_28844, Value a2_28845, double w_28846, double h4_28847, Value s2_28848, Value X_28849, Value o_28850) { Globals& G = *now_; if (missing(o_28850)) o_28850 = Value(object()); 
const Value t56645 = K_28843; needObject(t56645); Value L3_28851 = get(t56645, NM(154), SITE(35574)); Value k_28852 = ({ const Value t56647 = get(o_28850, NM(117), SITE(35575)); !t56647.none() ? t56647 : ({ const Value t56646[] = {s2_28848, Value(1.0)}; call(G.hash_29, undefined, t56646, uint32_t(2)); }); }); Value f3_28853 = ({ const Value t56648[] = {K_28843}; call(G.near6_2076, undefined, t56648, uint32_t(1)); }); bool big3_28854 = less(get(P14_28844, NM(200), SITE(35576)), Value(5.0), 1); Value t_28855 = ({ const Value t56649[] = {K_28843}; call(G.hourOf_2791, undefined, t56649, uint32_t(1)); }); bool open11_28856 = ((less(t_28855, Value((7.0 + (3.0 * num(({ const Value t56650[] = {s2_28848, Value(2.0)}; call(G.hash_29, undefined, t56650, uint32_t(2)); }))))), 1) && less(t_28855, Value((22.5 + (2.0 * num(({ const Value t56651[] = {s2_28848, Value(3.0)}; call(G.hash_29, undefined, t56651, uint32_t(2)); }))))), 0)) || less(t_28855, Value((1.4 * num(({ const Value t56652[] = {s2_28848, Value(4.0)}; call(G.hash_29, undefined, t56652, uint32_t(2)); })))), 0)); Value warm14_28857 = ({ const Value t56653 = K_28843; ({ const Value t56654[] = {({ const Value t56655 = K_28843; ({ const Value t56656[] = {({ const Value t56657 = L3_28851; ({ const Value t56658[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t56657, NM(237), SITE(35577), t56658, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_28856 ? ((0.86 * num(({ const Value t56659[] = {K_28843}; call(G.eve3_2802, undefined, t56659, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t56655, NM(199), SITE(35578), t56656, uint32_t(3)); }); })}; invoke(t56653, NM(198), SITE(35579), t56654, uint32_t(1)); }); }); Value cool_28858 = ({ const Value t56660 = K_28843; ({ const Value t56661[] = {({ const Value t56662 = K_28843; ({ const Value t56663[] = {({ const Value t56664 = L3_28851; ({ const Value t56665[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t56664, NM(237), SITE(35580), t56665, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_28856 ? ((0.9 * num(({ const Value t56666[] = {K_28843}; call(G.eve3_2802, undefined, t56666, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t56662, NM(199), SITE(35581), t56663, uint32_t(3)); }); })}; invoke(t56660, NM(198), SITE(35582), t56661, uint32_t(1)); }); }); Value q2_28859 = ({ Value t56668 = G.BAND_2789; element(t56668, double(i32((num(({ const Value t56667[] = {s2_28848, Value(5.0)}; call(G.hash_29, undefined, t56667, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_28856 && less(({ const Value t56669[] = {K_28843}; call(G.eve3_2802, undefined, t56669, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t56670[] = {K_28843, add(add(X_28849, a2_28845), Value((w_28846 / 2.0))), ({ Value t56671 = G.SHOPLIGHT_2878; element(t56671, (less(k_28852, Value(0.26), 0) ? 0.0 : (less(k_28852, Value(0.46), 0) ? 1.0 : (less(k_28852, Value(0.6), 0) ? 2.0 : (less(k_28852, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_2893, undefined, t56670, uint32_t(4)); });
}
if (!open11_28856) {
{
(void)({ const Value t56672 = P14_28844; ({ const Value t56673[] = {a2_28845, Value(0.0), Value(w_28846), Value((h4_28847 - 0.7)), ({ const Value t56674[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_28853, undefined, t56674, uint32_t(1)); })}; invoke(t56672, NM(212), SITE(35583), t56673, uint32_t(5)); }); });
if (big3_28854) {
(void)({ const Value t56675 = P14_28844; ({ const Value t56676[] = {({ const Value t56677 = global(NM(136), SITE(35584)); ({ const Value t56678[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3363, "", 2, {a2_28845, Value(w_28846)}, 2))}; invoke(t56677, NM(80), SITE(35585), t56678, uint32_t(2)); }); }), ({ const Value t56679[] = {K_28843, Value(0.18)}; call(G.shade7_2810, undefined, t56679, uint32_t(2)); }), Value(0.6)}; invoke(t56675, NM(213), SITE(35586), t56676, uint32_t(3)); }); });
}
(void)({ const Value t56680[] = {K_28843, P14_28844, a2_28845, Value((h4_28847 - 0.75)), Value(w_28846), Value(0.75), ({ const Value t56681[] = {get(G.WORD_2799, NM(841), SITE(35587)), s2_28848}; call(G.turnOf_2854, undefined, t56681, uint32_t(2)); }), q2_28859, made(SHAPE(524), {Value(0.1)})}; call(G.plate3_2808, undefined, t56680, uint32_t(9)); });
return undefined;
}
}
if (less(k_28852, Value(0.3), 0)) {
{
(void)({ const Value t56682 = P14_28844; ({ const Value t56683[] = {a2_28845, Value(0.0), Value(w_28846), Value(h4_28847), ({ const Value t56684[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_28853, undefined, t56684, uint32_t(1)); })}; invoke(t56682, NM(212), SITE(35588), t56683, uint32_t(5)); }); });
(void)({ const Value t56685 = P14_28844; ({ const Value t56686[] = {add(a2_28845, Value(0.3)), Value(0.9), Value((w_28846 * 0.5)), Value(1.35), warm14_28857}; invoke(t56685, NM(212), SITE(35589), t56686, uint32_t(5)); }); });
(void)({ const Value t56687 = P14_28844; ({ const Value t56688[] = {add(a2_28845, Value((w_28846 * 0.6))), Value(0.0), Value((w_28846 * 0.32)), Value(2.15), warm14_28857}; invoke(t56687, NM(212), SITE(35590), t56688, uint32_t(5)); }); });
if (big3_28854) {
(void)({ const Value t56689 = P14_28844; ({ const Value t56690[] = {({ Arr* t56691 = array(1); spread(t56691, ({ const Value t56692 = global(NM(136), SITE(35591)); ({ const Value t56693[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3364, "", 2, {a2_28845, Value(w_28846)}, 2))}; invoke(t56692, NM(80), SITE(35592), t56693, uint32_t(2)); }); })); Value{t56691}; }), ({ const Value t56694[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_28853, undefined, t56694, uint32_t(1)); }), Value(0.8)}; invoke(t56689, NM(213), SITE(35593), t56690, uint32_t(3)); }); });
}
(void)({ const Value t56695[] = {K_28843, P14_28844, add(a2_28845, Value((w_28846 * 0.55))), Value(2.35), Value((w_28846 * 0.42)), Value(0.78), ({ Value t56696 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t56696, (truthy(double(i32(num(s2_28848)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t56697[] = {listed({TX(2202), TX(2203), TX(2204), TX(2205), TX(2206), TX(2205)}), s2_28848}; call(G.turnOf_2854, undefined, t56697, uint32_t(2)); })}; call(G.noren_2816, undefined, t56695, uint32_t(8)); });
(void)({ const Value t56698[] = {K_28843, P14_28844, Value(function(w3365, "", 2, {a2_28845, Value(h4_28847), Value(w_28846), s2_28848}, 2))}; call(G.alive_1522, undefined, t56698, uint32_t(3)); });
(void)({ const Value t56699[] = {K_28843, P14_28844, Value(function(w3366, "", 2, {a2_28845, Value(w_28846), s2_28848}, 2))}; call(G.alive_1522, undefined, t56699, uint32_t(3)); });
if (less(({ const Value t56700[] = {s2_28848, Value(10.0)}; call(G.hash_29, undefined, t56700, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t56701 = P14_28844; ({ const Value t56702[] = {add(a2_28845, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t56703[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_28853, undefined, t56703, uint32_t(1)); })}; invoke(t56701, NM(212), SITE(35594), t56702, uint32_t(5)); }); });
}
}
} else {
if (less(k_28852, Value(0.46), 0)) {
{
(void)({ const Value t56704 = P14_28844; ({ const Value t56705[] = {a2_28845, Value(0.0), Value(w_28846), Value(h4_28847), cool_28858}; invoke(t56704, NM(212), SITE(35595), t56705, uint32_t(5)); }); });
{ double e_28868 = 0.0;
for (; (e_28868 < (w_28846 / 0.62)); (e_28868 = (e_28868 + 1.0))) {
{ double j_28869 = 0.0;
for (; (j_28869 < 3.0); (j_28869 = (j_28869 + 1.0))) {
(void)({ const Value t56708 = P14_28844; ({ const Value t56709[] = {({ Value t56710 = add(a2_28845, Value(0.1)); add(t56710, Value((e_28868 * 0.62))); }), Value((0.1 + (j_28869 * 0.58))), Value(0.5), Value(0.46), ({ const Value t56711[] = {({ Value t56713 = G.BAND_2789; element(t56713, double(i32((num(({ const Value t56712[] = {s2_28848, Value(e_28868), Value((j_28869 + 20.0))}; call(G.hash_29, undefined, t56712, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_28853, undefined, t56711, uint32_t(1)); }), Value(false)}; invoke(t56708, NM(212), SITE(35596), t56709, uint32_t(6)); }); });
} }
} }
(void)({ const Value t56714[] = {K_28843, P14_28844, a2_28845, Value((h4_28847 - 0.95)), Value(w_28846), Value(0.95), ({ const Value t56715[] = {listed({TX(2207), TX(2208), TX(2209), TX(2210), TX(2201), TX(2211)}), s2_28848}; call(G.turnOf_2854, undefined, t56715, uint32_t(2)); }), (less(({ const Value t56716[] = {s2_28848, Value(8.0)}; call(G.hash_29, undefined, t56716, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_28859), made(SHAPE(525), {Value(1.0), (less(({ const Value t56717[] = {s2_28848, Value(8.0)}; call(G.hash_29, undefined, t56717, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate3_2808, undefined, t56714, uint32_t(9)); });
}
} else {
if (less(k_28852, Value(0.53), 0)) {
{
(void)({ const Value t56718 = P14_28844; ({ const Value t56719[] = {a2_28845, Value(0.0), Value(w_28846), Value(h4_28847), ({ const Value t56720 = K_28843; ({ const Value t56721[] = {({ const Value t56722 = K_28843; ({ const Value t56723[] = {({ const Value t56724 = L3_28851; ({ const Value t56725[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t56724, NM(237), SITE(35597), t56725, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t56726[] = {K_28843}; call(G.eve3_2802, undefined, t56726, uint32_t(1)); }))))}; invoke(t56722, NM(199), SITE(35598), t56723, uint32_t(3)); }); })}; invoke(t56720, NM(198), SITE(35599), t56721, uint32_t(1)); }); })}; invoke(t56718, NM(212), SITE(35600), t56719, uint32_t(5)); }); });
{ double e_28870 = 0.0;
for (; (e_28870 < 4.0); (e_28870 = (e_28870 + 1.0))) {
{
(void)({ const Value t56728 = P14_28844; ({ const Value t56729[] = {({ Value t56730 = add(a2_28845, Value(0.3)); add(t56730, Value(((e_28870 * (w_28846 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_28846 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t56731 = K_28843; ({ const Value t56732[] = {({ const Value t56733 = K_28843; ({ const Value t56734[] = {({ const Value t56735 = L3_28851; ({ const Value t56736[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t56735, NM(237), SITE(35601), t56736, uint32_t(1)); }); }), ({ const Value t56737[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t56738[] = {s2_28848, Value(e_28870), Value(3.0)}; call(G.hash_29, undefined, t56738, uint32_t(3)); })}; call(G.pickOf2_2857, undefined, t56737, uint32_t(2)); }), Value(((0.85 * num(({ const Value t56739[] = {K_28843}; call(G.eve3_2802, undefined, t56739, uint32_t(1)); }))) + 0.1))}; invoke(t56733, NM(199), SITE(35602), t56734, uint32_t(3)); }); })}; invoke(t56731, NM(198), SITE(35603), t56732, uint32_t(1)); }); })}; invoke(t56728, NM(212), SITE(35604), t56729, uint32_t(5)); }); });
}
} }
(void)({ const Value t56740[] = {K_28843, P14_28844, a2_28845, Value((h4_28847 - 1.0)), Value(w_28846), Value(1.0), ({ const Value t56741[] = {listed({TX(2212), TX(2213), TX(2214), TX(2215)}), ({ const Value t56742[] = {s2_28848, Value(7.0)}; call(G.hash_29, undefined, t56742, uint32_t(2)); })}; call(G.pickOf2_2857, undefined, t56741, uint32_t(2)); }), ({ const Value t56743[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t56744[] = {s2_28848, Value(8.0)}; call(G.hash_29, undefined, t56744, uint32_t(2)); })}; call(G.pickOf2_2857, undefined, t56743, uint32_t(2)); }), made(SHAPE(525), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate3_2808, undefined, t56740, uint32_t(9)); });
(void)({ const Value t56745[] = {K_28843, P14_28844, ({ const Value t56748 = ({ const Value t56746 = global(NM(136), SITE(35605)); ({ const Value t56747[] = {made(SHAPE(10), {Value(Jmax(3.0, double(i32((w_28846 * 1.4)) | i32(0.0))))}), Value(function(w3367, "", 3, {a2_28845, Value(h4_28847)}, 2))}; invoke(t56746, NM(80), SITE(35606), t56747, uint32_t(2)); }); }); ({ const Value t56749[] = {Value(function(w3368, "", 2, {K_28843}, 2))}; invoke(t56748, NM(4), SITE(35607), t56749, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2129, undefined, t56745, uint32_t(6)); });
}
} else {
if (less(k_28852, Value(0.8), 0)) {
{
(void)({ const Value t56750 = P14_28844; ({ const Value t56751[] = {a2_28845, Value(0.0), Value(w_28846), Value(h4_28847), ({ const Value t56752[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_28853, undefined, t56752, uint32_t(1)); })}; invoke(t56750, NM(212), SITE(35608), t56751, uint32_t(5)); }); });
(void)({ const Value t56753 = P14_28844; ({ const Value t56754[] = {add(a2_28845, Value(0.3)), Value(0.25), Value((w_28846 - 0.6)), Value((h4_28847 - 1.3)), warm14_28857}; invoke(t56753, NM(212), SITE(35609), t56754, uint32_t(5)); }); });
if (big3_28854) {
{
(void)({ const Value t56755 = P14_28844; ({ const Value t56756[] = {listed({listed({listed({add(a2_28845, Value((w_28846 * 0.5))), Value(0.25)}), listed({add(a2_28845, Value((w_28846 * 0.5))), Value((h4_28847 - 1.05))})})}), ({ const Value t56757[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_28853, undefined, t56757, uint32_t(1)); }), Value(1.0)}; invoke(t56755, NM(213), SITE(35610), t56756, uint32_t(3)); }); });
Value what_28876 = ({ const Value t56758[] = {listed({TX(2216), TX(2217), TX(2218), TX(2219), TX(2220), TX(2221)}), s2_28848}; call(G.turnOf_2854, undefined, t56758, uint32_t(2)); }); Value wood4_28877 = ({ const Value t56759[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_28853, undefined, t56759, uint32_t(1)); });
if (equal(what_28876, TX(2217))) {
{ double e_28878 = 0.0;
for (; (e_28878 < 3.0); (e_28878 = (e_28878 + 1.0))) {
{
Value x_28879 = add(a2_28845, Value((w_28846 * (0.2 + (0.24 * e_28878)))));
(void)({ const Value t56761 = P14_28844; ({ const Value t56762[] = {x_28879, Value(1.62), Value(0.13), ({ const Value t56763[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_28853, undefined, t56763, uint32_t(1)); }), Value(false)}; invoke(t56761, NM(215), SITE(35611), t56762, uint32_t(5)); }); });
(void)({ const Value t56764 = P14_28844; ({ const Value t56765[] = {listed({listed({Value((num(x_28879) - 0.24)), Value(1.44)}), listed({add(x_28879, Value(0.24)), Value(1.44)}), listed({add(x_28879, Value(0.17)), Value(0.6)}), listed({Value((num(x_28879) - 0.17)), Value(0.6)})}), ({ const Value t56766[] = {({ Value t56768 = G.BAND_2789; element(t56768, double(i32((num(({ const Value t56767[] = {s2_28848, Value(e_28878), Value(9.0)}; call(G.hash_29, undefined, t56767, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_28853, undefined, t56766, uint32_t(1)); }), Value(false)}; invoke(t56764, NM(211), SITE(35612), t56765, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_28876, TX(2218)) || equal(what_28876, TX(2220)))) {
{ double e_28880 = 0.0;
for (; (e_28880 < 3.0); (e_28880 = (e_28880 + 1.0))) {
{
Value x_28881 = add(a2_28845, Value((w_28846 * (0.2 + (0.27 * e_28880)))));
(void)({ const Value t56770 = P14_28844; ({ const Value t56771[] = {Value((num(x_28881) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_28877, Value(false)}; invoke(t56770, NM(212), SITE(35613), t56771, uint32_t(6)); }); });
(void)({ const Value t56772 = P14_28844; ({ const Value t56773[] = {Value((num(x_28881) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_28877, Value(false)}; invoke(t56772, NM(212), SITE(35614), t56773, uint32_t(6)); }); });
for (Walk t56774(listed({Value((-1.0)), Value(1.0)})); t56774.next();) { Value d_28882 = t56774.now();
if (less(({ const Value t56775[] = {s2_28848, Value(e_28880), add(Value(20.0), d_28882)}; call(G.hash_29, undefined, t56775, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t56776 = P14_28844; ({ const Value t56777[] = {add(x_28881, Value((num(d_28882) * 0.66))), Value(1.5), Value(0.12), ({ const Value t56778[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_28853, undefined, t56778, uint32_t(1)); }), Value(false)}; invoke(t56776, NM(215), SITE(35615), t56777, uint32_t(5)); }); });
(void)({ const Value t56779 = P14_28844; ({ const Value t56780[] = {listed({listed({add(x_28881, Value((num(d_28882) * 0.5))), Value(1.36)}), listed({add(x_28881, Value((num(d_28882) * 0.84))), Value(1.36)}), listed({add(x_28881, Value((num(d_28882) * 0.88))), Value(0.7)}), listed({add(x_28881, Value((num(d_28882) * 0.46))), Value(0.7)})}), ({ const Value t56781[] = {({ const Value t56784 = ({ Value t56783 = G.BAND_2789; element(t56783, double(i32((num(({ const Value t56782[] = {s2_28848, Value(e_28880), add(Value(30.0), d_28882)}; call(G.hash_29, undefined, t56782, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t56785[] = {Value(function(w3369, "", 1, {}, 2))}; invoke(t56784, NM(41), SITE(35616), t56785, uint32_t(1)); }); })}; call(f3_28853, undefined, t56781, uint32_t(1)); }), Value(false)}; invoke(t56779, NM(211), SITE(35617), t56780, uint32_t(3)); }); });
}
}
}
(void)({ const Value t56786 = P14_28844; ({ const Value t56787[] = {Value((num(x_28881) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t56788[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_28853, undefined, t56788, uint32_t(1)); }), Value(false)}; invoke(t56786, NM(212), SITE(35618), t56787, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_28876, TX(2221))) {
{ double j_28884 = 0.0;
for (; (j_28884 < 3.0); (j_28884 = (j_28884 + 1.0))) {
{
(void)({ const Value t56790 = P14_28844; ({ const Value t56791[] = {add(a2_28845, Value(0.5)), Value((0.5 + (j_28884 * 0.55))), Value((w_28846 - 1.0)), Value(0.06), wood4_28877, Value(false)}; invoke(t56790, NM(212), SITE(35619), t56791, uint32_t(6)); }); });
{ double e_28885 = 0.0;
for (; (e_28885 < ((w_28846 - 1.2) / 0.3)); (e_28885 = (e_28885 + 1.0))) {
(void)({ const Value t56793 = P14_28844; ({ const Value t56794[] = {({ Value t56795 = add(a2_28845, Value(0.6)); add(t56795, Value((e_28885 * 0.3))); }), Value((0.56 + (j_28884 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t56796[] = {s2_28848, Value(e_28885), Value(j_28884)}; call(G.hash_29, undefined, t56796, uint32_t(3)); }))))), ({ const Value t56797[] = {({ Value t56799 = G.BAND_2789; element(t56799, double(i32((num(({ const Value t56798[] = {s2_28848, Value(e_28885), Value((j_28884 + 40.0))}; call(G.hash_29, undefined, t56798, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_28853, undefined, t56797, uint32_t(1)); }), Value(false)}; invoke(t56793, NM(212), SITE(35620), t56794, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_28876, TX(2219))) {
{ double e_28886 = 0.0;
for (; (e_28886 < 7.0); (e_28886 = (e_28886 + 1.0))) {
{
Value x_28887 = ({ Value t56801 = add(a2_28845, Value(0.8)); add(t56801, Value(((e_28886 * (w_28846 - 1.6)) / 6.0))); }); Value q3_28888 = ({ Value t56803 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t56803, double(i32((num(({ const Value t56802[] = {s2_28848, Value(e_28886), Value(44.0)}; call(G.hash_29, undefined, t56802, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t56804 = P14_28844; ({ const Value t56805[] = {Value((num(x_28887) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t56806[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_28853, undefined, t56806, uint32_t(1)); }), Value(false)}; invoke(t56804, NM(212), SITE(35621), t56805, uint32_t(6)); }); });
(void)({ const Value t56807 = P14_28844; ({ const Value t56808[] = {listed({listed({Value((num(x_28887) - 0.15)), Value(0.7)}), listed({add(x_28887, Value(0.15)), Value(0.7)}), listed({add(x_28887, Value(0.28)), Value(1.15)}), listed({Value((num(x_28887) - 0.28)), Value(1.15)})}), ({ const Value t56809[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_28853, undefined, t56809, uint32_t(1)); }), Value(false)}; invoke(t56807, NM(211), SITE(35622), t56808, uint32_t(3)); }); });
for (Walk t56810(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t56810.next();) { Value d_28889 = t56810.now();
(void)({ const Value t56811 = P14_28844; ({ const Value t56812[] = {add(x_28887, d_28889), Value((1.2 + (0.08 * num(({ const Value t56813[] = {s2_28848, Value(e_28886), Value(((num(d_28889) * 9.0) + 5.0))}; call(G.hash_29, undefined, t56813, uint32_t(3)); }))))), Value(0.1), ({ const Value t56814[] = {q3_28888}; call(f3_28853, undefined, t56814, uint32_t(1)); }), Value(false)}; invoke(t56811, NM(215), SITE(35623), t56812, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_28890 = 0.0;
for (; (j_28890 < 2.0); (j_28890 = (j_28890 + 1.0))) {
{
(void)({ const Value t56816 = P14_28844; ({ const Value t56817[] = {add(a2_28845, Value(0.5)), Value((0.8 + (j_28890 * 0.6))), Value((w_28846 - 1.0)), Value(0.05), ({ const Value t56818[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_28853, undefined, t56818, uint32_t(1)); }), Value(false)}; invoke(t56816, NM(212), SITE(35624), t56817, uint32_t(6)); }); });
{ double e_28891 = 0.0;
for (; (e_28891 < ((w_28846 - 1.4) / 0.62)); (e_28891 = (e_28891 + 1.0))) {
{
(void)({ const Value t56820 = P14_28844; ({ const Value t56821[] = {({ Value t56822 = add(a2_28845, Value(0.7)); add(t56822, Value((e_28891 * 0.62))); }), Value((0.9 + (j_28890 * 0.6))), Value(0.15), Value(0.1), ({ const Value t56823[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_28853, undefined, t56823, uint32_t(1)); }), Value(false)}; invoke(t56820, NM(212), SITE(35625), t56821, uint32_t(6)); }); });
(void)({ const Value t56824 = P14_28844; ({ const Value t56825[] = {({ Value t56826 = add(a2_28845, Value(0.9)); add(t56826, Value((e_28891 * 0.62))); }), Value((0.9 + (j_28890 * 0.6))), Value(0.15), Value(0.1), ({ const Value t56827[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_28853, undefined, t56827, uint32_t(1)); }), Value(false)}; invoke(t56824, NM(212), SITE(35626), t56825, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t56828[] = {K_28843, P14_28844, add(a2_28845, Value(0.2)), Value((h4_28847 - 0.92)), Value((w_28846 - 0.4)), Value(0.74), ({ const Value t56829[] = {listed({TX(2216), TX(2217), TX(2218), TX(2219), TX(2220), TX(2221)}), s2_28848}; call(G.turnOf_2854, undefined, t56829, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(526), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate3_2808, undefined, t56828, uint32_t(9)); });
}
} else {
{
(void)({ const Value t56830 = P14_28844; ({ const Value t56831[] = {a2_28845, Value(0.0), Value(w_28846), Value(h4_28847), ({ const Value t56832[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_28853, undefined, t56832, uint32_t(1)); })}; invoke(t56830, NM(212), SITE(35627), t56831, uint32_t(5)); }); });
(void)({ const Value t56833 = P14_28844; ({ const Value t56834[] = {add(a2_28845, Value((w_28846 * 0.56))), Value(0.0), Value((w_28846 * 0.36)), Value(2.4), cool_28858}; invoke(t56833, NM(212), SITE(35628), t56834, uint32_t(5)); }); });
(void)({ const Value t56835 = P14_28844; ({ const Value t56836[] = {add(a2_28845, Value(0.2)), Value(0.7), Value((w_28846 * 0.3)), Value(1.9), ({ const Value t56837[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_28853, undefined, t56837, uint32_t(1)); })}; invoke(t56835, NM(212), SITE(35629), t56836, uint32_t(5)); }); });
if (big3_28854) {
{ double e_28892 = 0.0;
for (; (e_28892 < 5.0); (e_28892 = (e_28892 + 1.0))) {
(void)({ const Value t56839 = P14_28844; ({ const Value t56840[] = {add(a2_28845, Value(0.28)), Value((0.84 + (e_28892 * 0.34))), Value(((w_28846 * 0.3) - 0.16)), Value(0.26), ({ const Value t56841[] = {K_28843, ({ Value t56843 = G.BAND_2789; element(t56843, double(i32((num(({ const Value t56842[] = {s2_28848, Value(e_28892)}; call(G.hash_29, undefined, t56842, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit4_2804, undefined, t56841, uint32_t(3)); }), Value(false)}; invoke(t56839, NM(212), SITE(35630), t56840, uint32_t(6)); }); });
} }
}
(void)f3370(K_28843, P14_28844, add(a2_28845, Value((w_28846 * 0.36))), s2_28848, MISSING);
(void)({ const Value t56844[] = {K_28843, P14_28844, a2_28845, Value((h4_28847 - 0.7)), Value(w_28846), Value(0.7), ({ const Value t56845[] = {get(G.WORD_2799, NM(1623), SITE(35631)), s2_28848}; call(G.turnOf_2854, undefined, t56845, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(526), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate3_2808, undefined, t56844, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 94686
Value w3543(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30138 = c.fn->held_()[0];  Value X_30152 = c[0]; 
return ({ const Value t60392[] = {K_30138, X_30152}; call(G.deckAt2_2939, undefined, t60392, uint32_t(2)); });
}
// function 94689
Value w3544(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30153 = c.fn->held_()[0]; const Value b_30154 = c.fn->held_()[1]; const Value world_30146 = c.fn->held_()[2];  Value X_30155 = c[0]; 
return Value(((less(X_30155, a2_30153, 1) && less(X_30155, b_30154, 0)) && less(({ const Value t60393[] = {get(world_30146, NM(86), SITE(37283)), Value(4811.0), Value((num(X_30155) / 260.0))}; call(G.noise_30, undefined, t60393, uint32_t(3)); }), Value((-0.05)), 1)));
}
// one8 94896
Value f3555(double X2_30258, double s3_30259, bool still11_30250, Value u_30251, Value look7_30246, bool dress7_30237, Value t_30232, Value K_30231, double z_30254, Value d_30236, double dir_30249) { Globals& G = *now_; 
Value w_30260 = (still11_30250 ? ({ 0.0; undefined; }) : ({ Value t60609 = ({ const Value t60607[] = {u_30251}; call(G.step3_2952, undefined, t60607, uint32_t(1)); }); add(t60609, Value((num(({ const Value t60608[] = {Value(s3_30259), Value(79.0)}; call(G.hash_29, undefined, t60608, uint32_t(2)); })) * 3.0))); })); bool town2_30261 = ((equal(look7_30246, TX(2277)) || equal(look7_30246, TX(145))) || equal(look7_30246, TX(2193)));
if (((town2_30261 && dress7_30237) && ({ Value t60611 = ({ const Value t60610[] = {Value(s3_30259), Value(80.0)}; call(G.hash_29, undefined, t60610, uint32_t(2)); }); less(t60611, Value(((equal(look7_30246, TX(145)) && less(t_30232, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t60616 = ({ const Value t60612[] = {Value(s3_30259), Value(997.0)}; call(G.mod2_2856, undefined, t60612, uint32_t(2)); }); f3552(K_30231, Value(X2_30258), Value(z_30254), t60616, made(SHAPE(560), {Value((equal(look7_30246, TX(145)) || less(({ const Value t60613 = G.WHEN_2795; ({ const Value t60614[] = {d_30236}; invoke(t60613, NM(1641), SITE(37410), t60614, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_30249), w_30260, Value(0.94), Value((less(({ const Value t60615[] = {Value(s3_30259), Value(81.0)}; call(G.hash_29, undefined, t60615, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_30262 = (((equal(look7_30246, TX(308)) || equal(look7_30246, TX(2192))) || equal(look7_30246, TX(1896))) && less(({ const Value t60617[] = {Value(s3_30259), Value(82.0)}; call(G.hash_29, undefined, t60617, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t60618 = K_30231; ({ const Value t60619[] = {Value(X2_30258), Value(z_30254), ({ Obj* t60620 = object(7); copyInto(t60620, ({ const Value t60621 = K_30231; ({ const Value t60622[] = {({ const Value t60623[] = {Value(s3_30259), Value(9973.0)}; call(G.mod2_2856, undefined, t60623, uint32_t(2)); })}; invoke(t60621, NM(330), SITE(37411), t60622, uint32_t(1)); }); })); t60620->put(NM(96), Value(dir_30249)); t60620->put(NM(93), w_30260); t60620->put(NM(95), (still11_30250 ? (less(({ const Value t60624[] = {Value(s3_30259), Value(83.0)}; call(G.hash_29, undefined, t60624, uint32_t(2)); }), Value(0.6), 0) ? TX(49) : TX(51)) : ({ 0.0; undefined; }))); t60620->put(NM(117), Value((0.95 + (0.08 * num(({ const Value t60625[] = {Value(s3_30259), Value(84.0)}; call(G.hash_29, undefined, t60625, uint32_t(2)); })))))); t60620->put(NM(10), (less(({ const Value t60626[] = {Value(s3_30259), Value(85.0)}; call(G.hash_29, undefined, t60626, uint32_t(2)); }), Value(0.3), 0) ? TX(62) : ({ 0.0; undefined; }))); copyInto(t60620, (suit2_30262 ? made(SHAPE(158), {((less(d_30236, Value(150.0), 1) && less(d_30236, Value(272.0), 0)) ? TX(2343) : TX(2344)), TX(2345), ({ 0.0; undefined; })}) : Value(object()))); Value{t60620}; })}; invoke(t60618, NM(107), SITE(37412), t60619, uint32_t(3)); }); });
return undefined;
}
// function 97719
Value w3597(const Call& c) { (void)c;     Value q2_30545 = c[0]; 
return Value((truthy(get(q2_30545, NM(1534), SITE(37637))) ? 1.0 : 0.0));
}
// put6 98770
Value f3683(Value X_31206, Value z_31207, Value side7_31208, Value sc_31186, Value out9_31188) { Globals& G = *now_; 
Value p_31209 = ({ const Value t62008 = sc_31186; ({ const Value t62009[] = {X_31206, out9_31188}; invoke(t62008, NM(156), SITE(38112), t62009, uint32_t(2)); }); }); Value e_31210 = (less(side7_31208, Value(0.0), 0) ? get(p_31209, NM(1647), SITE(38113)) : get(p_31209, NM(1651), SITE(38114))); double o_31211 = Jmax(num(e_31210), (less(side7_31208, Value(0.0), 0) ? (num(z_31207) - 30.0) : (num(add(e_31210, z_31207)) - 35.6))); Value l_31212 = ({ const Value t62010[] = {p_31209, Value((num(side7_31208) * o_31211))}; call(G.bow2_3029, undefined, t62010, uint32_t(2)); });
return made(SHAPE(574), {({ Value t62011 = get(p_31209, NM(0), SITE(38115)); add(t62011, Value((num(get(p_31209, NM(110), SITE(38116))) * num(l_31212)))); }), ({ Value t62012 = get(p_31209, NM(88), SITE(38117)); add(t62012, Value((num(get(p_31209, NM(97), SITE(38118))) * num(l_31212)))); }), ({ const Value t62013 = sc_31186; ({ const Value t62014[] = {p_31209, side7_31208, Value(o_31211), X_31206}; invoke(t62013, NM(1148), SITE(38119), t62014, uint32_t(4)); }); })});
}
// limb6 98881
Value f3701(Value p_31319, double w_31320, Value col_31321, Value L3_31291) { 
return ({ const Value t62191 = L3_31291; ({ const Value t62192[] = {listed({Value(0.0), p_31319, Value(w_31320), col_31321})}; invoke(t62191, NM(5), SITE(38214), t62192, uint32_t(1)); }); });
}
// function 103455
Value w3822(const Call& c) { (void)c;     Value s2_32209 = c[0]; 
return listed({get(s2_32209, NM(611), SITE(39218)), (truthy(get(s2_32209, NM(217), SITE(39222))) ? get(get(s2_32209, NM(217), SITE(39219)), NM(612), SITE(39220)) : get(s2_32209, NM(612), SITE(39221)))});
}
// function 103746
Value w3860(const Call& c) { (void)c;   const Value z_32362 = c.fn->held_()[0]; const double ha_32373 = num(c.fn->held_()[1]); const double hb_32374 = num(c.fn->held_()[2]); const Value a2_32371 = c.fn->held_()[3]; const Value b_32372 = c.fn->held_()[4];  Value v_32385 = c[0]; 
return listed({element(v_32385, 0.0), element(v_32385, 1.0), add(z_32362, f3858(element(v_32385, 0.0), ha_32373, hb_32374, a2_32371, b_32372))});
}
// function 103843
Value w3885(const Call& c) { (void)c;     Value q2_32514 = c[0]; 
return get(q2_32514, NM(167), SITE(39718));
}
// pole2 105609
Value f4044(double o_33414, double h4_33415, double lean5_33416, Value L3_33314, Value F6_33330, Value bam_33407, Value out9_33315, Value cache2_33320, Value sc_33313, Value S03_33317) { 
for (Walk t66149(listed({Value(0.0), Value(0.13)})); t66149.next();) { Value e_33417 = t66149.now();
(void)({ const Value t66150 = L3_33314; ({ const Value t66151[] = {f4048(F6_33330, Value((num(add(Value(o_33414), e_33417)) - 0.05)), Value(0.0), out9_33315, cache2_33320, sc_33313, S03_33317), f4048(F6_33330, add(add(Value(o_33414), e_33417), Value(0.05)), Value(0.0), out9_33315, cache2_33320, sc_33313, S03_33317), f4048(F6_33330, add(add(add(Value(o_33414), e_33417), Value(0.05)), Value(lean5_33416)), Value(h4_33415), out9_33315, cache2_33320, sc_33313, S03_33317), f4048(F6_33330, Value(((num(add(Value(o_33414), e_33417)) - 0.05) + lean5_33416)), Value(h4_33415), out9_33315, cache2_33320, sc_33313, S03_33317), f4049(bam_33407, (truthy(e_33417) ? 0.84 : 1.0)), Value(3.0)}; invoke(t66150, NM(1606), SITE(40914), t66151, uint32_t(6)); }); });
}
return undefined;
}
// function 106291
Value w4163(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_34177 = c.fn->held_()[0]; const Value k_34186 = c.fn->held_()[1];  Value q2_34193 = c[0]; Value e_34194 = c[1]; 
return ({ Value t67216 = ({ const Value t67215[] = {element(mid6_34177, e_34194), q2_34193, k_34186}; call(G.mix_26, undefined, t67215, uint32_t(3)); }); add(t67216, Value((equal(e_34194, Value(1.0)) ? 0.05 : 0.0))); });
}
// draw 108614
Value w4226(const Call& c) { (void)c;   const Value o_34518 = c.fn->held_()[0]; const Value p_34524 = c.fn->held_()[1]; const Value K_34519 = c.fn->held_()[2];  Value c2_34544 = c[0]; Value k_34545 = c[1]; 
return ({ Value t67594 = ({ Obj* t67592 = object(21); copyInto(t67592, get(o_34518, NM(94), SITE(41893))); t67592->put(NM(117), get(o_34518, NM(9), SITE(41894))); t67592->put(NM(530), get(o_34518, NM(530), SITE(41895))); t67592->put(NM(64), Value(0.0)); t67592->put(NM(96), Value(1.0)); t67592->put(NM(256), Value(function(w4227, "tone", 1, {}, 2))); t67592->put(NM(204), f4224(p_34524, 0.5)); t67592->put(NM(533), TX(1542)); t67592->put(NM(173), f4224(p_34524, 0.3)); t67592->put(NM(143), p_34524); t67592->put(NM(535), ({ const Value t67593 = get(o_34518, NM(1760), SITE(41896)); truthy(t67593) ? t67593 : p_34524; })); t67592->put(NM(189), TX(2479)); t67592->put(NM(236), TX(2480)); t67592->put(NM(30), Value(1.1)); t67592->put(NM(214), Value(false)); t67592->put(NM(515), Value(false)); t67592->put(NM(548), Value(false)); t67592->put(NM(546), Value(false)); t67592->put(NM(510), Value(0.0)); t67592->put(NM(105), Value(0.0)); t67592->put(NM(300), Value(0.0)); Value{t67592}; }); Value t67595 = Value(function(w4228, "", 1, {K_34519, k_34545}, 2)); Value t67596 = Value(function(w4229, "", 1, {k_34545}, 2)); double t67597 = (100.0 * num(k_34545)); f442(c2_34544, t67594, t67595, t67596, t67597, Value(function(w4230, "", 0, {}, 2))); });
}
// outline 108616
Value f4231(Value side7_34549, double high4_34550, Value c2_34551, double S37_34552, double kS_34553, double y02_34554, Value pipe6_34555) { Globals& G = *now_; 
double k_34556 = Jmin(2.0, (1400.0 / num(get(side7_34549, NM(11), SITE(41898))))); double W8_34557 = (std::ceil((num(get(side7_34549, NM(11), SITE(41899))) * k_34556)) + 8.0); double H6_34558 = (truthy(get(side7_34549, NM(74), SITE(41900))) ? (std::ceil(((high4_34550 + 60.0) * k_34556)) + 4.0) : (std::floor(((y02_34554 / kS_34553) * k_34556)) + 2.0)); Value d_34559 = ({ const Value t67598[] = {Value((W8_34557 * H6_34558))}; construct(global(NM(1119), SITE(41901)), t67598, uint32_t(1)); });
Value a4_34560 = undefined;
if (truthy(get(side7_34549, NM(74), SITE(41902)))) {
{
Value q2_34563 = ({ const Value t67599[] = {Value(W8_34557), Value(H6_34558)}; call(G.sheet5_3441, undefined, t67599, uint32_t(2)); });
(void)({ const Value t67600 = q2_34563; ({ const Value t67601[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_34558 - 2.0))}; invoke(t67600, NM(1021), SITE(41903), t67601, uint32_t(6)); }); });
(void)({ const Value t67602 = side7_34549; ({ const Value t67603[] = {q2_34563, Value(k_34556)}; invoke(t67602, NM(279), SITE(41904), t67603, uint32_t(2)); }); });
(void)(a4_34560 = get(({ const Value t67604 = q2_34563; ({ const Value t67605[] = {Value(0.0), Value(0.0), Value(W8_34557), Value(H6_34558)}; invoke(t67604, NM(1022), SITE(41905), t67605, uint32_t(4)); }); }), NM(607), SITE(41906)));
{ double i_34564 = 0.0;
for (; ({ double t67607 = i_34564; less(Value(t67607), lengthOf(d_34559, SITE(41907)), 0); }); (i_34564 = (i_34564 + 1.0))) {
(void)({ double t67610 = i_34564; ({ const Value t67609 = ({ Value t67608 = a4_34560; element(t67608, ((i_34564 * 4.0) + 3.0)); }); put(d_34559, Value(t67610), t67609); t67609; }); });
} }
}
} else {
{
(void)(a4_34560 = get(({ const Value t67611 = c2_34551; ({ const Value t67612[] = {Value(0.0), Value(0.0), Value(S37_34552), Value((std::ceil(y02_34554) + 1.0))}; invoke(t67611, NM(1022), SITE(41908), t67612, uint32_t(4)); }); }), NM(607), SITE(41909)));
Value xs_34565 = ({ const Value t67613 = global(NM(136), SITE(41910)); ({ const Value t67614[] = {made(SHAPE(10), {Value(W8_34557)}), Value(function(w4232, "", 2, {Value(k_34556), Value(kS_34553), Value(S37_34552)}, 2))}; invoke(t67613, NM(80), SITE(41911), t67614, uint32_t(2)); }); });
{ double y_34568 = 0.0;
for (; (y_34568 < H6_34558); (y_34568 = (y_34568 + 1.0))) {
{
double Y_34569 = (num(({ const Value t67616[] = {Value(std::floor((y02_34554 - ((((H6_34558 - 2.5) - y_34568) / k_34556) * kS_34553)))), Value(0.0), Value(std::ceil(y02_34554))}; call(G.clamp_25, undefined, t67616, uint32_t(3)); })) * S37_34552);
{ double x_34570 = 0.0;
for (; (x_34570 < W8_34557); (x_34570 = (x_34570 + 1.0))) {
(void)({ double t67621 = ({ double t67619 = (y_34568 * W8_34557); (t67619 + x_34570); }); ({ const Value t67620 = ({ Value t67618 = a4_34560; element(t67618, ((num(add(Value(Y_34569), element(xs_34565, x_34570))) * 4.0) + 3.0)); }); put(d_34559, Value(t67621), t67620); t67620; }); });
} }
}
} }
}
}
Value top2_34561 = Value(array()); Value low9_34562 = Value(array());
{ double x_34571 = 0.0;
for (; (x_34571 < W8_34557); (x_34571 = (x_34571 + 1.0))) {
{
Value runs5_34572 = Value(array());
double a2_34573 = (-1.0);
{ double y_34575 = 0.0;
for (; (y_34575 <= H6_34558); (y_34575 = (y_34575 + 1.0))) {
{
bool on13_34576 = ((y_34575 < H6_34558) && less(element(d_34559, ({ double t67624 = (y_34575 * W8_34557); (t67624 + x_34571); })), Value(150.0), 1));
if ((on13_34576 && (a2_34573 < 0.0))) {
(void)(a2_34573 = y_34575);
}
if ((!on13_34576 && (a2_34573 >= 0.0))) {
{
if ((({ double t67625 = y_34575; (t67625 - a2_34573); }) > 2.0)) {
(void)({ const Value t67626 = runs5_34572; ({ const Value t67627[] = {listed({Value(a2_34573), Value(y_34575)})}; invoke(t67626, NM(5), SITE(41912), t67627, uint32_t(1)); }); });
}
(void)(a2_34573 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_34572, SITE(41913)), Value(1.0), 1) && (f4233(({ const Value t67628 = runs5_34572; ({ const Value t67629[] = {Value((-1.0))}; invoke(t67628, NM(6), SITE(41914), t67629, uint32_t(1)); }); }), k_34556) < 9.0)) && (f4233(element(runs5_34572, 0.0), k_34556) > 3.0)) && less(Value((((H6_34558 - 2.0) - num(element(({ const Value t67630 = runs5_34572; ({ const Value t67631[] = {Value((-1.0))}; invoke(t67630, NM(6), SITE(41915), t67631, uint32_t(1)); }); }), 0.0))) / k_34556)), pipe6_34555, 0)) && (({ Value t67636 = element(({ const Value t67632 = runs5_34572; ({ const Value t67633[] = {Value((-1.0))}; invoke(t67632, NM(6), SITE(41916), t67633, uint32_t(1)); }); }), 0.0); (num(t67636) - num(element(({ const Value t67634 = runs5_34572; ({ const Value t67635[] = {Value((-2.0))}; invoke(t67634, NM(6), SITE(41917), t67635, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_34556)))) {
(void)({ const Value t67637 = runs5_34572; invoke(t67637, NM(188), SITE(41918), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_34572, SITE(41919)), Value(1.0), 1) && (f4233(element(runs5_34572, 1.0), k_34556) > 9.0)) && (({ Value t67638 = element(element(runs5_34572, 0.0), 1.0); (num(t67638) - num(element(element(runs5_34572, 0.0), 0.0))); }) < (15.0 * k_34556))) && (({ Value t67639 = element(element(runs5_34572, 1.0), 0.0); (num(t67639) - num(element(element(runs5_34572, 0.0), 1.0))); }) > (2.5 * k_34556)))) {
(void)({ const Value t67640 = runs5_34572; invoke(t67640, NM(208), SITE(41920), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_34572, SITE(41921)))) {
{
(void)({ const Value t67641 = top2_34561; ({ const Value t67642[] = {Value(0.0)}; invoke(t67641, NM(5), SITE(41922), t67642, uint32_t(1)); }); });
(void)({ const Value t67643 = low9_34562; ({ const Value t67644[] = {Value(0.0)}; invoke(t67643, NM(5), SITE(41923), t67644, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t67645 = top2_34561; ({ const Value t67646[] = {Value((((H6_34558 - 2.0) - num(element(element(runs5_34572, 0.0), 0.0))) / k_34556))}; invoke(t67645, NM(5), SITE(41924), t67646, uint32_t(1)); }); });
(void)({ const Value t67647 = low9_34562; ({ const Value t67648[] = {Value((((H6_34558 - 2.0) - num(element(({ const Value t67649 = runs5_34572; ({ const Value t67650[] = {Value((-1.0))}; invoke(t67649, NM(6), SITE(41925), t67650, uint32_t(1)); }); }), 1.0))) / k_34556))}; invoke(t67647, NM(5), SITE(41926), t67648, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(632), {Value(function(w4234, "at", 1, {Value(k_34556), Value(W8_34557), top2_34561, low9_34562}, 2)), Value(function(w4235, "fine", 1, {Value(k_34556), Value(W8_34557), Value(H6_34558), top2_34561, d_34559}, 2)), Value(function(w4238, "inside", 3, {Value(H6_34558), Value(k_34556), Value(W8_34557), d_34559}, 2))});
}
// function 108678
Value w4243(const Call& c) { (void)c;     Value p_34608 = c[0]; 
return ({ const Value t67676 = ({ const Value t67674 = p_34608; ({ const Value t67675[] = {Value(function(w4244, "", 1, {}, 2))}; invoke(t67674, NM(41), SITE(41933), t67675, uint32_t(1)); }); }); ({ const Value t67677[] = {TX(25)}; invoke(t67676, NM(42), SITE(41934), t67677, uint32_t(1)); }); });
}
// function 108752
Value w4255(const Call& c) { (void)c;   const Value l_34693 = c.fn->held_()[0]; const Value o_34692 = c.fn->held_()[1];  Value a2_34694 = restArgs(c, 0); 
(void)({ const Value t68390 = l_34693; ({ const Value t68391[] = {a2_34694}; invoke(t68390, NM(5), SITE(42334), t68391, uint32_t(1)); }); });
(void)({ Arr* t68392 = array(1); spread(t68392, a2_34694); const Value t68392r = call(o_34692, undefined, t68392->a, uint32_t(t68392->n)); keep(t68392); t68392r; });
return undefined;
}
// function 109437
Value w4389(const Call& c) { (void)c;   const Value r_35425 = c.fn->held_()[0];  Value q2_35431 = c[0]; 
return ({ Arr* t68945 = array(2); spread(t68945, q2_35431); t68945->push(add(r_35425, Value(1.5))); Value{t68945}; });
}
// function 109563
Value w4408(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_35498 = c.fn->held_()[0]; const Value v_35499 = c.fn->held_()[1]; const Value q2_35482 = c.fn->held_()[2]; const double at14_35503 = num(c.fn->held_()[3]);   
(void)({ const Value t69174[] = {P14_35498, Value((num(element(v_35499, 1.0)) * 0.5)), add(element(v_35499, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3462, undefined, t69174, uint32_t(5)); });
if (truthy(get(q2_35482, NM(1784), SITE(42673)))) { (void)({ const Value t69175 = q2_35482; ({ const Value t69176[] = {P14_35498}; invoke(t69175, NM(1784), SITE(42674), t69176, uint32_t(1)); }); });
 } else { (void)({ Value t69178 = ({ const Value t69177[] = {element(v_35499, 0.0), element(v_35499, 2.0), Value(0.62)}; call(G.I_3449, undefined, t69177, uint32_t(3)); }); Value t69179 = ({ 0.0; undefined; }); f4411(P14_35498, Value((at14_35503 * 1.06)), t69178, 1.0, TX(2489), t69179, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// cog 133985
Value f4532(Value c2_36279, Value x_36280, double y_36281, double r_36282, double a2_36283) { Globals& G = *now_; 
{ double n3_36284 = 0.0;
for (; (n3_36284 < 10.0); (n3_36284 = (n3_36284 + 1.0))) {
for (Walk t70909(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t70909.next();) { const Value t70910 = listOf(t70909.now()); Value u_36285 = element(t70910, 0.0); Value q2_36286 = element(t70910, 1.0);
{
double e_36287 = (a2_36283 + (({ double t70912 = ({ double t70911 = n3_36284; (t70911 + (num(u_36285) * 1.6)); }); (t70912 * G.TAU62_4020); }) / 10.0));
(void)({ const Value t70913 = c2_36279; ({ const Value t70914[] = {add(x_36280, Value(((std::cos(e_36287) * r_36282) * num(q2_36286)))), Value((y_36281 + ((std::sin(e_36287) * r_36282) * num(q2_36286))))}; invoke(t70913, NM(147), SITE(43542), t70914, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t70915 = c2_36279; invoke(t70915, NM(146), SITE(43543), nullptr, uint32_t(0)); });
(void)({ const Value t70916 = c2_36279; ({ const Value t70917[] = {add(x_36280, Value((r_36282 * 0.3))), Value(y_36281)}; invoke(t70916, NM(148), SITE(43544), t70917, uint32_t(2)); }); });
(void)({ const Value t70918 = c2_36279; ({ const Value t70919[] = {x_36280, Value(y_36281), Value((r_36282 * 0.3)), Value(0.0), Value(G.TAU62_4020), Value(true)}; invoke(t70918, NM(158), SITE(43545), t70919, uint32_t(6)); }); });
return undefined;
}
// function 141331
Value w4599(const Call& c) { (void)c;   Box* n3_36650 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_36653 = c[0]; 
return Value((((((num(n3_36650->v) - num(g2_36653)) == 0.0) || ((num(n3_36650->v) - num(g2_36653)) == 3.0)) || ((num(n3_36650->v) - num(g2_36653)) == 4.0)) || ((num(n3_36650->v) - num(g2_36653)) > 5.0)));
}
// did 146018
Value f4620(Value s2_36830, Value c2_36831, Value step4_36832, Value bad_36833, Value who4_36834, Box* FAULTS2_36736, Box* cap4_36764, Box* the2_36758, Box* canHave2_36774, Box* bodily_36794, Box* known4_36744, Box* stamp3_36746, Box* sponsorOffers2_36776, Box* OWNED2_36793) { Globals& G = *now_; 
Value b_36835 = get(c2_36831, NM(428), SITE(44149)); Value kit5_36836 = ({ Value t71836 = G.KITS_164; element(t71836, get(b_36835, NM(117), SITE(44150))); }); Value x_36837 = ({ const Value t71837 = get(kit5_36836, NM(602), SITE(44151)); ({ const Value t71838[] = {Value(function(w4621, "", 1, {step4_36832}, 2))}; invoke(t71837, NM(332), SITE(44152), t71838, uint32_t(1)); }); });
if (equal(step4_36832, TX(653))) {
{
Value e2_36843 = get(b_36835, NM(1865), SITE(44153)); Value done2_36844 = ({ const Value t71839 = get(b_36835, NM(840), SITE(44154)); ({ const Value t71840[] = {Value(function(w4622, "", 1, {}, 2))}; invoke(t71839, NM(4), SITE(44155), t71840, uint32_t(1)); }); }); bool all6_36845 = !truthy(f4669(c2_36831)); Value kept16_36846 = get(b_36835, NM(619), SITE(44156));
if (all6_36845) {
(void)({ const Value t71841 = global(NM(2), SITE(44157)); ({ const Value t71842[] = {e2_36843, made(SHAPE(676), {Value(Jround(num(get(c2_36831, NM(1840), SITE(44158))))), Value(Jround(num(get(c2_36831, NM(1870), SITE(44159))))), get(c2_36831, NM(1480), SITE(44160)), ({ const Value t71843 = get(c2_36831, NM(1861), SITE(44161)); ({ const Value t71844[] = {Value(function(w4623, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0)}, 2))}; invoke(t71843, NM(4), SITE(44162), t71844, uint32_t(1)); }); }), Value(Jround(num(get(c2_36831, NM(1868), SITE(44163))))), Value(Jround(num(get(c2_36831, NM(1860), SITE(44164))))), get(c2_36831, NM(382), SITE(44165)), get(c2_36831, NM(1869), SITE(44166))})}; invoke(t71841, NM(406), SITE(44167), t71842, uint32_t(2)); }); });
}
(void)({ const Value t71845 = made(SHAPE(677), {done2_36844, Value(all6_36845), kept16_36846}); set(e2_36843, NM(1078), t71845, SITE(44168)); t71845; });
(void)f4616(c2_36831, ({ const Value t71849 = ({ const Value t71846 = kept16_36846; !truthy(t71846) ? t71846 : Value(!truthy(f4674(b_36835))); }); truthy(t71849) ? t71849 : Value(!truthy(({ const Value t71847 = get(b_36835, NM(840), SITE(44169)); ({ const Value t71848[] = {TX(242)}; invoke(t71847, NM(249), SITE(44170), t71848, uint32_t(1)); }); }))); }), FAULTS2_36736, OWNED2_36793, bodily_36794);
(void)f4666(s2_36830, TX(2638), e2_36843);
return glue({({ const Value t71850[] = {get(kit5_36836, NM(1182), SITE(44171))}; call(cap4_36764->v, undefined, t71850, uint32_t(1)); }), TX(2639), ({ const Value t71851[] = {get(kit5_36836, NM(122), SITE(44172))}; call(cap4_36764->v, undefined, t71851, uint32_t(1)); }), TX(2640)});
}
}
(void)({ const Value t71852 = get(b_36835, NM(840), SITE(44173)); ({ const Value t71853[] = {step4_36832}; invoke(t71852, NM(5), SITE(44174), t71853, uint32_t(1)); }); });
if (truthy(({ const Value t71858 = ({ const Value t71857 = ({ const Value t71854 = bad_36833; !truthy(t71854) ? t71854 : get(x_36837, NM(1538), SITE(44175)); }); !truthy(t71857) ? t71857 : Value(!truthy(({ const Value t71855 = get(b_36835, NM(1538), SITE(44176)); ({ const Value t71856[] = {get(x_36837, NM(1538), SITE(44177))}; invoke(t71855, NM(249), SITE(44178), t71856, uint32_t(1)); }); }))); }); !truthy(t71858) ? t71858 : Value(less(lengthOf(get(b_36835, NM(1538), SITE(44179)), SITE(44180)), Value(2.0), 0)); }))) {
(void)({ const Value t71859 = get(b_36835, NM(1538), SITE(44181)); ({ const Value t71860[] = {get(x_36837, NM(1538), SITE(44182))}; invoke(t71859, NM(5), SITE(44183), t71860, uint32_t(1)); }); });
}
(void)({ const Value t71861 = made(SHAPE(678), {TX(2641), Value(0.0), Value(0.0)}); set(c2_36831, NM(1864), t71861, SITE(44184)); t71861; });
if (equal(step4_36832, TX(2642))) {
return glue({({ const Value t71862[] = {get(kit5_36836, NM(1182), SITE(44185))}; call(cap4_36764->v, undefined, t71862, uint32_t(1)); }), TX(2643), ({ const Value t71863[] = {get(c2_36831, NM(92), SITE(44186))}; call(the2_36758->v, undefined, t71863, uint32_t(1)); }), TX(2644)});
}
if (truthy(f4669(c2_36831))) {
return glue({(truthy(({ const Value t71864 = get(b_36835, NM(619), SITE(44190)); !truthy(t71864) ? t71864 : get(x_36837, NM(619), SITE(44191)); })) ? get(get(x_36837, NM(619), SITE(44187)), NM(18), SITE(44188)) : get(x_36837, NM(18), SITE(44189))), TX(2645), get(f4669(c2_36831), NM(18), SITE(44192)), TX(2646)});
}
Value e_36838 = get(b_36835, NM(1865), SITE(44193)); Value place8_36839 = ({ Value t71865 = get(b_36835, NM(117), SITE(44194)); f4673(t71865, get(b_36835, NM(619), SITE(44195))); }); Value o_36840 = get(c2_36831, NM(365), SITE(44196));
(void)({ const Value t71866 = place8_36839; set(c2_36831, NM(92), t71866, SITE(44197)); t71866; });
(void)({ const Value t71867 = null; set(c2_36831, NM(1864), t71867, SITE(44198)); t71867; });
(void)({ const Value t71868 = global(NM(2), SITE(44199)); ({ const Value t71869[] = {c2_36831, made(SHAPE(679), {get(e_36838, NM(1866), SITE(44200)), get(e_36838, NM(1867), SITE(44201)), ({ const Value t71870 = get(e_36838, NM(1868), SITE(44202)); !t71870.none() ? t71870 : Value(97.0); }), get(e_36838, NM(1480), SITE(44203)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t71871 = get(e_36838, NM(1869), SITE(44204)); truthy(t71871) ? t71871 : Value(1.0); }), Value(0.0)})}; invoke(t71868, NM(406), SITE(44205), t71869, uint32_t(2)); }); });
if (truthy(({ const bool t71872 = !truthy(get(b_36835, NM(619), SITE(44206))); t71872 ? Value(t71872) : f4674(b_36835); }))) {
(void)({ const Value t71874 = ({ const Value t71873 = get(e_36838, NM(1860), SITE(44207)); !t71873.none() ? t71873 : Value((truthy(get(b_36835, NM(619), SITE(44208))) ? 80.0 : 95.0)); }); set(c2_36831, NM(1860), t71874, SITE(44209)); t71874; });
}
if (truthy(get(e_36838, NM(382), SITE(44210)))) {
(void)({ const double t71875 = 1.0; set(c2_36831, NM(382), Value(t71875), SITE(44211)); t71875; });
} else {
(void)eraseName(c2_36831, NM(382));
}
(void)eraseName(c2_36831, NM(162));
(void)eraseName(get(c2_36831, NM(511), SITE(44212)), NM(1863));
(void)eraseName(c2_36831, NM(1872));
(void)eraseName(c2_36831, NM(1873));
(void)({ const Value t71883 = ({ Arr* t71876 = array(3); spread(t71876, ({ const Value t71877 = get(c2_36831, NM(1861), SITE(44213)); ({ const Value t71878[] = {Value(function(w4625, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_36794), 0), b_36835, Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0)}, 2))}; invoke(t71877, NM(4), SITE(44214), t71878, uint32_t(1)); }); })); spread(t71876, get(e_36838, NM(1861), SITE(44215))); spread(t71876, ({ const Value t71881 = ({ const Value t71879 = get(b_36835, NM(1538), SITE(44216)); ({ const Value t71880[] = {Value(function(w4626, "", 1, {c2_36831, Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0), b_36835, Value(reinterpret_cast<uint64_t>(canHave2_36774), 0), place8_36839}, 2))}; invoke(t71879, NM(4), SITE(44217), t71880, uint32_t(1)); }); }); ({ const Value t71882[] = {Value(function(w4628, "", 1, {}, 2))}; invoke(t71881, NM(41), SITE(44218), t71882, uint32_t(1)); }); })); Value{t71876}; }); set(c2_36831, NM(1861), t71883, SITE(44219)); t71883; });
if (truthy(({ const Value t71884 = get(b_36835, NM(1538), SITE(44220)); ({ const Value t71885[] = {TX(2647)}; invoke(t71884, NM(249), SITE(44221), t71885, uint32_t(1)); }); }))) {
(void)({ const double t71886 = Jmin(num(get(c2_36831, NM(1868), SITE(44222))), 34.0); set(c2_36831, NM(1868), Value(t71886), SITE(44223)); t71886; });
}
if (!truthy(({ Value t71887 = f4671(s2_36830); element(t71887, add(TX(2648), get(b_36835, NM(117), SITE(44224)))); }))) {
{
(void)f4667(s2_36830, add(TX(2648), get(b_36835, NM(117), SITE(44225))), MISSING);
(void)({ const Value t71888[] = {s2_36830, get(kit5_36836, NM(1874), SITE(44226))}; call(known4_36744->v, undefined, t71888, uint32_t(2)); });
(void)({ Value t71891 = get(s2_36830, NM(1875), SITE(44227)); ({ const Value t71890 = ({ const Value t71889[] = {s2_36830}; call(stamp3_36746->v, undefined, t71889, uint32_t(1)); }); set(t71891, NM(1107), t71890, SITE(44228)); t71890; }); });
if ((!truthy(lengthOf(get(s2_36830, NM(1876), SITE(44229)), SITE(44230))) && less(lengthOf(get(s2_36830, NM(1877), SITE(44231)), SITE(44232)), Value(2.0), 0))) {
(void)({ const Value t71893 = ({ const Value t71892[] = {s2_36830}; call(sponsorOffers2_36776->v, undefined, t71892, uint32_t(1)); }); set(s2_36830, NM(1876), t71893, SITE(44233)); t71893; });
}
}
}
return get(kit5_36836, NM(840), SITE(44234));
}
Value w4620(const Call& c) { (void)c; Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_36764 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_36758 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_36774 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_36794 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_36744 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_36776 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_36793 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4620(c[0], c[1], c[2], c[3], c[4], FAULTS2_36736, cap4_36764, the2_36758, canHave2_36774, bodily_36794, known4_36744, stamp3_36746, sponsorOffers2_36776, OWNED2_36793)); }
// function 146044
Value w4625(const Call& c) { (void)c;   Box* bodily_36794 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_36835 = c.fn->held_()[1]; Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_36850 = c[0]; 
return ({ const bool t71901 = f4685(x2_36850, FAULTS2_36736); t71901 ? Value(t71901) : ({ const Value t71900 = ({ const Value t71899 = get(b_36835, NM(619), SITE(44240)); !truthy(t71899) ? t71899 : Value(!truthy(f4674(b_36835))); }); !truthy(t71900) ? t71900 : Value(equal(get(element(FAULTS2_36736->v, get(x2_36850, NM(166), SITE(44241))), NM(1759), SITE(44242)), TX(242))); }); });
}
// things20 145983
Value f4665(Value s2_36978) { 
return ({ const Value t72298 = ({ Value t72296; t72296 = ({ const Value t72297 = get(s2_36978, NM(1067), SITE(44684)); if (t72297.none()) goto L72295; get(t72297, NM(1345), SITE(44685)); }); L72295: t72296; }); truthy(t72298) ? t72298 : Value(array()); });
}
// put6 145983
Value f4666(Value s2_36979, Value k_36980, Value x_36981) { 
(void)({ Value t72304 = ({ const Value t72302 = s2_36979; Value t72301 = get(t72302, NM(1067), SITE(44687)); if (!truthy(t72301)) { t72301 = Value(object()); set(t72302, NM(1067), t72301, SITE(44688)); } t72301; }); ({ const Value t72303 = ({ Arr* t72299 = array(2); spread(t72299, ({ const Value t72300 = element(get(s2_36979, NM(1067), SITE(44686)), k_36980); truthy(t72300) ? t72300 : Value(array()); })); t72299->push(x_36981); Value{t72299}; }); put(t72304, k_36980, t72303); t72303; }); });
return undefined;
}
// function 151207
Value w5026(const Call& c) { (void)c;   const Value d_38171 = c.fn->held_()[0];  Value q2_38180 = c[0]; 
return Value((num(q2_38180) * (0.2 + (0.8 * num(d_38171)))));
}
// function 151397
Value w5046(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p2_38293 = c[0]; 
return ({ const Value t76612[] = {p2_38293, made(SHAPE(819), {Value(equal(get(s2_38252, NM(2114), SITE(48653)), TX(652)))})}; call(G.pegboard_1371, undefined, t76612, uint32_t(2)); });
}
// view 152349
Value w5133(const Call& c) { (void)c;   const double cut3_38560 = num(c.fn->held_()[0]); const Value ex_38561 = c.fn->held_()[1]; const double d_38562 = num(c.fn->held_()[2]); const Value a2_38557 = c.fn->held_()[3];  Value t_38565 = c[0]; 
return (less(t_38565, Value(cut3_38560), 0) ? listed({add(ex_38561, Value((d_38562 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t77170 = a2_38557; ({ const Value t77171[] = {t_38565}; invoke(t77170, NM(296), SITE(49033), t77171, uint32_t(1)); }); }));
}
// function 154486
Value w5311(const Call& c) { (void)c;   const double L3_39174 = num(c.fn->held_()[0]);  Value p3_39175 = c[0]; 
return ({ const Value t78990 = p3_39175; ({ const Value t78991[] = {Value(0.5), Value(function(w5312, "", 0, {p3_39175, Value(L3_39174)}, 2))}; invoke(t78990, NM(966), SITE(49972), t78991, uint32_t(2)); }); });
}
// function 154565
Value w5334(const Call& c) { (void)c;     Value p2_39207 = c[0]; 
(void)({ const Value t79098 = p2_39207; ({ const Value t79099[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4144), Value(1.0), Value(0.004)}; invoke(t79098, NM(108), SITE(50024), t79099, uint32_t(7)); }); });
(void)({ const Value t79100 = p2_39207; ({ const Value t79101[] = {TX(4168), Value(0.15), Value(0.125), Value(0.05), TX(3681)}; invoke(t79100, NM(104), SITE(50025), t79101, uint32_t(5)); }); });
(void)({ const Value t79102 = p2_39207; ({ const Value t79103[] = {TX(4169), Value(0.15), Value(0.07), Value(0.04), TX(3681)}; invoke(t79102, NM(104), SITE(50026), t79103, uint32_t(5)); }); });
(void)({ const Value t79104 = p2_39207; ({ const Value t79105[] = {TX(4170), Value(0.15), Value(0.02), Value(0.046), TX(3765)}; invoke(t79104, NM(104), SITE(50027), t79105, uint32_t(5)); }); });
return undefined;
}
// function 154787
Value w5341(const Call& c) { (void)c;   const Value t_39224 = c.fn->held_()[0];  Value p2_39233 = c[0]; 
(void)({ const Value t79152 = p2_39233; ({ const Value t79153[] = {Value(0.0), Value(0.0), Value(function(w5342, "", 1, {t_39224}, 2)), Value((0.06 * std::sin((num(t_39224) * 1.4))))}; invoke(t79152, NM(410), SITE(50076), t79153, uint32_t(4)); }); });
return undefined;
}
// function 155579
Value w5373(const Call& c) { (void)c;   const Value X_39334 = c.fn->held_()[0];  Value p_39341 = c[0]; 
return ({ const Value t79465 = p_39341; ({ const Value t79466[] = {X_39334, Value(0.12), Value(function(w5374, "", 1, {}, 2))}; invoke(t79465, NM(410), SITE(50212), t79466, uint32_t(3)); }); });
}
// ribbonAt 155626
Value f5394(Value G15_39374) { 
return listed({Value((({ double t79598 = (num(get(G15_39374, NM(512), SITE(50264))) - 1.2); Jmin(t79598, ((num(({ Value t79597 = get(get(G15_39374, NM(336), SITE(50265)), NM(0), SITE(50266)); add(t79597, get(G15_39374, NM(110), SITE(50267))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// seizes 155750
Value f5408(Value c2_39423, Value d_39424) { 
const Value t79708 = c2_39423; needObject(t79708); Value P14_39425 = get(t79708, NM(614), SITE(50358)); Value G15_39426 = get(t79708, NM(404), SITE(50359)); Value X_39427 = add(get(G15_39426, NM(512), SITE(50360)), Value(0.42)); double dead2_39428 = 5.4; double x02_39429 = (num(get(G15_39426, NM(1865), SITE(50361))) - 0.52); double len_39430 = 14.0; double mid6_39431 = (num(add(add(get(G15_39426, NM(514), SITE(50362)), X_39427), Value(1.05))) / 2.0);
return made(SHAPE(874), {Value(len_39430), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_39428), Value(function(w5409, "view", 1, {Value(x02_39429), Value(mid6_39431)}, 2)), listed({listed({Value(1.5), TX(2694), TX(4253)}), listed({Value(11.2), TX(2694), TX(4254)})}), listed({listed({Value(dead2_39428), TX(1397), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4255), Value(0.0), Value(0.5), Value(len_39430)})}), Value(function(w5410, "at", 1, {Value(dead2_39428), X_39427, G15_39426, d_39424, Value(x02_39429)}, 0))});
}
Value w5408(const Call& c) { (void)c;  return Value(f5408(c[0], c[1])); }
// view 155791
Value w5423(const Call& c) { (void)c;   const bool v_39478 = truthy(c.fn->held_()[0]); const Value G15_39477 = c.fn->held_()[1]; const Value P14_39476 = c.fn->held_()[2];  Value t_39486 = c[0]; 
return ((v_39478 && less(t_39486, Value(7.0), 1)) ? listed({Value((num(get(G15_39477, NM(1865), SITE(50402))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_39476, NM(110), SITE(50403)), Value(1.15), Value(1.35)}));
}
// fx 156092
Value w5526(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_39772 = c.fn->held_()[0]; const Value G15_39760 = c.fn->held_()[1]; const Value t_39771 = c.fn->held_()[2];  Value x_39781 = c[0]; Value V3_39782 = c[1]; 
if (truthy(run9_39772)) {
(void)({ const Value t80283[] = {x_39781, V3_39782, G15_39760, Value(19.0), t_39771, Value(9.0), (less(t_39771, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_4866, undefined, t80283, uint32_t(8)); });
}
return undefined;
}
// function 156223
Value w5548(const Call& c) { (void)c;   const Value X_39897 = c.fn->held_()[0]; const double py2_39898 = num(c.fn->held_()[1]); const Value hot3_39896 = c.fn->held_()[2];  Value x_39904 = c[0]; Value V3_39905 = c[1]; Value X__39906 = c[2]; 
(void)({ const Value t80463 = x_39904; invoke(t80463, NM(54), SITE(50915), nullptr, uint32_t(0)); });
(void)({ const Value t80464 = TX(290); set(x_39904, NM(281), t80464, SITE(50916)); t80464; });
Value cx_39907 = ({ const Value t80465[] = {Value((num(X_39897) - 1.05))}; call(X__39906, undefined, t80465, uint32_t(1)); }); double y_39908 = ({ Value t80466 = get(V3_39905, NM(33), SITE(50917)); (num(t80466) - ((py2_39898 - 0.3) * num(get(V3_39905, NM(117), SITE(50918))))); });
(void)({ double t80467 = (0.85 * num(get(V3_39905, NM(117), SITE(50919)))); double t80468 = (0.5 * num(get(V3_39905, NM(117), SITE(50920)))); Value t80469 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1710(x_39904, cx_39907, Value(y_39908), Value(t80467), Value(t80468), t80469, Value((0.4 * num(hot3_39896)))); });
(void)({ double t80471 = ({ Value t80470 = get(V3_39905, NM(33), SITE(50921)); (num(t80470) - ((py2_39898 - 0.06) * num(get(V3_39905, NM(117), SITE(50922))))); }); double t80472 = (0.55 * num(get(V3_39905, NM(117), SITE(50923)))); double t80473 = (0.12 * num(get(V3_39905, NM(117), SITE(50924)))); Value t80474 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1710(x_39904, cx_39907, Value(t80471), Value(t80472), Value(t80473), t80474, Value((0.55 * num(hot3_39896)))); });
(void)({ const Value t80475 = x_39904; invoke(t80475, NM(61), SITE(50925), nullptr, uint32_t(0)); });
return undefined;
}
// function 156997
Value w5659(const Call& c) { (void)c;   const Value mem_40321 = c.fn->held_()[0];  Value a2_40331 = c[0]; Value b_40332 = c[1]; 
return Value(({ Value t81259 = ({ const Value t81257 = element(mem_40321, a2_40331); !t81257.none() ? t81257 : Value((-99.0)); }); (num(t81259) - num(({ const Value t81258 = element(mem_40321, b_40332); !t81258.none() ? t81258 : Value((-99.0)); }))); }));
}
// function 163690
Value w5787(const Call& c) { (void)c;   const Value f3_40905 = c.fn->held_()[0]; const Value o_40904 = c.fn->held_()[1];  Value p4_40927 = c[0]; 
return f5779(p4_40927, f3_40905, o_40904);
}
// CRASH 164915
Value f5793(double held6_40962) { 
return made(SHAPE(1015), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(3793), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4272), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4566), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w5794, "back", 3, {Value(held6_40962)}, 2)), Value(function(w5797, "live", 3, {Value(held6_40962)}, 2)), Value(function(w5799, "over", 1, {Value(held6_40962)}, 2))});
}
// live 164929
Value w5797(const Call& c) { (void)c;   const double held6_40962 = num(c.fn->held_()[0]);  Value p_40968 = c[0]; Value t_40969 = c[1]; Value q2_40970 = c[2]; 
(void)({ const Value t82468 = p_40968; ({ const Value t82469[] = {Value(4.45), Value(0.12), Value(function(w5798, "", 1, {}, 2)), Value((truthy(held6_40962) ? (-0.05) : 0.34))}; invoke(t82468, NM(410), SITE(52289), t82469, uint32_t(4)); }); });
(void)({ const Value t82470 = q2_40970; ({ const Value t82471[] = {p_40968, t_40969, TX(2863), Value(2.55), (truthy(held6_40962) ? made(SHAPE(1017), {TX(50), Value(1.0)}) : made(SHAPE(1018), {TX(620), TX(620), Value(1.0)}))}; invoke(t82470, NM(1927), SITE(52290), t82471, uint32_t(5)); }); });
return undefined;
}
// function 167561
Value w5835(const Call& c) { (void)c;     Value n3_41095 = c[0]; 
return add(n3_41095, TX(2700));
}
// function 167644
Value w5844(const Call& c) { (void)c;   Box* id_41109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_41107 = c.fn->held_()[1]; const Value key7_41108 = c.fn->held_()[2]; const Value set7_41110 = c.fn->held_()[3];  Value e_41116 = c[0]; 
if (({ Value t83023 = get(e_41116, NM(2312), SITE(52898)); equal(t83023, id_41109->v); })) {
(void)f5842(e_41116, el2_41107, key7_41108, set7_41110);
}
return undefined;
}
// mark 164
Value w5928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_41308 = c[0]; 
if (!truthy(get(self, NM(81), SITE(54378)))) {
return undefined;
}
Value t_41309 = call(G.now_7, undefined, nullptr, uint32_t(0)); double d_41310 = (num(t_41309) - num(get(self, NM(2414), SITE(54379))));
(void)({ const Value t84357 = t_41309; set(self, NM(2414), t84357, SITE(54380)); t84357; });
(void)({ Value t84360 = get(self, NM(584), SITE(54382)); ({ const Value t84359 = add(({ const Value t84358 = element(get(self, NM(584), SITE(54381)), k_41308); truthy(t84358) ? t84358 : Value(0.0); }), Value(d_41310)); put(t84360, k_41308, t84359); t84359; }); });
return undefined;
}
// function 246
Value w5937(const Call& c) { (void)c;   const Value G15_41331 = c.fn->held_()[0];  Value b_41346 = c[0]; Value i_41347 = c[1]; Value a2_41348 = c[2]; 
return lengthOf(({ const Value t84508 = G15_41331; ({ const Value t84509[] = {Value(function(w5938, "", 1, {b_41346, a2_41348, i_41347}, 2))}; invoke(t84508, NM(4), SITE(54537), t84509, uint32_t(1)); }); }), SITE(54538));
}
// function 1753
Value w6101(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_42100 = num(c.fn->held_()[0]); const Value t_42093 = c.fn->held_()[1]; const Value cw_42099 = c.fn->held_()[2]; const Value x_42094 = c.fn->held_()[3]; const Value row7_42098 = c.fn->held_()[4]; const Value h4_42096 = c.fn->held_()[5]; const double L3_42097 = num(c.fn->held_()[6]); const Value w_42095 = c.fn->held_()[7]; const double y02_42101 = num(c.fn->held_()[8]);  const Value t86222 = listOf(c[0]); Value k_42124 = element(t86222, 0.0); Value unit3_42125 = element(t86222, 2.0); Value dec_42126 = element(t86222, 3.0); Value top2_42127 = element(t86222, 4.0); Value warn_42128 = element(t86222, 5.0); Value alarm_42129 = element(t86222, 6.0); Value t86223 = element(t86222, 7.0); if (t86223.undef()) t86223 = Value(0.0); Value low9_42130 = t86223; Value t86224 = element(t86222, 8.0); if (t86224.undef()) t86224 = Value(1.0); Value mul_42131 = t86224; Value t86225 = element(t86222, 9.0); if (t86225.undef()) t86225 = Value(0.0); Value plus2_42132 = t86225; Value i_42133 = c[1]; 
const Value t86226 = listOf(f6095(i_42133, row7_42098, cw_42099, h4_42096, ch2_42100, L3_42097, w_42095, y02_42101)); Value px3_42134 = element(t86226, 0.0); Value py2_42135 = element(t86226, 1.0); double y_42136 = (num(add(py2_42135, Value(ch2_42100))) - 9.0); Value v_42137 = add(Value((num(({ const Value t86227 = element(t_42093, k_42124); !t86227.none() ? t86227 : Value(0.0); })) * num(mul_42131))), plus2_42132); double p_42139 = f6102(v_42137, low9_42130, top2_42127, cw_42099); double z_42140 = f6102((less(low9_42130, Value(0.0), 0) ? Value(0.0) : low9_42130), low9_42130, top2_42127, cw_42099); Value c2_42141 = ({ const Value t86228[] = {k_42124, v_42137, warn_42128, alarm_42129}; call(G.worry_153, undefined, t86228, uint32_t(4)); });
(void)({ const Value t86230 = ({ const Value t86229[] = {c2_42141}; call(G.still_149, undefined, t86229, uint32_t(1)); }); set(x_42094, NM(163), t86230, SITE(56041)); t86230; });
(void)({ const Value t86231 = c2_42141; set(x_42094, NM(49), t86231, SITE(56042)); t86231; });
(void)({ const Value t86232 = x_42094; ({ const Value t86233[] = {add(px3_42134, Value(Jmin(p_42139, z_42140))), Value(y_42136), Value(std::fabs((p_42139 - z_42140))), Value(2.0)}; invoke(t86232, NM(243), SITE(56043), t86233, uint32_t(4)); }); });
(void)({ const Value t86234 = get(G.C_114, NM(60), SITE(56044)); set(x_42094, NM(49), t86234, SITE(56045)); t86234; });
(void)({ const Value t86235 = x_42094; ({ const Value t86236[] = {Value((num(add(px3_42134, Value(p_42139))) - 1.0)), Value((y_42136 - 2.0)), Value(2.0), Value(6.0)}; invoke(t86235, NM(243), SITE(56046), t86236, uint32_t(4)); }); });
(void)({ Value t86241 = ({ const Value t86237[] = {({ const Value t86238 = get(self, NM(739), SITE(56047)); ({ const Value t86239[] = {k_42124, v_42137, Value((num(top2_42127) - num(low9_42130))), dec_42126}; invoke(t86238, NM(6), SITE(56048), t86239, uint32_t(4)); }); }), dec_42126}; call(G.fix_116, undefined, t86237, uint32_t(2)); }); Value t86242 = add(px3_42134, Value(1.2)); Value t86243 = ({ const Value t86240[] = {element(get(self, NM(2502), SITE(56049)), i_42133), Value(600.0)}; call(G.F_115, undefined, t86240, uint32_t(2)); }); f19(x_42094, t86241, t86242, Value((y_42136 - 5.0)), t86243, (equal(c2_42141, get(G.C_114, NM(59), SITE(56051))) ? get(G.C_114, NM(60), SITE(56050)) : c2_42141), TX(35)); });
return undefined;
}
// back 3519
Value w6265(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_43198 = c[0]; Value S37_43199 = c[1]; Value D9_43200 = c[2]; 
Value W8_43201 = TX(5282); Value st4_43202 = made(SHAPE(1080), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t88861 = p_43198; ({ const Value t88862[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t88863 = p_43198; ({ const Value t88864[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5516), TX(5517), TX(5518)}; invoke(t88863, NM(1044), SITE(57697), t88864, uint32_t(7)); }); }), TX(5519), Value(1.4)}; invoke(t88861, NM(250), SITE(57698), t88862, uint32_t(5)); }); });
{ double i_43203 = 0.0;
for (; (i_43203 < 60.0); (i_43203 = (i_43203 + 1.0))) {
(void)({ const Value t88866 = p_43198; ({ const Value t88867[] = {TX(5520), Value(0.7), Value(((-180.0) + Jmod((i_43203 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_43203 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_43203 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_43203 * 37.0), 14.0)))}; invoke(t88866, NM(204), SITE(57699), t88867, uint32_t(6)); }); });
} }
(void)({ const Value t88868 = p_43198; ({ const Value t88869[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5054), TX(5521), Value(1.0)}; invoke(t88868, NM(250), SITE(57700), t88869, uint32_t(5)); }); });
for (Walk t88870(({ Arr* t88872 = array(3); t88872->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t88872->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t88872, ({ const Value t88873 = get(self, NM(1136), SITE(57701)); ({ const Value t88874[] = {Value(function(w6266, "", 1, {}, 2))}; invoke(t88873, NM(41), SITE(57702), t88874, uint32_t(1)); }); })); Value{t88872}; })); t88870.next();) { const Value t88871 = listOf(t88870.now()); Value x_43205 = element(t88871, 0.0); Value y_43206 = element(t88871, 1.0); Value r_43207 = element(t88871, 2.0);
{
(void)({ const Value t88875 = p_43198; ({ const Value t88876[] = {x_43205, y_43206, r_43207, Value(1.4), TX(5522)}; invoke(t88875, NM(313), SITE(57703), t88876, uint32_t(5)); }); });
(void)({ const Value t88877 = p_43198; ({ const Value t88878[] = {x_43205, y_43206, Value((num(r_43207) - 1.0)), TX(5195)}; invoke(t88877, NM(215), SITE(57704), t88878, uint32_t(4)); }); });
}
}
(void)({ const Value t88879 = p_43198; ({ const Value t88880[] = {S37_43199, get(S37_43199, NM(1080), SITE(57705)), get(S37_43199, NM(260), SITE(57706)), Value(52.4), Value(4.0), TX(5461)}; invoke(t88879, NM(883), SITE(57707), t88880, uint32_t(6)); }); });
(void)({ const Value t88881 = p_43198; ({ const Value t88882[] = {S37_43199, Value(55.0), made(SHAPE(1132), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_43201, W8_43201, TX(5523)}), Value(5.0), TX(5303)})}; invoke(t88881, NM(2522), SITE(57708), t88882, uint32_t(3)); }); });
(void)({ const Value t88883 = p_43198; ({ const Value t88884[] = {S37_43199, Value(40.0), Value(10.6), W8_43201, made(SHAPE(1106), {st4_43202, TX(5303)})}; invoke(t88883, NM(2523), SITE(57709), t88884, uint32_t(5)); }); });
(void)({ const Value t88885 = p_43198; ({ const Value t88886[] = {add(add(TX(5044), get(S37_43199, NM(2524), SITE(57710))), TX(5463)), Value(58.0), Value(22.0), Value(6.0), TX(5460), made(SHAPE(1109), {Value(44.0)})}; invoke(t88885, NM(570), SITE(57711), t88886, uint32_t(6)); }); });
(void)({ const Value t88887[] = {p_43198, Value((-58.0)), Value(4.0), Value(55.0), Value(f6147(D9_43200)), made(SHAPE(1131), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_43202, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_42376, undefined, t88887, uint32_t(6)); });
(void)({ const Value t88888 = p_43198; ({ const Value t88889[] = {get(U2_42359, NM(97), SITE(57712)), Value((-58.0)), Value(22.0), Value(6.4), TX(5460)}; invoke(t88888, NM(570), SITE(57713), t88889, uint32_t(5)); }); });
for (Walk t88890(({ const Value t88893 = get(self, NM(1136), SITE(57714)); invoke(t88893, NM(3), SITE(57715), nullptr, uint32_t(0)); })); t88890.next();) { const Value t88891 = listOf(t88890.now()); Value i_43208 = element(t88891, 0.0); const Value t88892 = listOf(element(t88891, 1.0)); Value X_43209 = element(t88892, 0.0); Value y_43210 = element(t88892, 1.0); Value n3_43211 = element(t88892, 2.0); Value a2_43212 = element(t88892, 3.0); Value b_43213 = element(t88892, 4.0); Value r_43214 = element(t88892, 5.0);
{
double f3_43215 = (num(r_43214) / 26.0);
{ double k_43216 = 0.0;
for (; (k_43216 <= 8.0); (k_43216 = (k_43216 + 1.0))) {
{
Value w_43217 = ({ const Value t88895[] = {Value(((-120.0) + (30.0 * k_43216)))}; call(clk2_42348, undefined, t88895, uint32_t(1)); }); double c2_43218 = std::cos(num(w_43217)); double s2_43219 = std::sin(num(w_43217)); bool q2_43220 = (Jmod(k_43216, 4.0) == 0.0);
(void)({ const Value t88896 = p_43198; ({ const Value t88897[] = {((less(i_43208, Value(2.0), 0) ? (k_43216 == 8.0) : (equal(i_43208, Value(4.0)) && (k_43216 == 0.0))) ? TX(5464) : W8_43201), Value((q2_43220 ? 1.9 : 1.0)), add(X_43209, Value((c2_43218 * num(r_43214)))), add(y_43210, Value((s2_43219 * num(r_43214)))), add(X_43209, Value(((c2_43218 * (q2_43220 ? 20.0 : 22.6)) * f3_43215))), add(y_43210, Value(((s2_43219 * (q2_43220 ? 20.0 : 22.6)) * f3_43215)))}; invoke(t88896, NM(204), SITE(57716), t88897, uint32_t(6)); }); });
}
} }
if (truthy(n3_43211)) {
{
(void)({ const Value t88898 = p_43198; ({ const Value t88899[] = {a2_43212, Value((num(X_43209) - (14.0 * f3_43215))), add(y_43210, Value((14.0 * f3_43215))), Value(6.0), W8_43201, ({ Obj* t88900 = object(2); copyInto(t88900, st4_43202); t88900->put(NM(2493), Value((16.0 * f3_43215))); Value{t88900}; })}; invoke(t88898, NM(2521), SITE(57717), t88899, uint32_t(6)); }); });
(void)({ const Value t88901 = p_43198; ({ const Value t88902[] = {b_43213, add(X_43209, Value((14.0 * f3_43215))), add(y_43210, Value((14.0 * f3_43215))), Value(6.0), W8_43201, ({ Obj* t88903 = object(2); copyInto(t88903, st4_43202); t88903->put(NM(2493), Value((16.0 * f3_43215))); Value{t88903}; })}; invoke(t88901, NM(2521), SITE(57718), t88902, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t88904 = p_43198; ({ const Value t88905[] = {a2_43212, Value((num(X_43209) - 10.0)), add(y_43210, Value(8.0)), Value(6.4), W8_43201, made(SHAPE(102), {Value(5.0)})}; invoke(t88904, NM(570), SITE(57719), t88905, uint32_t(6)); }); });
(void)({ const Value t88906 = p_43198; ({ const Value t88907[] = {b_43213, add(X_43209, Value(10.0)), add(y_43210, Value(8.0)), Value(6.4), W8_43201, made(SHAPE(102), {Value(5.0)})}; invoke(t88906, NM(570), SITE(57720), t88907, uint32_t(6)); }); });
}
}
(void)({ const Value t88908 = p_43198; ({ const Value t88909[] = {({ const Value t88910 = n3_43211; truthy(t88910) ? t88910 : TX(5001); }), X_43209, add(y_43210, Value((21.5 * f3_43215))), Value(5.0), TX(5460), made(SHAPE(1123), {Value(22.0), Value(4.0)})}; invoke(t88908, NM(570), SITE(57721), t88909, uint32_t(6)); }); });
}
}
return undefined;
}
// back 4042
Value w6317(const Call& c) { (void)c; Value self = c.self;  const Value clk2_42348 = c.fn->held_()[0]; const Value figured_42376 = c.fn->held_()[1]; const Value U2_42359 = c.fn->held_()[2];  Value p_43562 = c[0]; Value S37_43563 = c[1]; Value D9_43564 = c[2]; 
Value W8_43565 = TX(5609); Value st4_43566 = made(SHAPE(1080), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t89664 = p_43562; ({ const Value t89665[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t89666 = p_43562; ({ const Value t89667[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5415), TX(5610), TX(238)}; invoke(t89666, NM(1044), SITE(58152), t89667, uint32_t(7)); }); }), TX(5054), Value(1.4)}; invoke(t89664, NM(250), SITE(58153), t89665, uint32_t(5)); }); });
(void)({ const Value t89668 = p_43562; ({ const Value t89669[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5283), TX(5028), Value(1.2)}; invoke(t89668, NM(250), SITE(58154), t89669, uint32_t(5)); }); });
Value top2_43567 = f6150(Value(240.0), U2_42359); double every_43568 = (less(top2_43567, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_43569 = 0.0;
for (; ({ double t89671 = k_43569; (t89671 <= (num(top2_43567) / 2.0)); }); (k_43569 = (k_43569 + 1.0))) {
if (truthy(Jmod(k_43569, 5.0))) {
{
Value a2_43570 = ({ const Value t89672[] = {Value(((-110.0) + ((440.0 * k_43569) / num(top2_43567))))}; call(clk2_42348, undefined, t89672, uint32_t(1)); }); double c2_43571 = std::cos(num(a2_43570)); double s2_43572 = std::sin(num(a2_43570));
(void)({ const Value t89673 = p_43562; ({ const Value t89674[] = {TX(5611), Value(0.7), Value(((-62.0) + (c2_43571 * 57.0))), Value((14.0 + (s2_43572 * 57.0))), Value(((-62.0) + (c2_43571 * 53.0))), Value((14.0 + (s2_43572 * 53.0)))}; invoke(t89673, NM(204), SITE(58155), t89674, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t89675[] = {p_43562, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1141), {Value((-110.0)), Value(110.0), Value(6.4), st4_43566, Value(every_43568), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_42376, undefined, t89675, uint32_t(6)); });
(void)({ const Value t89676 = p_43562; ({ const Value t89677[] = {get(U2_42359, NM(97), SITE(58156)), Value((-62.0)), Value((-7.0)), Value(6.4), W8_43565}; invoke(t89676, NM(570), SITE(58157), t89677, uint32_t(5)); }); });
{ double r_43573 = 0.0;
for (; ({ double t89679 = r_43573; less(Value(t89679), get(S37_43563, NM(260), SITE(58158)), 2); }); (void)(r_43573 = (r_43573 + 100.0))) {
if (truthy(Jmod(r_43573, 500.0))) {
{
Value a2_43574 = ({ const Value t89680 = p_43562; ({ const Value t89681[] = {S37_43563, Value(r_43573)}; invoke(t89680, NM(1370), SITE(58159), t89681, uint32_t(2)); }); }); double c2_43575 = std::cos(num(a2_43574)); double s2_43576 = std::sin(num(a2_43574));
(void)({ const Value t89682 = p_43562; ({ const Value t89683[] = {TX(5611), Value(0.7), Value((62.0 + (c2_43575 * 57.0))), Value((14.0 + (s2_43576 * 57.0))), Value((62.0 + (c2_43575 * 53.0))), Value((14.0 + (s2_43576 * 53.0)))}; invoke(t89682, NM(204), SITE(58160), t89683, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t89684 = p_43562; ({ const Value t89685[] = {S37_43563, Value(57.0), made(SHAPE(1108), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W8_43565, W8_43565, W8_43565})})}; invoke(t89684, NM(2522), SITE(58161), t89685, uint32_t(3)); }); });
(void)({ const Value t89686 = p_43562; ({ const Value t89687[] = {S37_43563, get(S37_43563, NM(1080), SITE(58162)), get(S37_43563, NM(260), SITE(58163)), Value(47.6), Value(2.2), TX(5612)}; invoke(t89686, NM(883), SITE(58164), t89687, uint32_t(6)); }); });
(void)({ const Value t89688 = p_43562; ({ const Value t89689[] = {S37_43563, Value(40.0), Value(8.4), W8_43565, made(SHAPE(1119), {st4_43566})}; invoke(t89688, NM(2523), SITE(58165), t89689, uint32_t(5)); }); });
(void)({ const Value t89690 = p_43562; ({ const Value t89691[] = {add(add(TX(5044), get(S37_43563, NM(2524), SITE(58166))), TX(5058)), Value(62.0), Value((-7.0)), Value(6.0), W8_43565, made(SHAPE(1109), {Value(46.0)})}; invoke(t89690, NM(570), SITE(58167), t89691, uint32_t(6)); }); });
(void)({ const Value t89692 = get(self, NM(1136), SITE(58168)); ({ const Value t89693[] = {Value(function(w6318, "", 2, {clk2_42348, p_43562, W8_43565, st4_43566}, 2))}; invoke(t89692, NM(12), SITE(58169), t89693, uint32_t(1)); }); });
return undefined;
}
// live 6377
Value w6466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44475 = c[0]; Value S37_44476 = c[1]; Value D9_44477 = c[2]; Value v_44478 = c[3]; 
(void)({ const Value t92173 = self; ({ const Value t92174[] = {p_44475, S37_44476, Value(function(w6467, "", 1, {v_44478}, 2))}; invoke(t92173, NM(158), SITE(59732), t92174, uint32_t(3)); }); });
(void)({ const Value t92175 = p_44475; ({ const Value t92176[] = {get(v_44478, NM(57), SITE(59733)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t92177 = v_44478; ({ const Value t92178[] = {TX(5997), TX(6007)}; invoke(t92177, NM(205), SITE(59734), t92178, uint32_t(2)); }); }), TX(6008), made(SHAPE(1139), {Value(40.0), Value(0.06)})}; invoke(t92175, NM(2529), SITE(59735), t92176, uint32_t(7)); }); });
(void)({ const Value t92179 = p_44475; ({ const Value t92180[] = {get(v_44478, NM(881), SITE(59736)), Value((-64.0)), Value(36.0), Value(21.0), TX(5997), TX(6008), made(SHAPE(1138), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t92179, NM(2529), SITE(59737), t92180, uint32_t(7)); }); });
(void)({ const Value t92181 = p_44475; ({ const Value t92182[] = {get(v_44478, NM(2530), SITE(59738)), Value((-39.0)), Value(17.0), Value(7.4), TX(5997), made(SHAPE(1147), {TX(5486), Value(700.0), Value(25.0)})}; invoke(t92181, NM(60), SITE(59739), t92182, uint32_t(6)); }); });
(void)({ const Value t92183 = p_44475; ({ const Value t92184[] = {get(v_44478, NM(2545), SITE(59740)), Value(64.0), Value(36.0), Value(17.0), TX(5997), TX(6008), made(SHAPE(1138), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t92183, NM(2529), SITE(59741), t92184, uint32_t(7)); }); });
(void)({ const Value t92185 = p_44475; ({ const Value t92186[] = {TX(5042), Value(39.0), Value(17.0), Value(7.4), TX(5997), made(SHAPE(1147), {TX(5486), Value(700.0), Value(25.0)})}; invoke(t92185, NM(60), SITE(59742), t92186, uint32_t(6)); }); });
(void)({ const Value t92187 = p_44475; ({ const Value t92188[] = {(truthy(get(v_44478, NM(81), SITE(59746))) ? Value(Jround(num(({ const Value t92189 = G.U_107; ({ const Value t92190[] = {TX(4811), get(get(v_44478, NM(104), SITE(59743)), NM(2528), SITE(59744))}; invoke(t92189, NM(274), SITE(59745), t92190, uint32_t(2)); }); })))) : TX(26)), Value((-46.0)), Value(60.5), Value(13.0), TX(5997), TX(6008), made(SHAPE(1138), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t92187, NM(2529), SITE(59747), t92188, uint32_t(7)); }); });
(void)({ const Value t92191 = p_44475; ({ const Value t92192[] = {(truthy(get(v_44478, NM(81), SITE(59751))) ? Value(Jround(num(({ const Value t92193 = G.U_107; ({ const Value t92194[] = {TX(4811), get(get(v_44478, NM(104), SITE(59748)), NM(2274), SITE(59749))}; invoke(t92193, NM(274), SITE(59750), t92194, uint32_t(2)); }); })))) : TX(26)), Value(60.0), Value(60.5), Value(13.0), TX(5997), TX(6008), made(SHAPE(1138), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t92191, NM(2529), SITE(59752), t92192, uint32_t(7)); }); });
for (Walk t92195(listed({Value((-1.0)), Value(1.0)})); t92195.next();) { Value m3_44480 = t92195.now();
(void)({ const Value t92196 = p_44475; ({ const Value t92197[] = {Value((num(m3_44480) * 118.0)), Value((-58.0)), Value(8.0), TX(6009), get(v_44478, NM(208), SITE(59753)), TX(6010)}; invoke(t92196, NM(225), SITE(59754), t92197, uint32_t(6)); }); });
}
return undefined;
}
// pos 6913
Value w6536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_44738 = c[0]; Value r_44739 = c[1]; 
return listed({({ const Value t92949 = self; ({ const Value t92950[] = {({ const Value t92951[] = {Value((num(r_44739) / num(get(S37_44738, NM(260), SITE(60251)))))}; call(G.clamp3_170, undefined, t92951, uint32_t(1)); })}; invoke(t92949, NM(90), SITE(60252), t92950, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// function 7919
Value w6602(const Call& c) { (void)c;     Value __45063 = c[0]; Value n3_45064 = c[1]; 
return ({ const Value t93723 = global(NM(136), SITE(60932)); ({ const Value t93724[] = {made(SHAPE(10), {n3_45064}), Value(function(w6603, "", 2, {n3_45064}, 2))}; invoke(t93723, NM(80), SITE(60933), t93724, uint32_t(2)); }); });
}
// inside 8085
Value w6613(const Call& c) { (void)c;     Value l_45095 = c[0]; Value x_45096 = c[1]; Value y_45097 = c[2]; 
bool q2_45098 = false;
{ double i_45099 = 0.0; double j_45100 = (num(lengthOf(l_45095, SITE(60954))) - 1.0);
for (; ({ double t93761 = i_45099; less(Value(t93761), lengthOf(l_45095, SITE(60955)), 0); }); (void)(j_45100 = ({ const double t93759 = i_45099; i_45099 = (t93759 + 1.0); t93759; }))) {
if ((({ bool t93762 = less(element(element(l_45095, i_45099), 1.0), y_45097, 1); !(t93762 == less(element(element(l_45095, j_45100), 1.0), y_45097, 1)); }) && less(x_45096, ({ double t93767 = ({ double t93766 = ({ double t93764 = ({ Value t93763 = element(element(l_45095, j_45100), 0.0); (num(t93763) - num(element(element(l_45095, i_45099), 0.0))); }); (t93764 * (num(y_45097) - num(element(element(l_45095, i_45099), 1.0)))); }); (t93766 / ({ Value t93765 = element(element(l_45095, j_45100), 1.0); (num(t93765) - num(element(element(l_45095, i_45099), 1.0))); })); }); add(Value(t93767), element(element(l_45095, i_45099), 0.0)); }), 0))) {
(void)(q2_45098 = !q2_45098);
}
} }
return Value(q2_45098);
}
// wAt 9809
Value f6704(double b_45577, double H6_45574) { Globals& G = *now_; 
return ({ const Value t94855[] = {Value(4.2), Value(2.5), Value((b_45577 / H6_45574))}; call(G.mix_26, undefined, t94855, uint32_t(3)); });
}
// ruin 14046
Value w6998(const Call& c) { (void)c;     Value K_47634 = c[0]; Value i_47635 = c[1]; Value T4_47636 = c[2]; 
double g_47637 = (num(({ const Value t100673 = K_47634; ({ const Value t100674[] = {Value(0.5), get(T4_47636, NM(200), SITE(65629))}; invoke(t100673, NM(356), SITE(65630), t100674, uint32_t(2)); }); })) * 1.2); Value P14_47638 = f92(K_47634, T4_47636, made(SHAPE(1233), {Value(g_47637), Value((less(({ const Value t100675 = T4_47636; ({ const Value t100676[] = {Value(1.0)}; invoke(t100675, NM(108), SITE(65631), t100676, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_47639 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t100677 = P14_47638; ({ const Value t100678[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_47636, NM(1270), SITE(65632))}; invoke(t100677, NM(211), SITE(65633), t100678, uint32_t(2)); }); });
(void)({ const Value t100679 = P14_47638; ({ const Value t100680[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_47639}; invoke(t100679, NM(211), SITE(65634), t100680, uint32_t(2)); }); });
(void)({ const Value t100681 = P14_47638; ({ const Value t100682[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_47639}; invoke(t100681, NM(211), SITE(65635), t100682, uint32_t(2)); }); });
(void)({ const Value t100683 = P14_47638; ({ const Value t100684[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_47639}; invoke(t100683, NM(211), SITE(65636), t100684, uint32_t(2)); }); });
(void)({ const Value t100685 = P14_47638; ({ const Value t100686[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1237), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t100685, NM(222), SITE(65637), t100686, uint32_t(10)); }); });
(void)({ const Value t100687 = P14_47638; ({ const Value t100688[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1237), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t100687, NM(222), SITE(65638), t100688, uint32_t(10)); }); });
(void)({ const Value t100689 = P14_47638; ({ const Value t100690[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1237), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t100689, NM(222), SITE(65639), t100690, uint32_t(10)); }); });
(void)({ const Value t100691 = P14_47638; ({ const Value t100692[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t100691, NM(218), SITE(65640), t100692, uint32_t(2)); }); });
(void)({ const Value t100693 = P14_47638; ({ const Value t100694[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(72), Value(2.0)}; invoke(t100693, NM(229), SITE(65641), t100694, uint32_t(5)); }); });
(void)({ const Value t100695 = P14_47638; ({ const Value t100696[] = {Value(30.0), Value(0.0), Value(8.0), TX(72), Value(4.0)}; invoke(t100695, NM(229), SITE(65642), t100696, uint32_t(5)); }); });
(void)({ const Value t100697 = P14_47638; ({ const Value t100698[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_47638, NM(205), SITE(65643)), Value(0.8)}; invoke(t100697, NM(213), SITE(65644), t100698, uint32_t(3)); }); });
double t_47640 = (num(get(K_47634, NM(105), SITE(65645))) * 3.0);
(void)({ const Value t100699 = P14_47638; ({ const Value t100700[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_47640))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_47640))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t100699, NM(211), SITE(65646), t100700, uint32_t(2)); }); });
(void)({ const Value t100701 = P14_47638; ({ const Value t100702[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t100701, NM(220), SITE(65647), t100702, uint32_t(3)); }); });
return undefined;
}
// function 16202
Value w7178(const Call& c) { (void)c;     Value a2_48622 = c[0]; 
return listed({listed({a2_48622, Value(2.9)}), listed({a2_48622, Value(3.9)})});
}
// function 16853
Value w7221(const Call& c) { (void)c;   const Value r_48824 = c.fn->held_()[0]; const Value a2_48820 = c.fn->held_()[1]; const Value b_48821 = c.fn->held_()[2]; const Value c2_48822 = c.fn->held_()[3]; Box* n3_48823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_48827 = c[0]; 
return element(l_48827, std::floor(({ Value t103621 = f7219(a2_48820, b_48821, c2_48822, n3_48823); (num(t103621) * num(lengthOf(l_48827, SITE(67439)))); })));
}
// function 19309
Value w7327(const Call& c) { (void)c;   const Value T4_49191 = c.fn->held_()[0];  Value o_49196 = c[0]; 
return ({ const Value t104619 = get(T4_49191, NM(168), SITE(68389)); ({ const Value t104620[] = {o_49196}; invoke(t104619, NM(249), SITE(68390), t104620, uint32_t(1)); }); });
}
// hold4 19322
Value f7329(Value V3_49201, Value c2_49192) { 
{ double i_49202 = 1.0;
for (; ({ double t104622 = i_49202; less(Value(t104622), lengthOf(get(c2_49192, NM(168), SITE(68392)), SITE(68393)), 0); }); (i_49202 = (i_49202 + 1.0))) {
{
Value p_49203 = ({ Value t104623 = get(c2_49192, NM(168), SITE(68394)); element(t104623, (i_49202 - 1.0)); }); Value o_49204 = ({ Value t104624 = get(c2_49192, NM(168), SITE(68395)); element(t104624, i_49202); }); double g_49205 = ({ double t104628 = ({ double t104626 = ({ Value t104625 = get(p_49203, NM(64), SITE(68396)); (num(t104625) - num(get(o_49204, NM(64), SITE(68397)))); }); (t104626 * num(get(c2_49192, NM(96), SITE(68398)))); }); (t104628 - (num(({ Value t104627 = get(p_49203, NM(11), SITE(68399)); add(t104627, get(o_49204, NM(11), SITE(68400))); })) / 2.0)); });
if (truthy(get(o_49204, NM(552), SITE(68401)))) {
(void)({ const double t104631 = ({ const double t104630 = Jmax(4.0, ({ Value t104629 = add(V3_49201, Value(2.5)); Jmin(num(t104629), num(add(get(p_49203, NM(150), SITE(68402)), Value(((g_49205 - 24.0) * 0.3))))); })); set(o_49204, NM(570), Value(t104630), SITE(68403)); t104630; }); set(o_49204, NM(450), Value(t104631), SITE(68404)); t104631; });
}
}
} }
return undefined;
}
// function 19666
Value w7372(const Call& c) { (void)c;     Value i_49412 = c[0]; 
return Value((((equal(get(i_49412, NM(9), SITE(68959)), TX(17)) || equal(get(i_49412, NM(9), SITE(68960)), TX(18))) || equal(get(i_49412, NM(9), SITE(68961)), TX(166))) || equal(get(i_49412, NM(9), SITE(68962)), TX(44))));
}
// place 20553
Value w7453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49845 = c[0]; 
return Value(({ double t106121 = ({ Value t106120 = ({ const Value t106118 = get(get(self, NM(811), SITE(69939)), NM(30), SITE(69940)); ({ const Value t106119[] = {get(o_49845, NM(64), SITE(69941)), get(o_49845, NM(6), SITE(69942)), get(o_49845, NM(96), SITE(69943))}; invoke(t106118, NM(88), SITE(69944), t106119, uint32_t(3)); }); }); (num(t106120) - G.OURS_33); }); (t106121 / G.LANE_32); }));
}
// usual 21021
Value w7482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50063 = c[0]; 
Value R3_50064 = ({ Value t106865 = get(get(get(self, NM(30), SITE(70727)), NM(63), SITE(70728)), NM(371), SITE(70729)); element(t106865, get(p_50063, NM(355), SITE(70730))); }); Value v_50065 = (truthy(get(p_50063, NM(79), SITE(70740))) ? get(get(get(self, NM(811), SITE(70731)), NM(881), SITE(70732)), NM(79), SITE(70733)) : (truthy(({ const Value t106868 = get(R3_50064, NM(460), SITE(70738)); !truthy(t106868) ? t106868 : Value(!equal(get(p_50063, NM(391), SITE(70739)), TX(167))); })) ? get(R3_50064, NM(460), SITE(70734)) : ({ const Value t106867 = ({ Value t106866 = get(get(self, NM(811), SITE(70735)), NM(881), SITE(70736)); element(t106866, get(p_50063, NM(391), SITE(70737))); }); truthy(t106867) ? t106867 : Value(25.0); })));
return Value(({ double t106873 = (num(v_50065) * (truthy(get(p_50063, NM(448), SITE(70742))) ? Jmin(1.0, (((num(get(p_50063, NM(448), SITE(70741))) / 3.6) * 1.04) / num(v_50065))) : 1.0)); (t106873 * (1.0 - num(({ const Value t106872 = ({ Value t106870; t106870 = ({ const Value t106871 = get(get(self, NM(30), SITE(70743)), NM(389), SITE(70744)); if (t106871.none()) goto L106869; get(t106871, NM(460), SITE(70745)); }); L106869: t106870; }); truthy(t106872) ? t106872 : Value(0.0); })))); }));
}
// cough 22245
Value w7546(const Call& c) { Globals& G = *now_; (void)c;     Value t_50480 = c[0]; 
double j_50481 = ({ Value t108240 = ({ const Value t108238[] = {Value(0.0), ({ const Value t108239[] = {Value((num(t_50480) * 11.0))}; call(G.sin2_709, undefined, t108239, uint32_t(1)); })}; call(G.max2_712, undefined, t108238, uint32_t(2)); }); (num(t108240) * ((Jmod(num(t_50480), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1318), {Value((0.12 + (0.16 * j_50481))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_50481))});
}
// siteat 22275
Value w7558(const Call& c) { Globals& G = *now_; (void)c;     Value t_50499 = c[0]; 
Value u_50500 = ({ const Value t108269[] = {t_50499, Value(3.6), Value(0.5)}; call(G.tog_720, undefined, t108269, uint32_t(3)); });
return made(SHAPE(1328), {Value(0.47), Value(0.06), ({ const Value t108270[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_50500}; call(G.mid2_721, undefined, t108270, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// balance 22407
Value w7635(const Call& c) { Globals& G = *now_; (void)c;     Value t_50589 = c[0]; 
return made(SHAPE(870), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t108427[] = {Value((num(t_50589) * 3.0))}; call(G.sin2_709, undefined, t108427, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t108428[] = {Value((num(t_50589) * 3.0))}; call(G.sin2_709, undefined, t108428, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t108429[] = {Value((num(t_50589) * 3.0))}; call(G.sin2_709, undefined, t108429, uint32_t(1)); })))), Value(0.88)});
}
// torque 22434
Value w7652(const Call& c) { Globals& G = *now_; (void)c;     Value t_50609 = c[0]; 
double u_50610 = (0.5 - (0.5 * num(({ const Value t108452[] = {Value((num(t_50609) * 3.0))}; call(G.cos2_710, undefined, t108452, uint32_t(1)); }))));
return made(SHAPE(1328), {Value(0.5), Value((0.2 + (0.1 * u_50610))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_50610)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// function 23244
Value w7659(const Call& c) { (void)c;   const Value s2_50625 = c.fn->held_()[0];  Value i_50628 = c[0]; 
return ({ const Value t108496[] = {({ const Value t108497 = s2_50625; ({ const Value t108498[] = {i_50628, add(i_50628, Value(2.0))}; invoke(t108497, NM(197), SITE(72446), t108498, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(72445)), undefined, t108496, uint32_t(2)); });
}
// verge 26563
Value w7761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_51095 = c[0]; Value side7_51096 = c[1]; 
return ({ const Value t109323[] = {({ const Value t109325 = self; Value t109324 = get(t109325, NM(2150), SITE(72952)); if (!truthy(t109324)) { t109324 = construct(global(NM(375), SITE(72954)), nullptr, uint32_t(0)); set(t109325, NM(2150), t109324, SITE(72953)); } t109324; }), Value(({ double t109326 = (std::floor((num(s2_51095) / 10.0)) * 2.0); (t109326 + (less(side7_51096, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w7762, "", 0, {s2_51095, side7_51096, self}, 2))}; call(G.keep_853, undefined, t109323, uint32_t(3)); });
}
// laneZ 27363
Value w7831(const Call& c) { Globals& G = *now_; (void)c;     Value d_51286 = c[0]; Value off3_51287 = c[1]; 
return Value((30.0 - num(({ const Value t109969[] = {d_51286, off3_51287}; call(G.lat_868, undefined, t109969, uint32_t(2)); }))));
}
// at14 27794
Value f7867(Value q2_51418, Value i_51401) { Globals& G = *now_; 
return ({ const Value t110449[] = {i_51401, q2_51418}; call(G.dockAt_556, undefined, t110449, uint32_t(2)); });
}
// function 27976
Value w7884(const Call& c) { (void)c;   const double gone2_51513 = num(c.fn->held_()[0]);  Value e_51514 = c[0]; 
return Value(less(get(e_51514, NM(6), SITE(74350)), Value((gone2_51513 - 0.4)), 1));
}
// function 32853
static Sleeper g7990(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_51841 = c.fn->held_()[0]; const Value c2_51842 = c.fn->held_()[1];  
while (!truthy(get(a2_51841, NM(910), SITE(75459)))) {
{
(void)({ const Value t112356 = ({ Value t112355 = get(a2_51841, NM(0), SITE(75460)); add(t112355, Value((num(get(a2_51841, NM(96), SITE(75461))) * 0.72))); }); set(c2_51842, NM(0), t112356, SITE(75462)); t112356; });
(void)({ const Value t112357 = get(a2_51841, NM(96), SITE(75463)); set(c2_51842, NM(96), t112357, SITE(75464)); t112357; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t112358 = true; set(c2_51842, NM(910), Value(t112358), SITE(75465)); t112358; });
co_return undefined;
}
Value w7990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34979
Value w8160(const Call& c) { (void)c;     Value g_52360 = c[0]; 
return ({ const Value t114894 = get(g_52360, NM(1255), SITE(77465)); !truthy(t114894) ? t114894 : Value(!truthy(get(g_52360, NM(910), SITE(77466)))); });
}
// function 35230
Value w8214(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_52563 = c[0]; 
return ({ const Value t115373 = self; ({ const Value t115374[] = {a2_52563}; invoke(t115373, NM(833), SITE(77893), t115374, uint32_t(1)); }); });
}
// bike 35574
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value K_52966 = c[0]; Value a2_52967 = c[1]; Value x_52968 = c[2]; Value y_52969 = c[3]; Value m3_52970 = c[4]; Value t_52971 = c[5]; Value line8_52972 = c[6]; 
Value P14_52973 = ({ const Value t115895[] = {K_52966, a2_52967, x_52968, y_52969, m3_52970, line8_52972}; call(G.pen2_1046, undefined, t115895, uint32_t(6)); }); Value q2_52974 = ({ const Value t115896[] = {({ const Value t115897 = get(a2_52967, NM(131), SITE(78167)); truthy(t115897) ? t115897 : TX(931); })}; call(t_52971, undefined, t115896, uint32_t(1)); });
for (Walk t115898(listed({Value((-0.52)), Value(0.52)})); t115898.next();) { Value u_52975 = t115898.now();
{
(void)({ const Value t115899 = get(P14_52973, NM(110), SITE(78168)); invoke(t115899, NM(141), SITE(78169), nullptr, uint32_t(0)); });
(void)({ const Value t115900 = get(P14_52973, NM(110), SITE(78170)); ({ const Value t115901[] = {({ const Value t115902 = P14_52973; ({ const Value t115903[] = {u_52975}; invoke(t115902, NM(90), SITE(78171), t115903, uint32_t(1)); }); }), ({ const Value t115904 = P14_52973; ({ const Value t115905[] = {Value(0.34)}; invoke(t115904, NM(207), SITE(78172), t115905, uint32_t(1)); }); }), Value((0.33 * num(m3_52970))), Value(0.0), Value(G.TAU18_1027)}; invoke(t115900, NM(158), SITE(78173), t115901, uint32_t(5)); }); });
(void)({ Value t115908 = get(P14_52973, NM(110), SITE(78174)); ({ const Value t115907 = ({ const Value t115906[] = {TX(65)}; call(t_52971, undefined, t115906, uint32_t(1)); }); set(t115908, NM(140), t115907, SITE(78175)); t115907; }); });
(void)({ Value t115911 = get(P14_52973, NM(110), SITE(78176)); ({ const Value t115910 = ({ const Value t115909[] = {Value(1.2), Value((0.04 * num(m3_52970)))}; call(G.max8_1023, undefined, t115909, uint32_t(2)); }); set(t115911, NM(144), t115910, SITE(78177)); t115910; }); });
(void)({ const Value t115912 = get(P14_52973, NM(110), SITE(78178)); invoke(t115912, NM(145), SITE(78179), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t115913 = P14_52973; ({ const Value t115914[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_52974, Value(0.04)}; invoke(t115913, NM(204), SITE(78180), t115914, uint32_t(3)); }); });
(void)({ const Value t115915 = P14_52973; ({ const Value t115916[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_52974, Value(0.04)}; invoke(t115915, NM(204), SITE(78181), t115916, uint32_t(3)); }); });
(void)({ const Value t115917 = P14_52973; ({ const Value t115918[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_52974, Value(0.035)}; invoke(t115917, NM(204), SITE(78182), t115918, uint32_t(3)); }); });
(void)({ const Value t115919 = P14_52973; ({ const Value t115920[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_52974}; invoke(t115919, NM(204), SITE(78183), t115920, uint32_t(2)); }); });
(void)({ const Value t115921 = P14_52973; ({ const Value t115922[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t115923[] = {TX(65)}; call(t_52971, undefined, t115923, uint32_t(1)); }), Value(0.035)}; invoke(t115921, NM(204), SITE(78184), t115922, uint32_t(3)); }); });
if (truthy(get(a2_52967, NM(950), SITE(78185)))) {
{
(void)({ const Value t115924 = P14_52973; ({ const Value t115925[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t115926[] = {TX(6554)}; call(t_52971, undefined, t115926, uint32_t(1)); })}; invoke(t115924, NM(212), SITE(78186), t115925, uint32_t(5)); }); });
(void)({ const Value t115927 = P14_52973; ({ const Value t115928[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t115929[] = {TX(6554)}; call(t_52971, undefined, t115929, uint32_t(1)); })}; invoke(t115927, NM(212), SITE(78187), t115928, uint32_t(5)); }); });
}
}
return undefined;
}
// dust 35673
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value K_53038 = c[0]; Value a2_53039 = c[1]; Value x_53040 = c[2]; Value y_53041 = c[3]; Value m3_53042 = c[4]; Value t_53043 = c[5]; 
Value P14_53044 = ({ const Value t116082[] = {K_53038, a2_53039, x_53040, y_53041, m3_53042}; call(G.pen2_1046, undefined, t116082, uint32_t(5)); }); double al_53045 = (1.0 - num(({ const Value t116083[] = {Value(({ Value t116085 = get(a2_53039, NM(104), SITE(78278)); (num(t116085) / num(({ const Value t116084 = get(a2_53039, NM(459), SITE(78279)); truthy(t116084) ? t116084 : Value(1.6); }))); }))}; call(G.clamp5_1028, undefined, t116083, uint32_t(1)); })));
(void)({ const Value t116086 = get(K_53038, NM(110), SITE(78280)); invoke(t116086, NM(54), SITE(78281), nullptr, uint32_t(0)); });
{ double i_53046 = 0.0;
for (; (i_53046 < 7.0); (i_53046 = (i_53046 + 1.0))) {
{
(void)({ const double t116088 = (0.34 * al_53045); set(get(K_53038, NM(110), SITE(78282)), NM(163), Value(t116088), SITE(78283)); t116088; });
(void)({ const Value t116089 = P14_53044; ({ const Value t116090[] = {Value(({ double t116093 = ({ double t116091 = ((i_53046 - 3.0) * 0.22); (t116091 * (1.0 + (num(get(a2_53039, NM(104), SITE(78284))) * 0.5))); }); (t116093 + (0.06 * std::sin(({ double t116092 = (num(get(K_53038, NM(105), SITE(78285))) * 20.0); (t116092 + i_53046); })))); })), Value(({ double t116094 = (0.16 + (0.12 * Jmod(i_53046, 3.0))); (t116094 + (num(get(a2_53039, NM(104), SITE(78286))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_53039, NM(104), SITE(78287)))))), ({ const Value t116095[] = {TX(6557)}; call(t_53043, undefined, t116095, uint32_t(1)); }), Value(false)}; invoke(t116089, NM(215), SITE(78288), t116090, uint32_t(5)); }); });
}
} }
(void)({ const Value t116096 = get(K_53038, NM(110), SITE(78289)); invoke(t116096, NM(61), SITE(78290), nullptr, uint32_t(0)); });
return undefined;
}
// flash 35691
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value K_53055 = c[0]; Value a2_53056 = c[1]; Value x_53057 = c[2]; Value y_53058 = c[3]; Value m3_53059 = c[4]; 
double u_53060 = ({ Value t116108 = get(a2_53056, NM(104), SITE(78300)); Jmod(num(t116108), num(({ const Value t116107 = get(a2_53056, NM(276), SITE(78301)); truthy(t116107) ? t116107 : Value(1.1); }))); });
if ((u_53060 < 0.09)) {
{
Value P14_53061 = ({ const Value t116109[] = {K_53055, a2_53056, x_53057, y_53058, m3_53059}; call(G.pen2_1046, undefined, t116109, uint32_t(5)); });
(void)({ const Value t116110 = P14_53061; ({ const Value t116111[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t116112 = K_53055; ({ const Value t116113[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t116112, NM(198), SITE(78302), t116113, uint32_t(2)); }); }), Value(false)}; invoke(t116110, NM(215), SITE(78303), t116111, uint32_t(5)); }); });
}
}
return undefined;
}
// flag 35754
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value K_53133 = c[0]; Value a2_53134 = c[1]; Value x_53135 = c[2]; Value y_53136 = c[3]; Value m3_53137 = c[4]; Value t_53138 = c[5]; 
Value P14_53139 = ({ const Value t116215[] = {K_53133, a2_53134, x_53135, y_53136, m3_53137}; call(G.pen2_1046, undefined, t116215, uint32_t(5)); });
(void)({ const Value t116216 = P14_53139; ({ const Value t116217[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t116218[] = {TX(1950)}; call(t_53138, undefined, t116218, uint32_t(1)); })}; invoke(t116216, NM(204), SITE(78359), t116217, uint32_t(2)); }); });
(void)({ const Value t116219 = P14_53139; ({ const Value t116220[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_53133, NM(105), SITE(78360))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_53133, NM(105), SITE(78361))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t116221[] = {({ const Value t116222 = get(a2_53134, NM(131), SITE(78362)); truthy(t116222) ? t116222 : TX(829); })}; call(t_53138, undefined, t116221, uint32_t(1)); }), Value(false)}; invoke(t116219, NM(250), SITE(78363), t116220, uint32_t(3)); }); });
return undefined;
}
// function 41892
Value w8446(const Call& c) { Globals& G = *now_; (void)c;     Value d_53824 = c[0]; Value i_53825 = c[1]; 
return made(SHAPE(1449), {i_53825, Value((num(get(d_53824, NM(11), SITE(79548))) / 100.0)), Value((num(get(d_53824, NM(407), SITE(79549))) / 100.0)), Value((num(get(d_53824, NM(1100), SITE(79550))) / 100.0)), Value((num(element(get(d_53824, NM(483), SITE(79551)), 0.0)) / 100.0)), Value((num(element(get(d_53824, NM(483), SITE(79552)), 1.0)) / 100.0)), ({ const Value t117903 = get(d_53824, NM(557), SITE(79553)); ({ const Value t117904[] = {Value(function(w8447, "", 1, {}, 2))}; invoke(t117903, NM(41), SITE(79554), t117904, uint32_t(1)); }); }), ({ const Value t117905 = get(d_53824, NM(1031), SITE(79555)); ({ const Value t117906[] = {Value(function(w8448, "", 1, {}, 2))}; invoke(t117905, NM(41), SITE(79556), t117906, uint32_t(1)); }); }), made(SHAPE(73), {Value((num(element(get(d_53824, NM(225), SITE(79557)), 0.0)) / 100.0)), Value((num(element(get(d_53824, NM(225), SITE(79558)), 1.0)) / 100.0))}), made(SHAPE(73), {Value((num(element(get(d_53824, NM(530), SITE(79559)), 0.0)) / 100.0)), Value((num(element(get(d_53824, NM(530), SITE(79560)), 1.0)) / 100.0))}), made(SHAPE(73), {Value((num(element(get(d_53824, NM(1748), SITE(79561)), 0.0)) / 100.0)), Value((num(element(get(d_53824, NM(1748), SITE(79562)), 1.0)) / 100.0))}), (truthy(get(d_53824, NM(909), SITE(79567))) ? made(SHAPE(1450), {Value((num(element(get(d_53824, NM(909), SITE(79563)), 0.0)) / 100.0)), Value((num(element(get(d_53824, NM(909), SITE(79564)), 1.0)) / 100.0)), Value((num(element(get(d_53824, NM(909), SITE(79565)), 2.0)) / 100.0)), element(get(d_53824, NM(909), SITE(79566)), 3.0)}) : null), ({ const Value t117907 = get(d_53824, NM(748), SITE(79568)); truthy(t117907) ? t117907 : Value(0.0); }), Value((truthy(get(d_53824, NM(748), SITE(79575))) ? (({ double t117911 = ({ Value t117908 = element(get(d_53824, NM(483), SITE(79569)), 1.0); (num(t117908) * std::cos(num(get(d_53824, NM(748), SITE(79570))))); }); (t117911 - ({ double t117910 = ({ Value t117909 = element(get(d_53824, NM(909), SITE(79571)), 1.0); (num(t117909) - num(element(element(get(d_53824, NM(557), SITE(79572)), 0.0), 1.0))); }); (t117910 * std::sin(num(get(d_53824, NM(748), SITE(79573))))); })); }) / 100.0) : (num(element(get(d_53824, NM(483), SITE(79574)), 1.0)) / 100.0))), Value((num(({ const Value t117912 = global(NM(39), SITE(79576)); ({ Arr* t117913 = array(2); t117913->push(element(get(d_53824, NM(483), SITE(79577)), 0.0)); spread(t117913, (truthy(get(d_53824, NM(748), SITE(79581))) ? ({ const Value t117917 = ({ Arr* t117914 = array(1); spread(t117914, ({ const Value t117915 = get(d_53824, NM(906), SITE(79578)); ({ const Value t117916[] = {regex(TX(4413), "g")}; invoke(t117915, NM(2215), SITE(79579), t117916, uint32_t(1)); }); })); Value{t117914}; }); ({ const Value t117918[] = {Value(function(w8449, "", 1, {d_53824}, 2))}; invoke(t117917, NM(41), SITE(79580), t117918, uint32_t(1)); }); }) : Value(array()))); const Value t117913r = invoke(t117912, NM(259), SITE(79582), t117913->a, uint32_t(t117913->n)); keep(t117913); t117913r; }); })) / 100.0)), Value(!!truthy(get(d_53824, NM(1028), SITE(79583)))), Value(!!truthy(get(d_53824, NM(2282), SITE(79584)))), Value((({ Value t117919 = get(d_53824, NM(407), SITE(79585)); Jmax(num(t117919), num((truthy(get(d_53824, NM(1028), SITE(79587))) ? add(element(get(d_53824, NM(1028), SITE(79586)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), get(d_53824, NM(236), SITE(79588)), made(SHAPE(73), {Value((num(element(element(G.SEAT2_1148, i_53825), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1148, i_53825), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1148, i_53825), 2.0), null) ? null : made(SHAPE(1451), {Value((num(element(element(G.SEAT2_1148, i_53825), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1148, i_53825), 3.0)) / 100.0))}))});
}
// gears 43274
Value w8515(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1395;
}
// keep 43378
Value w8555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_53906 = c[0]; Value k_53907 = c[1]; Value f3_53908 = c[2]; Value most_53909 = c[3]; 
Value v_53910 = ({ const Value t118119 = m3_53906; ({ const Value t118120[] = {k_53907}; invoke(t118119, NM(159), SITE(79708), t118120, uint32_t(1)); }); });
if (({ Value t118121 = v_53910; equal(t118121, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_53906, NM(160), SITE(79709)), most_53909, 1)) {
(void)({ const Value t118122 = m3_53906; invoke(t118122, NM(161), SITE(79710), nullptr, uint32_t(0)); });
}
(void)({ const Value t118123 = m3_53906; ({ const Value t118124[] = {k_53907, (v_53910 = call(f3_53908, undefined, nullptr, uint32_t(0)))}; invoke(t118123, NM(162), SITE(79711), t118124, uint32_t(2)); }); });
}
}
return v_53910;
}
// function 44411
Value w8704(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_54906 = c.fn->held_()[0]; const Value s1_54907 = c.fn->held_()[1]; const double sa_54904 = num(c.fn->held_()[2]); const double ca_54903 = num(c.fn->held_()[3]); const Value k_54905 = c.fn->held_()[4]; const Value s2_54899 = c.fn->held_()[5]; const Value ph_54900 = c.fn->held_()[6]; const double feather2_54908 = num(c.fn->held_()[7]);  Value U2_54909 = c[0]; Value Z6_54910 = c[1]; Value lod_54911 = c[2]; 
Value m3_54912 = ({ const Value t119646[] = {add(Value((num(U2_54909) * 0.1)), s0_54906), add(Value((num(Z6_54910) * 0.1)), s1_54907)}; call(G.fb_1220, undefined, t119646, uint32_t(2)); }); Value m22_54913 = ({ const Value t119647[] = {add(Value((num(U2_54909) * 0.5)), s1_54907), add(Value((num(Z6_54910) * 0.3)), s0_54906)}; call(G.fb_1220, undefined, t119647, uint32_t(2)); }); double y_54914 = ({ double t119648 = (num(U2_54909) * sa_54904); (t119648 + (num(Z6_54910) * ca_54903)); }); double x_54915 = (({ double t119650 = ({ double t119649 = (num(U2_54909) * ca_54903); (t119649 - (num(Z6_54910) * sa_54904)); }); (t119650 + (0.07 * num(m3_54912))); }) * num(k_54905));
double q2_54916 = 0.0;
{ double j_54917 = (-1.0);
for (; (j_54917 < 2.0); (j_54917 = (j_54917 + 1.0))) {
{
double i_54918 = (std::floor(x_54915) + j_54917); Value on13_54919 = ({ const Value t119652[] = {s2_54899, Value(31.0), Value(i_54918)}; call(G.hash_29, undefined, t119652, uint32_t(3)); });
if (less(on13_54919, Value(0.1), 0)) {
continue;
}
double e_54920 = (((x_54915 - i_54918) - 0.5) - (0.3 * (num(({ const Value t119653[] = {s2_54899, Value(33.0), Value(i_54918)}; call(G.hash_29, undefined, t119653, uint32_t(3)); })) - 0.5))); double wd_54921 = (0.13 + (0.15 * num(({ const Value t119654[] = {s2_54899, Value(32.0), Value(i_54918)}; call(G.hash_29, undefined, t119654, uint32_t(3)); })))); Value sh3_54922 = ({ Value t119657 = ({ const Value t119655[] = {Value((((y_54914 * 0.15) + (num(on13_54919) * 7.7)) + (0.12 * e_54920))), Value(({ double t119656 = (num(on13_54919) * 3.3); (t119656 + (num(ph_54900) * 0.003)); }))}; call(G.fb_1220, undefined, t119655, uint32_t(2)); }); add(t119657, Value((0.35 * num(m22_54913)))); }); Value bar3_54923 = ({ const Value t119658[] = {Value((((y_54914 + ((feather2_54908 * e_54920) * 0.7)) * 0.95) + (num(on13_54919) * 5.0))), add(Value((x_54915 * 0.1)), s1_54907)}; call(G.fb_1220, undefined, t119658, uint32_t(2)); }); Value th_54924 = ({ const Value t119659[] = {add(Value(((y_54914 + ((feather2_54908 * e_54920) * 1.2)) * 2.3)), on13_54919), add(Value((e_54920 * 0.3)), s0_54906)}; call(G.fb_1220, undefined, t119659, uint32_t(2)); }); double v_54925 = ((e_54920 + (0.1 * num(m22_54913))) / wd_54921);
(void)(q2_54916 = ({ double t119665 = q2_54916; (t119665 + ({ double t119664 = (std::exp((((-v_54925) * v_54925) * 1.1)) * num(({ const Value t119660[] = {sh3_54922, Value((-0.55)), Value(0.12)}; call(G.ease_28, undefined, t119660, uint32_t(3)); }))); (t119664 * num(({ const Value t119661[] = {Value(({ double t119663 = (0.62 + (num(({ const Value t119662[] = {Value(0.15), Value(0.85), lod_54911}; call(G.mix_26, undefined, t119662, uint32_t(3)); })) * num(bar3_54923))); (t119663 + ((0.6 * num(th_54924)) * num(lod_54911))); }))}; call(G.clamp_25, undefined, t119661, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1222 = Value((1.0 - std::exp(((-1.5) * q2_54916)))));
(void)(G.H2_1223 = Value(0.0));
(void)(G.O_1224 = Value((0.2 * (1.0 - num(G.A_1222)))));
return undefined;
}
// puddle 45988
Value w8765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_55245 = c[0]; 
Value r_55246 = ({ const Value t120877[] = {get(self, NM(86), SITE(81265)), Value(2101.0), i_55245}; call(G.hash_29, undefined, t120877, uint32_t(3)); }); double a2_55247 = ({ double t120879 = (num(i_55245) * 26.0); (t120879 + (20.0 * num(({ const Value t120878[] = {get(self, NM(86), SITE(81266)), Value(2102.0), i_55245}; call(G.hash_29, undefined, t120878, uint32_t(3)); })))); }); double len_55248 = (2.2 + (7.0 * Jpow(num(({ const Value t120880[] = {get(self, NM(86), SITE(81267)), Value(2103.0), i_55245}; call(G.hash_29, undefined, t120880, uint32_t(3)); })), 2.0)));
return listed({Value(a2_55247), Value((a2_55247 + len_55248)), Value((0.6 + (9.0 * num(r_55246))))});
}
// frac2 47136
Value w8863(const Call& c) { (void)c;     Value x_55758 = c[0]; 
return Value((num(x_55758) - std::floor(num(x_55758))));
}
// wide4 47801
double f8914(Value z_56308, Value box10_56293, double E2_56299, Value f3_56294) { 
return ((({ Value t123533 = get(box10_56293, NM(30), SITE(83505)); (num(t123533) * num(add(z_56308, Value(E2_56299)))); }) / num(f3_56294)) + 6.0);
}
// engineSize 48332
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value place8_56774 = c[0]; 
Value i_56775 = ({ const Value t124273[] = {place8_56774}; call(G.engineOf_162, undefined, t124273, uint32_t(1)); }); const Value t124275 = listOf(({ const Value t124274 = element(G.ENGINES_1352, i_56775); truthy(t124274) ? t124274 : listed({Value(4.0), TX(1604)}); })); Value n3_56776 = element(t124275, 0.0); Value k_56777 = element(t124275, 1.0); Value across2_56778 = element(t124275, 2.0); Value bank6_56779 = ((equal(k_56777, TX(1605)) || equal(k_56777, TX(1606))) ? Value((num(n3_56776) / 2.0)) : n3_56776);
return (truthy(({ const Value t124276 = across2_56778; !truthy(t124276) ? t124276 : Value(equal(k_56777, TX(1604))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_56777, TX(1624)) ? listed({Value((0.26 + (0.13 * num(n3_56776)))), Value(0.46)}) : (equal(k_56777, TX(1606)) ? listed({Value((0.3 + (0.12 * num(bank6_56779)))), Value(0.4)}) : (equal(k_56777, TX(38)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_56777, TX(1605)) ? listed({Value((truthy(across2_56778) ? 0.5 : (0.26 + (0.115 * num(bank6_56779))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank6_56779)))), Value(0.6)}))))));
}
// gearbox 48427
Value w8968(const Call& c) { Globals& G = *now_; (void)c;     Value p_56780 = c[0]; Value t124277 = c[1]; if (t124277.undef()) t124277 = Value(object()); Value s2_56781 = t124277; 
if (truthy(get(s2_56781, NM(98), SITE(84015)))) {
{
(void)({ const Value t124278 = p_56780; ({ const Value t124279[] = {TX(6718), ({ const Value t124280 = p_56780; ({ const Value t124281[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(6719)}), listed({Value(1.0), TX(1615)})}; invoke(t124280, NM(201), SITE(84016), t124281, uint32_t(6)); }); })}; invoke(t124278, NM(768), SITE(84017), t124279, uint32_t(2)); }); });
(void)({ const Value t124282 = p_56780; ({ const Value t124283[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1608)}; invoke(t124282, NM(94), SITE(84018), t124283, uint32_t(4)); }); });
(void)({ const Value t124284 = p_56780; ({ const Value t124285[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1612)}; invoke(t124284, NM(94), SITE(84019), t124285, uint32_t(4)); }); });
(void)({ const Value t124286 = p_56780; ({ const Value t124287[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1619)}; invoke(t124286, NM(108), SITE(84020), t124287, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t124288 = p_56780; ({ const Value t124289[] = {TX(6720), ({ const Value t124290 = p_56780; ({ const Value t124291[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(6719)}), listed({Value(1.0), TX(1615)})}; invoke(t124290, NM(201), SITE(84021), t124291, uint32_t(6)); }); })}; invoke(t124288, NM(768), SITE(84022), t124289, uint32_t(2)); }); });
(void)({ const Value t124292 = p_56780; ({ const Value t124293[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1337}; invoke(t124292, NM(108), SITE(84023), t124293, uint32_t(5)); }); });
for (Walk t124294(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t124294.next();) { Value a2_56782 = t124294.now();
(void)({ const Value t124295 = p_56780; ({ const Value t124296[] = {listed({listed({a2_56782, Value(0.09)}), listed({a2_56782, Value(0.28)})}), TX(6721), Value(0.01)}; invoke(t124295, NM(168), SITE(84024), t124296, uint32_t(3)); }); });
}
(void)({ const Value t124297 = p_56780; ({ const Value t124298[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1619)}; invoke(t124297, NM(108), SITE(84025), t124298, uint32_t(5)); }); });
(void)({ const Value t124299 = p_56780; ({ const Value t124300[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1337, Value(0.016)}; invoke(t124299, NM(223), SITE(84026), t124300, uint32_t(3)); }); });
(void)({ const Value t124301 = p_56780; ({ const Value t124302[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1342}; invoke(t124301, NM(94), SITE(84027), t124302, uint32_t(4)); }); });
}
}
if (truthy(get(s2_56781, NM(350), SITE(84028)))) {
{
double X_56783 = (truthy(get(s2_56781, NM(98), SITE(84029))) ? 0.2 : 0.3);
(void)({ const Value t124303 = p_56780; ({ const Value t124304[] = {Value(X_56783), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1337}; invoke(t124303, NM(108), SITE(84030), t124304, uint32_t(5)); }); });
}
}
return undefined;
}
// function 48609
Value w8990(const Call& c) { (void)c;     Value p2_56855 = c[0]; 
return ({ const Value t124583 = p2_56855; ({ const Value t124584[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(6757), TX(6758)}; invoke(t124583, NM(108), SITE(84174), t124584, uint32_t(6)); }); });
}
// dog 48770
Value w9010(const Call& c) { (void)c;     Value p_56932 = c[0]; Value t124848 = c[1]; if (t124848.undef()) t124848 = Value(object()); Value s2_56933 = t124848; 
Value f3_56934 = TX(6815); Value d_56935 = TX(6816); Value w_56936 = TX(6817); Value t_56937 = ({ const Value t124849 = get(s2_56933, NM(104), SITE(84319)); truthy(t124849) ? t124849 : Value(0.0); }); double br_56938 = (std::sin((num(t_56937) * 2.1)) * 0.008); double tail3_56939 = (truthy(get(s2_56933, NM(733), SITE(84321))) ? ({ double t124850 = (std::sin((num(t_56937) * 15.0)) * 0.12); (t124850 * num(get(s2_56933, NM(733), SITE(84320)))); }) : 0.0);
if ((equal(get(s2_56933, NM(1686), SITE(84322)), TX(52)) || equal(get(s2_56933, NM(1686), SITE(84323)), TX(857)))) {
{
if (equal(get(s2_56933, NM(1686), SITE(84324)), TX(857))) {
{
(void)({ const Value t124851 = p_56932; ({ const Value t124852[] = {glue({TX(6818), Value((0.04 + tail3_56939)), TX(6819), Value((0.1 + tail3_56939))}), Value(0.0), f3_56934, Value(0.035)}; invoke(t124851, NM(768), SITE(84325), t124852, uint32_t(4)); }); });
(void)({ const Value t124853 = p_56932; ({ const Value t124854[] = {TX(6820), f3_56934}; invoke(t124853, NM(768), SITE(84326), t124854, uint32_t(2)); }); });
(void)({ const Value t124855 = p_56932; ({ const Value t124856[] = {TX(6821), w_56936, Value(0.0)}; invoke(t124855, NM(768), SITE(84327), t124856, uint32_t(3)); }); });
(void)({ const Value t124857 = p_56932; ({ const Value t124858[] = {Value(0.12), Value(0.55), Value(function(w9011, "", 1, {s2_56933, f3_56934, d_56935, w_56936}, 2)), Value((truthy(get(s2_56933, NM(616), SITE(84328))) ? 0.35 : 0.0))}; invoke(t124857, NM(410), SITE(84329), t124858, uint32_t(4)); }); });
return undefined;
}
}
Value a2_56940 = ({ const Value t124859 = get(s2_56933, NM(93), SITE(84330)); truthy(t124859) ? t124859 : Value(0.0); });
for (Walk t124860(listed({listed({Value((-0.24)), Value(0.4), d_56935}), listed({Value(0.17), Value(1.9), d_56935}), listed({Value((-0.19)), Value(3.5), f3_56934}), listed({Value(0.22), Value(5.0), f3_56934})})); t124860.next();) { const Value t124861 = listOf(t124860.now()); Value x_56942 = element(t124861, 0.0); Value q2_56943 = element(t124861, 1.0); Value c2_56944 = element(t124861, 2.0);
{
double S37_56945 = (std::sin(num(add(a2_56940, q2_56943))) * 0.1);
(void)({ const Value t124862 = p_56932; ({ const Value t124863[] = {listed({listed({x_56942, Value(0.28)}), listed({Value((num(add(x_56942, Value((S37_56945 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_56942, Value(S37_56945)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_56940, q2_56943)))) * 0.04)))})}), c2_56944, Value(0.045)}; invoke(t124862, NM(223), SITE(84331), t124863, uint32_t(3)); }); });
}
}
(void)({ const Value t124864 = p_56932; ({ const Value t124865[] = {glue({TX(6822), Value((0.46 + tail3_56939)), TX(6823), Value((0.55 + tail3_56939))}), Value(0.0), f3_56934, Value(0.035)}; invoke(t124864, NM(768), SITE(84332), t124865, uint32_t(4)); }); });
(void)({ const Value t124866 = p_56932; ({ const Value t124867[] = {TX(6824), f3_56934}; invoke(t124866, NM(768), SITE(84333), t124867, uint32_t(2)); }); });
(void)({ const Value t124868 = p_56932; ({ const Value t124869[] = {TX(6825), w_56936, Value(0.0)}; invoke(t124868, NM(768), SITE(84334), t124869, uint32_t(3)); }); });
(void)({ const Value t124870 = p_56932; ({ const Value t124871[] = {Value(0.33), Value(0.47), Value(function(w9012, "", 1, {s2_56933, f3_56934, d_56935, w_56936}, 2)), Value((truthy(get(s2_56933, NM(429), SITE(84335))) ? (-0.6) : 0.0))}; invoke(t124870, NM(410), SITE(84336), t124871, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t124872 = p_56932; ({ const Value t124873[] = {glue({TX(6826), Value((0.04 + (tail3_56939 * 0.6))), TX(6827), Value((0.1 + tail3_56939))}), Value(0.0), f3_56934, Value(0.04)}; invoke(t124872, NM(768), SITE(84337), t124873, uint32_t(4)); }); });
(void)({ const Value t124874 = p_56932; ({ const Value t124875[] = {glue({TX(6828), Value((0.2 + br_56938)), TX(1630), Value((0.24 + br_56938)), TX(6829), Value((0.25 + br_56938)), TX(6830)}), f3_56934}; invoke(t124874, NM(768), SITE(84338), t124875, uint32_t(2)); }); });
(void)({ const Value t124876 = p_56932; ({ const Value t124877[] = {glue({TX(6831)}), f3_56934}; invoke(t124876, NM(768), SITE(84339), t124877, uint32_t(2)); }); });
(void)({ const Value t124878 = p_56932; ({ const Value t124879[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_56936, Value(0.045)}; invoke(t124878, NM(223), SITE(84340), t124879, uint32_t(3)); }); });
if (equal(get(s2_56933, NM(1686), SITE(84341)), TX(781))) {
(void)({ const Value t124880 = p_56932; ({ const Value t124881[] = {Value(0.55), Value(0.25), Value(function(w9013, "", 1, {s2_56933, f3_56934, d_56935, w_56936}, 2))}; invoke(t124880, NM(410), SITE(84342), t124881, uint32_t(3)); }); });
} else {
(void)({ const Value t124882 = p_56932; ({ const Value t124883[] = {Value(0.56), Value(0.1), Value(function(w9014, "", 1, {s2_56933, f3_56934, d_56935, w_56936}, 2)), Value((-0.12))}; invoke(t124882, NM(410), SITE(84343), t124883, uint32_t(4)); }); });
}
return undefined;
}
// function 48831
Value w9020(const Call& c) { Globals& G = *now_; (void)c;     Value p2_56970 = c[0]; 
return ({ const Value t124957[] = {p2_56970, made(SHAPE(568), {TX(3765)})}; call(G.mug_1372, undefined, t124957, uint32_t(2)); });
}
// function 48888
Value w9041(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_56997 = c.fn->held_()[0]; const Value r_56994 = c.fn->held_()[1];  Value p2_56998 = c[0]; 
if (equal(n3_56997, Value(0.0))) {
(void)({ const Value t125025 = p2_56998; ({ const Value t125026[] = {({ const Value t125027[] = {r_56994}; call(G.hex2_1408, undefined, t125027, uint32_t(1)); }), TX(1644), G.INK4_1401, Value(0.003)}; invoke(t125025, NM(584), SITE(84421), t125026, uint32_t(4)); }); });
}
if (equal(n3_56997, Value(1.0))) {
{
(void)({ const Value t125028 = p2_56998; ({ const Value t125029[] = {Value(0.0), Value(0.0), r_56994, TX(1618), G.INK4_1401, Value(0.003)}; invoke(t125028, NM(94), SITE(84422), t125029, uint32_t(6)); }); });
(void)({ const Value t125030 = p2_56998; ({ const Value t125031[] = {({ const Value t125032[] = {Value((num(r_56994) * 0.48))}; call(G.hex2_1408, undefined, t125032, uint32_t(1)); }), TX(4205), Value(0.0)}; invoke(t125030, NM(584), SITE(84423), t125031, uint32_t(3)); }); });
}
}
if (equal(n3_56997, Value(2.0))) {
{
(void)({ const Value t125033 = p2_56998; ({ const Value t125034[] = {Value(0.0), Value(0.0), r_56994, TX(1643), G.INK4_1401, Value(0.003)}; invoke(t125033, NM(94), SITE(84424), t125034, uint32_t(6)); }); });
(void)({ const Value t125035 = p2_56998; ({ const Value t125036[] = {listed({listed({Value(((-num(r_56994)) * 0.7)), Value(((-num(r_56994)) * 0.3))}), listed({Value((num(r_56994) * 0.7)), Value((num(r_56994) * 0.3))})}), TX(4208), Value((num(r_56994) * 0.34))}; invoke(t125035, NM(168), SITE(84425), t125036, uint32_t(3)); }); });
}
}
if (equal(n3_56997, Value(3.0))) {
{
(void)({ const Value t125037 = p2_56998; ({ const Value t125038[] = {Value(0.0), Value(0.0), Value((num(r_56994) * 0.6)), TX(4206), G.INK4_1401, Value(0.003)}; invoke(t125037, NM(94), SITE(84426), t125038, uint32_t(6)); }); });
for (Walk t125039(listed({Value((-1.0)), Value(1.0)})); t125039.next();) { Value d_56999 = t125039.now();
(void)({ const Value t125040 = p2_56998; ({ const Value t125041[] = {Value(((num(d_56999) * num(r_56994)) * 1.12)), Value((num(r_56994) * 0.3)), Value((num(r_56994) * 0.7)), Value((num(r_56994) * 0.45)), TX(4207), G.INK4_1401, Value(0.003)}; invoke(t125040, NM(599), SITE(84427), t125041, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 49083
Value w9058(const Call& c) { Globals& G = *now_; (void)c;   const Value o_57047 = c.fn->held_()[0];  Value p3_57050 = c[0]; 
(void)({ const Value t125125 = p3_57050; ({ const Value t125126[] = {TX(6897), ({ const Value t125127 = get(o_57047, NM(1003), SITE(84472)); truthy(t125127) ? t125127 : TX(6898); }), G.INK4_1401, Value(0.012)}; invoke(t125125, NM(768), SITE(84473), t125126, uint32_t(4)); }); });
for (Walk t125128(listed({Value((-0.3)), Value(0.3)})); t125128.next();) { Value a2_57051 = t125128.now();
(void)({ const Value t125129 = p3_57050; ({ const Value t125130[] = {listed({listed({a2_57051, Value((-0.02))}), listed({a2_57051, Value(0.085)})}), TX(1657), Value(0.012)}; invoke(t125129, NM(168), SITE(84474), t125130, uint32_t(3)); }); });
}
return undefined;
}
// step 49792
Value w9107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_57215 = c[0]; Value T4_57216 = c[1]; const Value t125462 = c[2]; needObject(t125462); Value own8_57217 = get(t125462, NM(74), SITE(84653)); Value vel_57218 = get(t125462, NM(1386), SITE(84654)); Value zMe_57219 = get(t125462, NM(1385), SITE(84655)); Value len_57220 = get(t125462, NM(11), SITE(84656)); Value off3_57221 = get(t125462, NM(835), SITE(84657)); Value white2_57222 = get(t125462, NM(307), SITE(84658)); Value t125463 = get(t125462, NM(1289), SITE(84659)); if (t125463.undef()) t125463 = Value(0.0); Value hard_57223 = t125463; 
Value t_57224 = get(K_57215, NM(105), SITE(84660)); double dt_57225 = (equal(get(self, NM(104), SITE(84662)), null) ? 0.0 : (num(t_57224) - num(get(self, NM(104), SITE(84661)))));
(void)({ const Value t125464 = t_57224; set(self, NM(104), t125464, SITE(84663)); t125464; });
if (((dt_57225 < 0.0) || (dt_57225 > 0.4))) {
{
(void)({ const double t125465 = 0.0; set(get(self, NM(168), SITE(84664)), NM(7), Value(t125465), SITE(84665)); t125465; });
(void)({ const Value t125466 = get(self, NM(2650), SITE(84666)); invoke(t125466, NM(161), SITE(84667), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_57225)) {
return undefined;
}
const Value t125467 = K_57215; needObject(t125467); Value world_57226 = get(t125467, NM(101), SITE(84668)); Value here3_57227 = get(t125467, NM(102), SITE(84669)); Value land_57228 = get(world_57226, NM(63), SITE(84670)); Value wet6_57229 = ({ const Value t125468 = get(here3_57227, NM(468), SITE(84671)); truthy(t125468) ? t125468 : Value(0.0); }); Value wind_57230 = ({ const Value t125473 = ({ const Value t125472 = ({ Value t125470; t125470 = ({ const Value t125471 = get(here3_57227, NM(245), SITE(84672)); if (t125471.none()) goto L125469; get(t125471, NM(881), SITE(84673)); }); L125469: t125470; }); !t125472.none() ? t125472 : get(here3_57227, NM(245), SITE(84674)); }); !t125473.none() ? t125473 : Value(0.0); });
bool air_57231 = !truthy(({ const Value t125476 = get(land_57228, NM(867), SITE(84675)); !truthy(t125476) ? t125476 : Value(!truthy(({ const Value t125474 = land_57228; ({ const Value t125475[] = {world_57226, own8_57217}; invoke(t125474, NM(867), SITE(84676), t125475, uint32_t(2)); }); }))); })); double G15_57232 = (air_57231 ? 9.81 : 1.62);
{ Value i_57234 = lengthOf(get(self, NM(168), SITE(84677)), SITE(84678));
for (; truthy(({ const double t125478 = num(i_57234); i_57234 = Value((t125478 - 1.0)); t125478; })); ) {
{
Value p_57235 = ({ Value t125479 = get(self, NM(168), SITE(84679)); element(t125479, i_57234); });
(void)({ const Value t125480 = p_57235; const Value t125482 = get(t125480, NM(104), SITE(84680)); const Value t125483 = add(t125482, Value(dt_57225)); set(t125480, NM(104), t125483, SITE(84681)); t125483; });
if (({ Value t125484 = get(p_57235, NM(104), SITE(84682)); less(t125484, get(p_57235, NM(65), SITE(84683)), 1); })) {
{
(void)({ Value t125488 = get(self, NM(168), SITE(84686)); Value t125489 = i_57234; ({ const Value t125487 = ({ const Value t125485 = get(self, NM(168), SITE(84684)); ({ const Value t125486[] = {Value((-1.0))}; invoke(t125485, NM(6), SITE(84685), t125486, uint32_t(1)); }); }); put(t125488, t125489, t125487); t125487; }); });
(void)({ const Value t125490 = get(self, NM(168), SITE(84687)); invoke(t125490, NM(188), SITE(84688), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_57235, NM(1289), SITE(84689)))) {
{
(void)({ const Value t125491 = p_57235; const Value t125493 = get(t125491, NM(33), SITE(84690)); const double t125494 = (num(t125493) - (G15_57232 * dt_57225)); set(t125491, NM(33), Value(t125494), SITE(84691)); t125494; });
if (air_57231) {
(void)({ const Value t125495 = p_57235; const Value t125497 = get(t125495, NM(0), SITE(84692)); const double t125498 = (num(t125497) * std::exp(((-dt_57225) * 0.7))); set(t125495, NM(0), Value(t125498), SITE(84693)); t125498; });
}
(void)({ const Value t125499 = p_57235; const Value t125501 = get(t125499, NM(90), SITE(84694)); const Value t125502 = add(t125501, Value((num(get(p_57235, NM(0), SITE(84695))) * dt_57225))); set(t125499, NM(90), t125502, SITE(84696)); t125502; });
(void)({ const Value t125503 = p_57235; const Value t125505 = get(t125503, NM(167), SITE(84697)); const Value t125506 = add(t125505, Value((num(get(p_57235, NM(33), SITE(84698))) * dt_57225))); set(t125503, NM(167), t125506, SITE(84699)); t125506; });
if (less(get(p_57235, NM(167), SITE(84700)), Value(0.0), 2)) {
{
(void)({ Value t125510 = get(self, NM(168), SITE(84703)); Value t125511 = i_57234; ({ const Value t125509 = ({ const Value t125507 = get(self, NM(168), SITE(84701)); ({ const Value t125508[] = {Value((-1.0))}; invoke(t125507, NM(6), SITE(84702), t125508, uint32_t(1)); }); }); put(t125510, t125511, t125509); t125509; }); });
(void)({ const Value t125512 = get(self, NM(168), SITE(84704)); invoke(t125512, NM(188), SITE(84705), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_57236 = std::exp(((-dt_57225) * 2.6)); double w_57237 = ({ double t125514 = (num(wind_57230) * 0.8); (t125514 * num(({ const Value t125513[] = {Value((num(get(p_57235, NM(167), SITE(84706))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp9_1441, undefined, t125513, uint32_t(3)); }))); });
(void)({ const double t125515 = (w_57237 + ((num(get(p_57235, NM(0), SITE(84707))) - w_57237) * e_57236)); set(p_57235, NM(0), Value(t125515), SITE(84708)); t125515; });
(void)({ const Value t125516 = p_57235; const Value t125518 = get(t125516, NM(33), SITE(84709)); const double t125519 = (num(t125518) * std::exp(((-dt_57225) * 2.2))); set(t125516, NM(33), Value(t125519), SITE(84710)); t125519; });
(void)({ const Value t125520 = p_57235; const Value t125522 = get(t125520, NM(90), SITE(84711)); const Value t125523 = add(t125522, Value((num(get(p_57235, NM(0), SITE(84712))) * dt_57225))); set(t125520, NM(90), t125523, SITE(84713)); t125523; });
(void)({ const Value t125524 = p_57235; const Value t125526 = get(t125524, NM(167), SITE(84714)); const Value t125527 = add(t125526, Value((num(get(p_57235, NM(33), SITE(84715))) * dt_57225))); set(t125524, NM(167), t125527, SITE(84716)); t125527; });
(void)({ const Value t125528 = p_57235; const Value t125530 = get(t125528, NM(108), SITE(84717)); const Value t125531 = add(t125530, Value((truthy(get(p_57235, NM(1400), SITE(84723))) ? ((({ Value t125533 = get(p_57235, NM(1400), SITE(84718)); (num(t125533) * Jmax(0.0, (1.0 - ({ Value t125532 = get(p_57235, NM(108), SITE(84719)); (num(t125532) / num(get(p_57235, NM(356), SITE(84720)))); })))); }) + 0.12) * dt_57225) : ({ double t125534 = (dt_57225 * (0.95 + (0.8 * num(get(p_57235, NM(201), SITE(84721)))))); (t125534 * std::exp(((-num(get(p_57235, NM(104), SITE(84722)))) * 0.9))); })))); set(t125528, NM(108), t125531, SITE(84724)); t125531; });
}
}
}
} }
if (truthy(({ const Value t125535 = get(here3_57227, NM(432), SITE(84725)); !truthy(t125535) ? t125535 : Value(!truthy(white2_57222)); }))) {
return undefined;
}
Value cars6_57233 = ({ Arr* t125536 = array(2); spread(t125536, get(T4_57216, NM(168), SITE(84726))); t125536->push(null); Value{t125536}; });
for (Walk t125537(cars6_57233); t125537.next();) { Value o_57238 = t125537.now();
{
if (truthy(({ const Value t125540 = o_57238; !truthy(t125540) ? t125540 : ({ const Value t125539 = ({ const Value t125538 = get(o_57238, NM(502), SITE(84727)); truthy(t125538) ? t125538 : Value((std::fabs((num(get(o_57238, NM(64), SITE(84728))) - num(own8_57217))) > 70.0)); }); truthy(t125539) ? t125539 : Value(equal(get(o_57238, NM(117), SITE(84729)), TX(1954))); }); }))) {
continue;
}
Value v_57239 = (truthy(o_57238) ? Value(({ Value t125541 = get(o_57238, NM(150), SITE(84730)); (num(t125541) * num(get(o_57238, NM(96), SITE(84731)))); })) : vel_57218); double a2_57240 = std::fabs(num(v_57239));
if (!(a2_57240 >= 3.0)) {
continue;
}
Value s2_57241 = (truthy(o_57238) ? get(o_57238, NM(64), SITE(84732)) : own8_57217); double dir_57242 = Jsign(num(v_57239)); Value L3_57243 = (truthy(o_57238) ? ({ const Value t125542 = get(o_57238, NM(11), SITE(84733)); truthy(t125542) ? t125542 : Value(4.5); }) : len_57220); Value out9_57244 = (truthy(o_57238) ? ({ const Value t125543 = get(o_57238, NM(1273), SITE(84734)); truthy(t125543) ? t125543 : Value(0.0); }) : get(get(T4_57216, NM(814), SITE(84735)), NM(1273), SITE(84736))); Value z_57245 = (truthy(o_57238) ? ({ const Value t125544 = world_57226; ({ const Value t125545[] = {get(o_57238, NM(64), SITE(84737)), get(o_57238, NM(6), SITE(84738)), get(o_57238, NM(96), SITE(84739))}; invoke(t125544, NM(88), SITE(84740), t125545, uint32_t(3)); }); }) : zMe_57219); Value id_57246 = ({ const Value t125546 = o_57238; truthy(t125546) ? t125546 : self; }); Value made4_57247 = (truthy(({ Value t125550; t125550 = ({ const Value t125551 = get(world_57226, NM(1716), SITE(84742)); if (t125551.none()) goto L125549; get(t125551, NM(20), SITE(84743)); }); L125549: t125550; })) ? TX(5) : ({ const Value t125547 = world_57226; ({ const Value t125548[] = {s2_57241}; invoke(t125547, NM(20), SITE(84741), t125548, uint32_t(1)); }); })); bool two6_57248 = less(L3_57243, Value(2.6), 0); double side7_57249 = (truthy(({ const Value t125552 = o_57238; !truthy(t125552) ? t125552 : Value(less(get(o_57238, NM(96), SITE(84744)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_57250 = (a2_57240 * dt_57225); double rear2_57251 = (num(s2_57241) - ((dir_57242 * num(L3_57243)) * 0.32)); Value front6_57252 = add(s2_57241, Value(((dir_57242 * num(L3_57243)) * 0.28)));
if ((less(out9_57244, Value(0.08), 1) && (!truthy(off3_57221) || !truthy(o_57238)))) {
{
Value kind3_57253 = ({ const Value t125553[] = {world_57226, s2_57241, made(SHAPE(1522), {white2_57222, wet6_57229})}; call(G.verge2_5828, undefined, t125553, uint32_t(3)); }); Value col_57254 = ({ const Value t125554 = self; ({ const Value t125555[] = {K_57215, kind3_57253, s2_57241}; invoke(t125554, NM(237), SITE(84745), t125555, uint32_t(3)); }); });
(void)({ const Value t125556 = self; ({ const Value t125557[] = {id_57246, kind3_57253, Value(rear2_57251), add(z_57245, Value((side7_57249 * 0.8))), v_57239, Value(ds_57250), ({ const Value t125558[] = {Value((num(out9_57244) * 1.6))}; call(G.clamp9_1441, undefined, t125558, uint32_t(1)); }), col_57254, Value(dir_57242)}; invoke(t125556, NM(521), SITE(84746), t125557, uint32_t(9)); }); });
if (!two6_57248) {
(void)({ const Value t125559 = self; ({ const Value t125560[] = {(truthy(o_57238) ? get(o_57238, NM(1), SITE(84747)) : TX(1337)), kind3_57253, front6_57252, add(z_57245, Value((side7_57249 * 0.8))), v_57239, Value((ds_57250 * 0.5)), ({ const Value t125561[] = {Value((num(out9_57244) * 1.6))}; call(G.clamp9_1441, undefined, t125561, uint32_t(1)); }), col_57254, Value(dir_57242)}; invoke(t125559, NM(521), SITE(84748), t125560, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_57247, TX(5)) && !truthy(off3_57221)) && equal(({ Value t125563; t125563 = ({ const Value t125564 = get(world_57226, NM(1716), SITE(84749)); if (t125564.none()) goto L125562; get(t125564, NM(20), SITE(84750)); }); L125562: t125563; }), Value(1.0))) && air_57231) && less(white2_57222, Value(0.3), 0)) && !less(wet6_57229, Value(0.3), 1))) {
{
double wide4_57255 = (two6_57248 ? 0.05 : (less(L3_57243, Value(7.0), 1) ? 1.05 : 0.78)); Value col_57256 = ({ const Value t125565 = self; ({ const Value t125566[] = {K_57215}; invoke(t125565, NM(171), SITE(84751), t125566, uint32_t(1)); }); }); double m3_57257 = ({ double t125569 = (1.0 - (0.6 * num(({ const Value t125567[] = {Value((num(wet6_57229) / 0.3))}; call(G.clamp9_1441, undefined, t125567, uint32_t(1)); })))); (t125569 * (truthy(o_57238) ? 1.0 : (1.0 + (0.5 * num(({ const Value t125568[] = {Value(((std::fabs(num(hard_57223)) - 3.0) / 6.0))}; call(G.clamp9_1441, undefined, t125568, uint32_t(1)); })))))); });
(void)({ const Value t125570 = self; ({ const Value t125571[] = {(truthy(o_57238) ? get(o_57238, NM(1), SITE(84752)) : TX(624)), Value(rear2_57251), z_57245, v_57239, Value(ds_57250), Value(m3_57257), col_57256, Value(dir_57242), Value(wide4_57255)}; invoke(t125570, NM(2829), SITE(84753), t125571, uint32_t(9)); }); });
if (!two6_57248) {
(void)({ const Value t125572 = self; ({ const Value t125573[] = {add((truthy(o_57238) ? get(o_57238, NM(1), SITE(84754)) : TX(624)), TX(1337)), front6_57252, z_57245, v_57239, Value(ds_57250), Value((m3_57257 * 0.35)), col_57256, Value(dir_57242), Value(wide4_57255), Value(1.0)}; invoke(t125572, NM(2829), SITE(84755), t125573, uint32_t(10)); }); });
}
(void)({ const Value t125574 = self; ({ const Value t125575[] = {id_57246, TX(1730), Value(rear2_57251), z_57245, v_57239, Value(ds_57250), Value(0.35), ({ const Value t125576 = self; ({ const Value t125577[] = {K_57215, s2_57241}; invoke(t125576, NM(1270), SITE(84756), t125577, uint32_t(2)); }); }), Value(dir_57242)}; invoke(t125574, NM(521), SITE(84757), t125575, uint32_t(9)); }); });
}
} else {
if ((equal(made4_57247, TX(5)) && !truthy(off3_57221))) {
{
Value Q_57258 = ({ const Value t125579 = ({ Value t125578 = G.DIRT_58; element(t125578, get(land_57228, NM(1), SITE(84758))); }); truthy(t125579) ? t125579 : made(SHAPE(1523), {Value(1.0)}); }); bool moon3_57259 = !air_57231; Value kind3_57260 = (moon3_57259 ? TX(1560) : (less(white2_57222, Value(0.3), 1) ? TX(1727) : (less(wet6_57229, Value(0.3), 1) ? TX(1728) : TX(1730)))); Value col_57261 = ((moon3_57259 || equal(kind3_57260, TX(1727))) ? ({ const Value t125580 = self; ({ const Value t125581[] = {K_57215, kind3_57260, s2_57241}; invoke(t125580, NM(237), SITE(84759), t125581, uint32_t(3)); }); }) : ({ const Value t125582 = self; ({ const Value t125583[] = {K_57215, s2_57241}; invoke(t125582, NM(1270), SITE(84760), t125583, uint32_t(2)); }); }));
(void)({ const Value t125584 = self; ({ const Value t125585[] = {id_57246, kind3_57260, Value(rear2_57251), z_57245, v_57239, Value(ds_57250), Value(({ double t125590 = (equal(kind3_57260, TX(1730)) ? (truthy(({ Value t125587; t125587 = ({ const Value t125588 = get(world_57226, NM(1716), SITE(84762)); if (t125588.none()) goto L125586; get(t125588, NM(20), SITE(84763)); }); L125586: t125587; })) ? 1.0 : (0.3 * num(get(Q_57258, NM(647), SITE(84761))))) : 0.24); (t125590 * (1.0 - (0.6 * num(({ const Value t125589[] = {wet6_57229}; call(G.clamp9_1441, undefined, t125589, uint32_t(1)); }))))); })), col_57261, Value(dir_57242)}; invoke(t125584, NM(521), SITE(84764), t125585, uint32_t(9)); }); });
}
}
}
}
if ((((((!truthy(o_57238) && less(wet6_57229, Value(0.3), 1)) && less(out9_57244, Value(0.08), 0)) && air_57231) && less(get(here3_57227, NM(84), SITE(84765)), Value((-1.0)), 1)) && less(white2_57222, Value(0.3), 0))) {
(void)({ const Value t125591 = self; ({ const Value t125592[] = {TX(2085), TX(757), Value(rear2_57251), z_57245, v_57239, Value(ds_57250), Value((0.75 * num(wet6_57229))), ({ const Value t125593 = K_57215; ({ const Value t125594[] = {get(get(K_57215, NM(154), SITE(84766)), NM(246), SITE(84767)), get(K_57215, NM(1005), SITE(84768)), Value(0.3)}; invoke(t125593, NM(199), SITE(84769), t125594, uint32_t(3)); }); }), Value(dir_57242)}; invoke(t125591, NM(521), SITE(84770), t125592, uint32_t(9)); }); });
}
if ((truthy(o_57238) ? ((less(get(o_57238, NM(1869), SITE(84771)), Value(0.0), 1) && less(get(o_57238, NM(150), SITE(84772)), Value(9.0), 1)) && less(get(o_57238, NM(515), SITE(84773)), Value(0.5), 1)) : ((std::fabs(num(get(T4_57216, NM(2659), SITE(84774)))) > 7.5) || (std::fabs(num(hard_57223)) > 8.2)))) {
{
if ((((less(out9_57244, Value(0.08), 0) && !equal(made4_57247, TX(5))) && less(wet6_57229, Value(0.3), 0)) && air_57231)) {
(void)({ const Value t125595 = self; ({ const Value t125596[] = {(truthy(o_57238) ? get(o_57238, NM(1), SITE(84775)) : TX(2368)), TX(754), Value(rear2_57251), z_57245, v_57239, Value(ds_57250), Value(0.28), ({ const Value t125597 = K_57215; ({ const Value t125598[] = {({ const Value t125599 = get(K_57215, NM(154), SITE(84776)); ({ const Value t125600[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t125599, NM(237), SITE(84777), t125600, uint32_t(1)); }); }), get(get(K_57215, NM(154), SITE(84778)), NM(246), SITE(84779)), Value(0.3)}; invoke(t125597, NM(199), SITE(84780), t125598, uint32_t(3)); }); }), Value(dir_57242)}; invoke(t125595, NM(521), SITE(84781), t125596, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// driver2 50914
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value L3_57495 = c[0]; Value r_57496 = c[1]; Value t125933 = c[2]; if (t125933.undef()) t125933 = Value(0.0); Value need3_57497 = t125933; 
return Value(({ Value t125936 = ({ const Value t125934[] = {get(L3_57495, NM(328), SITE(84963)), Value((num(r_57496) * num(r_57496))), Value(3.6), Value((-2.6))}; call(G.lampAt_1504, undefined, t125934, uint32_t(4)); }); Jmax(num(t125936), num(({ const Value t125935[] = {need3_57497}; call(G.clamp_25, undefined, t125935, uint32_t(1)); }))); }));
}
// constructor 51435
Value w9182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_57598 = c[0]; 
(void)({ const Value t126206 = w_57598; set(self, NM(30), t126206, SITE(85182)); t126206; });
(void)({ const Value t126208 = ({ const Value t126207[] = {w_57598}; construct(G.Waters_331, t126207, uint32_t(1)); }); set(self, NM(309), t126208, SITE(85183)); t126208; });
(void)({ const Value t126209 = Value(array()); set(self, NM(303), t126209, SITE(85184)); t126209; });
(void)({ const Value t126210 = get(get(w_57598, NM(63), SITE(85185)), NM(371), SITE(85186)); set(self, NM(351), t126210, SITE(85187)); t126210; });
(void)({ const Value t126213 = ({ const Value t126211 = G.Z3_1538; ({ const Value t126212[] = {Value(function(w9183, "", 0, {}, 2))}; invoke(t126211, NM(41), SITE(85188), t126212, uint32_t(1)); }); }); set(self, NM(586), t126213, SITE(85189)); t126213; });
(void)({ const double t126214 = 0.0; set(self, NM(166), Value(t126214), SITE(85190)); t126214; });
return self;
}
// shore 51488
Value w9189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57634 = c[0]; Value z_57635 = c[1]; Value h4_57636 = c[2]; 
Value w_57637 = get(self, NM(30), SITE(85244));
if ((({ Value t126271 = get(self, NM(1123), SITE(85245)); equal(t126271, ({ 0.0; undefined; })); }) || (std::fabs((num(X_57634) - num(get(self, NM(1123), SITE(85246))))) > 2000.0))) {
{
(void)({ const Value t126272 = X_57634; set(self, NM(1123), t126272, SITE(85247)); t126272; });
Value l_57638 = ({ const Value t126273 = w_57637; ({ const Value t126274[] = {Value((num(X_57634) - 5200.0)), add(X_57634, Value(5200.0)), TX(165)}; invoke(t126273, NM(73), SITE(85248), t126274, uint32_t(3)); }); });
(void)({ const Value t126277 = ({ const Value t126275 = l_57638; ({ const Value t126276[] = {Value(function(w9190, "", 1, {}, 2))}; invoke(t126275, NM(4), SITE(85249), t126276, uint32_t(1)); }); }); set(self, NM(1554), t126277, SITE(85250)); t126277; });
(void)({ const Value t126280 = ({ const Value t126278 = l_57638; ({ const Value t126279[] = {Value(function(w9191, "", 1, {}, 2))}; invoke(t126278, NM(4), SITE(85251), t126279, uint32_t(1)); }); }); set(self, NM(161), t126280, SITE(85252)); t126280; });
}
}
if (truthy(({ const bool t126281 = less(z_57635, Value(620.0), 0); !t126281 ? Value(t126281) : get(get(w_57637, NM(63), SITE(85253)), NM(829), SITE(85254)); }))) {
for (Walk t126282(get(self, NM(1554), SITE(85255))); t126282.next();) { Value i_57641 = t126282.now();
{
double q2_57642 = (1.0 - num(({ const Value t126283[] = {Value(std::fabs((num(X_57634) - num(get(i_57641, NM(64), SITE(85256)))))), Value(330.0), Value(760.0)}; call(G.ease_28, undefined, t126283, uint32_t(3)); })));
if ((q2_57642 > 0.0)) {
(void)(h4_57636 = ({ const Value t126284[] = {h4_57636, Value(({ Value t126288 = h4_57636; Jmin(num(t126288), ({ double t126287 = (num(({ const Value t126285 = w_57637; ({ const Value t126286[] = {get(i_57641, NM(64), SITE(85257))}; invoke(t126285, NM(344), SITE(85258), t126286, uint32_t(1)); }); })) - 2.2); (t126287 - (num(z_57635) * 0.0155)); })); })), Value(q2_57642)}; call(G.mix_26, undefined, t126284, uint32_t(3)); }));
}
}
}
}
return h4_57636;
}
// ink 56773
Value f9303(Value q2_58461, Value css11_58445, Value K_58439) { Globals& G = *now_; 
return ({ const Value t128335[] = {({ const Value t128336 = K_58439; ({ const Value t128337[] = {({ const Value t128338 = get(K_58439, NM(154), SITE(86465)); ({ const Value t128339[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t128338, NM(237), SITE(86466), t128339, uint32_t(1)); }); }), get(get(K_58439, NM(154), SITE(86467)), NM(246), SITE(86468)), Value((0.5 * num(({ const Value t128340[] = {get(q2_58461, NM(200), SITE(86469)), Value(2.0), Value(0.2)}; call(G.ease_28, undefined, t128340, uint32_t(3)); }))))}; invoke(t128336, NM(199), SITE(86470), t128337, uint32_t(3)); }); })}; call(css11_58445, undefined, t128335, uint32_t(1)); });
}
// function 57366
Value w9381(const Call& c) { (void)c;   const Value K_58832 = c.fn->held_()[0]; const Value mat5_58838 = c.fn->held_()[1]; const Value css11_58834 = c.fn->held_()[2]; const Value mixc14_58835 = c.fn->held_()[3]; const Value z_58833 = c.fn->held_()[4]; const Value L3_58836 = c.fn->held_()[5]; const double dark4_58837 = num(c.fn->held_()[6]);  Value q2_58841 = c[0]; 
return (less(get(K_58832, NM(307), SITE(87001)), Value(0.3), 1) ? f9380(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_58834, mixc14_58835, K_58832, z_58833, L3_58836, dark4_58837) : ({ const Value t129214[] = {({ const Value t129215[] = {({ const Value t129216 = K_58832; ({ const Value t129217[] = {z_58833, ({ const Value t129218 = L3_58836; ({ const Value t129219[] = {q2_58841}; invoke(t129218, NM(357), SITE(86998), t129219, uint32_t(1)); }); })}; invoke(t129216, NM(256), SITE(86999), t129217, uint32_t(2)); }); }), get(L3_58836, NM(63), SITE(87000)), Value(dark4_58837)}; call(mixc14_58835, undefined, t129215, uint32_t(3)); })}; call(css11_58834, undefined, t129214, uint32_t(1)); }));
}
// slide 58807
Value w9522(const Call& c) { (void)c;     Value d_59414 = c[0]; Value dx_59415 = c[1]; 
return ({ const Value t130429 = d_59414; ({ const Value t130430[] = {regex(TX(7122), "g"), Value(function(w9523, "", 3, {dx_59415}, 2))}; invoke(t130429, NM(1516), SITE(87784), t130430, uint32_t(2)); }); });
}
// arch 59914
Value w9606(const Call& c) { Globals& G = *now_; (void)c;     Value K_59888 = c[0]; Value i_59889 = c[1]; Value T4_59890 = c[2]; 
const Value t131776 = T4_59890; needObject(t131776); Value r_59891 = get(t131776, NM(108), SITE(88539)); const Value t131777 = K_59888; needObject(t131777); Value c2_59892 = get(t131777, NM(110), SITE(88540)); Value L3_59893 = get(t131777, NM(154), SITE(88541)); double m3_59894 = (num(get(T4_59890, NM(200), SITE(88542))) * 1.5); Value P14_59895 = ({ const Value t131778[] = {K_59888, get(T4_59890, NM(90), SITE(88543)), add(get(T4_59890, NM(33), SITE(88544)), Value(2.0)), Value(m3_59894), get(T4_59890, NM(204), SITE(88545)), ({ const Value t131779[] = {K_59888}; call(G.sunSide_1757, undefined, t131779, uint32_t(1)); })}; call(G.pen4_1731, undefined, t131778, uint32_t(6)); }); Value g_59896 = ({ const Value t131780[] = {K_59888}; call(G.dusk_1758, undefined, t131780, uint32_t(1)); });
(void)({ const double t131781 = 0.9; set(c2_59892, NM(144), Value(t131781), SITE(88546)); t131781; });
(void)({ const Value t131782 = c2_59892; invoke(t131782, NM(141), SITE(88547), nullptr, uint32_t(0)); });
Value l_59898 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_59899 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t131783 = l_59898; ({ const Value t131784[] = {Value(function(w9608, "", 2, {c2_59892, P14_59895}, 2))}; invoke(t131783, NM(12), SITE(88548), t131784, uint32_t(1)); }); });
(void)({ const Value t131785 = c2_59892; invoke(t131785, NM(146), SITE(88549), nullptr, uint32_t(0)); });
(void)({ const Value t131786 = q2_59899; ({ const Value t131787[] = {Value(function(w9609, "", 2, {c2_59892, P14_59895}, 2))}; invoke(t131786, NM(12), SITE(88550), t131787, uint32_t(1)); }); });
(void)({ const Value t131788 = c2_59892; invoke(t131788, NM(146), SITE(88551), nullptr, uint32_t(0)); });
(void)({ const Value t131789 = f9607(listed({Value(188.0), Value(104.0), Value(70.0)}), K_59888, i_59889, L3_59893, g_59896); set(c2_59892, NM(49), t131789, SITE(88552)); t131789; });
(void)({ const Value t131790 = c2_59892; ({ const Value t131791[] = {TX(201)}; invoke(t131790, NM(143), SITE(88553), t131791, uint32_t(1)); }); });
(void)({ const Value t131792 = get(T4_59890, NM(204), SITE(88554)); set(c2_59892, NM(140), t131792, SITE(88555)); t131792; });
(void)({ const Value t131793 = c2_59892; invoke(t131793, NM(145), SITE(88556), nullptr, uint32_t(0)); });
(void)({ const Value t131794 = P14_59895; ({ const Value t131795[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t131796 = K_59888; ({ const Value t131797[] = {({ const Value t131798 = get(K_59888, NM(154), SITE(88557)); ({ const Value t131799[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t131798, NM(237), SITE(88558), t131799, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_59893, NM(230), SITE(88559)))))))}; invoke(t131796, NM(198), SITE(88560), t131797, uint32_t(2)); }); }), Value(false)}; invoke(t131794, NM(211), SITE(88561), t131795, uint32_t(3)); }); });
(void)({ const Value t131800 = P14_59895; ({ const Value t131801[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t131802 = K_59888; ({ const Value t131803[] = {({ const Value t131804 = get(K_59888, NM(154), SITE(88562)); ({ const Value t131805[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t131804, NM(237), SITE(88563), t131805, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_59893, NM(230), SITE(88564)))))))}; invoke(t131802, NM(198), SITE(88565), t131803, uint32_t(2)); }); }), Value(false)}; invoke(t131800, NM(211), SITE(88566), t131801, uint32_t(3)); }); });
(void)({ const Value t131806 = P14_59895; ({ const Value t131807[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t131808 = K_59888; ({ const Value t131809[] = {({ const Value t131810 = get(K_59888, NM(154), SITE(88567)); ({ const Value t131811[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t131810, NM(237), SITE(88568), t131811, uint32_t(1)); }); }), Value(0.6)}; invoke(t131808, NM(198), SITE(88569), t131809, uint32_t(2)); }); }), Value(0.8)}; invoke(t131806, NM(213), SITE(88570), t131807, uint32_t(3)); }); });
(void)({ r_59891; undefined; });
return undefined;
}
// devil 60283
Value w9663(const Call& c) { Globals& G = *now_; (void)c;     Value K_60188 = c[0]; Value q2_60189 = c[1]; Value T4_60190 = c[2]; 
const Value t132678 = K_60188; needObject(t132678); Value c2_60191 = get(t132678, NM(110), SITE(89201)); double u_60192 = Jmod(num(({ double t132681 = (num(get(K_60188, NM(105), SITE(89202))) * 0.035); add(Value(t132681), ({ const Value t132679 = T4_60190; ({ const Value t132680[] = {Value(1.0)}; invoke(t132679, NM(108), SITE(89203), t132680, uint32_t(1)); }); })); })), 1.0); Value X_60193 = add(get(q2_60189, NM(64), SITE(89204)), Value(((u_60192 - 0.5) * 260.0))); const Value t132684 = listOf(({ const Value t132682 = T4_60190; ({ const Value t132683[] = {X_60193}; invoke(t132682, NM(6), SITE(89205), t132683, uint32_t(1)); }); })); Value x_60194 = element(t132684, 0.0); Value y_60195 = element(t132684, 1.0); double life_60196 = ({ Value t132687 = ({ const Value t132685[] = {Value(u_60192), Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t132685, uint32_t(3)); }); (num(t132687) * (1.0 - num(({ const Value t132686[] = {Value(u_60192), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t132686, uint32_t(3)); })))); }); double H6_60197 = ({ double t132690 = (26.0 + (40.0 * num(({ const Value t132688 = T4_60190; ({ const Value t132689[] = {Value(2.0)}; invoke(t132688, NM(108), SITE(89206), t132689, uint32_t(1)); }); })))); (t132690 * num(get(T4_60190, NM(200), SITE(89207)))); }); Value dust2_60198 = ({ const Value t132691 = K_60188; ({ const Value t132692[] = {({ const Value t132693 = K_60188; ({ const Value t132694[] = {get(q2_60189, NM(88), SITE(89208)), ({ const Value t132695 = get(K_60188, NM(154), SITE(89209)); ({ const Value t132696[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t132695, NM(237), SITE(89210), t132696, uint32_t(1)); }); })}; invoke(t132693, NM(256), SITE(89211), t132694, uint32_t(2)); }); }), get(get(K_60188, NM(154), SITE(89212)), NM(246), SITE(89213)), Value(0.22)}; invoke(t132691, NM(199), SITE(89214), t132692, uint32_t(3)); }); }); double n3_60199 = 26.0;
{ double j_60200 = 0.0;
for (; (j_60200 < n3_60199); (j_60200 = (j_60200 + 1.0))) {
{
double v_60201 = (j_60200 / n3_60199); double w_60202 = ({ double t132699 = ((1.6 + ((9.0 * v_60201) * v_60201)) + (1.2 * std::sin(({ double t132698 = (j_60200 * 1.7); (t132698 + (num(get(K_60188, NM(105), SITE(89215))) * 3.0)); })))); (t132699 * num(get(T4_60190, NM(200), SITE(89216)))); }); double sway_60203 = ({ double t132701 = (({ double t132700 = (std::sin(((num(get(K_60188, NM(105), SITE(89217))) * 0.7) + (v_60201 * 3.2))) * 5.0); (t132700 * num(get(T4_60190, NM(200), SITE(89218)))); }) * v_60201); (t132701 + (((v_60201 * v_60201) * 9.0) * num(get(T4_60190, NM(200), SITE(89219))))); }); double a2_60204 = ({ double t132702 = (num(get(K_60188, NM(105), SITE(89220))) * 6.0); (t132702 - (j_60200 * 0.8)); });
(void)({ const Value t132705 = ({ const Value t132703 = K_60188; ({ const Value t132704[] = {dust2_60198, Value(((0.3 * life_60196) * (1.0 - (v_60201 * 0.72))))}; invoke(t132703, NM(198), SITE(89221), t132704, uint32_t(2)); }); }); set(c2_60191, NM(49), t132705, SITE(89222)); t132705; });
(void)({ const Value t132706 = c2_60191; invoke(t132706, NM(141), SITE(89223), nullptr, uint32_t(0)); });
(void)({ const Value t132707 = c2_60191; ({ const Value t132708[] = {add(add(x_60194, Value(sway_60203)), Value(((std::cos(a2_60204) * w_60202) * 0.28))), Value((num(y_60195) - (v_60201 * H6_60197))), Value(w_60202), Value(Jmax(1.4, ((H6_60197 / n3_60199) * 1.2))), Value((0.1 * std::sin(a2_60204))), Value(0.0), Value(G.TAU33_1723)}; invoke(t132707, NM(142), SITE(89224), t132708, uint32_t(7)); }); });
(void)({ const Value t132709 = c2_60191; invoke(t132709, NM(143), SITE(89225), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t132712 = ({ const Value t132710 = K_60188; ({ const Value t132711[] = {dust2_60198, Value((0.3 * life_60196))}; invoke(t132710, NM(198), SITE(89226), t132711, uint32_t(2)); }); }); set(c2_60191, NM(49), t132712, SITE(89227)); t132712; });
(void)({ const Value t132713 = c2_60191; invoke(t132713, NM(141), SITE(89228), nullptr, uint32_t(0)); });
(void)({ const Value t132714 = c2_60191; ({ const Value t132715[] = {x_60194, y_60195, Value((7.0 * num(get(T4_60190, NM(200), SITE(89229))))), Value((1.7 * num(get(T4_60190, NM(200), SITE(89230))))), Value(0.0), Value(0.0), Value(G.TAU33_1723)}; invoke(t132714, NM(142), SITE(89231), t132715, uint32_t(7)); }); });
(void)({ const Value t132716 = c2_60191; invoke(t132716, NM(143), SITE(89232), nullptr, uint32_t(0)); });
return undefined;
}
// smelter 63608
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value K_61490 = c[0]; Value i_61491 = c[1]; Value T4_61492 = c[2]; 
Value g_61493 = ({ const Value t135663 = K_61490; ({ const Value t135664[] = {Value(0.62), get(T4_61492, NM(200), SITE(90973))}; invoke(t135663, NM(356), SITE(90974), t135664, uint32_t(2)); }); }); Value P14_61494 = ({ const Value t135665[] = {K_61490, T4_61492, made(SHAPE(1233), {g_61493, Value((less(({ const Value t135666 = T4_61492; ({ const Value t135667[] = {Value(1.0)}; invoke(t135666, NM(108), SITE(90975), t135667, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135665, uint32_t(3)); });
(void)({ const Value t135668 = P14_61494; ({ const Value t135669[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t135668, NM(211), SITE(90976), t135669, uint32_t(2)); }); });
(void)({ const Value t135670 = P14_61494; ({ const Value t135671[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t135670, NM(223), SITE(90977), t135671, uint32_t(6)); }); });
for (Walk t135672(listed({Value(104.0), Value(122.0), Value(138.0)})); t135672.next();) { Value b_61495 = t135672.now();
(void)({ const Value t135673 = P14_61494; ({ const Value t135674[] = {listed({listed({listed({Value((45.4 + ((num(b_61495) - 104.0) * 0.02))), b_61495}), listed({Value(55.0), b_61495})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_61494, NM(200), SITE(90978))))))}; invoke(t135673, NM(213), SITE(90979), t135674, uint32_t(3)); }); });
}
(void)({ const Value t135675 = P14_61494; ({ const Value t135676[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t135675, NM(225), SITE(90980), t135676, uint32_t(4)); }); });
(void)({ const Value t135677 = P14_61494; ({ const Value t135678[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t135677, NM(225), SITE(90981), t135678, uint32_t(4)); }); });
(void)({ const Value t135679 = P14_61494; ({ const Value t135680[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t135679, NM(228), SITE(90982), t135680, uint32_t(7)); }); });
for (Walk t135681(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_1884}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_1885}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_1884})})); t135681.next();) { const Value t135682 = listOf(t135681.now()); Value a2_61496 = element(t135682, 0.0); Value w_61497 = element(t135682, 1.0); Value h4_61498 = element(t135682, 2.0); Value q2_61499 = element(t135682, 3.0);
{
(void)({ const Value t135683 = P14_61494; ({ const Value t135684[] = {a2_61496, Value((-10.0)), w_61497, add(h4_61498, Value(10.0)), q2_61499}; invoke(t135683, NM(212), SITE(90983), t135684, uint32_t(5)); }); });
(void)({ const Value t135685 = P14_61494; ({ const Value t135686[] = {listed({listed({Value((num(a2_61496) - 1.0)), h4_61498}), listed({add(a2_61496, Value((num(w_61497) / 2.0))), add(h4_61498, Value((num(w_61497) * 0.16)))}), listed({add(add(a2_61496, w_61497), Value(1.0)), h4_61498})}), ({ const Value t135687 = q2_61499; ({ const Value t135688[] = {Value(function(w9928, "", 1, {}, 2))}; invoke(t135687, NM(41), SITE(90984), t135688, uint32_t(1)); }); })}; invoke(t135685, NM(211), SITE(90985), t135686, uint32_t(2)); }); });
(void)({ const Value t135689 = P14_61494; ({ const Value t135690[] = {add(a2_61496, Value((num(w_61497) * 0.7))), Value(0.0), Value((num(w_61497) * 0.3)), h4_61498, Value(0.14)}; invoke(t135689, NM(219), SITE(90986), t135690, uint32_t(5)); }); });
(void)({ const Value t135691 = P14_61494; ({ const Value t135692[] = {add(a2_61496, Value(2.0)), Value((num(h4_61498) * 0.4)), Value(double(i32((num(w_61497) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_61498) * 0.24)), Value(2.6), Value(2.4), add(get(i_61491, NM(86), SITE(90987)), a2_61496), made(SHAPE(428), {Value(0.9)})}; invoke(t135691, NM(222), SITE(90988), t135692, uint32_t(10)); }); });
}
}
(void)({ const Value t135693 = P14_61494; ({ const Value t135694[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t135693, NM(224), SITE(90989), t135694, uint32_t(5)); }); });
{ double e_61501 = 0.0;
for (; (e_61501 < 7.0); (e_61501 = (e_61501 + 1.0))) {
(void)({ const Value t135696 = P14_61494; ({ const Value t135697[] = {Value(((-34.0) + (e_61501 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t135696, NM(225), SITE(90990), t135697, uint32_t(4)); }); });
} }
(void)({ const Value t135698 = P14_61494; ({ const Value t135699[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t135698, NM(227), SITE(90991), t135699, uint32_t(5)); }); });
return undefined;
}
// r 65100
Value w10103(const Call& c) { (void)c;   const Value d_62471 = c.fn->held_()[0];   
return Value((less(d_62471, Value(0.0), 1) ? 0.0 : 0.9));
}
// roadcrew 65143
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K_62490 = c[0]; Value q2_62491 = c[1]; Value T4_62492 = c[2]; 
Value P14_62493 = f92(K_62490, T4_62492, undefined); bool stop2_62494 = (std::sin(num(({ double t138197 = (num(get(K_62490, NM(105), SITE(92561))) * 0.12); add(Value(t138197), get(q2_62491, NM(92), SITE(92562))); }))) > 0.0);
(void)({ const Value t138198[] = {K_62490, q2_62491, Value((-7.0)), TX(7608), Value(7.6), TX(7609)}; call(G.lying2_1911, undefined, t138198, uint32_t(6)); });
{ double e_62495 = 0.0;
for (; (e_62495 < 4.0); (e_62495 = (e_62495 + 1.0))) {
(void)({ const Value t138200 = P14_62493; ({ const Value t138201[] = {listed({listed({Value(((-2.0) + (e_62495 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_62495 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_62495 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t138200, NM(211), SITE(92563), t138201, uint32_t(2)); }); });
} }
(void)({ const Value t138202[] = {K_62490, q2_62491, Value(5.0), made(SHAPE(1636), {Value(1.0), Value(4.0), TX(7568), TX(7610)})}; call(G.one4_1906, undefined, t138202, uint32_t(4)); });
(void)({ const Value t138203 = P14_62493; ({ const Value t138204[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_62493, NM(205), SITE(92564)), Value(1.1)}; invoke(t138203, NM(213), SITE(92565), t138204, uint32_t(3)); }); });
(void)({ const Value t138205 = P14_62493; ({ const Value t138206[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_62494 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t138205, NM(215), SITE(92566), t138206, uint32_t(4)); }); });
(void)({ const Value t138207[] = {K_62490, q2_62491, Value(0.4), made(SHAPE(1650), {TX(616), TX(617), Value((-1.0)), Value(4.0), TX(7568), TX(7610)}), Value(1.0)}; call(G.one4_1906, undefined, t138207, uint32_t(5)); });
(void)({ const Value t138208[] = {K_62490, q2_62491, Value(2.0), made(SHAPE(1635), {Value((-1.0)), TX(614), Value(4.0), TX(7568), TX(7610)}), Value(2.0)}; call(G.one4_1906, undefined, t138208, uint32_t(5)); });
return undefined;
}
// function 67915
Value w10417(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_64031 = c.fn->held_()[0]; const double x_64035 = num(c.fn->held_()[1]); const double R3_64036 = num(c.fn->held_()[2]); const Value K_64028 = c.fn->held_()[3];   
return ({ const Value t141841 = P14_64031; ({ const Value t141842[] = {listed({listed({Value((x_64035 - (R3_64036 * 0.1))), Value((R3_64036 * 0.8))}), listed({Value((x_64035 - (R3_64036 * 0.05))), Value((R3_64036 * 1.69))}), listed({Value((x_64035 + (R3_64036 * 0.15))), Value((R3_64036 * 1.68))}), listed({Value((x_64035 + (R3_64036 * 0.1))), Value((R3_64036 * 0.8))})}), ({ const Value t141843 = K_64028; ({ const Value t141844[] = {G.BLACK9_1989, Value(0.9)}; invoke(t141843, NM(198), SITE(94713), t141844, uint32_t(2)); }); }), Value(false)}; invoke(t141841, NM(211), SITE(94714), t141842, uint32_t(3)); }); });
}
// tea 68089
Value w10436(const Call& c) { Globals& G = *now_; (void)c;     Value K_64151 = c[0]; Value i_64152 = c[1]; Value T4_64153 = c[2]; 
const Value t142222 = K_64151; needObject(t142222); Value c2_64154 = get(t142222, NM(110), SITE(95013)); Value PX_64155 = get(t142222, NM(268), SITE(95014)); Value PY_64156 = get(t142222, NM(269), SITE(95015)); Value L3_64157 = get(t142222, NM(154), SITE(95016)); Value m3_64158 = get(T4_64153, NM(200), SITE(95017)); double W8_64159 = 70.0; Value y02_64160 = ({ const Value t142223 = get(K_64151, NM(63), SITE(95018)); ({ const Value t142224[] = {get(i_64152, NM(64), SITE(95019)), get(i_64152, NM(88), SITE(95020))}; invoke(t142223, NM(6), SITE(95021), t142224, uint32_t(2)); }); });
if (!truthy(({ const Value t142225[] = {K_64151, i_64152, Value((-90.0)), Value(90.0)}; call(G.wide2_2020, undefined, t142225, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t142226 = c2_64154; invoke(t142226, NM(141), SITE(95022), nullptr, uint32_t(0)); });
{ double e_64161 = 0.0;
for (; (e_64161 <= 24.0); (e_64161 = (e_64161 + 1.0))) {
{
double a2_64162 = (((e_64161 / 24.0) * 2.0) - 1.0);
(void)({ const Value t142228 = c2_64154; const Value t142229 = element(t142228, (truthy(e_64161) ? TX(89) : TX(90))); ({ const Value t142230[] = {({ Value t142231 = get(T4_64153, NM(90), SITE(95023)); add(t142231, Value(((a2_64162 * W8_64159) * num(m3_64158)))); }), Value(({ Value t142235 = ({ const Value t142232[] = {({ const Value t142233 = get(K_64151, NM(63), SITE(95024)); ({ const Value t142234[] = {add(get(i_64152, NM(64), SITE(95025)), Value((a2_64162 * W8_64159))), get(i_64152, NM(88), SITE(95026))}; invoke(t142233, NM(6), SITE(95027), t142234, uint32_t(2)); }); }), get(i_64152, NM(88), SITE(95028))}; call(PY_64156, undefined, t142232, uint32_t(2)); }); (num(t142235) - ((13.0 * (1.0 - (a2_64162 * a2_64162))) * num(m3_64158))); }))}; call(t142229, t142228, t142230, uint32_t(2)); }); });
}
} }
{ double e_64163 = 24.0;
for (; (e_64163 >= 0.0); (e_64163 = (e_64163 - 1.0))) {
{
double a2_64164 = (((e_64163 / 24.0) * 2.0) - 1.0);
(void)({ const Value t142237 = c2_64154; ({ const Value t142238[] = {({ Value t142239 = get(T4_64153, NM(90), SITE(95029)); add(t142239, Value(((a2_64164 * W8_64159) * num(m3_64158)))); }), ({ Value t142243 = ({ const Value t142240[] = {({ const Value t142241 = get(K_64151, NM(63), SITE(95030)); ({ const Value t142242[] = {add(get(i_64152, NM(64), SITE(95031)), Value((a2_64164 * W8_64159))), get(i_64152, NM(88), SITE(95032))}; invoke(t142241, NM(6), SITE(95033), t142242, uint32_t(2)); }); }), get(i_64152, NM(88), SITE(95034))}; call(PY_64156, undefined, t142240, uint32_t(2)); }); add(t142243, Value((3.0 * num(m3_64158)))); })}; invoke(t142237, NM(147), SITE(95035), t142238, uint32_t(2)); }); });
}
} }
(void)({ const Value t142244 = c2_64154; invoke(t142244, NM(146), SITE(95036), nullptr, uint32_t(0)); });
(void)({ const Value t142247 = ({ const Value t142245 = T4_64153; ({ const Value t142246[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t142245, NM(206), SITE(95037), t142246, uint32_t(1)); }); }); set(c2_64154, NM(49), t142247, SITE(95038)); t142247; });
(void)({ const Value t142248 = c2_64154; invoke(t142248, NM(143), SITE(95039), nullptr, uint32_t(0)); });
(void)({ const Value t142249 = c2_64154; invoke(t142249, NM(54), SITE(95040), nullptr, uint32_t(0)); });
(void)({ const Value t142250 = c2_64154; invoke(t142250, NM(262), SITE(95041), nullptr, uint32_t(0)); });
(void)({ const Value t142253 = ({ const Value t142251 = K_64151; ({ const Value t142252[] = {G.BLACK9_1989, Value(0.22)}; invoke(t142251, NM(198), SITE(95042), t142252, uint32_t(2)); }); }); set(c2_64154, NM(140), t142253, SITE(95043)); t142253; });
(void)({ const double t142254 = Jmax(0.7, (0.5 * num(m3_64158))); set(c2_64154, NM(144), Value(t142254), SITE(95044)); t142254; });
(void)({ const Value t142255 = c2_64154; invoke(t142255, NM(141), SITE(95045), nullptr, uint32_t(0)); });
{ double r_64165 = 0.0;
for (; (r_64165 < 9.0); (r_64165 = (r_64165 + 1.0))) {
{ double e_64166 = 0.0;
for (; (e_64166 <= 24.0); (e_64166 = (e_64166 + 1.0))) {
{
double a2_64167 = (((e_64166 / 24.0) * 2.0) - 1.0); double h4_64168 = (((13.0 * (1.0 - (a2_64167 * a2_64167))) * (1.0 - (r_64165 / 9.0))) - 1.0);
(void)({ const Value t142258 = c2_64154; const Value t142259 = element(t142258, (truthy(e_64166) ? TX(89) : TX(90))); ({ const Value t142260[] = {({ Value t142261 = get(T4_64153, NM(90), SITE(95046)); add(t142261, Value(((a2_64167 * W8_64159) * num(m3_64158)))); }), Value(({ Value t142265 = ({ const Value t142262[] = {({ const Value t142263 = get(K_64151, NM(63), SITE(95047)); ({ const Value t142264[] = {add(get(i_64152, NM(64), SITE(95048)), Value((a2_64167 * W8_64159))), get(i_64152, NM(88), SITE(95049))}; invoke(t142263, NM(6), SITE(95050), t142264, uint32_t(2)); }); }), get(i_64152, NM(88), SITE(95051))}; call(PY_64156, undefined, t142262, uint32_t(2)); }); (num(t142265) - (h4_64168 * num(m3_64158))); }))}; call(t142259, t142258, t142260, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t142266 = c2_64154; invoke(t142266, NM(145), SITE(95052), nullptr, uint32_t(0)); });
(void)({ const Value t142267 = c2_64154; invoke(t142267, NM(61), SITE(95053), nullptr, uint32_t(0)); });
(void)({ listed({L3_64157, y02_64160}); undefined; });
(void)({ const Value t142268[] = {K_64151, ({ const Value t142269[] = {K_64151, get(i_64152, NM(86), SITE(95054)), Value(0.8)}; call(G.day10_1982, undefined, t142269, uint32_t(3)); }), Value(function(w10437, "", 0, {K_64151, T4_64153, Value(W8_64159), m3_64158, PY_64156, i_64152}, 2))}; call(G.show_1984, undefined, t142268, uint32_t(3)); });
return undefined;
}
// sandtown 68309
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value K_64283 = c[0]; Value i_64284 = c[1]; Value T4_64285 = c[2]; 
if (!truthy(({ const Value t142675[] = {K_64283, i_64284, Value((-40.0)), Value(40.0)}; call(G.wide2_2020, undefined, t142675, uint32_t(4)); }))) {
return undefined;
}
Value sandc_64286 = ({ const Value t142676 = K_64283; ({ const Value t142677[] = {({ const Value t142678 = K_64283; ({ const Value t142679[] = {get(i_64284, NM(88), SITE(95302)), ({ const Value t142680 = get(K_64283, NM(154), SITE(95303)); ({ const Value t142681[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t142680, NM(237), SITE(95304), t142681, uint32_t(1)); }); })}; invoke(t142678, NM(256), SITE(95305), t142679, uint32_t(2)); }); })}; invoke(t142676, NM(198), SITE(95306), t142677, uint32_t(1)); }); });
{ double e_64287 = 0.0;
for (; (e_64287 < 4.0); (e_64287 = (e_64287 + 1.0))) {
{
Value P14_64288 = ({ const Value t142683[] = {K_64283, i_64284, T4_64285, Value(((-30.0) + (e_64287 * 17.0)))}; call(G.at5_2019, undefined, t142683, uint32_t(4)); }); double up6_64289 = Jmod(e_64287, 2.0); double w_64290 = (9.0 + (3.0 * num(({ const Value t142684 = T4_64285; ({ const Value t142685[] = {Value(e_64287)}; invoke(t142684, NM(108), SITE(95307), t142685, uint32_t(1)); }); })))); double h4_64291 = (3.6 + (up6_64289 * 3.2)); Value wall4_64292 = ({ const Value t142686 = T4_64285; ({ const Value t142687[] = {({ Value t142688 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t142688, e_64287); })}; invoke(t142686, NM(206), SITE(95308), t142687, uint32_t(1)); }); });
(void)({ const Value t142689 = P14_64288; ({ const Value t142690[] = {Value(0.0), Value(0.0), Value(w_64290), Value(h4_64291), wall4_64292}; invoke(t142689, NM(212), SITE(95309), t142690, uint32_t(5)); }); });
(void)({ const Value t142691 = P14_64288; ({ const Value t142692[] = {listed({listed({Value((-0.4)), Value(h4_64291)}), listed({Value((w_64290 * 0.24)), Value((h4_64291 + 2.4))}), listed({Value((w_64290 * 0.5)), Value((h4_64291 + 2.2))}), listed({Value((w_64290 * 0.56)), Value((h4_64291 + 1.1))}), listed({Value((w_64290 * 0.7)), Value((h4_64291 + 2.3))}), listed({Value((w_64290 + 0.4)), Value(h4_64291)})}), ({ const Value t142693 = T4_64285; ({ const Value t142694[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t142693, NM(206), SITE(95310), t142694, uint32_t(1)); }); })}; invoke(t142691, NM(211), SITE(95311), t142692, uint32_t(2)); }); });
{ double q2_64294 = 0.0;
for (; (q2_64294 < 3.0); (q2_64294 = (q2_64294 + 1.0))) {
{ double u_64295 = 0.0;
for (; (u_64295 <= up6_64289); (u_64295 = (u_64295 + 1.0))) {
(void)({ const Value t142697 = P14_64288; ({ const Value t142698[] = {Value((w_64290 * (0.12 + (0.3 * q2_64294)))), Value((1.2 + (u_64295 * 3.2))), Value(1.1), Value(1.6), ({ const Value t142699 = T4_64285; ({ const Value t142700[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t142699, NM(206), SITE(95312), t142700, uint32_t(1)); }); })}; invoke(t142697, NM(212), SITE(95313), t142698, uint32_t(5)); }); });
} }
} }
Value l_64293 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_64296 = 0.0;
for (; (q2_64296 <= 10.0); (q2_64296 = (q2_64296 + 1.0))) {
(void)({ const Value t142702 = l_64293; ({ const Value t142703[] = {listed({Value(((-3.0) + ((q2_64296 * (w_64290 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t142708 = ({ double t142706 = (1.2 + (1.3 * num(({ const Value t142704 = T4_64285; ({ const Value t142705[] = {Value((e_64287 + 20.0))}; invoke(t142704, NM(108), SITE(95314), t142705, uint32_t(1)); }); })))); (t142706 * Jpow(std::sin(((q2_64296 / 10.0) * M_PI)), 0.8)); }); (t142708 * (0.7 + (0.5 * std::sin(({ double t142707 = (q2_64296 * 0.9); (t142707 + e_64287); }))))); })))})}; invoke(t142702, NM(5), SITE(95315), t142703, uint32_t(1)); }); });
} }
(void)({ const Value t142709 = l_64293; ({ const Value t142710[] = {listed({Value((w_64290 + 2.0)), Value((-0.2))})}; invoke(t142709, NM(5), SITE(95316), t142710, uint32_t(1)); }); });
(void)({ const Value t142711 = P14_64288; ({ const Value t142712[] = {l_64293, sandc_64286, Value(false)}; invoke(t142711, NM(211), SITE(95317), t142712, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 68789
Value f10469(Value q2_64376, Value K_64362, Value T4_64365) { 
return ({ const Value t142970 = K_64362; ({ const Value t142971[] = {({ const Value t142972 = T4_64365; ({ const Value t142973[] = {q2_64376}; invoke(t142972, NM(614), SITE(95486), t142973, uint32_t(1)); }); })}; invoke(t142970, NM(198), SITE(95487), t142971, uint32_t(1)); }); });
}
// function 69248
Value w10543(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_64603 = c.fn->held_()[0]; const Value P14_64604 = c.fn->held_()[1]; const Value mat5_64605 = c.fn->held_()[2];   
{ double e_64607 = 0.0;
for (; (e_64607 < 5.0); (e_64607 = (e_64607 + 1.0))) {
{
double x_64608 = ((-1.7) + (e_64607 * 0.82)); Value q2_64609 = ({ Value t143595 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t143595, Jmod(double(i32(num(({ double t143594 = e_64607; add(Value(t143594), get(S37_64603, NM(92), SITE(95876))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t143596 = P14_64604; ({ const Value t143597[] = {Value(x_64608), Value(1.68), Value(0.32), ({ const Value t143598[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_64605, undefined, t143598, uint32_t(1)); })}; invoke(t143596, NM(215), SITE(95877), t143597, uint32_t(4)); }); });
(void)({ const Value t143599 = P14_64604; ({ const Value t143600[] = {Value(x_64608), Value(1.68), Value(0.2), ({ const Value t143601[] = {q2_64609}; call(mat5_64605, undefined, t143601, uint32_t(1)); }), Value(false)}; invoke(t143599, NM(215), SITE(95878), t143600, uint32_t(5)); }); });
(void)({ const Value t143602 = P14_64604; ({ const Value t143603[] = {Value(x_64608), Value(1.68), Value(0.09), ({ const Value t143604[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_64605, undefined, t143604, uint32_t(1)); }), Value(false)}; invoke(t143602, NM(215), SITE(95879), t143603, uint32_t(5)); }); });
}
} }
(void)({ const Value t143605[] = {S37_64603, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2047, undefined, t143605, uint32_t(4)); });
{ double e_64610 = 0.0;
for (; (e_64610 < 6.0); (e_64610 = (e_64610 + 1.0))) {
{
double x_64611 = ((-1.6) + (e_64610 * 0.62)); double k_64612 = Jmod(num(({ double t143607 = e_64610; add(Value(t143607), get(S37_64603, NM(92), SITE(95880))); })), 3.0);
if ((k_64612 == 0.0)) { (void)({ const Value t143608 = P14_64604; ({ const Value t143609[] = {listed({listed({Value((x_64611 - 0.14)), Value(0.7)}), listed({Value((x_64611 - 0.1)), Value(1.16)}), listed({Value((x_64611 + 0.1)), Value(1.16)}), listed({Value((x_64611 + 0.14)), Value(0.7)})}), ({ const Value t143610[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_64605, undefined, t143610, uint32_t(1)); })}; invoke(t143608, NM(211), SITE(95881), t143609, uint32_t(2)); }); });
 } else { if ((k_64612 == 1.0)) { (void)({ const Value t143611 = P14_64604; ({ const Value t143612[] = {listed({listed({listed({Value((x_64611 - 0.14)), Value(0.7)}), listed({Value((x_64611 - 0.12)), Value(0.94)}), listed({Value((x_64611 + 0.1)), Value(0.96)}), listed({Value((x_64611 + 0.1)), Value(0.7)})}), listed({listed({Value((x_64611 + 0.08)), Value(0.95)}), listed({Value((x_64611 + 0.16)), Value(1.24)})})}), ({ const Value t143613[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_64605, undefined, t143613, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_64603, NM(200), SITE(95882))))))}; invoke(t143611, NM(213), SITE(95883), t143612, uint32_t(3)); }); });
 } else { (void)f2599(S37_64603, x_64611, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2599(S37_64603, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2599(S37_64603, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// heads 69840
Value w10623(const Call& c) { (void)c;     Value l_64939 = c[0]; 
return ({ const Value t144328 = ({ const Value t144326 = l_64939; ({ const Value t144327[] = {Value(function(w10624, "", 1, {}, 2))}; invoke(t144326, NM(41), SITE(96236), t144327, uint32_t(1)); }); }); ({ const Value t144329[] = {TX(26)}; invoke(t144328, NM(42), SITE(96237), t144329, uint32_t(1)); }); });
}
// draw4 70487
Value f10631(Value l_64989, Value c2_64986, Value P14_64981, Value a2_64982, Value h4_64983) { 
(void)({ const Value t144434 = c2_64986; invoke(t144434, NM(141), SITE(96336), nullptr, uint32_t(0)); });
for (Walk t144435(l_64989); t144435.next();) { Value g_64990 = t144435.now();
{ double i_64991 = 0.0;
for (; ({ double t144437 = i_64991; less(Value(t144437), lengthOf(g_64990, SITE(96337)), 0); }); (i_64991 = (i_64991 + 1.0))) {
(void)({ const Value t144438 = c2_64986; const Value t144439 = element(t144438, (truthy(i_64991) ? TX(89) : TX(90))); ({ const Value t144440[] = {({ const Value t144441 = P14_64981; ({ const Value t144442[] = {add(a2_64982, Value((num(element(element(g_64990, i_64991), 0.0)) * num(h4_64983))))}; invoke(t144441, NM(90), SITE(96338), t144442, uint32_t(1)); }); }), ({ const Value t144443 = P14_64981; ({ const Value t144444[] = {Value((num(element(element(g_64990, i_64991), 1.0)) * num(h4_64983)))}; invoke(t144443, NM(207), SITE(96339), t144444, uint32_t(1)); }); })}; call(t144439, t144438, t144440, uint32_t(2)); }); });
} }
}
(void)({ const Value t144445 = c2_64986; invoke(t144445, NM(143), SITE(96340), nullptr, uint32_t(0)); });
return undefined;
}
// fleet 70998
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value K_65356 = c[0]; Value i_65357 = c[1]; Value T4_65358 = c[2]; 
const Value t145561 = T4_65358; needObject(t145561); Value r_65359 = get(t145561, NM(108), SITE(97059)); const Value t145562 = K_65356; needObject(t145562); Value c2_65360 = get(t145562, NM(110), SITE(97060)); Value css11_65361 = get(t145562, NM(198), SITE(97061)); Value L3_65362 = get(t145562, NM(154), SITE(97062)); double n3_65363 = 5.0;
{ double j_65364 = 0.0;
for (; (j_65364 < n3_65363); (j_65364 = (j_65364 + 1.0))) {
{
Value z_65365 = ({ Value t145564 = get(i_65357, NM(88), SITE(97063)); add(t145564, Value((truthy(double(i32(j_65364) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_65366 = ({ Value t145565 = get(K_65356, NM(166), SITE(97064)); (num(t145565) / num(add(z_65365, get(K_65356, NM(257), SITE(97065))))); }); Value P14_65367 = ({ const Value t145566[] = {K_65356, ({ const Value t145567 = K_65356; ({ const Value t145568[] = {({ Value t145571 = ({ Value t145569 = get(i_65357, NM(64), SITE(97066)); add(t145569, Value(((j_65364 - (n3_65363 / 2.0)) * 21.0))); }); add(t145571, Value((6.0 * num(({ const Value t145570[] = {Value(j_65364)}; call(r_65359, undefined, t145570, uint32_t(1)); }))))); }), z_65365}; invoke(t145567, NM(268), SITE(97067), t145568, uint32_t(2)); }); }), ({ Value t145575 = ({ const Value t145572 = K_65356; ({ const Value t145573[] = {Value(0.0), z_65365}; invoke(t145572, NM(269), SITE(97068), t145573, uint32_t(2)); }); }); add(t145575, Value((std::sin(({ double t145574 = (num(get(K_65356, NM(105), SITE(97069))) * 0.8); (t145574 + (j_65364 * 2.0)); })) * 0.5))); }), Value(m3_65366), get(T4_65358, NM(204), SITE(97070)), Value((less(({ const Value t145576[] = {Value((10.0 + j_65364))}; call(r_65359, undefined, t145576, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t145566, uint32_t(6)); });
(void)({ const double t145577 = 0.9; set(c2_65360, NM(144), Value(t145577), SITE(97071)); t145577; });
(void)({ const Value t145578[] = {K_65356, ({ const Value t145579 = P14_65367; ({ const Value t145580[] = {Value(0.0)}; invoke(t145579, NM(90), SITE(97072), t145580, uint32_t(1)); }); }), ({ const Value t145581 = P14_65367; ({ const Value t145582[] = {Value(0.0)}; invoke(t145581, NM(207), SITE(97073), t145582, uint32_t(1)); }); }), Value((13.0 * m3_65366)), Value((0.8 * m3_65366))}; call(G.mirrorOf_2126, undefined, t145578, uint32_t(5)); });
(void)({ const Value t145583 = P14_65367; ({ const Value t145584[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t145585 = T4_65358; ({ const Value t145586[] = {({ Value t145588 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t145588, double(i32((num(({ const Value t145587[] = {Value((20.0 + j_65364))}; call(r_65359, undefined, t145587, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t145585, NM(206), SITE(97074), t145586, uint32_t(1)); }); })}; invoke(t145583, NM(461), SITE(97075), t145584, uint32_t(2)); }); });
(void)({ const Value t145589 = P14_65367; ({ const Value t145590[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t145591 = T4_65358; ({ const Value t145592[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t145591, NM(206), SITE(97076), t145592, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_65366)))}; invoke(t145589, NM(213), SITE(97077), t145590, uint32_t(3)); }); });
(void)({ const Value t145593 = P14_65367; ({ const Value t145594[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t145595 = T4_65358; ({ const Value t145596[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t145595, NM(206), SITE(97078), t145596, uint32_t(1)); }); })}; invoke(t145593, NM(212), SITE(97079), t145594, uint32_t(5)); }); });
(void)({ const Value t145597 = P14_65367; ({ const Value t145598[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t145599 = T4_65358; ({ const Value t145600[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t145599, NM(206), SITE(97080), t145600, uint32_t(1)); }); })}; invoke(t145597, NM(212), SITE(97081), t145598, uint32_t(5)); }); });
(void)({ const Value t145601 = P14_65367; ({ const Value t145602[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t145603[] = {K_65356, Value(0.1), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t145603, uint32_t(3)); })}; invoke(t145601, NM(212), SITE(97082), t145602, uint32_t(5)); }); });
(void)({ const Value t145604 = P14_65367; ({ const Value t145605[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t145606[] = {K_65356, Value(0.1), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t145606, uint32_t(3)); })}; invoke(t145604, NM(212), SITE(97083), t145605, uint32_t(5)); }); });
(void)({ const Value t145607 = P14_65367; ({ const Value t145608[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t145607, NM(213), SITE(97084), t145608, uint32_t(3)); }); });
(void)({ const Value t145609 = P14_65367; ({ const Value t145610[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t145611 = (num(get(K_65356, NM(105), SITE(97085))) * 3.0); (t145611 + j_65364); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t145612 = T4_65358; ({ const Value t145613[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t145612, NM(206), SITE(97086), t145613, uint32_t(1)); }); }), Value(false)}; invoke(t145609, NM(211), SITE(97087), t145610, uint32_t(3)); }); });
(void)({ const Value t145614 = P14_65367; ({ const Value t145615[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t145616 = T4_65358; ({ const Value t145617[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t145616, NM(206), SITE(97088), t145617, uint32_t(1)); }); })}; invoke(t145614, NM(215), SITE(97089), t145615, uint32_t(4)); }); });
(void)({ const Value t145618 = P14_65367; ({ const Value t145619[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t145620 = T4_65358; ({ const Value t145621[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t145620, NM(206), SITE(97090), t145621, uint32_t(1)); }); }), Value(false)}; invoke(t145618, NM(215), SITE(97091), t145619, uint32_t(5)); }); });
if (less(get(L3_65362, NM(189), SITE(97092)), Value(0.01), 1)) {
(void)({ const Value t145622[] = {K_65356, P14_65367, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_65364, 2.0)) ? G.WARM11_2070 : get(G.NEON3_2074, NM(25), SITE(97093))), Value(1.0), Value(2.4)}; call(G.lampRow_2129, undefined, t145622, uint32_t(6)); });
}
}
} }
{ double j_65368 = 0.0;
for (; (j_65368 < 3.0); (j_65368 = (j_65368 + 1.0))) {
{
double z_65369 = (num(get(i_65357, NM(88), SITE(97094))) - 45.0); Value P14_65370 = ({ const Value t145624[] = {K_65356, ({ const Value t145625 = K_65356; ({ const Value t145626[] = {Value(({ double t145629 = ({ double t145627 = (num(get(i_65357, NM(64), SITE(97095))) - 14.0); (t145627 + (j_65368 * 14.0)); }); (t145629 + (6.0 * std::sin(({ double t145628 = (num(get(K_65356, NM(105), SITE(97096))) * 0.05); (t145628 + j_65368); })))); })), Value(z_65369)}; invoke(t145625, NM(268), SITE(97097), t145626, uint32_t(2)); }); }), ({ const Value t145630 = K_65356; ({ const Value t145631[] = {Value(0.0), Value(z_65369)}; invoke(t145630, NM(269), SITE(97098), t145631, uint32_t(2)); }); }), Value(({ Value t145632 = get(K_65356, NM(166), SITE(97099)); (num(t145632) / num(add(Value(z_65369), get(K_65356, NM(257), SITE(97100))))); })), get(T4_65358, NM(204), SITE(97101))}; call(G.pen5_2079, undefined, t145624, uint32_t(5)); });
(void)({ const Value t145633 = P14_65370; ({ const Value t145634[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t145635 = T4_65358; ({ const Value t145636[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t145635, NM(206), SITE(97102), t145636, uint32_t(1)); }); })}; invoke(t145633, NM(461), SITE(97103), t145634, uint32_t(2)); }); });
}
} }
(void)({ css11_65361; undefined; });
return undefined;
}
// walkers 71722
Value w10723(const Call& c) { Globals& G = *now_; (void)c;     Value K_65898 = c[0]; Value q2_65899 = c[1]; Value T4_65900 = c[2]; 
const Value t147139 = T4_65900; needObject(t147139); Value r_65901 = get(t147139, NM(108), SITE(98166)); double dir_65902 = (less(({ const Value t147140[] = {Value(1.0)}; call(r_65901, undefined, t147140, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65903 = (Jmod(({ double t147142 = (num(get(K_65898, NM(105), SITE(98167))) * 1.1); (t147142 + (num(({ const Value t147141[] = {Value(2.0)}; call(r_65901, undefined, t147141, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_65904 = add(get(q2_65899, NM(64), SITE(98168)), Value((dir_65902 * u_65903))); const Value t147144 = listOf(({ const Value t147143[] = {K_65898, X_65904, get(q2_65899, NM(88), SITE(98169))}; call(G.foot4_2121, undefined, t147143, uint32_t(3)); })); Value x_65905 = element(t147144, 0.0); Value y_65906 = element(t147144, 1.0); Value m3_65907 = element(t147144, 2.0); Value P14_65908 = ({ const Value t147145[] = {K_65898, x_65905, y_65906, m3_65907, get(T4_65900, NM(205), SITE(98170)), Value(dir_65902)}; call(G.pen5_2079, undefined, t147145, uint32_t(6)); }); Value f3_65909 = get(T4_65900, NM(143), SITE(98171)); double k_65910 = double(i32((num(({ const Value t147146[] = {Value(6.0)}; call(r_65901, undefined, t147146, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t147147[] = {Value(3.0)}; call(r_65901, undefined, t147147, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t147148[] = {K_65898, X_65904, get(q2_65899, NM(88), SITE(98172)), get(q2_65899, NM(92), SITE(98173)), made(SHAPE(1216), {Value((u_65903 * 4.2)), Value(dir_65902)})}; call(G.farmer_2122, undefined, t147148, uint32_t(5)); });
if (less(m3_65907, Value(3.0), 1)) {
{
double b_65911 = (0.05 * std::sin((u_65903 * 8.4)));
(void)({ const Value t147149 = P14_65908; ({ const Value t147150[] = {listed({listed({Value((-1.1)), Value((1.34 + b_65911))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_65911))})}), null, ({ const Value t147151[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_65909, undefined, t147151, uint32_t(1)); })}; invoke(t147149, NM(461), SITE(98174), t147150, uint32_t(3)); }); });
for (Walk t147152(listed({Value((-1.1)), Value(1.1)})); t147152.next();) { Value a2_65912 = t147152.now();
{
(void)({ const Value t147153 = P14_65908; ({ const Value t147154[] = {listed({listed({listed({a2_65912, Value((1.34 + b_65911))}), listed({Value((num(a2_65912) - 0.26)), Value((0.5 + b_65911))})}), listed({listed({a2_65912, Value((1.34 + b_65911))}), listed({add(a2_65912, Value(0.26)), Value((0.5 + b_65911))})})}), get(T4_65900, NM(205), SITE(98175)), Value(0.7)}; invoke(t147153, NM(213), SITE(98176), t147154, uint32_t(3)); }); });
(void)({ const Value t147155 = P14_65908; ({ const Value t147156[] = {listed({listed({Value((num(a2_65912) - 0.34)), Value((0.5 + b_65911))}), listed({a2_65912, Value((0.2 + b_65911)), add(a2_65912, Value(0.34)), Value((0.5 + b_65911))})}), ({ const Value t147157[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_65909, undefined, t147157, uint32_t(1)); })}; invoke(t147155, NM(461), SITE(98177), t147156, uint32_t(2)); }); });
(void)({ const Value t147158 = P14_65908; ({ const Value t147159[] = {({ const Value t147160[] = {Value(k_65910), a2_65912, Value((0.56 + b_65911)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t147160, uint32_t(7)); }), ({ const Value t147161[] = {({ Value t147162 = G.FRUIT3_2131; element(t147162, Jmod((k_65910 + (less(a2_65912, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_65909, undefined, t147161, uint32_t(1)); })}; invoke(t147158, NM(211), SITE(98178), t147159, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t147163 = K_65898; ({ const Value t147164[] = {X_65904, get(q2_65899, NM(88), SITE(98179)), ({ Obj* t147165 = object(4); copyInto(t147165, ({ const Value t147166 = K_65898; ({ const Value t147167[] = {get(q2_65899, NM(92), SITE(98180))}; invoke(t147166, NM(330), SITE(98181), t147167, uint32_t(1)); }); })); t147165->put(NM(93), Value((u_65903 * 4.2))); t147165->put(NM(96), Value(dir_65902)); t147165->put(NM(10), (less(({ const Value t147168[] = {Value(4.0)}; call(r_65901, undefined, t147168, uint32_t(1)); }), Value(0.3), 0) ? TX(62) : ({ 0.0; undefined; }))); Value{t147165}; })}; invoke(t147163, NM(107), SITE(98182), t147164, uint32_t(3)); }); });
if (less(({ const Value t147169[] = {Value(5.0)}; call(r_65901, undefined, t147169, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t147170 = K_65898; ({ const Value t147171[] = {Value((num(X_65904) - (dir_65902 * 0.7))), get(q2_65899, NM(88), SITE(98183)), ({ Obj* t147172 = object(4); copyInto(t147172, ({ const Value t147173 = K_65898; ({ const Value t147174[] = {add(get(q2_65899, NM(92), SITE(98184)), Value(3.0))}; invoke(t147173, NM(330), SITE(98185), t147174, uint32_t(1)); }); })); t147172->put(NM(93), Value((u_65903 * 6.0))); t147172->put(NM(96), Value(dir_65902)); t147172->put(NM(117), Value(0.62)); Value{t147172}; })}; invoke(t147170, NM(107), SITE(98186), t147171, uint32_t(3)); }); });
}
if (less(get(get(K_65898, NM(102), SITE(98187)), NM(83), SITE(98188)), Value(0.15), 1)) {
{
(void)({ const Value t147175 = P14_65908; ({ const Value t147176[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t147177[] = {element(G.FRUIT3_2131, k_65910)}; call(f3_65909, undefined, t147177, uint32_t(1)); })}; invoke(t147175, NM(461), SITE(98189), t147176, uint32_t(2)); }); });
(void)({ const Value t147178 = P14_65908; ({ const Value t147179[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t147178, NM(213), SITE(98190), t147179, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// cococlimb 75263
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value K_67669 = c[0]; Value q2_67670 = c[1]; Value T4_67671 = c[2]; 
Value f3_67672 = get(T4_67671, NM(143), SITE(101263)); double H6_67673 = 11.0; Value P14_67674 = ({ const Value t152294[] = {K_67669, get(T4_67671, NM(0), SITE(101264)), get(T4_67671, NM(33), SITE(101265)), get(T4_67671, NM(200), SITE(101266)), get(T4_67671, NM(205), SITE(101267))}; call(G.pen5_2079, undefined, t152294, uint32_t(5)); }); const Value t152295 = K_67669; needObject(t152295); Value c2_67675 = get(t152295, NM(110), SITE(101268)); Value g_67676 = element(get(get(K_67669, NM(247), SITE(101269)), NM(2904), SITE(101270)), 2.0); double u_67677 = (0.46 + (0.38 * std::sin(({ double t152298 = (num(get(K_67669, NM(105), SITE(101271))) * 0.08); (t152298 + (6.0 * num(({ const Value t152296 = T4_67671; ({ const Value t152297[] = {Value(1.0)}; invoke(t152296, NM(108), SITE(101272), t152297, uint32_t(1)); }); })))); })))); double y_67678 = ((H6_67673 * 0.8) * u_67677); double s2_67679 = (0.1 * std::sin((num(get(K_67669, NM(105), SITE(101273))) * 1.5))); Value tr_67680 = ({ const Value t152299 = get(g_67676, NM(195), SITE(101274)); truthy(t152299) ? t152299 : null; }); double X_67681 = (truthy(tr_67680) ? (num(({ const Value t152300[] = {Value((num(({ Value t152303 = element(element(tr_67680, 0.0), 0.0); add(t152303, element(({ const Value t152301 = tr_67680; ({ const Value t152302[] = {Value((-1.0))}; invoke(t152301, NM(6), SITE(101275), t152302, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t152304 = element(element(tr_67680, double(i32((num(lengthOf(tr_67680, SITE(101276))) / 2.0)) | i32(0.0))), 0.0); add(t152304, element(element(tr_67680, (double(i32((num(lengthOf(tr_67680, SITE(101277))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_67677)}; call(G.mix_26, undefined, t152300, uint32_t(3)); })) * H6_67673) : 0.0);
(void)({ const Value t152305 = c2_67675; invoke(t152305, NM(141), SITE(101278), nullptr, uint32_t(0)); });
(void)({ const Value t152306 = K_67669; ({ const Value t152307[] = {c2_67675, g_67676, get(T4_67671, NM(0), SITE(101279)), get(T4_67671, NM(33), SITE(101280)), Value((H6_67673 * num(get(T4_67671, NM(200), SITE(101281)))))}; invoke(t152306, NM(250), SITE(101282), t152307, uint32_t(5)); }); });
(void)({ const Value t152309 = ({ const Value t152308[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_67672, undefined, t152308, uint32_t(1)); }); set(c2_67675, NM(49), t152309, SITE(101283)); t152309; });
(void)({ const Value t152310 = c2_67675; invoke(t152310, NM(143), SITE(101284), nullptr, uint32_t(0)); });
(void)({ const Value t152313 = ({ const Value t152311 = K_67669; ({ const Value t152312[] = {get(K_67669, NM(204), SITE(101285)), Value(0.5)}; invoke(t152311, NM(198), SITE(101286), t152312, uint32_t(2)); }); }); set(c2_67675, NM(140), t152313, SITE(101287)); t152313; });
(void)({ const Value t152314 = c2_67675; invoke(t152314, NM(145), SITE(101288), nullptr, uint32_t(0)); });
if (truthy(tr_67680)) {
{
(void)({ const Value t152315 = c2_67675; invoke(t152315, NM(141), SITE(101289), nullptr, uint32_t(0)); });
(void)({ const Value t152316 = K_67669; ({ const Value t152317[] = {c2_67675, tr_67680, get(T4_67671, NM(0), SITE(101290)), get(T4_67671, NM(33), SITE(101291)), Value((H6_67673 * num(get(T4_67671, NM(200), SITE(101292)))))}; invoke(t152316, NM(250), SITE(101293), t152317, uint32_t(5)); }); });
(void)({ const Value t152319 = ({ const Value t152318[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_67672, undefined, t152318, uint32_t(1)); }); set(c2_67675, NM(49), t152319, SITE(101294)); t152319; });
(void)({ const Value t152320 = c2_67675; invoke(t152320, NM(143), SITE(101295), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152321 = P14_67674; ({ const Value t152322[] = {listed({listed({listed({Value((X_67681 + 0.2)), Value((y_67678 + 0.8))}), listed({Value((X_67681 + 0.44)), Value(((y_67678 + 0.4) + s2_67679))}), listed({Value((X_67681 + 0.16)), Value((y_67678 + s2_67679))})}), listed({listed({Value((X_67681 + 0.3)), Value((y_67678 + 1.3))}), listed({Value((X_67681 + 0.1)), Value(((y_67678 + 1.6) + s2_67679))})})}), ({ const Value t152323[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_67672, undefined, t152323, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_67671, NM(200), SITE(101296))))))}; invoke(t152321, NM(213), SITE(101297), t152322, uint32_t(3)); }); });
(void)({ const Value t152324 = P14_67674; ({ const Value t152325[] = {listed({listed({Value((X_67681 + 0.16)), Value((y_67678 + 0.8))}), listed({Value((X_67681 + 0.2)), Value((y_67678 + 1.4))}), listed({Value((X_67681 + 0.46)), Value((y_67678 + 1.4))}), listed({Value((X_67681 + 0.42)), Value((y_67678 + 0.8))})}), ({ const Value t152326[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_67672, undefined, t152326, uint32_t(1)); })}; invoke(t152324, NM(211), SITE(101298), t152325, uint32_t(2)); }); });
(void)({ const Value t152327 = P14_67674; ({ const Value t152328[] = {Value((X_67681 + 0.3)), Value((y_67678 + 1.56)), Value(0.12), ({ const Value t152329[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_67672, undefined, t152329, uint32_t(1)); })}; invoke(t152327, NM(215), SITE(101299), t152328, uint32_t(4)); }); });
{ double e_67682 = 0.0;
for (; (e_67682 < 4.0); (e_67682 = (e_67682 + 1.0))) {
(void)({ const Value t152331 = P14_67674; ({ const Value t152332[] = {Value((1.6 + (e_67682 * 0.36))), Value(0.17), Value(0.17), ({ const Value t152333[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_67672, undefined, t152333, uint32_t(1)); })}; invoke(t152331, NM(215), SITE(101300), t152332, uint32_t(4)); }); });
} }
(void)({ const Value t152334 = K_67669; ({ const Value t152335[] = {add(get(q2_67670, NM(64), SITE(101301)), Value(3.6)), get(q2_67670, NM(88), SITE(101302)), ({ Obj* t152336 = object(2); copyInto(t152336, ({ const Value t152337 = K_67669; ({ const Value t152338[] = {get(q2_67670, NM(92), SITE(101303))}; invoke(t152337, NM(330), SITE(101304), t152338, uint32_t(1)); }); })); t152336->put(NM(96), Value((-1.0))); Value{t152336}; })}; invoke(t152334, NM(107), SITE(101305), t152335, uint32_t(3)); }); });
return undefined;
}
// function 75401
Value w11004(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_67847 = c.fn->held_()[0]; const Value b_67848 = c.fn->held_()[1]; const Value most_67849 = c.fn->held_()[2];  Value d_67850 = c[0]; 
return ({ const Value t152571[] = {a2_67847, b_67848, Value((num(({ const Value t152572[] = {d_67850}; call(G.rainNorth_2242, undefined, t152572, uint32_t(1)); })) * num(most_67849)))}; call(G.rgb3_2222, undefined, t152571, uint32_t(3)); });
}
// species 75859
Value w11021(const Call& c) { (void)c;     Value r_67868 = c[0]; 
return (less(r_67868, Value(0.4), 0) ? listed({TX(2022), Value(4.0), Value(7.0)}) : (less(r_67868, Value(0.64), 0) ? listed({TX(1964), Value(5.0), Value(9.0)}) : (less(r_67868, Value(0.84), 0) ? listed({TX(7828), Value(7.0), Value(12.0)}) : listed({TX(1793), Value(0.8), Value(1.8)}))));
}
// function 77979
Value w11163(const Call& c) { (void)c;   const Value K_68271 = c.fn->held_()[0];  Value q2_68274 = c[0]; 
return Value(((equal(get(q2_68274, NM(9), SITE(101887)), TX(40)) && ({ double t153502 = (num(get(q2_68274, NM(64), SITE(101888))) - 60.0); less(Value(t153502), add(get(K_68271, NM(64), SITE(101889)), Value(400.0)), 0); })) && ({ Value t153503 = add(get(q2_68274, NM(65), SITE(101890)), Value(400.0)); less(t153503, get(K_68271, NM(64), SITE(101891)), 1); })));
}
// function 78862
Value w11231(const Call& c) { (void)c;   const Value x_68690 = c.fn->held_()[0]; const Value w_68691 = c.fn->held_()[1];  Value __68696 = c[0]; Value v_68697 = c[1]; 
return listed({listed({x_68690, Value((5.0 + (num(v_68697) * 6.0)))}), listed({add(x_68690, w_68691), Value((5.0 + (num(v_68697) * 6.0)))})});
}
// function 78975
Value w11243(const Call& c) { (void)c;   const double w_68772 = num(c.fn->held_()[0]);  Value __68775 = c[0]; Value e_68776 = c[1]; 
return listed({listed({Value(((((-w_68772) / 2.0) - 2.0) + ((num(e_68776) * (w_68772 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_68772) / 2.0) - 2.0) + ((num(e_68776) * (w_68772 + 4.0)) / 6.0))), Value(3.4)})});
}
// function 79093
Value w11253(const Call& c) { (void)c;     Value x_68843 = c[0]; 
return listed({listed({x_68843, Value(19.6)}), listed({x_68843, Value(22.0)})});
}
// keydeer 79728
Value w11307(const Call& c) { Globals& G = *now_; (void)c;     Value K_69295 = c[0]; Value q2_69296 = c[1]; Value T4_69297 = c[2]; 
double n3_69298 = (1.0 + double(i32((num(({ const Value t156491 = T4_69297; ({ const Value t156492[] = {Value(1.0)}; invoke(t156491, NM(108), SITE(103694), t156492, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_69300 = 0.0;
for (; (j_69300 < n3_69298); (j_69300 = (j_69300 + 1.0))) {
(void)({ const Value t156494 = K_69295; ({ const Value t156495[] = {TX(1810), ({ Value t156496 = get(q2_69296, NM(64), SITE(103695)); add(t156496, Value((j_69300 * 1.8))); }), ({ Value t156497 = get(q2_69296, NM(88), SITE(103696)); add(t156497, Value((0.4 * j_69300))); }), made(SHAPE(1761), {Value((less(({ const Value t156498 = T4_69297; ({ const Value t156499[] = {Value((4.0 + j_69300))}; invoke(t156498, NM(108), SITE(103697), t156499, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t156500 = (num(get(K_69295, NM(105), SITE(103698))) * 0.3); (t156500 + (j_69300 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8023), Value(({ double t156501 = (num(get(K_69295, NM(105), SITE(103699))) * 2.0); (t156501 + j_69300); }))})}; invoke(t156494, NM(928), SITE(103700), t156495, uint32_t(4)); }); });
} }
Value P14_69299 = ({ const Value t156502[] = {K_69295, T4_69297}; call(G.small5_2317, undefined, t156502, uint32_t(2)); });
(void)({ const Value t156503 = P14_69299; ({ const Value t156504[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t156505 = T4_69297; ({ const Value t156506[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t156505, NM(143), SITE(103701), t156506, uint32_t(1)); }); }), Value(1.6)}; invoke(t156503, NM(213), SITE(103702), t156504, uint32_t(3)); }); });
(void)({ const Value t156507 = P14_69299; ({ const Value t156508[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t156509 = T4_69297; ({ const Value t156510[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t156509, NM(143), SITE(103703), t156510, uint32_t(1)); }); })}; invoke(t156507, NM(211), SITE(103704), t156508, uint32_t(2)); }); });
(void)({ const Value t156511 = P14_69299; ({ const Value t156512[] = {TX(8024), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t156513 = K_69295; ({ const Value t156514[] = {G.BLACK14_2307}; invoke(t156513, NM(198), SITE(103705), t156514, uint32_t(1)); }); })}; invoke(t156511, NM(60), SITE(103706), t156512, uint32_t(5)); }); });
return undefined;
}
// ibis 79915
Value w11332(const Call& c) { (void)c;     Value K_69447 = c[0]; Value q2_69448 = c[1]; Value T4_69449 = c[2]; 
double n3_69450 = (4.0 + double(i32((num(({ const Value t156954 = T4_69449; ({ const Value t156955[] = {Value(1.0)}; invoke(t156954, NM(108), SITE(104008), t156955, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_69451 = (less(({ const Value t156956 = T4_69449; ({ const Value t156957[] = {Value(2.0)}; invoke(t156956, NM(108), SITE(104009), t156957, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_69452 = 0.0;
for (; (j_69452 < n3_69450); (j_69452 = (j_69452 + 1.0))) {
(void)({ const Value t156959 = K_69447; ({ const Value t156960[] = {TX(554), ({ Value t156966 = ({ Value t156963 = ({ Value t156961 = get(q2_69448, NM(64), SITE(104010)); add(t156961, Value(((j_69452 - (n3_69450 / 2.0)) * 0.8))); }); add(t156963, Value(((dir_69451 * 0.3) * std::sin(({ double t156962 = (num(get(K_69447, NM(105), SITE(104011))) * 0.4); (t156962 + j_69452); }))))); }); add(t156966, Value((0.4 * num(({ const Value t156964 = T4_69449; ({ const Value t156965[] = {Value((30.0 + j_69452))}; invoke(t156964, NM(108), SITE(104012), t156965, uint32_t(1)); }); }))))); }), ({ Value t156969 = get(q2_69448, NM(88), SITE(104013)); add(t156969, Value((1.6 * num(({ const Value t156967 = T4_69449; ({ const Value t156968[] = {Value((10.0 + j_69452))}; invoke(t156967, NM(108), SITE(104014), t156968, uint32_t(1)); }); }))))); }), made(SHAPE(1569), {Value(dir_69451), (less(({ const Value t156970 = T4_69449; ({ const Value t156971[] = {Value((20.0 + j_69452))}; invoke(t156970, NM(108), SITE(104015), t156971, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8049) : TX(8050))})}; invoke(t156959, NM(928), SITE(104016), t156960, uint32_t(4)); }); });
} }
return undefined;
}
// regatta 81121
Value w11397(const Call& c) { Globals& G = *now_; (void)c;     Value K_69798 = c[0]; Value i_69799 = c[1]; Value T4_69800 = c[2]; 
const Value t157827 = T4_69800; needObject(t157827); Value r_69801 = get(t157827, NM(108), SITE(104530)); double w_69802 = (num(get(K_69798, NM(105), SITE(104531))) * 1.1);
{ double e_69803 = 8.0;
for (; (e_69803 >= 0.0); (e_69803 = (e_69803 - 1.0))) {
{
const Value t157832 = listOf(({ const Value t157829[] = {Value(({ double t157831 = (w_69802 + (num(({ const Value t157830[] = {Value(e_69803)}; call(r_69801, undefined, t157830, uint32_t(1)); })) * 60.0)); (t157831 + (e_69803 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_1875, undefined, t157829, uint32_t(4)); })); Value u_69804 = element(t157832, 0.0); Value off3_69805 = element(t157832, 1.0); Value turned3_69806 = element(t157832, 2.0); Value z_69807 = add(({ Value t157833 = get(i_69799, NM(88), SITE(104532)); add(t157833, Value((e_69803 * 14.0))); }), off3_69805); double cl_69808 = (1.0 - num(({ const Value t157834[] = {get(get(K_69798, NM(154), SITE(104533)), NM(189), SITE(104534)), Value(0.55), Value(0.9)}; call(G.ease_28, undefined, t157834, uint32_t(3)); }))); double m3_69809 = ({ Value t157835 = get(K_69798, NM(166), SITE(104535)); (num(t157835) / num(add(z_69807, get(K_69798, NM(257), SITE(104536))))); });
if ((cl_69808 < 0.02)) {
continue;
}
Value P14_69810 = ({ const Value t157836[] = {K_69798, ({ const Value t157837 = K_69798; ({ const Value t157838[] = {add(get(i_69799, NM(64), SITE(104537)), u_69804), z_69807}; invoke(t157837, NM(268), SITE(104538), t157838, uint32_t(2)); }); }), ({ const Value t157839 = K_69798; ({ const Value t157840[] = {Value((0.1 * std::sin(num(({ Value t157841 = get(K_69798, NM(105), SITE(104539)); add(t157841, Value(e_69803)); }))))), z_69807}; invoke(t157839, NM(269), SITE(104540), t157840, uint32_t(2)); }); }), Value(m3_69809), get(T4_69800, NM(204), SITE(104541)), ({ const Value t157842[] = {turned3_69806, Value(0.3)}; call(G.broad_1876, undefined, t157842, uint32_t(2)); })}; call(G.pen5_2079, undefined, t157836, uint32_t(6)); }); const Value t157843 = K_69798; needObject(t157843); Value c2_69811 = get(t157843, NM(110), SITE(104542)); double h4_69812 = (9.0 + (3.0 * num(({ const Value t157844[] = {Value((20.0 + e_69803))}; call(r_69801, undefined, t157844, uint32_t(1)); })))); double lean5_69813 = (0.16 + (0.05 * std::sin(({ double t157845 = (num(get(K_69798, NM(105), SITE(104543))) * 0.5); (t157845 + e_69803); })))); Value f3_69814 = get(T4_69800, NM(206), SITE(104544)); Value g0_69815 = get(c2_69811, NM(163), SITE(104545));
(void)({ const double t157846 = (num(g0_69815) * cl_69808); set(c2_69811, NM(163), Value(t157846), SITE(104546)); t157846; });

(void)({ const Value t157847[] = {K_69798, P14_69810, Value(0.0), Value(7.4), ({ const Value t157848[] = {(truthy(Jmod(e_69803, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t157849 = G.TRIMS_2418; element(t157849, Jmod(e_69803, 5.0)); }))}; call(f3_69814, undefined, t157848, uint32_t(1)); }), made(SHAPE(485), {Value(0.7)})}; call(G.boat2_2303, undefined, t157847, uint32_t(6)); });
(void)({ const Value t157850 = P14_69810; ({ const Value t157851[] = {listed({f11398(0.2, 1.0, lean5_69813), f11398(0.2, h4_69812, lean5_69813), f11398((-3.2), 1.2, lean5_69813)}), ({ const Value t157852[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_69814, undefined, t157852, uint32_t(1)); })}; invoke(t157850, NM(211), SITE(104547), t157851, uint32_t(2)); }); });
(void)({ const Value t157853 = P14_69810; ({ const Value t157854[] = {listed({f11398(0.6, (h4_69812 * 0.86), lean5_69813), f11398(3.6, 0.9, lean5_69813), f11398(0.8, 1.0, lean5_69813)}), ({ const Value t157855[] = {(truthy(Jmod(e_69803, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t157857 = G.TRIMS_2418; element(t157857, Jmod(num(({ double t157856 = e_69803; add(Value(t157856), get(i_69799, NM(86), SITE(104548))); })), 5.0)); }))}; call(f3_69814, undefined, t157855, uint32_t(1)); })}; invoke(t157853, NM(211), SITE(104549), t157854, uint32_t(2)); }); });
(void)({ const Value t157858 = P14_69810; ({ const Value t157859[] = {listed({listed({f11398(0.4, 0.6, lean5_69813), f11398(0.4, (h4_69812 + 0.4), lean5_69813)})}), ({ const Value t157860[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_69814, undefined, t157860, uint32_t(1)); }), Value(1.0)}; invoke(t157858, NM(213), SITE(104550), t157859, uint32_t(3)); }); });
(void)({ const Value t157861[] = {K_69798, P14_69810, Value((-2.2)), Value(0.8), ({ const Value t157862[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_69814, undefined, t157862, uint32_t(1)); }), ({ const Value t157863[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_69814, undefined, t157863, uint32_t(1)); })}; call(G.body_2390, undefined, t157861, uint32_t(6)); });
(void)({ const Value t157864 = g0_69815; set(c2_69811, NM(163), t157864, SITE(104551)); t157864; });
}
} }
return undefined;
}
// function 82258
Value w11510(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70604 = c.fn->held_()[0]; const Value u_70607 = c.fn->held_()[1]; const Value K_70603 = c.fn->held_()[2]; const Value T4_70605 = c.fn->held_()[3]; const Value f3_70606 = c.fn->held_()[4];   
{ double e_70609 = 0.0;
for (; (e_70609 < 5.0); (e_70609 = (e_70609 + 1.0))) {
{
double X_70610 = (num(({ Value t160498 = add(get(q2_70604, NM(64), SITE(105952)), u_70607); add(t160498, Value((e_70609 * 1.9))); })) - 4.0); Value P14_70611 = ({ const Value t160499[] = {K_70603, T4_70605, Value(X_70610), ({ Value t160500 = get(q2_70604, NM(88), SITE(105953)); add(t160500, Value((double(i32(e_70609) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2425, undefined, t160499, uint32_t(4)); }); Value c0_70612 = ({ const Value t160501[] = {({ Value t160503 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t160503, Jmod(double(i32(num(({ double t160502 = e_70609; add(Value(t160502), get(q2_70604, NM(92), SITE(105954))); }))) & i32(1023.0)), 5.0)); })}; call(f3_70606, undefined, t160501, uint32_t(1)); }); double b_70613 = (0.04 * std::sin(({ double t160504 = (num(get(K_70603, NM(105), SITE(105955))) * 1.4); (t160504 + e_70609); })));
(void)({ const Value t160505 = P14_70611; ({ const Value t160506[] = {listed({listed({Value((-0.8)), Value((0.1 + b_70613))}), listed({Value((-0.8)), Value((0.42 + b_70613)), Value(0.0), Value((0.42 + b_70613))}), listed({Value(0.8), Value((0.42 + b_70613)), Value(0.8), Value((0.1 + b_70613))}), listed({Value(0.7), Value(((-0.12) + b_70613)), Value(0.0), Value(((-0.12) + b_70613))}), listed({Value((-0.7)), Value(((-0.12) + b_70613)), Value((-0.8)), Value((0.1 + b_70613))})}), c0_70612}; invoke(t160505, NM(461), SITE(105956), t160506, uint32_t(2)); }); });
if ((e_70609 == 2.0)) {
{
(void)({ const Value t160507 = P14_70611; ({ const Value t160508[] = {Value((-0.32)), Value((0.3 + b_70613)), Value(0.64), Value(0.36), ({ const Value t160509[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_70606, undefined, t160509, uint32_t(1)); })}; invoke(t160507, NM(212), SITE(105957), t160508, uint32_t(5)); }); });
(void)({ const Value t160510 = P14_70611; ({ const Value t160511[] = {Value((-0.34)), Value((0.62 + b_70613)), Value(0.68), Value(0.1), ({ const Value t160512[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_70606, undefined, t160512, uint32_t(1)); })}; invoke(t160510, NM(212), SITE(105958), t160511, uint32_t(5)); }); });
continue;
}
}
Value sk_70614 = ({ const Value t160513[] = {({ Value t160514 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t160514, Jmod(e_70609, 3.0)); })}; call(f3_70606, undefined, t160513, uint32_t(1)); });
(void)({ const Value t160515 = P14_70611; ({ const Value t160516[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_70613))}), listed({Value(0.3), Value((0.42 + b_70613))}), listed({Value(1.0), Value((0.36 + b_70613))})})}), sk_70614, Value(Jmax(1.4, (0.18 * num(get(P14_70611, NM(200), SITE(105959))))))}; invoke(t160515, NM(213), SITE(105960), t160516, uint32_t(3)); }); });
(void)({ const Value t160517 = P14_70611; ({ const Value t160518[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_70613))}), listed({Value(0.12), Value((0.46 + b_70613))})})}), ({ const Value t160519[] = {({ Value t160521 = G.SHADE_2312; element(t160521, Jmod(double(i32(num(({ double t160520 = e_70609; add(Value(t160520), get(q2_70604, NM(92), SITE(105961))); }))) & i32(1023.0)), 6.0)); })}; call(f3_70606, undefined, t160519, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_70611, NM(200), SITE(105962))))))}; invoke(t160517, NM(213), SITE(105963), t160518, uint32_t(3)); }); });
(void)({ const Value t160522 = P14_70611; ({ const Value t160523[] = {Value((-0.62)), Value((0.6 + b_70613)), Value(0.14), sk_70614, Value(false)}; invoke(t160522, NM(215), SITE(105964), t160523, uint32_t(5)); }); });
(void)({ const Value t160524 = P14_70611; ({ const Value t160525[] = {listed({listed({Value((-0.86)), Value((0.66 + b_70613))}), listed({Value((-0.62)), Value((0.82 + b_70613))}), listed({Value((-0.4)), Value((0.66 + b_70613))})}), ({ const Value t160526[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_70606, undefined, t160526, uint32_t(1)); }), Value(false)}; invoke(t160524, NM(211), SITE(105965), t160525, uint32_t(3)); }); });
}
} }
return undefined;
}
// coffeewindow 82363
Value w11522(const Call& c) { Globals& G = *now_; (void)c;     Value K_70697 = c[0]; Value q2_70698 = c[1]; Value T4_70699 = c[2]; 
Value P14_70700 = ({ const Value t160729[] = {K_70697, T4_70699}; call(G.S0_2422, undefined, t160729, uint32_t(2)); }); Value f3_70701 = get(T4_70699, NM(143), SITE(106094));
(void)({ const Value t160730 = P14_70700; ({ const Value t160731[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t160732[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_70701, undefined, t160732, uint32_t(1)); })}; invoke(t160730, NM(212), SITE(106095), t160731, uint32_t(5)); }); });
(void)({ const Value t160733 = P14_70700; ({ const Value t160734[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t160735 = K_70697; ({ const Value t160736[] = {({ const Value t160737 = K_70697; ({ const Value t160738[] = {({ const Value t160739 = get(K_70697, NM(154), SITE(106096)); ({ const Value t160740[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t160739, NM(237), SITE(106097), t160740, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_70697, NM(154), SITE(106098)), NM(189), SITE(106099)))))}; invoke(t160737, NM(199), SITE(106100), t160738, uint32_t(3)); }); })}; invoke(t160735, NM(198), SITE(106101), t160736, uint32_t(1)); }); })}; invoke(t160733, NM(212), SITE(106102), t160734, uint32_t(5)); }); });
(void)({ const Value t160741 = P14_70700; ({ const Value t160742[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t160743[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_70701, undefined, t160743, uint32_t(1)); })}; invoke(t160741, NM(212), SITE(106103), t160742, uint32_t(5)); }); });
(void)({ const Value t160744 = P14_70700; ({ const Value t160745[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t160746[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_70701, undefined, t160746, uint32_t(1)); })}; invoke(t160744, NM(211), SITE(106104), t160745, uint32_t(2)); }); });
(void)({ const Value t160747 = P14_70700; ({ const Value t160748[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t160749[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_70701, undefined, t160749, uint32_t(1)); }), Value(1.2)}; invoke(t160747, NM(213), SITE(106105), t160748, uint32_t(3)); }); });
(void)({ const Value t160750 = P14_70700; ({ const Value t160751[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t160752[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_70701, undefined, t160752, uint32_t(1)); })}; invoke(t160750, NM(212), SITE(106106), t160751, uint32_t(5)); }); });
(void)({ const Value t160753 = P14_70700; ({ const Value t160754[] = {TX(8094), Value(0.0), Value(3.12), Value(0.42), ({ const Value t160755[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_70701, undefined, t160755, uint32_t(1)); })}; invoke(t160753, NM(60), SITE(106107), t160754, uint32_t(5)); }); });
(void)({ const Value t160756[] = {K_70697, P14_70700, Value(0.4), Value(1.1), ({ const Value t160757[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_70701, undefined, t160757, uint32_t(1)); }), ({ const Value t160758[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_70701, undefined, t160758, uint32_t(1)); })}; call(G.body_2390, undefined, t160756, uint32_t(6)); });
{ double e_70702 = 0.0;
for (; (e_70702 < 3.0); (e_70702 = (e_70702 + 1.0))) {
(void)({ const Value t160760 = P14_70700; ({ const Value t160761[] = {Value(((-1.4) + (e_70702 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t160762[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_70701, undefined, t160762, uint32_t(1)); }), Value(false)}; invoke(t160760, NM(212), SITE(106108), t160761, uint32_t(6)); }); });
} }
{ double e_70703 = 0.0;
for (; (e_70703 < 4.0); (e_70703 = (e_70703 + 1.0))) {
(void)({ const Value t160764 = K_70697; ({ const Value t160765[] = {({ Value t160767 = get(q2_70698, NM(64), SITE(106109)); add(t160767, ({ Value t160766 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t160766, e_70703); })); }), Value((num(get(q2_70698, NM(88), SITE(106110))) - 0.4)), ({ Obj* t160768 = object(6); copyInto(t160768, ({ const Value t160769 = K_70697; ({ const Value t160770[] = {({ Value t160771 = get(q2_70698, NM(92), SITE(106111)); add(t160771, Value(e_70703)); })}; invoke(t160769, NM(330), SITE(106112), t160770, uint32_t(1)); }); })); t160768->put(NM(96), ({ Value t160772 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t160772, e_70703); })); t160768->put(NM(95), ((e_70703 == 1.0) ? TX(950) : TX(51))); t160768->put(NM(10), ((e_70703 == 2.0) ? TX(614) : ({ 0.0; undefined; }))); t160768->put(NM(125), Value(double(i32(e_70703) & i32(1.0)))); t160768->put(NM(126), TX(8095)); Value{t160768}; })}; invoke(t160764, NM(107), SITE(106113), t160765, uint32_t(3)); }); });
} }
if (less(({ const Value t160773 = T4_70699; ({ const Value t160774[] = {Value(5.0)}; invoke(t160773, NM(108), SITE(106114), t160774, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t160775 = K_70697; ({ const Value t160776[] = {add(get(q2_70698, NM(64), SITE(106115)), Value(5.0)), get(q2_70698, NM(88), SITE(106116)), ({ Obj* t160777 = object(4); copyInto(t160777, ({ const Value t160778 = K_70697; ({ const Value t160779[] = {add(get(q2_70698, NM(92), SITE(106117)), Value(7.0))}; invoke(t160778, NM(330), SITE(106118), t160779, uint32_t(1)); }); })); t160777->put(NM(95), TX(857)); t160777->put(NM(517), TX(919)); t160777->put(NM(96), Value((-1.0))); Value{t160777}; })}; invoke(t160775, NM(107), SITE(106119), t160776, uint32_t(3)); }); });
for (Walk t160780(listed({Value(4.3), Value(4.62)})); t160780.next();) { Value a2_70704 = t160780.now();
(void)({ const Value t160781 = P14_70700; ({ const Value t160782[] = {listed({listed({a2_70704, Value(0.3)}), listed({Value((num(a2_70704) - 0.03)), Value(0.72)}), listed({add(a2_70704, Value(0.29)), Value(0.72)}), listed({add(a2_70704, Value(0.26)), Value(0.3)})}), ({ const Value t160783[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_70701, undefined, t160783, uint32_t(1)); })}; invoke(t160781, NM(211), SITE(106120), t160782, uint32_t(2)); }); });
}
}
}
return undefined;
}
// species 83199
Value w11602(const Call& c) { (void)c;     Value r_71011 = c[0]; 
return (less(r_71011, Value(0.4), 0) ? listed({TX(2033), Value(7.0), Value(12.0)}) : (less(r_71011, Value(0.6), 0) ? listed({TX(2035), Value(8.0), Value(12.0)}) : (less(r_71011, Value(0.8), 0) ? listed({TX(2080), Value(2.0), Value(4.0)}) : listed({TX(2044), Value(5.0), Value(9.0)}))));
}
// fresh 83805
Value w11640(const Call& c) { (void)c;     Value X_71066 = c[0]; Value t_71067 = c[1]; 
return made(SHAPE(1775), {X_71066, t_71067, Value(0.0), Value(array())});
}
// roofOver 84184
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value w_71172 = c[0]; Value s2_71173 = c[1]; 
Value c2_71174 = ({ const Value t161722[] = {w_71172, s2_71173}; call(G.chapter_2501, undefined, t161722, uint32_t(2)); }); Value q2_71175 = ({ const Value t161723 = get(c2_71174, NM(1272), SITE(106744)); truthy(t161723) ? t161723 : get(c2_71174, NM(825), SITE(106745)); });
if (!truthy(q2_71175)) {
return TX(26);
}
Value l_71176 = get(q2_71175, NM(2917), SITE(106746));
return ((less(s2_71173, element(get(element(l_71176, 0.0), NM(1565), SITE(106748)), 0.0), 1) && less(s2_71173, ({ const Value t161726 = get(({ const Value t161724 = l_71176; ({ const Value t161725[] = {Value((-1.0))}; invoke(t161724, NM(6), SITE(106749), t161725, uint32_t(1)); }); }), NM(1565), SITE(106750)); ({ const Value t161727[] = {Value((-1.0))}; invoke(t161726, NM(6), SITE(106751), t161727, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_71174, NM(1272), SITE(106747))) ? TX(1744) : TX(1401)) : TX(26));
}
// css3 84741
Value w11739(const Call& c) { (void)c;     Value q2_71549 = c[0]; 
return glue({TX(2389), Value(double(i32(num(element(q2_71549, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_71549, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_71549, 2.0))) | i32(0.0))), TX(76)});
}
// old 84810
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71608 = c[0]; Value w_71609 = c[1]; Value h4_71610 = c[2]; Value sd_71611 = c[3]; Value n3_71612 = c[4]; 
for (Walk t162491(listed({Value(0.0), Value(1.0)})); t162491.next();) { Value s2_71613 = t162491.now();
{
double W8_71615 = 7.0; double x_71616 = ((-7.1) + (num(s2_71613) * 7.15)); double H6_71617 = ({ double t162492 = (num(h4_71610) - 2.6); (t162492 - (num(f11751(1.0, sd_71611, s2_71613)) * 1.4)); }); Value wall4_71618 = ({ Value t162493 = G.PLASTER2_2550; element(t162493, std::floor((6.0 * num(f11751(2.0, sd_71611, s2_71613))))); }); Value roof4_71619 = ({ Value t162494 = G.ROOFS4_2551; element(t162494, std::floor((4.0 * num(f11751(3.0, sd_71611, s2_71613))))); }); bool timber2_71620 = less(f11751(4.0, sd_71611, s2_71613), Value(0.45), 0);
if (less(f11751(5.0, sd_71611, s2_71613), Value(0.55), 0)) {
(void)({ const Value t162495[] = {B12_71608, listed({listed({Value((x_71616 - 0.2)), Value(H6_71617)}), listed({Value((x_71616 + (W8_71615 / 2.0))), Value((H6_71617 + 3.6))}), listed({Value(((x_71616 + W8_71615) + 0.2)), Value(H6_71617)})}), roof4_71619}; call(G.tiles2_2549, undefined, t162495, uint32_t(3)); });
} else {
{
(void)({ const Value t162496 = B12_71608; ({ const Value t162497[] = {listed({listed({Value(x_71616), Value(H6_71617)}), listed({Value(x_71616), Value((H6_71617 + 1.0))}), listed({Value((x_71616 + 1.1)), Value((H6_71617 + 1.0))}), listed({Value((x_71616 + 1.1)), Value((H6_71617 + 2.0))}), listed({Value((x_71616 + 2.2)), Value((H6_71617 + 2.0))}), listed({Value((x_71616 + 2.2)), Value((H6_71617 + 3.0))}), listed({Value(((x_71616 + W8_71615) - 2.2)), Value((H6_71617 + 3.0))}), listed({Value(((x_71616 + W8_71615) - 2.2)), Value((H6_71617 + 2.0))}), listed({Value(((x_71616 + W8_71615) - 1.1)), Value((H6_71617 + 2.0))}), listed({Value(((x_71616 + W8_71615) - 1.1)), Value((H6_71617 + 1.0))}), listed({Value((x_71616 + W8_71615)), Value((H6_71617 + 1.0))}), listed({Value((x_71616 + W8_71615)), Value(H6_71617)})}), wall4_71618}; invoke(t162496, NM(211), SITE(107113), t162497, uint32_t(2)); }); });
}
}
(void)({ const Value t162498 = B12_71608; ({ const Value t162499[] = {Value(x_71616), Value(0.0), Value(W8_71615), Value(H6_71617), wall4_71618}; invoke(t162498, NM(212), SITE(107114), t162499, uint32_t(5)); }); });
(void)({ const Value t162500[] = {B12_71608, Value(((x_71616 + (W8_71615 / 2.0)) - 0.55)), Value((H6_71617 + 0.6)), Value(1.1), Value(1.2), G.WARM17_2520, Value(less(f11751(6.0, sd_71611, s2_71613), Value(0.5), 0))}; call(G.win2_2547, undefined, t162500, uint32_t(7)); });
double f3_71621 = Jmax(1.0, Jround(((H6_71617 - 3.6) / 2.9))); double hh_71622 = ((H6_71617 - 3.6) / f3_71621);
{ double i_71624 = 0.0;
for (; (i_71624 < f3_71621); (i_71624 = (i_71624 + 1.0))) {
{ double e_71625 = 0.0;
for (; (e_71625 < 3.0); (e_71625 = (e_71625 + 1.0))) {
{
double X_71626 = ((x_71616 + 0.75) + (e_71625 * 2.1)); double Y_71627 = (4.3 + (i_71624 * hh_71622));
(void)({ const Value t162503[] = {B12_71608, Value(X_71626), Value(Y_71627), Value(1.25), Value(1.5), G.WARM17_2520, Value(less(f11751(({ double t162504 = (20.0 + (i_71624 * 3.0)); (t162504 + e_71625); }), sd_71611, s2_71613), Value(0.62), 0))}; call(G.win2_2547, undefined, t162503, uint32_t(7)); });
if (!timber2_71620) {
for (Walk t162505(listed({Value((-0.55)), Value(1.32)})); t162505.next();) { Value q2_71628 = t162505.now();
(void)({ const Value t162506 = B12_71608; ({ const Value t162507[] = {add(Value(X_71626), q2_71628), Value((Y_71627 - 0.05)), Value(0.42), Value(1.6), ({ Value t162508 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t162508, std::floor((3.0 * num(f11751(7.0, sd_71611, s2_71613))))); }), Value(0.4)}; invoke(t162506, NM(212), SITE(107115), t162507, uint32_t(6)); }); });
}
}
if (less(f11751(({ double t162509 = (40.0 + (i_71624 * 3.0)); (t162509 + e_71625); }), sd_71611, s2_71613), Value(0.4), 0)) {
(void)({ const Value t162510 = B12_71608; ({ const Value t162511[] = {Value((X_71626 - 0.1)), Value((Y_71627 - 0.4)), Value(1.5), Value(0.45), add(sd_71611, Value(e_71625)), Value(1.3)}; invoke(t162510, NM(25), SITE(107116), t162511, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_71620) {
{
{ double i_71629 = 0.0;
for (; (i_71629 <= f3_71621); (i_71629 = (i_71629 + 1.0))) {
(void)({ const Value t162513 = B12_71608; ({ const Value t162514[] = {Value(x_71616), Value(((3.6 + (i_71629 * hh_71622)) - 0.1)), Value(W8_71615), Value(0.22), G.TIMBER_2552, Value(0.3)}; invoke(t162513, NM(212), SITE(107117), t162514, uint32_t(6)); }); });
} }
{ double e_71630 = 0.0;
for (; (e_71630 < 4.0); (e_71630 = (e_71630 + 1.0))) {
(void)({ const Value t162516 = B12_71608; ({ const Value t162517[] = {Value((x_71616 + (e_71630 * 2.27))), Value(3.6), Value(0.2), Value((H6_71617 - 3.6)), G.TIMBER_2552, Value(0.3)}; invoke(t162516, NM(212), SITE(107118), t162517, uint32_t(6)); }); });
} }
(void)({ const Value t162518 = B12_71608; ({ const Value t162519[] = {listed({listed({Value((x_71616 + 0.2)), Value(3.7)}), listed({Value((x_71616 + 2.0)), Value((3.6 + hh_71622))})}), G.TIMBER_2552, Value(0.18)}; invoke(t162518, NM(204), SITE(107119), t162519, uint32_t(3)); }); });
(void)({ const Value t162520 = B12_71608; ({ const Value t162521[] = {listed({listed({Value(((x_71616 + W8_71615) - 0.2)), Value(3.7)}), listed({Value(((x_71616 + W8_71615) - 2.0)), Value((3.6 + hh_71622))})}), G.TIMBER_2552, Value(0.18)}; invoke(t162520, NM(204), SITE(107120), t162521, uint32_t(3)); }); });
}
}
if (less(f11751(8.0, sd_71611, s2_71613), Value(0.5), 0)) {
{
(void)({ const Value t162522 = B12_71608; ({ const Value t162523[] = {Value(x_71616), Value(0.0), Value(W8_71615), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t162522, NM(212), SITE(107121), t162523, uint32_t(6)); }); });
{ double e_71631 = 0.0;
for (; (e_71631 < 3.0); (e_71631 = (e_71631 + 1.0))) {
{
double X_71632 = ((x_71616 + 0.5) + (e_71631 * 2.15));
(void)({ const Value t162525 = B12_71608; ({ const Value t162526[] = {listed({listed({Value(X_71632), Value(0.0)}), listed({Value(X_71632), Value(2.0)}), listed({Value(X_71632), Value(3.1), Value((X_71632 + 0.85)), Value(3.1)}), listed({Value((X_71632 + 1.7)), Value(3.1), Value((X_71632 + 1.7)), Value(2.0)}), listed({Value((X_71632 + 1.7)), Value(0.0)})}), ({ const Value t162527 = B12_71608; ({ const Value t162528[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t162527, NM(81), SITE(107122), t162528, uint32_t(3)); }); }), Value(0.6)}; invoke(t162525, NM(211), SITE(107123), t162526, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t162529 = B12_71608; ({ const Value t162530[] = {Value((x_71616 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t162531 = B12_71608; ({ const Value t162532[] = {G.WARM17_2520, Value(0.95), Value(0.45)}; invoke(t162531, NM(81), SITE(107124), t162532, uint32_t(3)); }); }), Value(0.7)}; invoke(t162529, NM(212), SITE(107125), t162530, uint32_t(6)); }); });
{ double e_71633 = 0.0;
for (; (e_71633 < 7.0); (e_71633 = (e_71633 + 1.0))) {
(void)({ const Value t162534 = B12_71608; ({ const Value t162535[] = {Value(((x_71616 + 0.7) + (e_71633 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f11751((60.0 + e_71633), sd_71611, s2_71613))))), ({ const Value t162536[] = {B12_71608, ({ Value t162537 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t162537, Jmod(e_71633, 4.0)); })}; call(G.dim_2546, undefined, t162536, uint32_t(2)); }), Value(0.0)}; invoke(t162534, NM(212), SITE(107126), t162535, uint32_t(6)); }); });
} }
(void)({ const Value t162538[] = {B12_71608, Value((x_71616 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2552}; call(G.door2_2548, undefined, t162538, uint32_t(5)); });
(void)({ const Value t162539 = B12_71608; ({ const Value t162540[] = {listed({listed({Value((x_71616 + 0.3)), Value(3.1)}), listed({Value((x_71616 + 0.1)), Value(2.6)}), listed({Value((x_71616 + 4.7)), Value(2.6)}), listed({Value((x_71616 + 4.5)), Value(3.1)})}), ({ Value t162541 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t162541, std::floor((3.0 * num(f11751(9.0, sd_71611, s2_71613))))); })}; invoke(t162539, NM(211), SITE(107127), t162540, uint32_t(2)); }); });
(void)({ const Value t162542 = B12_71608; ({ const Value t162543[] = {({ const Value t162544[] = {G.OLD2_2554, add(Value((num(n3_71612) * 2.0)), s2_71613)}; call(G.nameAt_2553, undefined, t162544, uint32_t(2)); }), Value((x_71616 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B12_71608, NM(97), SITE(107128))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t162542, NM(60), SITE(107129), t162543, uint32_t(5)); }); });
}
}
(void)({ const Value t162545 = B12_71608; ({ const Value t162546[] = {listed({listed({Value((x_71616 + 6.7)), Value(3.0)}), listed({Value((x_71616 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t162545, NM(204), SITE(107130), t162546, uint32_t(3)); }); });
(void)({ const Value t162547 = B12_71608; ({ const Value t162548[] = {Value((x_71616 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t162549 = B12_71608; ({ const Value t162550[] = {G.WARM17_2520, Value(1.0), Value(0.7)}; invoke(t162549, NM(81), SITE(107131), t162550, uint32_t(3)); }); }), Value(0.5)}; invoke(t162547, NM(212), SITE(107132), t162548, uint32_t(6)); }); });
if (truthy(get(B12_71608, NM(97), SITE(107133)))) {
(void)({ const Value t162551 = B12_71608; ({ const Value t162552[] = {Value((x_71616 + 6.7)), Value(2.7), Value(2.0), G.WARM17_2520, Value(0.5)}; invoke(t162551, NM(288), SITE(107134), t162552, uint32_t(5)); }); });
}
}
}
return undefined;
}
// clock 85064
Value w11778(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71752 = c[0]; Value w_71753 = c[1]; Value h4_71754 = c[2]; 
(void)({ const Value t162875 = B12_71752; ({ const Value t162876[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_71754, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t162875, NM(212), SITE(107259), t162876, uint32_t(5)); }); });
(void)({ const Value t162877 = B12_71752; ({ const Value t162878[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t162877, NM(212), SITE(107260), t162878, uint32_t(5)); }); });
(void)({ const Value t162879 = B12_71752; ({ const Value t162880[] = {Value((-1.8)), h4_71754, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t162879, NM(212), SITE(107261), t162880, uint32_t(5)); }); });
(void)({ const Value t162881[] = {B12_71752, listed({listed({Value((-1.9)), add(h4_71754, Value(0.5))}), listed({Value(0.0), add(h4_71754, Value(5.0))}), listed({Value(1.9), add(h4_71754, Value(0.5))})}), element(G.ROOFS4_2551, 0.0)}; call(G.tiles2_2549, undefined, t162881, uint32_t(3)); });
(void)({ const Value t162882 = B12_71752; ({ const Value t162883[] = {listed({listed({Value(0.0), add(h4_71754, Value(5.0))}), listed({Value(0.0), add(h4_71754, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t162882, NM(204), SITE(107262), t162883, uint32_t(3)); }); });
(void)({ const Value t162884 = B12_71752; ({ const Value t162885[] = {Value(0.0), add(h4_71754, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t162884, NM(215), SITE(107263), t162885, uint32_t(4)); }); });
(void)({ const Value t162886 = B12_71752; ({ const Value t162887[] = {Value(0.0), Value((num(h4_71754) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t162886, NM(215), SITE(107264), t162887, uint32_t(4)); }); });
(void)({ const Value t162888 = B12_71752; ({ const Value t162889[] = {Value(0.0), Value((num(h4_71754) - 1.8)), Value(1.0), ({ const Value t162890 = B12_71752; ({ const Value t162891[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t162890, NM(81), SITE(107265), t162891, uint32_t(3)); }); })}; invoke(t162888, NM(215), SITE(107266), t162889, uint32_t(4)); }); });
{ double i_71755 = 0.0;
for (; (i_71755 < 12.0); (i_71755 = (i_71755 + 1.0))) {
{
double a2_71756 = ({ double t162893 = (i_71755 / 12.0); (t162893 * G.TAU45_2538); });
(void)({ const Value t162894 = B12_71752; ({ const Value t162895[] = {listed({listed({Value((std::cos(a2_71756) * 0.78)), Value(((num(h4_71754) - 1.8) + (std::sin(a2_71756) * 0.78)))}), listed({Value((std::cos(a2_71756) * 0.92)), Value(((num(h4_71754) - 1.8) + (std::sin(a2_71756) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t162894, NM(204), SITE(107267), t162895, uint32_t(3)); }); });
}
} }
{ double y_71757 = 2.4;
for (; ({ double t162897 = y_71757; (t162897 < (num(h4_71754) - 4.0)); }); (void)(y_71757 = (y_71757 + 3.0))) {
(void)({ const Value t162898[] = {B12_71752, Value((-0.45)), Value(y_71757), Value(0.9), Value(1.4), G.WARM17_2520, Value(1.0), Value(0.0)}; call(G.win2_2547, undefined, t162898, uint32_t(8)); });
} }
(void)({ const Value t162899 = B12_71752; ({ const Value t162900[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t162899, NM(211), SITE(107268), t162900, uint32_t(3)); }); });
return undefined;
}
// look 86283
Value w11873(const Call& c) { (void)c;     Value id_72084 = c[0]; 
return ({ Obj* t163636 = object(8); copyInto(t163636, f2985(id_72084)); t163636->put(NM(117), Value(1.0)); t163636->put(NM(634), (truthy(Jmod(num(id_72084), 2.0)) ? TX(1321) : TX(8228))); t163636->put(NM(120), Value(0.0)); t163636->put(NM(113), (truthy(Jmod(num(id_72084), 2.0)) ? TX(8229) : TX(8230))); t163636->put(NM(125), Value(4.0)); t163636->put(NM(126), (truthy(Jmod(num(id_72084), 3.0)) ? TX(2175) : TX(8231))); t163636->put(NM(127), Value(0.0)); Value{t163636}; });
}
// brushes 87924
Value w11936(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72285 = c[0]; Value w_72286 = c[1]; Value h4_72287 = c[2]; Value sd_72288 = c[3]; 
(void)({ const Value t164074[] = {B12_72285, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2659, undefined, t164074, uint32_t(3)); });
for (Walk t164075(listed({Value((-3.6)), Value(3.6)})); t164075.next();) { Value x_72289 = t164075.now();
{
(void)({ const Value t164076 = B12_72285; ({ const Value t164077[] = {Value((num(x_72289) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t164076, NM(212), SITE(108028), t164077, uint32_t(6)); }); });
{ double y_72290 = 0.3;
for (; (y_72290 < 5.4); (void)(y_72290 = (y_72290 + 0.3))) {
(void)({ const Value t164079 = B12_72285; ({ const Value t164080[] = {Value((num(x_72289) - 0.8)), Value(y_72290), Value(1.6), Value(0.16), ({ Value t164081 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t164081, double(i32(std::floor((y_72290 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t164079, NM(212), SITE(108029), t164080, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t164082 = B12_72285; ({ const Value t164083[] = {TX(8247), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t164082, NM(60), SITE(108030), t164083, uint32_t(5)); }); });
(void)({ const Value t164084 = B12_72285; ({ const Value t164085[] = {(truthy(Jmod(num(sd_72288), 2.0)) ? TX(8248) : TX(8249)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t164084, NM(60), SITE(108031), t164085, uint32_t(5)); }); });
{ double e_72291 = 0.0;
for (; (e_72291 < 6.0); (e_72291 = (e_72291 + 1.0))) {
(void)({ const Value t164087 = B12_72285; ({ const Value t164088[] = {Value(((-1.7) + (e_72291 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t164087, NM(215), SITE(108032), t164088, uint32_t(5)); }); });
} }
(void)({ const Value t164089[] = {B12_72285, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2658, undefined, t164089, uint32_t(2)); });
return undefined;
}
// PX 88359
Value w11948(const Call& c) { (void)c;   const Value X_72339 = c.fn->held_()[0]; const Value S37_72338 = c.fn->held_()[1];  Value x_72341 = c[0]; 
return Value(((num(x_72341) - num(X_72339)) * num(S37_72338)));
}
// bystander 88390
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value i_72363 = c[0]; Value B12_72364 = c[1]; 
return ({ const Value t164191[] = {B12_72364, Value(function(w11962, "", 1, {i_72363, B12_72364}, 2))}; call(G.onto3_2674, undefined, t164191, uint32_t(2)); });
}
// L_ 89943
Value f12067(Value u_73034, Value A3_73029, Value B12_73030) { Globals& G = *now_; 
return listed({({ const Value t166171[] = {element(A3_73029, 0.0), element(B12_73030, 0.0), u_73034}; call(G.mix_26, undefined, t166171, uint32_t(3)); }), Value(({ Value t166174 = add(({ const Value t166172[] = {element(A3_73029, 1.0), element(B12_73030, 1.0), u_73034}; call(G.mix_26, undefined, t166172, uint32_t(3)); }), Value(1.0)); (num(t166174) - ({ double t166173 = (20.0 * num(u_73034)); (t166173 * (1.0 - num(u_73034))); })); }))});
}
// drill 90144
Value w12086(const Call& c) { Globals& G = *now_; (void)c;     Value K_73180 = c[0]; Value q2_73181 = c[1]; Value T4_73182 = c[2]; 
Value P14_73183 = ({ const Value t166517[] = {K_73180, T4_73182}; call(G.small7_2738, undefined, t166517, uint32_t(2)); }); Value f3_73184 = get(T4_73182, NM(143), SITE(109484)); double a2_73185 = (num(get(K_73180, NM(105), SITE(109485))) * 6.0);
(void)({ const Value t166518 = T4_73182; ({ const Value t166519[] = {get(T4_73182, NM(0), SITE(109486)), get(T4_73182, NM(33), SITE(109487)), Value(3.0)}; invoke(t166518, NM(289), SITE(109488), t166519, uint32_t(3)); }); });
(void)({ const Value t166520 = P14_73183; ({ const Value t166521[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t166520, NM(213), SITE(109489), t166521, uint32_t(3)); }); });
(void)({ const Value t166522 = P14_73183; ({ const Value t166523[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t166522, NM(213), SITE(109490), t166523, uint32_t(3)); }); });
(void)({ const Value t166524 = P14_73183; ({ const Value t166525[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_73180, NM(105), SITE(109491))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t166526[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_73184, undefined, t166526, uint32_t(1)); })}; invoke(t166524, NM(212), SITE(109492), t166525, uint32_t(5)); }); });
(void)({ const Value t166527 = P14_73183; ({ const Value t166528[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_73185))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_73185))), Value(1.3)})})}), null, Value(1.2)}; invoke(t166527, NM(213), SITE(109493), t166528, uint32_t(3)); }); });
(void)({ const Value t166529 = P14_73183; ({ const Value t166530[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t166531[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_73184, undefined, t166531, uint32_t(1)); })}; invoke(t166529, NM(461), SITE(109494), t166530, uint32_t(2)); }); });
(void)({ const Value t166532[] = {K_73180, Value((num(get(q2_73181, NM(64), SITE(109495))) - 3.2)), get(q2_73181, NM(88), SITE(109496)), made(SHAPE(1822), {Value(1.0), TX(616), element(G.HUE_2746, 2.0)})}; call(G.who_2747, undefined, t166532, uint32_t(4)); });
return undefined;
}
// panes4 90737
Value w12153(const Call& c) { Globals& G = *now_; (void)c;     Value K_73419 = c[0]; Value P14_73420 = c[1]; Value a2_73421 = c[2]; Value b_73422 = c[3]; Value w_73423 = c[4]; Value h4_73424 = c[5]; Value cols_73425 = c[6]; Value rows3_73426 = c[7]; Value seed2_73427 = c[8]; Value t166964 = c[9]; if (t166964.undef()) t166964 = Value(object()); Value o_73428 = t166964; 
const Value t166965 = K_73419; needObject(t166965); Value c2_73429 = get(t166965, NM(110), SITE(109723)); Value L3_73430 = get(t166965, NM(154), SITE(109724)); Value q2_73431 = Value(object()); double ww_73432 = (num(w_73423) / num(cols_73425)); double hh_73433 = (num(h4_73424) / num(rows3_73426)); double W8_73434 = ({ double t166967 = (ww_73432 * num(({ const Value t166966 = get(o_73428, NM(30), SITE(109725)); truthy(t166966) ? t166966 : Value(0.66); }))); (t166967 * num(get(P14_73420, NM(200), SITE(109726)))); }); double H6_73435 = ({ double t166969 = (hh_73433 * num(({ const Value t166968 = get(o_73428, NM(167), SITE(109727)); truthy(t166968) ? t166968 : Value(0.52); }))); (t166969 * num(get(P14_73420, NM(200), SITE(109728)))); });
if (((W8_73434 < 0.6) || (H6_73435 < 0.5))) {
return undefined;
}
{ double e_73438 = 0.0;
for (; less(Value(e_73438), rows3_73426, 0); (e_73438 = (e_73438 + 1.0))) {
{ double k_73439 = 0.0;
for (; less(Value(k_73439), cols_73425, 0); (k_73439 = (k_73439 + 1.0))) {
{
Value v_73440 = ({ const Value t166972[] = {seed2_73427, Value(((e_73438 * 31.0) + 7.0)), Value(k_73439)}; call(G.hash_29, undefined, t166972, uint32_t(3)); }); double g_73441 = std::floor((num(v_73440) * 6.0));
(void)({ const Value t166976 = ({ const Value t166974 = q2_73431; const Value t166975 = Value(g_73441); Value t166973 = element(t166974, t166975); if (!truthy(t166973)) { t166973 = Value(array()); put(t166974, t166975, t166973); } t166973; }); ({ const Value t166977[] = {Value((num(({ const Value t166978 = P14_73420; ({ const Value t166979[] = {add(a2_73421, Value((ww_73432 * (k_73439 + 0.5))))}; invoke(t166978, NM(90), SITE(109729), t166979, uint32_t(1)); }); })) - (W8_73434 / 2.0))), ({ const Value t166980 = P14_73420; ({ const Value t166981[] = {add(b_73422, Value((hh_73433 * ({ double t166983 = (e_73438 + 0.5); (t166983 + (num(({ const Value t166982 = get(o_73428, NM(167), SITE(109730)); truthy(t166982) ? t166982 : Value(0.52); })) / 2.0)); }))))}; invoke(t166980, NM(207), SITE(109731), t166981, uint32_t(1)); }); })}; invoke(t166976, NM(5), SITE(109732), t166977, uint32_t(2)); }); });
}
} }
} }
Value dark4_73436 = ({ const Value t166984 = get(o_73428, NM(189), SITE(109733)); truthy(t166984) ? t166984 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late_73437 = ({ const Value t166985 = get(o_73428, NM(1625), SITE(109734)); !t166985.none() ? t166985 : Value(0.5); });
for (Keys t166986(q2_73431); t166986.next();) { Value g_73442 = t166986.now();
{
Value on13_73443 = ({ const Value t166987[] = {K_73419, Value(((num(g_73442) + 0.5) / 6.0)), Value((0.1 + (num(late_73437) * (0.2 + (0.13 * num(g_73442))))))}; call(G.windows2_2803, undefined, t166987, uint32_t(3)); });
(void)({ const Value t166988 = c2_73429; invoke(t166988, NM(141), SITE(109735), nullptr, uint32_t(0)); });
{ double i_73444 = 0.0;
for (; ({ double t166990 = i_73444; less(Value(t166990), lengthOf(element(q2_73431, g_73442), SITE(109736)), 0); }); (void)(i_73444 = (i_73444 + 2.0))) {
(void)({ const Value t166991 = c2_73429; ({ const Value t166992[] = {({ Value t166993 = element(q2_73431, g_73442); element(t166993, i_73444); }), ({ Value t166994 = element(q2_73431, g_73442); element(t166994, (i_73444 + 1.0)); }), Value(W8_73434), Value(H6_73435)}; invoke(t166991, NM(235), SITE(109737), t166992, uint32_t(4)); }); });
} }
(void)({ const Value t167005 = ({ const Value t166995 = K_73419; ({ const Value t166996[] = {({ const Value t166997 = K_73419; ({ const Value t166998[] = {({ const Value t166999 = K_73419; ({ const Value t167000[] = {({ const Value t167001 = L3_73430; ({ const Value t167002[] = {dark4_73436}; invoke(t167001, NM(237), SITE(109738), t167002, uint32_t(1)); }); }), get(L3_73430, NM(246), SITE(109739)), ({ Value t167004 = ({ const Value t167003 = get(o_73428, NM(295), SITE(109740)); !t167003.none() ? t167003 : Value(0.2); }); add(t167004, Value((0.06 * num(g_73442)))); })}; invoke(t166999, NM(199), SITE(109741), t167000, uint32_t(3)); }); }), ((Jmod(num(g_73442), 3.0) == 1.0) ? G.COOL4_2784 : (looseEqual(g_73442, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM21_2783)), Value((0.92 * num(on13_73443)))}; invoke(t166997, NM(199), SITE(109742), t166998, uint32_t(3)); }); })}; invoke(t166995, NM(198), SITE(109743), t166996, uint32_t(1)); }); }); set(c2_73429, NM(49), t167005, SITE(109744)); t167005; });
(void)({ const Value t167006[] = {Value(function(w12154, "", 0, {c2_73429}, 2))}; call(G.plain_322, undefined, t167006, uint32_t(1)); });
}
}
return undefined;
}
// function 92159
Value w12238(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73932 = c.fn->held_()[0]; const Value P14_73933 = c.fn->held_()[1]; const Value G15_73936 = c.fn->held_()[2]; const double n3_73938 = num(c.fn->held_()[3]); const Value X_73937 = c.fn->held_()[4]; const Value r_73934 = c.fn->held_()[5];   
return ({ const Value t167804[] = {K_73932, P14_73933, Value(0.0), Value((num(G15_73936) * 0.48)), Value((n3_73938 + 1.0)), X_73937, made(SHAPE(1846), {Value((7.0 + double(i32((num(({ const Value t167805[] = {Value(3.0)}; call(r_73934, undefined, t167805, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2880, undefined, t167804, uint32_t(7)); });
}
// function 92182
Value w12242(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73947 = c.fn->held_()[0]; const Value P14_73948 = c.fn->held_()[1]; const Value G15_73951 = c.fn->held_()[2]; const double n3_73954 = num(c.fn->held_()[3]); const Value X_73952 = c.fn->held_()[4];   
return ({ const Value t167824[] = {K_73947, P14_73948, Value(0.0), Value((num(G15_73951) * 0.5)), Value(n3_73954), X_73952}; call(G.oldshop_2883, undefined, t167824, uint32_t(6)); });
}
// function 93880
Value w12298(const Call& c) { (void)c;   Box* q2_74311 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __74314 = c[0]; Value e_74315 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_74315)) / 12.0))), Value(f12297((num(e_74315) / 12.0), q2_74311))});
}
// g 94492
double f12356(double x_74770) { 
return (((66.0 * std::exp((-Jpow(((x_74770 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_74770 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// teapickers 95745
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value K_75607 = c[0]; Value q2_75608 = c[1]; Value T4_75609 = c[2]; 
double n3_75610 = (3.0 + double(i32((num(({ const Value t172414 = T4_75609; ({ const Value t172415[] = {Value(1.0)}; invoke(t172414, NM(108), SITE(112572), t172415, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_75611 = ({ const Value t172416[] = {K_75607, T4_75609}; call(G.at7_2947, undefined, t172416, uint32_t(2)); }); Value f3_75612 = ({ const Value t172417[] = {K_75607}; call(G.near6_2076, undefined, t172417, uint32_t(1)); });
{ double j_75613 = 0.0;
for (; (j_75613 < n3_75610); (j_75613 = (j_75613 + 1.0))) {
{
double a2_75614 = ((j_75613 - (n3_75610 / 2.0)) * 1.8);
(void)({ const Value t172419 = K_75607; ({ const Value t172420[] = {add(get(q2_75608, NM(64), SITE(112573)), Value(a2_75614)), get(q2_75608, NM(88), SITE(112574)), ({ Obj* t172421 = object(8); copyInto(t172421, ({ const Value t172422 = K_75607; ({ const Value t172423[] = {({ Value t172424 = get(q2_75608, NM(92), SITE(112575)); add(t172424, Value(j_75613)); })}; invoke(t172422, NM(330), SITE(112576), t172423, uint32_t(1)); }); })); t172421->put(NM(112), TX(8363)); t172421->put(NM(113), TX(8363)); t172421->put(NM(125), Value(2.0)); t172421->put(NM(126), TX(7533)); t172421->put(NM(95), TX(616)); t172421->put(NM(105), Value(({ double t172425 = (num(get(K_75607, NM(105), SITE(112577))) * 0.5); (t172425 + j_75613); }))); t172421->put(NM(96), Value((truthy(double(i32(j_75613) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t172421}; })}; invoke(t172419, NM(107), SITE(112578), t172420, uint32_t(3)); }); });
(void)({ const Value t172426 = P14_75611; ({ const Value t172427[] = {listed({listed({listed({Value((a2_75614 - 0.16)), Value(1.3)}), listed({Value((a2_75614 + 0.16)), Value(1.0)})})}), ({ const Value t172428[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_75612, undefined, t172428, uint32_t(1)); }), Value(1.4)}; invoke(t172426, NM(213), SITE(112579), t172427, uint32_t(3)); }); });
(void)({ const Value t172429 = P14_75611; ({ const Value t172430[] = {listed({listed({Value((a2_75614 + (truthy(double(i32(j_75613) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_75614 + (truthy(double(i32(j_75613) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_75614 + (truthy(double(i32(j_75613) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_75614 + (truthy(double(i32(j_75613) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t172431[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_75612, undefined, t172431, uint32_t(1)); })}; invoke(t172429, NM(211), SITE(112580), t172430, uint32_t(2)); }); });
}
} }
return undefined;
}
// hoshigaki 95832
Value w12499(const Call& c) { Globals& G = *now_; (void)c;     Value K_75682 = c[0]; Value q2_75683 = c[1]; Value T4_75684 = c[2]; 
Value P14_75685 = ({ const Value t172616[] = {K_75682, T4_75684}; call(G.at7_2947, undefined, t172616, uint32_t(2)); }); Value f3_75686 = ({ const Value t172617[] = {K_75682}; call(G.near6_2076, undefined, t172617, uint32_t(1)); });
for (Walk t172618(listed({Value((-2.4)), Value(2.4)})); t172618.next();) { Value a2_75687 = t172618.now();
(void)({ const Value t172619 = P14_75685; ({ const Value t172620[] = {listed({listed({listed({a2_75687, Value(0.0)}), listed({a2_75687, Value(2.6)})})}), ({ const Value t172621[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_75686, undefined, t172621, uint32_t(1)); }), Value(1.8)}; invoke(t172619, NM(213), SITE(112686), t172620, uint32_t(3)); }); });
}
(void)({ const Value t172622 = P14_75685; ({ const Value t172623[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t172624[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_75686, undefined, t172624, uint32_t(1)); }), Value(1.8)}; invoke(t172622, NM(213), SITE(112687), t172623, uint32_t(3)); }); });
{ double e_75688 = 0.0;
for (; (e_75688 < 11.0); (e_75688 = (e_75688 + 1.0))) {
{
double a2_75689 = ((-2.2) + (e_75688 * 0.44));
(void)({ const Value t172626 = P14_75685; ({ const Value t172627[] = {listed({listed({listed({Value(a2_75689), Value(2.5)}), listed({Value(a2_75689), Value(0.9)})})}), get(T4_75684, NM(205), SITE(112688)), Value(0.5)}; invoke(t172626, NM(213), SITE(112689), t172627, uint32_t(3)); }); });
{ double k_75690 = 0.0;
for (; (k_75690 < 5.0); (k_75690 = (k_75690 + 1.0))) {
(void)({ const Value t172629 = P14_75685; ({ const Value t172630[] = {Value(a2_75689), Value((2.2 - (k_75690 * 0.3))), Value(0.1), ({ const Value t172631[] = {({ const Value t172632[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t172633[] = {get(q2_75683, NM(92), SITE(112690)), Value(e_75688), Value(k_75690)}; call(G.hash_29, undefined, t172633, uint32_t(3)); })}; call(G.rgb4_2797, undefined, t172632, uint32_t(3)); })}; call(f3_75686, undefined, t172631, uint32_t(1)); }), Value(false)}; invoke(t172629, NM(215), SITE(112691), t172630, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// resting 96272
Value w12527(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_2976;
}
// function 96890
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value e_75952 = c[0]; 
return ({ const Value t173062 = ({ const Value t173060[] = {e_75952}; call(G.night8_2989, undefined, t173060, uint32_t(1)); }); !truthy(t173062) ? t173062 : Value(!truthy(({ const Value t173061[] = {e_75952}; call(G.white_2992, undefined, t173061, uint32_t(1)); }))); });
}
// colourOf 97141
Value w12588(const Call& c) { Globals& G = *now_; (void)c;     Value f3_76019 = c[0]; 
if (!equal(Value(kindOf(f3_76019)), TX(88))) {
return ({ const Value t173237[] = {f3_76019}; call(G.parse_3037, undefined, t173237, uint32_t(1)); });
}
Value q2_76020 = ({ const Value t173238 = G.KNOWN_3035; ({ const Value t173239[] = {f3_76019}; invoke(t173238, NM(159), SITE(113018), t173239, uint32_t(1)); }); });
if (!truthy(q2_76020)) {
{
if (less(get(G.KNOWN_3035, NM(160), SITE(113019)), Value(4000.0), 1)) {
(void)({ const Value t173240 = G.KNOWN_3035; invoke(t173240, NM(161), SITE(113020), nullptr, uint32_t(0)); });
}
(void)({ const Value t173241 = G.KNOWN_3035; ({ const Value t173242[] = {f3_76019, (q2_76020 = ({ const Value t173243[] = {f3_76019}; call(G.parse_3037, undefined, t173243, uint32_t(1)); }))}; invoke(t173241, NM(162), SITE(113021), t173242, uint32_t(2)); }); });
}
}
return q2_76020;
}
// function 98310
Value w12677(const Call& c) { (void)c;      
return Value(0.0);
}
// sh3 98316
Value f12682(Value c3_76486, double k_76487) { 
return ({ const Value t174037 = c3_76486; ({ const Value t174038[] = {Value(function(w12683, "", 1, {Value(k_76487)}, 2))}; invoke(t174037, NM(41), SITE(113644), t174038, uint32_t(1)); }); });
}
// function 98680
Value w12702(const Call& c) { (void)c;   const Value X_76601 = c.fn->held_()[0];  Value b_76602 = c[0]; 
return Value((less(X_76601, get(b_76602, NM(64), SITE(113697)), 1) && less(X_76601, get(b_76602, NM(65), SITE(113698)), 0)));
}
// of2 98861
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value set7_76603 = c[0]; Value n3_76604 = c[1]; 
Value id_76605 = add(set7_76603, n3_76604);
Value q2_76606 = ({ const Value t174105 = G.READ_3130; ({ const Value t174106[] = {id_76605}; invoke(t174105, NM(159), SITE(113699), t174106, uint32_t(1)); }); });
if (!truthy(q2_76606)) {
{
Value l_76607 = ({ const Value t174108 = ({ Value t174107 = element(G.MIX2_3129, set7_76603); element(t174107, add(n3_76604, Value(1.0))); }); ({ const Value t174109[] = {TX(25)}; invoke(t174108, NM(45), SITE(113700), t174109, uint32_t(1)); }); });
(void)({ const Value t174110 = G.READ_3130; ({ const Value t174111[] = {id_76605, (q2_76606 = made(SHAPE(1884), {element(l_76607, 0.0), f12704(element(l_76607, 1.0)), f12704(element(l_76607, 2.0)), (equal(element(l_76607, 3.0), TX(1363)) ? null : element(l_76607, 3.0)), f12704(element(l_76607, 4.0)), (equal(element(l_76607, 5.0), TX(1363)) ? null : element(l_76607, 5.0)), element(l_76607, 6.0), Value(equal(element(l_76607, 7.0), TX(16))), Value(equal(element(l_76607, 7.0), TX(935))), ({ Value t174112 = G.FROM_3128; element(t174112, element(element(G.MIX2_3129, set7_76603), 0.0)); })}))}; invoke(t174110, NM(162), SITE(113701), t174111, uint32_t(2)); }); });
}
}
return q2_76606;
}
// function 99451
Value w12750(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_76884 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_76885 = restArgs(c, 0); 
return ({ Arr* t174601 = array(3); t174601->push(i_76884->v); t174601->push(Value((670.0 + (less(get(self, NM(64), SITE(113962)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t174601, q2_76885); const Value t174601r = call(G.hash_29, undefined, t174601->a, uint32_t(t174601->n)); keep(t174601); t174601r; });
}
// build 100271
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value K_77476 = c[0]; Value X_77477 = c[1]; Value near13_77478 = c[2]; Value s2_77479 = c[3]; 
(void)({ const Value t175867 = K_77476; ({ const Value t175868[] = {add(X_77477, Value(12.0)), Value(0.5)}; invoke(t175867, NM(6), SITE(114527), t175868, uint32_t(2)); }); });
(void)({ const Value t175869 = G.FENCE_3149; ({ const Value t175870[] = {K_77476, Value((num(X_77477) - 4.0)), add(X_77477, Value(30.0))}; invoke(t175869, NM(2986), SITE(114528), t175870, uint32_t(3)); }); });
(void)({ const double t175871 = (0.35 + (0.65 * num(near13_77478))); set(K_77476, NM(1661), Value(t175871), SITE(114529)); t175871; });
(void)({ const Value t175872 = K_77476; ({ const Value t175873[] = {Value((num(X_77477) - 4.0)), add(X_77477, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t175872, NM(1662), SITE(114530), t175873, uint32_t(5)); }); });
(void)({ const Value t175874 = K_77476; ({ const Value t175875[] = {Value((num(X_77477) - 4.0)), add(X_77477, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t175874, NM(1662), SITE(114531), t175875, uint32_t(5)); }); });
(void)({ const double t175876 = 1.0; set(K_77476, NM(1661), Value(t175876), SITE(114532)); t175876; });
Value gl_77480 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_77481 = (num(X_77477) - 3.4);
while (({ double t175877 = x_77481; less(Value(t175877), add(X_77477, Value(27.0)), 0); })) {
{
double w_77484 = (2.6 + (1.4 * num(({ const Value t175878 = K_77476; invoke(t175878, NM(108), SITE(114533), nullptr, uint32_t(0)); }))));
(void)({ const Value t175879 = K_77476; ({ const Value t175880[] = {Value(x_77481), Value(3.2), Value(w_77484), ({ const Value t175881 = K_77476; ({ const Value t175882[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t175881, NM(901), SITE(114534), t175882, uint32_t(1)); }); }), made(SHAPE(1889), {gl_77480, ({ const Value t175883 = K_77476; ({ const Value t175884[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3138, NM(596), SITE(114535)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t175883, NM(901), SITE(114536), t175884, uint32_t(1)); }); })})}; invoke(t175879, NM(1664), SITE(114537), t175880, uint32_t(5)); }); });
if (less(({ const Value t175885 = K_77476; invoke(t175885, NM(108), SITE(114538), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_77485 = 0.0;
for (; (i_77485 < 3.0); (i_77485 = (i_77485 + 1.0))) {
(void)({ const Value t175887 = K_77476; ({ const Value t175888[] = {Value(({ double t175889 = (x_77481 + 0.5); (t175889 + (i_77485 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t175887, NM(215), SITE(114539), t175888, uint32_t(6)); }); });
} }
}
(void)(x_77481 = (x_77481 + (w_77484 + 0.5)));
if (less(({ const Value t175890 = K_77476; invoke(t175890, NM(108), SITE(114540), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t175891 = K_77476; ({ const Value t175892[] = {Value(x_77481), Value(4.0)}; invoke(t175891, NM(6), SITE(114541), t175892, uint32_t(2)); }); });
{ double i_77486 = 0.0;
for (; (i_77486 < 3.0); (i_77486 = (i_77486 + 1.0))) {
{
(void)({ const Value t175894 = K_77476; ({ const Value t175895[] = {Value(({ double t175896 = x_77481; (t175896 + (i_77486 * 0.5)); })), Value(({ double t175897 = (x_77481 + 0.3); (t175897 + (i_77486 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t175894, NM(212), SITE(114542), t175895, uint32_t(7)); }); });
if (truthy(double(i32(i_77486) & i32(1.0)))) {
(void)({ const Value t175898 = K_77476; ({ const Value t175899[] = {Value(({ double t175900 = (x_77481 + 0.15); (t175900 + (i_77486 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t175898, NM(1639), SITE(114543), t175899, uint32_t(4)); }); });
}
}
} }
(void)(x_77481 = (x_77481 + 1.7));
}
}
}
}
(void)({ const Value t175901 = K_77476; ({ const Value t175902[] = {add(X_77477, Value(12.0)), Value(10.0)}; invoke(t175901, NM(6), SITE(114544), t175902, uint32_t(2)); }); });
double q2_77482 = (num(X_77477) - 4.0);
double deep4_77483 = 9.5;
while (({ double t175903 = q2_77482; less(Value(t175903), add(X_77477, Value(29.9)), 0); })) {
{
double w_77487 = ({ double t175906 = ({ Value t175904 = add(X_77477, Value(30.0)); (num(t175904) - q2_77482); }); Jmin(t175906, (4.6 + (2.4 * num(({ const Value t175905 = K_77476; invoke(t175905, NM(108), SITE(114545), nullptr, uint32_t(0)); }))))); }); double fl_77488 = (2.0 + double(i32((num(({ const Value t175907 = K_77476; invoke(t175907, NM(108), SITE(114546), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_77489 = ({ const Value t175908 = K_77476; ({ const Value t175909[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t175908, NM(901), SITE(114547), t175909, uint32_t(1)); }); }); double h4_77490 = (3.5 + (fl_77488 * 3.1));
(void)({ const Value t175910 = K_77476; ({ const Value t175911[] = {Value(q2_77482), Value(((q2_77482 + w_77487) - 0.06)), Value(deep4_77483), Value((deep4_77483 + 11.0)), Value(0.0), Value(h4_77490), c2_77489}; invoke(t175910, NM(212), SITE(114548), t175911, uint32_t(7)); }); });
(void)({ const Value t175912 = K_77476; ({ const Value t175913[] = {Value((q2_77482 + 0.35)), Value(((q2_77482 + w_77487) - 0.4)), Value(0.1), Value(2.8), Value((deep4_77483 - 0.04)), (less(({ const Value t175914 = K_77476; invoke(t175914, NM(108), SITE(114549), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t175912, NM(317), SITE(114550), t175913, uint32_t(6)); }); });
if (less(({ const Value t175915 = K_77476; invoke(t175915, NM(108), SITE(114551), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t175916 = K_77476; ({ const Value t175917[] = {Value((q2_77482 + 0.5)), Value(((q2_77482 + w_77487) - 0.55)), Value(0.3), Value(2.6), Value((deep4_77483 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t175916, NM(317), SITE(114552), t175917, uint32_t(7)); }); });
}
(void)({ const Value t175918 = K_77476; ({ const Value t175919[] = {Value(q2_77482), Value(((q2_77482 + w_77487) - 0.06)), Value((deep4_77483 - 1.3)), Value(deep4_77483), Value(3.0), Value(3.4), ({ const Value t175920 = K_77476; ({ const Value t175921[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t175920, NM(901), SITE(114553), t175921, uint32_t(1)); }); })}; invoke(t175918, NM(397), SITE(114554), t175919, uint32_t(7)); }); });
{ double f3_77491 = 0.0;
for (; (f3_77491 < fl_77488); (f3_77491 = (f3_77491 + 1.0))) {
{
double y_77492 = (3.9 + (f3_77491 * 3.1));
(void)({ const Value t175923 = K_77476; ({ const Value t175924[] = {Value((q2_77482 + 0.2)), Value(((q2_77482 + w_77487) - 0.25)), Value((y_77492 - 0.2)), Value((y_77492 - 0.08)), Value((deep4_77483 - 0.5)), ({ const Value t175925[] = {c2_77489, Value(0.8)}; call(G.dim5_3137, undefined, t175925, uint32_t(2)); })}; invoke(t175923, NM(317), SITE(114555), t175924, uint32_t(6)); }); });
{ double i_77493 = 0.0;
for (; (i_77493 < 2.0); (i_77493 = (i_77493 + 1.0))) {
{
double a2_77494 = ({ double t175927 = (q2_77482 + 0.45); (t175927 + ((i_77493 * (w_77487 - 0.7)) / 2.0)); });
(void)({ const Value t175928 = K_77476; ({ Arr* t175929 = array(6); t175929->push(Value(a2_77494)); t175929->push(Value((a2_77494 + ((w_77487 - 1.4) / 2.0)))); t175929->push(Value((y_77492 + 0.5))); t175929->push(Value((y_77492 + 2.1))); t175929->push(Value((deep4_77483 - 0.04))); spread(t175929, (less(({ const Value t175930 = K_77476; invoke(t175930, NM(108), SITE(114557), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3138, NM(236), SITE(114556)), Value(3.0)}))); const Value t175929r = invoke(t175928, NM(317), SITE(114558), t175929->a, uint32_t(t175929->n)); keep(t175929); t175929r; }); });
}
} }
(void)({ const Value t175931 = K_77476; ({ const Value t175932[] = {Value((q2_77482 + 0.2)), Value(((q2_77482 + w_77487) - 0.25)), Value((y_77492 + 0.1)), Value((y_77492 + 0.16)), Value((deep4_77483 - 0.5)), get(G.C2_3138, NM(1672), SITE(114559))}; invoke(t175931, NM(317), SITE(114560), t175932, uint32_t(6)); }); });
if (less(({ const Value t175933 = K_77476; invoke(t175933, NM(108), SITE(114561), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t175934 = K_77476; ({ const Value t175935[] = {Value(((q2_77482 + w_77487) - 1.4)), Value(((q2_77482 + w_77487) - 0.7)), Value((deep4_77483 - 0.4)), Value(deep4_77483), Value((y_77492 + 2.3)), Value((y_77492 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t175934, NM(212), SITE(114562), t175935, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t175936 = K_77476; invoke(t175936, NM(108), SITE(114563), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t175937 = K_77476; ({ const Value t175938[] = {Value((q2_77482 + 1.0)), Value((q2_77482 + 2.2)), Value((deep4_77483 + 3.0)), Value((deep4_77483 + 4.2)), Value(h4_77490), Value((h4_77490 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t175937, NM(212), SITE(114564), t175938, uint32_t(7)); }); });
}
(void)(q2_77482 = (q2_77482 + w_77487));
}
}
(void)({ const Value t175939 = K_77476; ({ const Value t175940[] = {Value((num(X_77477) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3138, NM(2978), SITE(114565))}; invoke(t175939, NM(440), SITE(114566), t175940, uint32_t(6)); }); });
for (Walk t175941(listed({Value(7.4), Value(7.9), Value(8.2)})); t175941.next();) { Value y_77495 = t175941.now();
{
(void)({ const Value t175942 = K_77476; ({ const Value t175943[] = {Value((num(X_77477) - 2.0)), y_77495, Value(2.4), add(X_77477, Value(15.0)), Value((num(y_77495) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3138, NM(189), SITE(114567))}; invoke(t175942, NM(550), SITE(114568), t175943, uint32_t(8)); }); });
(void)({ const Value t175944 = K_77476; ({ const Value t175945[] = {add(X_77477, Value(15.0)), Value((num(y_77495) - 0.7)), Value(2.4), add(X_77477, Value(32.0)), y_77495, Value(2.4), Value(0.03), get(G.C2_3138, NM(189), SITE(114569))}; invoke(t175944, NM(550), SITE(114570), t175945, uint32_t(8)); }); });
}
}
(void)({ const Value t175946 = K_77476; ({ const Value t175947[] = {Value((num(X_77477) - 2.0)), add(X_77477, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t175946, NM(2987), SITE(114571), t175947, uint32_t(6)); }); });
(void)({ const Value t175948 = K_77476; ({ const Value t175949[] = {add(X_77477, Value(15.0)), add(X_77477, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t175948, NM(2987), SITE(114572), t175949, uint32_t(6)); }); });
(void)({ const Value t175950 = K_77476; ({ const Value t175951[] = {Value((num(X_77477) - 2.1)), Value((num(X_77477) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3138, NM(1672), SITE(114573))}; invoke(t175950, NM(212), SITE(114574), t175951, uint32_t(7)); }); });
(void)({ const Value t175952 = K_77476; ({ const Value t175953[] = {Value((num(X_77477) - 2.35)), Value((num(X_77477) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t175952, NM(212), SITE(114575), t175953, uint32_t(7)); }); });
(void)({ const Value t175954 = K_77476; ({ const Value t175955[] = {Value((num(X_77477) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1893), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t175954, NM(225), SITE(114576), t175955, uint32_t(4)); }); });
return undefined;
}
// pack 103011
Value w13180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_79156 = get(self, NM(73), SITE(116611)); const Value t179086 = self; needObject(t179086); Value SW_79157 = get(t179086, NM(3024), SITE(116612)); Value SH3_79158 = get(t179086, NM(3025), SITE(116613));
double k_79159 = 1.0;
for (Walk t179087(l_79156); t179087.next();) { Value d_79160 = t179087.now();
(void)({ const Value t179089 = d_79160; Value t179088 = get(t179089, NM(2264), SITE(116614)); if (t179088.none()) { t179088 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_79160, NM(88), SITE(116616))) - 26.0))))); set(t179089, NM(2264), t179088, SITE(116615)); } t179088; });
}
{ double n3_79161 = 0.0;
for (; (n3_79161 < 40.0); (n3_79161 = (n3_79161 + 1.0))) {
{
for (Walk t179091(l_79156); t179091.next();) { Value d_79166 = t179091.now();
{
(void)({ const double t179097 = Jmax(0.35, ({ double t179096 = ({ Value t179092 = get(d_79166, NM(2264), SITE(116617)); (num(t179092) * k_79159); }); Jmin(t179096, (1000.0 / ({ double t179095 = ({ Value t179093 = element(get(d_79166, NM(212), SITE(116618)), 2.0); (num(t179093) - num(element(get(d_79166, NM(212), SITE(116619)), 0.0))); }); Jmax(t179095, ({ Value t179094 = element(get(d_79166, NM(212), SITE(116620)), 3.0); (num(t179094) - num(element(get(d_79166, NM(212), SITE(116621)), 1.0))); })); }))); })); set(d_79166, NM(529), Value(t179097), SITE(116622)); t179097; });
(void)({ const double t179100 = Jmax(4.0, std::ceil(({ double t179099 = ({ Value t179098 = element(get(d_79166, NM(212), SITE(116623)), 2.0); (num(t179098) - num(element(get(d_79166, NM(212), SITE(116624)), 0.0))); }); (t179099 * num(get(d_79166, NM(529), SITE(116625)))); }))); set(d_79166, NM(749), Value(t179100), SITE(116626)); t179100; });
(void)({ const double t179103 = Jmax(4.0, std::ceil(({ double t179102 = ({ Value t179101 = element(get(d_79166, NM(212), SITE(116627)), 3.0); (num(t179101) - num(element(get(d_79166, NM(212), SITE(116628)), 1.0))); }); (t179102 * num(get(d_79166, NM(529), SITE(116629)))); }))); set(d_79166, NM(186), Value(t179103), SITE(116630)); t179103; });
}
}
(void)({ const Value t179104 = l_79156; ({ const Value t179105[] = {Value(function(w13181, "", 2, {}, 2))}; invoke(t179104, NM(21), SITE(116631), t179105, uint32_t(1)); }); });
Value x_79162 = Value(G.PAD3_3213); double y_79163 = G.PAD3_3213; double row7_79164 = 0.0; bool ok2_79165 = true;
for (Walk t179106(l_79156); t179106.next();) { Value d_79169 = t179106.now();
{
if (less(({ Value t179108 = ({ Value t179107 = x_79162; add(t179107, get(d_79169, NM(749), SITE(116632))); }); add(t179108, Value(G.PAD3_3213)); }), SW_79157, 1)) {
{
(void)(x_79162 = Value(G.PAD3_3213));
(void)(y_79163 = ({ double t179110 = y_79163; (t179110 + ({ double t179109 = row7_79164; (t179109 + G.PAD3_3213); })); }));
(void)(row7_79164 = 0.0);
}
}
if (less(({ Value t179112 = ({ double t179111 = y_79163; add(Value(t179111), get(d_79169, NM(186), SITE(116633))); }); add(t179112, Value(G.PAD3_3213)); }), SH3_79158, 1)) {
{
(void)(ok2_79165 = false);
break;
}
}
(void)({ const Value t179113 = x_79162; set(d_79169, NM(0), t179113, SITE(116634)); t179113; });
(void)({ const double t179114 = y_79163; set(d_79169, NM(33), Value(t179114), SITE(116635)); t179114; });
(void)(x_79162 = ({ Value t179116 = x_79162; add(t179116, ({ Value t179115 = get(d_79169, NM(749), SITE(116636)); add(t179115, Value(G.PAD3_3213)); })); }));
(void)(row7_79164 = ({ double t179117 = row7_79164; Jmax(t179117, num(get(d_79169, NM(186), SITE(116637)))); }));
}
}
if (ok2_79165) {
{
(void)({ const double t179120 = Jmin(num(SH3_79158), (std::ceil((({ double t179119 = ({ double t179118 = y_79163; (t179118 + row7_79164); }); (t179119 + G.PAD3_3213); }) / 64.0)) * 64.0)); set(self, NM(3025), Value(t179120), SITE(116638)); t179120; });
return undefined;
}
}
(void)(k_79159 = (k_79159 * 0.93));
}
} }
return undefined;
}
// put 103648
Value w13235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79433 = c[0]; Value uv_79434 = c[1]; Value c2_79435 = c[2]; Value k_79436 = c[3]; Value n3_79437 = c[4]; Value w_79438 = c[5]; 
if (({ double t179483 = (num(add(get(self, NM(97), SITE(116948)), Value(1.0))) * 32.0); less(Value(t179483), get(get(self, NM(76), SITE(116949)), NM(3004), SITE(116950)), 1); })) {
{
Value b_79441 = ({ const Value t179484[] = {Value((num(get(get(self, NM(76), SITE(116951)), NM(3004), SITE(116952))) * 2.0))}; construct(global(NM(1719), SITE(116953)), t179484, uint32_t(1)); });
(void)({ const Value t179486 = ({ const Value t179485[] = {b_79441}; construct(global(NM(1119), SITE(116954)), t179485, uint32_t(1)); }); ({ const Value t179487[] = {get(self, NM(834), SITE(116955))}; invoke(t179486, NM(162), SITE(116956), t179487, uint32_t(1)); }); });
(void)({ const Value t179488 = b_79441; set(self, NM(76), t179488, SITE(116957)); t179488; });
(void)({ const Value t179490 = ({ const Value t179489[] = {b_79441}; construct(global(NM(490), SITE(116958)), t179489, uint32_t(1)); }); set(self, NM(166), t179490, SITE(116959)); t179490; });
(void)({ const Value t179492 = ({ const Value t179491[] = {b_79441}; construct(global(NM(1119), SITE(116960)), t179491, uint32_t(1)); }); set(self, NM(834), t179492, SITE(116961)); t179492; });
}
}
double i_79439 = (num(get(self, NM(97), SITE(116962))) * 8.0); double j_79440 = ((num(get(self, NM(97), SITE(116963))) * 32.0) + 20.0);
(void)({ const Value t179493 = get(self, NM(166), SITE(116964)); ({ const Value t179494[] = {p_79433, Value(i_79439)}; invoke(t179493, NM(162), SITE(116965), t179494, uint32_t(2)); }); });
(void)({ Value t179496 = get(self, NM(166), SITE(116966)); ({ const Value t179495 = element(uv_79434, 0.0); put(t179496, Value((i_79439 + 3.0)), t179495); t179495; }); });
(void)({ Value t179498 = get(self, NM(166), SITE(116967)); ({ const Value t179497 = element(uv_79434, 1.0); put(t179498, Value((i_79439 + 4.0)), t179497); t179497; }); });
{ double e_79442 = 0.0;
for (; (e_79442 < 3.0); (e_79442 = (e_79442 + 1.0))) {
{
(void)({ Value t179502 = get(self, NM(834), SITE(116968)); double t179503 = (j_79440 + e_79442); ({ const Value t179501 = ({ const Value t179500[] = {element(c2_79435, e_79442), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t179500, uint32_t(3)); }); put(t179502, Value(t179503), t179501); t179501; }); });
(void)({ Value t179505 = get(self, NM(834), SITE(116969)); double t179506 = ((j_79440 + 4.0) + e_79442); ({ const double t179504 = Jround(((num(element(n3_79437, e_79442)) * 127.0) + 127.5)); put(t179505, Value(t179506), Value(t179504)); t179504; }); });
}
} }
(void)({ const Value t179507 = k_79436; put(get(self, NM(834), SITE(116970)), Value((j_79440 + 3.0)), t179507); t179507; });
(void)({ const double t179508 = 255.0; put(get(self, NM(834), SITE(116971)), Value((j_79440 + 7.0)), Value(t179508)); t179508; });
{ double e_79443 = 0.0;
for (; (e_79443 < 4.0); (e_79443 = (e_79443 + 1.0))) {
(void)({ Value t179512 = get(self, NM(834), SITE(116972)); double t179513 = ((j_79440 + 8.0) + e_79443); ({ const Value t179511 = (truthy(w_79438) ? ({ const Value t179510[] = {element(w_79438, e_79443), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t179510, uint32_t(3)); }) : Value(0.0)); put(t179512, Value(t179513), t179511); t179511; }); });
} }
({ const Value t179514 = self; const Value t179516 = get(t179514, NM(97), SITE(116973)); const double t179517 = (num(t179516) + 1.0); set(t179514, NM(97), Value(t179517), SITE(116974)); t179517; });
return undefined;
}
// blow 104682
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_79543 = c[0]; Value kind3_79544 = c[1]; 
double v_79545 = (num(kmh_79543) / 3.6); Value hard_79546 = ({ const Value t179675[] = {Value((num(kmh_79543) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp12_3290, undefined, t179675, uint32_t(3)); }); Value fold2_79547 = ({ const Value t179676[] = {Value((((num(kmh_79543) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t179677 = element(G.MOST11_3306, kind3_79544); !t179677.none() ? t179677 : Value(1.0); })}; call(G.clamp12_3290, undefined, t179676, uint32_t(3)); }); double mean_79548 = ({ double t179679 = G.G10_3289; (t179679 * num(({ const Value t179678[] = {Value((16.0 + ((num(kmh_79543) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp12_3290, undefined, t179678, uint32_t(3)); }))); }); double all6_79549 = Jmax(num(add(fold2_79547, Value(0.06))), ((v_79545 * v_79545) / (2.0 * mean_79548))); double give_79550 = (all6_79549 - num(fold2_79547)); Value e_79551 = ({ const Value t179680[] = {Value((0.33 - (num(fold2_79547) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp12_3290, undefined, t179680, uint32_t(3)); });
return made(SHAPE(1936), {Value(0.0), Value(v_79545), kmh_79543, hard_79546, fold2_79547, Value(give_79550), Value(all6_79549), Value(((M_PI * all6_79549) / (2.0 * v_79545))), Value(Jmin(1.6, ({ double t179681 = Jpow((v_79545 * num(e_79551)), 2.0); (t179681 / ((2.0 * 0.55) * G.G10_3289)); }))), e_79551, Value(0.0), Value(0.0), Value(0.0), Value((give_79550 * ((give_79550 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_79543, Value(25.0), 0) ? 0.0 : (less(kmh_79543, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_79546))))});
}
// left_ 106507
Value w13367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79831 = c[0]; Value z_79832 = c[1]; 
Value h4_79833 = ({ const Value t180487 = self; ({ const Value t180488[] = {X_79831, z_79832, Value((-1.0)), (truthy(({ const bool t180500 = (less(z_79832, Value(57.0), 1) && less(z_79832, Value(83.0), 0)); !t180500 ? Value(t180500) : ({ const Value t180499[] = {get(self, NM(30), SITE(117697)), X_79831}; call(G.ditch_3388, undefined, t180499, uint32_t(2)); }); })) ? Value(({ Value t180496 = ({ const Value t180489 = self; ({ const Value t180490[] = {X_79831, z_79832}; invoke(t180489, NM(3054), SITE(117695), t180490, uint32_t(2)); }); }); Jmin(num(t180496), ({ Value t180495 = ({ const Value t180491[] = {self, X_79831}; call(G.levelOf_3389, undefined, t180491, uint32_t(2)); }); (num(t180495) - ({ double t180494 = (0.9 * num(({ const Value t180492[] = {z_79832, Value(57.0), Value(63.0)}; call(G.ease_28, undefined, t180492, uint32_t(3)); }))); (t180494 * (1.0 - num(({ const Value t180493[] = {z_79832, Value(74.0), Value(83.0)}; call(G.ease_28, undefined, t180493, uint32_t(3)); })))); })); })); })) : ({ const Value t180497 = self; ({ const Value t180498[] = {X_79831, z_79832}; invoke(t180497, NM(3054), SITE(117696), t180498, uint32_t(2)); }); }))}; invoke(t180487, NM(1272), SITE(117698), t180488, uint32_t(4)); }); });
return ((less(z_79832, Value(30.0), 1) && less(z_79832, Value(340.0), 0)) ? ({ Value t180504 = get(self, NM(30), SITE(117699)); double t180505 = (num(z_79832) - num(({ const Value t180501[] = {({ const Value t180502 = get(self, NM(30), SITE(117700)); ({ const Value t180503[] = {X_79831}; invoke(t180502, NM(98), SITE(117701), t180503, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t180501, uint32_t(1)); }))); f3643(t180504, X_79831, Value(t180505), (less(z_79832, Value(230.0), 0) ? f3627(get(self, NM(30), SITE(117702)), X_79831, z_79832, h4_79833) : h4_79833), Value((-1.0))); }) : h4_79833);
}
// post 106934
Value w13469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_80246 = c[0]; Value p_80247 = c[1]; Value at14_80248 = c[2]; Value o_80249 = c[3]; Value w_80250 = c[4]; Value h4_80251 = c[5]; Value d_80252 = c[6]; Value col_80253 = c[7]; Value t181329 = c[8]; if (t181329.undef()) t181329 = Value(0.0); Value up6_80254 = t181329; Value t181330 = c[9]; if (t181330.undef()) t181330 = Value(3.0); Value kind3_80255 = t181330; 
Value y_80256 = add(get(p_80247, NM(186), SITE(118514)), up6_80254); Value a2_80257 = ({ const Value t181331[] = {p_80247, Value((num(o_80249) - (num(w_80250) / 2.0))), y_80256}; call(at14_80248, undefined, t181331, uint32_t(3)); }); Value b_80258 = ({ const Value t181332[] = {p_80247, add(o_80249, Value((num(w_80250) / 2.0))), y_80256}; call(at14_80248, undefined, t181332, uint32_t(3)); }); double dx_80259 = (num(get(p_80247, NM(97), SITE(118515))) * num(d_80252)); double dz_80260 = ((-num(get(p_80247, NM(110), SITE(118516)))) * num(d_80252));
(void)({ const Value t181333 = L3_80246; ({ const Value t181334[] = {a2_80257, b_80258, f13470(b_80258, h4_80251), f13470(a2_80257, h4_80251), f13472(col_80253, (equal(kind3_80255, Value(2.0)) ? 1.0 : 0.86)), kind3_80255}; invoke(t181333, NM(1606), SITE(118517), t181334, uint32_t(6)); }); });
if (less(o_80249, Value(0.0), 1)) {
(void)({ const Value t181335 = L3_80246; ({ const Value t181336[] = {f13471(a2_80257, dx_80259, dz_80260), a2_80257, f13470(a2_80257, h4_80251), f13470(f13471(a2_80257, dx_80259, dz_80260), h4_80251), f13472(col_80253, (equal(kind3_80255, Value(2.0)) ? 1.0 : 0.72)), kind3_80255}; invoke(t181335, NM(1606), SITE(118518), t181336, uint32_t(6)); }); });
} else {
(void)({ const Value t181337 = L3_80246; ({ const Value t181338[] = {b_80258, f13471(b_80258, dx_80259, dz_80260), f13470(f13471(b_80258, dx_80259, dz_80260), h4_80251), f13470(b_80258, h4_80251), f13472(col_80253, (equal(kind3_80255, Value(2.0)) ? 1.0 : 0.72)), kind3_80255}; invoke(t181337, NM(1606), SITE(118519), t181338, uint32_t(6)); }); });
}
(void)({ const Value t181339 = L3_80246; ({ const Value t181340[] = {f13470(a2_80257, h4_80251), f13470(b_80258, h4_80251), f13470(f13471(b_80258, dx_80259, dz_80260), h4_80251), f13470(f13471(a2_80257, dx_80259, dz_80260), h4_80251), f13472(col_80253, 1.06), kind3_80255}; invoke(t181339, NM(1606), SITE(118520), t181340, uint32_t(6)); }); });
if (less(up6_80254, Value(0.0), 1)) {
(void)({ const Value t181341 = L3_80246; ({ const Value t181342[] = {f13471(a2_80257, dx_80259, dz_80260), f13471(b_80258, dx_80259, dz_80260), b_80258, a2_80257, f13472(col_80253, 0.5), kind3_80255}; invoke(t181341, NM(1606), SITE(118521), t181342, uint32_t(6)); }); });
}
return undefined;
}
// things 107245
Value w13530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out9_80672 = c[0]; Value P14_80673 = c[1]; const Value t182044 = c[2]; needObject(t182044); Value tun_80674 = get(t182044, NM(1756), SITE(119063)); Value bri_80675 = get(t182044, NM(2739), SITE(119064)); Value town2_80676 = get(t182044, NM(79), SITE(119065)); Value stops2_80677 = get(t182044, NM(3018), SITE(119066)); 
Value w_80678 = get(self, NM(30), SITE(119067)); Value st4_80679 = get(self, NM(103), SITE(119068)); Value w2_80680 = get(st4_80679, NM(30), SITE(119069)); Value a2_80681 = get(out9_80672, NM(64), SITE(119070)); Value b_80682 = add(a2_80681, get(out9_80672, NM(11), SITE(119071))); Value ch2_80683 = ({ const Value t182045 = w2_80680; ({ const Value t182046[] = {add(a2_80681, Value(50.0))}; invoke(t182045, NM(66), SITE(119072), t182046, uint32_t(1)); }); }); Value free4_80685 = Value(function(w13532, "free4", 2, {w_80678, tun_80674, bri_80675, self}, 2));
for (Walk t182047(get(out9_80672, NM(73), SITE(119073))); t182047.next();) { Value i_80695 = t182047.now();
{
Value sg_80696 = Value(function(w13535, "sg", 1, {a2_80681, b_80682, i_80695, out9_80672, self}, 2));
if ((((equal(get(i_80695, NM(9), SITE(119074)), TX(188)) || equal(get(i_80695, NM(9), SITE(119075)), TX(168))) || equal(get(i_80695, NM(9), SITE(119076)), TX(40))) || equal(get(i_80695, NM(9), SITE(119077)), TX(166)))) {
(void)({ const Value t182048[] = {get(i_80695, NM(64), SITE(119078))}; call(sg_80696, undefined, t182048, uint32_t(1)); });
}
if (equal(get(i_80695, NM(9), SITE(119079)), TX(44))) {
(void)({ const Value t182049[] = {Value((num(get(i_80695, NM(64), SITE(119080))) - 45.0))}; call(sg_80696, undefined, t182049, uint32_t(1)); });
}
if (equal(get(i_80695, NM(9), SITE(119081)), TX(45))) {
(void)({ const Value t182050[] = {Value((num(get(i_80695, NM(64), SITE(119082))) - 130.0))}; call(sg_80696, undefined, t182050, uint32_t(1)); });
}
if ((equal(get(i_80695, NM(9), SITE(119083)), TX(169)) && !truthy(get(get(({ const Value t182051 = w_80678; ({ const Value t182052[] = {get(i_80695, NM(64), SITE(119084))}; invoke(t182051, NM(66), SITE(119085), t182052, uint32_t(1)); }); }), NM(69), SITE(119086)), NM(109), SITE(119087))))) {
(void)({ const Value t182053[] = {Value((num(get(i_80695, NM(64), SITE(119088))) - 20.0))}; call(sg_80696, undefined, t182053, uint32_t(1)); });
}
}
}
if (!truthy(get(w_80678, NM(71), SITE(119089)))) {
{
for (Walk t182054(({ const Value t182055 = w_80678; ({ const Value t182056[] = {Value((num(a2_80681) - 10.0)), add(b_80682, Value(460.0))}; invoke(t182055, NM(384), SITE(119090), t182056, uint32_t(2)); }); })); t182054.next();) { Value e_80698 = t182054.now();
if (less(get(e_80698, NM(96), SITE(119091)), Value(0.0), 1)) {
for (Walk t182057((({ Value t182058 = get(e_80698, NM(484), SITE(119092)); less(t182058, get(e_80698, NM(80), SITE(119093)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t182057.next();) { Value d_80699 = t182057.now();
{
double X_80700 = (num(get(e_80698, NM(64), SITE(119094))) - num(d_80699));
if (((less(Value(X_80700), a2_80681, 3) && less(Value(X_80700), b_80682, 0)) && !truthy(({ const Value t182059 = tun_80674; ({ const Value t182060[] = {Value(function(w13536, "", 1, {Value(X_80700)}, 2))}; invoke(t182059, NM(8), SITE(119095), t182060, uint32_t(1)); }); })))) {
(void)f13531(made(SHAPE(1958), {TX(1220), e_80698, Value(1.0), Value(X_80700), Value(1.0)}), out9_80672);
}
}
}
}
}
}
}
for (Walk t182061(({ const Value t182062 = w_80678; ({ const Value t182063[] = {b_80682, add(b_80682, Value(2400.0))}; invoke(t182062, NM(73), SITE(119096), t182063, uint32_t(2)); }); })); t182061.next();) { Value i_80702 = t182061.now();
if (equal(get(i_80702, NM(9), SITE(119097)), TX(17))) {
{
for (Walk t182064(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t182064.next();) { Value d_80703 = t182064.now();
{
double X_80704 = (({ Value t182065 = get(i_80702, NM(64), SITE(119098)); (num(t182065) - num(get(G.STOP_554, NM(80), SITE(119099)))); }) - num(d_80703));
if (((less(Value(X_80704), a2_80681, 3) && less(Value(X_80704), b_80682, 0)) && !truthy(({ const Value t182068 = get(self, NM(299), SITE(119100)); !truthy(t182068) ? t182068 : ({ const Value t182066 = get(self, NM(299), SITE(119101)); ({ const Value t182067[] = {Value(X_80704)}; invoke(t182066, NM(3069), SITE(119102), t182067, uint32_t(1)); }); }); })))) {
(void)f13531(made(SHAPE(588), {TX(1220), i_80702, Value(X_80704), Value(1.0)}), out9_80672);
}
}
}
}
} else {
if (equal(get(i_80702, NM(9), SITE(119103)), TX(18))) {
for (Walk t182069(listed({Value(1000.0), Value(300.0)})); t182069.next();) { Value d_80705 = t182069.now();
{
double X_80706 = (({ Value t182070 = get(i_80702, NM(64), SITE(119104)); (num(t182070) - num(get(G.STOP_554, NM(80), SITE(119105)))); }) - num(d_80705));
if ((less(Value(X_80706), a2_80681, 3) && less(Value(X_80706), b_80682, 0))) {
(void)f13531(made(SHAPE(588), {TX(1220), i_80702, Value(X_80706), Value(1.0)}), out9_80672);
}
}
}
}
}
}
for (Walk t182071(({ const Value t182072 = w2_80680; ({ const Value t182073[] = {a2_80681, b_80682, TX(165)}; invoke(t182072, NM(73), SITE(119106), t182073, uint32_t(3)); }); })); t182071.next();) { Value i_80707 = t182071.now();
{
Value g_80708 = ({ const Value t182074 = get(self, NM(2970), SITE(119107)); ({ const Value t182075[] = {i_80707, Value(4.6)}; invoke(t182074, NM(1472), SITE(119108), t182075, uint32_t(2)); }); });
if (truthy(({ const Value t182085 = ({ const bool t182081 = (((less(get(g_80708, NM(64), SITE(119109)), a2_80681, 0) || less(get(g_80708, NM(64), SITE(119110)), b_80682, 3)) || ({ Value t182078 = get(g_80708, NM(88), SITE(119111)); less(t182078, Value((truthy(({ const Value t182076 = G.ALONG_3409; ({ const Value t182077[] = {get(g_80708, NM(149), SITE(119112))}; invoke(t182076, NM(10), SITE(119113), t182077, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_80708, NM(149), SITE(119114)), TX(174))); t182081 ? Value(t182081) : ({ const Value t182080 = get(self, NM(1050), SITE(119115)); !truthy(t182080) ? t182080 : ({ const Value t182079[] = {g_80708}; call(G.isTrain_237, undefined, t182079, uint32_t(1)); }); }); }); truthy(t182085) ? t182085 : ({ const Value t182084 = ({ const Value t182082 = get(w_80678, NM(71), SITE(119116)); !truthy(t182082) ? t182082 : Value(less(get(g_80708, NM(88), SITE(119117)), Value(120.0), 0)); }); !truthy(t182084) ? t182084 : ({ const Value t182083[] = {w_80678, get(g_80708, NM(64), SITE(119118))}; call(G.near11_3345, undefined, t182083, uint32_t(2)); }); }); }))) {
continue;
}
(void)f13531(made(SHAPE(1959), {TX(4048), g_80708, get(g_80708, NM(64), SITE(119119)), get(g_80708, NM(88), SITE(119120)), Value((-1.0))}), out9_80672);
}
}
for (Walk t182086(({ const Value t182087 = st4_80679; ({ const Value t182088[] = {a2_80681, b_80682}; invoke(t182087, NM(3065), SITE(119121), t182088, uint32_t(2)); }); })); t182086.next();) { Value q2_80709 = t182086.now();
{
if (truthy(({ const bool t182092 = (less(get(q2_80709, NM(88), SITE(119122)), Value(420.0), 1) || less(get(q2_80709, NM(88), SITE(119123)), Value(30.0), 0)); t182092 ? Value(t182092) : ({ const Value t182091 = ({ const Value t182089 = get(w_80678, NM(71), SITE(119124)); !truthy(t182089) ? t182089 : Value(less(get(q2_80709, NM(88), SITE(119125)), Value(80.0), 0)); }); !truthy(t182091) ? t182091 : ({ const Value t182090[] = {w_80678, get(q2_80709, NM(64), SITE(119126))}; call(G.near11_3345, undefined, t182090, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t182093[] = {get(q2_80709, NM(64), SITE(119127)), Value(12.0)}; call(free4_80685, undefined, t182093, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_80709, NM(1369), SITE(119128)))) {
(void)f13531(made(SHAPE(1959), {TX(8534), q2_80709, get(q2_80709, NM(64), SITE(119129)), get(q2_80709, NM(88), SITE(119130)), Value((-1.0))}), out9_80672);
}
}
}
if (!truthy(get(w_80678, NM(71), SITE(119131)))) {
for (Walk t182094(listed({Value((-1.0)), Value(1.0)})); t182094.next();) { Value side7_80710 = t182094.now();
for (Walk t182095(({ const Value t182096 = st4_80679; ({ const Value t182097[] = {a2_80681, b_80682, side7_80710}; invoke(t182096, NM(1346), SITE(119132), t182097, uint32_t(3)); }); })); t182095.next();) { Value q2_80711 = t182095.now();
{
(void)f13531(made(SHAPE(1959), {TX(8534), q2_80711, get(q2_80711, NM(64), SITE(119133)), get(q2_80711, NM(88), SITE(119134)), side7_80710}), out9_80672);
if (truthy(({ const Value t182098 = G.PROPS_3407; ({ const Value t182099[] = {get(q2_80711, NM(18), SITE(119135))}; invoke(t182098, NM(10), SITE(119136), t182099, uint32_t(1)); }); }))) {
(void)f13531(made(SHAPE(1960), {TX(8534), q2_80711, get(q2_80711, NM(64), SITE(119137)), get(q2_80711, NM(88), SITE(119138)), side7_80710, Value(1.0)}), out9_80672);
}
}
}
}
}
if (truthy(get(w_80678, NM(71), SITE(119139)))) {
for (Walk t182100(({ const Value t182102[] = {get(w_80678, NM(71), SITE(119140)), a2_80681, b_80682}; call(G.boards9_3354, undefined, t182102, uint32_t(3)); })); t182100.next();) { const Value t182101 = listOf(t182100.now()); Value X_80712 = element(t182101, 0.0); Value text2_80713 = element(t182101, 1.0); Value warn_80714 = element(t182101, 2.0);
for (Walk t182103(listed({Value((-1.0)), Value(1.0)})); t182103.next();) { Value side7_80715 = t182103.now();
(void)f13531(made(SHAPE(1961), {TX(652), add(get(get(w_80678, NM(71), SITE(119141)), NM(64), SITE(119142)), X_80712), text2_80713, warn_80714, side7_80715, Value(1.0)}), out9_80672);
}
}
}
double ma_80686 = (num(({ Value t182104 = get(ch2_80683, NM(78), SITE(119143)); add(t182104, get(ch2_80683, NM(65), SITE(119144))); })) - num(b_80682)); double mb_80687 = (num(({ Value t182105 = get(ch2_80683, NM(78), SITE(119145)); add(t182105, get(ch2_80683, NM(65), SITE(119146))); })) - num(a2_80681));
if ((((std::fabs((((ma_80686 + mb_80687) / 2.0) - num(add(a2_80681, Value(50.0))))) > 1600.0) && less(Value(ma_80686), get(ch2_80683, NM(78), SITE(119147)), 1)) && less(Value(mb_80687), get(ch2_80683, NM(65), SITE(119148)), 0))) {
{

for (Walk t182106(({ const Value t182107 = st4_80679; ({ const Value t182108[] = {Value(ma_80686), Value(mb_80687)}; invoke(t182107, NM(3065), SITE(119149), t182108, uint32_t(2)); }); })); t182106.next();) { Value q2_80718 = t182106.now();
if (truthy(({ const Value t182131 = ({ const Value t182128 = ({ const Value t182126 = ({ const Value t182122 = ({ const Value t182121 = ({ const Value t182120 = ({ const bool t182114 = !truthy(get(q2_80718, NM(1369), SITE(119150))); !t182114 ? Value(t182114) : ({ const bool t182113 = !truthy(({ const Value t182109 = get(self, NM(91), SITE(119151)); ({ const Value t182110[] = {get(q2_80718, NM(18), SITE(119152))}; invoke(t182109, NM(1374), SITE(119153), t182110, uint32_t(1)); }); })); t182113 ? Value(t182113) : ({ const Value t182111 = get(self, NM(91), SITE(119154)); ({ const Value t182112[] = {Value(f13537(q2_80718, ch2_80683)), get(q2_80718, NM(88), SITE(119155)), Value(1.0)}; invoke(t182111, NM(1416), SITE(119156), t182112, uint32_t(3)); }); }); }); }); !truthy(t182120) ? t182120 : ({ const bool t182119 = !truthy(({ const Value t182115 = G.ASTRIDE_849; ({ const Value t182116[] = {get(q2_80718, NM(18), SITE(119157))}; invoke(t182115, NM(10), SITE(119158), t182116, uint32_t(1)); }); })); t182119 ? Value(t182119) : ({ const Value t182117 = get(self, NM(91), SITE(119159)); ({ const Value t182118[] = {Value(f13537(q2_80718, ch2_80683)), Value(1.0)}; invoke(t182117, NM(350), SITE(119160), t182118, uint32_t(2)); }); }); }); }); !truthy(t182121) ? t182121 : Value(less(get(q2_80718, NM(88), SITE(119161)), Value(36.0), 1)); }); !truthy(t182122) ? t182122 : Value(less(get(q2_80718, NM(88), SITE(119162)), Value(420.0), 0)); }); !truthy(t182126) ? t182126 : Value(!truthy(({ const Value t182125 = ({ const Value t182123 = get(w_80678, NM(71), SITE(119163)); !truthy(t182123) ? t182123 : Value(less(get(q2_80718, NM(88), SITE(119164)), Value(80.0), 0)); }); !truthy(t182125) ? t182125 : ({ const Value t182124[] = {w_80678, Value(f13537(q2_80718, ch2_80683))}; call(G.near11_3345, undefined, t182124, uint32_t(2)); }); }))); }); !truthy(t182128) ? t182128 : ({ const Value t182127[] = {Value(f13537(q2_80718, ch2_80683)), Value(14.0)}; call(free4_80685, undefined, t182127, uint32_t(2)); }); }); !truthy(t182131) ? t182131 : Value(!truthy(({ const Value t182129 = stops2_80677; ({ const Value t182130[] = {Value(function(w13538, "", 1, {q2_80718, ch2_80683}, 2))}; invoke(t182129, NM(8), SITE(119165), t182130, uint32_t(1)); }); }))); }))) {
(void)f13531(made(SHAPE(1959), {TX(8534), q2_80718, Value(f13537(q2_80718, ch2_80683)), get(q2_80718, NM(88), SITE(119166)), Value(1.0)}), out9_80672);
}
}
for (Walk t182132(({ const Value t182133 = w2_80680; ({ const Value t182134[] = {Value(ma_80686), Value(mb_80687), TX(165)}; invoke(t182133, NM(73), SITE(119167), t182134, uint32_t(3)); }); })); t182132.next();) { Value i_80720 = t182132.now();
{
if (truthy(({ const bool t182138 = !truthy(({ const Value t182135 = G.MANY3_260; ({ const Value t182136[] = {get(i_80720, NM(149), SITE(119168))}; invoke(t182135, NM(10), SITE(119169), t182136, uint32_t(1)); }); })); t182138 ? Value(t182138) : ({ const Value t182137[] = {i_80720}; call(G.isTrain_237, undefined, t182137, uint32_t(1)); }); }))) {
continue;
}
Value g_80721 = ({ const Value t182139 = get(self, NM(2970), SITE(119170)); ({ const Value t182140[] = {i_80720, Value(4.6)}; invoke(t182139, NM(1472), SITE(119171), t182140, uint32_t(2)); }); });
if (truthy(({ const Value t182149 = ({ const Value t182146 = ({ const bool t182144 = (less(get(g_80721, NM(88), SITE(119172)), Value(420.0), 1) || equal(get(g_80721, NM(149), SITE(119173)), TX(174))); t182144 ? Value(t182144) : ({ const Value t182143 = ({ const Value t182141 = get(w_80678, NM(71), SITE(119174)); !truthy(t182141) ? t182141 : Value(less(get(g_80721, NM(88), SITE(119175)), Value(120.0), 0)); }); !truthy(t182143) ? t182143 : ({ const Value t182142[] = {w_80678, Value(f13537(g_80721, ch2_80683))}; call(G.near11_3345, undefined, t182142, uint32_t(2)); }); }); }); truthy(t182146) ? t182146 : Value(!truthy(({ const Value t182145[] = {Value(f13537(g_80721, ch2_80683)), Value(40.0)}; call(free4_80685, undefined, t182145, uint32_t(2)); }))); }); truthy(t182149) ? t182149 : ({ const Value t182147 = stops2_80677; ({ const Value t182148[] = {Value(function(w13539, "", 1, {g_80721, ch2_80683}, 2))}; invoke(t182147, NM(8), SITE(119176), t182148, uint32_t(1)); }); }); }))) {
continue;
}
(void)f13531(made(SHAPE(1959), {TX(4048), g_80721, Value(f13537(g_80721, ch2_80683)), get(g_80721, NM(88), SITE(119177)), Value(1.0)}), out9_80672);
}
}
}
}
Value G15_80688 = get(get(get(get(self, NM(103), SITE(119178)), NM(30), SITE(119179)), NM(63), SITE(119180)), NM(2867), SITE(119181));
if (truthy(G15_80688)) {
{
for (Walk t182150(({ const Value t182151 = w2_80680; ({ const Value t182152[] = {a2_80681, b_80682, TX(40)}; invoke(t182151, NM(73), SITE(119182), t182152, uint32_t(3)); }); })); t182150.next();) { Value t_80723 = t182150.now();
for (Walk t182153(({ const Value t182154[] = {w2_80680, t_80723}; call(G15_80688, undefined, t182154, uint32_t(2)); })); t182153.next();) { Value q2_80724 = t182153.now();
if ((less(get(q2_80724, NM(64), SITE(119183)), a2_80681, 3) && less(get(q2_80724, NM(64), SITE(119184)), b_80682, 0))) {
(void)f13531(made(SHAPE(1959), {TX(4048), q2_80724, get(q2_80724, NM(64), SITE(119185)), get(q2_80724, NM(88), SITE(119186)), Value((-1.0))}), out9_80672);
}
}
}
}
}
Value seen2_80689 = construct(global(NM(433), SITE(119187)), nullptr, uint32_t(0));
for (Walk t182155(listed({a2_80681, Value((num(b_80682) - 0.1)), add(b_80682, Value(100.0)), add(b_80682, Value(200.0)), add(b_80682, Value(400.0))})); t182155.next();) { Value X_80725 = t182155.now();
{
Value c2_80726 = ({ const Value t182156 = w2_80680; ({ const Value t182157[] = {X_80725}; invoke(t182156, NM(66), SITE(119188), t182157, uint32_t(1)); }); });
if (truthy(({ const Value t182158 = seen2_80689; ({ const Value t182159[] = {get(c2_80726, NM(78), SITE(119189))}; invoke(t182158, NM(10), SITE(119190), t182159, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t182160 = seen2_80689; ({ const Value t182161[] = {get(c2_80726, NM(78), SITE(119191))}; invoke(t182160, NM(437), SITE(119192), t182161, uint32_t(1)); }); });
for (Walk t182162(({ const Value t182164[] = {get(w_80678, NM(63), SITE(119193)), ({ const Value t182165 = get(c2_80726, NM(69), SITE(119194)); truthy(t182165) ? t182165 : Value(object()); })}; call(G.backsOf_3200, undefined, t182164, uint32_t(2)); })); t182162.next();) { const Value t182163 = listOf(t182162.now()); Value zr_80727 = element(t182163, 0.0); Value z_80728 = element(t182163, 1.0); Value W8_80729 = element(t182163, 2.0); Value high4_80730 = element(t182163, 3.0); Value only2_80731 = element(t182163, 4.0);
for (Walk t182166(listed({Value((-1.0)), Value(1.0)})); t182166.next();) { Value side7_80732 = t182166.now();
{ Value X2_80733 = Value((std::ceil((num(a2_80681) / num(W8_80729))) * num(W8_80729)));
for (; less(X2_80733, b_80682, 0); (void)(X2_80733 = add(X2_80733, W8_80729))) {
{
Value m3_80734 = ({ Value t182168 = X2_80733; add(t182168, Value((num(W8_80729) / 2.0))); });
if (truthy(({ const bool t182173 = ((less(m3_80734, get(c2_80726, NM(78), SITE(119195)), 0) || less(m3_80734, get(c2_80726, NM(65), SITE(119196)), 3)) || (less(z_80728, Value(240.0), 0) && !truthy(({ const Value t182169[] = {m3_80734, Value((num(W8_80729) / 2.0))}; call(free4_80685, undefined, t182169, uint32_t(2)); })))); t182173 ? Value(t182173) : ({ const bool t182172 = (less(side7_80732, Value(0.0), 1) && less(z_80728, Value(140.0), 0)); !t182172 ? Value(t182172) : ({ const Value t182170 = stops2_80677; ({ const Value t182171[] = {Value(function(w13540, "", 1, {m3_80734, W8_80729}, 2))}; invoke(t182170, NM(8), SITE(119197), t182171, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f13531(made(SHAPE(1962), {TX(653), zr_80727, z_80728, W8_80729, high4_80730, only2_80731, X2_80733, ({ Value t182176 = (less(side7_80732, Value(0.0), 0) ? X2_80733 : Value((({ Value t182175 = ({ Value t182174 = get(c2_80726, NM(78), SITE(119198)); add(t182174, get(c2_80726, NM(65), SITE(119199))); }); (num(t182175) - num(X2_80733)); }) - num(W8_80729)))); add(t182176, Value((num(W8_80729) / 2.0))); }), side7_80732}), out9_80672);
}
} }
}
}
}
}
for (Walk t182177(f23(w_80678, a2_80681, b_80682)); t182177.next();) { Value t_80736 = t182177.now();
for (Walk t182178(listed({Value((-1.0)), Value(1.0)})); t182178.next();) { Value side7_80737 = t182178.now();
{ Box* X_80738 = box(Value((std::ceil((num(a2_80681) / 50.0)) * 50.0)));
for (bool t182179 = false;; t182179 = true) { if (t182179) { X_80738 = box(X_80738->v); (void)(X_80738->v = add(X_80738->v, Value(50.0)));
 } if (!less(X_80738->v, b_80682, 0)) break;
{
double p_80739 = ({ double t182181 = ({ Value t182180 = get(t_80736, NM(75), SITE(119200)); (num(t182180) - (truthy(element(get(t_80736, NM(77), SITE(119201)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t182181, num(X_80738->v)); }); double q2_80740 = ({ Value t182183 = ({ Value t182182 = get(t_80736, NM(76), SITE(119202)); add(t182182, Value((truthy(element(get(t_80736, NM(77), SITE(119203)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t182183), num(add(X_80738->v, Value(50.0)))); });
if (truthy(({ const bool t182188 = (((q2_80740 - p_80739) < 2.0) || !truthy(({ const Value t182184[] = {add(X_80738->v, Value(25.0)), Value(40.0)}; call(free4_80685, undefined, t182184, uint32_t(2)); }))); t182188 ? Value(t182188) : ({ const bool t182187 = less(side7_80737, Value(0.0), 1); !t182187 ? Value(t182187) : ({ const Value t182185 = stops2_80677; ({ const Value t182186[] = {Value(function(w13541, "", 1, {Value(reinterpret_cast<uint64_t>(X_80738), 0)}, 2))}; invoke(t182185, NM(8), SITE(119204), t182186, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_80741 = (less(side7_80737, Value(0.0), 0) ? X_80738->v : ({ const Value t182189[] = {t_80736, X_80738->v, Value(50.0)}; call(G.mirrored_214, undefined, t182189, uint32_t(3)); })); double M7_80742 = num(add(X_80738->v, Value(25.0))); Value e0_80743 = ({ const Value t182191 = element(get(t_80736, NM(77), SITE(119205)), 0.0); !truthy(t182191) ? t182191 : Value(({ Value t182190 = get(t_80736, NM(75), SITE(119206)); less(t182190, X_80738->v, 3); })); }); Value e1_80744 = ({ const Value t182193 = element(get(t_80736, NM(77), SITE(119207)), 1.0); !truthy(t182193) ? t182193 : Value(({ Value t182192 = get(t_80736, NM(76), SITE(119208)); less(t182192, add(X_80738->v, Value(50.0)), 2); })); }); Value cut3_80745 = (truthy(({ const Value t182194 = e0_80743; truthy(t182194) ? t182194 : e1_80744; })) ? (less(side7_80737, Value(0.0), 0) ? listed({Value((p_80739 - M7_80742)), Value((q2_80740 - M7_80742)), e0_80743, e1_80744}) : listed({Value((M7_80742 - q2_80740)), Value((M7_80742 - p_80739)), e1_80744, e0_80743})) : null);
(void)f13531(({ Obj* t182195 = object(7); t182195->put(NM(9), TX(1951)); t182195->put(NM(90), X_80738->v); t182195->put(NM(1752), X2_80741); t182195->put(NM(91), side7_80737); t182195->put(NM(77), cut3_80745); t182195->put(NM(183), Value(1.0)); copyInto(t182195, ((less(side7_80737, Value(0.0), 0) && equal(get(t_80736, NM(70), SITE(119209)), TX(2192))) ? made(SHAPE(769), {Value(G.BEHIND_3378)}) : Value(object()))); Value{t182195}; }), out9_80672);
Value G16_80746 = ({ const Value t182196[] = {w_80678, add(X2_80741, Value(25.0))}; call(G.stalls2_3410, undefined, t182196, uint32_t(2)); });
if (truthy(G16_80746)) {
(void)f13531(made(SHAPE(1963), {TX(3491), X_80738->v, X2_80741, side7_80737, G16_80746, Value(1.0)}), out9_80672);
}
}
} }
}
}
if (truthy(get(get(w_80678, NM(63), SITE(119210)), NM(72), SITE(119211)))) {
{
for (Walk t182197(f23(w_80678, a2_80681, b_80682)); t182197.next();) { Value t_80748 = t182197.now();
if (equal(get(t_80748, NM(70), SITE(119212)), TX(308))) {
{
Value c2_80749 = ({ const Value t182198 = w2_80680; ({ const Value t182199[] = {Value((num(({ Value t182200 = get(t_80748, NM(75), SITE(119213)); add(t182200, get(t_80748, NM(76), SITE(119214))); })) / 2.0))}; invoke(t182198, NM(66), SITE(119215), t182199, uint32_t(1)); }); }); double X_80750 = (num(({ Value t182201 = get(c2_80749, NM(78), SITE(119216)); add(t182201, get(c2_80749, NM(65), SITE(119217))); })) / 2.0);
if ((less(Value(X_80750), a2_80681, 3) && less(Value(X_80750), b_80682, 0))) {
(void)f13531(made(SHAPE(1959), {TX(4048), made(SHAPE(1964), {TX(165), TX(8535), Value(X_80750), Value(62.0), Value(4.0)}), Value(X_80750), Value(62.0), Value((-1.0))}), out9_80672);
}
}
}
}
}
}
return undefined;
}
// free4 107246
Value w13532(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_80678 = c.fn->held_()[0]; const Value tun_80674 = c.fn->held_()[1]; const Value bri_80675 = c.fn->held_()[2];  Value X_80691 = c[0]; Value r_80692 = c[1]; 
return Value(((!truthy(({ const Value t182208 = get(self, NM(299), SITE(119220)); !truthy(t182208) ? t182208 : ({ const Value t182207 = ({ const Value t182204[] = {w_80678, X_80691}; call(G.domeAt_2503, undefined, t182204, uint32_t(2)); }); truthy(t182207) ? t182207 : lengthOf(({ const Value t182205 = get(self, NM(299), SITE(119221)); ({ const Value t182206[] = {Value((num(X_80691) - num(r_80692))), add(X_80691, r_80692)}; invoke(t182205, NM(2220), SITE(119222), t182206, uint32_t(2)); }); }), SITE(119223)); }); })) && !truthy(({ const Value t182209 = tun_80674; ({ const Value t182210[] = {Value(function(w13533, "", 1, {X_80691, r_80692}, 2))}; invoke(t182209, NM(8), SITE(119224), t182210, uint32_t(1)); }); }))) && !truthy(({ const Value t182211 = bri_80675; ({ const Value t182212[] = {Value(function(w13534, "", 1, {X_80691, r_80692}, 2))}; invoke(t182211, NM(8), SITE(119225), t182212, uint32_t(1)); }); }))));
}
// function 107419
Value w13557(const Call& c) { (void)c;   const Value i_80774 = c.fn->held_()[0];  Value K_80832 = c[0]; 
return f3805(K_80832, i_80774, get(i_80774, NM(1752), SITE(119737)));
}
// function 107633
Value w13588(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_81013 = c.fn->held_()[0]; const Value i_80995 = c.fn->held_()[1]; const Value sg_81002 = c.fn->held_()[2]; const double lat2_81003 = num(c.fn->held_()[3]);  Value m3_81041 = c[0]; Value b_81042 = c[1]; 
Value q2_81043 = ({ const Value t182836[] = {({ const Value t182837[] = {Value(({ Value t182839 = ({ Value t182838 = get(i_80995, NM(90), SITE(120030)); add(t182838, Value((num(get(i_80995, NM(749), SITE(120031))) / 2.0))); }); (num(t182839) - (num(sg_81002) * num(m3_81041))); })), get(i_80995, NM(90), SITE(120032)), ({ Value t182840 = get(i_80995, NM(90), SITE(120033)); add(t182840, get(i_80995, NM(749), SITE(120034))); })}; call(G.clamp_25, undefined, t182837, uint32_t(3)); }), Value((lat2_81003 + (num(sg_81002) * num(b_81042))))}; call(at14_81013, undefined, t182836, uint32_t(2)); });
return listed({element(q2_81043, 0.0), element(q2_81043, 2.0), element(q2_81043, 1.0)});
}
// _ 108244
Value w13651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81410 = c[0]; Value col_81411 = c[1]; Value a2_81412 = c[2]; 
(void)({ Value t183780 = get(self, NM(110), SITE(121024)); ({ const Value t183779 = ({ const Value t183777 = self; ({ const Value t183778[] = {col_81411, a2_81412}; invoke(t183777, NM(198), SITE(121023), t183778, uint32_t(2)); }); }); set(t183780, NM(49), t183779, SITE(121025)); t183779; }); });
(void)({ const Value t183781 = get(self, NM(110), SITE(121026)); ({ const Value t183782[] = {p_81410}; invoke(t183781, NM(143), SITE(121027), t183782, uint32_t(1)); }); });
return undefined;
}
// I 109362
Value w13689(const Call& c) { (void)c;     Value a2_81556 = c[0]; Value b_81557 = c[1]; Value t_81558 = c[2]; 
return add(a2_81556, Value(((num(b_81557) - num(a2_81556)) * num(t_81558))));
}
// back 109877
Value w13732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_81698 = c[0]; 
(void)({ const Value t184417 = P14_81698; ({ const Value t184418[] = {TX(8577), Value(2.6), TX(1415), Value(1.0)}; invoke(t184417, NM(1775), SITE(121261), t184418, uint32_t(4)); }); });
(void)({ const Value t184419 = P14_81698; ({ const Value t184420[] = {({ const Value t184421[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_3453, undefined, t184421, uint32_t(7)); }), G.SKY3_3461, Value(0.28)}; invoke(t184419, NM(166), SITE(121262), t184420, uint32_t(3)); }); });
Value s2_81699 = ({ const Value t184422[] = {P14_81698, self}; call(G.drv_3463, undefined, t184422, uint32_t(2)); });
(void)({ const Value t184423[] = {P14_81698, ({ const Value t184424[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3451, undefined, t184424, uint32_t(4)); }), Value(function(w13733, "", 0, {P14_81698, s2_81699}, 2))}; call(G.inside9_3458, undefined, t184423, uint32_t(3)); });
for (Walk t184425(listed({Value(34.0)})); t184425.next();) { Value x_81700 = t184425.now();
{
(void)({ const Value t184426 = P14_81698; ({ const Value t184427[] = {glue({TX(1626), Value((num(x_81700) - 13.0)), TX(8578), Value((num(x_81700) - 13.0)), TX(8579), Value((num(x_81700) - 13.0)), TX(8580), Value((num(x_81700) - 6.0)), TX(8581), add(x_81700, Value(6.0)), TX(8582), add(x_81700, Value(13.0)), TX(8580), add(x_81700, Value(13.0)), TX(8583), add(x_81700, Value(13.0)), TX(8584)}), Value(3.0), TX(2489), Value(1.0)}; invoke(t184426, NM(1775), SITE(121263), t184427, uint32_t(4)); }); });
(void)({ const Value t184428 = P14_81698; ({ const Value t184429[] = {({ const Value t184430[] = {Value((num(x_81700) - 9.0)), Value(88.0), add(x_81700, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3451, undefined, t184430, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t184428, NM(76), SITE(121264), t184429, uint32_t(3)); }); });
}
}
(void)({ const Value t184431 = P14_81698; ({ const Value t184432[] = {({ const Value t184433[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t184433, uint32_t(7)); }), TX(2489)}; invoke(t184431, NM(166), SITE(121265), t184432, uint32_t(2)); }); });
(void)({ const Value t184434 = P14_81698; ({ const Value t184435[] = {({ const Value t184436[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_3453, undefined, t184436, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.7), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t184434, NM(201), SITE(121266), t184435, uint32_t(4)); }); });
(void)({ const Value t184437[] = {P14_81698, TX(8585)}; call(G.line5_3474, undefined, t184437, uint32_t(2)); });
(void)({ const Value t184438 = P14_81698; ({ const Value t184439[] = {TX(8586), Value(0.5), TX(2484), Value(0.7)}; invoke(t184438, NM(168), SITE(121267), t184439, uint32_t(4)); }); });
(void)({ const Value t184440[] = {P14_81698, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8587), Value(false), Value(5.0)}; call(G.lam_6332, undefined, t184440, uint32_t(5)); });
(void)({ const Value t184441 = P14_81698; ({ const Value t184442[] = {TX(1412), ({ const Value t184443[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3451, undefined, t184443, uint32_t(5)); })}; invoke(t184441, NM(225), SITE(121268), t184442, uint32_t(2)); }); });
(void)({ const Value t184444 = P14_81698; ({ const Value t184445[] = {({ const Value t184446[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_3453, undefined, t184446, uint32_t(5)); }), TX(2489)}; invoke(t184444, NM(166), SITE(121269), t184445, uint32_t(2)); }); });
return undefined;
}
// nose 110011
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81729 = c[0]; 
(void)({ Value t184557 = ({ const Value t184556[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3450, undefined, t184556, uint32_t(4)); }); f4398(P14_81729, t184557, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t184558 = P14_81729; ({ const Value t184559[] = {({ const Value t184560[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3452, undefined, t184560, uint32_t(3)); }), Value(0.5), TX(2503), Value(0.7)}; invoke(t184558, NM(1775), SITE(121305), t184559, uint32_t(4)); }); });
(void)({ const Value t184561 = P14_81729; ({ const Value t184562[] = {TX(1839), ({ const Value t184563[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3450, undefined, t184563, uint32_t(4)); })}; invoke(t184561, NM(225), SITE(121306), t184562, uint32_t(2)); }); });
Value d_81730 = ({ const Value t184564[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t184564, uint32_t(7)); });
(void)({ const Value t184565[] = {P14_81729, d_81730, Value(56.0), Value(69.0)}; call(G.hole2_3476, undefined, t184565, uint32_t(4)); });
(void)({ const Value t184566[] = {P14_81729, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2503), Value(0.8)}; call(G.slats_3475, undefined, t184566, uint32_t(8)); });
(void)({ const Value t184567 = P14_81729; ({ const Value t184568[] = {d_81730, Value(1.1), TX(2521), Value(0.8)}; invoke(t184567, NM(168), SITE(121307), t184568, uint32_t(4)); }); });
(void)({ const Value t184569[] = {P14_81729, ({ const Value t184570[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3453, undefined, t184570, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3476, undefined, t184569, uint32_t(4)); });
(void)({ const Value t184571 = P14_81729; ({ const Value t184572[] = {({ const Value t184573[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3452, undefined, t184573, uint32_t(4)); }), TX(1415)}; invoke(t184571, NM(76), SITE(121308), t184572, uint32_t(2)); }); });
(void)f4410(P14_81729, 70.0, 32.0, 3.5);
return undefined;
}
// nose 110325
Value w13768(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81793 = c[0]; 
Value d_81794 = ({ const Value t184839[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3451, undefined, t184839, uint32_t(5)); });
(void)({ const Value t184840[] = {P14_81793, d_81794, Value(68.0), Value(88.0)}; call(G.hole2_3476, undefined, t184840, uint32_t(4)); });
(void)({ const Value t184841[] = {P14_81793, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2503), Value(0.7), Value(1.2)}; call(G.slats_3475, undefined, t184841, uint32_t(9)); });
(void)({ Value t184843 = ({ const Value t184842[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3451, undefined, t184842, uint32_t(5)); }); f4398(P14_81793, t184843, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t184844 = P14_81793; ({ const Value t184845[] = {TX(1839), ({ const Value t184846[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3451, undefined, t184846, uint32_t(5)); })}; invoke(t184844, NM(225), SITE(121387), t184845, uint32_t(2)); }); });
(void)({ const Value t184847 = P14_81793; ({ const Value t184848[] = {d_81794, Value(0.7), TX(2489), Value(1.0)}; invoke(t184847, NM(168), SITE(121388), t184848, uint32_t(4)); }); });
(void)({ const Value t184849 = P14_81793; ({ const Value t184850[] = {({ const Value t184851[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3451, undefined, t184851, uint32_t(5)); }), TX(1415)}; invoke(t184849, NM(76), SITE(121389), t184850, uint32_t(2)); }); });
(void)({ const Value t184852[] = {P14_81793, ({ const Value t184853[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_3453, undefined, t184853, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3476, undefined, t184852, uint32_t(4)); });
return undefined;
}
// back 111477
Value w13857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81977 = c[0]; 
(void)({ const Value t186236[] = {P14_81977, TX(8687)}; call(G.line5_3474, undefined, t186236, uint32_t(2)); });
(void)({ const Value t186237 = P14_81977; ({ const Value t186238[] = {({ const Value t186239[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_3453, undefined, t186239, uint32_t(5)); }), TX(1407), Value(0.7)}; invoke(t186237, NM(166), SITE(121766), t186238, uint32_t(3)); }); });
(void)({ const Value t186240 = P14_81977; ({ const Value t186241[] = {({ const Value t186242[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3451, undefined, t186242, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t186240, NM(166), SITE(121767), t186241, uint32_t(3)); }); });
(void)({ const Value t186243[] = {P14_81977, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8688), Value(true), Value(3.0), TX(8564)}; call(G.lam_6332, undefined, t186243, uint32_t(6)); });
(void)({ const Value t186244 = P14_81977; ({ const Value t186245[] = {TX(1412), ({ const Value t186246[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3451, undefined, t186246, uint32_t(5)); })}; invoke(t186244, NM(225), SITE(121768), t186245, uint32_t(2)); }); });
(void)({ const Value t186247 = P14_81977; ({ const Value t186248[] = {({ const Value t186249[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3451, undefined, t186249, uint32_t(5)); }), TX(8564)}; invoke(t186247, NM(76), SITE(121769), t186248, uint32_t(2)); }); });
return undefined;
}
// TR 111599
Value w13864(const Call& c) { Globals& G = *now_; (void)c;     Value t186323 = c[0]; if (t186323.undef()) t186323 = Value(127.5); Value x_81998 = t186323; Value t186324 = c[1]; if (t186324.undef()) t186324 = Value(400.0); Value h4_81999 = t186324; Value t186325 = c[2]; if (t186325.undef()) t186325 = Value(118.0); Value y_82000 = t186325; Value t186326 = c[3]; if (t186326.undef()) t186326 = Value(3.0); Value r_82001 = t186326; 
return ({ const Value t186327[] = {listed({Value((num(x_81998) - 2.0)), y_82000}), listed({x_81998, add(y_82000, Value(2.0)), Value(2.0)}), listed({x_81998, Value((num(h4_81999) - 2.0)), r_82001}), listed({Value((num(x_81998) - 4.0)), h4_81999, r_82001}), listed({Value(0.0), h4_81999})}; call(G.sec_3454, undefined, t186327, uint32_t(5)); });
}
// first 113361
Value w13991(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82347 = c[0]; Value back4_82348 = c[1]; 
Value r_82349 = ({ const Value t188282[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3450, undefined, t188282, uint32_t(6)); });
(void)({ const Value t188283 = P14_82347; ({ const Value t188284[] = {({ const Value t188285[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3450, undefined, t188285, uint32_t(4)); }), (truthy(back4_82348) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t188283, NM(166), SITE(122425), t188284, uint32_t(3)); }); });
if (truthy(back4_82348)) {
{
(void)({ const Value t188286 = P14_82347; ({ const Value t188287[] = {({ const Value t188288[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3451, undefined, t188288, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t188286, NM(166), SITE(122426), t188287, uint32_t(2)); }); });
(void)({ const Value t188289 = P14_82347; ({ const Value t188290[] = {({ const Value t188291[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3451, undefined, t188291, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t188289, NM(201), SITE(122427), t188290, uint32_t(4)); }); });
(void)({ const Value t188292[] = {P14_82347, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3564, undefined, t188292, uint32_t(2)); });
(void)({ const Value t188293 = P14_82347; ({ const Value t188294[] = {({ const Value t188295[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3450, undefined, t188295, uint32_t(4)); }), TX(2534)}; invoke(t188293, NM(166), SITE(122428), t188294, uint32_t(2)); }); });
(void)({ const Value t188296 = P14_82347; ({ const Value t188297[] = {({ const Value t188298[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3450, undefined, t188298, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1558), Value(0.12)})})}; invoke(t188296, NM(201), SITE(122429), t188297, uint32_t(4)); }); });
{ double x_82350 = 0.0;
for (; (x_82350 < 60.0); (void)(x_82350 = (x_82350 + 12.0))) {
(void)({ const Value t188300 = P14_82347; ({ const Value t188301[] = {glue({TX(1626), Value(x_82350), TX(8820), Value(x_82350), TX(8821)}), Value(0.6), TX(1415), Value(0.4)}; invoke(t188300, NM(1775), SITE(122430), t188301, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t188302 = P14_82347; ({ const Value t188303[] = {({ const Value t188304[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3451, undefined, t188304, uint32_t(5)); }), TX(1414)}; invoke(t188302, NM(76), SITE(122431), t188303, uint32_t(2)); }); });
(void)({ const Value t188305 = P14_82347; ({ const Value t188306[] = {TX(8822), Value(0.9), TX(1415), Value(0.45)}; invoke(t188305, NM(1775), SITE(122432), t188306, uint32_t(4)); }); });
(void)({ const Value t188307 = P14_82347; ({ const Value t188308[] = {r_82349, TX(1437)}; invoke(t188307, NM(166), SITE(122433), t188308, uint32_t(2)); }); });
(void)({ const Value t188309 = P14_82347; ({ const Value t188310[] = {r_82349, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(0.5), G.SH_3459, Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.26)})})}; invoke(t188309, NM(201), SITE(122434), t188310, uint32_t(4)); }); });
(void)({ const Value t188311 = P14_82347; ({ const Value t188312[] = {r_82349, Value(0.6), TX(2484), Value(0.7)}; invoke(t188311, NM(168), SITE(122435), t188312, uint32_t(4)); }); });
{ double x_82351 = 0.0;
for (; (x_82351 < 62.0); (void)(x_82351 = (x_82351 + 9.0))) {
(void)({ const Value t188314 = P14_82347; ({ const Value t188315[] = {glue({TX(1626), Value(x_82351), TX(8823), Value((x_82351 + 4.5)), TX(8824), Value((((x_82351 + 9.0) > 63.0) ? 63.0 : (x_82351 + 9.0))), TX(8825)}), Value(1.2), TX(2534), Value(1.0)}; invoke(t188314, NM(1775), SITE(122436), t188315, uint32_t(4)); }); });
} }
(void)({ const Value t188316 = P14_82347; ({ const Value t188317[] = {({ const Value t188318[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3451, undefined, t188318, uint32_t(5)); }), TX(2534)}; invoke(t188316, NM(166), SITE(122437), t188317, uint32_t(2)); }); });
(void)({ const Value t188319 = P14_82347; ({ const Value t188320[] = {({ const Value t188321[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3451, undefined, t188321, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t188319, NM(166), SITE(122438), t188320, uint32_t(2)); }); });
(void)({ const Value t188322 = P14_82347; ({ const Value t188323[] = {({ const Value t188324[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3451, undefined, t188324, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t188322, NM(166), SITE(122439), t188323, uint32_t(3)); }); });
if (!truthy(back4_82348)) {
(void)({ const Value t188325[] = {P14_82347, Value(24.0), Value(12.0)}; call(G.tyre_3552, undefined, t188325, uint32_t(3)); });
}
return undefined;
}
// nose 113777
Value w14022(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82418 = c[0]; 
(void)({ Value t188789 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4418(P14_82418, t188789, TX(35), made(SHAPE(2014), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t188790 = P14_82418; ({ const Value t188791[] = {({ const Value t188792[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3450, undefined, t188792, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.05)})})}; invoke(t188790, NM(1776), SITE(122593), t188791, uint32_t(4)); }); });
(void)({ const Value t188793[] = {P14_82418, TX(173), ({ const Value t188794[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3450, undefined, t188794, uint32_t(4)); })}; call(G.strip2_3568, undefined, t188793, uint32_t(3)); });
(void)({ const Value t188795[] = {P14_82418, TX(1839), ({ const Value t188796[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3451, undefined, t188796, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188795, uint32_t(3)); });
(void)({ const Value t188797 = P14_82418; ({ const Value t188798[] = {({ const Value t188799[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3451, undefined, t188799, uint32_t(5)); }), TX(2534)}; invoke(t188797, NM(166), SITE(122594), t188798, uint32_t(2)); }); });
return undefined;
}
// moonface 113832
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82420 = c[0]; Value w_82421 = c[1]; Value v_82422 = c[2]; Value y_82423 = c[3]; Value foot7_82424 = c[4]; 
(void)f4418(P14_82420, v_82422, TX(35), made(SHAPE(2015), {Value((num(element(v_82422, 1.0)) * 0.5)), ({ const Value t188803[] = {element(v_82422, 0.0), element(v_82422, 2.0), Value(0.48)}; call(G.I_3449, undefined, t188803, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t188804 = P14_82420; ({ const Value t188805[] = {({ const Value t188806[] = {Value((num(element(v_82422, 1.0)) * 0.2)), Value((num(element(v_82422, 2.0)) - 14.0)), Value(((num(element(v_82422, 1.0)) * 0.2) + 22.0)), Value((num(element(v_82422, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3451, undefined, t188806, uint32_t(5)); }), TX(1415), Value(0.5)}; invoke(t188804, NM(76), SITE(122596), t188805, uint32_t(3)); }); });
Value d_82425 = ({ const Value t188807[] = {y_82423, Value((num(w_82421) - 14.0)), add(y_82423, Value(15.0)), Value((num(w_82421) - 11.0)), Value(6.0)}; call(G.pan2_3453, undefined, t188807, uint32_t(5)); });
(void)({ const Value t188808 = P14_82420; ({ const Value t188809[] = {d_82425, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t188808, NM(166), SITE(122597), t188809, uint32_t(2)); }); });
(void)({ const Value t188810 = P14_82420; ({ const Value t188811[] = {d_82425, Value(0.6), TX(1415), Value(0.8)}; invoke(t188810, NM(168), SITE(122598), t188811, uint32_t(4)); }); });
(void)({ const Value t188812[] = {P14_82420, TX(173), ({ const Value t188813[] = {Value((num(w_82421) - 52.0)), add(y_82423, Value(3.4)), Value((num(w_82421) - 18.0)), add(y_82423, Value(11.6)), Value(3.0)}; call(G.bx_3451, undefined, t188813, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188812, uint32_t(3)); });
(void)({ const Value t188814[] = {P14_82420, TX(1839), ({ const Value t188815[] = {Value((num(w_82421) - 66.0)), add(y_82423, Value(3.4)), Value((num(w_82421) - 57.0)), add(y_82423, Value(11.6)), Value(2.0)}; call(G.bx_3451, undefined, t188815, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188814, uint32_t(3)); });
(void)({ const Value t188816[] = {P14_82420, foot7_82424, add(foot7_82424, Value(24.0)), TX(2503), Value((num(w_82421) - 2.0)), Value((num(w_82421) - 8.0))}; call(G.bump2_6335, undefined, t188816, uint32_t(6)); });
return undefined;
}
// rear 116772
Value w14196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83286 = c[0]; 
(void)({ const Value t194159 = P14_83286; ({ const Value t194160[] = {({ const Value t194161[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_3610, undefined, t194161, uint32_t(4)); }), TX(1415)}; invoke(t194159, NM(166), SITE(124420), t194160, uint32_t(2)); }); });
(void)({ const Value t194162 = P14_83286; ({ const Value t194163[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t194162, NM(518), SITE(124421), t194163, uint32_t(3)); }); });
(void)({ const Value t194164[] = {P14_83286, ({ const Value t194165[] = {G.E41r_3634}; call(G.half2_3605, undefined, t194165, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3612, undefined, t194164, uint32_t(6)); });
(void)({ const Value t194166 = P14_83286; ({ const Value t194167[] = {({ const Value t194168[] = {TX(9800)}; call(G.run4_3608, undefined, t194168, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t194166, NM(1775), SITE(124422), t194167, uint32_t(4)); }); });
(void)({ const Value t194169 = P14_83286; ({ const Value t194170[] = {({ const Value t194171[] = {TX(9801)}; call(G.half2_3605, undefined, t194171, uint32_t(1)); }), TX(1415)}; invoke(t194169, NM(166), SITE(124423), t194170, uint32_t(2)); }); });
(void)({ const Value t194172 = P14_83286; ({ const Value t194173[] = {({ const Value t194174[] = {TX(9802)}; call(G.half2_3605, undefined, t194174, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1401)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t194172, NM(201), SITE(124424), t194173, uint32_t(4)); }); });
(void)({ const Value t194175 = P14_83286; ({ const Value t194176[] = {({ const Value t194177[] = {TX(9803)}; call(G.shut_3607, undefined, t194177, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t194175, NM(1776), SITE(124425), t194176, uint32_t(4)); }); });
(void)({ const Value t194178 = P14_83286; ({ const Value t194179[] = {({ const Value t194180[] = {TX(9804)}; call(G.run4_3608, undefined, t194180, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t194178, NM(1775), SITE(124426), t194179, uint32_t(4)); }); });
Value S37_83287 = ({ const Value t194181[] = {TX(9805)}; call(G.half2_3605, undefined, t194181, uint32_t(1)); });
(void)({ const Value t194182 = P14_83286; ({ const Value t194183[] = {({ const Value t194184[] = {TX(9806)}; call(G.half2_3605, undefined, t194184, uint32_t(1)); }), TX(1415), Value(0.8)}; invoke(t194182, NM(166), SITE(124427), t194183, uint32_t(3)); }); });
(void)({ const Value t194185 = P14_83286; ({ const Value t194186[] = {S37_83287}; invoke(t194185, NM(166), SITE(124428), t194186, uint32_t(1)); }); });
(void)({ const Value t194187 = P14_83286; ({ const Value t194188[] = {S37_83287, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1749), Value(0.62)}), listed({Value(0.3), TX(1407), Value(0.3)}), listed({Value(0.55), TX(1346), Value(0.12)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t194187, NM(201), SITE(124429), t194188, uint32_t(4)); }); });
(void)({ const Value t194189 = P14_83286; ({ const Value t194190[] = {({ const Value t194191[] = {TX(9807)}; call(G.arch2_3606, undefined, t194191, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t194189, NM(168), SITE(124430), t194190, uint32_t(4)); }); });
(void)({ const Value t194192 = P14_83286; ({ const Value t194193[] = {({ const Value t194194[] = {TX(9808)}; call(G.run4_3608, undefined, t194194, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.35)}; invoke(t194192, NM(1775), SITE(124431), t194193, uint32_t(4)); }); });
(void)({ const Value t194195 = P14_83286; ({ const Value t194196[] = {({ const Value t194197[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_3610, undefined, t194197, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t194195, NM(166), SITE(124432), t194196, uint32_t(3)); }); });
(void)({ const Value t194198 = P14_83286; ({ const Value t194199[] = {TX(1412), ({ const Value t194200[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_3610, undefined, t194200, uint32_t(5)); }), TX(8564)}; invoke(t194198, NM(225), SITE(124433), t194199, uint32_t(3)); }); });
(void)({ const Value t194201 = P14_83286; ({ const Value t194202[] = {({ const Value t194203[] = {TX(9809)}; call(G.half2_3605, undefined, t194203, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1346), Value(0.22)}), listed({Value(1.0), TX(1346), Value(0.02)})})}; invoke(t194201, NM(201), SITE(124434), t194202, uint32_t(4)); }); });
(void)({ const Value t194204 = P14_83286; ({ const Value t194205[] = {({ const Value t194206[] = {TX(9810)}; call(G.arch2_3606, undefined, t194206, uint32_t(1)); }), Value(0.35), TX(1346), Value(0.4)}; invoke(t194204, NM(168), SITE(124435), t194205, uint32_t(4)); }); });
(void)({ const Value t194207 = P14_83286; ({ const Value t194208[] = {({ const Value t194209[] = {TX(9811)}; call(G.run4_3608, undefined, t194209, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t194207, NM(1775), SITE(124436), t194208, uint32_t(4)); }); });
(void)({ const Value t194210 = P14_83286; ({ const Value t194211[] = {({ const Value t194212[] = {TX(9812)}; call(G.run4_3608, undefined, t194212, uint32_t(1)); }), Value(0.6), TX(2484), Value(0.85)}; invoke(t194210, NM(1775), SITE(124437), t194211, uint32_t(4)); }); });
Value H6_83288 = ({ const Value t194213[] = {TX(9813)}; call(G.half2_3605, undefined, t194213, uint32_t(1)); });
(void)({ const Value t194214 = P14_83286; ({ const Value t194215[] = {H6_83288, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.6), TX(1407), Value(0.4)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t194214, NM(201), SITE(124438), t194215, uint32_t(4)); }); });
(void)({ const Value t194216 = P14_83286; ({ const Value t194217[] = {H6_83288, Value(0.35), TX(2484), Value(0.35)}; invoke(t194216, NM(168), SITE(124439), t194217, uint32_t(4)); }); });
(void)({ const Value t194218 = P14_83286; ({ const Value t194219[] = {({ const Value t194220[] = {TX(9814)}; call(G.arch2_3606, undefined, t194220, uint32_t(1)); }), Value(0.5), TX(1346), Value(0.4)}; invoke(t194218, NM(168), SITE(124440), t194219, uint32_t(4)); }); });
(void)({ const Value t194221 = P14_83286; ({ const Value t194222[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t194221, NM(547), SITE(124441), t194222, uint32_t(4)); }); });
Value G15_83289 = ({ const Value t194223[] = {TX(9815)}; call(G.half2_3605, undefined, t194223, uint32_t(1)); });
(void)({ const Value t194224 = P14_83286; ({ const Value t194225[] = {G15_83289}; invoke(t194224, NM(166), SITE(124442), t194225, uint32_t(1)); }); });
(void)({ const Value t194226 = P14_83286; ({ const Value t194227[] = {G15_83289, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1407), Value(0.35)}), listed({Value(0.5), TX(1346), Value(0.25)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t194226, NM(201), SITE(124443), t194227, uint32_t(4)); }); });
(void)({ const Value t194228 = P14_83286; ({ const Value t194229[] = {({ const Value t194230[] = {TX(9816)}; call(G.arch2_3606, undefined, t194230, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.7)}; invoke(t194228, NM(168), SITE(124444), t194229, uint32_t(4)); }); });
Value L3_83290 = TX(9817);
(void)({ const Value t194231 = P14_83286; ({ const Value t194232[] = {({ const Value t194233[] = {TX(9818)}; call(G.shut_3607, undefined, t194233, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t194231, NM(76), SITE(124445), t194232, uint32_t(2)); }); });
(void)({ const Value t194234 = P14_83286; ({ const Value t194235[] = {({ const Value t194236[] = {L3_83290}; call(G.shut_3607, undefined, t194236, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194234, NM(76), SITE(124446), t194235, uint32_t(2)); }); });
(void)({ const Value t194237 = P14_83286; ({ const Value t194238[] = {({ const Value t194239[] = {L3_83290}; call(G.shut_3607, undefined, t194239, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1558), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t194237, NM(1776), SITE(124447), t194238, uint32_t(4)); }); });
for (Walk t194240(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t194240.next();) { Value y_83293 = t194240.now();
(void)({ const Value t194241 = P14_83286; ({ const Value t194242[] = {glue({TX(9819), y_83293, TX(9820)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t194241, NM(1775), SITE(124448), t194242, uint32_t(4)); }); });
}
(void)({ const Value t194243 = P14_83286; ({ const Value t194244[] = {TX(23), ({ const Value t194245[] = {TX(9821)}; call(G.shut_3607, undefined, t194245, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t194243, NM(225), SITE(124449), t194244, uint32_t(3)); }); });
(void)({ const Value t194246 = P14_83286; ({ const Value t194247[] = {TX(1839), ({ const Value t194248[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3609, undefined, t194248, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t194246, NM(225), SITE(124450), t194247, uint32_t(3)); }); });
(void)({ const Value t194249 = P14_83286; ({ const Value t194250[] = {({ const Value t194251[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3609, undefined, t194251, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t194249, NM(1775), SITE(124451), t194250, uint32_t(4)); }); });
(void)({ const Value t194252 = P14_83286; ({ const Value t194253[] = {({ const Value t194254[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3609, undefined, t194254, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t194252, NM(1775), SITE(124452), t194253, uint32_t(4)); }); });
(void)({ const Value t194255 = P14_83286; ({ const Value t194256[] = {({ const Value t194257[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3609, undefined, t194257, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t194255, NM(1775), SITE(124453), t194256, uint32_t(4)); }); });
(void)({ const Value t194258 = P14_83286; ({ const Value t194259[] = {({ const Value t194260[] = {TX(9822)}; call(G.shut_3607, undefined, t194260, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t194258, NM(76), SITE(124454), t194259, uint32_t(2)); }); });
(void)({ const Value t194261 = P14_83286; ({ const Value t194262[] = {({ const Value t194263[] = {L3_83290}; call(G.shut_3607, undefined, t194263, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t194261, NM(1776), SITE(124455), t194262, uint32_t(4)); }); });
(void)({ const Value t194264 = P14_83286; ({ const Value t194265[] = {({ const Value t194266[] = {TX(9823)}; call(G.run4_3608, undefined, t194266, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.75)}; invoke(t194264, NM(1775), SITE(124456), t194265, uint32_t(4)); }); });
(void)({ const Value t194267 = P14_83286; ({ const Value t194268[] = {({ const Value t194269[] = {TX(9824)}; call(G.half2_3605, undefined, t194269, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.7), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t194267, NM(201), SITE(124457), t194268, uint32_t(4)); }); });
(void)({ const Value t194270 = P14_83286; ({ const Value t194271[] = {({ const Value t194272[] = {TX(9825)}; call(G.half2_3605, undefined, t194272, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1407), Value(0.36)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t194270, NM(201), SITE(124458), t194271, uint32_t(4)); }); });
(void)({ const Value t194273 = P14_83286; ({ const Value t194274[] = {({ const Value t194275[] = {TX(9826)}; call(G.shut_3607, undefined, t194275, uint32_t(1)); }), TX(1415)}; invoke(t194273, NM(76), SITE(124459), t194274, uint32_t(2)); }); });
(void)({ const Value t194276 = P14_83286; ({ const Value t194277[] = {({ const Value t194278[] = {TX(9826)}; call(G.shut_3607, undefined, t194278, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t194276, NM(1776), SITE(124460), t194277, uint32_t(4)); }); });
(void)({ const Value t194279 = P14_83286; ({ const Value t194280[] = {({ const Value t194281[] = {TX(9827)}; call(G.run4_3608, undefined, t194281, uint32_t(1)); }), Value(0.5), TX(1346), Value(0.4)}; invoke(t194279, NM(1775), SITE(124461), t194280, uint32_t(4)); }); });
Value D9_83291 = ({ const Value t194282[] = {TX(9828)}; call(G.half2_3605, undefined, t194282, uint32_t(1)); });
(void)({ const Value t194283 = P14_83286; ({ const Value t194284[] = {D9_83291, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t194283, NM(166), SITE(124462), t194284, uint32_t(2)); }); });
(void)({ const Value t194285 = P14_83286; ({ const Value t194286[] = {D9_83291, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1415), Value(0.72)}), listed({Value(0.55), TX(1415), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t194285, NM(201), SITE(124463), t194286, uint32_t(4)); }); });
(void)({ const Value t194287 = P14_83286; ({ const Value t194288[] = {({ const Value t194289[] = {TX(9829)}; call(G.arch2_3606, undefined, t194289, uint32_t(1)); }), Value(0.6), TX(2484), Value(0.8)}; invoke(t194287, NM(168), SITE(124464), t194288, uint32_t(4)); }); });
(void)({ const Value t194290 = P14_83286; ({ const Value t194291[] = {({ const Value t194292[] = {TX(9830)}; call(G.half2_3605, undefined, t194292, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t194290, NM(166), SITE(124465), t194291, uint32_t(2)); }); });
(void)({ const Value t194293 = P14_83286; ({ const Value t194294[] = {({ const Value t194295[] = {TX(9831)}; call(G.arch2_3606, undefined, t194295, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t194293, NM(168), SITE(124466), t194294, uint32_t(4)); }); });
(void)({ const Value t194296 = P14_83286; ({ const Value t194297[] = {({ const Value t194298[] = {TX(9832)}; call(G.half2_3605, undefined, t194298, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1415), Value(0.9)}), listed({Value(1.0), TX(1415), Value(0.15)})})}; invoke(t194296, NM(201), SITE(124467), t194297, uint32_t(4)); }); });
Value T4_83292 = ({ const Value t194299[] = {TX(9833)}; call(G.half2_3605, undefined, t194299, uint32_t(1)); });
(void)({ const Value t194300 = P14_83286; ({ const Value t194301[] = {T4_83292, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t194300, NM(166), SITE(124468), t194301, uint32_t(2)); }); });
(void)({ const Value t194302 = P14_83286; ({ const Value t194303[] = {T4_83292, Value(0.4), TX(1415), Value(0.8)}; invoke(t194302, NM(168), SITE(124469), t194303, uint32_t(4)); }); });
(void)({ const Value t194304 = P14_83286; ({ const Value t194305[] = {({ const Value t194306[] = {TX(9834)}; call(G.half2_3605, undefined, t194306, uint32_t(1)); }), TX(1415)}; invoke(t194304, NM(166), SITE(124470), t194305, uint32_t(2)); }); });
{ double y_83294 = 20.0;
for (; (y_83294 < 31.0); (void)(y_83294 = (y_83294 + 1.5))) {
(void)({ const Value t194308 = P14_83286; ({ const Value t194309[] = {glue({TX(1626), ({ const Value t194310[] = {Value(((-16.4) - ((y_83294 - 20.0) * 0.3)))}; call(G.R_3601, undefined, t194310, uint32_t(1)); }), TX(25), Value(y_83294), TX(8967), ({ const Value t194311[] = {Value((16.4 + ((y_83294 - 20.0) * 0.3)))}; call(G.R_3601, undefined, t194311, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t194308, NM(168), SITE(124471), t194309, uint32_t(4)); }); });
} }
{ double x_83295 = (-15.0);
for (; (x_83295 <= 15.0); (void)(x_83295 = (x_83295 + 1.9))) {
(void)({ const Value t194313 = P14_83286; ({ const Value t194314[] = {glue({TX(1626), Value(x_83295), TX(9835)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t194313, NM(168), SITE(124472), t194314, uint32_t(4)); }); });
} }
(void)({ const Value t194315 = P14_83286; ({ const Value t194316[] = {({ const Value t194317[] = {TX(9836)}; call(G.shut_3607, undefined, t194317, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t194315, NM(76), SITE(124473), t194316, uint32_t(2)); }); });
for (Walk t194318(listed({Value((-1.0)), Value(1.0)})); t194318.next();) { Value s2_83296 = t194318.now();
{
(void)({ const Value t194319 = P14_83286; ({ const Value t194320[] = {({ const Value t194321[] = {Value((num(s2_83296) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3609, undefined, t194321, uint32_t(3)); }), TX(1415), Value(0.8)}; invoke(t194319, NM(166), SITE(124474), t194320, uint32_t(3)); }); });
(void)({ const Value t194322 = P14_83286; ({ const Value t194323[] = {Value((num(s2_83296) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t194322, NM(722), SITE(124475), t194323, uint32_t(5)); }); });
(void)({ const Value t194324 = P14_83286; ({ const Value t194325[] = {({ const Value t194326[] = {Value((num(s2_83296) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3609, undefined, t194326, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t194324, NM(168), SITE(124476), t194325, uint32_t(4)); }); });
}
}
(void)({ const Value t194327 = P14_83286; ({ const Value t194328[] = {({ const Value t194329[] = {TX(9837)}; call(G.run4_3608, undefined, t194329, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t194327, NM(1775), SITE(124477), t194328, uint32_t(4)); }); });
return undefined;
}
// rear 120332
Value w14327(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83981 = c[0]; 
Value D9_83982 = ({ const Value t200975[] = {G.B23_3682}; call(G.sym_3656, undefined, t200975, uint32_t(1)); }); Value T4_83983 = (truthy(get(get(P14_83981, NM(94), SITE(126832)), NM(1038), SITE(126833))) ? TX(2534) : TX(1437));
(void)({ const Value t200976 = P14_83981; ({ const Value t200977[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t200976, NM(518), SITE(126834), t200977, uint32_t(3)); }); });
(void)({ const Value t200978 = P14_83981; ({ const Value t200979[] = {TX(11174), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200978, NM(166), SITE(126835), t200979, uint32_t(2)); }); });
(void)({ const Value t200980 = P14_83981; ({ const Value t200981[] = {TX(11175), Value(0.5), TX(2503), Value(0.7)}; invoke(t200980, NM(168), SITE(126836), t200981, uint32_t(4)); }); });
(void)({ const Value t200982 = P14_83981; ({ const Value t200983[] = {D9_83982, T4_83983}; invoke(t200982, NM(166), SITE(126837), t200983, uint32_t(2)); }); });
(void)f14328(D9_83982, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_83981);
(void)({ const Value t200984 = P14_83981; ({ const Value t200985[] = {TX(11176), TX(1415), Value(0.6)}; invoke(t200984, NM(166), SITE(126838), t200985, uint32_t(3)); }); });
(void)({ const Value t200986 = P14_83981; ({ const Value t200987[] = {TX(11177), TX(1437)}; invoke(t200986, NM(76), SITE(126839), t200987, uint32_t(2)); }); });
(void)({ const Value t200988 = P14_83981; ({ const Value t200989[] = {TX(11177), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1407), Value(0.45)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t200988, NM(1776), SITE(126840), t200989, uint32_t(4)); }); });
(void)({ const Value t200990 = P14_83981; ({ const Value t200991[] = {TX(11178), Value(0.4), TX(1415), Value(0.4)}; invoke(t200990, NM(1775), SITE(126841), t200991, uint32_t(4)); }); });
Value C5_83985 = TX(11179);
(void)({ const Value t200992 = P14_83981; ({ const Value t200993[] = {C5_83985, TX(1437)}; invoke(t200992, NM(76), SITE(126842), t200993, uint32_t(2)); }); });
(void)({ const Value t200994 = P14_83981; ({ const Value t200995[] = {TX(11180), T4_83983}; invoke(t200994, NM(76), SITE(126843), t200995, uint32_t(2)); }); });
(void)({ const Value t200996 = P14_83981; ({ const Value t200997[] = {C5_83985, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1415), Value(0.34)}), listed({Value(0.5), TX(1415), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t200996, NM(1776), SITE(126844), t200997, uint32_t(4)); }); });
(void)({ const Value t200998 = P14_83981; ({ const Value t200999[] = {TX(11181), TX(1415)}; invoke(t200998, NM(76), SITE(126845), t200999, uint32_t(2)); }); });
{ double i_83993 = 0.0;
for (; (i_83993 < 4.0); (i_83993 = (i_83993 + 1.0))) {
(void)({ const Value t201001 = P14_83981; ({ const Value t201002[] = {glue({TX(1626), Value((62.6 - i_83993)), TX(25), Value((55.6 - (i_83993 * 7.0))), TX(11182)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t201001, NM(1775), SITE(126846), t201002, uint32_t(4)); }); });
} }
(void)({ const Value t201003 = P14_83981; ({ const Value t201004[] = {C5_83985, Value(0.4), TX(2484), Value(0.7)}; invoke(t201003, NM(1775), SITE(126847), t201004, uint32_t(4)); }); });
Value O2_83986 = TX(11183);
(void)({ const Value t201005 = P14_83981; ({ const Value t201006[] = {O2_83986, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t201005, NM(166), SITE(126848), t201006, uint32_t(2)); }); });
(void)({ const Value t201007 = P14_83981; ({ const Value t201008[] = {O2_83986, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2503), Value(0.16)}), listed({Value(1.0), TX(1415), Value(0.4)})})}; invoke(t201007, NM(201), SITE(126849), t201008, uint32_t(4)); }); });
(void)({ const Value t201009 = P14_83981; ({ const Value t201010[] = {TX(11184), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t201009, NM(166), SITE(126850), t201010, uint32_t(2)); }); });
(void)({ const Value t201011 = P14_83981; ({ const Value t201012[] = {({ const Value t201013[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3658, undefined, t201013, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t201011, NM(166), SITE(126851), t201012, uint32_t(2)); }); });
(void)({ const Value t201014 = P14_83981; ({ const Value t201015[] = {({ const Value t201016[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3658, undefined, t201016, uint32_t(3)); }), Value(0.5), TX(1415), Value(0.7)}; invoke(t201014, NM(168), SITE(126852), t201015, uint32_t(4)); }); });
(void)({ const Value t201017 = P14_83981; ({ const Value t201018[] = {({ const Value t201019[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3658, undefined, t201019, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t201017, NM(166), SITE(126853), t201018, uint32_t(2)); }); });
(void)({ const Value t201020 = P14_83981; ({ const Value t201021[] = {TX(11185), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t201020, NM(1775), SITE(126854), t201021, uint32_t(4)); }); });
(void)({ const Value t201022 = P14_83981; ({ const Value t201023[] = {TX(11186), Value(0.4), TX(2521), Value(0.6)}; invoke(t201022, NM(1775), SITE(126855), t201023, uint32_t(4)); }); });
(void)({ const Value t201024 = P14_83981; ({ const Value t201025[] = {TX(11187), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t201024, NM(1775), SITE(126856), t201025, uint32_t(4)); }); });
(void)({ const Value t201026 = P14_83981; ({ const Value t201027[] = {TX(11188), TX(2521)}; invoke(t201026, NM(166), SITE(126857), t201027, uint32_t(2)); }); });
(void)({ const Value t201028 = P14_83981; ({ const Value t201029[] = {TX(11189), Value(0.4), TX(2484), Value(0.7)}; invoke(t201028, NM(168), SITE(126858), t201029, uint32_t(4)); }); });
(void)({ const Value t201030 = P14_83981; ({ const Value t201031[] = {({ const Value t201032[] = {Value(41.0), Value(52.8), Value(7.4), Value(4.8), Value(0.6)}; call(G.box7_3659, undefined, t201032, uint32_t(5)); }), TX(2521)}; invoke(t201030, NM(76), SITE(126859), t201031, uint32_t(2)); }); });
(void)({ const Value t201033 = P14_83981; ({ const Value t201034[] = {TX(1839), ({ const Value t201035[] = {Value(41.0), Value(52.8), Value(6.0), Value(3.6), Value(0.5)}; call(G.box7_3659, undefined, t201035, uint32_t(5)); })}; invoke(t201033, NM(225), SITE(126860), t201034, uint32_t(2)); }); });
(void)({ const Value t201036 = P14_83981; ({ const Value t201037[] = {({ const Value t201038[] = {Value(40.0), Value(47.0), Value(15.6), Value(6.4), Value(0.8)}; call(G.box7_3659, undefined, t201038, uint32_t(5)); }), TX(2521)}; invoke(t201036, NM(76), SITE(126861), t201037, uint32_t(2)); }); });
(void)({ const Value t201039 = P14_83981; ({ const Value t201040[] = {TX(23), ({ const Value t201041[] = {Value(40.0), Value(47.0), Value(14.0), Value(5.0), Value(0.5)}; call(G.box7_3659, undefined, t201041, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t201039, NM(225), SITE(126862), t201040, uint32_t(3)); }); });
(void)({ const Value t201042 = P14_83981; ({ const Value t201043[] = {TX(11190), Value(0.4), TX(8564), Value(0.8)}; invoke(t201042, NM(1775), SITE(126863), t201043, uint32_t(4)); }); });
if (!truthy(get(get(P14_83981, NM(94), SITE(126864)), NM(960), SITE(126865)))) {
{
(void)({ const Value t201044 = P14_83981; ({ const Value t201045[] = {TX(11191), Value(1.6), TX(1415), Value(1.0)}; invoke(t201044, NM(1775), SITE(126866), t201045, uint32_t(4)); }); });
(void)({ const Value t201046 = P14_83981; ({ const Value t201047[] = {TX(11192), Value(0.35), TX(2503), Value(0.8)}; invoke(t201046, NM(1775), SITE(126867), t201047, uint32_t(4)); }); });
Value W8_83994 = TX(11193);
(void)({ const Value t201048 = P14_83981; ({ const Value t201049[] = {W8_83994, TX(1437)}; invoke(t201048, NM(166), SITE(126868), t201049, uint32_t(2)); }); });
(void)({ const Value t201050 = P14_83981; ({ const Value t201051[] = {W8_83994, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1407), Value(0.85)}), listed({Value(0.45), TX(1407), Value(0.3)}), listed({Value(0.8), TX(1437), Value(0.0)}), listed({Value(0.9), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.9)})})}; invoke(t201050, NM(201), SITE(126869), t201051, uint32_t(4)); }); });
(void)({ const Value t201052 = P14_83981; ({ const Value t201053[] = {W8_83994, Value(0.4), TX(2484), Value(0.7)}; invoke(t201052, NM(168), SITE(126870), t201053, uint32_t(4)); }); });
(void)({ const Value t201054 = P14_83981; ({ const Value t201055[] = {TX(11194), Value(0.4), TX(2484), Value(0.4)}; invoke(t201054, NM(168), SITE(126871), t201055, uint32_t(4)); }); });
for (Walk t201056(listed({Value(1.0), Value((-1.0))})); t201056.next();) { Value s2_83995 = t201056.now();
{
(void)({ const Value t201057 = P14_83981; ({ const Value t201058[] = {glue({TX(1626), Value((num(s2_83995) * 90.6)), TX(11195), Value((num(s2_83995) * 93.0)), TX(11195), Value((num(s2_83995) * 93.0)), TX(11196), Value((num(s2_83995) * 90.6)), TX(11197)}), TX(1437)}; invoke(t201057, NM(166), SITE(126872), t201058, uint32_t(2)); }); });
(void)({ const Value t201059 = P14_83981; ({ const Value t201060[] = {glue({TX(1626), Value((num(s2_83995) * 90.6)), TX(11195), Value((num(s2_83995) * 93.0)), TX(11195), Value((num(s2_83995) * 93.0)), TX(11196), Value((num(s2_83995) * 90.6)), TX(11197)}), TX(1407), Value(0.3)}; invoke(t201059, NM(166), SITE(126873), t201060, uint32_t(3)); }); });
(void)({ const Value t201061 = P14_83981; ({ const Value t201062[] = {glue({TX(1626), Value((num(s2_83995) * 90.6)), TX(11195), Value((num(s2_83995) * 93.0)), TX(11195), Value((num(s2_83995) * 93.0)), TX(11196), Value((num(s2_83995) * 90.6)), TX(11197)}), Value(0.35), TX(2484), Value(0.7)}; invoke(t201061, NM(168), SITE(126874), t201062, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t201063 = P14_83981; ({ const Value t201064[] = {TX(11198), TX(1437)}; invoke(t201063, NM(76), SITE(126875), t201064, uint32_t(2)); }); });
(void)({ const Value t201065 = P14_83981; ({ const Value t201066[] = {TX(11199), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t201065, NM(76), SITE(126876), t201066, uint32_t(2)); }); });
return undefined;
}
// p 121215
Value f14380(double r_84262, double o_84263, double c2_84258, double s2_84259) { 
return glue({Value(((r_84262 * c2_84258) - (o_84263 * s2_84259))), TX(25), Value(((r_84262 * s2_84259) + (o_84263 * c2_84258)))});
}
// bonnet 124575
Value w14498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85103 = c[0]; 
Value d_85104 = ({ const Value t208565[] = {TX(12672)}; call(G.shut_3607, undefined, t208565, uint32_t(1)); });
(void)({ const Value t208566 = P14_85103; ({ const Value t208567[] = {d_85104}; invoke(t208566, NM(166), SITE(129730), t208567, uint32_t(1)); }); });
(void)({ const Value t208568 = P14_85103; ({ const Value t208569[] = {d_85104, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t208568, NM(201), SITE(129731), t208569, uint32_t(4)); }); });
(void)({ const Value t208570 = P14_85103; ({ const Value t208571[] = {({ const Value t208572[] = {TX(12673)}; call(G.run4_3608, undefined, t208572, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.55)}; invoke(t208570, NM(168), SITE(129732), t208571, uint32_t(4)); }); });
(void)({ const Value t208573 = P14_85103; ({ const Value t208574[] = {({ const Value t208575[] = {TX(12674)}; call(G.run4_3608, undefined, t208575, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.55)}; invoke(t208573, NM(168), SITE(129733), t208574, uint32_t(4)); }); });
return undefined;
}
// cross4 126407
Value w14620(const Call& c) { (void)c;     Value a2_85845 = c[0]; Value b_85846 = c[1]; 
return listed({Value(({ double t211923 = ({ Value t211921 = element(a2_85845, 1.0); (num(t211921) * num(element(b_85846, 2.0))); }); (t211923 - ({ Value t211922 = element(a2_85845, 2.0); (num(t211922) * num(element(b_85846, 1.0))); })); })), Value(({ double t211926 = ({ Value t211924 = element(a2_85845, 2.0); (num(t211924) * num(element(b_85846, 0.0))); }); (t211926 - ({ Value t211925 = element(a2_85845, 0.0); (num(t211925) * num(element(b_85846, 2.0))); })); })), Value(({ double t211929 = ({ Value t211927 = element(a2_85845, 0.0); (num(t211927) * num(element(b_85846, 1.0))); }); (t211929 - ({ Value t211928 = element(a2_85845, 1.0); (num(t211928) * num(element(b_85846, 0.0))); })); }))});
}
// function 126486
Value w14645(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_85924 = c.fn->held_()[0]; Box* u_85928 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_85933 = c.fn->held_()[2];  Value __85936 = c[0]; Value j_85937 = c[1]; 
double a2_85938 = ({ double t212101 = (num(j_85937) / num(n3_85924)); (t212101 * G.TAU57_3787); });
return ({ const Value t212102[] = {({ const Value t212103 = u_85928->v; ({ const Value t212104[] = {Value(function(w14646, "", 1, {Value(a2_85938)}, 2))}; invoke(t212103, NM(41), SITE(130821), t212104, uint32_t(1)); }); }), w_85933, Value(std::sin(a2_85938))}; call(G.add9_3788, undefined, t212102, uint32_t(3)); });
}
// function 127010
Value w14716(const Call& c) { (void)c;     Value a2_86185 = c[0]; Value b_86186 = c[1]; 
return Value(({ Value t212632 = get(element(a2_86185, 1.0), NM(1107), SITE(131348)); (num(t212632) - num(get(element(b_86186, 1.0), NM(1107), SITE(131349)))); }));
}
// function 128706
Value w14864(const Call& c) { (void)c;   const double day17_87141 = num(c.fn->held_()[0]);  Value v_87152 = c[0]; 
return Value((num(v_87152) * (0.62 + (0.38 * day17_87141))));
}
// function 128887
Value w14889(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_87241 = c[0]; 
return ({ const Value t215365 = get(self, NM(1763), SITE(133712)); ({ const Value t215366[] = {({ Obj* t215367 = object(2); copyInto(t215367, q2_87241); t215367->put(NM(103), ({ const Value t215368 = self; ({ const Value t215369[] = {get(q2_87241, NM(103), SITE(133713))}; invoke(t215368, NM(1053), SITE(133714), t215369, uint32_t(1)); }); })); Value{t215367}; })}; invoke(t215365, NM(3137), SITE(133715), t215366, uint32_t(1)); }); });
}
// on 129871
Value w15003(const Call& c) { Globals& G = *now_; (void)c;     Value p_87867 = c[0]; Value v_87868 = c[1]; Value t_87869 = c[2]; Value c2_87870 = c[3]; Value D9_87871 = c[4]; 
if (truthy(get(D9_87871, NM(74), SITE(135229)))) {
{
(void)({ const Value t217076 = p_87867; ({ const Value t217077[] = {get(v_87868, NM(881), SITE(135230)), Value(20.0), Value((-2.6)), Value(4.0), TX(5702), G.LEAN2_3918}; invoke(t217076, NM(2473), SITE(135231), t217077, uint32_t(6)); }); });
(void)({ const Value t217078 = p_87867; ({ const Value t217079[] = {get(G.U_107, NM(97), SITE(135232)), Value(20.0), Value(1.6), Value(1.15), TX(13189)}; invoke(t217078, NM(3158), SITE(135233), t217079, uint32_t(5)); }); });
(void)({ const Value t217080[] = {p_87867, v_87868, Value((-26.0)), Value((-4.0)), Value(10.0), TX(13190), TX(13188), Value(3.1)}; call(G.TEMPS_3932, undefined, t217080, uint32_t(8)); });
(void)({ const Value t217081 = D9_87871; ({ const Value t217082[] = {p_87867, TX(13191), Value(20.0), Value(5.4), Value(1.25), TX(13189)}; invoke(t217081, NM(1016), SITE(135234), t217082, uint32_t(6)); }); });
return undefined;
}
}
double r_87872 = 9.2; double y_87873 = (-0.4); double q2_87875 = ({ Value t217083 = get(v_87868, NM(28), SITE(135235)); (num(t217083) / num(get(v_87868, NM(260), SITE(135236)))); });
(void)({ const Value t217084[] = {p_87867, Value(0.0), Value(y_87873), Value(7.9), Value(9.1), f15004(0.0), f15004(({ Value t217085 = get(v_87868, NM(1080), SITE(135237)); (num(t217085) / num(get(v_87868, NM(260), SITE(135238)))); })), TX(1532)}; call(G.wedge_3933, undefined, t217084, uint32_t(8)); });
(void)({ const Value t217086[] = {p_87867, Value(0.0), Value(y_87873), Value(7.9), Value(9.1), f15004(({ Value t217087 = get(v_87868, NM(1080), SITE(135239)); (num(t217087) / num(get(v_87868, NM(260), SITE(135240)))); })), f15004(1.0), TX(13192)}; call(G.wedge_3933, undefined, t217086, uint32_t(8)); });
if ((q2_87875 > 0.004)) {
(void)({ const Value t217088[] = {p_87867, Value(0.0), Value(y_87873), Value(7.9), Value(9.1), f15004(0.0), f15004(q2_87875), (({ Value t217089 = get(v_87868, NM(28), SITE(135241)); less(t217089, get(v_87868, NM(1080), SITE(135242)), 1); }) ? TX(5711) : TX(5714))}; call(G.wedge_3933, undefined, t217088, uint32_t(8)); });
}
{ double i_87877 = 0.0;
for (; ({ double t217091 = i_87877; (t217091 <= (num(get(v_87868, NM(260), SITE(135243))) / 1000.0)); }); (i_87877 = (i_87877 + 1.0))) {
{
Value g_87878 = f15004(({ double t217092 = (i_87877 * 1000.0); (t217092 / num(get(v_87868, NM(260), SITE(135244)))); })); double C5_87879 = std::cos(num(g_87878)); double s2_87880 = std::sin(num(g_87878));
(void)({ const Value t217093 = p_87867; ({ const Value t217094[] = {TX(1496), Value(0.28), Value((C5_87879 * 7.8)), Value((y_87873 + (s2_87880 * 7.8))), Value((C5_87879 * 9.2)), Value((y_87873 + (s2_87880 * 9.2)))}; invoke(t217093, NM(204), SITE(135245), t217094, uint32_t(6)); }); });
(void)({ const Value t217095 = p_87867; ({ const Value t217096[] = {Value(i_87877), Value((C5_87879 * 6.7)), Value((y_87873 + (s2_87880 * 6.7))), Value(1.05), (({ double t217097 = (i_87877 * 1000.0); less(Value(t217097), get(v_87868, NM(1080), SITE(135246)), 3); }) ? TX(5137) : TX(3614)), G.LEAN2_3918}; invoke(t217095, NM(2473), SITE(135247), t217096, uint32_t(6)); }); });
}
} }
(void)({ const Value t217098 = p_87867; ({ const Value t217099[] = {get(v_87868, NM(57), SITE(135248)), Value(0.0), Value((y_87873 - 0.2)), Value(5.4), TX(5669), made(SHAPE(1129), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t217098, NM(2473), SITE(135249), t217099, uint32_t(6)); }); });
(void)({ const Value t217100 = p_87867; ({ const Value t217101[] = {get(v_87868, NM(881), SITE(135250)), Value(19.0), Value((-2.6)), Value(4.0), TX(5702), G.LEAN2_3918}; invoke(t217100, NM(2473), SITE(135251), t217101, uint32_t(6)); }); });
(void)({ const Value t217102 = p_87867; ({ const Value t217103[] = {get(G.U_107, NM(97), SITE(135252)), Value(19.0), Value(1.6), Value(1.15), TX(13189)}; invoke(t217102, NM(3158), SITE(135253), t217103, uint32_t(5)); }); });
(void)({ const Value t217104[] = {p_87867, v_87868, Value((-25.4)), Value((-4.0)), Value(11.0), TX(13190), TX(13188), Value(3.1)}; call(G.TEMPS_3932, undefined, t217104, uint32_t(8)); });
(void)({ const Value t217105 = D9_87871; ({ const Value t217106[] = {p_87867, TX(13191), Value(19.0), Value(5.4), Value(1.25), TX(13189)}; invoke(t217105, NM(1016), SITE(135254), t217106, uint32_t(6)); }); });
return undefined;
}
// function 130496
Value w15064(const Call& c) { (void)c;   Box* list4_88148 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_88141 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_88177 = c[0]; Value i_88178 = c[1]; 
return Value(((!truthy(i_88178) || ({ double t217747 = std::fabs(({ Value t217743 = element(a2_88177, 1.0); (num(t217743) - num(element(({ Value t217742 = list4_88148->v; element(t217742, (num(i_88178) - 1.0)); }), 1.0))); })); (t217747 > ({ double t217746 = (num(({ Value t217745 = element(a2_88177, 3.0); add(t217745, element(({ Value t217744 = list4_88148->v; element(t217744, (num(i_88178) - 1.0)); }), 3.0)); })) / 2.0); (t217746 + (num(h4_88141->v) * 0.34)); })); })) || ({ double t217750 = std::fabs(({ Value t217749 = element(a2_88177, 2.0); (num(t217749) - num(element(({ Value t217748 = list4_88148->v; element(t217748, (num(i_88178) - 1.0)); }), 2.0))); })); (t217750 > (num(h4_88141->v) * 1.2)); })));
}
// speaker 130973
Value w15135(const Call& c) { (void)c;     Value D9_88587 = c[0]; Value b_88588 = c[1]; Value h4_88589 = c[2]; Value r_88590 = c[3]; Value t218568 = c[4]; if (t218568.undef()) t218568 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_88591 = t218568; 
(void)({ const Value t218569 = D9_88587; ({ const Value t218570[] = {({ const Value t218571 = D9_88587; ({ const Value t218572[] = {b_88588, h4_88589, r_88590}; invoke(t218571, NM(40), SITE(136466), t218572, uint32_t(3)); }); }), col_88591}; invoke(t218569, NM(166), SITE(136467), t218570, uint32_t(2)); }); });
(void)({ const Value t218573 = D9_88587; ({ const Value t218574[] = {({ const Value t218575 = D9_88587; ({ const Value t218576[] = {b_88588, h4_88589, r_88590}; invoke(t218575, NM(40), SITE(136468), t218576, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t218573, NM(313), SITE(136469), t218574, uint32_t(4)); }); });
(void)({ const Value t218577 = D9_88587; ({ const Value t218578[] = {({ const Value t218579 = D9_88587; ({ const Value t218580[] = {b_88588, h4_88589, Value((num(r_88590) * 0.72))}; invoke(t218579, NM(40), SITE(136470), t218580, uint32_t(3)); }); }), Value(0.3), TX(1415), Value(0.8)}; invoke(t218577, NM(313), SITE(136471), t218578, uint32_t(4)); }); });
return undefined;
}
// function 131475
Value w15161(const Call& c) { (void)c;   const Value r_88670 = c.fn->held_()[0];  Value q2_88671 = c[0]; Value i_88672 = c[1]; 
return listed({({ Value t219170 = element(r_88670, 0.0); add(t219170, Value((4.0 * std::cos((num(i_88672) * 0.628))))); }), ({ Value t219171 = element(r_88670, 1.0); add(t219171, Value((4.0 * std::sin((num(i_88672) * 0.628))))); })});
}
// clamp14 132455
Value w15219(const Call& c) { (void)c;     Value x_88858 = c[0]; Value t220375 = c[1]; if (t220375.undef()) t220375 = Value(0.0); Value a2_88859 = t220375; Value t220376 = c[2]; if (t220376.undef()) t220376 = Value(1.0); Value b_88860 = t220376; 
return (less(x_88858, a2_88859, 0) ? a2_88859 : (less(x_88858, b_88860, 1) ? b_88860 : x_88858));
}
// kicked 134519
Value w15401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_89650 = c[0]; 
Value g_89651 = get(self, NM(3037), SITE(138921)); Value x_89652 = get(self, NM(304), SITE(138922));
if (((!equal(get(self, NM(9), SITE(138923)), TX(2496)) && !equal(get(self, NM(9), SITE(138924)), TX(2880))) || less(get(self, NM(401), SITE(138925)), Value(2.0), 0))) {
return undefined;
}
bool old3_89653 = less(get(self, NM(374), SITE(138926)), Value(1994.0), 0); Value w_89654 = (({ double t222497 = std::fabs(({ Value t222495 = get(a2_89650, NM(0), SITE(138929)); (num(t222495) - num(add(x_89652, get(g_89651, NM(530), SITE(138930))))); })); (t222497 < std::fabs(({ Value t222496 = get(a2_89650, NM(0), SITE(138931)); (num(t222496) - num(add(x_89652, get(g_89651, NM(336), SITE(138932))))); }))); }) ? get(g_89651, NM(530), SITE(138927)) : get(g_89651, NM(336), SITE(138928)));
if ((old3_89653 && less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t222498 = self; ({ const Value t222499[] = {get(G.BIT_3301, NM(3342), SITE(138933)), add(add(x_89652, get(g_89651, NM(514), SITE(138934))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t222498, NM(3038), SITE(138935), t222499, uint32_t(8)); }); });
{ double n3_89655 = 0.0;
for (; (n3_89655 < 5.0); (n3_89655 = (n3_89655 + 1.0))) {
(void)({ const Value t222501 = self; ({ const Value t222502[] = {Value(5.0), ({ Value t222503 = add(add(x_89652, get(g_89651, NM(514), SITE(138936))), Value(0.5)); add(t222503, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3294, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t222501, NM(775), SITE(138937), t222502, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_89653)) {
(void)({ const Value t222504 = self; ({ const Value t222505[] = {get(G.BIT_3301, NM(570), SITE(138938)), add(x_89652, w_89654), get(g_89651, NM(108), SITE(138939)), Value((-num(({ const Value t222506[] = {Value(1.2), Value(2.0)}; call(G.between3_3295, undefined, t222506, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t222504, NM(3038), SITE(138940), t222505, uint32_t(8)); }); });
}
}
return undefined;
}
// set7 136636
Value w15529(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_90752 = c.fn->held_()[0];  Value k_90757 = c[0]; Value v_90758 = c[1]; 
if (!equal(element(get(self, NM(2906), SITE(141797)), k_90757), v_90758)) {
(void)({ const Value t225658 = ({ const Value t225657 = v_90758; put(get(self, NM(2906), SITE(141798)), k_90757, t225657); t225657; }); put(S37_90752, k_90757, t225658); t225658; });
}
return undefined;
}
// all5 137393
Value w15630(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t226905 = G.store4_4149; ({ const Value t226906[] = {TX(2610), Value(object())}; invoke(t226905, NM(159), SITE(143081), t226906, uint32_t(2)); }); });
}
// function 137730
Value w15675(const Call& c) { (void)c;   const Value done2_91256 = c.fn->held_()[0];   
return ({ const Value t227305[] = {Value(true)}; call(done2_91256, undefined, t227305, uint32_t(1)); });
}
// function 138697
Value w15751(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t228345 = listOf(c[0]); Value s2_91491 = element(t228345, 0.0); Value n3_91492 = element(t228345, 1.0); 
return Value(less(lengthOf(({ const Value t228346 = get(self, NM(3452), SITE(144486)); ({ const Value t228347[] = {Value(function(w15752, "", 1, {s2_91491, self}, 2))}; invoke(t228346, NM(4), SITE(144487), t228347, uint32_t(1)); }); }), SITE(144488)), n3_91492, 3));
}
// function 139266
Value w15982(const Call& c) { (void)c;     Value e_91850 = c[0]; 
return Value((equal(get(e_91850, NM(398), SITE(145776)), TX(2092)) ? 1.0 : (equal(get(e_91850, NM(398), SITE(145775)), TX(174)) ? 0.7 : 0.0)));
}
// function 139289
Value w16007(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91876 = c.fn->held_()[0]; const Value b_91877 = c.fn->held_()[1];  Value e_91878 = c[0]; 
return ({ const Value t230410[] = {e_91878, a2_91876, b_91877, Value(0.3)}; call(G.hours_4201, undefined, t230410, uint32_t(4)); });
}
// function 139420
Value w16077(const Call& c) { (void)c;     Value e_91953 = c[0]; 
return Value((({ double t230800 = ({ Value t230797 = ({ const Value t230793 = e_91953; ({ const Value t230794[] = {TX(1812)}; invoke(t230793, NM(6), SITE(146026), t230794, uint32_t(1)); }); }); (num(t230797) * num(({ const Value t230795 = e_91953; ({ const Value t230796[] = {Value((-3.0)), Value(2.0)}; invoke(t230795, NM(357), SITE(146027), t230796, uint32_t(2)); }); }))); }); (t230800 * num(add(Value(0.25), ({ const Value t230798 = e_91953; ({ const Value t230799[] = {Value(55.0), Value(210.0)}; invoke(t230798, NM(374), SITE(146028), t230799, uint32_t(2)); }); })))); }) * 1.6));
}
// function 139445
Value w16100(const Call& c) { (void)c;     Value e_91976 = c[0]; 
return Value((({ Value t230941 = ({ Value t230937 = get(e_91976, NM(300), SITE(146104)); add(t230937, Value((0.5 * num(get(e_91976, NM(3534), SITE(146105)))))); }); (num(t230941) * num(({ Value t230940 = ({ const Value t230938 = e_91976; ({ const Value t230939[] = {TX(79), TX(1888)}; invoke(t230938, NM(6), SITE(146106), t230939, uint32_t(2)); }); }); add(t230940, Value((0.5 * double(equal(get(e_91976, NM(355), SITE(146107)), TX(13813)))))); }))); }) * 0.55));
}
// function 139484
Value w16136(const Call& c) { (void)c;     Value e_92012 = c[0]; 
return Value((({ double t231177 = ({ Value t231175 = ({ const Value t231173 = e_92012; ({ const Value t231174[] = {TX(40)}; invoke(t231173, NM(6), SITE(146245), t231174, uint32_t(1)); }); }); (num(t231175) * double(!equal(get(e_92012, NM(355), SITE(146246)), TX(13827)))); }); (t231177 * num(({ Value t231176 = get(e_92012, NM(231), SITE(146247)); add(t231176, get(e_92012, NM(3535), SITE(146248))); }))); }) * 0.7));
}
// function 139505
Value w16160(const Call& c) { Globals& G = *now_; (void)c;     Value e_92036 = c[0]; 
return Value(({ double t231368 = ({ double t231365 = ({ Value t231362 = ({ const Value t231359[] = {get(e_92036, NM(84), SITE(146343)), Value(25.0), Value(31.0)}; call(G.up4_4220, undefined, t231359, uint32_t(3)); }); (num(t231362) * num(({ const Value t231360 = e_92036; ({ const Value t231361[] = {Value(15.0), Value(28.0)}; invoke(t231360, NM(357), SITE(146344), t231361, uint32_t(2)); }); }))); }); (t231365 * num(({ const Value t231363 = e_92036; ({ const Value t231364[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t231363, NM(374), SITE(146345), t231364, uint32_t(3)); }); }))); }); (t231368 * num(({ const Value t231366 = e_92036; ({ const Value t231367[] = {TX(79), TX(1888), TX(1836)}; invoke(t231366, NM(6), SITE(146346), t231367, uint32_t(3)); }); }))); }));
}
// function 139886
Value w16227(const Call& c) { (void)c;   const Value v_92231 = c.fn->held_()[0];  Value r_92234 = c[0]; 
return Value(equal(get(r_92234, NM(150), SITE(147098)), v_92231));
}
// warm 140241
Value w16267(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_92391 = c[0]; 
return ({ const Value t232741 = self; ({ const Value t232742[] = {L3_92391}; invoke(t232741, NM(488), SITE(147615), t232742, uint32_t(1)); }); });
}
// wide 141096
Value w16353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_92745 = c[0]; Value buf2_92746 = c[1]; const Value t234085 = listOf(c[2]); Value i_92747 = element(t234085, 0.0); Value o_92748 = element(t234085, 1.0); Value dr_92749 = c[3]; 
Value c2_92750 = get(self, NM(1942), SITE(148924)); Value g_92751 = ({ const Value t234086 = c2_92750; invoke(t234086, NM(3514), SITE(148925), nullptr, uint32_t(0)); }); Value f3_92752 = ({ const Value t234087 = c2_92750; invoke(t234087, NM(3515), SITE(148926), nullptr, uint32_t(0)); }); Value f22_92753 = ({ const Value t234088 = c2_92750; invoke(t234088, NM(3515), SITE(148927), nullptr, uint32_t(0)); }); double L3_92754 = (num(o_92748) - num(i_92747)); Value S37_92755 = Value(array()); Value a2_92756 = add(i_92747, Value((num(({ const Value t234089 = self; invoke(t234089, NM(1251), SITE(148928), nullptr, uint32_t(0)); })) * L3_92754)));
(void)({ const double t234090 = 0.0; set(get(g_92751, NM(603), SITE(148929)), NM(475), Value(t234090), SITE(148930)); t234090; });
(void)({ const Value t234092 = ({ const Value t234091 = TX(13783); set(f22_92753, NM(68), t234091, SITE(148931)); t234091; }); set(f3_92752, NM(68), t234092, SITE(148932)); t234092; });
(void)({ Value t234095 = get(f3_92752, NM(1136), SITE(148935)); ({ const double t234094 = ({ const double t234093 = (-6.02); set(get(f22_92753, NM(1136), SITE(148933)), NM(475), Value(t234093), SITE(148934)); t234093; }); set(t234095, NM(475), Value(t234094), SITE(148936)); t234094; }); });
(void)({ Value t234098 = get(f3_92752, NM(3516), SITE(148939)); ({ const double t234097 = ({ const double t234096 = 16000.0; set(get(f22_92753, NM(3516), SITE(148937)), NM(475), Value(t234096), SITE(148938)); t234096; }); set(t234098, NM(475), Value(t234097), SITE(148940)); t234097; }); });
(void)({ const Value t234099 = f3_92752; ({ const Value t234100[] = {f22_92753}; invoke(t234099, NM(3506), SITE(148941), t234100, uint32_t(1)); }); });
(void)({ const Value t234101 = f22_92753; ({ const Value t234102[] = {g_92751}; invoke(t234101, NM(3506), SITE(148942), t234102, uint32_t(1)); }); });
Value n3_92757 = ({ const Value t234107 = dr_92749; !truthy(t234107) ? t234107 : ({ Value t234104; t234104 = ({ const Value t234105 = c2_92750; const Value t234106 = get(t234105, NM(3524), SITE(148943)); if (t234106.none()) goto L234103; call(t234106, t234105, nullptr, uint32_t(0)); }); L234103: t234104; }); });
if (truthy(n3_92757)) {
{
(void)({ const Value t234108 = g_92751; ({ const Value t234109[] = {n3_92757}; invoke(t234108, NM(3506), SITE(148944), t234109, uint32_t(1)); }); });
(void)({ const Value t234110 = n3_92757; ({ const Value t234111[] = {get(self, NM(2095), SITE(148945))}; invoke(t234110, NM(3506), SITE(148946), t234111, uint32_t(1)); }); });
}
} else {
(void)({ const Value t234112 = g_92751; ({ const Value t234113[] = {get(self, NM(2095), SITE(148947))}; invoke(t234112, NM(3506), SITE(148948), t234113, uint32_t(1)); }); });
}
Box* h4_92758 = box(null);
if (equal(({ Value t234115; t234115 = ({ const Value t234116 = dr_92749; if (t234116.none()) goto L234114; get(t234116, NM(117), SITE(148949)); }); L234114: t234115; }), TX(3638))) {
{
(void)(h4_92758->v = ({ const Value t234117 = c2_92750; invoke(t234117, NM(3515), SITE(148950), nullptr, uint32_t(0)); }));
(void)({ const Value t234118 = TX(13904); set(h4_92758->v, NM(68), t234118, SITE(148951)); t234118; });
(void)({ const double t234119 = 1250.0; set(get(h4_92758->v, NM(3516), SITE(148952)), NM(475), Value(t234119), SITE(148953)); t234119; });
(void)({ const double t234120 = 0.9; set(get(h4_92758->v, NM(1136), SITE(148954)), NM(475), Value(t234120), SITE(148955)); t234120; });
(void)({ const Value t234121 = h4_92758->v; ({ const Value t234122[] = {f3_92752}; invoke(t234121, NM(3506), SITE(148956), t234122, uint32_t(1)); }); });
}
}
for (Walk t234123((truthy(dr_92749) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t234123.next();) { Value side7_92759 = t234123.now();
{
Value s2_92760 = ({ const Value t234124 = c2_92750; invoke(t234124, NM(3519), SITE(148957), nullptr, uint32_t(0)); });
(void)({ const Value t234125 = buf2_92746; set(s2_92760, NM(1644), t234125, SITE(148958)); t234125; });
(void)({ const bool t234126 = true; set(s2_92760, NM(919), Value(t234126), SITE(148959)); t234126; });
(void)({ const Value t234127 = i_92747; set(s2_92760, NM(3528), t234127, SITE(148960)); t234127; });
(void)({ const Value t234128 = o_92748; set(s2_92760, NM(3529), t234128, SITE(148961)); t234128; });
(void)({ Value t234134 = get(s2_92760, NM(3520), SITE(148967)); ({ const Value t234133 = (truthy(dr_92749) ? get(dr_92749, NM(1570), SITE(148962)) : Value(({ double t234132 = (1.0 + (num(side7_92759) * 0.02)); (t234132 * num((equal(get(b_92745, NM(117), SITE(148966)), TX(808)) ? Value(1.0) : ({ const Value t234130 = b_92745; Value t234129 = get(t234130, NM(2066), SITE(148963)); if (t234129.none()) { t234129 = Value((0.94 + (0.12 * num(({ const Value t234131 = self; invoke(t234131, NM(1251), SITE(148965), nullptr, uint32_t(0)); }))))); set(t234130, NM(2066), t234129, SITE(148964)); } t234129; })))); }))); set(t234134, NM(475), t234133, SITE(148968)); t234133; }); });
if (truthy(({ const Value t234135 = dr_92749; truthy(t234135) ? t234135 : Value(!truthy(get(c2_92750, NM(3524), SITE(148969)))); }))) {
(void)({ const Value t234136 = s2_92760; ({ const Value t234137[] = {({ const Value t234138 = h4_92758->v; truthy(t234138) ? t234138 : f3_92752; })}; invoke(t234136, NM(3506), SITE(148970), t234137, uint32_t(1)); }); });
} else {
{
Value p_92761 = ({ const Value t234139 = c2_92750; invoke(t234139, NM(3524), SITE(148971), nullptr, uint32_t(0)); });
(void)({ const Value t234140 = side7_92759; set(get(p_92761, NM(720), SITE(148972)), NM(475), t234140, SITE(148973)); t234140; });
Value w_92762 = ({ const Value t234141 = c2_92750; invoke(t234141, NM(3514), SITE(148974), nullptr, uint32_t(0)); });
(void)({ const double t234142 = 0.7; set(get(w_92762, NM(603), SITE(148975)), NM(475), Value(t234142), SITE(148976)); t234142; });
(void)({ const Value t234143 = s2_92760; ({ const Value t234144[] = {p_92761}; invoke(t234143, NM(3506), SITE(148977), t234144, uint32_t(1)); }); });
(void)({ const Value t234145 = p_92761; ({ const Value t234146[] = {w_92762}; invoke(t234145, NM(3506), SITE(148978), t234146, uint32_t(1)); }); });
(void)({ const Value t234147 = w_92762; ({ const Value t234148[] = {f3_92752}; invoke(t234147, NM(3506), SITE(148979), t234148, uint32_t(1)); }); });
(void)({ const Value t234151 = ({ const Value t234150 = b_92745; Value t234149 = get(t234150, NM(1396), SITE(148980)); if (!truthy(t234149)) { t234149 = Value(array()); set(t234150, NM(1396), t234149, SITE(148981)); } t234149; }); ({ const Value t234152[] = {w_92762}; invoke(t234151, NM(5), SITE(148982), t234152, uint32_t(1)); }); });
}
}
(void)({ const Value t234153 = s2_92760; ({ const Value t234154[] = {Value(0.0), add(i_92747, Value(Jmod(({ double t234155 = (num(a2_92756) - num(i_92747)); (t234155 + (less(side7_92759, Value(0.0), 1) ? (L3_92754 * 0.47) : 0.0)); }), L3_92754)))}; invoke(t234153, NM(914), SITE(148983), t234154, uint32_t(2)); }); });
(void)({ const Value t234156 = S37_92755; ({ const Value t234157[] = {s2_92760}; invoke(t234156, NM(5), SITE(148984), t234157, uint32_t(1)); }); });
}
}
(void)({ const Value t234158 = made(SHAPE(240), {Value(function(w16354, "stop", 1, {S37_92755}, 2))}); set(b_92745, NM(826), t234158, SITE(148985)); t234158; });
(void)({ Value t234160 = element(S37_92755, 0.0); ({ const Value t234159 = Value(function(w16356, "", 0, {g_92751, f3_92752, f22_92753, n3_92757, Value(reinterpret_cast<uint64_t>(h4_92758), 0)}, 2)); set(t234160, NM(3526), t234159, SITE(148986)); t234159; }); });
(void)({ const Value t234161 = g_92751; set(b_92745, NM(603), t234161, SITE(148987)); t234161; });
(void)({ const Value t234162 = made(SHAPE(2273), {f3_92752, f22_92753, n3_92757, element(S37_92755, 0.0)}); set(b_92745, NM(3616), t234162, SITE(148988)); t234162; });
return undefined;
}
// setCar 141949
Value w16489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_93184 = c[0]; Value car3_93185 = c[1]; 
if (!equal(i_93184, get(self, NM(92), SITE(150007)))) {
{
(void)({ const Value t235375 = Value(array()); set(self, NM(2137), t235375, SITE(150008)); t235375; });
(void)({ const Value t235376 = Value(array()); set(self, NM(1253), t235376, SITE(150009)); t235376; });
(void)({ const double t235377 = 0.0; set(self, NM(288), Value(t235377), SITE(150010)); t235377; });
(void)({ const Value t235378 = get(self, NM(739), SITE(150011)); invoke(t235378, NM(161), SITE(150012), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t235379 = i_93184; set(self, NM(92), t235379, SITE(150013)); t235379; });
(void)({ const Value t235380 = car3_93185; set(self, NM(912), t235380, SITE(150014)); t235380; });
(void)({ const Value t235388 = ({ const Value t235387 = ({ Value t235382; t235382 = ({ const Value t235383 = car3_93185; if (t235383.none()) goto L235381; get(t235383, NM(2262), SITE(150015)); }); L235381: t235382; }); truthy(t235387) ? t235387 : ({ Value t235385; t235385 = ({ const Value t235386 = car3_93185; if (t235386.none()) goto L235384; get(t235386, NM(1872), SITE(150016)); }); L235384: t235385; }); }); set(self, NM(2047), t235388, SITE(150017)); t235388; });
(void)({ const Value t235389 = get(self, NM(1939), SITE(150018)); ({ const Value t235390[] = {i_93184, ({ Obj* t235391 = object(2); copyInto(t235391, car3_93185); t235391->put(NM(1416), null); Value{t235391}; })}; invoke(t235389, NM(2265), SITE(150019), t235390, uint32_t(2)); }); });
if (truthy(get(self, NM(64), SITE(150020)))) {
(void)({ const bool t235392 = true; set(get(self, NM(64), SITE(150021)), NM(2320), Value(t235392), SITE(150022)); t235392; });
}
Value d_93186 = get(self, NM(2047), SITE(150023));
if (truthy(d_93186)) {
{
(void)({ const Value t235395 = ({ const Value t235393 = get(d_93186, NM(29), SITE(150024)); ({ const Value t235394[] = {Value(function(w16490, "", 2, {d_93186}, 2))}; invoke(t235393, NM(41), SITE(150025), t235394, uint32_t(1)); }); }); set(self, NM(1800), t235395, SITE(150026)); t235395; });
(void)({ const Value t235400 = listed({Value((num(({ const Value t235396 = global(NM(39), SITE(150027)); ({ Arr* t235397 = array(1); spread(t235397, get(self, NM(1800), SITE(150028))); const Value t235397r = invoke(t235396, NM(260), SITE(150029), t235397->a, uint32_t(t235397->n)); keep(t235397); t235397r; }); })) * 1.12)), Value((num(({ const Value t235398 = global(NM(39), SITE(150030)); ({ Arr* t235399 = array(1); spread(t235399, get(d_93186, NM(29), SITE(150031))); const Value t235399r = invoke(t235398, NM(260), SITE(150032), t235399->a, uint32_t(t235399->n)); keep(t235399); t235399r; }); })) * 1.12))}); set(self, NM(38), t235400, SITE(150033)); t235400; });
}
}
return undefined;
}
// function 142760
Value w16541(const Call& c) { (void)c;   const Value x_93511 = c.fn->held_()[0]; const double a3_93539 = num(c.fn->held_()[1]); const double d_93538 = num(c.fn->held_()[2]); const Value k_93513 = c.fn->held_()[3]; const double y2_93540 = num(c.fn->held_()[4]); const double shake_93520 = num(c.fn->held_()[5]); const Value g_93515 = c.fn->held_()[6];   
(void)({ const Value t236478 = x_93511; invoke(t236478, NM(141), SITE(150971), nullptr, uint32_t(0)); });
(void)({ const Value t236479 = x_93511; ({ const Value t236480[] = {Value((a3_93539 - ((0.16 * d_93538) * num(k_93513)))), Value(y2_93540)}; invoke(t236479, NM(148), SITE(150972), t236480, uint32_t(2)); }); });
(void)({ const Value t236481 = x_93511; ({ const Value t236482[] = {Value((a3_93539 - ((0.36 * d_93538) * num(k_93513)))), Value((y2_93540 + shake_93520)), Value((a3_93539 - ((0.36 * d_93538) * num(k_93513)))), Value((num(g_93515) - (0.02 * num(k_93513))))}; invoke(t236481, NM(329), SITE(150973), t236482, uint32_t(4)); }); });
return undefined;
}
// function 143736
Value w16650(const Call& c) { (void)c;     Value v_94175 = c[0]; 
return Value((num(v_94175) * 40.0));
}
// glow 143909
Value w16670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t238348 = get(self, NM(970), SITE(152532)); needObject(t238348); Value c2_94298 = get(t238348, NM(110), SITE(152533)); Value lit6_94299 = get(t238348, NM(190), SITE(152534)); Value thick_94300 = get(t238348, NM(982), SITE(152535));
if (truthy(({ const bool t238352 = less(lit6_94299, Value(0.04), 0); t238352 ? Value(t238352) : ({ Value t238350; t238350 = ({ const Value t238351 = get(get(self, NM(970), SITE(152536)), NM(1716), SITE(152537)); if (t238351.none()) goto L238349; get(t238351, NM(217), SITE(152538)); }); L238349: t238350; }); }))) {
return undefined;
}
double h4_94301 = Jmin(1.0, (0.35 + (num(thick_94300) * 2.5)));
for (Walk t238353(({ const Value t238355 = get(self, NM(3648), SITE(152539)); truthy(t238355) ? t238355 : Value(array()); })); t238353.next();) { const Value t238354 = listOf(t238353.now()); Value x_94302 = element(t238354, 0.0); Value y_94303 = element(t238354, 1.0); Value e_94304 = element(t238354, 2.0);
{
(void)({ Value t238358 = add(y_94303, Value(1.0)); double t238359 = (13.0 + (24.0 * num(thick_94300))); double t238360 = (11.0 + (20.0 * num(thick_94300))); Value t238361 = (truthy(e_94304) ? ({ const Value t238356 = get(e_94304, NM(110), SITE(152540)); ({ const Value t238357[] = {Value(function(w16671, "", 1, {}, 2))}; invoke(t238356, NM(41), SITE(152541), t238357, uint32_t(1)); }); }) : G.LAMP5_4291); f1710(c2_94298, x_94302, t238358, Value(t238359), Value(t238360), t238361, Value(((0.5 * num(lit6_94299)) * h4_94301))); });
(void)({ const Value t238363 = ({ const Value t238362[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_94299}; call(G.css_1468, undefined, t238362, uint32_t(2)); }); set(c2_94298, NM(49), t238363, SITE(152542)); t238363; });
(void)({ const Value t238364 = c2_94298; ({ const Value t238365[] = {Value((num(x_94302) - 4.0)), Value((num(y_94303) - 1.0)), Value(8.0), Value(2.0)}; invoke(t238364, NM(243), SITE(152543), t238365, uint32_t(4)); }); });
}
}
return undefined;
}
// function 144424
Value w16707(const Call& c) { (void)c;     Value l_94505 = c[0]; 
return get(l_94505, NM(204), SITE(153163));
}
// side7 145603
bool f16839(Value c2_94961, Value p_94953) { 
return (!equal(element(c2_94961, 0.0), TX(1424)) || ({ double t240634 = std::fabs(num(({ const Value t240629 = ({ Value t240628 = get(p_94953, NM(3712), SITE(155087)); element(t240628, num(({ const Value t240626 = c2_94961; ({ const Value t240627[] = {Value(1.0), Value((-1.0))}; invoke(t240626, NM(197), SITE(155088), t240627, uint32_t(2)); }); }))); }); !t240629.none() ? t240629 : Value(0.0); }))); (t240634 >= std::fabs(num(({ const Value t240633 = ({ Value t240632 = get(p_94953, NM(3712), SITE(155089)); element(t240632, double(i32(num(({ const Value t240630 = c2_94961; ({ const Value t240631[] = {Value(1.0), Value((-1.0))}; invoke(t240630, NM(197), SITE(155090), t240631, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t240633.none() ? t240633 : Value(0.0); })))); }));
}
Value w16839(const Call& c) { (void)c; const Value p_94953 = c.fn->held_()[0]; return Value(f16839(c[0], p_94953)); }
// none 146527
Value w16892(const Call& c) { (void)c;      
return TX(14190);
}
// only 146621
Value w16920(const Call& c) { (void)c;     Value x_95098 = c[0]; 
return get(x_95098, NM(239), SITE(155338));
}
// log 146688
Value w16941(const Call& c) { (void)c;     Value x_95117 = c[0]; Value k_95118 = c[1]; 
return glue({TX(14390), (equal(k_95118, TX(14373)) ? TX(14391) : TX(14392)), (truthy(get(get(x_95117, NM(166), SITE(155366)), NM(504), SITE(155367))) ? TX(14393) : TX(26))});
}
// tease 146814
Value w16978(const Call& c) { (void)c;      
return TX(14566);
}
// ask 146824
Value w16980(const Call& c) { (void)c;      
return listed({TX(26), listed({listed({TX(2437), TX(14573), TX(14574)}), listed({TX(14575), TX(14576), TX(14577)})})});
}
// log 147215
Value w17086(const Call& c) { (void)c;      
return TX(14995);
}
// kindsFor 147695
Value w17170(const Call& c) { Globals& G = *now_; (void)c;     Value i_95373 = c[0]; 
return ({ const Value t241137 = ({ Value t241136 = made(SHAPE(2368), {listed({TX(2917)}), listed({TX(2917), TX(2930)}), listed({TX(2476), TX(2934)})}); element(t241136, get(element(G.CARS4_4412, i_95373), NM(9), SITE(155697))); }); truthy(t241137) ? t241137 : listed({TX(2917), TX(2930), TX(2476), TX(2934)}); });
}
// function 147851
Value w17195(const Call& c) { Globals& G = *now_; (void)c;   const Value part_95410 = c.fn->held_()[0];  Value m3_95411 = c[0]; Value x_95412 = c[1]; 
return (equal(get(({ Value t241209 = G.FAULTS_4428; element(t241209, get(x_95412, NM(166), SITE(155752))); }), NM(1759), SITE(155753)), part_95410) ? Value((num(m3_95411) * ({ Value t241208 = get(({ Value t241206 = G.FAULTS_4428; element(t241206, get(x_95412, NM(166), SITE(155749))); }), NM(1967), SITE(155750)); Jpow(num(t241208), num(({ const Value t241207 = get(x_95412, NM(201), SITE(155751)); !t241207.none() ? t241207 : Value(1.0); }))); }))) : m3_95411);
}
// score 147992
Value w17234(const Call& c) { (void)c;     Value s2_95498 = c[0]; Value cls_95499 = c[1]; Value id_95500 = c[2]; Value p_95501 = c[3]; 
Value o_95502 = ({ const Value t241360 = element(get(s2_95498, NM(1981), SITE(155869)), cls_95499); const Value t241361 = id_95500; Value t241359 = element(t241360, t241361); if (!truthy(t241359)) { t241359 = Value(array()); put(t241360, t241361, t241359); } t241359; });
(void)({ const Value t241362 = p_95501; put(o_95502, Value((std::ceil((num(get(s2_95498, NM(1849), SITE(155870))) / 2.0)) - 1.0)), t241362); t241362; });
return undefined;
}
// hornsFor 148031
Value w17244(const Call& c) { Globals& G = *now_; (void)c;     Value i_95519 = c[0]; 
return (truthy(({ const Value t241390[] = {i_95519}; call(G.roadable_4478, undefined, t241390, uint32_t(1)); })) ? ({ const Value t241388 = G.HORNS2_4512; ({ const Value t241389[] = {Value(function(w17245, "", 1, {i_95519}, 2))}; invoke(t241388, NM(4), SITE(155884), t241389, uint32_t(1)); }); }) : Value(array()));
}
// text 148436
Value w17294(const Call& c) { Globals& G = *now_; (void)c;     Value r_95600 = c[0]; 
return glue({({ const Value t241572[] = {({ const Value t241573[] = {r_95600}; call(G.he_4463, undefined, t241573, uint32_t(1)); })}; call(G.cap3_4465, undefined, t241572, uint32_t(1)); }), TX(15123), ({ const Value t241574[] = {({ const Value t241575[] = {r_95600}; call(G.he_4463, undefined, t241575, uint32_t(1)); })}; call(G.cap3_4465, undefined, t241574, uint32_t(1)); }), TX(15124)});
}
// k 149416
bool f17482(Value i_95955) { Globals& G = *now_; 
return ((!truthy(({ const Value t242874 = listed({TX(2928), TX(1150)}); ({ const Value t242875[] = {({ Value t242877; t242877 = ({ const Value t242878 = element(G.CARS4_4412, i_95955); if (t242878.none()) goto L242876; get(t242878, NM(9), SITE(157030)); }); L242876: t242877; })}; invoke(t242874, NM(249), SITE(157031), t242875, uint32_t(1)); }); })) && !equal(({ Value t242880; t242880 = ({ const Value t242881 = element(G.CARS4_4412, i_95955); if (t242881.none()) goto L242879; get(t242881, NM(74), SITE(157032)); }); L242879: t242880; }), TX(2476))) && !equal(({ Value t242883; t242883 = ({ const Value t242884 = element(G.CARS4_4412, i_95955); if (t242884.none()) goto L242882; get(t242884, NM(74), SITE(157033)); }); L242882: t242883; }), TX(2934)));
}
// line 150521
Value w17560(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96132 = c[0]; 
Value r_96133 = f4923(s2_96132);
return made(SHAPE(2423), {TX(502), (truthy(get(r_96133, NM(1933), SITE(157725))) ? glue({get(get(r_96133, NM(1933), SITE(157723)), NM(18), SITE(157724))}) : TX(15566)), (truthy(get(r_96133, NM(2004), SITE(157739))) ? glue({TX(15567), ({ const Value t243493[] = {get(r_96133, NM(2004), SITE(157726))}; call(G.sec5_4403, undefined, t243493, uint32_t(1)); }), TX(15568), ({ const Value t243494[] = {get(get(r_96133, NM(1933), SITE(157727)), NM(2004), SITE(157728))}; call(G.sec5_4403, undefined, t243494, uint32_t(1)); }), TX(2661), (({ Value t243497 = get(get(r_96133, NM(837), SITE(157735)), NM(2009), SITE(157736)); less(t243497, get(get(r_96133, NM(837), SITE(157737)), NM(1933), SITE(157738)), 1); }) ? glue({TX(15569), ({ const Value t243495[] = {get(get(r_96133, NM(837), SITE(157729)), NM(2009), SITE(157730))}; call(G.sec5_4403, undefined, t243495, uint32_t(1)); }), TX(15570)}) : (truthy(get(get(r_96133, NM(837), SITE(157733)), NM(1933), SITE(157734))) ? glue({TX(15571), ({ const Value t243496[] = {get(get(r_96133, NM(837), SITE(157731)), NM(1933), SITE(157732))}; call(G.sec5_4403, undefined, t243496, uint32_t(1)); }), TX(15544)}) : TX(15572)))}) : TX(26)), Value(array()), Value(array()), r_96133});
}
// function 150553
Value w17594(const Call& c) { (void)c;   const Value s2_96189 = c.fn->held_()[0];  Value k2_96200 = c[0]; 
return element(get(s2_96189, NM(57), SITE(158119)), k2_96200);
}
// won 150962
Value w17723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_96474 = c[0]; 
Value run9_96475 = get(self, NM(311), SITE(159137));
return (truthy(({ Value t244733; t244733 = ({ const Value t244734 = run9_96475; if (t244734.none()) goto L244732; get(t244734, NM(1933), SITE(159145)); }); L244732: t244733; })) ? ({ const Value t244731[] = {made(SHAPE(743), {get(res_96474, NM(1450), SITE(159138)), get(res_96474, NM(2002), SITE(159139)), get(run9_96475, NM(2004), SITE(159140))}), get(run9_96475, NM(1933), SITE(159141)), made(SHAPE(790), {get(run9_96475, NM(2003), SITE(159142)), get(run9_96475, NM(908), SITE(159143)), get(run9_96475, NM(59), SITE(159144))})}; call(G.decide_6427, undefined, t244731, uint32_t(3)); }) : null);
}
// function 151584
Value w17761(const Call& c) { (void)c;     Value c2_96541 = c[0]; 
return ({ const Value t244927 = c2_96541; ({ const Value t244928[] = {TX(3647), Value(function(w17762, "", 1, {c2_96541}, 2))}; invoke(t244927, NM(2156), SITE(159346), t244928, uint32_t(2)); }); });
}
// set 151680
Value w17797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_96595 = c[0]; Value coat3_96596 = c[1]; Value t245040 = c[2]; if (t245040.undef()) t245040 = Value(object()); Value info_96597 = t245040; 
(void)({ const Value t245041 = i_96595; set(self, NM(92), t245041, SITE(159492)); t245041; });
(void)({ const Value t245042 = coat3_96596; set(self, NM(1003), t245042, SITE(159493)); t245042; });
(void)({ const Value t245043 = get(self, NM(1128), SITE(159494)); ({ const Value t245044[] = {i_96595, ({ Obj* t245045 = object(2); copyInto(t245045, info_96597); t245045->put(NM(1416), null); Value{t245045}; })}; invoke(t245043, NM(2265), SITE(159495), t245044, uint32_t(2)); }); });
(void)({ const double t245046 = 0.0; set(get(self, NM(1128), SITE(159496)), NM(401), Value(t245046), SITE(159497)); t245046; });
(void)({ const Value t245047 = f5093(i_96595, get(self, NM(1128), SITE(159498))); set(self, NM(201), t245047, SITE(159499)); t245047; });
return self;
}
// constructor 151945
Value w17817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t245406[] = {null}; superCall(self, c.fn, t245406, uint32_t(1), fresh); });
(void)({ const double t245407 = 1.0; set(get(self, NM(1639), SITE(159795)), NM(2501), Value(t245407), SITE(159796)); t245407; });
return self;
}
// ALWAYS 152239
Value w17866(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_4773;
}
// function 153057
Value w17976(const Call& c) { Globals& G = *now_; (void)c;   const double a2_97042 = num(c.fn->held_()[0]); const double R3_97043 = num(c.fn->held_()[1]);  Value p_97045 = c[0]; 
(void)({ const Value t246212 = p_97045; ({ const Value t246213[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3836)}; invoke(t246212, NM(108), SITE(160412), t246213, uint32_t(5)); }); });
Value l_97047 = ({ const Value t246214 = listed({Value(0.0), Value(M_PI)}); ({ const Value t246215[] = {Value(function(w17978, "", 2, {Value(a2_97042)}, 2))}; invoke(t246214, NM(21), SITE(160413), t246215, uint32_t(1)); }); });
(void)f17977(element(l_97047, 0.0), a2_97042, R3_97043, p_97045);
(void)({ const Value t246216 = p_97045; ({ const Value t246217[] = {Value(0.0), Value(0.0), Value(0.075), TX(16005)}; invoke(t246216, NM(94), SITE(160414), t246217, uint32_t(4)); }); });
(void)({ const Value t246218 = p_97045; ({ const Value t246219[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4724}; invoke(t246218, NM(94), SITE(160415), t246219, uint32_t(4)); }); });
(void)f17977(element(l_97047, 1.0), a2_97042, R3_97043, p_97045);
return undefined;
}
// function 153430
Value w18053(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97258 = c[0]; 
const Value t246741 = c2_97258; needObject(t246741); Value P14_97259 = get(t246741, NM(614), SITE(160808)); Value w_97260 = ({ const Value t246742[] = {TX(2786), get(P14_97259, NM(426), SITE(160809))}; construct(G.Way2_4691, t246742, uint32_t(2)); });
(void)({ const Value t246753 = ({ const Value t246751 = ({ const Value t246749 = ({ const Value t246747 = ({ const Value t246745 = ({ const Value t246743 = w_97260; ({ const Value t246744[] = {Value(1.0)}; invoke(t246743, NM(625), SITE(160810), t246744, uint32_t(1)); }); }); ({ const Value t246746[] = {TX(916), Value(4.2), made(SHAPE(98), {TX(684)})}; invoke(t246745, NM(904), SITE(160811), t246746, uint32_t(3)); }); }); ({ const Value t246748[] = {TX(979), Value(2.0)}; invoke(t246747, NM(904), SITE(160812), t246748, uint32_t(2)); }); }); ({ const Value t246750[] = {TX(911), Value(2.4), made(SHAPE(101), {TX(4171), TX(3924)})}; invoke(t246749, NM(904), SITE(160813), t246750, uint32_t(3)); }); }); ({ const Value t246752[] = {TX(807), Value(1.4)}; invoke(t246751, NM(904), SITE(160814), t246752, uint32_t(2)); }); }); invoke(t246753, NM(65), SITE(160815), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97260, NM(104), SITE(160816)), listed({listed({Value(5.6), TX(2786), TX(16046)})}), Value(array()), Value(function(w18054, "at", 1, {w_97260}, 2))});
}
// DIM 153462
Value w18068(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_4808;
}
// HALF 153491
Value w18092(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4784);
}
// function 153923
Value w18128(const Call& c) { (void)c;   const double S03_97321 = num(c.fn->held_()[0]); const Value u_97323 = c.fn->held_()[1]; const Value c2_97316 = c.fn->held_()[2];  Value p_97324 = c[0]; 
{ double r_97325 = 0.0;
for (; (r_97325 < 6.0); (r_97325 = (r_97325 + 1.0))) {
{ double n3_97326 = 0.0;
for (; (n3_97326 < 15.0); (n3_97326 = (n3_97326 + 1.0))) {
{
double a2_97327 = ({ double t246914 = ((S03_97321 + 0.45) + (r_97325 * 0.42)); (t246914 + (n3_97326 * 0.17)); }); double q2_97328 = (Jmod(({ double t246915 = (n3_97326 * 37.0); (t246915 + (r_97325 * 61.0)); }), 100.0) / 100.0);
if (((a2_97327 > (S03_97321 + 3.0)) || less(Value(q2_97328), u_97323, 1))) {
continue;
}
double y_97329 = ((0.95 + (r_97325 * 0.2)) + 0.2); double j_97330 = (0.05 * std::fabs(std::sin(((num(get(c2_97316, NM(104), SITE(160973))) * (6.0 + (q2_97328 * 4.0))) + (q2_97328 * 9.0)))));
(void)({ const Value t246916 = p_97324; ({ const Value t246917[] = {listed({listed({Value((a2_97327 - 0.03)), Value(((y_97329 - 0.06) + j_97330))}), listed({Value((a2_97327 - 0.05)), Value(((y_97329 + 0.05) + j_97330))})}), ({ Value t246918 = listed({TX(3998), TX(3999), TX(3690)}); element(t246918, Jmod(n3_97326, 3.0)); }), Value(0.02)}; invoke(t246916, NM(168), SITE(160974), t246917, uint32_t(3)); }); });
(void)({ const Value t246919 = p_97324; ({ const Value t246920[] = {listed({listed({Value((a2_97327 + 0.03)), Value(((y_97329 - 0.06) + j_97330))}), listed({Value((a2_97327 + 0.055)), Value(((y_97329 + 0.05) + j_97330))})}), ({ Value t246921 = listed({TX(3998), TX(3999), TX(3690)}); element(t246921, Jmod(n3_97326, 3.0)); }), Value(0.02)}; invoke(t246919, NM(168), SITE(160975), t246920, uint32_t(3)); }); });
(void)({ const Value t246922 = p_97324; ({ const Value t246923[] = {Value(a2_97327), Value(((y_97329 - 0.01) + j_97330)), Value(0.034), ({ Value t246924 = listed({TX(3998), TX(3999), TX(3690)}); element(t246924, Jmod(n3_97326, 3.0)); }), Value(0.0)}; invoke(t246922, NM(94), SITE(160976), t246923, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// cup 154181
Value w18172(const Call& c) { Globals& G = *now_; (void)c;     Value p_97445 = c[0]; Value n3_97446 = c[1]; 
(void)({ const Value t247259 = p_97445; ({ const Value t247260[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4118)}; invoke(t247259, NM(108), SITE(161225), t247260, uint32_t(5)); }); });
(void)({ const Value t247261 = p_97445; ({ const Value t247262[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3708), Value(0.0)}; invoke(t247261, NM(108), SITE(161226), t247262, uint32_t(6)); }); });
(void)({ const Value t247263 = p_97445; ({ const Value t247264[] = {TX(16122), ({ const Value t247265 = p_97445; ({ const Value t247266[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16123)}), listed({Value(0.4), TX(16124)}), listed({Value(1.0), TX(16125)})}; invoke(t247265, NM(201), SITE(161227), t247266, uint32_t(7)); }); })}; invoke(t247263, NM(768), SITE(161228), t247264, uint32_t(2)); }); });
for (Walk t247267(listed({Value((-1.0)), Value(1.0)})); t247267.next();) { Value d_97447 = t247267.now();
(void)({ const Value t247268 = p_97445; ({ const Value t247269[] = {Value((num(d_97447) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU73_4796, TX(3708), Value(0.009)}; invoke(t247268, NM(158), SITE(161229), t247269, uint32_t(7)); }); });
}
(void)({ const Value t247270 = p_97445; ({ const Value t247271[] = {Value(toStr(add(n3_97446, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16126)}; invoke(t247270, NM(104), SITE(161230), t247271, uint32_t(5)); }); });
return undefined;
}
// function 154671
Value w18211(const Call& c) { (void)c;   const double u_97542 = num(c.fn->held_()[0]);  Value p_97545 = c[0]; 
return ({ const Value t247565 = p_97545; ({ const Value t247566[] = {Value(0.0), Value(0.0), Value(function(w18212, "", 1, {Value(u_97542)}, 2))}; invoke(t247565, NM(410), SITE(161428), t247566, uint32_t(3)); }); });
}
// function 154701
Value w18222(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97562 = c[0]; 
Value d_97563 = ({ const Value t247615[] = {({ const Value t247616 = get(get(c2_97562, NM(64), SITE(161477)), NM(82), SITE(161478)); !t247616.none() ? t247616 : Value(14.0); })}; call(G.dayOf4_4650, undefined, t247615, uint32_t(1)); }); Value x_97564 = get(c2_97562, NM(0), SITE(161479)); Value a2_97565 = ({ const Value t247617 = c2_97562; ({ const Value t247618[] = {get(get(c2_97562, NM(614), SITE(161480)), NM(37), SITE(161481))}; invoke(t247617, NM(90), SITE(161482), t247618, uint32_t(1)); }); }); Value k_97566 = get(get(c2_97562, NM(2150), SITE(161483)), NM(117), SITE(161484));
(void)({ const Value t247619 = glue({TX(16179), Value((0.16 * num(d_97563))), TX(76)}); set(x_97564, NM(49), t247619, SITE(161485)); t247619; });
(void)({ const Value t247620 = x_97564; invoke(t247620, NM(141), SITE(161486), nullptr, uint32_t(0)); });
(void)({ const Value t247621 = x_97564; ({ const Value t247622[] = {Value((num(a2_97565) - 2.0)), Value(({ Value t247623 = get(get(c2_97562, NM(2150), SITE(161487)), NM(33), SITE(161488)); (num(t247623) - (1.9 * num(k_97566))); }))}; invoke(t247621, NM(148), SITE(161489), t247622, uint32_t(2)); }); });
(void)({ const Value t247624 = x_97564; ({ const Value t247625[] = {add(a2_97565, Value((0.7 * num(k_97566)))), get(get(c2_97562, NM(2150), SITE(161490)), NM(33), SITE(161491))}; invoke(t247624, NM(147), SITE(161492), t247625, uint32_t(2)); }); });
(void)({ const Value t247626 = x_97564; ({ const Value t247627[] = {Value((num(a2_97565) - 2.0)), get(get(c2_97562, NM(2150), SITE(161493)), NM(33), SITE(161494))}; invoke(t247626, NM(147), SITE(161495), t247627, uint32_t(2)); }); });
(void)({ const Value t247628 = x_97564; invoke(t247628, NM(146), SITE(161496), nullptr, uint32_t(0)); });
(void)({ const Value t247629 = x_97564; invoke(t247629, NM(143), SITE(161497), nullptr, uint32_t(0)); });
return undefined;
}
// talk 154829
Value w18230(const Call& c) { (void)c;     Value a2_97591 = c[0]; 
return ({ Obj* t247699 = object(3); copyInto(t247699, a2_97591); t247699->put(NM(213), ({ const Value t247702 = ({ const Value t247700 = get(a2_97591, NM(213), SITE(161562)); ({ const Value t247701[] = {Value(function(w18231, "", 1, {}, 2))}; invoke(t247700, NM(4), SITE(161563), t247701, uint32_t(1)); }); }); ({ const Value t247703[] = {Value(function(w18232, "", 1, {}, 2))}; invoke(t247702, NM(41), SITE(161564), t247703, uint32_t(1)); }); })); t247699->put(NM(6), Value(function(w18233, "at", 1, {a2_97591}, 2))); Value{t247699}; });
}
// function 154914
Value w18256(const Call& c) { (void)c;     Value p2_97657 = c[0]; 
(void)({ const Value t247887 = p2_97657; ({ const Value t247888[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t247887, NM(289), SITE(161685), t247888, uint32_t(3)); }); });
(void)({ const Value t247889 = p2_97657; ({ const Value t247890[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16194), Value(1.0), Value(0.01)}; invoke(t247889, NM(108), SITE(161686), t247890, uint32_t(7)); }); });
{ double n3_97658 = 0.0;
for (; (n3_97658 < 3.0); (n3_97658 = (n3_97658 + 1.0))) {
(void)({ const Value t247892 = p2_97657; ({ const Value t247893[] = {Value(0.04), Value((0.06 + (n3_97658 * 0.13))), Value(0.32), Value(0.08), TX(16195), Value(0.0)}; invoke(t247892, NM(108), SITE(161687), t247893, uint32_t(6)); }); });
} }
return undefined;
}
// function 154984
Value w18282(const Call& c) { (void)c;      
return Value(1.0);
}
// function 155329
Value w18331(const Call& c) { (void)c;   const double L3_97833 = num(c.fn->held_()[0]); const Value R3_97831 = c.fn->held_()[1];  Value p2_97835 = c[0]; 
{ double a2_97836 = (-0.2);
for (; (a2_97836 < L3_97833); (void)(a2_97836 = (a2_97836 + 0.5))) {
(void)({ const Value t248470 = p2_97835; ({ const Value t248471[] = {Value(a2_97836), Value((0.7 + (num(call(R3_97831, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2389), Value(double(i32((70.0 + (num(call(R3_97831, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((100.0 + (num(call(R3_97831, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((66.0 + (num(call(R3_97831, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(76)}), Value(0.0)}; invoke(t248470, NM(94), SITE(162043), t248471, uint32_t(5)); }); });
} }
(void)({ const Value t248472 = p2_97835; ({ const Value t248473[] = {Value(0.0), Value(0.0), Value(L3_97833), Value(0.8), TX(16271), Value(0.0)}; invoke(t248472, NM(108), SITE(162044), t248473, uint32_t(6)); }); });
(void)({ const Value t248474 = p2_97835; ({ const Value t248475[] = {Value(0.0), Value(0.2), Value(L3_97833), Value(0.3), TX(1711), Value(0.0)}; invoke(t248474, NM(108), SITE(162045), t248475, uint32_t(6)); }); });
(void)({ const Value t248476 = p2_97835; ({ const Value t248477[] = {Value(0.0), Value(0.26), Value(L3_97833), Value(0.05), TX(3995), Value(0.0)}; invoke(t248476, NM(108), SITE(162046), t248477, uint32_t(6)); }); });
{ double a2_97837 = 0.1;
for (; (a2_97837 < L3_97833); (void)(a2_97837 = (a2_97837 + 1.5))) {
(void)({ const Value t248479 = p2_97835; ({ const Value t248480[] = {Value(a2_97837), Value(0.0), Value(0.06), Value(2.1), TX(1619), Value(0.0)}; invoke(t248479, NM(108), SITE(162047), t248480, uint32_t(6)); }); });
} }
{ double y_97838 = 0.55;
for (; (y_97838 < 2.1); (void)(y_97838 = (y_97838 + 0.13))) {
(void)({ const Value t248482 = p2_97835; ({ const Value t248483[] = {listed({listed({Value(0.0), Value(y_97838)}), listed({Value(L3_97833), Value(y_97838)})}), TX(16272), Value(0.007)}; invoke(t248482, NM(168), SITE(162048), t248483, uint32_t(3)); }); });
} }
{ double a2_97839 = 0.0;
for (; (a2_97839 < L3_97833); (void)(a2_97839 = (a2_97839 + 0.13))) {
(void)({ const Value t248485 = p2_97835; ({ const Value t248486[] = {listed({listed({Value(a2_97839), Value(0.5)}), listed({Value(a2_97839), Value(2.1)})}), TX(16273), Value(0.006)}; invoke(t248485, NM(168), SITE(162049), t248486, uint32_t(3)); }); });
} }
(void)({ const Value t248487 = p2_97835; ({ const Value t248488[] = {Value((L3_97833 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4022)}; invoke(t248487, NM(108), SITE(162050), t248488, uint32_t(5)); }); });
(void)({ const Value t248489 = p2_97835; ({ const Value t248490[] = {TX(16274), Value(((L3_97833 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(6925), TX(34), Value(600.0)}; invoke(t248489, NM(104), SITE(162051), t248490, uint32_t(7)); }); });
(void)({ const Value t248491 = p2_97835; ({ const Value t248492[] = {TX(16275), Value(((L3_97833 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1619)}; invoke(t248491, NM(104), SITE(162052), t248492, uint32_t(5)); }); });
return undefined;
}
// function 155722
Value w18401(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98029 = c[0]; 
(void)({ const Value t248918 = p3_98029; ({ const Value t248919[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1620), Value(0.016)}; invoke(t248918, NM(168), SITE(162292), t248919, uint32_t(3)); }); });
(void)({ const Value t248920 = p3_98029; ({ const Value t248921[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1644), Value(0.009)}; invoke(t248920, NM(168), SITE(162293), t248921, uint32_t(3)); }); });
(void)({ const Value t248922 = p3_98029; ({ const Value t248923[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1644), Value(0.0)}; invoke(t248922, NM(108), SITE(162294), t248923, uint32_t(6)); }); });
(void)({ const Value t248924 = p3_98029; ({ const Value t248925[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16200), G.INK14_4849, Value(0.012)}; invoke(t248924, NM(108), SITE(162295), t248925, uint32_t(7)); }); });
(void)({ const Value t248926 = p3_98029; ({ const Value t248927[] = {TX(38), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5768)}; invoke(t248926, NM(104), SITE(162296), t248927, uint32_t(5)); }); });
return undefined;
}
// on7 156118
Value w18415(const Call& c) { (void)c;     Value t_98075 = c[0]; Value a2_98076 = c[1]; Value b_98077 = c[2]; 
return Value((less(t_98075, a2_98076, 3) && less(t_98075, b_98077, 0)));
}
// at 157246
Value w18523(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_98372 = c.fn->held_()[0]; const Value w_98373 = c.fn->held_()[1];  Value t_98374 = c[0]; 
Value x02_98375 = add(get(P14_98372, NM(426), SITE(162799)), Value(0.95)); Value hit2_98376 = add(get(P14_98372, NM(426), SITE(162800)), Value(0.3)); Value u_98377 = (less(t_98374, Value(3.0), 0) ? ({ const Value t249583[] = {add(x02_98375, Value(0.4)), hit2_98376, ({ const Value t249584[] = {Value((num(t_98374) / 3.0))}; call(G.clamp41_4931, undefined, t249584, uint32_t(1)); })}; call(G.mix28_4932, undefined, t249583, uint32_t(3)); }) : (less(t_98374, Value(3.5), 0) ? add(hit2_98376, Value(((num(t_98374) - 3.0) * 0.16))) : (less(t_98374, Value(4.4), 0) ? ({ const Value t249585[] = {add(hit2_98376, Value(0.08)), hit2_98376, Value(((num(t_98374) - 3.5) / 0.9))}; call(G.mix28_4932, undefined, t249585, uint32_t(3)); }) : (less(t_98374, Value(5.0), 0) ? add(hit2_98376, Value(((num(t_98374) - 4.4) * 0.2))) : ({ const Value t249586[] = {add(hit2_98376, Value(0.12)), add(x02_98375, Value(0.6)), ({ const Value t249587[] = {Value(((num(t_98374) - 5.0) / 4.0))}; call(G.clamp41_4931, undefined, t249587, uint32_t(1)); })}; call(G.mix28_4932, undefined, t249586, uint32_t(3)); })))));
return made(SHAPE(2488), {({ const Value t249588 = w_98373; ({ const Value t249589[] = {t_98374}; invoke(t249588, NM(6), SITE(162801), t249589, uint32_t(1)); }); }), made(SHAPE(2548), {Value(1.0)}), listed({Value(function(w18524, "", 1, {u_98377, t_98374}, 2))})});
}
// function 157622
Value w18605(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_98566 = c.fn->held_()[0]; const Value q2_98571 = c.fn->held_()[1]; const Value v_98568 = c.fn->held_()[2];   
if (equal(({ const Value t250126 = get(self, NM(81), SITE(163246)); ({ const Value t250127[] = {who4_98566}; invoke(t250126, NM(159), SITE(163247), t250127, uint32_t(1)); }); }), q2_98571)) {
(void)({ const Value t250128 = get(self, NM(81), SITE(163248)); ({ const Value t250129[] = {who4_98566}; invoke(t250128, NM(476), SITE(163249), t250129, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t250131 = v_98568; invoke(t250131, NM(3433), SITE(163250), nullptr, uint32_t(0)); });
}
 catch (Thrown& t250130) { (void)t250130; 
} }
return undefined;
}
// stop 157691
Value w18611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250195 = null; set(self, NM(1625), t250195, SITE(163317)); t250195; });
for (Walk t250196(({ Arr* t250197 = array(1); spread(t250197, ({ const Value t250198 = get(self, NM(81), SITE(163318)); invoke(t250198, NM(421), SITE(163319), nullptr, uint32_t(0)); })); Value{t250197}; })); t250196.next();) { Value w_98598 = t250196.now();
(void)({ const Value t250199 = self; ({ const Value t250200[] = {w_98598}; invoke(t250199, NM(2332), SITE(163320), t250200, uint32_t(1)); }); });
}
return undefined;
}
// function 157868
Value w18629(const Call& c) { (void)c;   const Value c2_98615 = c.fn->held_()[0]; const Value b_98632 = c.fn->held_()[1];  Value ok2_98633 = c[0]; Value no_98634 = c[1]; 
Value p_98635 = ({ const Value t250317 = c2_98615; ({ const Value t250318[] = {b_98632, ok2_98633, no_98634}; invoke(t250317, NM(3517), SITE(163431), t250318, uint32_t(3)); }); });
(void)({ Value t250320; t250320 = ({ const Value t250321 = p_98635; if (t250321.none()) goto L250319; const Value t250322 = get(t250321, NM(1201), SITE(163432)); if (t250322.none()) goto L250319; ({ const Value t250323[] = {ok2_98633, no_98634}; call(t250322, t250321, t250323, uint32_t(2)); }); }); L250319: t250320; });
return undefined;
}
// bonnet 158689
Value w18750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99013 = c[0]; Value V3_99014 = c[1]; Value G15_99015 = c[2]; Value rudy_99016 = c[3]; Value R3_99017 = c[4]; 
Value L3_99018 = get(get(get(self, NM(912), SITE(164904)), NM(1128), SITE(164905)), NM(832), SITE(164906)); Value q2_99019 = ({ const Value t251791 = L3_99018; !truthy(t251791) ? t251791 : (truthy(get(G15_99015, NM(530), SITE(164909))) ? get(L3_99018, NM(755), SITE(164907)) : get(L3_99018, NM(1261), SITE(164908))); });
if ((!truthy(q2_99019) || less(lengthOf(q2_99019, SITE(164910)), Value(3.0), 0))) {
return undefined;
}
double w_99020 = ({ Value t251794 = element(({ const Value t251792 = q2_99019; ({ const Value t251793[] = {Value((-1.0))}; invoke(t251792, NM(6), SITE(164911), t251793, uint32_t(1)); }); }), 0.0); (num(t251794) - num(element(element(q2_99019, 0.0), 0.0))); }); Value m3_99021 = (truthy(R3_99017) ? get(get(self, NM(424), SITE(164912)), NM(1712), SITE(164913)) : (truthy(rudy_99016) ? Value((num(get(get(get(get(self, NM(424), SITE(164914)), NM(6), SITE(164915)), NM(1471), SITE(164916)), NM(0), SITE(164917))) - 0.02)) : add(get(get(get(get(self, NM(424), SITE(164918)), NM(6), SITE(164919)), NM(613), SITE(164920)), NM(0), SITE(164921)), Value(0.1))));
(void)({ const Value t251795 = p_99013; ({ const Value t251796[] = {({ const Value t251797 = V3_99014; ({ const Value t251798[] = {m3_99021}; invoke(t251797, NM(90), SITE(164922), t251798, uint32_t(1)); }); }), ({ Value t251799 = get(V3_99014, NM(67), SITE(164923)); add(t251799, Value((0.05 * num(get(V3_99014, NM(117), SITE(164924)))))); }), Value(function(w18751, "", 1, {Value(w_99020), self}, 2))}; invoke(t251795, NM(6), SITE(164925), t251796, uint32_t(3)); }); });
return undefined;
}
// tread2 159027
Value w18819(const Call& c) { (void)c;     Value p_99179 = c[0]; Value q2_99180 = c[1]; Value m3_99181 = c[2]; 
Value r_99182 = get(q2_99180, NM(108), SITE(165398)); double h4_99183 = (1.0 - num(get(m3_99181, NM(643), SITE(165399))));
{ double a2_99184 = 0.2;
for (; (a2_99184 < (M_PI - 0.1)); (void)(a2_99184 = (a2_99184 + 0.11))) {
if ((h4_99183 > 0.08)) {
{
double c2_99185 = std::cos(a2_99184); double s2_99186 = (-std::sin(a2_99184));
(void)({ const Value t252292 = p_99179; ({ const Value t252293[] = {listed({listed({({ Value t252294 = get(q2_99180, NM(0), SITE(165400)); add(t252294, Value((c2_99185 * (num(r_99182) - 0.006)))); }), add(r_99182, Value((s2_99186 * (num(r_99182) - 0.006))))}), listed({({ Value t252295 = get(q2_99180, NM(0), SITE(165401)); add(t252295, Value((c2_99185 * ((num(r_99182) - 0.012) - (0.024 * h4_99183))))); }), add(r_99182, Value((s2_99186 * ((num(r_99182) - 0.012) - (0.024 * h4_99183)))))})}), TX(5105), Value(0.008)}; invoke(t252292, NM(168), SITE(165402), t252293, uint32_t(3)); }); });
}
}
} }
if ((h4_99183 < 0.5)) {
(void)({ const Value t252296 = p_99179; ({ const Value t252297[] = {get(q2_99180, NM(0), SITE(165403)), r_99182, Value((num(r_99182) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(16445), Value(0.009)}; invoke(t252296, NM(158), SITE(165404), t252297, uint32_t(7)); }); });
}
return undefined;
}
// round 159242
Value w18858(const Call& c) { Globals& G = *now_; (void)c;     Value d_99283 = c[0]; 
return made(SHAPE(2519), {TX(16466), listed({({ const Value t252445[] = {d_99283, Value(function(w18859, "", 1, {d_99283}, 2))}; call(G.scene2_5007, undefined, t252445, uint32_t(2)); })})});
}
// show 159494
Value w18896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99369 = c[0]; Value t252587 = c[1]; if (t252587.undef()) t252587 = Value(object()); Value o_99370 = t252587; 
(void)({ const Value t252588 = global(NM(2), SITE(165600)); ({ const Value t252589[] = {self, made(SHAPE(2601), {q2_99369, get(q2_99369, NM(398), SITE(165601)), q2_99369, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t252588, NM(406), SITE(165602), t252589, uint32_t(2)); }); });
(void)({ const Value t252590 = get(self, NM(912), SITE(165603)); ({ const Value t252591[] = {get(q2_99369, NM(92), SITE(165604)), ({ const Value t252592 = get(q2_99369, NM(1003), SITE(165605)); truthy(t252592) ? t252592 : Value(0.0); }), get(q2_99369, NM(3295), SITE(165606))}; invoke(t252590, NM(162), SITE(165607), t252591, uint32_t(3)); }); });
(void)({ Value t252594 = get(self, NM(1564), SITE(165608)); ({ const Value t252593 = ({ 0.0; undefined; }); set(t252594, NM(92), t252593, SITE(165609)); t252593; }); });
(void)({ const Value t252595 = get(get(self, NM(912), SITE(165610)), NM(201), SITE(165611)); set(self, NM(404), t252595, SITE(165612)); t252595; });
(void)({ const double t252596 = 1.0; set(get(self, NM(1327), SITE(165613)), NM(88), Value(t252596), SITE(165614)); t252596; });
Value s2_99371 = ({ const Value t252598 = ({ const Value t252597 = get(q2_99369, NM(1326), SITE(165615)); truthy(t252597) ? t252597 : get(q2_99369, NM(1849), SITE(165616)); }); truthy(t252598) ? t252598 : Value(1.0); }); Value set7_99372 = ({ Value t252599 = G.SETS4_4890; element(t252599, get(q2_99369, NM(398), SITE(165617))); });
(void)({ const Value t252600 = (truthy(set7_99372) ? Value(object()) : f5660(get(q2_99369, NM(398), SITE(165618)), q2_99369)); set(self, NM(1046), t252600, SITE(165619)); t252600; });
(void)({ const Value t252602 = made(SHAPE(2602), {s2_99371, Value(array()), ({ Value t252601 = listed({TX(3201), TX(4285), TX(4280)}); element(t252601, Jmod(num(s2_99371), 3.0)); })}); set(self, NM(150), t252602, SITE(165620)); t252602; });
const Value t252603 = listOf(listed({get(self, NM(30), SITE(165621)), get(self, NM(167), SITE(165622))})); Value w_99373 = element(t252603, 0.0); Value h4_99374 = element(t252603, 1.0);
if (truthy(w_99373)) {
(void)({ const Value t252604 = self; ({ const Value t252605[] = {w_99373, h4_99374}; invoke(t252604, NM(3711), SITE(165623), t252605, uint32_t(2)); }); });
}
(void)({ const Value t252606 = o_99370; set(self, NM(3493), t252606, SITE(165624)); t252606; });
return self;
}
// dateOf 159642
Value w18921(const Call& c) { (void)c;     Value q2_99413 = c[0]; 
Value d_99414 = ({ const Value t252867[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t252868 = get(q2_99413, NM(82), SITE(165846)); !t252868.none() ? t252868 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t252869 = get(q2_99413, NM(82), SITE(165847)); !t252869.none() ? t252869 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(491), SITE(165848)), t252867, uint32_t(6)); });
return d_99414;
}
// function 160063
Value w18976(const Call& c) { (void)c;   const double g_99703 = num(c.fn->held_()[0]);  Value v_99704 = c[0]; 
return Value((num(v_99704) * g_99703));
}
// wake 160523
Value w19044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_99931 = c[0]; 
(void)({ const Value t254103 = self; invoke(t254103, NM(2052), SITE(166546), nullptr, uint32_t(0)); });
(void)({ const Value t254105 = ({ const Value t254104 = id_99931; set(self, NM(1253), t254104, SITE(166547)); t254104; }); set(self, NM(81), t254105, SITE(166548)); t254105; });
(void)({ const Value t254111 = (truthy(get(self, NM(502), SITE(166551))) ? element(G.END_5110, id_99931) : (equal(({ const Value t254110 = ({ Value t254107; t254107 = ({ const Value t254108 = get(self, NM(3402), SITE(166549)); const Value t254109 = get(t254108, NM(2322), SITE(166550)); if (t254109.none()) goto L254106; call(t254109, t254108, nullptr, uint32_t(0)); }); L254106: t254107; }); !t254110.none() ? t254110 : Value(2.0); }), Value(1.0)) ? element(G.SHORT6_5111, id_99931) : Value(0.0))); set(self, NM(104), t254111, SITE(166552)); t254111; });
(void)({ const Value t254114 = ({ const Value t254112 = element(G.CUES_5114, id_99931); ({ const Value t254113[] = {Value(function(w19045, "", 1, {self}, 2))}; invoke(t254112, NM(480), SITE(166553), t254113, uint32_t(1)); }); }); set(self, NM(3493), t254114, SITE(166554)); t254114; });
if (less(get(self, NM(3493), SITE(166555)), Value(0.0), 0)) {
(void)({ const double t254115 = 99.0; set(self, NM(3493), Value(t254115), SITE(166556)); t254115; });
}
(void)({ const Value t254117 = ({ const Value t254116 = get(self, NM(502), SITE(166557)); !truthy(t254116) ? t254116 : Value(equal(id_99931, TX(2916))); }); set(self, NM(311), t254117, SITE(166558)); t254117; });
(void)({ const Value t254118 = (truthy(get(self, NM(311), SITE(166559))) ? Value((G.START3_5072 + 0.4)) : null); set(self, NM(3874), t254118, SITE(166560)); t254118; });
(void)({ const double t254119 = (truthy(get(self, NM(311), SITE(166561))) ? 9.0 : 0.0); set(self, NM(2081), Value(t254119), SITE(166562)); t254119; });
(void)({ const double t254120 = 0.0; set(self, NM(1427), Value(t254120), SITE(166563)); t254120; });
(void)({ const bool t254121 = true; set(self, NM(1255), Value(t254121), SITE(166564)); t254121; });
if (equal(id_99931, TX(2916))) {
{
(void)({ const Value t254126 = (truthy(({ Value t254123; t254123 = ({ const Value t254124 = get(get(self, NM(3402), SITE(166565)), NM(914), SITE(166566)); if (t254124.none()) goto L254122; ({ const Value t254125[] = {get(get(get(self, NM(768), SITE(166567)), NM(1973), SITE(166568)), NM(2229), SITE(166569))}; invoke(t254124, NM(350), SITE(166570), t254125, uint32_t(1)); }); }); L254122: t254123; })) ? made(SHAPE(524), {Value(false)}) : null); set(self, NM(1865), t254126, SITE(166571)); t254126; });
}
}
(void)({ const Value t254127 = self; ({ const Value t254128[] = {id_99931}; invoke(t254127, NM(1016), SITE(166572), t254128, uint32_t(1)); }); });
(void)({ const Value t254129 = self; invoke(t254129, NM(1903), SITE(166573), nullptr, uint32_t(0)); });
return undefined;
}
// table 160831
Value w19073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t254555 = self; needObject(t254555); Value L3_100055 = get(t254555, NM(154), SITE(167037)); Value w_100056 = get(t254555, NM(30), SITE(167038)); Value h4_100057 = get(t254555, NM(167), SITE(167039)); Value pd_100058 = get(t254555, NM(3881), SITE(167040)); double H6_100059 = (num(h4_100057) - num(get(L3_100055, NM(811), SITE(167041)))); Value c2_100060 = ({ const Value t254556 = self; ({ const Value t254557[] = {Value((num(w_100056) * num(pd_100058))), Value(((H6_100059 + 2.0) * num(pd_100058)))}; invoke(t254556, NM(1477), SITE(167042), t254557, uint32_t(2)); }); }); Value x_100061 = ({ const Value t254558 = c2_100060; ({ const Value t254559[] = {TX(311)}; invoke(t254558, NM(605), SITE(167043), t254559, uint32_t(1)); }); }); Value R3_100062 = ({ const Value t254560[] = {Value(11.0)}; call(G.rng8_5108, undefined, t254560, uint32_t(1)); }); double vx_100063 = (num(w_100056) / 2.0); double hz_100064 = ({ Value t254561 = get(L3_100055, NM(2498), SITE(167044)); (num(t254561) - num(get(L3_100055, NM(811), SITE(167045)))); });
(void)({ const Value t254562 = x_100061; ({ const Value t254563[] = {pd_100058, pd_100058}; invoke(t254562, NM(137), SITE(167046), t254563, uint32_t(2)); }); });
(void)({ const Value t254564 = x_100061; ({ const Value t254565[] = {Value(0.0), Value(2.0)}; invoke(t254564, NM(165), SITE(167047), t254565, uint32_t(2)); }); });
(void)({ const Value t254566 = TX(16722); set(x_100061, NM(49), t254566, SITE(167048)); t254566; });
(void)({ const Value t254567 = x_100061; ({ const Value t254568[] = {Value(0.0), Value(0.0), w_100056, Value(H6_100059)}; invoke(t254567, NM(243), SITE(167049), t254568, uint32_t(4)); }); });
double n3_100066 = (truthy(get(self, NM(429), SITE(167050))) ? 15.0 : 9.0); double W8_100067 = ((num(w_100056) * 1.9) / n3_100066);
{ double i_100073 = (-1.0);
for (; (i_100073 <= n3_100066); (i_100073 = (i_100073 + 1.0))) {
{
double a2_100074 = ({ double t254570 = (vx_100063 - (num(w_100056) * 0.95)); (t254570 + (i_100073 * W8_100067)); }); double b_100075 = (a2_100074 + W8_100067);
(void)({ const Value t254571 = x_100061; invoke(t254571, NM(141), SITE(167051), nullptr, uint32_t(0)); });
(void)({ const Value t254572 = x_100061; ({ const Value t254573[] = {Value(f19074(a2_100074, 0.0, vx_100063, hz_100064, H6_100059)), Value(0.0)}; invoke(t254572, NM(148), SITE(167052), t254573, uint32_t(2)); }); });
(void)({ const Value t254574 = x_100061; ({ const Value t254575[] = {Value(f19074(b_100075, 0.0, vx_100063, hz_100064, H6_100059)), Value(0.0)}; invoke(t254574, NM(147), SITE(167053), t254575, uint32_t(2)); }); });
(void)({ const Value t254576 = x_100061; ({ const Value t254577[] = {Value(f19074(b_100075, H6_100059, vx_100063, hz_100064, H6_100059)), Value(H6_100059)}; invoke(t254576, NM(147), SITE(167054), t254577, uint32_t(2)); }); });
(void)({ const Value t254578 = x_100061; ({ const Value t254579[] = {Value(f19074(a2_100074, H6_100059, vx_100063, hz_100064, H6_100059)), Value(H6_100059)}; invoke(t254578, NM(147), SITE(167055), t254579, uint32_t(2)); }); });
(void)({ const Value t254580 = x_100061; invoke(t254580, NM(146), SITE(167056), nullptr, uint32_t(0)); });
(void)({ const Value t254583 = glue({TX(75), (less(call(R3_100062, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16723) : TX(16724)), TX(25), ({ const Value t254581 = Value((0.05 + (0.16 * num(call(R3_100062, undefined, nullptr, uint32_t(0)))))); ({ const Value t254582[] = {Value(3.0)}; invoke(t254581, NM(157), SITE(167057), t254582, uint32_t(1)); }); }), TX(76)}); set(x_100061, NM(49), t254583, SITE(167058)); t254583; });
(void)({ const Value t254584 = x_100061; invoke(t254584, NM(143), SITE(167059), nullptr, uint32_t(0)); });
{ double g_100076 = 0.0;
for (; (g_100076 < 9.0); (g_100076 = (g_100076 + 1.0))) {
{
double u_100077 = (a2_100074 + (W8_100067 * num(call(R3_100062, undefined, nullptr, uint32_t(0))))); double y12_100078 = ((H6_100059 * num(call(R3_100062, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_100079 = (y12_100078 + (H6_100059 * (0.15 + (0.4 * num(call(R3_100062, undefined, nullptr, uint32_t(0))))))); double s2_100080 = ((W8_100067 * 0.05) * (num(call(R3_100062, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t254588 = glue({TX(16725), ({ const Value t254586 = Value((0.1 + (0.18 * num(call(R3_100062, undefined, nullptr, uint32_t(0)))))); ({ const Value t254587[] = {Value(3.0)}; invoke(t254586, NM(157), SITE(167060), t254587, uint32_t(1)); }); }), TX(76)}); set(x_100061, NM(140), t254588, SITE(167061)); t254588; });
(void)({ const Value t254589 = add(Value(0.7), call(R3_100062, undefined, nullptr, uint32_t(0))); set(x_100061, NM(144), t254589, SITE(167062)); t254589; });
(void)({ const Value t254590 = x_100061; invoke(t254590, NM(141), SITE(167063), nullptr, uint32_t(0)); });
(void)({ const Value t254591 = x_100061; ({ const Value t254592[] = {Value(f19074(u_100077, y12_100078, vx_100063, hz_100064, H6_100059)), Value(y12_100078)}; invoke(t254591, NM(148), SITE(167064), t254592, uint32_t(2)); }); });
(void)({ const Value t254593 = x_100061; ({ const Value t254594[] = {Value(f19074((u_100077 + (s2_100080 * 3.0)), ((y12_100078 + y2_100079) / 2.0), vx_100063, hz_100064, H6_100059)), Value(((y12_100078 + y2_100079) / 2.0)), Value(f19074((u_100077 + s2_100080), y2_100079, vx_100063, hz_100064, H6_100059)), Value(y2_100079)}; invoke(t254593, NM(329), SITE(167065), t254594, uint32_t(4)); }); });
(void)({ const Value t254595 = x_100061; invoke(t254595, NM(145), SITE(167066), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_100062, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_100081 = (H6_100059 * (0.1 + (0.7 * num(call(R3_100062, undefined, nullptr, uint32_t(0)))))); double u_100082 = (a2_100074 + (W8_100067 * (0.3 + (0.4 * num(call(R3_100062, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t254596 = TX(16726); set(x_100061, NM(49), t254596, SITE(167067)); t254596; });
(void)({ const Value t254597 = x_100061; invoke(t254597, NM(141), SITE(167068), nullptr, uint32_t(0)); });
(void)({ const Value t254598 = x_100061; ({ const Value t254599[] = {Value(f19074(u_100082, y2_100081, vx_100063, hz_100064, H6_100059)), Value(y2_100081), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU82_5099}; invoke(t254598, NM(142), SITE(167069), t254599, uint32_t(7)); }); });
(void)({ const Value t254600 = x_100061; invoke(t254600, NM(143), SITE(167070), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254601 = TX(16727); set(x_100061, NM(140), t254601, SITE(167071)); t254601; });
(void)({ const double t254602 = 1.3; set(x_100061, NM(144), Value(t254602), SITE(167072)); t254602; });
(void)({ const Value t254603 = x_100061; invoke(t254603, NM(141), SITE(167073), nullptr, uint32_t(0)); });
(void)({ const Value t254604 = x_100061; ({ const Value t254605[] = {Value(f19074(a2_100074, 0.0, vx_100063, hz_100064, H6_100059)), Value(0.0)}; invoke(t254604, NM(148), SITE(167074), t254605, uint32_t(2)); }); });
(void)({ const Value t254606 = x_100061; ({ const Value t254607[] = {Value(f19074(a2_100074, H6_100059, vx_100063, hz_100064, H6_100059)), Value(H6_100059)}; invoke(t254606, NM(147), SITE(167075), t254607, uint32_t(2)); }); });
(void)({ const Value t254608 = x_100061; invoke(t254608, NM(145), SITE(167076), nullptr, uint32_t(0)); });
}
} }
for (Walk t254609(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t254609.next();) { const Value t254610 = listOf(t254609.now()); Value a2_100083 = element(t254610, 0.0); Value y2_100084 = element(t254610, 1.0); Value r_100085 = element(t254610, 2.0);
{
(void)({ const Value t254611 = TX(16728); set(x_100061, NM(140), t254611, SITE(167077)); t254611; });
(void)({ const double t254612 = 1.8; set(x_100061, NM(144), Value(t254612), SITE(167078)); t254612; });
(void)({ const Value t254613 = x_100061; invoke(t254613, NM(141), SITE(167079), nullptr, uint32_t(0)); });
(void)({ const Value t254614 = x_100061; ({ const Value t254615[] = {Value((num(w_100056) * num(a2_100083))), Value((H6_100059 * num(y2_100084))), r_100085, Value((num(r_100085) * G.F5_5105)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t254614, NM(142), SITE(167080), t254615, uint32_t(7)); }); });
(void)({ const Value t254616 = x_100061; invoke(t254616, NM(145), SITE(167081), nullptr, uint32_t(0)); });
}
}
Value m3_100068 = ({ const Value t254617 = self; ({ const Value t254618[] = {Value((num(w_100056) / 4.0)), Value((H6_100059 / 4.0))}; invoke(t254617, NM(1477), SITE(167082), t254618, uint32_t(2)); }); }); Value y_100069 = ({ const Value t254619 = m3_100068; ({ const Value t254620[] = {TX(311)}; invoke(t254619, NM(605), SITE(167083), t254620, uint32_t(1)); }); });
(void)({ const Value t254621 = y_100069; ({ const Value t254622[] = {Value(0.25), Value(0.25)}; invoke(t254621, NM(137), SITE(167084), t254622, uint32_t(2)); }); });
(void)({ const Value t254623 = TX(16729); set(y_100069, NM(49), t254623, SITE(167085)); t254623; });
(void)({ const Value t254624 = y_100069; ({ const Value t254625[] = {Value(0.0), Value(0.0), w_100056, Value(H6_100059)}; invoke(t254624, NM(243), SITE(167086), t254625, uint32_t(4)); }); });
(void)({ const Value t254626 = TX(290); set(y_100069, NM(281), t254626, SITE(167087)); t254626; });
double cy_100070 = ({ double t254628 = ({ Value t254627 = get(L3_100055, NM(1039), SITE(167088)); (num(t254627) - num(get(L3_100055, NM(811), SITE(167089)))); }); (t254628 - (truthy(get(self, NM(429), SITE(167090))) ? 4.0 : 12.0)); });
(void)({ double t254629 = (num(w_100056) * 0.5); double t254630 = (num(w_100056) * (truthy(get(self, NM(429), SITE(167091))) ? 0.62 : 0.85)); double t254631 = (H6_100059 * (truthy(get(self, NM(429), SITE(167092))) ? 0.82 : 0.62)); f1710(y_100069, Value(t254629), Value(cy_100070), Value(t254630), Value(t254631), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t254632 = (num(w_100056) * 0.5); double t254633 = (num(w_100056) * 0.42); f1710(y_100069, Value(t254632), Value(cy_100070), Value(t254633), Value((H6_100059 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t254634 = TX(1850); set(x_100061, NM(281), t254634, SITE(167093)); t254634; });
(void)({ const Value t254635 = x_100061; ({ const Value t254636[] = {m3_100068, Value(1.0), Value(1.0), Value((num(get(m3_100068, NM(51), SITE(167094))) - 2.0)), Value((num(get(m3_100068, NM(344), SITE(167095))) - 2.0)), Value(0.0), Value(0.0), w_100056, Value(H6_100059)}; invoke(t254635, NM(164), SITE(167096), t254636, uint32_t(9)); }); });
(void)({ const Value t254637 = TX(99); set(x_100061, NM(281), t254637, SITE(167097)); t254637; });
(void)({ const Value t254638 = TX(16730); set(x_100061, NM(49), t254638, SITE(167098)); t254638; });
(void)({ const Value t254639 = x_100061; ({ const Value t254640[] = {Value(0.0), Value((-2.0)), w_100056, Value(2.0)}; invoke(t254639, NM(243), SITE(167099), t254640, uint32_t(4)); }); });
(void)({ const Value t254641 = TX(16731); set(x_100061, NM(49), t254641, SITE(167100)); t254641; });
(void)({ const Value t254642 = x_100061; ({ const Value t254643[] = {Value(0.0), Value(0.0), w_100056, Value(1.0)}; invoke(t254642, NM(243), SITE(167101), t254643, uint32_t(4)); }); });
return made(SHAPE(568), {c2_100060});
}
// function 161231
Value w19115(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_100339 = c.fn->held_()[0]; const Value v_100340 = c.fn->held_()[1]; Box* i_100337 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_100334 = c.fn->held_()[3]; const Value r_100338 = c.fn->held_()[4];  Value p_100341 = c[0]; 
return ({ const Value t255252 = p_100341; ({ const Value t255253[] = {u_100339, v_100340, Value(function(w19116, "", 1, {Value(reinterpret_cast<uint64_t>(i_100337), 0), m3_100334, self}, 2)), r_100338}; invoke(t255252, NM(410), SITE(167594), t255253, uint32_t(4)); }); });
}
// bill 161733
Value w19196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100596 = c[0]; Value n3_100597 = c[1]; 
Value c2_100598 = ({ Value t255871 = listed({listed({TX(16783), TX(16784)}), listed({TX(16878), TX(16879)}), listed({TX(16880), TX(16881)})}); element(t255871, Jmod(num(n3_100597), 3.0)); });
(void)({ const Value t255872 = p_100596; ({ const Value t255873[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t255874 = p_100596; ({ const Value t255875[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_100598, 1.0)}), listed({Value(0.5), element(c2_100598, 0.0)}), listed({Value(1.0), element(c2_100598, 1.0)})}; invoke(t255874, NM(201), SITE(168044), t255875, uint32_t(7)); }); }), TX(16882), Value(0.001), Value(0.0014)}; invoke(t255872, NM(108), SITE(168045), t255873, uint32_t(8)); }); });
(void)({ const Value t255876 = p_100596; ({ const Value t255877[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(16883), Value(0.002), Value(0.0012)}; invoke(t255876, NM(108), SITE(168046), t255877, uint32_t(8)); }); });
(void)({ const Value t255878 = p_100596; ({ const Value t255879[] = {TX(5024), Value(0.0), Value((-0.026)), Value(0.02), TX(16789)}; invoke(t255878, NM(104), SITE(168047), t255879, uint32_t(5)); }); });
(void)({ const Value t255880 = p_100596; ({ const Value t255881[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(16786), TX(16785), Value(0.001)}; invoke(t255880, NM(94), SITE(168048), t255881, uint32_t(6)); }); });
return undefined;
}
// live 162846
Value w19354(const Call& c) { Globals& G = *now_; (void)c;     Value p_101212 = c[0]; Value t_101213 = c[1]; 
(void)({ const Value t257334[] = {p_101212, Value(1.9), TX(712), ({ Obj* t257335 = object(3); t257335->put(NM(104), t_101213); t257335->put(NM(96), Value(1.0)); copyInto(t257335, (less(t_101213, Value(1.8), 0) ? made(SHAPE(863), {made(SHAPE(1321), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t257336[] = {Value((num(t_101213) * 11.0))}; call(G.sin9_5177, undefined, t257336, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_101213, Value(5.4), 0) ? made(SHAPE(547), {TX(722)}) : made(SHAPE(863), {made(SHAPE(1321), {listed({Value(0.34), Value((0.02 + ({ double t257338 = (0.05 * Jmax(0.0, num(({ const Value t257337[] = {Value(((num(t_101213) - 5.4) * 6.0))}; call(G.sin9_5177, undefined, t257337, uint32_t(1)); })))); (t257338 * (less(t_101213, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t257335}; })}; call(G.man2_5182, undefined, t257334, uint32_t(4)); });
(void)({ const Value t257339[] = {p_101212, Value(5.0), Value(0.6)}; call(G.bar2_5199, undefined, t257339, uint32_t(3)); });
(void)({ const Value t257340[] = {p_101212, Value(2.55)}; call(G.till_5200, undefined, t257340, uint32_t(2)); });
(void)({ const Value t257341 = p_101212; ({ const Value t257342[] = {Value(4.1), Value(0.99), Value(function(w19355, "", 1, {}, 2))}; invoke(t257341, NM(410), SITE(168807), t257342, uint32_t(3)); }); });
return undefined;
}
// cousin 163203
Value w19418(const Call& c) { (void)c;     Value q2_101369 = c[0]; 
return made(SHAPE(2646), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4259), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4377), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4377), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4264), Value((-5.0)), Value(0.5)})}), Value(function(w19419, "back", 3, {}, 2)), Value(function(w19422, "live", 2, {}, 2))});
}
// doomtruth 163357
Value w19442(const Call& c) { (void)c;     Value q2_101432 = c[0]; 
return made(SHAPE(2639), {Value(8.4), Value(8.0), listed({TX(3221), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(13858), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4272), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4264), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4264), Value((-4.0)), Value(0.4)})}), Value(function(w19443, "live", 2, {}, 2))});
}
// moth 163789
Value w19483(const Call& c) { Globals& G = *now_; (void)c;     Value p_101554 = c[0]; Value t_101555 = c[1]; Value a2_101556 = c[2]; Value b_101557 = c[3]; Value t258299 = c[4]; if (t258299.undef()) t258299 = Value(0.16); Value r_101558 = t258299; Value t258300 = c[5]; if (t258300.undef()) t258300 = Value(1.0); Value k_101559 = t258300; 
double q2_101560 = (num(t_101555) * 2.1); Value x_101561 = add(a2_101556, Value((num(r_101558) * num(({ Value t258303 = ({ const Value t258301[] = {Value(q2_101560)}; call(G.sin10_5210, undefined, t258301, uint32_t(1)); }); add(t258303, Value((0.35 * num(({ const Value t258302[] = {Value(((q2_101560 * 2.7) + 1.0))}; call(G.sin10_5210, undefined, t258302, uint32_t(1)); }))))); }))))); Value y_101562 = add(b_101557, Value(({ double t258307 = (num(r_101558) * 0.7); (t258307 * num(({ Value t258306 = ({ const Value t258304[] = {Value((q2_101560 * 1.3))}; call(G.cos9_5211, undefined, t258304, uint32_t(1)); }); add(t258306, Value((0.3 * num(({ const Value t258305[] = {Value((q2_101560 * 3.1))}; call(G.sin10_5210, undefined, t258305, uint32_t(1)); }))))); }))); }))); double f3_101563 = (0.35 + (0.65 * num(({ const Value t258308[] = {({ const Value t258309[] = {Value((num(t_101555) * 31.0))}; call(G.sin10_5210, undefined, t258309, uint32_t(1)); })}; call(G.abs12_5212, undefined, t258308, uint32_t(1)); }))));
(void)({ const Value t258310 = p_101554; ({ const Value t258311[] = {x_101561, y_101562, Value(function(w19484, "", 1, {Value(f3_101563)}, 2)), Value((0.4 * num(({ const Value t258312[] = {Value((q2_101560 * 1.7))}; call(G.sin10_5210, undefined, t258312, uint32_t(1)); })))), k_101559}; invoke(t258310, NM(410), SITE(169252), t258311, uint32_t(5)); }); });
return undefined;
}
// over 164105
Value w19538(const Call& c) { (void)c;     Value p_101791 = c[0]; 
return ({ const Value t258804 = p_101791; ({ const Value t258805[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t258804, NM(288), SITE(169489), t258805, uint32_t(5)); }); });
}
// magnet 164212
Value w19555(const Call& c) { Globals& G = *now_; (void)c;     Value p_101838 = c[0]; Value a2_101839 = c[1]; Value b_101840 = c[2]; Value c2_101841 = c[3]; 
(void)({ const Value t258931 = p_101838; ({ const Value t258932[] = {a2_101839, b_101840, Value(0.011), c2_101841, G.INK22_5224, Value(0.001)}; invoke(t258931, NM(94), SITE(169560), t258932, uint32_t(6)); }); });
(void)({ const Value t258933 = p_101838; ({ const Value t258934[] = {Value((num(a2_101839) - 0.003)), add(b_101840, Value(0.003)), Value(0.004), TX(5927), Value(0.0)}; invoke(t258933, NM(94), SITE(169561), t258934, uint32_t(5)); }); });
return undefined;
}
// function 164473
Value w19607(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101942 = c[0]; 
(void)({ const Value t259344 = p2_101942; ({ const Value t259345[] = {TX(17381), TX(17382)}; invoke(t259344, NM(768), SITE(169725), t259345, uint32_t(2)); }); });
(void)({ const Value t259346 = p2_101942; ({ const Value t259347[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17382), Value(0.03)}; invoke(t259346, NM(168), SITE(169726), t259347, uint32_t(3)); }); });
(void)({ const Value t259348 = p2_101942; ({ const Value t259349[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_5224, Value(0.014)}; invoke(t259348, NM(158), SITE(169727), t259349, uint32_t(7)); }); });
return undefined;
}
// function 164648
Value w19635(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102012 = c.fn->held_()[0];  Value x_102014 = c[0]; Value k_102015 = c[1]; 
return ({ double t259560 = (num(k_102015) * 0.92); f610(x_102014, TX(1097), Value(0.0), Value(0.0), Value(t259560), made(SHAPE(2711), {t_102012, Value((-1.0)), Value(function(w19636, "tint", 1, {}, 2)), Value(5.0), Value((0.4 * num(({ const Value t259559[] = {t_102012, Value(2.0), Value(3.0)}; call(G.st3_5129, undefined, t259559, uint32_t(3)); }))))})); });
}
// helmet2 165023
Value w19691(const Call& c) { (void)c;     Value p_102164 = c[0]; Value a2_102165 = c[1]; Value b_102166 = c[2]; Value s2_102167 = c[3]; Value t_102168 = c[4]; Value wet6_102169 = c[5]; 
return ({ const Value t259993 = p_102164; ({ const Value t259994[] = {a2_102165, b_102166, Value(function(w19692, "", 1, {wet6_102169, t_102168}, 2)), Value(0.0), s2_102167}; invoke(t259993, NM(410), SITE(170006), t259994, uint32_t(5)); }); });
}
// live 165049
Value w19699(const Call& c) { Globals& G = *now_; (void)c;     Value p_102190 = c[0]; Value t_102191 = c[1]; Value q3_102192 = c[2]; 
bool right_102193 = equal(get(q3_102192, NM(901), SITE(170024)), TX(32)); double y_102194 = (num(get(q3_102192, NM(186), SITE(170025))) / 2.0); Value u_102195 = (right_102193 ? ({ const Value t260035[] = {q3_102192, t_102191, Value(0.9), Value(1.4)}; call(G.since_5271, undefined, t260035, uint32_t(4)); }) : Value(0.0)); double mn_102196 = (47.0 - (7.0 * num(u_102195))); double r_102197 = 0.235;
(void)({ const Value t260036 = p_102190; ({ const Value t260037[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t260036, NM(289), SITE(170026), t260037, uint32_t(4)); }); });
(void)({ const Value t260038[] = {p_102190, Value(0.38), Value(y_102194), Value(r_102197), Value(9.0), Value(mn_102196), made(SHAPE(2678), {TX(16953), (truthy(get(q3_102192, NM(502), SITE(170027))) ? Value(12.0) : add(t_102191, Value(4.0)))})}; call(G.clockface_5243, undefined, t260038, uint32_t(7)); });
(void)({ const Value t260039 = p_102190; ({ const Value t260040[] = {Value(0.3), Value((y_102194 + 0.1)), Value(0.1), Value(0.05), TX(6772), Value(0.0)}; invoke(t260039, NM(599), SITE(170028), t260040, uint32_t(6)); }); });
double a2_102198 = ((mn_102196 * num(G.TAU86_5223)) / 60.0);
if (right_102193) {
(void)({ double t260044 = ((0.38 + ((num(({ const Value t260041[] = {Value(a2_102198)}; call(G.sin11_5227, undefined, t260041, uint32_t(1)); })) * r_102197) * 0.55)) + 0.157); double t260045 = ((y_102194 + ((num(({ const Value t260042[] = {Value(a2_102198)}; call(G.cos10_5228, undefined, t260042, uint32_t(1)); })) * r_102197) * 0.55)) - 0.115); f5788(p_102190, TX(460), Value(t260044), Value(t260045), Value((-0.62)), 1.05, ({ Obj* t260043 = object(2); copyInto(t260043, get(G.CUFF_5275, NM(2009), SITE(170029))); t260043->put(NM(96), Value((-1.0))); Value{t260043}; })); });
} else {
(void)({ const Value t260046[] = {p_102190, t_102191, Value(0.66), Value((y_102194 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5221, undefined, t260046, uint32_t(6)); });
}
return undefined;
}
// live 165607
Value w19820(const Call& c) { Globals& G = *now_; (void)c;     Value p_102577 = c[0]; Value t_102578 = c[1]; Value q3_102579 = c[2]; 
double y_102580 = ((num(get(q3_102579, NM(186), SITE(170466))) / 2.0) - 0.09);
(void)({ const Value t260972 = p_102577; ({ const Value t260973[] = {Value(0.27), Value(y_102580), Value(0.15), Value(0.15), ({ const Value t260974 = p_102577; ({ const Value t260975[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4019)}), listed({Value(0.4), TX(17574)}), listed({Value(1.0), TX(4019)})}; invoke(t260974, NM(201), SITE(170467), t260975, uint32_t(7)); }); }), G.INK22_5224, Value(0.008), Value(0.0025)}; invoke(t260972, NM(108), SITE(170468), t260973, uint32_t(8)); }); });
(void)({ const Value t260976 = p_102577; ({ const Value t260977[] = {Value(0.27), Value((y_102580 + 0.03)), Value(0.15), Value(0.085), TX(17337), G.INK22_5224, Value(0.0), Value(0.0018)}; invoke(t260976, NM(108), SITE(170469), t260977, uint32_t(8)); }); });
(void)({ const Value t260978 = p_102577; ({ const Value t260979[] = {TX(4010), Value(0.345), Value((y_102580 + 0.08)), Value(0.026), TX(17243)}; invoke(t260978, NM(104), SITE(170470), t260979, uint32_t(5)); }); });
(void)({ const Value t260980 = p_102577; ({ const Value t260981[] = {TX(2184), Value(0.345), Value((y_102580 + 0.04)), Value(0.04), TX(17221)}; invoke(t260980, NM(104), SITE(170471), t260981, uint32_t(5)); }); });
(void)({ const Value t260982 = p_102577; ({ const Value t260983[] = {Value(0.345), Value((y_102580 + 0.15)), Value(0.075), Value(0.014), TX(4336), G.INK22_5224, Value(0.002)}; invoke(t260982, NM(599), SITE(170472), t260983, uint32_t(7)); }); });
(void)({ const Value t260984 = p_102577; ({ const Value t260985[] = {Value(0.42), Value((y_102580 + 0.152)), Value(function(w19821, "", 1, {}, 2)), Value((-0.35))}; invoke(t260984, NM(410), SITE(170473), t260985, uint32_t(4)); }); });
{ double i_102582 = 0.0;
for (; (i_102582 < 5.0); (i_102582 = (i_102582 + 1.0))) {
{
double u_102583 = Jmod(({ double t260987 = (num(t_102578) * 0.22); (t260987 + (i_102582 / 5.0)); }), 1.0);
(void)({ const Value t260988 = p_102577; ({ const Value t260989[] = {Value(({ double t260991 = (0.12 + (i_102582 * 0.115)); (t260991 + (0.02 * num(({ const Value t260990[] = {add(t_102578, Value(i_102582))}; call(G.sin11_5227, undefined, t260990, uint32_t(1)); })))); })), Value(((y_102580 + 0.2) + (0.1 * u_102583))), Value((0.03 + (0.04 * u_102583))), Value((0.016 + (0.02 * u_102583))), glue({TX(17641), Value((0.3 * (1.0 - u_102583))), TX(76)}), Value(0.0)}; invoke(t260988, NM(599), SITE(170474), t260989, uint32_t(6)); }); });
}
} }
(void)f5788(p_102577, TX(4529), Value(0.16), Value((y_102580 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5275, NM(2009), SITE(170475)));
(void)({ const Value t260992[] = {p_102577, t_102578, Value(0.7), get(q3_102579, NM(186), SITE(170476)), Value(14.0)}; call(G.drops_5246, undefined, t260992, uint32_t(5)); });
return undefined;
}
// what 165765
Value w19856(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102683 = c[0]; Value h4_102684 = c[1]; 
return ({ const Value t261213 = p2_102683; ({ const Value t261214[] = {add(element(h4_102684, 0.0), Value(0.06)), Value((num(element(h4_102684, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1644), G.INK22_5224, Value(0.008), Value(0.003)}; invoke(t261213, NM(108), SITE(170579), t261214, uint32_t(8)); }); });
}
// is 165884
Value w19881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102735 = c[0]; Value n3_102736 = c[1]; 
return Value((equal(get(self, NM(18), SITE(170684)), name_102735) && equal(({ Value t261356; t261356 = ({ const Value t261357 = get(self, NM(768), SITE(170685)); if (t261357.none()) goto L261355; get(t261357, NM(97), SITE(170686)); }); L261355: t261356; }), n3_102736)));
}
// function 166446
Value w19967(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t262182; t262182 = ({ const Value t262183 = get(self, NM(3402), SITE(171575)); const Value t262184 = get(t262183, NM(3905), SITE(171576)); if (t262184.none()) goto L262181; ({ const Value t262185[] = {Value(false)}; call(t262184, t262183, t262185, uint32_t(1)); }); }); L262181: t262182; });
}
// function 166739
Value w20039(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_103055 = c[0]; 
return ({ const Value t262719 = self; ({ const Value t262720[] = {c2_103055}; invoke(t262719, NM(1364), SITE(172181), t262720, uint32_t(1)); }); });
}
// ruled2 167706
Value w20174(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t263701 = object(3); copyInto(t263701, get(G.S36_5332, NM(2279), SITE(173122))); t263701->put(NM(212), call(G.boxNow_5385, undefined, nullptr, uint32_t(0))); t263701->put(NM(2253), Value(equal(get(G.S36_5332, NM(1001), SITE(173123)), TX(15)))); Value{t263701}; });
}
// function 168252
Value w20297(const Call& c) { (void)c;     Value k_103411 = c[0]; 
return element(k_103411, 1.0);
}
// function 168257
Value w20303(const Call& c) { (void)c;     Value e_103417 = c[0]; 
return glue({get(e_103417, NM(18), SITE(173722)), TX(2756), get(e_103417, NM(451), SITE(173723)), TX(190), get(e_103417, NM(374), SITE(173724))});
}
// sound 168327
Value w20336(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t264472[] = {made(SHAPE(2798), {({ Obj* t264473 = object(1); copyInto(t264473, G.MIX3_5328); Value{t264473}; }), Value(0.9), Value(0.0), ({ Obj* t264474 = object(1); copyInto(t264474, G.TALKS_5331); Value{t264474}; }), Value(0.0)})}; call(G.put5_5497, undefined, t264472, uint32_t(1)); });
(void)({ const Value t264475 = G.pa_5314; ({ const Value t264476[] = {get(G.S36_5332, NM(2233), SITE(173860))}; invoke(t264475, NM(2323), SITE(173861), t264476, uint32_t(1)); }); });
(void)f5820();
return undefined;
}
// main 168366
Value w20349(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264538 = ({ const Value t264535 = ({ const Value t264532 = ({ const Value t264531 = ({ const Value t264530 = ({ const Value t264529 = ({ const Value t264528 = ({ const Value t264527 = ({ const bool t264526 = equal(get(G.S36_5332, NM(401), SITE(173895)), Value(1.0)); !t264526 ? Value(t264526) : ({ const Value t264525 = G.isStd_5503; invoke(t264525, NM(2279), SITE(173896), nullptr, uint32_t(0)); }); }); !truthy(t264527) ? t264527 : Value(equal(get(G.S36_5332, NM(2284), SITE(173897)), Value(0.9))); }); !truthy(t264528) ? t264528 : Value(!truthy(get(G.S36_5332, NM(705), SITE(173898)))); }); !truthy(t264529) ? t264529 : Value(equal(get(G.S36_5332, NM(312), SITE(173899)), Value(2.0))); }); !truthy(t264530) ? t264530 : Value(!truthy(get(get(G.S36_5332, NM(1016), SITE(173900)), NM(845), SITE(173901)))); }); !truthy(t264531) ? t264531 : Value(!truthy(get(get(G.S36_5332, NM(1016), SITE(173902)), NM(3930), SITE(173903)))); }); !truthy(t264532) ? t264532 : Value(!truthy(get(get(G.S36_5332, NM(1016), SITE(173904)), NM(3931), SITE(173905)))); }); !truthy(t264535) ? t264535 : ({ const Value t264533 = G.TOUCH_5500; ({ const Value t264534[] = {Value(function(w20350, "", 1, {}, 2))}; invoke(t264533, NM(276), SITE(173906), t264534, uint32_t(1)); }); }); }); !truthy(t264538) ? t264538 : ({ const Value t264536 = listed({TX(14007), TX(14005), TX(1746), TX(14010)}); ({ const Value t264537[] = {Value(function(w20351, "", 1, {}, 2))}; invoke(t264536, NM(276), SITE(173907), t264537, uint32_t(1)); }); }); });
}
// function 168624
Value w20382(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5455, undefined, nullptr, uint32_t(0));
if (equal(G.sheet8_5466, TX(4481))) {
(void)f5854(G.sheet8_5466, Value(true));
}
return undefined;
}
// function 168723
Value w20396(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2803), {get(G.S36_5332, NM(705), SITE(174193))});
}
// pick 168778
Value w20399(const Call& c) { Globals& G = *now_; (void)c;     Value i_103531 = c[0]; 
(void)({ const Value t264859 = i_103531; set(G.S36_5332, NM(92), t264859, SITE(174200)); t264859; });
(void)f5812(undefined);
(void)f5825();
return undefined;
}
// function 168964
Value w20471(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5454, undefined, nullptr, uint32_t(0));
}
// send 169734
Value w20520(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5563, SITE(174581)))) {
{
(void)({ const Value t265273[] = {G.buf_5563, G.move2_5564}; call(global(NM(2393), SITE(174582)), undefined, t265273, uint32_t(2)); });
(void)(G.buf_5563 = Value(array()));
(void)(G.move2_5564 = Value(array()));
}
}
return undefined;
}
// take2 169768
static Sleeper g20525(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_103635 = c[0]; 
{ bool t265290 = false; Value t265289; try {
if (truthy(get(q2_103635, NM(438), SITE(174595)))) {
{
(void)(G.m2_5560 = null);
(void)(G.open10_5561 = Value(0.0));
(void)(G.buf_5563 = Value(array()));
(void)(G.move2_5564 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_103635, NM(350), SITE(174596)))) {
{
(void)(G.m2_5560 = null);
(void)(G.open10_5561 = Value(0.0));
(void)(G.buf_5563 = listed({listed({TX(198), get(get(q2_103635, NM(350), SITE(174597)), NM(97), SITE(174598))})}));
(void)(G.move2_5564 = Value(array()));
if (truthy(get(get(q2_103635, NM(350), SITE(174599)), NM(295), SITE(174600)))) {
(void)({ const Value t265291[] = {Value(1000000000.0)}; call(G.from2_3802, undefined, t265291, uint32_t(1)); });
}
{ bool t265294 = false; Value t265293; try {
if (truthy(({ const Value t265295 = get(global(NM(3949), SITE(174601)), NM(3950), SITE(174602)); !truthy(t265295) ? t265295 : get(global(NM(3949), SITE(174603)), NM(3866), SITE(174604)); }))) {
(void)(co_await Wait{({ const Value t265296 = global(NM(2826), SITE(174605)); ({ const Value t265297[] = {({ const Value t265298 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t265299[] = {Value(function(w20526, "", 1, {}, 2))}; invoke(t265298, NM(41), SITE(174606), t265299, uint32_t(1)); }); })}; invoke(t265296, NM(240), SITE(174607), t265297, uint32_t(1)); }); })});
}
}
 catch (Thrown& t265292) { t265294 = true; t265293 = t265292.v; } if (t265294) { 
} }
(void)(G.m2_5560 = ({ const Value t265300[] = {get(q2_103635, NM(350), SITE(174608)), G.say4_5566}; construct(G.Maker_3804, t265300, uint32_t(2)); }));
(void)call(G.send_5567, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t265301 = get(q2_103635, NM(6), SITE(174609)); !truthy(t265301) ? t265301 : G.m2_5560; }))) {
(void)({ const Value t265302 = G.m2_5560; ({ const Value t265303[] = {get(q2_103635, NM(6), SITE(174610))}; invoke(t265302, NM(6), SITE(174611), t265303, uint32_t(1)); }); });
}
if (truthy(({ const Value t265304 = get(q2_103635, NM(912), SITE(174612)); !truthy(t265304) ? t265304 : G.m2_5560; }))) {
(void)({ const Value t265305 = G.m2_5560; ({ const Value t265306[] = {get(q2_103635, NM(912), SITE(174613))}; invoke(t265305, NM(912), SITE(174614), t265306, uint32_t(1)); }); });
}
if (truthy(({ const Value t265307 = get(q2_103635, NM(295), SITE(174615)); !truthy(t265307) ? t265307 : G.m2_5560; }))) {
{
(void)({ const Value t265308 = G.m2_5560; ({ const Value t265309[] = {get(get(q2_103635, NM(295), SITE(174616)), NM(103), SITE(174617))}; invoke(t265308, NM(470), SITE(174618), t265309, uint32_t(1)); }); });
(void)({ const Value t265310 = G.m2_5560; ({ const Value t265311[] = {get(q2_103635, NM(295), SITE(174619))}; invoke(t265310, NM(3951), SITE(174620), t265311, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5569, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t265288) { t265290 = true; t265289 = t265288.v; } if (t265290) { Value e_103638 = t265289;
(void)({ const Value t265312[] = {listed({listed({TX(13112), ({ Value t265316 = add(get(e_103638, NM(2405), SITE(174622)), TX(190)); add(t265316, ({ const Value t265314 = ({ const Value t265313 = get(e_103638, NM(1471), SITE(174623)); truthy(t265313) ? t265313 : TX(26); }); ({ const Value t265315[] = {Value(0.0), Value(500.0)}; invoke(t265314, NM(197), SITE(174624), t265315, uint32_t(2)); }); })); })})})}; call(global(NM(2393), SITE(174621)), undefined, t265312, uint32_t(1)); });
} }
co_return undefined;
}
Value w20525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w45, "townfolk.js:72 function"},
{(const void*)f221, "alpsview.js:181 rise"},
{(const void*)w317, "road.js:155 function"},
{(const void*)w585, "figure.js:201 harp"},
{(const void*)f718, "stationroom.js:10 layout"},
{(const void*)f801, "restplace.js:22 slab2"}, {(const void*)w801, "restplace.js:22 slab2"},
{(const void*)g905, "stationlocal.js:80 function"}, {(const void*)w905, "stationlocal.js:80 function"},
{(const void*)w942, "stationlocal.js:109 function"},
{(const void*)w1334, "stationplays.js:33 function"},
{(const void*)g1362, "stationmoon.js:19 function"}, {(const void*)w1362, "stationmoon.js:19 function"},
{(const void*)g1406, "stationmoon.js:34 function"}, {(const void*)w1406, "stationmoon.js:34 function"},
{(const void*)f1463, "africabeasts.js:103 limb6"},
{(const void*)f1501, "bodylight.js:54 pic2"},
{(const void*)f1563, "carart.js:1286 at14"},
{(const void*)f1676, "clouds.js:185 spot6"},
{(const void*)f1711, "weatherview.js:22 edge2"},
{(const void*)w1714, "weatherview.js:22 function"},
{(const void*)w1786, "roaddust.js:10 verge2"},
{(const void*)f1821, "roadpaint.js:57 light4"},
{(const void*)w1857, "roadpaint.js:81 function"},
{(const void*)w1865, "roadpaint.js:83 function"},
{(const void*)f1886, "light.js:64 tab"},
{(const void*)w1899, "light.js:121 function"},
{(const void*)w2002, "roadview.js:423 function"},
{(const void*)w2131, "roadview.js:671 function"},
{(const void*)w2169, "roadview.js:169 function"},
{(const void*)w2343, "nevadaview.js:110 function"},
{(const void*)f2375, "nevadaview.js:317 boards11"},
{(const void*)w2501, "nevadacity.js:155 function"},
{(const void*)w2529, "africahouses.js:31 front"},
{(const void*)f2531, "africahouses.js:36 plant2"},
{(const void*)f2563, "africaview.js:100 mat5"}, {(const void*)w2563, "africaview.js:100 mat5"},
{(const void*)w2585, "africaview.js:145 function"},
{(const void*)w2633, "asiaview.js:86 function"},
{(const void*)w2644, "asiaview.js:109 function"},
{(const void*)f2646, "asiaview.js:114 terraces"},
{(const void*)f2705, "asiaplaces.js:32 plume"},
{(const void*)f2719, "asiaplaces.js:59 open11"},
{(const void*)f2763, "africaplaces.js:36 ring6"},
{(const void*)w2862, "floridaview.js:343 function"},
{(const void*)w2933, "moonlock.js:58 function"},
{(const void*)f2980, "mooncity.js:52 tube5"},
{(const void*)f3194, "moonlockview.js:75 frame2"},
{(const void*)f3253, "dreamview.js:41 el2"},
{(const void*)f3255, "dreamview.js:49 r"},
{(const void*)f3362, "japantokyo.js:92 shopfront2"},
{(const void*)w3543, "japanroad.js:16 function"},
{(const void*)w3544, "japanroad.js:17 function"},
{(const void*)f3555, "japanlittles.js:46 one8"},
{(const void*)w3597, "coarse.js:23 function"},
{(const void*)f3683, "bridges.js:38 put6"},
{(const void*)f3701, "fans.js:32 limb6"},
{(const void*)w3822, "form3.js:62 function"},
{(const void*)w3860, "form3.js:132 function"},
{(const void*)w3885, "form3.js:114 function"},
{(const void*)f4044, "meet.js:68 pole2"},
{(const void*)w4163, "wetland.js:17 function"},
{(const void*)w4226, "solid.js:11 draw"},
{(const void*)f4231, "solid.js:15 outline"},
{(const void*)w4243, "solid.js:22 function"},
{(const void*)w4255, "solid.js:34 function"},
{(const void*)w4389, "traffic.js:27 function"},
{(const void*)w4408, "traffic.js:57 function"},
{(const void*)f4532, "scene.js:236 cog"},
{(const void*)w4599, "radio.js:23 function"},
{(const void*)f4620, "builder.js:27 did"}, {(const void*)w4620, "builder.js:27 did"},
{(const void*)w4625, "builder.js:31 function"},
{(const void*)f4665, "builder.js:14 things20"},
{(const void*)f4666, "builder.js:14 put6"},
{(const void*)w5026, "shopyard.js:7 function"},
{(const void*)w5046, "shoprudy.js:31 function"},
{(const void*)w5133, "shopunder.js:33 view"},
{(const void*)w5311, "shophome.js:64 function"},
{(const void*)w5334, "shophome.js:72 function"},
{(const void*)w5341, "shophome.js:111 function"},
{(const void*)w5373, "shopshed.js:130 function"},
{(const void*)f5394, "shopshed.js:151 ribbonAt"},
{(const void*)f5408, "shopshed.js:182 seizes"}, {(const void*)w5408, "shopshed.js:182 seizes"},
{(const void*)w5423, "shopshed.js:199 view"},
{(const void*)w5526, "shopshed.js:296 fx"},
{(const void*)w5548, "shoppaint.js:47 function"},
{(const void*)w5659, "shoplines.js:39 function"},
{(const void*)w5787, "storynear.js:71 function"},
{(const void*)f5793, "storyart.js:136 CRASH"},
{(const void*)w5797, "storyart.js:136 live"},
{(const void*)w5835, "main.js:183 function"},
{(const void*)w5844, "main.js:204 function"},
{(const void*)w5928, "report.js:31 mark"},
{(const void*)w5937, "report.js:42 function"},
{(const void*)w6101, "draw.js:167 function"},
{(const void*)w6265, "dials2.js:314 back"},
{(const void*)w6317, "dials2.js:425 back"},
{(const void*)w6466, "dials.js:323 live"},
{(const void*)w6536, "dials.js:398 pos"},
{(const void*)w6602, "shadows.js:10 function"},
{(const void*)w6613, "leafwork.js:11 inside"},
{(const void*)f6704, "germanyview.js:77 wAt"},
{(const void*)w6998, "germanysights.js:128 ruin"},
{(const void*)w7178, "germanylittles.js:94 function"},
{(const void*)w7221, "road.js:7 function"},
{(const void*)w7327, "roadfast.js:55 function"},
{(const void*)f7329, "roadfast.js:57 hold4"},
{(const void*)w7372, "roadclose.js:53 function"},
{(const void*)w7453, "roadhand.js:43 place"},
{(const void*)w7482, "traffic.js:18 usual"},
{(const void*)w7546, "figure.js:28 cough"},
{(const void*)w7558, "figure.js:40 siteat"},
{(const void*)w7635, "figure.js:118 balance"},
{(const void*)w7652, "figure.js:136 torque"},
{(const void*)w7659, "fauna.js:10 function"},
{(const void*)w7761, "roadside.js:95 verge"},
{(const void*)w7831, "roadstop.js:11 laneZ"},
{(const void*)f7867, "roadstop.js:128 at14"},
{(const void*)w7884, "roadstop.js:168 function"},
{(const void*)g7990, "stationplays.js:84 function"}, {(const void*)w7990, "stationplays.js:84 function"},
{(const void*)w8160, "stationlife.js:148 function"},
{(const void*)w8214, "stationlife.js:210 function"},
{(const void*)w8283, "stationlife.js:257 bike"},
{(const void*)w8291, "stationlife.js:260 dust"},
{(const void*)w8293, "stationlife.js:260 flash"},
{(const void*)w8303, "stationlife.js:260 flag"},
{(const void*)w8446, "carart.js:1307 function"},
{(const void*)w8515, "shopthings.js:1 gears"},
{(const void*)w8555, "roadage.js:50 keep"},
{(const void*)w8704, "cloudpaint.js:180 function"},
{(const void*)w8765, "weather.js:132 puddle"},
{(const void*)w8863, "weatherview.js:5 frac2"},
{(const void*)f8914, "weatherview.js:144 wide4"},
{(const void*)w8967, "shopthings.js:69 engineSize"},
{(const void*)w8968, "shopthings.js:81 gearbox"},
{(const void*)w8990, "shopthings.js:106 function"},
{(const void*)w9010, "shopthings.js:124 dog"},
{(const void*)w9020, "shopthings.js:133 function"},
{(const void*)w9041, "shopwrecks.js:8 function"},
{(const void*)w9058, "shopwrecks.js:77 function"},
{(const void*)w9107, "roaddust.js:32 step"},
{(const void*)w9154, "light.js:146 driver2"},
{(const void*)w9182, "roadview.js:40 constructor"},
{(const void*)w9189, "roadview.js:57 shore"},
{(const void*)f9303, "alpssights.js:92 ink"},
{(const void*)w9381, "alpsland.js:17 function"},
{(const void*)w9522, "tow.js:6 slide"},
{(const void*)w9606, "nevadaview.js:227 arch"},
{(const void*)w9663, "nevadaview.js:289 devil"},
{(const void*)w9927, "nevadasights.js:135 smelter"},
{(const void*)w10103, "nevadalittles.js:181 r"},
{(const void*)w10107, "nevadalittles.js:189 roadcrew"},
{(const void*)w10417, "africaview.js:44 function"},
{(const void*)w10436, "africaview.js:61 tea"},
{(const void*)w10453, "africaview.js:76 sandtown"},
{(const void*)f10469, "africaview.js:164 mat5"},
{(const void*)w10543, "africamarket.js:35 function"},
{(const void*)w10623, "asiaview.js:68 heads"},
{(const void*)f10631, "asiaview.js:186 draw4"},
{(const void*)w10666, "asiaview.js:274 fleet"},
{(const void*)w10723, "asiaview.js:363 walkers"},
{(const void*)w10971, "africaplaces.js:225 cococlimb"},
{(const void*)w11004, "africa.js:32 function"},
{(const void*)w11021, "africa.js:92 species"},
{(const void*)w11163, "asia.js:144 function"},
{(const void*)w11231, "floridaview.js:163 function"},
{(const void*)w11243, "floridaview.js:175 function"},
{(const void*)w11253, "floridaview.js:186 function"},
{(const void*)w11307, "floridaview.js:250 keydeer"},
{(const void*)w11332, "floridaview.js:277 ibis"},
{(const void*)w11397, "floridaplaces.js:149 regatta"},
{(const void*)w11510, "floridaplaces.js:258 function"},
{(const void*)w11522, "floridaplaces.js:274 coffeewindow"},
{(const void*)w11602, "florida.js:53 species"},
{(const void*)w11640, "grains.js:4 fresh"},
{(const void*)w11672, "moonplace.js:30 roofOver"},
{(const void*)w11739, "moontown.js:13 css3"},
{(const void*)w11750, "moontown.js:30 old"},
{(const void*)w11778, "moontown.js:61 clock"},
{(const void*)w11873, "mooncity.js:123 look"},
{(const void*)w11936, "moonlockview.js:31 brushes"},
{(const void*)w11948, "moonlockview.js:118 PX"},
{(const void*)w11961, "moonlockview.js:125 bystander"},
{(const void*)f12067, "dreamview.js:120 L_"},
{(const void*)w12086, "dreamview.js:154 drill"},
{(const void*)w12153, "japankit.js:53 panes4"},
{(const void*)w12238, "japantokyo.js:154 function"},
{(const void*)w12242, "japantokyo.js:156 function"},
{(const void*)w12298, "japanplaces.js:33 function"},
{(const void*)f12356, "japanplaces.js:85 g"},
{(const void*)w12487, "japanlittles.js:138 teapickers"},
{(const void*)w12499, "japanlittles.js:149 hoshigaki"},
{(const void*)w12527, "japanview.js:37 resting"},
{(const void*)w12572, "japan.js:91 function"},
{(const void*)w12588, "mould.js:7 colourOf"},
{(const void*)w12677, "rails.js:70 function"},
{(const void*)f12682, "rails.js:74 sh3"},
{(const void*)w12702, "bridges.js:8 function"},
{(const void*)w12703, "fans.js:25 of2"},
{(const void*)w12750, "sites.js:69 function"},
{(const void*)w12834, "sites.js:189 build"},
{(const void*)w13180, "moon.js:201 pack"},
{(const void*)w13235, "form3.js:90 put"},
{(const void*)w13294, "loose.js:26 blow"},
{(const void*)w13367, "scene.js:34 left_"},
{(const void*)w13469, "scene.js:116 post"},
{(const void*)w13530, "scene.js:188 things"},
{(const void*)w13532, "scene.js:189 free4"},
{(const void*)w13557, "scene.js:215 function"},
{(const void*)w13588, "scene.js:256 function"},
{(const void*)w13651, "pen.js:21 _"},
{(const void*)w13689, "traffic.js:6 I"},
{(const void*)w13732, "traffic.js:105 back"},
{(const void*)w13744, "traffic.js:131 nose"},
{(const void*)w13768, "traffic.js:182 nose"},
{(const void*)w13857, "traffic.js:320 back"},
{(const void*)w13864, "traffic.js:344 TR"},
{(const void*)w13991, "traffic.js:571 first"},
{(const void*)w14022, "traffic.js:620 nose"},
{(const void*)w14024, "traffic.js:628 moonface"},
{(const void*)w14196, "young.js:67 rear"},
{(const void*)w14327, "street.js:484 rear"},
{(const void*)f14380, "icons.js:309 p"},
{(const void*)w14498, "cars2.js:246 bonnet"},
{(const void*)w14620, "out.js:6 cross4"},
{(const void*)w14645, "out.js:29 function"},
{(const void*)w14716, "mirror.js:21 function"},
{(const void*)w14864, "fall.js:14 function"},
{(const void*)w14889, "view.js:7 function"},
{(const void*)w15003, "clocks.js:65 on"},
{(const void*)w15064, "clocks.js:270 function"},
{(const void*)w15135, "young.js:2 speaker"},
{(const void*)w15161, "eight.js:8 function"},
{(const void*)w15219, "cab.js:5 clamp14"},
{(const void*)w15401, "scene.js:401 kicked"},
{(const void*)w15529, "ride.js:22 set7"},
{(const void*)w15630, "names.js:4 all5"},
{(const void*)w15675, "garage.js:72 function"},
{(const void*)w15751, "crowd.js:227 function"},
{(const void*)w15982, "surroundlife.js:191 function"},
{(const void*)w16007, "surroundlife.js:206 function"},
{(const void*)w16077, "surround.js:79 function"},
{(const void*)w16100, "surround.js:103 function"},
{(const void*)w16136, "surround.js:141 function"},
{(const void*)w16160, "surround.js:163 function"},
{(const void*)w16227, "surround.js:246 function"},
{(const void*)w16267, "station.js:37 warm"},
{(const void*)w16353, "station.js:210 wide"},
{(const void*)w16489, "stage.js:24 setCar"},
{(const void*)w16541, "stage.js:145 function"},
{(const void*)w16650, "venue.js:150 function"},
{(const void*)w16670, "venue.js:171 glow"},
{(const void*)w16707, "tour.js:5 function"},
{(const void*)f16839, "pad.js:43 side7"}, {(const void*)w16839, "pad.js:43 side7"},
{(const void*)w16892, "story.js:56 none"},
{(const void*)w16920, "story.js:114 only"},
{(const void*)w16941, "story.js:149 log"},
{(const void*)w16978, "story.js:227 tease"},
{(const void*)w16980, "story.js:232 ask"},
{(const void*)w17086, "story.js:414 log"},
{(const void*)w17170, "career.js:88 kindsFor"},
{(const void*)w17195, "career.js:193 function"},
{(const void*)w17234, "career.js:272 score"},
{(const void*)w17244, "career.js:286 hornsFor"},
{(const void*)w17294, "career.js:456 text"},
{(const void*)f17482, "career.js:632 k"},
{(const void*)w17560, "career.js:935 line"},
{(const void*)w17594, "career.js:948 function"},
{(const void*)w17723, "careerrun.js:97 won"},
{(const void*)w17761, "shoprudy.js:65 function"},
{(const void*)w17797, "shopcar.js:6 set"},
{(const void*)w17817, "shopmarta.js:5 constructor"},
{(const void*)w17866, "shopollie.js:1 ALWAYS"},
{(const void*)w17976, "shopollie.js:108 function"},
{(const void*)w18053, "shopollie.js:187 function"},
{(const void*)w18068, "shophome.js:1 DIM"},
{(const void*)w18092, "shopdrive.js:1 HALF"},
{(const void*)w18128, "shopdrive.js:61 function"},
{(const void*)w18172, "shophome.js:32 cup"},
{(const void*)w18211, "shophome.js:94 function"},
{(const void*)w18222, "shophome.js:99 function"},
{(const void*)w18230, "shophome.js:122 talk"},
{(const void*)w18256, "shophome.js:135 function"},
{(const void*)w18282, "shophome.js:146 function"},
{(const void*)w18331, "shopshed.js:69 function"},
{(const void*)w18401, "shopshed.js:177 function"},
{(const void*)w18415, "shoppaint.js:5 on7"},
{(const void*)w18523, "shoplife.js:37 at"},
{(const void*)w18605, "shopvoice.js:60 function"},
{(const void*)w18611, "shopvoice.js:71 stop"},
{(const void*)w18629, "shopsound.js:30 function"},
{(const void*)w18750, "shop.js:107 bonnet"},
{(const void*)w18819, "shopdeal.js:34 tread2"},
{(const void*)w18858, "shopdeal.js:104 round"},
{(const void*)w18896, "shopfilm.js:21 show"},
{(const void*)w18921, "shopfilm.js:48 dateOf"},
{(const void*)w18976, "firstplaces.js:94 function"},
{(const void*)w19044, "firstevening.js:46 wake"},
{(const void*)w19073, "firstevening.js:109 table"},
{(const void*)w19115, "firstevening.js:174 function"},
{(const void*)w19196, "tin.js:104 bill"},
{(const void*)w19354, "weekcard.js:120 live"},
{(const void*)w19418, "weekcard.js:165 cousin"},
{(const void*)w19442, "weekcard.js:178 doomtruth"},
{(const void*)w19483, "storynear.js:98 moth"},
{(const void*)w19538, "storyart.js:64 over"},
{(const void*)w19555, "storyart.js:81 magnet"},
{(const void*)w19607, "storyart.js:106 function"},
{(const void*)w19635, "storyart.js:120 function"},
{(const void*)w19691, "storyart.js:150 helmet2"},
{(const void*)w19699, "storyart.js:155 live"},
{(const void*)w19820, "storyart.js:198 live"},
{(const void*)w19856, "storyart.js:212 what"},
{(const void*)w19881, "storyart.js:232 is"},
{(const void*)w19967, "careerview.js:104 function"},
{(const void*)w20039, "careerview.js:189 function"},
{(const void*)w20174, "main.js:218 ruled2"},
{(const void*)w20297, "main.js:321 function"},
{(const void*)w20303, "main.js:323 function"},
{(const void*)w20336, "main.js:355 sound"},
{(const void*)w20349, "main.js:359 main"},
{(const void*)w20382, "main.js:393 function"},
{(const void*)w20396, "main.js:412 function"},
{(const void*)w20399, "main.js:421 pick"},
{(const void*)w20471, "main.js:448 function"},
{(const void*)w20520, "makerwork.js:3 send"},
{(const void*)g20525, "makerwork.js:6 take2"}, {(const void*)w20525, "makerwork.js:6 take2"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
