#include "game.hpp"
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
// h4 9840
Value f77(double u_7535, double t0_7527, Value H6_7514, Value memo2_7520) { 
double q2_7536 = Jmin(1.2, (u_7535 / t0_7527));
return ((q2_7536 < 0.5) ? add(H6_7514, Value((((num(get(memo2_7520, NM(95), SITE(548))) - num(H6_7514)) * q2_7536) * 2.0))) : ({ Value t706 = get(memo2_7520, NM(95), SITE(549)); add(t706, Value((({ Value t705 = get(memo2_7520, NM(96), SITE(550)); (num(t705) - num(get(memo2_7520, NM(95), SITE(551)))); }) * ((q2_7536 * 2.0) - 1.0)))); }));
}
// function 10353
Value w123(const Call& c) { (void)c; Value self = c.self;  Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; const Value k_7905 = c.fn->held_()[2];   
(void)(M7_7789->v = null);
return ({ const Value t1165 = element(own8_7788, k_7905); ({ const Value t1166[] = {self, argumentsOf(c)}; invoke(t1165, NM(227), SITE(775), t1166, uint32_t(2)); }); });
}
// has9 12101
bool f203(double i_8629, Value N8_8614, Value land_8620, Value i0_8613, Value dx_8616, Value world_8621) { 
return ((less(Value(i_8629), N8_8614, 0) && less(({ const Value t2507 = land_8620; ({ const Value t2508[] = {Value((num(add(i0_8613, Value(i_8629))) * num(dx_8616)))}; invoke(t2507, NM(63), SITE(1642), t2508, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2509 = world_8621; ({ const Value t2510[] = {Value((num(add(i0_8613, Value(i_8629))) * num(dx_8616))), Value(function(w204, "", 1, {}, 2))}; invoke(t2509, NM(302), SITE(1643), t2510, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 19300
Value w342(const Call& c) { (void)c;   const Value seen2_9536 = c.fn->held_()[0];  Value q2_9723 = c[0]; 
return ({ const Value t4927 = seen2_9536; ({ const Value t4928[] = {element(q2_9723, 0.0)}; invoke(t4927, NM(57), SITE(3075), t4928, uint32_t(1)); }); });
}
// function 19384
Value w354(const Call& c) { (void)c;     Value a2_9759 = c[0]; Value b_9760 = c[1]; 
return Value((num(a2_9759) - num(b_9760)));
}
// disc 19737
Value f457(Value R3_10157, Value col_10158, Value c2_10140, Value x_10143, Value r_10144) { Globals& G = *now_; 
(void)({ const Value t5503 = col_10158; set(c2_10140, NM(25), t5503, SITE(3524)); t5503; });
(void)({ const Value t5504 = c2_10140; invoke(t5504, NM(159), SITE(3525), nullptr, uint32_t(0)); });
(void)({ const Value t5505 = c2_10140; ({ const Value t5506[] = {x_10143, r_10144, R3_10157, Value(0.0), Value(G.TAU12_683)}; invoke(t5505, NM(175), SITE(3526), t5506, uint32_t(5)); }); });
(void)({ const Value t5507 = c2_10140; invoke(t5507, NM(161), SITE(3527), nullptr, uint32_t(0)); });
return undefined;
}
// at14 24632
double f518(double k_10697, Value K_10608, Value row7_10611, double i0_10612, double j_10688, double side7_10644, double g_10625) { 
return ({ Value t6980 = get(K_10608, NM(609), SITE(4740)); (num(t6980) - (({ Value t6979 = ({ const Value t6977 = row7_10611; ({ const Value t6978[] = {Value(((i0_10612 + j_10688) + (side7_10644 * k_10697)))}; invoke(t6977, NM(53), SITE(4741), t6978, uint32_t(1)); }); }); (num(t6979) - num(get(K_10608, NM(610), SITE(4742)))); }) * g_10625)); });
}
// banana 25648
Value w571(const Call& c) { (void)c;   const Value tint4_10976 = c.fn->held_()[0]; const Value c2_10973 = c.fn->held_()[1]; const Value x_10984 = c.fn->held_()[2]; const Value y_10985 = c.fn->held_()[3];   
(void)({ const Value t7831 = ({ const Value t7830[] = {TX(354)}; call(tint4_10976, undefined, t7830, uint32_t(1)); }); set(c2_10973, NM(158), t7831, SITE(5318)); t7831; });
(void)({ const double t7832 = 0.04; set(c2_10973, NM(162), Value(t7832), SITE(5319)); t7832; });
(void)({ const Value t7833 = c2_10973; invoke(t7833, NM(159), SITE(5320), nullptr, uint32_t(0)); });
(void)({ const Value t7834 = c2_10973; ({ const Value t7835[] = {add(x_10984, Value(0.02)), add(y_10985, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7834, NM(175), SITE(5321), t7835, uint32_t(5)); }); });
(void)({ const Value t7836 = c2_10973; invoke(t7836, NM(163), SITE(5322), nullptr, uint32_t(0)); });
return undefined;
}
// ticket 25819
Value w618(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
return ({ double t8016 = (num(y_10985) - 0.02); f555(x_10984, Value(t8016), 0.08, 0.13, ({ const Value t8015[] = {TX(403)}; call(tint4_10976, undefined, t8015, uint32_t(1)); }), undefined, area5_10979); });
}
// person 28944
Value f740(Value c2_11933, Value x_11934, Value y_11935, Value m3_11936, Value o_11937) { Globals& G = *now_; if (missing(o_11937)) o_11937 = Value(object()); 
Value n3_11938 = ({ const Value t11701 = get(o_11937, NM(844), SITE(7501)); !t11701.none() ? t11701 : ({ const Value t11700[] = {o_11937}; call(G.own2_963, undefined, t11700, uint32_t(1)); }); }); bool going2_11939 = ({ Value t11702 = get(o_11937, NM(111), SITE(7502)); !equal(t11702, ({ 0.0; undefined; })); }); Value has9_11940 = (({ Value t11705 = get(o_11937, NM(57), SITE(7505)); isIn(t11705, G.HAS_962); }) ? ({ Value t11703 = G.HAS_962; element(t11703, get(o_11937, NM(57), SITE(7503))); }) : ({ const Value t11704 = get(o_11937, NM(57), SITE(7504)); truthy(t11704) ? t11704 : ({ 0.0; undefined; }); })); Value q2_11941 = ({ Obj* t11706 = object(4); copyInto(t11706, o_11937); t11706->put(NM(57), has9_11940); t11706->put(NM(147), ((equal(get(o_11937, NM(57), SITE(7507)), TX(72)) || equal(get(o_11937, NM(57), SITE(7508)), TX(619))) ? ({ const Value t11707 = get(o_11937, NM(147), SITE(7506)); truthy(t11707) ? t11707 : TX(618); }) : ({ 0.0; undefined; }))); t11706->put(NM(123), ({ Value t11709 = ({ const Value t11708 = get(o_11937, NM(123), SITE(7509)); truthy(t11708) ? t11708 : Value(0.0); }); add(t11709, Value((num(n3_11938) * 0.37))); })); Value{t11706}; });
if ((equal(get(o_11937, NM(113), SITE(7510)), TX(62)) || going2_11939)) {
(void)({ const Value t11710 = TX(61); set(q2_11941, NM(113), t11710, SITE(7511)); t11710; });
} else {
if ((!truthy(get(o_11937, NM(113), SITE(7512))) || equal(get(o_11937, NM(113), SITE(7513)), TX(61)))) {
(void)({ const Value t11713 = (equal(get(o_11937, NM(57), SITE(7519)), TX(624)) ? TX(620) : (equal(get(o_11937, NM(57), SITE(7518)), TX(623)) ? TX(621) : (equal(get(o_11937, NM(57), SITE(7517)), TX(315)) ? TX(622) : (truthy(({ const Value t11712 = get(o_11937, NM(57), SITE(7515)); truthy(t11712) ? t11712 : get(o_11937, NM(148), SITE(7516)); })) ? TX(61) : ({ Value t11711 = G.IDLE_961; element(t11711, Jmod(num(n3_11938), num(lengthOf(G.IDLE_961, SITE(7514))))); }))))); set(q2_11941, NM(113), t11713, SITE(7520)); t11713; });
} else {
if ((equal(get(o_11937, NM(113), SITE(7521)), TX(625)) && equal(get(o_11937, NM(57), SITE(7522)), TX(626)))) {
(void)({ const Value t11714 = TX(627); set(q2_11941, NM(113), t11714, SITE(7523)); t11714; });
}
}
}
if (truthy(get(o_11937, NM(845), SITE(7524)))) {
(void)({ const Value t11716 = ({ const Value t11715 = listed({Value(0.08), Value(0.37)}); set(q2_11941, NM(640), t11715, SITE(7525)); t11715; }); set(q2_11941, NM(639), t11716, SITE(7526)); t11716; });
} else {
if (truthy(get(o_11937, NM(148), SITE(7527)))) {
(void)({ const Value t11717 = listed({Value(0.2), Value((-0.15))}); set(q2_11941, NM(639), t11717, SITE(7528)); t11717; });
} else {
if (truthy(get(o_11937, NM(198), SITE(7529)))) {
(void)({ const Value t11718 = listed({Value(0.48), Value((-0.12))}); set(q2_11941, NM(639), t11718, SITE(7530)); t11718; });
} else {
if (equal(get(o_11937, NM(57), SITE(7531)), TX(628))) {
(void)({ const Value t11719 = listed({Value(0.28), Value(0.2)}); set(q2_11941, NM(639), t11719, SITE(7532)); t11719; });
} else {
if ((equal(get(o_11937, NM(57), SITE(7533)), TX(315)) && going2_11939)) {
(void)({ const Value t11720 = listed({Value(0.3), Value(0.14)}); set(q2_11941, NM(639), t11720, SITE(7534)); t11720; });
}
}
}
}
}
(void)f523(c2_11933, x_11934, y_11935, m3_11936, q2_11941);
return undefined;
}
Value w740(const Call& c) { (void)c;  return Value(f740(c[0], c[1], c[2], c[3], c[4])); }
// function 31110
Value w884(const Call& c) { (void)c;     Value v_12781 = c[0]; 
return Value((num(v_12781) * 0.82));
}
// function 31706
Value w949(const Call& c) { (void)c;   const Value S37_12958 = c.fn->held_()[0];  Value a2_12966 = c[0]; Value i_12967 = c[1]; 
return ({ const Value t14581 = a2_12966; ({ const Value t14582[] = {add(Value((num(get(S37_12958, NM(7), SITE(9261))) - 1.0)), i_12967), get(S37_12958, NM(108), SITE(9262))}; invoke(t14581, NM(916), SITE(9263), t14582, uint32_t(2)); }); });
}
// function 31707
Value w950(const Call& c) { (void)c;   const Value L3_12959 = c.fn->held_()[0];  Value a2_12968 = c[0]; Value i_12969 = c[1]; 
(void)({ const double t14583 = 1.0; set(a2_12968, NM(114), Value(t14583), SITE(9264)); t14583; });
(void)({ const Value t14585 = ({ const Value t14584 = element(element(L3_12959, i_12969), 1.0); set(a2_12968, NM(458), t14584, SITE(9265)); t14584; }); set(a2_12968, NM(113), t14585, SITE(9266)); t14585; });
return undefined;
}
// function 31912
static Sleeper g981(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13027 = c[0]; 
(void)(co_await Each{({ const Value t15005 = ({ const Value t15004[] = {TX(997), made(SHAPE(115), {(equal(get(get(S37_13027, NM(937), SITE(9551)), NM(78), SITE(9552)), TX(35)) ? listed({TX(999)}) : listed({TX(1000)}))})}; call(G.roofBird_1101, undefined, t15004, uint32_t(2)); }); ({ const Value t15006[] = {S37_13027}; call(t15005, undefined, t15006, uint32_t(1)); }); })});
co_return undefined;
}
Value w981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32244
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13148 = c[0]; 
(void)({ const bool t15696 = true; set(S37_13148, NM(299), Value(t15696), SITE(10045)); t15696; });
Value o_13149 = ({ const Value t15697 = S37_13148; ({ const Value t15698[] = {({ Obj* t15699 = object(3); copyInto(t15699, ({ const Value t15700 = S37_13148; ({ const Value t15701[] = {TX(672)}; invoke(t15700, NM(907), SITE(10046), t15701, uint32_t(1)); }); })); t15699->put(NM(143), Value(6.0)); t15699->put(NM(144), TX(71)); Value{t15699}; }), TX(12)}; invoke(t15697, NM(918), SITE(10047), t15698, uint32_t(2)); }); }); Value e_13150 = ({ const Value t15702 = S37_13148; ({ const Value t15703[] = {TX(1041), null, made(SHAPE(209), {Value((num(get(o_13149, NM(7), SITE(10048))) - 3.5)), add(get(S37_13148, NM(108), SITE(10049)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t15702, NM(919), SITE(10050), t15703, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15704 = S37_13148; ({ const Value t15705[] = {({ const Value t15706 = o_13149; ({ const Value t15707[] = {add(get(S37_13148, NM(7), SITE(10051)), Value(1.0)), get(S37_13148, NM(108), SITE(10052)), made(SHAPE(181), {Value(0.9)})}; invoke(t15706, NM(916), SITE(10053), t15707, uint32_t(3)); }); }), ({ const Value t15708 = e_13150; ({ const Value t15709[] = {Value((num(get(S37_13148, NM(7), SITE(10054))) - 2.4)), add(get(S37_13148, NM(108), SITE(10055)), Value(0.1)), made(SHAPE(181), {Value(0.9)})}; invoke(t15708, NM(916), SITE(10056), t15709, uint32_t(3)); }); })}; invoke(t15704, NM(270), SITE(10057), t15705, uint32_t(2)); }); })});
Value k_13151 = ({ const Value t15710 = S37_13148; ({ const Value t15711[] = {TX(721), TX(9)}; invoke(t15710, NM(918), SITE(10058), t15711, uint32_t(2)); }); });
(void)({ const Value t15712 = TX(1036); set(k_13151, NM(57), t15712, SITE(10059)); t15712; });
(void)(co_await Each{({ const Value t15713 = k_13151; ({ const Value t15714[] = {add(get(S37_13148, NM(7), SITE(10060)), Value(2.0)), get(S37_13148, NM(108), SITE(10061))}; invoke(t15713, NM(916), SITE(10062), t15714, uint32_t(2)); }); })});
(void)({ const Value t15715 = S37_13148; ({ const Value t15716[] = {TX(1041), Value((-12.0)), e_13150}; invoke(t15715, NM(900), SITE(10063), t15716, uint32_t(3)); }); });
(void)({ const double t15717 = 0.6; set(e_13150, NM(758), Value(t15717), SITE(10064)); t15717; });
(void)(co_await Each{({ const Value t15718 = S37_13148; ({ const Value t15719[] = {({ const Value t15720 = k_13151; ({ const Value t15721[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15720, NM(920), SITE(10065), t15721, uint32_t(3)); }); }), ({ const Value t15722 = o_13149; ({ const Value t15723[] = {TX(816), Value(3.0)}; invoke(t15722, NM(920), SITE(10066), t15723, uint32_t(2)); }); })}; invoke(t15718, NM(270), SITE(10067), t15719, uint32_t(2)); }); })});
(void)({ const Value t15724 = ({ 0.0; undefined; }); set(k_13151, NM(57), t15724, SITE(10068)); t15724; });
(void)({ const double t15725 = 0.0; set(e_13150, NM(758), Value(t15725), SITE(10069)); t15725; });
(void)({ const Value t15726 = S37_13148; ({ const Value t15727[] = {TX(958), Value((-18.0)), k_13151}; invoke(t15726, NM(900), SITE(10070), t15727, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15728 = k_13151; ({ const Value t15729[] = {TX(950), Value(2.0)}; invoke(t15728, NM(920), SITE(10071), t15729, uint32_t(2)); }); })});
(void)({ const Value t15730 = S37_13148; ({ const Value t15731[] = {({ const Value t15732 = k_13151; ({ const Value t15733[] = {Value(1.0)}; invoke(t15732, NM(922), SITE(10072), t15733, uint32_t(1)); }); })}; invoke(t15730, NM(317), SITE(10073), t15731, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15734 = S37_13148; ({ const Value t15735[] = {({ const Value t15736 = o_13149; ({ const Value t15737[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15736, NM(922), SITE(10074), t15737, uint32_t(2)); }); }), ({ const Value t15738 = Value(function(w1042, "", 0, {e_13150, S37_13148}, 0)); call(t15738, undefined, nullptr, uint32_t(0)); })}; invoke(t15734, NM(270), SITE(10075), t15735, uint32_t(2)); }); })});
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32298
Value w1049(const Call& c) { (void)c;     Value a2_13166 = c[0]; 
return ({ const Value t15828 = a2_13166; ({ const Value t15829[] = {Value(1.0)}; invoke(t15828, NM(922), SITE(10137), t15829, uint32_t(1)); }); });
}
// when 34005
Value w1254(const Call& c) { (void)c;     Value N8_13632 = c[0]; Value P15_13633 = c[1]; 
return Value(true);
}
// function 34051
static Sleeper g1259(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13648 = c[0]; 
Value n3_13649 = ({ const Value t19478 = S37_13648; ({ const Value t19479[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t19478, NM(917), SITE(12583), t19479, uint32_t(3)); }); }); Value l_13650 = ({ const Value t19480 = global(NM(154), SITE(12584)); ({ const Value t19481[] = {made(SHAPE(11), {n3_13649}), Value(function(w1260, "", 2, {S37_13648}, 2))}; invoke(t19480, NM(100), SITE(12585), t19481, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19482 = S37_13648; ({ Arr* t19483 = array(1); spread(t19483, ({ const Value t19484 = l_13650; ({ const Value t19485[] = {Value(function(w1261, "", 2, {l_13650, S37_13648}, 2))}; invoke(t19484, NM(16), SITE(12586), t19485, uint32_t(1)); }); })); const Value t19483r = invoke(t19482, NM(270), SITE(12587), t19483->a, uint32_t(t19483->n)); keep(t19483); t19483r; }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34162
Value w1279(const Call& c) { (void)c;   const Value p_13694 = c.fn->held_()[0];  Value a2_13695 = c[0]; Value i_13696 = c[1]; 
return ({ const Value t19767 = a2_13695; ({ const Value t19768[] = {p_13694, Value((3.6 + (num(i_13696) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t19767, NM(920), SITE(12761), t19768, uint32_t(3)); }); });
}
// function 34796
Value w1344(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13909 = c[0]; Value i_13910 = c[1]; 
return ({ const Value t21116 = a2_13909; ({ const Value t21117[] = {Value(({ double t21118 = G.BOARD_1086; (t21118 + (truthy(i_13910) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1119}; invoke(t21116, NM(916), SITE(13641), t21117, uint32_t(3)); }); });
}
// function 40089
Value w1521(const Call& c) { (void)c;   const Value f3_14654 = c.fn->held_()[0];  Value L3_14655 = c[0]; 
return made(SHAPE(287), {(({ Value t24268 = element(element(L3_14655, 0.0), 0.0); less(t24268, element(element(L3_14655, (num(lengthOf(L3_14655, SITE(16010))) - 1.0)), 0.0), 1); }) ? ({ const Value t24267 = ({ Arr* t24266 = array(1); spread(t24266, L3_14655); Value{t24266}; }); invoke(t24267, NM(201), SITE(16009), nullptr, uint32_t(0)); }) : L3_14655), get(f3_14654, NM(135), SITE(16011)), get(f3_14654, NM(1023), SITE(16012))});
}
// function 40943
Value w1538(const Call& c) { (void)c;   const Value key7_14816 = c.fn->held_()[0];  Value q2_14821 = c[0]; 
return Value(equal(get(q2_14821, NM(193), SITE(16114)), key7_14816));
}
// kits 45089
Value f1662(Value L3_15748, Value lv_15569, bool tiny_15580, Value o_15561, double fin2_15571, double fin_15570, bool bare6_15572, double W8_15581, Value ink_15575, Value ctx_15556, Value P14_15573, Value fill_15576, Value base10_15584, Value d_15563, Value tone3_15574, Value p_15564, Value inked2_15611, double u_15582, Value grey_15595, Value edge5_15589, Value sun_15578, Value lum2_15577, Value topL_15587, Value footL_15588, Value rgb10_15594, Value night11_15609) { Globals& G = *now_; 
if (!truthy(L3_15748)) {
return undefined;
}
for (Walk t26543(L3_15748); t26543.next();) { Value q2_15749 = t26543.now();
{
if (truthy(({ const Value t26547 = ({ const bool t26545 = less(get(q2_15749, NM(1113), SITE(17536)), lv_15569, 1); t26545 ? Value(t26545) : ({ const bool t26544 = tiny_15580; !t26544 ? Value(t26544) : get(q2_15749, NM(1113), SITE(17537)); }); }); truthy(t26547) ? t26547 : ({ const Value t26546 = get(o_15561, NM(1114), SITE(17538)); !truthy(t26546) ? t26546 : get(q2_15749, NM(414), SITE(17539)); }); }))) {
continue;
}
double al_15750 = (equal(get(q2_15749, NM(1113), SITE(17541)), Value(2.0)) ? fin2_15571 : (truthy(get(q2_15749, NM(1113), SITE(17540))) ? fin_15570 : 1.0));
if ((al_15750 <= 0.0)) {
continue;
}
if (bare6_15572) {
{
(void)f1635(Value((W8_15581 * 0.8)), Value(0.8), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26548 = ink_15575; set(ctx_15556, NM(158), t26548, SITE(17542)); t26548; });
(void)({ const Value t26549 = ctx_15556; ({ const Value t26550[] = {get(q2_15749, NM(221), SITE(17543))}; invoke(t26549, NM(163), SITE(17544), t26550, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_15749, NM(4), SITE(17545)))) {
{
if (!truthy(P14_15573)) {
{
if (!truthy(({ const Value t26551 = regex(TX(1522), ""); ({ const Value t26552[] = {get(q2_15749, NM(1081), SITE(17546))}; invoke(t26551, NM(210), SITE(17547), t26552, uint32_t(1)); }); }))) {
(void)f1636(get(q2_15749, NM(221), SITE(17548)), fill_15576, Value((W8_15581 * 0.7)), Value((0.6 * al_15750)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582);
}
continue;
}
}
if (equal(get(q2_15749, NM(1081), SITE(17549)), TX(1440))) {
{
(void)f1651(get(q2_15749, NM(221), SITE(17550)), (W8_15581 * 0.8), (0.9 * al_15750), undefined, P14_15573, fill_15576, base10_15584, ctx_15556, o_15561, lv_15569, d_15563, edge5_15589, grey_15595, ink_15575, u_15582, sun_15578, lum2_15577, topL_15587, footL_15588, rgb10_15594);
continue;
}
}
if (equal(get(q2_15749, NM(1081), SITE(17551)), TX(1354))) {
{
(void)({ const double t26553 = (num(base10_15584) * al_15750); set(ctx_15556, NM(45), Value(t26553), SITE(17552)); t26553; });
(void)({ const Value t26554 = TX(1523); set(ctx_15556, NM(25), t26554, SITE(17553)); t26554; });
(void)({ const Value t26555 = ctx_15556; ({ const Value t26556[] = {get(q2_15749, NM(221), SITE(17554))}; invoke(t26555, NM(161), SITE(17555), t26556, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t26558 = ({ const bool t26557 = equal(element(get(q2_15749, NM(1081), SITE(17556)), 0.0), TX(1524)); !t26557 ? Value(t26557) : get(o_15561, NM(1032), SITE(17557)); }); !truthy(t26558) ? t26558 : get(d_15563, NM(271), SITE(17558)); }))) {
{
(void)({ const Value t26559 = ctx_15556; invoke(t26559, NM(31), SITE(17559), nullptr, uint32_t(0)); });
(void)({ const Value t26560 = base10_15584; set(ctx_15556, NM(45), t26560, SITE(17560)); t26560; });
(void)({ const Value t26564 = ({ const Value t26561[] = {({ const Value t26562 = get(q2_15749, NM(1081), SITE(17561)); ({ const Value t26563[] = {Value(1.0)}; invoke(t26562, NM(211), SITE(17562), t26563, uint32_t(1)); }); })}; call(tone3_15574, undefined, t26561, uint32_t(1)); }); set(ctx_15556, NM(25), t26564, SITE(17563)); t26564; });
(void)({ const Value t26565 = ctx_15556; ({ const Value t26566[] = {get(q2_15749, NM(221), SITE(17564))}; invoke(t26565, NM(161), SITE(17565), t26566, uint32_t(1)); }); });
(void)({ const Value t26567 = ctx_15556; ({ const Value t26568[] = {get(q2_15749, NM(221), SITE(17566))}; invoke(t26567, NM(290), SITE(17567), t26568, uint32_t(1)); }); });
Value m3_15755 = ({ Value t26569 = get(p_15564, NM(922), SITE(17568)); f1548(t26569, d_15563, Jmin(3.0, (1500.0 / num(get(d_15563, NM(58), SITE(17569))))), undefined, MISSING); });
if (truthy(m3_15755)) {
(void)f1647(m3_15755, 1.0, ctx_15556, base10_15584, o_15561, P14_15573, sun_15578, lum2_15577);
}
(void)({ const Value t26570 = ctx_15556; invoke(t26570, NM(38), SITE(17570), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_15749, NM(1081), SITE(17571)), 0.0), TX(1524))) {
{
(void)({ Value t26574 = get(q2_15749, NM(221), SITE(17572)); f1651(t26574, (W8_15581 * 0.5), (0.35 * al_15750), ({ const Value t26571[] = {({ const Value t26572 = get(q2_15749, NM(1081), SITE(17573)); ({ const Value t26573[] = {Value(1.0)}; invoke(t26572, NM(211), SITE(17574), t26573, uint32_t(1)); }); })}; call(tone3_15574, undefined, t26571, uint32_t(1)); }), P14_15573, fill_15576, base10_15584, ctx_15556, o_15561, lv_15569, d_15563, edge5_15589, grey_15595, ink_15575, u_15582, sun_15578, lum2_15577, topL_15587, footL_15588, rgb10_15594); });
continue;
}
}
if (equal(get(q2_15749, NM(1081), SITE(17575)), TX(1525))) {
{
if (truthy(get(P14_15573, NM(450), SITE(17576)))) {
(void)({ Value t26576 = get(q2_15749, NM(221), SITE(17577)); f1651(t26576, (W8_15581 * 0.8), (0.9 * al_15750), ({ const Value t26575[] = {get(P14_15573, NM(450), SITE(17578))}; call(tone3_15574, undefined, t26575, uint32_t(1)); }), P14_15573, fill_15576, base10_15584, ctx_15556, o_15561, lv_15569, d_15563, edge5_15589, grey_15595, ink_15575, u_15582, sun_15578, lum2_15577, topL_15587, footL_15588, rgb10_15594); });
}
continue;
}
}
if (equal(get(q2_15749, NM(1081), SITE(17579)), TX(1526))) {
{
(void)({ Value t26579 = get(q2_15749, NM(221), SITE(17580)); f1651(t26579, (W8_15581 * 0.8), (0.9 * al_15750), ({ const Value t26577[] = {({ const Value t26578 = get(P14_15573, NM(1054), SITE(17581)); truthy(t26578) ? t26578 : TX(217); })}; call(tone3_15574, undefined, t26577, uint32_t(1)); }), P14_15573, fill_15576, base10_15584, ctx_15556, o_15561, lv_15569, d_15563, edge5_15589, grey_15595, ink_15575, u_15582, sun_15578, lum2_15577, topL_15587, footL_15588, rgb10_15594); });
continue;
}
}
(void)({ const double t26581 = ({ double t26580 = (num(base10_15584) * al_15750); (t26580 * (equal(get(q2_15749, NM(1081), SITE(17582)), TX(1527)) ? 0.62 : 1.0)); }); set(ctx_15556, NM(45), Value(t26581), SITE(17583)); t26581; });
(void)({ const Value t26582 = f1660(get(q2_15749, NM(1081), SITE(17584)), q2_15749, night11_15609, ctx_15556, tone3_15574); set(ctx_15556, NM(25), t26582, SITE(17585)); t26582; });
(void)({ const Value t26583 = ctx_15556; ({ const Value t26584[] = {get(q2_15749, NM(221), SITE(17586))}; invoke(t26583, NM(161), SITE(17587), t26584, uint32_t(1)); }); });
(void)({ double t26585 = (W8_15581 * (equal(get(q2_15749, NM(1113), SITE(17588)), Value(2.0)) ? 0.5 : 0.65)); f1635(Value(t26585), Value(((equal(get(q2_15749, NM(1113), SITE(17589)), Value(2.0)) ? 0.6 : 0.8) * al_15750)), u_15582, ctx_15556, base10_15584); });
(void)({ const Value t26588 = (truthy(({ const Value t26586 = regex(TX(1529), ""); ({ const Value t26587[] = {get(q2_15749, NM(1081), SITE(17590))}; invoke(t26586, NM(210), SITE(17591), t26587, uint32_t(1)); }); })) ? inked2_15611 : TX(1528)); set(ctx_15556, NM(158), t26588, SITE(17592)); t26588; });
(void)({ const Value t26589 = ctx_15556; ({ const Value t26590[] = {get(q2_15749, NM(221), SITE(17593))}; invoke(t26589, NM(163), SITE(17594), t26590, uint32_t(1)); }); });
continue;
}
}
double px4_15751 = (num(get(q2_15749, NM(4), SITE(17595))) * u_15582); Value dark5_15752 = ({ const Value t26591 = regex(TX(1529), ""); ({ const Value t26592[] = {get(q2_15749, NM(1081), SITE(17596))}; invoke(t26591, NM(210), SITE(17597), t26592, uint32_t(1)); }); }); Value T4_15753 = ({ const Value t26602 = ({ Value t26594; t26594 = ({ const Value t26596 = ({ Value t26595 = G.STUFF_1297; element(t26595, get(q2_15749, NM(1081), SITE(17598))); }); if (t26596.none()) goto L26593; element(t26596, 1.0); }); L26593: t26594; }); truthy(t26602) ? t26602 : (equal(get(q2_15749, NM(1081), SITE(17605)), TX(1440)) ? (truthy(P14_15573) ? listed({({ const Value t26597[] = {get(P14_15573, NM(128), SITE(17599)), TX(1492), Value(0.55)}; call(G.mix5_1316, undefined, t26597, uint32_t(3)); }), ({ const Value t26598[] = {get(P14_15573, NM(128), SITE(17600)), TX(1492), Value(0.12)}; call(G.mix5_1316, undefined, t26598, uint32_t(3)); }), ({ const Value t26599[] = {get(P14_15573, NM(128), SITE(17601)), TX(265), Value(0.4)}; call(G.mix5_1316, undefined, t26599, uint32_t(3)); })}) : null) : listed({({ const Value t26600[] = {get(q2_15749, NM(1081), SITE(17602)), TX(1492), Value(0.5)}; call(G.mix5_1316, undefined, t26600, uint32_t(3)); }), get(q2_15749, NM(1081), SITE(17603)), ({ const Value t26601[] = {get(q2_15749, NM(1081), SITE(17604)), TX(265), Value(0.45)}; call(G.mix5_1316, undefined, t26601, uint32_t(3)); })})); });
(void)({ const Value t26603 = (truthy(get(q2_15749, NM(15), SITE(17606))) ? TX(82) : TX(666)); set(ctx_15556, NM(157), t26603, SITE(17607)); t26603; });
(void)({ const double t26604 = (num(base10_15584) * al_15750); set(ctx_15556, NM(45), Value(t26604), SITE(17608)); t26604; });
if (!truthy(P14_15573)) {
{
if ((px4_15751 > 2.2)) {
{
(void)({ const Value t26605 = ink_15575; set(ctx_15556, NM(158), t26605, SITE(17609)); t26605; });
(void)({ const Value t26606 = get(q2_15749, NM(4), SITE(17610)); set(ctx_15556, NM(162), t26606, SITE(17611)); t26606; });
(void)({ const Value t26607 = ctx_15556; ({ const Value t26608[] = {get(q2_15749, NM(221), SITE(17612))}; invoke(t26607, NM(163), SITE(17613), t26608, uint32_t(1)); }); });
(void)({ const Value t26609 = fill_15576; set(ctx_15556, NM(158), t26609, SITE(17614)); t26609; });
(void)({ const double t26610 = (num(get(q2_15749, NM(4), SITE(17615))) - (1.2 / u_15582)); set(ctx_15556, NM(162), Value(t26610), SITE(17616)); t26610; });
(void)({ const Value t26611 = ctx_15556; ({ const Value t26612[] = {get(q2_15749, NM(221), SITE(17617))}; invoke(t26611, NM(163), SITE(17618), t26612, uint32_t(1)); }); });
}
} else {
{
(void)f1635(Value(0.8), Value((0.6 * al_15750)), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26613 = ink_15575; set(ctx_15556, NM(158), t26613, SITE(17619)); t26613; });
(void)({ const Value t26614 = ctx_15556; ({ const Value t26615[] = {get(q2_15749, NM(221), SITE(17620))}; invoke(t26614, NM(163), SITE(17621), t26615, uint32_t(1)); }); });
}
}
(void)({ const Value t26616 = TX(82); set(ctx_15556, NM(157), t26616, SITE(17622)); t26616; });
continue;
}
}
if ((px4_15751 < 1.7)) {
{
(void)({ const Value t26618 = ({ const Value t26617[] = {element(T4_15753, 1.0)}; call(tone3_15574, undefined, t26617, uint32_t(1)); }); set(ctx_15556, NM(158), t26618, SITE(17623)); t26618; });
(void)({ const double t26619 = Jmax(num(get(q2_15749, NM(4), SITE(17624))), (0.55 / u_15582)); set(ctx_15556, NM(162), Value(t26619), SITE(17625)); t26619; });
(void)({ const Value t26620 = ctx_15556; ({ const Value t26621[] = {get(q2_15749, NM(221), SITE(17626))}; invoke(t26620, NM(163), SITE(17627), t26621, uint32_t(1)); }); });
(void)({ const Value t26622 = TX(82); set(ctx_15556, NM(157), t26622, SITE(17628)); t26622; });
continue;
}
}
(void)({ const Value t26624 = (truthy(dark5_15752) ? inked2_15611 : ({ const Value t26623[] = {TX(1490)}; call(tone3_15574, undefined, t26623, uint32_t(1)); })); set(ctx_15556, NM(158), t26624, SITE(17629)); t26624; });
(void)({ const Value t26625 = add(get(q2_15749, NM(4), SITE(17630)), Value(Jmin(0.5, (0.9 / u_15582)))); set(ctx_15556, NM(162), t26625, SITE(17631)); t26625; });
(void)({ const Value t26626 = ctx_15556; ({ const Value t26627[] = {get(q2_15749, NM(221), SITE(17632))}; invoke(t26626, NM(163), SITE(17633), t26627, uint32_t(1)); }); });
(void)({ const Value t26629 = ({ const Value t26628[] = {element(T4_15753, 0.0)}; call(tone3_15574, undefined, t26628, uint32_t(1)); }); set(ctx_15556, NM(158), t26629, SITE(17634)); t26629; });
(void)({ const Value t26630 = get(q2_15749, NM(4), SITE(17635)); set(ctx_15556, NM(162), t26630, SITE(17636)); t26630; });
(void)({ const Value t26631 = ctx_15556; ({ const Value t26632[] = {get(q2_15749, NM(221), SITE(17637))}; invoke(t26631, NM(163), SITE(17638), t26632, uint32_t(1)); }); });
double h4_15754 = (num(get(q2_15749, NM(4), SITE(17639))) * 0.13);
(void)({ const Value t26633 = ctx_15556; invoke(t26633, NM(31), SITE(17640), nullptr, uint32_t(0)); });
(void)({ const Value t26634 = ctx_15556; ({ const Value t26635[] = {Value((num(element(get(q2_15749, NM(115), SITE(17641)), 0.0)) * h4_15754)), Value((num(element(get(q2_15749, NM(115), SITE(17642)), 1.0)) * h4_15754))}; invoke(t26634, NM(180), SITE(17643), t26635, uint32_t(2)); }); });
(void)({ const Value t26637 = ({ const Value t26636[] = {element(T4_15753, 1.0)}; call(tone3_15574, undefined, t26636, uint32_t(1)); }); set(ctx_15556, NM(158), t26637, SITE(17644)); t26637; });
(void)({ const double t26638 = (num(get(q2_15749, NM(4), SITE(17645))) * 0.66); set(ctx_15556, NM(162), Value(t26638), SITE(17646)); t26638; });
(void)({ const Value t26639 = ctx_15556; ({ const Value t26640[] = {get(q2_15749, NM(221), SITE(17647))}; invoke(t26639, NM(163), SITE(17648), t26640, uint32_t(1)); }); });
if ((px4_15751 > 3.0)) {
{
(void)({ const Value t26641 = ctx_15556; ({ const Value t26642[] = {Value(((num(element(get(q2_15749, NM(115), SITE(17649)), 0.0)) * h4_15754) * 0.7)), Value(((num(element(get(q2_15749, NM(115), SITE(17650)), 1.0)) * h4_15754) * 0.7))}; invoke(t26641, NM(180), SITE(17651), t26642, uint32_t(2)); }); });
(void)({ const Value t26644 = ({ const Value t26643[] = {element(T4_15753, 2.0)}; call(tone3_15574, undefined, t26643, uint32_t(1)); }); set(ctx_15556, NM(158), t26644, SITE(17652)); t26644; });
(void)({ const double t26645 = (num(get(q2_15749, NM(4), SITE(17653))) * 0.24); set(ctx_15556, NM(162), Value(t26645), SITE(17654)); t26645; });
(void)({ const Value t26646 = ctx_15556; ({ const Value t26647[] = {get(q2_15749, NM(221), SITE(17655))}; invoke(t26646, NM(163), SITE(17656), t26647, uint32_t(1)); }); });
}
}
(void)({ const Value t26648 = ctx_15556; invoke(t26648, NM(38), SITE(17657), nullptr, uint32_t(0)); });
(void)({ const Value t26649 = TX(82); set(ctx_15556, NM(157), t26649, SITE(17658)); t26649; });
}
}
return undefined;
}
// halo 48356
Value f1738(Value K_16762, double a2_16763) { Globals& G = *now_; 
const Value t28847 = K_16762; needObject(t28847); Value c2_16764 = get(t28847, NM(128), SITE(18830)); Value css12_16765 = get(t28847, NM(233), SITE(18831)); Value L3_16766 = get(t28847, NM(171), SITE(18832)); Value yh_16767 = get(t28847, NM(609), SITE(18833)); Value f3_16768 = get(t28847, NM(181), SITE(18834)); Value sunX_16769 = get(t28847, NM(617), SITE(18835)); Value sunEl_16770 = get(t28847, NM(323), SITE(18836)); Value sky2_16771 = get(t28847, NM(321), SITE(18837)); Value w_16772 = get(t28847, NM(4), SITE(18838)); Value box10_16773 = get(t28847, NM(82), SITE(18839)); double on13_16774 = ({ double t28852 = ({ double t28850 = (a2_16763 * num(({ const Value t28848[] = {sunEl_16770, Value(2.0), Value(9.0)}; call(G.ease_223, undefined, t28848, uint32_t(3)); }))); (t28850 * (1.0 - num(({ const Value t28849[] = {sunEl_16770, Value(50.0), Value(62.0)}; call(G.ease_223, undefined, t28849, uint32_t(3)); })))); }); (t28852 * (1.0 - (0.4 * num(({ const Value t28851[] = {get(get(K_16762, NM(120), SITE(18840)), NM(186), SITE(18841)), Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t28851, uint32_t(3)); }))))); });
if ((on13_16774 < 0.02)) {
return undefined;
}
double Y_16775 = (num(yh_16767) - (num(f3_16768) * std::tan(Jmin(1.2, num(get(get(sky2_16771, NM(262), SITE(18842)), NM(324), SITE(18843))))))); double R3_16776 = ({ double t28853 = (num(f3_16768) * std::tan((22.0 * G.RAD4_1413))); (t28853 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_16771, NM(262), SITE(18844)), NM(324), SITE(18845))))))); });
if (((({ Value t28854 = add(sunX_16769, Value((R3_16776 * 1.2))); less(t28854, get(box10_16773, NM(7), SITE(18846)), 0); }) || ({ double t28855 = (num(sunX_16769) - (R3_16776 * 1.2)); less(Value(t28855), add(get(box10_16773, NM(7), SITE(18847)), w_16772), 1); })) || less(Value((Y_16775 + (R3_16776 * 1.2))), get(box10_16773, NM(8), SITE(18848)), 0))) {
return undefined;
}
Value g_16777 = ({ const Value t28856 = c2_16764; ({ const Value t28857[] = {sunX_16769, Value(Y_16775), Value((R3_16776 * 0.62)), sunX_16769, Value(Y_16775), Value((R3_16776 * 1.3))}; invoke(t28856, NM(42), SITE(18849), t28857, uint32_t(6)); }); }); Value q2_16778 = ({ const Value t28858 = K_16762; ({ const Value t28859[] = {({ const Value t28860 = L3_16766; ({ const Value t28861[] = {Value(0.0), Value(25.0)}; invoke(t28860, NM(321), SITE(18850), t28861, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t28858, NM(234), SITE(18851), t28859, uint32_t(3)); }); });
for (Walk t28862(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t28864 = K_16762; ({ const Value t28865[] = {q2_16778, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t28864, NM(234), SITE(18852), t28865, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_16778, Value(0.24)}), listed({Value(0.68), q2_16778, Value(0.11)}), listed({Value(1.0), q2_16778, Value(0.0)})})); t28862.next();) { const Value t28863 = listOf(t28862.now()); Value u_16779 = element(t28863, 0.0); Value col_16780 = element(t28863, 1.0); Value v_16781 = element(t28863, 2.0);
(void)({ const Value t28866 = g_16777; ({ const Value t28867[] = {u_16779, ({ const Value t28868[] = {col_16780, Value((num(v_16781) * on13_16774))}; call(css12_16765, undefined, t28868, uint32_t(2)); })}; invoke(t28866, NM(43), SITE(18853), t28867, uint32_t(2)); }); });
}
(void)({ const Value t28869 = g_16777; set(c2_16764, NM(25), t28869, SITE(18854)); t28869; });
(void)({ const Value t28870 = c2_16764; invoke(t28870, NM(159), SITE(18855), nullptr, uint32_t(0)); });
(void)({ const Value t28871 = c2_16764; ({ const Value t28872[] = {sunX_16769, Value(Y_16775), Value((R3_16776 * 1.3)), Value(0.0), Value(G.TAU25_1412)}; invoke(t28871, NM(175), SITE(18856), t28872, uint32_t(5)); }); });
(void)({ const Value t28873 = c2_16764; ({ const Value t28874[] = {sunX_16769, Value(Y_16775), Value((R3_16776 * 0.62)), Value(G.TAU25_1412), Value(0.0), Value(true)}; invoke(t28873, NM(175), SITE(18857), t28874, uint32_t(6)); }); });
(void)({ const Value t28875 = c2_16764; invoke(t28875, NM(161), SITE(18858), nullptr, uint32_t(0)); });
return undefined;
}
// one8 53342
Value f1926(Value X02_17937, Value X12_17938, Value z0_17939, Value z1_17940, Value c2_17928, Value PX_17929, Value PY_17930, Value H6_17935) { 
(void)({ const Value t30914 = c2_17928; ({ const Value t30915[] = {({ const Value t30916[] = {X02_17937, z0_17939}; call(PX_17929, undefined, t30916, uint32_t(2)); }), ({ const Value t30917[] = {({ const Value t30918[] = {X02_17937}; call(H6_17935, undefined, t30918, uint32_t(1)); }), z0_17939}; call(PY_17930, undefined, t30917, uint32_t(2)); })}; invoke(t30914, NM(166), SITE(20124), t30915, uint32_t(2)); }); });
(void)({ const Value t30919 = c2_17928; ({ const Value t30920[] = {({ const Value t30921[] = {X12_17938, z0_17939}; call(PX_17929, undefined, t30921, uint32_t(2)); }), ({ const Value t30922[] = {({ const Value t30923[] = {X12_17938}; call(H6_17935, undefined, t30923, uint32_t(1)); }), z0_17939}; call(PY_17930, undefined, t30922, uint32_t(2)); })}; invoke(t30919, NM(165), SITE(20125), t30920, uint32_t(2)); }); });
(void)({ const Value t30924 = c2_17928; ({ const Value t30925[] = {({ const Value t30926[] = {X12_17938, z1_17940}; call(PX_17929, undefined, t30926, uint32_t(2)); }), ({ const Value t30927[] = {({ const Value t30928[] = {X12_17938}; call(H6_17935, undefined, t30928, uint32_t(1)); }), z1_17940}; call(PY_17930, undefined, t30927, uint32_t(2)); })}; invoke(t30924, NM(165), SITE(20126), t30925, uint32_t(2)); }); });
(void)({ const Value t30929 = c2_17928; ({ const Value t30930[] = {({ const Value t30931[] = {X02_17937, z1_17940}; call(PX_17929, undefined, t30931, uint32_t(2)); }), ({ const Value t30932[] = {({ const Value t30933[] = {X02_17937}; call(H6_17935, undefined, t30933, uint32_t(1)); }), z1_17940}; call(PY_17930, undefined, t30932, uint32_t(2)); })}; invoke(t30929, NM(165), SITE(20127), t30930, uint32_t(2)); }); });
(void)({ const Value t30934 = c2_17928; invoke(t30934, NM(164), SITE(20128), nullptr, uint32_t(0)); });
return undefined;
}
// function 53375
Value w1930(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_17958 = c.fn->held_()[0]; const Value z_17973 = c.fn->held_()[1]; const Value dz_17959 = c.fn->held_()[2]; const Value PX_17951 = c.fn->held_()[3]; const Value X_17974 = c.fn->held_()[4]; const Value PY_17952 = c.fn->held_()[5]; const Value world_17953 = c.fn->held_()[6]; const Value mixc16_17955 = c.fn->held_()[7]; const Value L3_17956 = c.fn->held_()[8]; const Value kind3_17964 = c.fn->held_()[9]; const Value smear_17963 = c.fn->held_()[10]; const Value css12_17954 = c.fn->held_()[11]; const Value c2_17950 = c.fn->held_()[12]; const double high4_17975 = num(c.fn->held_()[13]); const double arm3_17976 = num(c.fn->held_()[14]); const Value BLACK22_17960 = c.fn->held_()[15]; const Value now4_17969 = c.fn->held_()[16];   
double m3_17977 = (num(f3_17958) / num(add(z_17973, dz_17959))); Value x_17978 = ({ const Value t30954[] = {X_17974, z_17973}; call(PX_17951, undefined, t30954, uint32_t(2)); }); Value y_17979 = ({ const Value t30955[] = {({ const Value t30956 = world_17953; ({ const Value t30957[] = {X_17974}; invoke(t30956, NM(40), SITE(20160), t30957, uint32_t(1)); }); }), z_17973}; call(PY_17952, undefined, t30955, uint32_t(2)); }); Value steel_17980 = ({ const Value t30958[] = {({ const Value t30959 = L3_17956; ({ const Value t30960[] = {(equal(kind3_17964, TX(1333)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t30959, NM(267), SITE(20161), t30960, uint32_t(1)); }); }), get(L3_17956, NM(78), SITE(20162)), Value(0.25)}; call(mixc16_17955, undefined, t30958, uint32_t(3)); }); double soft9_17981 = ((num(smear_17963) * m3_17977) * 0.25); double S37_17982 = 1.35; double w_17983 = ((0.3 * m3_17977) * S37_17982); double h4_17984 = ((0.86 * m3_17977) * S37_17982);
(void)({ const Value t30962 = ({ const Value t30961[] = {steel_17980, Value(0.95)}; call(css12_17954, undefined, t30961, uint32_t(2)); }); set(c2_17950, NM(158), t30962, SITE(20163)); t30962; });
(void)({ const double t30963 = Jmax(1.4, (0.13 * m3_17977)); set(c2_17950, NM(162), Value(t30963), SITE(20164)); t30963; });
(void)({ const Value t30964 = c2_17950; invoke(t30964, NM(159), SITE(20165), nullptr, uint32_t(0)); });
(void)({ const Value t30965 = c2_17950; ({ const Value t30966[] = {x_17978, y_17979}; invoke(t30965, NM(166), SITE(20166), t30966, uint32_t(2)); }); });
(void)({ const Value t30967 = c2_17950; ({ const Value t30968[] = {x_17978, Value((num(y_17979) - (high4_17975 * m3_17977)))}; invoke(t30967, NM(165), SITE(20167), t30968, uint32_t(2)); }); });
if (truthy(arm3_17976)) {
{
(void)({ const Value t30969 = c2_17950; ({ const Value t30970[] = {add(x_17978, Value((arm3_17976 * m3_17977))), Value((num(y_17979) - ((high4_17975 + 0.15) * m3_17977)))}; invoke(t30969, NM(165), SITE(20168), t30970, uint32_t(2)); }); });
}
}
(void)({ const Value t30971 = c2_17950; invoke(t30971, NM(163), SITE(20169), nullptr, uint32_t(0)); });
bool flat10_17985 = equal(kind3_17964, TX(162)); Value hx7_17986 = add(x_17978, Value((({ const double t30972 = arm3_17976; truthy(t30972) ? t30972 : 0.0; }) * m3_17977))); double hy2_17987 = (num(y_17979) - (high4_17975 * m3_17977)); double W8_17988 = (flat10_17985 ? h4_17984 : w_17983); double Hh_17989 = (flat10_17985 ? w_17983 : h4_17984);
(void)({ const double t30974 = (1.0 - (0.5 * num(({ const Value t30973[] = {Value((soft9_17981 / 20.0))}; call(G.clamp11_1606, undefined, t30973, uint32_t(1)); })))); set(c2_17950, NM(45), Value(t30974), SITE(20170)); t30974; });
(void)({ const Value t30979 = ({ const Value t30975[] = {({ const Value t30976[] = {({ const Value t30977 = L3_17956; ({ const Value t30978[] = {((equal(get(get(world_17953, NM(78), SITE(20171)), NM(49), SITE(20172)), TX(34)) || equal(get(get(world_17953, NM(78), SITE(20173)), NM(49), SITE(20174)), TX(33))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t30977, NM(267), SITE(20175), t30978, uint32_t(1)); }); }), BLACK22_17960, Value((0.1 + (0.3 * num(get(L3_17956, NM(203), SITE(20176))))))}; call(mixc16_17955, undefined, t30976, uint32_t(3)); })}; call(css12_17954, undefined, t30975, uint32_t(1)); }); set(c2_17950, NM(25), t30979, SITE(20177)); t30979; });
double X02_17990 = ((num(hx7_17986) - (W8_17988 / 2.0)) - (soft9_17981 / 2.0)); double Y02_17991 = (hy2_17987 - ((truthy(arm3_17976) ? 0.1 : 1.0) * Hh_17989));
(void)({ const Value t30980 = c2_17950; ({ const Value t30981[] = {Value(X02_17990), Value(Y02_17991), Value((W8_17988 + soft9_17981)), Value(Hh_17989)}; invoke(t30980, NM(44), SITE(20178), t30981, uint32_t(4)); }); });
double r_17992 = Jmax(1.3, (w_17983 * 0.34));
(void)({ const Value t30982 = (flat10_17985 ? listed({TX(43), TX(44), TX(45)}) : listed({TX(45), TX(44), TX(43)})); ({ const Value t30983[] = {Value(function(w1931, "", 2, {Value(flat10_17985), Value(X02_17990), Value(soft9_17981), Value(W8_17988), hx7_17986, Value(Y02_17991), Value(Hh_17989), css12_17954, mixc16_17955, BLACK22_17960, c2_17950, Value(r_17992), L3_17956, now4_17969}, 2))}; invoke(t30982, NM(21), SITE(20179), t30983, uint32_t(1)); }); });
(void)({ const double t30984 = 1.0; set(c2_17950, NM(45), Value(t30984), SITE(20180)); t30984; });
return undefined;
}
// share6 53857
double f1945(double s2_18268, double k_18269) { 
return (s2_18268 / (s2_18268 + k_18269));
}
// footOf2 56208
Value f2024(double n3_19250, double dx_19251, double X_19252, double a2_19253, double b_19254, Box* land_18584, Box* f3_18587, Value rill_18646) { 
Value R3_19255 = element(get(land_18584->v, NM(608), SITE(22177)), n3_19250);
double low9_19256 = 1000000000.0;
{ double i_19257 = std::floor(((X_19252 + a2_19253) / dx_19251)); double e_19258 = std::ceil(((X_19252 + b_19254) / dx_19251)); double q2_19259 = Jmax(1.0, std::floor(((e_19258 - i_19257) / 8.0)));
for (; ; (void)(i_19257 = Jmin(e_19258, (i_19257 + q2_19259)))) {
{
Value k2_19260 = ({ const Value t34444 = land_18584->v; ({ const Value t34445[] = {Value(n3_19250), f3_18587->v, Value(i_19257)}; invoke(t34444, NM(1378), SITE(22178), t34445, uint32_t(3)); }); });
(void)(low9_19256 = ({ double t34448 = low9_19256; Jmin(t34448, num((truthy(element(get(R3_19255, NM(459), SITE(22181)), k2_19260)) ? Value(({ Value t34447 = element(get(R3_19255, NM(182), SITE(22179)), k2_19260); Jmax(num(t34447), num(add(({ const Value t34446 = rill_18646; truthy(t34446) ? t34446 : Value(0.0); }), Value(0.3)))); })) : element(get(R3_19255, NM(182), SITE(22180)), k2_19260)))); }));
if ((i_19257 >= e_19258)) {
return Value(low9_19256);
}
}
} }
return undefined;
}
// function 57898
Value w2139(const Call& c) { (void)c;   const Value z__20093 = c.fn->held_()[0];   
return z__20093;
}
// shines 58495
Value f2186(Value q2_20438, Value T_2_20423, Box* L3_18623, Value z_20406, Box* airy2_18663, Value st4_18569, Box* here3_18594, double kin4_20410, Box* tone3_18665, Value o_20405, Box* ground5_18658) { Globals& G = *now_; 
Value b_20439 = f2182(q2_20438, L3_18623, z_20406, airy2_18663, st4_18569, here3_18594); Value l_20440 = listed({made(SHAPE(404), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t37878[] = {({ const Value t37879[] = {b_20439, f2182(f2181(TX(265), kin4_20410, tone3_18665, z_20406, L3_18623, o_20405, ground5_18658, airy2_18663, st4_18569, here3_18594), L3_18623, z_20406, airy2_18663, st4_18569, here3_18594), Value(0.55)}; call(G.mixc2_1626, undefined, t37879, uint32_t(3)); })}; call(G.css2_1625, undefined, t37878, uint32_t(1)); })})});
if (truthy(T_2_20423)) {
(void)({ const Value t37880 = l_20440; ({ const Value t37881[] = {made(SHAPE(405), {get(T_2_20423, NM(7), SITE(24240)), get(T_2_20423, NM(8), SITE(24241)), get(T_2_20423, NM(135), SITE(24242)), ({ const Value t37882[] = {({ const Value t37883[] = {b_20439, ({ const Value t37884[] = {get(T_2_20423, NM(128), SITE(24243))}; call(G.hex3_1624, undefined, t37884, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1626, undefined, t37883, uint32_t(3)); })}; call(G.css2_1625, undefined, t37882, uint32_t(1)); })})}; invoke(t37880, NM(2), SITE(24244), t37881, uint32_t(1)); }); });
}
return l_20440;
}
// tone 58500
Value w2188(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20410 = num(c.fn->held_()[0]); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20406 = c.fn->held_()[2]; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20405 = c.fn->held_()[4]; Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18569 = c.fn->held_()[7]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20442 = c[0]; 
return ({ const Value t37885[] = {f2181(h5_20442, kin4_20410, tone3_18665, z_20406, L3_18623, o_20405, ground5_18658, airy2_18663, st4_18569, here3_18594)}; call(G.css2_1625, undefined, t37885, uint32_t(1)); });
}
// headlamp 58504
Value f2191(Value x_20445, Value y_20446, Value m3_20447, Value dir_20448, Value a2_20449, Value reach7_20450, Value z_20451, Value X_20452, Value H6_20453, Value world_18568, Box* PY_18603, Box* yh_18599, Box* H0_18596, Box* f3_18587, Box* dz_18579, Box* c2_18566) { if (missing(H6_20453)) H6_20453 = get(world_18568, NM(40), SITE(24245)); 
double y12_20454 = f2217(({ const Value t37886[] = {add(X_20452, Value((num(dir_20448) * num(reach7_20450))))}; call(H6_20453, undefined, t37886, uint32_t(1)); }), z_20451, yh_18599, H0_18596, f3_18587, dz_18579);
(void)({ double t37889 = (num(y_20446) - (0.6 * num(m3_20447))); double t37890 = (num(reach7_20450) * num(m3_20447)); double t37891 = (1.15 * num(m3_20447)); double t37892 = ({ double t37888 = ({ double t37887 = (y12_20454 - (0.5 * num(m3_20447))); (t37887 - (num(y_20446) - (0.6 * num(m3_20447)))); }); std::atan2(t37888, (num(reach7_20450) * num(m3_20447))); }); f2192(x_20445, t37889, dir_20448, t37890, t37891, t37892, (num(a2_20449) * 1.25), undefined, c2_18566); });
return undefined;
}
Value w2191(const Call& c) { (void)c; const Value world_18568 = c.fn->held_()[0]; Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2191(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_18568, PY_18603, yh_18599, H0_18596, f3_18587, dz_18579, c2_18566)); }
// course 58891
Value f2212(double u_20670, Value col_20671, double al_20672, double w2_20673, Box* c2_18566, Value XS_20660, Value world_18568, Value q2_20497, Value A4_20647, Value B13_20648, Box* PX_18602, double z_20514, Box* PY_18603, double m3_20515, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
(void)({ const Value t38486 = c2_18566->v; invoke(t38486, NM(159), SITE(24558), nullptr, uint32_t(0)); });
bool on13_20674 = false;
for (Walk t38487(XS_20660); t38487.next();) { Value X_20675 = t38487.now();
{
if ((f2210(X_20675, world_18568, q2_20497, A4_20647, B13_20648) > (u_20670 + 0.07))) {
{
(void)({ const Value t38488 = c2_18566->v; const Value t38489 = element(t38488, (on13_20674 ? TX(102) : TX(103))); ({ Arr* t38490 = array(1); spread(t38490, f2211(X_20675, Value(u_20670), PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596)); const Value t38490r = call(t38489, t38488, t38490->a, uint32_t(t38490->n)); keep(t38490); t38490r; }); });
(void)(on13_20674 = true);
}
} else {
(void)(on13_20674 = false);
}
}
}
(void)({ Value t38493 = c2_18566->v; ({ const Value t38492 = ({ const Value t38491[] = {col_20671, Value(al_20672)}; call(G.css2_1625, undefined, t38491, uint32_t(2)); }); set(t38493, NM(158), t38492, SITE(24559)); t38492; }); });
(void)({ const double t38494 = w2_20673; set(c2_18566->v, NM(162), Value(t38494), SITE(24560)); t38494; });
(void)({ const Value t38495 = c2_18566->v; invoke(t38495, NM(163), SITE(24561), nullptr, uint32_t(0)); });
return undefined;
}
// own9 55693
Value f2290(Value k2_20979, Value R3_20939, Box* land_18584, Box* n3_20933, Box* f3_18587, double i0_20936) { 
return ({ Value t38867 = get(R3_20939, NM(459), SITE(24785)); element(t38867, ({ const Value t38865 = land_18584->v; ({ const Value t38866[] = {n3_20933->v, f3_18587->v, add(Value(i0_20936), k2_20979)}; invoke(t38865, NM(1378), SITE(24786), t38866, uint32_t(3)); }); })); });
}
// groves 64137
Value f2475(Value K_22160, Value n3_22161, Value z_22162, Value i0_22163, Value N8_22164, Value x02_22165, Value dx_22166, Value SP_22167, Value Y_22168) { Globals& G = *now_; 
const Value t41072 = K_22160; needObject(t41072); Value c2_22169 = get(t41072, NM(128), SITE(26274)); Value css12_22170 = get(t41072, NM(233), SITE(26275)); Value L3_22171 = get(t41072, NM(171), SITE(26276)); Value sd_22172 = get(get(K_22160, NM(119), SITE(26277)), NM(106), SITE(26278)); double m3_22173 = ({ Value t41073 = get(K_22160, NM(181), SITE(26279)); (num(t41073) / num(add(z_22162, get(K_22160, NM(285), SITE(26280))))); }); Value on13_22174 = ({ const Value t41074[] = {K_22160, TX(509)}; call(G.share_1953, undefined, t41074, uint32_t(2)); }); double doy_22175 = Jmod(num(({ Value t41075 = get(get(K_22160, NM(119), SITE(26281)), NM(351), SITE(26282)); add(t41075, Value((num(get(get(K_22160, NM(121), SITE(26283)), NM(122), SITE(26284))) / 24.0))); })), 365.0); Value d_22176 = Value(array());
{ double i_22178 = 0.0;
for (; less(Value(i_22178), N8_22164, 0); (i_22178 = (i_22178 + 1.0))) {
{
double X_22179 = (num(add(i0_22163, Value(i_22178))) * num(dx_22166));
(void)({ const Value t41077 = d_22176; ({ const Value t41078[] = {Value(((less(({ const Value t41082[] = {Value(X_22179)}; call(on13_22174, undefined, t41082, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t41083[] = {K_22160, TX(1903)}; call(G.has4_1952, undefined, t41083, uint32_t(2)); }))) ? (num(({ Value t41081 = ({ const Value t41079[] = {sd_22172, add(Value(1810.0), n3_22161), Value((X_22179 / (num(z_22162) * 0.3)))}; call(G.noise_225, undefined, t41079, uint32_t(3)); }); add(t41081, Value((0.5 * num(({ const Value t41080[] = {sd_22172, add(Value(1815.0), n3_22161), Value((X_22179 / (num(z_22162) * 0.08)))}; call(G.noise_225, undefined, t41080, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t41077, NM(2), SITE(26285), t41078, uint32_t(1)); }); });
}
} }
Value q2_22177 = get(f2452(G.leaf2_1964, Value(doy_22175)), NM(1518), SITE(26286));
(void)({ const Value t41084 = c2_22169; invoke(t41084, NM(159), SITE(26287), nullptr, uint32_t(0)); });
(void)({ const Value t41085[] = {N8_22164, Value(function(w2476, "", 1, {d_22176}, 2)), Value(function(w2477, "", 2, {c2_22169, x02_22165, SP_22167, Y_22168, d_22176, sd_22172, i0_22163, Value(m3_22173), z_22162}, 2))}; call(G.runs_1969, undefined, t41085, uint32_t(3)); });
(void)({ const Value t41093 = ({ const Value t41086[] = {({ const Value t41087 = K_22160; ({ const Value t41088[] = {z_22162, ({ const Value t41089 = K_22160; ({ const Value t41090[] = {({ const Value t41091 = L3_22171; ({ const Value t41092[] = {q2_22177}; invoke(t41091, NM(267), SITE(26288), t41092, uint32_t(1)); }); }), Value(0.5)}; invoke(t41089, NM(281), SITE(26289), t41090, uint32_t(2)); }); })}; invoke(t41087, NM(284), SITE(26290), t41088, uint32_t(2)); }); }), Value(0.9)}; call(css12_22170, undefined, t41086, uint32_t(2)); }); set(c2_22169, NM(25), t41093, SITE(26291)); t41093; });
(void)({ const Value t41094 = c2_22169; invoke(t41094, NM(161), SITE(26292), nullptr, uint32_t(0)); });
return undefined;
}
// suburbWall 64696
Value f2535(Value K_22506) { Globals& G = *now_; 
double z_22507 = 92.0; double m3_22508 = ({ Value t41854 = get(K_22506, NM(181), SITE(26705)); (num(t41854) / num(add(Value(z_22507), get(K_22506, NM(285), SITE(26706))))); }); Value sd_22509 = get(get(K_22506, NM(119), SITE(26707)), NM(106), SITE(26708)); double G16_22510 = 23.0; Value xl_22511 = ({ const Value t41855 = K_22506; ({ const Value t41856[] = {get(K_22506, NM(77), SITE(26709)), Value(z_22507)}; invoke(t41855, NM(296), SITE(26710), t41856, uint32_t(2)); }); }); double a2_22512 = (std::floor((({ Value t41857 = get(K_22506, NM(77), SITE(26711)); (num(t41857) - ((num(xl_22511) - num(get(get(K_22506, NM(82), SITE(26712)), NM(7), SITE(26713)))) / m3_22508)); }) / G16_22510)) - 1.0); double b_22513 = std::ceil((num(({ Value t41858 = get(K_22506, NM(77), SITE(26714)); add(t41858, Value(((num(get(K_22506, NM(300), SITE(26715))) - num(xl_22511)) / m3_22508))); })) / G16_22510)); Value on13_22514 = ({ const Value t41859[] = {K_22506, TX(1939)}; call(G.share_1953, undefined, t41859, uint32_t(2)); });
{ Box* i_22515 = box(Value(a2_22512));
for (bool t41860 = false;; t41860 = true) { if (t41860) { i_22515 = box(i_22515->v); (i_22515->v = Value((num(i_22515->v) + 1.0)));
 } if (!less(i_22515->v, Value(b_22513), 2)) break;
{
double X_22516 = (num(i_22515->v) * G16_22510);
if (truthy(({ const bool t41868 = ((less(({ const Value t41861[] = {Value(X_22516)}; call(on13_22514, undefined, t41861, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t41862 = get(K_22506, NM(197), SITE(26716)); ({ const Value t41863[] = {Value(function(w2536, "", 1, {Value(X_22516), Value(G16_22510)}, 2))}; invoke(t41862, NM(55), SITE(26717), t41863, uint32_t(1)); }); }))) || !truthy(({ const Value t41864 = K_22506; ({ const Value t41865[] = {Value(X_22516), Value(40.0)}; invoke(t41864, NM(305), SITE(26718), t41865, uint32_t(2)); }); }))); t41868 ? Value(t41868) : ({ const Value t41866 = get(K_22506, NM(197), SITE(26719)); ({ const Value t41867[] = {Value(function(w2537, "", 1, {Value(X_22516), Value(G16_22510)}, 2))}; invoke(t41866, NM(55), SITE(26720), t41867, uint32_t(1)); }); }); }))) {
continue;
}
Value r_22517 = Value(function(w2538, "r", 1, {sd_22509, Value(reinterpret_cast<uint64_t>(i_22515), 0)}, 2)); Value P14_22518 = ({ const Value t41869 = global(NM(50), SITE(26721)); ({ const Value t41870[] = {f126(K_22506, made(SHAPE(33), {({ const Value t41871 = K_22506; ({ const Value t41872[] = {Value(X_22516), Value(z_22507)}; invoke(t41871, NM(296), SITE(26722), t41872, uint32_t(2)); }); }), add(({ const Value t41873 = K_22506; ({ const Value t41874[] = {({ const Value t41875 = get(K_22506, NM(78), SITE(26723)); ({ const Value t41876[] = {Value((X_22516 + (G16_22510 / 2.0))), Value(z_22507)}; invoke(t41875, NM(53), SITE(26724), t41876, uint32_t(2)); }); }), Value(z_22507)}; invoke(t41873, NM(297), SITE(26725), t41874, uint32_t(2)); }); }), Value(2.0)), Value(m3_22508), ({ const Value t41877[] = {K_22506, Value(z_22507)}; call(G.near23_1820, undefined, t41877, uint32_t(2)); }), ({ const Value t41878 = K_22506; ({ const Value t41879[] = {get(K_22506, NM(48), SITE(26726)), Value(0.5)}; invoke(t41878, NM(233), SITE(26727), t41879, uint32_t(2)); }); }), r_22517}), undefined), made(SHAPE(421), {K_22506})}; invoke(t41869, NM(427), SITE(26728), t41870, uint32_t(2)); }); });
if (less(f2538(Value(0.0), sd_22509, i_22515), Value(0.84), 0)) {
(void)({ double t41880 = double(i32(num(i_22515->v)) & i32(1023.0)); f2526(P14_22518, 19.0, t41880, less(f2538(Value(2.0), sd_22509, i_22515), Value(0.5), 0)); });
} else {
(void)({ const Value t41881[] = {P14_22518, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_22515->v)) & i32(15.0)))}; call(G.palm_1770, undefined, t41881, uint32_t(5)); });
}
(void)({ const Value t41882 = P14_22518; ({ const Value t41883[] = {Value((-0.5)), Value((-0.6)), Value((G16_22510 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t41882, NM(82), SITE(26729), t41883, uint32_t(5)); }); });
}
} }
return undefined;
}
// skyrow 69233
Value f2571(Value K_22797, Value zr_22798) { Globals& G = *now_; 
if (!truthy(({ const Value t42518 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t42519[] = {zr_22798}; invoke(t42518, NM(277), SITE(27118), t42519, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_22799 = ({ const Value t42521 = get(({ Value t42520 = get(K_22797, NM(372), SITE(27119)); element(t42520, get(K_22797, NM(373), SITE(27120))); }), NM(1537), SITE(27121)); truthy(t42521) ? t42521 : Value(0.0); }); Value B12_22800 = ({ const Value t42523 = get(({ Value t42522 = get(K_22797, NM(372), SITE(27122)); element(t42522, get(K_22797, NM(375), SITE(27123))); }), NM(1537), SITE(27124)); truthy(t42523) ? t42523 : Value(0.0); });
if ((!truthy(A3_22799) && !truthy(B12_22800))) {
return undefined;
}
Value sd_22801 = get(get(K_22797, NM(119), SITE(27125)), NM(106), SITE(27126)); Value L3_22802 = get(K_22797, NM(171), SITE(27127)); Value set7_22803 = element(made(SHAPE(430), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_22798); const Value t42524 = listOf(set7_22803); Value z_22804 = element(t42524, 0.0); Value G16_22805 = element(t42524, 1.0); Value lo_22806 = element(t42524, 2.0); Value hi_22807 = element(t42524, 3.0); double m3_22809 = ({ Value t42525 = get(K_22797, NM(181), SITE(27128)); (num(t42525) / num(add(z_22804, get(K_22797, NM(285), SITE(27129))))); }); Value xl_22810 = ({ const Value t42526 = K_22797; ({ const Value t42527[] = {get(K_22797, NM(77), SITE(27130)), z_22804}; invoke(t42526, NM(296), SITE(27131), t42527, uint32_t(2)); }); }); double a2_22811 = (std::floor((({ Value t42528 = get(K_22797, NM(77), SITE(27132)); (num(t42528) - ((num(xl_22810) - num(get(get(K_22797, NM(82), SITE(27133)), NM(7), SITE(27134)))) / m3_22809)); }) / num(G16_22805))) - 1.0); double b_22812 = (std::ceil((num(({ Value t42529 = get(K_22797, NM(77), SITE(27135)); add(t42529, Value(((num(get(K_22797, NM(300), SITE(27136))) - num(xl_22810)) / m3_22809))); })) / num(G16_22805))) + 1.0);
double mid5_22813 = 0.0;
{ Box* g_22820 = box(Value(a2_22811));
for (bool t42530 = false;; t42530 = true) { if (t42530) { g_22820 = box(g_22820->v); (g_22820->v = Value((num(g_22820->v) + 1.0)));
 } if (!less(g_22820->v, Value(b_22812), 2)) break;
{
Value r_22821 = Value(function(w2573, "r", 1, {sd_22801, zr_22798, Value(reinterpret_cast<uint64_t>(g_22820), 0)}, 2)); double X_22822 = (num(({ Value t42531 = g_22820->v; add(t42531, Value((0.3 * num(f2573(Value(1.0), sd_22801, zr_22798, g_22820))))); })) * num(G16_22805)); double W8_22823 = (num(G16_22805) * (0.42 + (0.4 * num(f2573(Value(2.0), sd_22801, zr_22798, g_22820))))); Value crowd4_22824 = (less(zr_22798, Value(1000.0), 0) ? Value(0.5) : ({ const Value t42532[] = {({ const Value t42533[] = {sd_22801, Value(1921.0), Value((X_22822 / (num(z_22804) * 1.6)))}; call(G.noise_225, undefined, t42533, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_223, undefined, t42532, uint32_t(3)); }));
if (((f2572(X_22822, K_22797, zr_22798) < 0.6) || ({ Value t42534 = f2573(Value(0.0), sd_22801, zr_22798, g_22820); less(t42534, Value((0.35 + (0.6 * num(crowd4_22824)))), 1); }))) {
continue;
}
double H6_22825 = ({ Value t42536 = ({ const Value t42535[] = {lo_22806, hi_22807, Value(Jpow(num(f2573(Value(3.0), sd_22801, zr_22798, g_22820)), 1.5))}; call(G.mix3_221, undefined, t42535, uint32_t(3)); }); (num(t42536) * (0.55 + (0.45 * num(crowd4_22824)))); }); Value x_22826 = ({ const Value t42537 = K_22797; ({ const Value t42538[] = {Value(X_22822), z_22804}; invoke(t42537, NM(296), SITE(27137), t42538, uint32_t(2)); }); }); Value y_22827 = add(({ const Value t42539 = K_22797; ({ const Value t42540[] = {({ const Value t42541 = get(K_22797, NM(78), SITE(27138)); ({ const Value t42542[] = {Value((X_22822 + (W8_22823 / 2.0))), z_22804}; invoke(t42541, NM(53), SITE(27139), t42542, uint32_t(2)); }); }), z_22804}; invoke(t42539, NM(297), SITE(27140), t42540, uint32_t(2)); }); }), Value(2.0));
(mid5_22813 = (mid5_22813 + 1.0));
if ((less(x_22826, add(get(K_22797, NM(300), SITE(27141)), Value(20.0)), 1) || ({ Value t42543 = add(x_22826, Value((W8_22823 * m3_22809))); less(t42543, Value((num(get(get(K_22797, NM(82), SITE(27142)), NM(7), SITE(27143))) - 20.0)), 0); }))) {
continue;
}
Value mk_22828 = Value(function(w2574, "mk", 1, {x_22826, y_22827, Value(m3_22809), z_22804, L3_22802, zr_22798, r_22821}, 2));
if (less(zr_22798, Value(480.0), 2)) {
{
(void)({ const Value t42544 = K_22797; ({ const Value t42545[] = {glue({TX(1966), zr_22798, TX(115), g_22820->v}), x_22826, y_22827, Value(m3_22809), listed({Value((-2.0)), Value((H6_22825 + 6.0)), Value((W8_22823 + 3.0)), Value(31.0)}), Value(function(w2575, "", 2, {Value(W8_22823), Value(H6_22825), r_22821, Value(reinterpret_cast<uint64_t>(g_22820), 0), zr_22798, sd_22801}, 2)), mk_22828}; invoke(t42544, NM(635), SITE(27144), t42545, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t42546 = K_22797; ({ const Value t42547[] = {glue({TX(1966), zr_22798, TX(115), g_22820->v}), x_22826, y_22827, Value(m3_22809), listed({Value(((-3.0) / m3_22809)), Value((H6_22825 + (3.0 / m3_22809))), Value((W8_22823 + (3.0 / m3_22809))), Value(10.0)}), Value(function(w2576, "", 2, {r_22821, Value(H6_22825), Value(W8_22823), L3_22802, Value(reinterpret_cast<uint64_t>(g_22820), 0), Value(m3_22809), sd_22801, zr_22798}, 2)), mk_22828}; invoke(t42546, NM(635), SITE(27145), t42547, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t42550 = ({ const Value t42549 = ({ const double t42548 = mid5_22813; !truthy(t42548) ? Value(t42548) : Value(less(get(L3_22802, NM(203), SITE(27146)), Value(0.05), 1)); }); !truthy(t42549) ? t42549 : Value(less(zr_22798, Value(900.0), 3)); }); !truthy(t42550) ? t42550 : Value(!truthy(get(K_22797, NM(388), SITE(27147)))); }))) {
{
Value y_22847 = ({ const Value t42551 = K_22797; ({ const Value t42552[] = {({ const Value t42553 = get(K_22797, NM(78), SITE(27148)); ({ const Value t42554[] = {get(K_22797, NM(77), SITE(27149)), z_22804}; invoke(t42553, NM(53), SITE(27150), t42554, uint32_t(2)); }); }), z_22804}; invoke(t42551, NM(297), SITE(27151), t42552, uint32_t(2)); }); }); double al_22848 = ({ double t42556 = ({ Value t42555 = get(L3_22802, NM(203), SITE(27152)); (num(t42555) * Jmin(1.0, (mid5_22813 / 6.0))); }); (t42556 * (less(zr_22798, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_22849 = get(K_22797, NM(128), SITE(27153)); Value g_22850 = ({ const Value t42557 = c2_22849; ({ const Value t42558[] = {Value(0.0), Value((num(y_22847) - 90.0)), Value(0.0), add(y_22847, Value(6.0))}; invoke(t42557, NM(265), SITE(27154), t42558, uint32_t(4)); }); });
(void)({ const Value t42559 = g_22850; ({ const Value t42560[] = {Value(0.0), ({ const Value t42561 = K_22797; ({ const Value t42562[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t42561, NM(233), SITE(27155), t42562, uint32_t(2)); }); })}; invoke(t42559, NM(43), SITE(27156), t42560, uint32_t(2)); }); });
(void)({ const Value t42563 = g_22850; ({ const Value t42564[] = {Value(1.0), ({ const Value t42565 = K_22797; ({ const Value t42566[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_22848)}; invoke(t42565, NM(233), SITE(27157), t42566, uint32_t(2)); }); })}; invoke(t42563, NM(43), SITE(27158), t42564, uint32_t(2)); }); });
(void)({ const Value t42567 = g_22850; set(c2_22849, NM(25), t42567, SITE(27159)); t42567; });
(void)({ const Value t42568 = c2_22849; ({ const Value t42569[] = {get(get(K_22797, NM(82), SITE(27160)), NM(7), SITE(27161)), Value((num(y_22847) - 90.0)), Value(({ Value t42570 = get(K_22797, NM(300), SITE(27162)); (num(t42570) - num(get(get(K_22797, NM(82), SITE(27163)), NM(7), SITE(27164)))); })), Value(96.0)}; invoke(t42568, NM(44), SITE(27165), t42569, uint32_t(4)); }); });
}
}
return undefined;
}
// function 73447
Value w2740(const Call& c) { (void)c;     Value q2_24018 = c[0]; 
return element(q2_24018, 1.0);
}
// at14 75126
Value f2772(double e_24303, double id_24266, Value time_24265) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t45683[] = {Value(id_24266), Value(e_24303)}; call(G.hash_224, undefined, t45683, uint32_t(2)); })) - 0.5)))), Value(({ double t45685 = (num(add(Value(2.35), ({ const Value t45684[] = {Value(id_24266), Value(e_24303), Value(2.0)}; call(G.hash_224, undefined, t45684, uint32_t(3)); }))) - 0.3); (t45685 + (0.03 * std::sin(((num(time_24265) * 4.0) + e_24303)))); }))});
}
// r 75660
Value f2799(double e_24608, Value sd_24594, Value z_24582, Box* i_24600) { Globals& G = *now_; 
return ({ const Value t46287[] = {sd_24594, add(add(Value(2340.0), z_24582), Value(e_24608)), i_24600->v}; call(G.hash_224, undefined, t46287, uint32_t(3)); });
}
// over12 77421
Value f2850(Value K_25080, Value n3_25081, Value z_25082, Value i0_25083, Value N8_25084, Value x02_25085, Value dx_25086, Value SP_25087, Value Y_25088) { Globals& G = *now_; 
(void)({ const Value t47285 = G.view4_2195; ({ const Value t47286[] = {K_25080, n3_25081, z_25082, i0_25083, N8_25084, x02_25085, dx_25086, SP_25087, Y_25088}; invoke(t47285, NM(479), SITE(29960), t47286, uint32_t(9)); }); });
(void)f2695(K_25080, z_25082, i0_25083, N8_25084, dx_25086, G.backhouse_2378);
Value A3_25089 = ({ Value t47287 = get(K_25080, NM(372), SITE(29961)); element(t47287, get(K_25080, NM(373), SITE(29962))); }); Value B12_25090 = ({ Value t47288 = get(K_25080, NM(372), SITE(29963)); element(t47288, get(K_25080, NM(375), SITE(29964))); });
if (truthy(({ const bool t47289 = less(z_25082, Value(7000.0), 3); !t47289 ? Value(t47289) : f2851(TX(2021), A3_25089, B12_25090); }))) {
(void)f2839(K_25080, n3_25081, z_25082, i0_25083, N8_25084, x02_25085, dx_25086, SP_25087, Y_25088);
}
if (truthy(({ const bool t47290 = equal(z_25082, Value(1800.0)); !t47290 ? Value(t47290) : f2851(TX(2022), A3_25089, B12_25090); }))) {
(void)f2835(K_25080);
}
if (truthy(({ const bool t47291 = less(z_25082, Value(260.0), 2); !t47291 ? Value(t47291) : f2851(TX(2023), A3_25089, B12_25090); }))) {
(void)f2846(K_25080, z_25082, i0_25083, N8_25084, x02_25085, dx_25086, SP_25087, Y_25088);
}
if (truthy(({ const bool t47292 = (equal(z_25082, Value(95.0)) || equal(z_25082, Value(68.0))); !t47292 ? Value(t47292) : f2851(TX(2024), A3_25089, B12_25090); }))) {
(void)f2748(K_25080, z_25082, i0_25083, N8_25084, x02_25085, dx_25086, SP_25087, Y_25088, undefined);
}
if (truthy(({ const bool t47293 = (((equal(z_25082, Value(1800.0)) || equal(z_25082, Value(900.0))) || equal(z_25082, Value(480.0))) || equal(z_25082, Value(260.0))); !t47293 ? Value(t47293) : f2851(TX(1783), A3_25089, B12_25090); }))) {
(void)({ const Value t47294[] = {K_25080, z_25082, i0_25083, N8_25084, x02_25085, dx_25086, SP_25087, Y_25088}; call(G.skyline3_6287, undefined, t47294, uint32_t(8)); });
}
return undefined;
}
Value w2850(const Call& c) { (void)c;  return Value(f2850(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// at14 83353
Value f2916(double n3_25742, Value f3_25743, Value K_25735, Value o_25736, Value z_25737, Value H6_25738) { 
return f2393(K_25735, o_25736, z_25737, H6_25738, n3_25742, Value(function(w2917, "", 4, {f3_25743}, 2)));
}
// function 89533
Value w3118(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27219 = c.fn->held_()[0]; const double n3_27233 = num(c.fn->held_()[1]);  Value q2_27236 = c[0]; 
Value h4_27237 = ({ const Value t52152[] = {q2_27236}; call(G.hx5_2736, undefined, t52152, uint32_t(1)); });
return ({ const Value t52153 = K_27219; ({ const Value t52154[] = {({ const Value t52155 = K_27219; ({ const Value t52156[] = {({ const Value t52157 = K_27219; ({ const Value t52158[] = {({ const Value t52159 = get(K_27219, NM(171), SITE(32820)); ({ const Value t52160[] = {h4_27237}; invoke(t52159, NM(267), SITE(32821), t52160, uint32_t(1)); }); }), listed({Value(((num(element(h4_27237, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_27237, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_27237, 2.0)) * 0.68) + 3.0))}), Value(n3_27233)}; invoke(t52157, NM(234), SITE(32822), t52158, uint32_t(3)); }); }), get(get(K_27219, NM(171), SITE(32823)), NM(78), SITE(32824)), Value(0.06)}; invoke(t52155, NM(234), SITE(32825), t52156, uint32_t(3)); }); })}; invoke(t52153, NM(233), SITE(32826), t52154, uint32_t(1)); }); });
}
// ripples 90083
Value f3173(Value K_27599, Value Q2_27600) { Globals& G = *now_; 
if (truthy(get(K_27599, NM(1592), SITE(33362)))) {
return undefined;
}
const Value t53151 = K_27599; needObject(t53151); Value c2_27601 = get(t53151, NM(128), SITE(33363)); Value l_27602 = Value(array());
{ double i_27603 = 0.0;
for (; (i_27603 < 46.0); (i_27603 = (i_27603 + 1.0))) {
{
double z_27604 = (66.0 * Jpow(6.6, num(({ const Value t53153[] = {Value(9.0), Value(i_27603)}; call(G.hash_224, undefined, t53153, uint32_t(2)); })))); double G16_27605 = (z_27604 * 1.5); double n3_27606 = std::floor((num(({ Value t53155 = get(K_27599, NM(77), SITE(33364)); add(t53155, Value(((num(({ const Value t53154[] = {Value(8.0), Value(i_27603)}; call(G.hash_224, undefined, t53154, uint32_t(2)); })) - 0.5) * G16_27605))); })) / G16_27605)); double X_27607 = ({ double t53160 = (num(({ Value t53158 = add(Value(n3_27606), ({ const Value t53156[] = {Value(7.0), Value(i_27603)}; call(G.hash_224, undefined, t53156, uint32_t(2)); })); add(t53158, Value(((num(({ const Value t53157[] = {Value(6.0), Value(i_27603), Value(n3_27606)}; call(G.hash_224, undefined, t53157, uint32_t(3)); })) - 0.5) * 0.5))); })) * G16_27605); (t53160 + ((std::sin(({ double t53159 = (num(get(K_27599, NM(123), SITE(33365))) * 0.4); (t53159 + i_27603); })) * z_27604) * 0.01)); });
if ((less(Value(X_27607), add(({ const Value t53161 = Q2_27600; ({ const Value t53162[] = {Value(z_27604)}; invoke(t53161, NM(95), SITE(33366), t53162, uint32_t(1)); }); }), Value(6.0)), 0) || (X_27607 > (num(({ const Value t53163 = Q2_27600; ({ const Value t53164[] = {Value(z_27604)}; invoke(t53163, NM(96), SITE(33367), t53164, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t53165 = l_27602; ({ const Value t53166[] = {listed({({ const Value t53167 = K_27599; ({ const Value t53168[] = {Value(X_27607), Value(z_27604)}; invoke(t53167, NM(296), SITE(33368), t53168, uint32_t(2)); }); }), ({ const Value t53169 = K_27599; ({ const Value t53170[] = {Value(({ Value t53173 = ({ const Value t53171 = Q2_27600; ({ const Value t53172[] = {Value(X_27607)}; invoke(t53171, NM(364), SITE(33369), t53172, uint32_t(1)); }); }); (num(t53173) - G.DEEP_2773); })), Value(z_27604)}; invoke(t53169, NM(297), SITE(33370), t53170, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t53174[] = {Value(5.0), Value(i_27603)}; call(G.hash_224, undefined, t53174, uint32_t(2)); })))))})}; invoke(t53165, NM(2), SITE(33371), t53166, uint32_t(1)); }); });
}
} }
(void)({ const Value t53179 = ({ const Value t53175 = K_27599; ({ const Value t53176[] = {({ const Value t53177 = K_27599; ({ const Value t53178[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM18_2680, Value((0.4 * num(get(get(K_27599, NM(171), SITE(33372)), NM(203), SITE(33373)))))}; invoke(t53177, NM(234), SITE(33374), t53178, uint32_t(3)); }); }), Value(0.22)}; invoke(t53175, NM(233), SITE(33375), t53176, uint32_t(2)); }); }); set(c2_27601, NM(25), t53179, SITE(33376)); t53179; });
for (Walk t53180(l_27602); t53180.next();) { const Value t53181 = listOf(t53180.now()); Value x_27608 = element(t53181, 0.0); Value y_27609 = element(t53181, 1.0); Value w_27610 = element(t53181, 2.0);
(void)({ const Value t53182 = c2_27601; ({ const Value t53183[] = {Value((num(x_27608) - (num(w_27610) / 2.0))), y_27609, w_27610, Value(0.9)}; invoke(t53182, NM(44), SITE(33377), t53183, uint32_t(4)); }); });
}
return undefined;
}
// Y 90380
Value f3201(Value p_27817, Value K_27786, Value G16_27796) { 
return ({ const Value t53790 = K_27786; ({ const Value t53791[] = {add(G16_27796, element(p_27817, 2.0)), element(p_27817, 1.0)}; invoke(t53790, NM(297), SITE(33780), t53791, uint32_t(2)); }); });
}
// tar3 92838
Value f3336(Value K_28847) { Globals& G = *now_; 
for (Walk t55868(({ const Value t55869[] = {get(K_28847, NM(119), SITE(35059)), Value((num(get(K_28847, NM(117), SITE(35060))) - 60.0)), add(get(K_28847, NM(118), SITE(35061)), Value(60.0))}; call(G.domesNear_2673, undefined, t55869, uint32_t(3)); })); t55868.next();) { Value d_28857 = t55868.now();
(void)f3195(K_28847, made(SHAPE(515), {add(get(d_28857, NM(77), SITE(35062)), Value(2.0)), Value((num(get(d_28857, NM(75), SITE(35063))) - 2.0)), TX(1410)}));
}
if (truthy(get(K_28847, NM(124), SITE(35064)))) {
return undefined;
}
const Value t55870 = K_28847; needObject(t55870); Value c2_28848 = get(t55870, NM(128), SITE(35065)); Value L3_28849 = get(t55870, NM(171), SITE(35066)); Value PX_28850 = get(t55870, NM(296), SITE(35067)); Value PY_28851 = get(t55870, NM(297), SITE(35068)); Value css12_28852 = get(t55870, NM(233), SITE(35069)); Value mixc16_28853 = get(t55870, NM(234), SITE(35070)); Value world_28854 = get(t55870, NM(119), SITE(35071)); Value f3_28855 = get(t55870, NM(181), SITE(35072)); Value dz_28856 = get(t55870, NM(285), SITE(35073));
if (less(get(K_28847, NM(370), SITE(35074)), Value(1.4), 0)) {
{
Value l_28858 = Value(array()); double q2_28859 = (1.0 - (num(get(K_28847, NM(370), SITE(35075))) / 1.4));
{ Box* e_28860 = box(Value(0.0));
for (bool t55871 = false;; t55871 = true) { if (t55871) { e_28860 = box(e_28860->v); (e_28860->v = Value((num(e_28860->v) + 1.0)));
 } if (!less(e_28860->v, Value(3.0), 0)) break;
{
double z_28861 = ({ Value t55873 = ({ Value t55872 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t55872, e_28860->v); }); (num(t55873) - num((less(get(K_28847, NM(285), SITE(35077)), Value(0.0), 1) ? get(K_28847, NM(285), SITE(35076)) : Value(0.0)))); }); double m3_28862 = (num(f3_28855) / num(add(Value(z_28861), dz_28856)));
if (less(add(Value(z_28861), dz_28856), Value(12.0), 0)) {
continue;
}
double G16_28863 = 5.2; double a2_28864 = (std::floor((({ Value t55876 = get(K_28847, NM(77), SITE(35078)); (num(t55876) - (({ Value t55875 = ({ const Value t55874[] = {get(K_28847, NM(77), SITE(35079)), Value(z_28861)}; call(PX_28850, undefined, t55874, uint32_t(2)); }); (num(t55875) - num(get(get(K_28847, NM(82), SITE(35080)), NM(7), SITE(35081)))); }) / m3_28862)); }) / G16_28863)) - 1.0); double b_28865 = (std::ceil((num(({ Value t55879 = get(K_28847, NM(77), SITE(35082)); add(t55879, Value((({ Value t55878 = get(K_28847, NM(300), SITE(35083)); (num(t55878) - num(({ const Value t55877[] = {get(K_28847, NM(77), SITE(35084)), Value(z_28861)}; call(PX_28850, undefined, t55877, uint32_t(2)); }))); }) / m3_28862))); })) / G16_28863)) + 1.0);
{ Box* i_28866 = box(Value(a2_28864));
for (bool t55880 = false;; t55880 = true) { if (t55880) { i_28866 = box(i_28866->v); (i_28866->v = Value((num(i_28866->v) + 1.0)));
 } if (!less(i_28866->v, Value(b_28865), 2)) break;
{
double X_28868 = (num(({ Value t55881 = i_28866->v; add(t55881, f3337(1.0, world_28854, e_28860, i_28866)); })) * G16_28863);
if (truthy(({ const Value t55892 = ({ const Value t55889 = ({ const bool t55886 = (less(f3337(0.0, world_28854, e_28860, i_28866), Value(0.5), 1) || !truthy(({ const Value t55882 = K_28847; ({ const Value t55883[] = {Value(X_28868), Value(26.0)}; invoke(t55882, NM(305), SITE(35085), t55883, uint32_t(2)); }); }))); t55886 ? Value(t55886) : ({ const Value t55884 = get(K_28847, NM(197), SITE(35086)); ({ const Value t55885[] = {Value(function(w3338, "", 1, {Value(X_28868)}, 2))}; invoke(t55884, NM(55), SITE(35087), t55885, uint32_t(1)); }); }); }); truthy(t55889) ? t55889 : Value(less(({ const Value t55887 = get(K_28847, NM(78), SITE(35088)); ({ const Value t55888[] = {Value(X_28868), Value(30.0)}; invoke(t55887, NM(306), SITE(35089), t55888, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t55892) ? t55892 : Value(less(({ const Value t55890 = world_28854; ({ const Value t55891[] = {Value(X_28868), Value(function(w3339, "", 1, {}, 2))}; invoke(t55890, NM(302), SITE(35090), t55891, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_28869 = (0.25 + (0.9 * Jpow(num(f3337(2.0, world_28854, e_28860, i_28866)), 2.0)));
(void)({ const Value t55893 = l_28858; ({ const Value t55894[] = {listed({({ const Value t55895[] = {Value(X_28868), Value(z_28861)}; call(PX_28850, undefined, t55895, uint32_t(2)); }), add(({ const Value t55896[] = {({ const Value t55897 = world_28854; ({ const Value t55898[] = {Value(X_28868)}; invoke(t55897, NM(40), SITE(35091), t55898, uint32_t(1)); }); }), Value(z_28861)}; call(PY_28851, undefined, t55896, uint32_t(2)); }), Value(2.0)), Value((R3_28869 * m3_28862)), Value(((R3_28869 * m3_28862) * 0.2))})}; invoke(t55893, NM(2), SITE(35092), t55894, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_28858, SITE(35093)))) {
{

(void)f3340(1.14, 0.0, 0.0, c2_28848, l_28858);
(void)({ const Value t55901 = ({ const Value t55899[] = {({ const Value t55900[] = {get(K_28847, NM(364), SITE(35094)), G.WHITE22_2887, Value(0.14)}; call(mixc16_28853, undefined, t55900, uint32_t(3)); }), Value(q2_28859)}; call(css12_28852, undefined, t55899, uint32_t(2)); }); set(c2_28848, NM(25), t55901, SITE(35095)); t55901; });
(void)({ const Value t55902 = c2_28848; invoke(t55902, NM(161), SITE(35096), nullptr, uint32_t(0)); });
(void)f3340(1.0, 0.0, 0.0, c2_28848, l_28858);
(void)({ const Value t55905 = ({ const Value t55903[] = {({ const Value t55904[] = {get(K_28847, NM(364), SITE(35097)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_28849, NM(263), SITE(35098))))))}; call(mixc16_28853, undefined, t55904, uint32_t(3)); }), Value(q2_28859)}; call(css12_28852, undefined, t55903, uint32_t(2)); }); set(c2_28848, NM(25), t55905, SITE(35099)); t55905; });
(void)({ const Value t55906 = c2_28848; invoke(t55906, NM(161), SITE(35100), nullptr, uint32_t(0)); });
(void)f3340(0.72, ((-num(get(L3_28849, NM(84), SITE(35101)))) * 0.2), 0.2, c2_28848, l_28858);
(void)({ const Value t55909 = ({ const Value t55907[] = {({ const Value t55908[] = {get(K_28847, NM(364), SITE(35102)), G.BLACK19_2888, Value(0.14)}; call(mixc16_28853, undefined, t55908, uint32_t(3)); }), Value(q2_28859)}; call(css12_28852, undefined, t55907, uint32_t(2)); }); set(c2_28848, NM(25), t55909, SITE(35103)); t55909; });
(void)({ const Value t55910 = c2_28848; invoke(t55910, NM(161), SITE(35104), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3336(const Call& c) { (void)c;  return Value(f3336(c[0])); }
// function 93331
Value w3358(const Call& c) { (void)c;   const Value c2_29000 = c.fn->held_()[0];  Value p_29010 = c[0]; Value e_29011 = c[1]; 
return ({ const Value t56202 = c2_29000; const Value t56203 = element(t56202, (truthy(e_29011) ? TX(102) : TX(103))); ({ const Value t56204[] = {element(p_29010, 0.0), element(p_29010, 1.0)}; call(t56203, t56202, t56204, uint32_t(2)); }); });
}
// house5 93555
Value f3365(Value K_29046, Value P14_29047, Value r_29048, Value mat5_29049, double i_29050, double G16_29051, Value name_29052) { Globals& G = *now_; 
const Value t56241 = K_29046; needObject(t56241); Value L3_29053 = get(t56241, NM(171), SITE(35332)); Value c2_29054 = get(t56241, NM(128), SITE(35333)); Value kind3_29056 = (truthy(double(i32(i_29050) & i32(1.0))) ? ({ const Value t56244 = ({ const Value t56242 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56243[] = {Value(function(w3367, "", 1, {Value(i_29050), K_29046}, 2))}; invoke(t56242, NM(16), SITE(35334), t56243, uint32_t(1)); }); }); ({ const Value t56245[] = {Value(function(w3368, "", 1, {Value(i_29050), K_29046}, 2))}; invoke(t56244, NM(355), SITE(35335), t56245, uint32_t(1)); }); }) : Value(f3366(i_29050, K_29046))); Value wall4_29057 = ({ const Value t56246[] = {({ Value t56248 = G.HULL4_2894; element(t56248, double(i32((num(({ const Value t56247[] = {Value(2.0)}; call(r_29048, undefined, t56247, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29049, undefined, t56246, uint32_t(1)); }); Value dark5_29058 = ({ const Value t56249[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_29049, undefined, t56249, uint32_t(1)); }); Value col_29059 = ({ Value t56251 = listed({G.CYAN2_2889, G.AMBER3_2891, G.ROSE3_2892, G.MINT2_2893, G.VIOLET2_2890}); element(t56251, double(i32((num(({ const Value t56250[] = {Value(3.0)}; call(r_29048, undefined, t56250, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm15_29060 = ({ const Value t56252 = K_29046; ({ const Value t56253[] = {({ const Value t56254 = K_29046; ({ const Value t56255[] = {({ const Value t56256 = mat5_29049; ({ const Value t56257[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t56256, NM(1628), SITE(35336), t56257, uint32_t(1)); }); }), G.WARM21_2886, Value((0.82 * num(({ const Value t56258 = L3_29053; ({ const Value t56259[] = {({ const Value t56260[] = {Value(4.0)}; call(r_29048, undefined, t56260, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t56258, NM(101), SITE(35337), t56259, uint32_t(4)); }); }))))}; invoke(t56254, NM(234), SITE(35338), t56255, uint32_t(3)); }); })}; invoke(t56252, NM(233), SITE(35339), t56253, uint32_t(1)); }); });

if (equal(kind3_29056, Value(0.0))) {
{
(void)f3347(K_29046, P14_29047, Value(9.0), Value(8.4), made(SHAPE(518), {mat5_29049, Value(i_29050), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3371(9.0, MISSING, P14_29047, dark5_29058, warm15_29060, L3_29053, K_29046);
(void)f3369(9.0, 8.6, 1.1, MISSING, P14_29047, name_29052, mat5_29049, K_29046, col_29059, L3_29053, r_29048);
}
} else {
if (equal(kind3_29056, Value(1.0))) {
{
for (Walk t56261(({ Arr* t56263 = array(3); t56263->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t56263->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t56263, (less(({ const Value t56264[] = {Value(6.0)}; call(r_29048, undefined, t56264, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t56263}; })); t56261.next();) { const Value t56262 = listOf(t56261.now()); Value x_29073 = element(t56262, 0.0); Value y_29074 = element(t56262, 1.0); Value w_29075 = element(t56262, 2.0);
{
(void)({ const Value t56265 = P14_29047; ({ const Value t56266[] = {listed({listed({add(x_29073, Value(1.0)), y_29074}), listed({x_29073, add(y_29074, Value(0.4)), x_29073, add(y_29074, Value(2.2))}), listed({x_29073, add(y_29074, Value(4.2)), add(x_29073, Value(1.2)), add(y_29074, Value(4.4))}), listed({Value((num(add(x_29073, w_29075)) - 1.2)), add(y_29074, Value(4.4))}), listed({add(x_29073, w_29075), add(y_29074, Value(4.2)), add(x_29073, w_29075), add(y_29074, Value(2.2))}), listed({add(x_29073, w_29075), add(y_29074, Value(0.4)), Value((num(add(x_29073, w_29075)) - 1.0)), y_29074})}), wall4_29057}; invoke(t56265, NM(481), SITE(35340), t56266, uint32_t(2)); }); });
(void)({ const Value t56267 = P14_29047; ({ const Value t56268[] = {listed({listed({listed({add(x_29073, Value((num(w_29075) * 0.3))), add(y_29074, Value(0.1))}), listed({add(x_29073, Value((num(w_29075) * 0.3))), add(y_29074, Value(4.3))})}), listed({listed({add(x_29073, Value((num(w_29075) * 0.7))), add(y_29074, Value(0.1))}), listed({add(x_29073, Value((num(w_29075) * 0.7))), add(y_29074, Value(4.3))})})}), null, Value(0.7)}; invoke(t56267, NM(246), SITE(35341), t56268, uint32_t(3)); }); });
{ double e_29076 = 0.0;
for (; ({ double t56270 = e_29076; (t56270 < std::floor((num(w_29075) / 3.4))); }); (e_29076 = (e_29076 + 1.0))) {
if (truthy(({ const Value t56272 = y_29074; truthy(t56272) ? t56272 : Value((std::fabs((num(({ Value t56271 = add(x_29073, Value(2.0)); add(t56271, Value((e_29076 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t56273 = P14_29047; ({ const Value t56274[] = {({ Value t56275 = add(x_29073, Value(2.0)); add(t56275, Value((e_29076 * 3.4))); }), add(y_29074, Value(2.5)), Value(0.85), ({ const Value t56276[] = {K_29046, ({ const Value t56277[] = {Value(i_29050), Value(e_29076), Value(double(i32(num(y_29074)) | i32(0.0)))}; call(G.hash_224, undefined, t56277, uint32_t(3)); })}; call(G.pane3_2237, undefined, t56276, uint32_t(2)); }), Value(true)}; invoke(t56273, NM(231), SITE(35342), t56274, uint32_t(5)); }); });
}
} }
}
}
(void)f3371(9.0, MISSING, P14_29047, dark5_29058, warm15_29060, L3_29053, K_29046);
(void)f3369(9.0, (less(({ const Value t56278[] = {Value(6.0)}; call(r_29048, undefined, t56278, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_29047, name_29052, mat5_29049, K_29046, col_29059, L3_29053, r_29048);
}
} else {
if (equal(kind3_29056, Value(2.0))) {
{
(void)({ const Value t56279 = P14_29047; ({ const Value t56280[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_29057}; invoke(t56279, NM(481), SITE(35343), t56280, uint32_t(2)); }); });
for (Walk t56281(listed({Value(0.82), Value(0.64)})); t56281.next();) { Value u_29077 = t56281.now();
(void)({ const Value t56282 = P14_29047; ({ const Value t56283[] = {listed({({ const Value t56284 = global(NM(154), SITE(35344)); ({ const Value t56285[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w3372, "", 2, {u_29077}, 2))}; invoke(t56284, NM(100), SITE(35345), t56285, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t56282, NM(246), SITE(35346), t56283, uint32_t(3)); }); });
}
(void)({ const Value t56286 = P14_29047; ({ const Value t56287[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm15_29060}; invoke(t56286, NM(481), SITE(35347), t56287, uint32_t(2)); }); });
(void)({ const Value t56288 = P14_29047; ({ const Value t56289[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t56288, NM(246), SITE(35348), t56289, uint32_t(3)); }); });
if (less(({ const Value t56290[] = {Value(7.0)}; call(r_29048, undefined, t56290, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t56291 = P14_29047; ({ const Value t56292[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t56293[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_29049, undefined, t56293, uint32_t(1)); })}; invoke(t56291, NM(481), SITE(35349), t56292, uint32_t(2)); }); });
}
}
(void)f3369(9.0, 7.3, 1.05, 0.0, P14_29047, name_29052, mat5_29049, K_29046, col_29059, L3_29053, r_29048);
}
} else {
if (equal(kind3_29056, Value(3.0))) {
{
double h4_29081 = (8.0 + (5.0 * num(({ const Value t56294[] = {Value(8.0)}; call(r_29048, undefined, t56294, uint32_t(1)); }))));
(void)({ const Value t56295 = P14_29047; ({ const Value t56296[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_29081 * 0.6))}), listed({Value(1.6), Value(h4_29081), Value(5.0), Value(h4_29081)}), listed({Value(11.0), Value((h4_29081 * 1.04))}), listed({Value(16.6), Value(h4_29081), Value(16.8), Value((h4_29081 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_29057}; invoke(t56295, NM(481), SITE(35350), t56296, uint32_t(2)); }); });
(void)({ const Value t56297 = c2_29054; const Value t56299 = get(t56297, NM(45), SITE(35351)); const double t56300 = (num(t56299) * 0.45); set(t56297, NM(45), Value(t56300), SITE(35352)); t56300; });
(void)({ const Value t56301 = P14_29047; ({ const Value t56302[] = {({ const Value t56303 = global(NM(154), SITE(35353)); ({ const Value t56304[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3373, "", 2, {Value(h4_29081)}, 2))}; invoke(t56303, NM(100), SITE(35354), t56304, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t56301, NM(246), SITE(35355), t56302, uint32_t(3)); }); });
(void)({ const Value t56305 = c2_29054; const Value t56307 = get(t56305, NM(45), SITE(35356)); const double t56308 = (num(t56307) / 0.45); set(t56305, NM(45), Value(t56308), SITE(35357)); t56308; });
{ double y_29084 = 4.0;
for (; (y_29084 < (h4_29081 - 2.0)); (void)(y_29084 = (y_29084 + 3.4))) {
{ double e_29085 = 0.0;
for (; (e_29085 < 4.0); (e_29085 = (e_29085 + 1.0))) {
(void)({ const Value t56311 = P14_29047; ({ const Value t56312[] = {listed({listed({Value((3.4 + (e_29085 * 3.4))), Value(y_29084)}), listed({Value((3.4 + (e_29085 * 3.4))), Value((y_29084 + 1.7)), Value((4.2 + (e_29085 * 3.4))), Value((y_29084 + 1.7))}), listed({Value((5.0 + (e_29085 * 3.4))), Value((y_29084 + 1.7)), Value((5.0 + (e_29085 * 3.4))), Value(y_29084)})}), ({ const Value t56313[] = {K_29046, ({ const Value t56314[] = {Value(i_29050), Value(e_29085), Value(double(i32(y_29084) | i32(0.0)))}; call(G.hash_224, undefined, t56314, uint32_t(3)); })}; call(G.pane3_2237, undefined, t56313, uint32_t(2)); })}; invoke(t56311, NM(481), SITE(35358), t56312, uint32_t(2)); }); });
} }
} }
(void)f3371(9.0, MISSING, P14_29047, dark5_29058, warm15_29060, L3_29053, K_29046);
(void)f3369(9.0, (h4_29081 + 0.8), MISSING, MISSING, P14_29047, name_29052, mat5_29049, K_29046, col_29059, L3_29053, r_29048);
}
} else {
{
double tall2_29086 = (2.0 + double(i32((num(({ const Value t56315[] = {Value(9.0)}; call(r_29048, undefined, t56315, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3369(9.0, (1.55 + (tall2_29086 * 4.0)), 1.1, 0.7, P14_29047, name_29052, mat5_29049, K_29046, col_29059, L3_29053, r_29048);
{ double e_29087 = 0.0;
for (; (e_29087 < 3.0); (e_29087 = (e_29087 + 1.0))) {
{ double y_29088 = 0.0;
for (; (y_29088 < tall2_29086); (y_29088 = (y_29088 + 1.0))) {
{
(void)({ const Value t56318 = P14_29047; ({ const Value t56319[] = {Value((0.6 + (e_29087 * 5.8))), Value((1.2 + (y_29088 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t56321 = double(i32(y_29088) & i32(1.0)); double(i32(t56321) ^ i32(double(i32(e_29087) & i32(1.0)))); })) ? wall4_29057 : ({ const Value t56320[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_29049, undefined, t56320, uint32_t(1)); }))}; invoke(t56318, NM(82), SITE(35359), t56319, uint32_t(5)); }); });
if (truthy(({ const bool t56322 = !(e_29087 == 1.0); t56322 ? Value(t56322) : Value(y_29088); }))) {
(void)({ const Value t56323 = P14_29047; ({ const Value t56324[] = {Value((1.6 + (e_29087 * 5.8))), Value((2.2 + (y_29088 * 4.0))), Value(3.2), Value(1.6), ({ const Value t56325[] = {K_29046, ({ const Value t56326[] = {Value(i_29050), Value(e_29087), Value(y_29088)}; call(G.hash_224, undefined, t56326, uint32_t(3)); })}; call(G.pane3_2237, undefined, t56325, uint32_t(2)); })}; invoke(t56323, NM(82), SITE(35360), t56324, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t56327 = P14_29047; ({ const Value t56328[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t56327, NM(246), SITE(35361), t56328, uint32_t(3)); }); });
(void)({ const Value t56329 = P14_29047; ({ const Value t56330[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t56331[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_29049, undefined, t56331, uint32_t(1)); })}; invoke(t56329, NM(245), SITE(35362), t56330, uint32_t(2)); }); });
(void)f3371(9.0, 1.25, P14_29047, dark5_29058, warm15_29060, L3_29053, K_29046);
(void)f3351(K_29046, P14_29047, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t56332[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_29049, undefined, t56332, uint32_t(1)); }), dark5_29058);
}
}
}
}
}
return undefined;
}
// path4 94498
Value f3388(Value c2_29167, Value l1_29197, Value r12_29198, Value l2_29199, Value r22_29200, Value ya_29201, Value yb_29202, Value yc_29203, Value yd_29204) { 
(void)({ const Value t56643 = c2_29167; invoke(t56643, NM(159), SITE(35574), nullptr, uint32_t(0)); });
(void)({ const Value t56644 = c2_29167; ({ Arr* t56645 = array(1); spread(t56645, f3387(0.0, 0.0, l1_29197, r12_29198, l2_29199, r22_29200, ya_29201, yb_29202, yc_29203, yd_29204)); const Value t56645r = invoke(t56644, NM(166), SITE(35575), t56645->a, uint32_t(t56645->n)); keep(t56645); t56645r; }); });
(void)({ const Value t56646 = c2_29167; ({ Arr* t56647 = array(1); spread(t56647, f3387(1.0, 0.0, l1_29197, r12_29198, l2_29199, r22_29200, ya_29201, yb_29202, yc_29203, yd_29204)); const Value t56647r = invoke(t56646, NM(165), SITE(35576), t56647->a, uint32_t(t56647->n)); keep(t56647); t56647r; }); });
(void)({ const Value t56648 = c2_29167; ({ Arr* t56649 = array(1); spread(t56649, f3387(1.0, 1.0, l1_29197, r12_29198, l2_29199, r22_29200, ya_29201, yb_29202, yc_29203, yd_29204)); const Value t56649r = invoke(t56648, NM(165), SITE(35577), t56649->a, uint32_t(t56649->n)); keep(t56649); t56649r; }); });
(void)({ const Value t56650 = c2_29167; ({ Arr* t56651 = array(1); spread(t56651, f3387(0.0, 1.0, l1_29197, r12_29198, l2_29199, r22_29200, ya_29201, yb_29202, yc_29203, yd_29204)); const Value t56651r = invoke(t56650, NM(165), SITE(35578), t56651->a, uint32_t(t56651->n)); keep(t56651); t56651r; }); });
(void)({ const Value t56652 = c2_29167; invoke(t56652, NM(164), SITE(35579), nullptr, uint32_t(0)); });
return undefined;
}
// function 94815
Value w3418(const Call& c) { (void)c;   const double mid5_29476 = num(c.fn->held_()[0]); const Value B12_29467 = c.fn->held_()[1]; const double G16_29448 = num(c.fn->held_()[2]);  Value q2_29479 = c[0]; 
return Value(({ double t57110 = std::fabs((mid5_29476 - num(get(q2_29479, NM(77), SITE(35844))))); (t57110 < (((num(({ const Value t57109 = ({ Value t57107; t57107 = element(({ const Value t57108 = element(B12_29467, get(q2_29479, NM(85), SITE(35845))); if (t57108.none()) goto L57106; get(t57108, NM(177), SITE(35846)); }), 0.0); L57106: t57107; }); truthy(t57109) ? t57109 : Value(14.0); })) / 2.0) + (G16_29448 / 2.0)) + 0.5)); }));
}
// skyline4 94982
Value f3428(Value K_29547, Value z_29548, Value i0_29549, Value N8_29550, Value x02_29551, Value dx_29552, Value SP_29553, Value Y_29554, Value key7_29555) { Globals& G = *now_; if (missing(key7_29555)) key7_29555 = TX(1783); 
const Value t57213 = K_29547; needObject(t57213); Value c2_29556 = get(t57213, NM(128), SITE(35922)); Value L3_29557 = get(t57213, NM(171), SITE(35923)); Value css12_29558 = get(t57213, NM(233), SITE(35924)); Value mixc16_29559 = get(t57213, NM(234), SITE(35925)); Value tone3_29560 = get(t57213, NM(284), SITE(35926)); Value world_29561 = get(t57213, NM(119), SITE(35927)); Value G16_29562 = element(G.GRID_3034, z_29548);
if (!truthy(G16_29562)) {
return undefined;
}
Value sd_29563 = get(world_29561, NM(106), SITE(35928)); double m3_29564 = ({ Value t57214 = get(K_29547, NM(181), SITE(35929)); (num(t57214) / num(add(z_29548, get(K_29547, NM(285), SITE(35930))))); }); Value air_29565 = ({ const Value t57215 = K_29547; ({ const Value t57216[] = {z_29548}; invoke(t57215, NM(292), SITE(35931), t57216, uint32_t(1)); }); }); double dim12_29566 = (0.06 + (0.5 * (1.0 - num(get(L3_29557, NM(263), SITE(35932)))))); double k_29567 = Jmax(0.35, (1.0 - num(air_29565))); double sun_29568 = std::sin(({ Value t57219 = get(get(get(K_29547, NM(321), SITE(35933)), NM(262), SITE(35934)), NM(327), SITE(35935)); (num(t57219) - (num(({ const Value t57217 = world_29561; ({ const Value t57218[] = {get(K_29547, NM(77), SITE(35936))}; invoke(t57217, NM(411), SITE(35937), t57218, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_29569 = ({ const Value t57220[] = {get(L3_29557, NM(262), SITE(35938)), Value(0.2), Value(0.4)}; call(G.ease_223, undefined, t57220, uint32_t(3)); });
double top2_29570 = (num(get(K_29547, NM(609), SITE(35939))) - 300.0); Value gl_29571 = ({ const Value t57221 = G.GLASS6_3033; ({ const Value t57222[] = {Value(function(w3429, "", 1, {c2_29556, Value(top2_29570), K_29547, mixc16_29559, tone3_29560, z_29548, L3_29557, Value(dim12_29566), css12_29558}, 2))}; invoke(t57221, NM(16), SITE(35940), t57222, uint32_t(1)); }); }); Value wall4_29572 = ({ const Value t57223 = G.BODY2_3032; ({ const Value t57224[] = {Value(function(w3430, "", 1, {css12_29558, mixc16_29559, tone3_29560, z_29548, L3_29557, Value(dim12_29566)}, 2))}; invoke(t57223, NM(16), SITE(35941), t57224, uint32_t(1)); }); }); Value side7_29573 = ({ const Value t57225 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57226[] = {Value(function(w3431, "", 1, {css12_29558, mixc16_29559, tone3_29560, z_29548, L3_29557, Value(dim12_29566), shone_29569, Value(sun_29568)}, 2))}; invoke(t57225, NM(16), SITE(35942), t57226, uint32_t(1)); }); }); Value dark5_29574 = ({ const Value t57227[] = {({ const Value t57228[] = {({ const Value t57229[] = {z_29548, ({ const Value t57230 = L3_29557; ({ const Value t57231[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t57230, NM(267), SITE(35943), t57231, uint32_t(1)); }); })}; call(tone3_29560, undefined, t57229, uint32_t(2)); }), get(L3_29557, NM(78), SITE(35944)), Value((dim12_29566 + 0.1))}; call(mixc16_29559, undefined, t57228, uint32_t(3)); })}; call(css12_29558, undefined, t57227, uint32_t(1)); }); Value beacon3_29575 = Value(array());
for (Walk t57232(({ const Value t57234 = element(f3420(K_29547, key7_29555), z_29548); truthy(t57234) ? t57234 : Value(array()); })); t57232.next();) { const Value t57233 = t57232.now(); needObject(t57233); Value r_29583 = get(t57233, NM(126), SITE(35945)); Value i_29584 = get(t57233, NM(110), SITE(35946)); Value X_29585 = get(t57233, NM(83), SITE(35947)); Value lk_29586 = get(t57233, NM(1638), SITE(35948)); Value w_29587 = get(t57233, NM(4), SITE(35949)); Value h4_29588 = get(t57233, NM(182), SITE(35950)); Value x_29589 = get(t57233, NM(7), SITE(35951)); Value W8_29590 = get(t57233, NM(767), SITE(35952)); Value H6_29591 = get(t57233, NM(200), SITE(35953)); Value y_29592 = get(t57233, NM(8), SITE(35954)); Value t_29593 = get(t57233, NM(122), SITE(35955)); Value glass3_29594 = get(t57233, NM(266), SITE(35956)); Value u_29595 = get(t57233, NM(851), SITE(35957)); Value kind3_29596 = get(t57233, NM(56), SITE(35958)); Value cw_29597 = get(t57233, NM(616), SITE(35959)); Value cr_29598 = get(t57233, NM(1639), SITE(35960)); Value form2_29599 = get(t57233, NM(381), SITE(35961)); Value low9_29600 = get(t57233, NM(450), SITE(35962));
{
if ((less(z_29548, Value(600.0), 0) && !truthy(get(get(K_29547, NM(121), SITE(35963)), NM(1340), SITE(35964))))) {
{
double D9_29606 = Jmin(num(w_29587), 20.0); Value l_29607 = (({ Value t57239 = add(x_29589, W8_29590); less(t57239, ({ const Value t57237 = K_29547; ({ const Value t57238[] = {get(K_29547, NM(77), SITE(35967)), z_29548}; invoke(t57237, NM(296), SITE(35968), t57238, uint32_t(2)); }); }), 0); }) ? add(x_29589, W8_29590) : (less(x_29589, ({ const Value t57235 = K_29547; ({ const Value t57236[] = {get(K_29547, NM(77), SITE(35965)), z_29548}; invoke(t57235, NM(296), SITE(35966), t57236, uint32_t(2)); }); }), 1) ? x_29589 : null));
if (!equal(l_29607, null)) {
{
Value x2_29608 = ({ const Value t57240 = K_29547; ({ const Value t57241[] = {add(X_29585, (equal(l_29607, x_29589) ? Value(0.0) : w_29587)), add(z_29548, Value(D9_29606))}; invoke(t57240, NM(296), SITE(35969), t57241, uint32_t(2)); }); }); double q2_29609 = ({ Value t57243 = add(z_29548, get(K_29547, NM(285), SITE(35970))); (num(t57243) / num(({ Value t57242 = add(z_29548, Value(D9_29606)); add(t57242, get(K_29547, NM(285), SITE(35971))); }))); }); Value y2_29610 = ({ Value t57244 = get(K_29547, NM(609), SITE(35972)); add(t57244, Value(((num(t_29593) - num(get(K_29547, NM(609), SITE(35973)))) * q2_29609))); });
(void)({ const Value t57245 = c2_29556; invoke(t57245, NM(159), SITE(35974), nullptr, uint32_t(0)); });
(void)({ const Value t57246 = c2_29556; ({ const Value t57247[] = {l_29607, t_29593}; invoke(t57246, NM(166), SITE(35975), t57247, uint32_t(2)); }); });
(void)({ const Value t57248 = c2_29556; ({ const Value t57249[] = {x2_29608, y2_29610}; invoke(t57248, NM(165), SITE(35976), t57249, uint32_t(2)); }); });
(void)({ const Value t57250 = c2_29556; ({ const Value t57251[] = {x2_29608, Value(Jmin(num(y_29592), num(add(low9_29600, Value(2.0)))))}; invoke(t57250, NM(165), SITE(35977), t57251, uint32_t(2)); }); });
(void)({ const Value t57252 = c2_29556; ({ const Value t57253[] = {l_29607, Value(Jmin(num(y_29592), num(add(low9_29600, Value(2.0)))))}; invoke(t57252, NM(165), SITE(35978), t57253, uint32_t(2)); }); });
(void)({ const Value t57254 = c2_29556; invoke(t57254, NM(164), SITE(35979), nullptr, uint32_t(0)); });
(void)({ const Value t57255 = element(element(side7_29573, (equal(l_29607, x_29589) ? 0.0 : 1.0)), u_29595); set(c2_29556, NM(25), t57255, SITE(35980)); t57255; });
(void)({ const Value t57256[] = {Value(Jmin(num(l_29607), num(x2_29608))), Value(Jmin(num(t_29593), num(y2_29610))), Value(Jmax(num(l_29607), num(x2_29608))), y_29592, Value(function(w3433, "", 0, {c2_29556}, 2))}; call(G.partOf_437, undefined, t57256, uint32_t(5)); });
}
}
}
}
(void)({ const Value t57257 = (truthy(glass3_29594) ? element(gl_29571, Jmod(num(u_29595), 4.0)) : element(wall4_29572, u_29595)); set(c2_29556, NM(25), t57257, SITE(35981)); t57257; });
(void)({ const Value t57258 = c2_29556; invoke(t57258, NM(159), SITE(35982), nullptr, uint32_t(0)); });
Value a2_29601 = x_29589; Value b_29602 = W8_29590; Value tt_29603 = t_29593;
double foot8_29604 = Jmin(num(y_29592), num(add(low9_29600, Value(2.0)))); double Hs_29605 = (foot8_29604 - num(t_29593));
if (less(form2_29599, Value(0.2), 0)) {
{
(void)({ const Value t57259 = c2_29556; ({ const Value t57260[] = {x_29589, Value(foot8_29604)}; invoke(t57259, NM(166), SITE(35983), t57260, uint32_t(2)); }); });
(void)({ const Value t57261 = c2_29556; ({ const Value t57262[] = {x_29589, add(t_29593, Value((10.0 * m3_29564)))}; invoke(t57261, NM(165), SITE(35984), t57262, uint32_t(2)); }); });
(void)({ const Value t57263 = c2_29556; ({ const Value t57264[] = {add(x_29589, Value((num(W8_29590) * 0.4))), t_29593}; invoke(t57263, NM(165), SITE(35985), t57264, uint32_t(2)); }); });
(void)({ const Value t57265 = c2_29556; ({ const Value t57266[] = {add(x_29589, W8_29590), t_29593}; invoke(t57265, NM(165), SITE(35986), t57266, uint32_t(2)); }); });
(void)({ const Value t57267 = c2_29556; ({ const Value t57268[] = {add(x_29589, W8_29590), Value(foot8_29604)}; invoke(t57267, NM(165), SITE(35987), t57268, uint32_t(2)); }); });
(void)({ const Value t57269 = c2_29556; invoke(t57269, NM(164), SITE(35988), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_29599, Value(0.42), 0)) {
{
(void)({ const Value t57270 = c2_29556; ({ const Value t57271[] = {x_29589, add(t_29593, Value((num(H6_29591) * 0.3))), W8_29590, Value(Jmax(0.0, (Hs_29605 - (num(H6_29591) * 0.3))))}; invoke(t57270, NM(214), SITE(35989), t57271, uint32_t(4)); }); });
(void)({ const Value t57272 = c2_29556; ({ const Value t57273[] = {add(x_29589, Value((num(W8_29590) * 0.14))), t_29593, Value((num(W8_29590) * 0.72)), Value((num(H6_29591) * 0.32))}; invoke(t57272, NM(214), SITE(35990), t57273, uint32_t(4)); }); });
}
} else {
if (less(form2_29599, Value(0.56), 0)) {
{
double R3_29611 = (num(W8_29590) * 0.3);
(void)({ const Value t57274 = c2_29556; ({ const Value t57275[] = {x_29589, Value(foot8_29604)}; invoke(t57274, NM(166), SITE(35991), t57275, uint32_t(2)); }); });
(void)({ const Value t57276 = c2_29556; ({ const Value t57277[] = {x_29589, add(t_29593, Value(R3_29611))}; invoke(t57276, NM(165), SITE(35992), t57277, uint32_t(2)); }); });
(void)({ const Value t57278 = c2_29556; ({ const Value t57279[] = {x_29589, t_29593, add(x_29589, Value(R3_29611)), t_29593}; invoke(t57278, NM(212), SITE(35993), t57279, uint32_t(4)); }); });
(void)({ const Value t57280 = c2_29556; ({ const Value t57281[] = {Value((num(add(x_29589, W8_29590)) - R3_29611)), t_29593}; invoke(t57280, NM(165), SITE(35994), t57281, uint32_t(2)); }); });
(void)({ const Value t57282 = c2_29556; ({ const Value t57283[] = {add(x_29589, W8_29590), t_29593, add(x_29589, W8_29590), add(t_29593, Value(R3_29611))}; invoke(t57282, NM(212), SITE(35995), t57283, uint32_t(4)); }); });
(void)({ const Value t57284 = c2_29556; ({ const Value t57285[] = {add(x_29589, W8_29590), Value(foot8_29604)}; invoke(t57284, NM(165), SITE(35996), t57285, uint32_t(2)); }); });
(void)({ const Value t57286 = c2_29556; invoke(t57286, NM(164), SITE(35997), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t57287 = c2_29556; ({ const Value t57288[] = {x_29589, t_29593, W8_29590, Value(Jmax(1.0, Hs_29605))}; invoke(t57287, NM(214), SITE(35998), t57288, uint32_t(4)); }); });
}
}
}
if ((less(z_29548, Value(400.0), 1) || less(get(L3_29557, NM(203), SITE(35999)), Value(0.6), 1))) {
(void)({ const Value t57289[] = {Value(function(w3434, "", 0, {c2_29556}, 2))}; call(G.plain_438, undefined, t57289, uint32_t(1)); });
} else {
(void)({ const Value t57290[] = {x_29589, t_29593, add(x_29589, W8_29590), y_29592, Value(function(w3435, "", 0, {c2_29556}, 2))}; call(G.partOf_437, undefined, t57290, uint32_t(5)); });
}
if ((less(form2_29599, Value(0.42), 0) && less(form2_29599, Value(0.2), 3))) {
{
(void)(a2_29601 = add(x_29589, Value((num(W8_29590) * 0.14))));
(void)(b_29602 = Value((num(W8_29590) * 0.72)));
(void)(tt_29603 = t_29593);
}
}
(void)({ const Value t57291[] = {K_29547, kind3_29596, a2_29601, add(tt_29603, Value((2.0 * m3_29564))), b_29602, Value((({ double t57292 = (num(low9_29600) - num(tt_29603)); Jmin(t57292, (num(H6_29591) * ((less(form2_29599, Value(0.42), 0) && less(form2_29599, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_29564))), cw_29597, cr_29598, Value(({ double t57293 = ((truthy(glass3_29594) ? 0.85 : 0.75) * k_29567); (t57293 * (0.12 + (0.88 * num(get(L3_29557, NM(263), SITE(36000)))))); })), i_29584}; call(G.cover2_3028, undefined, t57291, uint32_t(10)); });
if ((less(form2_29599, Value(0.42), 0) && less(form2_29599, Value(0.2), 3))) {
(void)({ const Value t57294[] = {K_29547, kind3_29596, x_29589, add(t_29593, Value((num(H6_29591) * 0.3))), W8_29590, Value(({ double t57296 = ({ double t57295 = (num(low9_29600) - num(t_29593)); (t57295 - (num(H6_29591) * 0.3)); }); Jmin(t57296, (num(H6_29591) * 0.7)); })), cw_29597, cr_29598, Value(((0.8 * k_29567) * (0.12 + (0.88 * num(get(L3_29557, NM(263), SITE(36001))))))), add(i_29584, Value(1.0))}; call(G.cover2_3028, undefined, t57294, uint32_t(10)); });
}
(void)({ const Value t57297[] = {K_29547, a2_29601, add(tt_29603, Value((3.0 * m3_29564))), b_29602, Value(((num(low9_29600) - num(tt_29603)) - (3.0 * m3_29564))), cw_29597, cr_29598, add(Value((num(i_29584) * 7.0)), z_29548), Value((k_29567 * (truthy(glass3_29594) ? 0.9 : 0.8)))}; call(G.nightly_3031, undefined, t57297, uint32_t(9)); });
if ((m3_29564 > 0.8)) {
{
Value q2_29612 = ({ const Value t57298[] = {Value(8.0)}; call(r_29583, undefined, t57298, uint32_t(1)); });
if (less(q2_29612, Value(0.5), 0)) {
{
(void)({ const Value t57299 = dark5_29574; set(c2_29556, NM(25), t57299, SITE(36002)); t57299; });
(void)({ const Value t57300 = c2_29556; ({ const Value t57301[] = {add(x_29589, Value((num(W8_29590) * (0.2 + (0.3 * num(({ const Value t57302[] = {Value(9.0)}; call(r_29583, undefined, t57302, uint32_t(1)); }))))))), Value((num(t_29593) - (3.0 * m3_29564))), Value((num(W8_29590) * 0.3)), Value(((3.0 * m3_29564) + 0.5))}; invoke(t57300, NM(44), SITE(36003), t57301, uint32_t(4)); }); });
}
} else {
if ((less(q2_29612, Value(0.62), 0) && less(h4_29588, Value(60.0), 1))) {
{
(void)({ const Value t57303 = c2_29556; invoke(t57303, NM(159), SITE(36004), nullptr, uint32_t(0)); });
(void)({ const Value t57304 = c2_29556; ({ const Value t57305[] = {add(x_29589, Value((num(W8_29590) * 0.5))), t_29593}; invoke(t57304, NM(166), SITE(36005), t57305, uint32_t(2)); }); });
(void)({ const Value t57306 = c2_29556; ({ const Value t57307[] = {add(x_29589, Value((num(W8_29590) * 0.5))), Value((num(t_29593) - (13.0 * m3_29564)))}; invoke(t57306, NM(165), SITE(36006), t57307, uint32_t(2)); }); });
(void)({ const Value t57308 = c2_29556; ({ const Value t57309[] = {Value((num(add(x_29589, Value((num(W8_29590) * 0.5)))) - (4.0 * m3_29564))), Value((num(t_29593) - (10.0 * m3_29564)))}; invoke(t57308, NM(166), SITE(36007), t57309, uint32_t(2)); }); });
(void)({ const Value t57310 = c2_29556; ({ const Value t57311[] = {add(add(x_29589, Value((num(W8_29590) * 0.5))), Value((13.0 * m3_29564))), Value((num(t_29593) - (17.0 * m3_29564)))}; invoke(t57310, NM(165), SITE(36008), t57311, uint32_t(2)); }); });
(void)({ const Value t57317 = ({ const Value t57312[] = {({ const Value t57313[] = {({ const Value t57314[] = {z_29548, ({ const Value t57315 = L3_29557; ({ const Value t57316[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t57315, NM(267), SITE(36009), t57316, uint32_t(1)); }); })}; call(tone3_29560, undefined, t57314, uint32_t(2)); }), get(L3_29557, NM(78), SITE(36010)), Value(dim12_29566)}; call(mixc16_29559, undefined, t57313, uint32_t(3)); })}; call(css12_29558, undefined, t57312, uint32_t(1)); }); set(c2_29556, NM(158), t57317, SITE(36011)); t57317; });
(void)({ const double t57318 = Jmax(0.8, (0.5 * m3_29564)); set(c2_29556, NM(162), Value(t57318), SITE(36012)); t57318; });
(void)({ const Value t57319 = c2_29556; invoke(t57319, NM(163), SITE(36013), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_29588, Value(60.0), 0) && ({ Value t57321 = ({ const Value t57320[] = {Value(10.0)}; call(r_29583, undefined, t57320, uint32_t(1)); }); less(t57321, Value((equal(lk_29586, TX(1911)) ? 0.7 : 0.34)), 0); })) && (m3_29564 > 1.5))) {
{
Value col_29613 = ({ const Value t57322[] = {({ const Value t57323 = G.BAND_2949; ({ const Value t57324[] = {Value(0.0), Value(8.0)}; invoke(t57323, NM(211), SITE(36014), t57324, uint32_t(2)); }); }), ({ const Value t57325[] = {Value(11.0)}; call(r_29583, undefined, t57325, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t57322, uint32_t(2)); }); Value P14_29614 = ({ const Value t57326[] = {K_29547, x_29589, t_29593, Value(m3_29564)}; call(G.pen6_2953, undefined, t57326, uint32_t(4)); });
(void)({ const Value t57327[] = {K_29547, P14_29614, Value((num(w_29587) * 0.12)), Value(0.8), Value((num(w_29587) * 0.76)), Value(4.6), ({ const Value t57328[] = {({ Arr* t57329 = array(5); spread(t57329, get(G.WORD_2959, NM(1640), SITE(36015))); spread(t57329, ({ const Value t57330 = get(G.WORD_2959, NM(1641), SITE(36016)); ({ const Value t57331[] = {Value(0.0), Value(1.0)}; invoke(t57330, NM(211), SITE(36017), t57331, uint32_t(2)); }); })); t57329->push(TX(2214)); t57329->push(TX(2215)); t57329->push(TX(2216)); Value{t57329}; }), ({ const Value t57332[] = {Value(12.0)}; call(r_29583, undefined, t57332, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t57328, uint32_t(2)); }), (less(({ const Value t57333[] = {Value(13.0)}; call(r_29583, undefined, t57333, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_29613), made(SHAPE(527), {({ const Value t57334[] = {K_29547}; call(G.signOn_3018, undefined, t57334, uint32_t(1)); }), (less(({ const Value t57335[] = {Value(13.0)}; call(r_29583, undefined, t57335, uint32_t(1)); }), Value(0.4), 0) ? col_29613 : null), Value(false)})}; call(G.plate3_2968, undefined, t57327, uint32_t(9)); });
}
}
}
}
if ((less(h4_29588, Value(62.0), 1) && less(({ const Value t57336[] = {K_29547}; call(G.eve3_2962, undefined, t57336, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t57337 = beacon3_29575; ({ const Value t57338[] = {add(x_29589, Value((num(W8_29590) * 0.06))), t_29593, add(x_29589, Value((num(W8_29590) * 0.94))), t_29593}; invoke(t57337, NM(2), SITE(36018), t57338, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_29575, SITE(36019)))) {
{
double a2_29615 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_29547, NM(123), SITE(36020))) * 2.1)), z_29548))), 2.0))); Value q2_29616 = ({ const Value t57339[] = {Value((1.5 * m3_29564)), Value(0.7), Value(2.2)}; call(G.clamp4_220, undefined, t57339, uint32_t(3)); });
(void)({ const Value t57340 = c2_29556; invoke(t57340, NM(159), SITE(36021), nullptr, uint32_t(0)); });
{ double i_29617 = 0.0;
for (; ({ double t57342 = i_29617; less(Value(t57342), lengthOf(beacon3_29575, SITE(36022)), 0); }); (void)(i_29617 = (i_29617 + 2.0))) {
(void)({ const Value t57343 = c2_29556; ({ const Value t57344[] = {Value(({ Value t57345 = element(beacon3_29575, i_29617); (num(t57345) - (num(q2_29616) / 2.0)); })), Value((num(element(beacon3_29575, (i_29617 + 1.0))) - num(q2_29616))), q2_29616, q2_29616}; invoke(t57343, NM(214), SITE(36023), t57344, uint32_t(4)); }); });
} }
(void)({ const Value t57348 = ({ const Value t57346[] = {G.RED15_2946, Value((num(({ const Value t57347[] = {K_29547}; call(G.eve3_2962, undefined, t57347, uint32_t(1)); })) * a2_29615))}; call(css12_29558, undefined, t57346, uint32_t(2)); }); set(c2_29556, NM(25), t57348, SITE(36024)); t57348; });
(void)({ const Value t57349 = c2_29556; invoke(t57349, NM(161), SITE(36025), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back5 95609
double f3500(double Zf_29986) { 
return Zf_29986;
}
Value w3500(const Call& c) { (void)c; const double Zf_29986 = num(c.fn->held_()[0]); return Value(f3500(Zf_29986)); }
// function 96183
Value w3555(const Call& c) { (void)c;   const double a2_30402 = num(c.fn->held_()[0]); const double w_30403 = num(c.fn->held_()[1]); const double y12_30411 = num(c.fn->held_()[2]);  Value __30422 = c[0]; Value e_30423 = c[1]; 
return listed({listed({Value((a2_30402 + (w_30403 * (0.1 + (0.1 * num(e_30423)))))), Value((y12_30411 + 0.8))}), listed({Value((a2_30402 + (w_30403 * (0.1 + (0.1 * num(e_30423)))))), Value((y12_30411 + 1.15))})});
}
// function 96908
Value w3603(const Call& c) { (void)c;   const double a2_30877 = num(c.fn->held_()[0]); const double h4_30878 = num(c.fn->held_()[1]);  Value __30879 = c[0]; Value k_30880 = c[1]; 
return listed({listed({Value((a2_30877 - 1.0)), Value(((h4_30878 * num(add(k_30880, Value(1.0)))) / 7.0))}), listed({Value((a2_30877 + 6.0)), Value(((h4_30878 * num(add(k_30880, Value(1.0)))) / 7.0))})});
}
// slopes 100934
double f3658(Value sc_31296, Value X_31297, Value z_31298, Value h4_31299, Value side7_31300) { Globals& G = *now_; 
Value w_31301 = get(sc_31296, NM(4), SITE(38175)); Value id_31302 = get(get(w_31301, NM(78), SITE(38176)), NM(49), SITE(38177));
if ((!equal(id_31302, TX(653)) && !equal(id_31302, TX(42)))) {
return 0.0;
}
Value p_31303 = ({ const Value t61916 = w_31301; ({ const Value t61917[] = {X_31297, Value(function(w3659, "", 1, {}, 2))}; invoke(t61916, NM(302), SITE(38178), t61917, uint32_t(2)); }); });
if (less(p_31303, Value(0.05), 0)) {
return 0.0;
}
Value n3_31304 = ({ const Value t61918[] = {z_31298}; call(G.rowOf2_3203, undefined, t61918, uint32_t(1)); }); Value sd_31305 = get(w_31301, NM(106), SITE(38179)); Value x_31306 = add(X_31297, Value((less(side7_31300, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_31302, TX(42))) {
return (less(z_31298, Value(260.0), 0) ? 0.0 : ({ Value t61926 = ({ const Value t61919[] = {Value((num(add(({ Value t61922 = ({ const Value t61920[] = {sd_31305, add(Value(1700.0), n3_31304), Value((num(x_31306) / (num(z_31298) * 0.34)))}; call(G.noise_225, undefined, t61920, uint32_t(3)); }); add(t61922, Value((0.5 * num(({ const Value t61921[] = {sd_31305, add(Value(1705.0), n3_31304), Value((num(x_31306) / (num(z_31298) * 0.1)))}; call(G.noise_225, undefined, t61921, uint32_t(3)); }))))); }), p_31303)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t61919, uint32_t(3)); }); (num(t61926) * num(({ const Value t61923[] = {Value((num(h4_31299) - num(({ const Value t61924 = w_31301; ({ const Value t61925[] = {X_31297}; invoke(t61924, NM(40), SITE(38180), t61925, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_223, undefined, t61923, uint32_t(3)); }))); }));
}
double g_31307 = ({ double t61929 = (num(({ const Value t61927[] = {sd_31305, add(Value(3580.0), n3_31304), Value((num(x_31306) / 90.0))}; call(G.noise_225, undefined, t61927, uint32_t(3)); })) * 0.7); (t61929 + (num(({ const Value t61928[] = {sd_31305, add(Value(3581.0), n3_31304), Value((num(x_31306) / 26.0))}; call(G.noise_225, undefined, t61928, uint32_t(3)); })) * 0.3)); });
return ({ double t61936 = ({ Value t61934 = ({ const Value t61930[] = {Value(((num(h4_31299) - num(({ const Value t61931 = w_31301; ({ const Value t61932[] = {X_31297}; invoke(t61931, NM(40), SITE(38181), t61932, uint32_t(1)); }); }))) + (7.0 * g_31307))), Value(3.5), Value(9.0)}; call(G.ease_223, undefined, t61930, uint32_t(3)); }); (num(t61934) * num(({ const Value t61933[] = {add(p_31303, Value((g_31307 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_223, undefined, t61933, uint32_t(3)); }))); }); (t61936 * num(({ const Value t61935[] = {z_31298, Value(88.0), Value(130.0)}; call(G.ease_223, undefined, t61935, uint32_t(3)); }))); });
}
// F6 101827
Value f3714(Value e_31764, Value C5_31737, Value sc_31729, Value m3_31733, Value dir_31734, Value out10_31731) { 
Value p_31765 = ({ const Value t62659 = C5_31737; ({ const Value t62660[] = {e_31764}; invoke(t62659, NM(176), SITE(38543), t62660, uint32_t(1)); }); });
if (!truthy(p_31765)) {
{
(void)(p_31765 = ({ const Value t62661 = sc_31729; ({ const Value t62662[] = {add(m3_31733, Value((num(dir_31734) * num(e_31764)))), out10_31731}; invoke(t62661, NM(173), SITE(38544), t62662, uint32_t(2)); }); }));
(void)({ const Value t62663 = C5_31737; ({ const Value t62664[] = {e_31764, p_31765}; invoke(t62663, NM(179), SITE(38545), t62664, uint32_t(2)); }); });
}
}
return p_31765;
}
// bend3 102381
double f3784(Value z_32384, double turn5_32377) { Globals& G = *now_; 
return (less(z_32384, Value(60.0), 1) ? (((turn5_32377 * 9.0) * std::sin((std::log(num(z_32384)) * 3.4))) * num(({ const Value t63533[] = {z_32384, Value(60.0), Value(140.0)}; call(G.ease_223, undefined, t63533, uint32_t(3)); }))) : 0.0);
}
// join2 105057
Value f3888(double k_33055, Value N8_33030, Box* i_33047, Value n3_33050, Value X_33031) { 
Value m3_33056 = (((k_33055 > 0.0) && (k_33055 < (num(N8_33030) - 1.0))) ? (equal(Value(k_33055), i_33047->v) ? f3887(k_33055, (k_33055 + 1.0), X_33031) : f3887((k_33055 - 1.0), k_33055, X_33031)) : null);
if ((!truthy(m3_33056) || (({ double t64504 = ({ Value t64502 = element(m3_33056, 0.0); (num(t64502) * num(element(n3_33050, 0.0))); }); (t64504 + ({ Value t64503 = element(m3_33056, 1.0); (num(t64503) * num(element(n3_33050, 1.0))); })); }) < 0.3))) {
return n3_33050;
}
Value x_33057 = ({ Value t64505 = element(n3_33050, 0.0); add(t64505, element(m3_33056, 0.0)); }); Value z_33058 = ({ Value t64506 = element(n3_33050, 1.0); add(t64506, element(m3_33056, 1.0)); }); double q3_33059 = (2.0 / ({ double t64507 = (num(x_33057) * num(x_33057)); (t64507 + (num(z_33058) * num(z_33058))); }));
return listed({Value((num(x_33057) * q3_33059)), Value((num(z_33058) * q3_33059))});
}
// function 107027
Value w3921(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_33385 = c.fn->held_()[0]; const Value L3_33389 = c.fn->held_()[1]; const Value roofs_33391 = c.fn->held_()[2];  Value r_33399 = c[0]; Value i_33400 = c[1]; 
Value up6_33401 = ({ const Value t65271[] = {get(r_33399, NM(221), SITE(39887)), ({ Value t65272 = get(r_33399, NM(224), SITE(39888)); add(t65272, Value((0.16 * num(get(r_33399, NM(182), SITE(39889)))))); })}; call(G.span5_3403, undefined, t65271, uint32_t(2)); });
if (truthy(({ const Value t65287 = ({ const Value t65283 = ({ const Value t65281 = ({ const Value t65280 = ({ const Value t65279 = ({ const Value t65278 = ({ const Value t65277 = ({ const bool t65274 = (({ Value t65273 = get(r_33399, NM(13), SITE(39890)); less(t65273, Value((0.3 * num(get(r_33399, NM(450), SITE(39891))))), 0); }) && less(get(r_33399, NM(4), SITE(39892)), Value(5.0), 1)); !t65274 ? Value(t65274) : up6_33401; }); !truthy(t65277) ? t65277 : Value(({ double t65276 = ({ Value t65275 = element(up6_33401, 1.0); (num(t65275) - num(element(up6_33401, 0.0))); }); (t65276 > (0.985 * num(get(r_33399, NM(4), SITE(39893))))); })); }); truthy(t65278) ? t65278 : get(r_33399, NM(849), SITE(39894)); }); truthy(t65279) ? t65279 : get(r_33399, NM(1272), SITE(39895)); }); truthy(t65280) ? t65280 : Value(less(get(r_33399, NM(4), SITE(39896)), Value(1.8), 0)); }); truthy(t65281) ? t65281 : Value(less(get(r_33399, NM(182), SITE(39897)), Value(0.7), 0)); }); truthy(t65283) ? t65283 : Value(({ Value t65282 = get(r_33399, NM(224), SITE(39898)); less(t65282, add(get(r_33399, NM(236), SITE(39899)), Value(1.3)), 0); })); }); truthy(t65287) ? t65287 : Value(({ Value t65286 = get(r_33399, NM(161), SITE(39900)); less(t65286, Value(((({ Value t65284 = get(r_33399, NM(182), SITE(39901)); less(t65284, get(r_33399, NM(4), SITE(39902)), 1); }) && ({ Value t65285 = get(r_33399, NM(13), SITE(39903)); less(t65285, Value((0.2 * num(get(r_33399, NM(450), SITE(39904))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_33402 = ({ Value t65288 = get(r_33399, NM(13), SITE(39905)); less(t65288, Value((num(get(r_33399, NM(450), SITE(39906))) * 0.985)), 0); }); bool flat10_33403 = (equal(lengthOf(get(r_33399, NM(221), SITE(39907)), SITE(39908)), Value(4.0)) && less(get(r_33399, NM(161), SITE(39909)), Value(0.97), 1)); Value told5_33404 = ({ Value t65290; t65290 = ({ const Value t65291 = get(notes_33385, NM(230), SITE(39910)); if (t65291.none()) goto L65289; ({ const Value t65292[] = {Value(function(w3922, "", 1, {r_33399}, 2))}; invoke(t65291, NM(55), SITE(39911), t65292, uint32_t(1)); }); }); L65289: t65290; });
Value best2_33405 = null; double d_33406 = 0.95;
if (((((lean5_33402 && ({ Value t65293 = get(r_33399, NM(182), SITE(39912)); less(t65293, Value((0.5 * num(get(r_33399, NM(4), SITE(39913))))), 1); })) && less(get(r_33399, NM(161), SITE(39914)), Value(0.7), 1)) && !truthy(({ const Value t65294[] = {r_33399}; call(G.taper2_3414, undefined, t65294, uint32_t(1)); }))) || ((({ Value t65295 = get(r_33399, NM(182), SITE(39915)); less(t65295, Value((1.6 * num(get(r_33399, NM(4), SITE(39916))))), 1); }) && ({ Value t65296 = get(r_33399, NM(13), SITE(39917)); less(t65296, Value((0.3 * num(get(r_33399, NM(450), SITE(39918))))), 1); })) && less(get(r_33399, NM(4), SITE(39919)), Value(6.0), 1)))) {
return undefined;
}
{ double e_33409 = Jmax(0.0, (num(i_33400) - 60.0));
for (; ({ double t65299 = e_33409; (t65299 < ({ Value t65298 = lengthOf(L3_33389, SITE(39920)); Jmin(num(t65298), num(add(i_33400, Value(7.0)))); })); }); (e_33409 = (e_33409 + 1.0))) {
{
Value q2_33410 = element(L3_33389, e_33409);
if (((equal(Value(e_33409), i_33400) || !f3920(q2_33410)) || less(get(q2_33410, NM(182), SITE(39921)), Value(1.5), 0))) {
continue;
}
Value g_33411 = ({ const Value t65300[] = {Value(({ Value t65301 = get(q2_33410, NM(225), SITE(39922)); (num(t65301) - num(get(r_33399, NM(224), SITE(39923)))); }))}; call(G.abs10_3401, undefined, t65300, uint32_t(1)); });
if (((((lean5_33402 && ({ Value t65302 = get(r_33399, NM(13), SITE(39924)); less(t65302, Value((0.3 * num(get(r_33399, NM(450), SITE(39925))))), 0); })) && less(lengthOf(get(r_33399, NM(221), SITE(39926)), SITE(39927)), Value(6.0), 0)) && less(get(r_33399, NM(4), SITE(39928)), Value(3.5), 1)) && less(({ const Value t65303[] = {get(q2_33410, NM(128), SITE(39929)), get(r_33399, NM(128), SITE(39930))}; call(G.far4_3407, undefined, t65303, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t65304 = get(r_33399, NM(791), SITE(39931)); equal(t65304, ({ 0.0; undefined; })); })) {
(void)({ const Value t65306 = ({ const Value t65305[] = {r_33399}; call(G.curled_3412, undefined, t65305, uint32_t(1)); }); set(r_33399, NM(791), t65306, SITE(39932)); t65306; });
}
if (truthy(({ const Value t65317 = ({ const Value t65313 = ({ const Value t65312 = ({ const Value t65310 = ({ const Value t65309 = ({ const Value t65308 = ({ const Value t65307 = get(r_33399, NM(791), SITE(39933)); !truthy(t65307) ? t65307 : Value(lean5_33402); }); !truthy(t65308) ? t65308 : Value(less(get(q2_33410, NM(4), SITE(39934)), Value(4.5), 1)); }); !truthy(t65309) ? t65309 : Value(less(get(q2_33410, NM(224), SITE(39935)), Value(1.35), 0)); }); !truthy(t65310) ? t65310 : Value(less(get(q2_33410, NM(161), SITE(39936)), Value(0.9), 1)); }); !truthy(t65312) ? t65312 : Value(less(({ const Value t65311[] = {get(q2_33410, NM(128), SITE(39937)), get(r_33399, NM(128), SITE(39938))}; call(G.far4_3407, undefined, t65311, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t65313) ? t65313 : Value(less(g_33411, Value(d_33406), 2)); }); !truthy(t65317) ? t65317 : Value(({ Value t65316 = ({ const Value t65314[] = {get(q2_33410, NM(222), SITE(39939)), get(q2_33410, NM(223), SITE(39940)), get(r_33399, NM(222), SITE(39941)), get(r_33399, NM(223), SITE(39942))}; call(G.cross3_3410, undefined, t65314, uint32_t(4)); }); less(t65316, Value((0.85 * ({ Value t65315 = get(q2_33410, NM(4), SITE(39943)); Jmax(num(t65315), num(get(r_33399, NM(4), SITE(39944)))); }))), 1); })); }))) {
{
(void)({ const double t65318 = 1.0; set(r_33399, NM(1715), Value(t65318), SITE(39945)); t65318; });
(void)(best2_33405 = null);
break;
}
}
if (((less(g_33411, Value(d_33406), 1) || ({ Value t65321 = ({ const Value t65319[] = {get(q2_33410, NM(222), SITE(39946)), get(q2_33410, NM(223), SITE(39947)), get(r_33399, NM(222), SITE(39948)), get(r_33399, NM(223), SITE(39949))}; call(G.cross3_3410, undefined, t65319, uint32_t(4)); }); less(t65321, Value((0.72 * ({ Value t65320 = get(q2_33410, NM(4), SITE(39950)); Jmax(num(t65320), num(get(r_33399, NM(4), SITE(39951)))); }))), 0); })) || ({ Value t65322 = get(q2_33410, NM(225), SITE(39952)); less(t65322, Value((num(get(r_33399, NM(225), SITE(39953))) - 0.4)), 1); }))) {
continue;
}
if ((flat10_33403 && ((less(({ const Value t65323[] = {get(q2_33410, NM(128), SITE(39954)), get(r_33399, NM(128), SITE(39955))}; call(G.far4_3407, undefined, t65323, uint32_t(2)); }), Value(26.0), 0) || less(get(r_33399, NM(182), SITE(39956)), Value(1.1), 0)) || ({ Value t65324 = get(r_33399, NM(182), SITE(39957)); less(t65324, Value((num(get(q2_33410, NM(4), SITE(39958))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_33402 && !flat10_33403)) {
continue;
}
if (truthy(({ const Value t65328 = ({ const Value t65326 = told5_33404; !truthy(t65326) ? t65326 : Value((flat10_33403 || less(({ const Value t65325[] = {get(q2_33410, NM(128), SITE(39959)), get(r_33399, NM(128), SITE(39960))}; call(G.far4_3407, undefined, t65325, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t65328) ? t65328 : Value(less(({ const Value t65327[] = {L3_33389, r_33399}; call(G.lit32_3411, undefined, t65327, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t65329 = 1.0; set(r_33399, NM(1709), Value(t65329), SITE(39961)); t65329; });
(void)(best2_33405 = null);
break;
}
}
(void)(d_33406 = (num(g_33411) - (less(Value(e_33409), i_33400, 0) ? 0.05 : 0.0)));
(void)(best2_33405 = q2_33410);
}
} }
if (truthy(({ const Value t65332 = best2_33405; !truthy(t65332) ? t65332 : Value(!truthy(({ const Value t65330 = roofs_33391; ({ const Value t65331[] = {best2_33405}; invoke(t65330, NM(57), SITE(39962), t65331, uint32_t(1)); }); }))); }))) {
{
Value n3_33412 = lengthOf(({ const Value t65333 = L3_33389; ({ const Value t65334[] = {Value(function(w3923, "", 1, {r_33399}, 2))}; invoke(t65333, NM(52), SITE(39963), t65334, uint32_t(1)); }); }), SITE(39964));
if ((flat10_33403 && less(n3_33412, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t65335 = roofs_33391; ({ const Value t65336[] = {best2_33405, r_33399}; invoke(t65335, NM(179), SITE(39965), t65336, uint32_t(2)); }); });
(void)({ const Value t65337 = best2_33405; set(r_33399, NM(1708), t65337, SITE(39966)); t65337; });
}
}
return undefined;
}
// e 108318
Value f4111(Value x_34450, Value g_34435, Value P14_34411, Value mid5_34432) { 
return listed({({ Value t66922 = element(g_34435, 0.0); add(t66922, Value(({ Value t66921 = element(get(P14_34411, NM(84), SITE(41447)), 0.0); (num(t66921) * (num(x_34450) - num(mid5_34432))); }))); }), ({ Value t66924 = element(g_34435, 2.0); add(t66924, Value(({ Value t66923 = element(get(P14_34411, NM(84), SITE(41448)), 1.0); (num(t66923) * (num(x_34450) - num(mid5_34432))); }))); })});
}
// function 112911
Value w4354(const Call& c) { (void)c;   const Value q2_35973 = c.fn->held_()[0];  Value x_35976 = c[0]; 
return Value((Jround((num(x_35976) - num(element(get(q2_35973, NM(7), SITE(43010)), 0.0)))) * 4.0));
}
// function 113640
Value w4506(const Call& c) { (void)c;     Value p_36793 = c[0]; Value q2_36794 = c[1]; 
return (({ Value t71033 = get(q2_36794, NM(7), SITE(43868)); less(t71033, get(p_36793, NM(7), SITE(43869)), 1); }) ? q2_36794 : p_36793);
}
// function 113779
Value w4532(const Call& c) { (void)c;   const Value side7_36088 = c.fn->held_()[0];  Value v_36993 = c[0]; 
return (truthy(get(side7_36088, NM(578), SITE(43888))) ? ({ const Value t71088 = side7_36088; ({ const Value t71089[] = {v_36993}; invoke(t71088, NM(578), SITE(43887), t71089, uint32_t(1)); }); }) : v_36993);
}
// function 116153
Value w4593(const Call& c) { (void)c;     Value v_37231 = c[0]; 
return Value(((num(v_37231) * 0.22) + 6.0));
}
// add10 131250
Value f4633(Value side7_37495, Value ends4_37496, Value body4_37497, Value trim_37498, Value o_37499, double mid5_37500, Value n3_37501, Value gl_37486, Value q2_37487, Value out10_37488) { Globals& G = *now_; 
Value sh3_37502 = ({ const Value t72467[] = {gl_37486, made(SHAPE(665), {side7_37495, ends4_37496, body4_37497, trim_37498, get(q2_37487, NM(30), SITE(44509)), o_37499})}; call(G.shape9_6663, undefined, t72467, uint32_t(2)); });
(void)eraseName(sh3_37502, NM(470));
(void)({ const Value t72469 = ({ const Value t72468 = get(get(sh3_37502, NM(1730), SITE(44510)), NM(49), SITE(44511)); !t72468.none() ? t72468 : get(sh3_37502, NM(1730), SITE(44512)); }); set(sh3_37502, NM(1730), t72469, SITE(44513)); t72469; });
(void)({ const Value t72471 = ({ const Value t72470 = get(get(sh3_37502, NM(1319), SITE(44514)), NM(49), SITE(44515)); !t72470.none() ? t72470 : get(sh3_37502, NM(1319), SITE(44516)); }); set(sh3_37502, NM(1319), t72471, SITE(44517)); t72471; });
(void)({ const double t72472 = mid5_37500; set(sh3_37502, NM(550), Value(t72472), SITE(44518)); t72472; });
(void)({ const Value t72473 = n3_37501; set(sh3_37502, NM(115), t72473, SITE(44519)); t72473; });
(void)({ const Value t72474 = get(ends4_37496, NM(573), SITE(44520)); set(sh3_37502, NM(573), t72474, SITE(44521)); t72474; });
(void)({ const Value t72475 = out10_37488; ({ const Value t72476[] = {sh3_37502}; invoke(t72475, NM(2), SITE(44522), t72476, uint32_t(1)); }); });
return undefined;
}
// clip 136541
Value w4688(const Call& c) { (void)c;   const Value q2_37795 = c.fn->held_()[0]; const Value near13_37797 = c.fn->held_()[1]; const double s2_37796 = num(c.fn->held_()[2]); const Value far7_37798 = c.fn->held_()[3];  Value c2_37810 = c[0]; Value kind3_37811 = c[1]; 
if (!truthy(get(q2_37795, NM(371), SITE(44960)))) {
(void)({ const Value t73055 = c2_37810; ({ const Value t73056[] = {f4684(kind3_37811, near13_37797, s2_37796, far7_37798)}; invoke(t73055, NM(290), SITE(44961), t73056, uint32_t(1)); }); });
}
return undefined;
}
// function 141856
Value w4745(const Call& c) { (void)c;     Value a2_38260 = c[0]; Value b_38261 = c[1]; 
return Value(({ Value t74027 = get(b_38261, NM(1836), SITE(45557)); (num(t74027) - num(get(a2_38260, NM(1836), SITE(45558)))); }));
}
// function 151085
Value w4887(const Call& c) { (void)c;   const Value eid_38874 = c.fn->held_()[0];  Value x_38878 = c[0]; 
return Value(({ Value t75270 = get(x_38878, NM(49), SITE(46694)); equal(t75270, Value(num(eid_38874))); }));
}
// level 152546
Value w4965(const Call& c) { (void)c;   Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38972 = c.fn->held_()[1];  Value s2_39111 = c[0]; 
return Value((!!truthy(({ Value t75801; t75801 = get(({ const Value t75802 = get(s2_39111, NM(1978), SITE(47211)); if (t75802.none()) goto L75800; get(t75802, NM(181), SITE(47212)); }), NM(422), SITE(47213)); L75800: t75801; })) || (f4948(s2_39111, D9_38972) > 8.0)));
}
// function 152653
Value w4970(const Call& c) { (void)c;     Value d_39119 = c[0]; 
return get(d_39119, NM(1855), SITE(47281));
}
// function 153573
Value w5070(const Call& c) { (void)c;   const Value what_39480 = c.fn->held_()[0];  Value x_39493 = c[0]; 
return Value(!equal(get(x_39493, NM(181), SITE(48263)), what_39480));
}
// function 154571
Value w5085(const Call& c) { (void)c;     Value l_39547 = c[0]; 
return Value((equal(get(l_39547, NM(217), SITE(48445)), Value(2.0)) && !truthy(get(l_39547, NM(236), SITE(48446)))));
}
// nextRun 154791
Value f5121(Value s2_39652) { Globals& G = *now_; 
Value e_39653 = get(s2_39652, NM(2030), SITE(48895));
if ((!truthy(e_39653) || !equal(get(e_39653, NM(1753), SITE(48896)), TX(512)))) {
return null;
}
Value car3_39654 = ({ const Value t77663[] = {s2_39652}; call(G.carOf_4810, undefined, t77663, uint32_t(1)); }); Value race_39655 = ({ const bool t77664 = equal(get(e_39653, NM(1017), SITE(48897)), TX(3018)); !t77664 ? Value(t77664) : get(e_39653, NM(2095), SITE(48898)); }); Value t_39656 = (truthy(race_39655) ? get(e_39653, NM(1977), SITE(48899)) : null); double w_39657 = (truthy(({ const Value t77666 = race_39655; !truthy(t77666) ? t77666 : get(e_39653, NM(2048), SITE(48902)); })) ? ({ Value t77665 = get(e_39653, NM(2049), SITE(48900)); Jmax(num(t77665), num(get(t_39656, NM(2049), SITE(48901)))); }) : 0.0);
return ({ Obj* t77667 = object(23); t77667->put(NM(56), get(e_39653, NM(56), SITE(48903))); t77667->put(NM(263), ({ const Value t77668[] = {s2_39652}; call(G.dayOf3_4844, undefined, t77668, uint32_t(1)); })); t77667->put(NM(927), made(SHAPE(798), {({ const Value t77669 = get(e_39653, NM(1445), SITE(48904)); truthy(t77669) ? t77669 : TX(2); }), ({ const Value t77670 = get(e_39653, NM(1743), SITE(48905)); truthy(t77670) ? t77670 : (truthy(get(e_39653, NM(1445), SITE(48909))) ? null : (equal(get(e_39653, NM(56), SITE(48908)), TX(3219)) ? TX(3327) : (equal(get(e_39653, NM(56), SITE(48907)), TX(3249)) ? (equal(get(e_39653, NM(193), SITE(48906)), TX(3274)) ? TX(2024) : TX(3327)) : TX(3328)))); })})); copyInto(t77667, (truthy(({ const Value t77671[] = {s2_39652, e_39653, get(e_39653, NM(1335), SITE(48910))}; call(G.flat8_4704, undefined, t77671, uint32_t(3)); })) ? made(SHAPE(612), {Value(400.0)}) : Value(object()))); t77667->put(NM(907), (((!truthy(get(e_39653, NM(1445), SITE(48913))) && !truthy(get(e_39653, NM(1743), SITE(48914)))) && !truthy(({ const Value t77675 = listed({TX(3219), TX(3249)}); ({ const Value t77676[] = {get(e_39653, NM(56), SITE(48915))}; invoke(t77675, NM(277), SITE(48916), t77676, uint32_t(1)); }); }))) ? ({ const Value t77672 = G.TALE_4866; ({ const Value t77673[] = {s2_39652, made(SHAPE(799), {({ const Value t77674[] = {s2_39652}; call(G.dayOf3_4844, undefined, t77674, uint32_t(1)); }), (truthy(race_39655) ? get(e_39653, NM(2095), SITE(48911)) : TX(2))})}; invoke(t77672, NM(1985), SITE(48912), t77673, uint32_t(2)); }); }) : TX(2))); t77667->put(NM(321), ({ Obj* t77677 = object(5); copyInto(t77677, ({ const Value t77678[] = {e_39653}; call(G.skyAt_4805, undefined, t77678, uint32_t(1)); })); t77677->put(NM(263), ({ const Value t77679[] = {get(s2_39652, NM(1895), SITE(48917)), ({ const Value t77682 = ({ Value t77681 = made(SHAPE(800), {Value(4.0), Value(5.0), Value(6.0)}); element(t77681, ({ const Value t77680[] = {s2_39652}; call(G.dayOf3_4844, undefined, t77680, uint32_t(1)); })); }); truthy(t77682) ? t77682 : Value(0.0); })}; call(G.yearDay_4562, undefined, t77679, uint32_t(2)); })); t77677->put(NM(106), ({ const Value t77683[] = {s2_39652}; call(G.landSeed_4806, undefined, t77683, uint32_t(1)); })); t77677->put(NM(914), Value(std::floor((num(({ const Value t77684[] = {({ const Value t77685 = get(s2_39652, NM(106), SITE(48918)); truthy(t77685) ? t77685 : Value(1.0); }), ({ const Value t77686[] = {s2_39652}; call(G.stamp2_4713, undefined, t77686, uint32_t(1)); }), lengthOf(get(e_39653, NM(193), SITE(48919)), SITE(48920)), Value(5.0)}; call(G.hash_224, undefined, t77684, uint32_t(4)); })) * 1000000.0)))); t77677->put(NM(53), Value(1.0)); Value{t77677}; })); t77667->put(NM(2123), Value(!!truthy(get(e_39653, NM(488), SITE(48921))))); t77667->put(NM(2007), Value(({ Value t77690 = ({ const Value t77687[] = {get(car3_39654, NM(110), SITE(48922)), get(e_39653, NM(1335), SITE(48923)), ({ const Value t77688[] = {e_39653}; call(G.groundOf_4700, undefined, t77688, uint32_t(1)); })}; call(G.over19_4699, undefined, t77687, uint32_t(3)); }); (num(t77690) * num(({ const Value t77689[] = {s2_39652, e_39653, get(car3_39654, NM(110), SITE(48924)), get(e_39653, NM(1335), SITE(48925))}; call(G.flatK_4705, undefined, t77689, uint32_t(4)); }))); }))); t77667->put(NM(1017), get(e_39653, NM(1017), SITE(48926))); t77667->put(NM(1335), get(e_39653, NM(1335), SITE(48927))); t77667->put(NM(261), (truthy(get(e_39653, NM(1735), SITE(48928))) ? TX(3329) : TX(658))); t77667->put(NM(928), f5112(s2_39652, car3_39654)); t77667->put(NM(2049), (truthy(({ const Value t77691 = get(e_39653, NM(2048), SITE(48930)); !truthy(t77691) ? t77691 : race_39655; })) ? get(e_39653, NM(2049), SITE(48929)) : null)); t77667->put(NM(422), get(s2_39652, NM(422), SITE(48931))); t77667->put(NM(457), Value(!truthy(lengthOf(get(e_39653, NM(1907), SITE(48932)), SITE(48933))))); t77667->put(NM(2124), Value((truthy(get(e_39653, NM(1322), SITE(48935))) ? (truthy(get(e_39653, NM(2106), SITE(48934))) ? 30.0 : 12.0) : 45.0))); t77667->put(NM(2125), Value(!truthy(get(e_39653, NM(2098), SITE(48936))))); t77667->put(NM(226), f5116(s2_39652)); t77667->put(NM(2048), get(e_39653, NM(2048), SITE(48937))); t77667->put(NM(855), Value(!!truthy(get(e_39653, NM(855), SITE(48938))))); t77667->put(NM(924), get(e_39653, NM(924), SITE(48939))); t77667->put(NM(854), (truthy(race_39655) ? made(SHAPE(801), {({ const Value t77692[] = {Value((truthy(get(e_39653, NM(2048), SITE(48942))) ? (w_39657 - num(get(e_39653, NM(2049), SITE(48940)))) : Jmax(0.0, (-num(get(e_39653, NM(924), SITE(48941)))))))}; call(G.r2_4596, undefined, t77692, uint32_t(1)); }), ({ const Value t77693[] = {Value((truthy(get(e_39653, NM(2048), SITE(48945))) ? (w_39657 - num(get(t_39656, NM(2049), SITE(48943)))) : Jmax(0.0, num(get(e_39653, NM(924), SITE(48944))))))}; call(G.r2_4596, undefined, t77693, uint32_t(1)); })}) : made(SHAPE(801), {Value(0.0), Value(0.0)}))); t77667->put(NM(1977), (truthy(race_39655) ? made(SHAPE(802), {get(e_39653, NM(2095), SITE(48946)), (truthy(get(e_39653, NM(2103), SITE(48949))) ? ({ const Value t77694[] = {get(e_39653, NM(2103), SITE(48947))}; call(G.carName_4616, undefined, t77694, uint32_t(1)); }) : ({ const Value t77695[] = {s2_39652, get(e_39653, NM(2095), SITE(48948))}; call(G.nameOf_4719, undefined, t77695, uint32_t(2)); })), get(t_39656, NM(110), SITE(48950)), get(t_39656, NM(1468), SITE(48951)), get(t_39656, NM(2047), SITE(48952)), get(t_39656, NM(2049), SITE(48953)), (truthy(get(t_39656, NM(2047), SITE(48962))) ? ({ const Value t77696[] = {Value(({ double t77704 = ({ double t77702 = ({ Value t77699 = get(t_39656, NM(2047), SITE(48954)); (num(t77699) / num(({ Value t77698 = get(({ Value t77697 = G.T3_4615; element(t77697, get(t_39656, NM(110), SITE(48955))); }), NM(1855), SITE(48956)); element(t77698, get(e_39653, NM(1335), SITE(48957))); }))); }); (t77702 / num(({ const Value t77700[] = {get(t_39656, NM(110), SITE(48958)), get(e_39653, NM(1335), SITE(48959)), ({ const Value t77701[] = {e_39653}; call(G.groundOf_4700, undefined, t77701, uint32_t(1)); })}; call(G.over19_4699, undefined, t77700, uint32_t(3)); }))); }); (t77704 / num(({ const Value t77703[] = {s2_39652, e_39653, get(t_39656, NM(110), SITE(48960)), get(e_39653, NM(1335), SITE(48961))}; call(G.flatK_4705, undefined, t77703, uint32_t(4)); }))); }))}; call(G.r3_4597, undefined, t77696, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t77667}; });
}
// close 155122
Value f5134(Value s2_39745) { Globals& G = *now_; 
Value e_39746 = get(s2_39745, NM(2030), SITE(49435)); Value car3_39747 = ({ const Value t78130 = ({ const Value t78129[] = {s2_39745}; call(G.carOf_4810, undefined, t78129, uint32_t(1)); }); truthy(t78130) ? t78130 : made(SHAPE(812), {get(e_39746, NM(110), SITE(49436)), Value((-1.0)), Value(array())}); }); Value lines4_39748 = Value(array()); Value c2_39749 = ({ Value t78131 = G.CARS4_4610; element(t78131, get(car3_39747, NM(110), SITE(49437))); });
Value got_39750 = Value(0.0); Value name_39751 = ({ const Value t78132[] = {get(car3_39747, NM(110), SITE(49438)), ({ const Value t78133[] = {e_39746, car3_39747}; call(G.foreign_4622, undefined, t78133, uint32_t(2)); })}; call(G.ours2_4619, undefined, t78132, uint32_t(2)); });
if ((((equal(get(e_39746, NM(56), SITE(49439)), TX(528)) || equal(get(e_39746, NM(56), SITE(49440)), TX(3158))) || equal(get(e_39746, NM(56), SITE(49441)), TX(3019))) || equal(get(e_39746, NM(56), SITE(49442)), TX(3249)))) {
{
if (equal(get(e_39746, NM(56), SITE(49443)), TX(528))) {
(void)f5145(s2_39745, e_39746);
}
double idx_39752 = (truthy(get(e_39746, NM(2118), SITE(49448))) ? 0.0 : Jmax(1.0, ({ double t78135 = ({ Value t78134 = get(e_39746, NM(960), SITE(49444)); (num(t78134) - num(get(e_39746, NM(15), SITE(49445)))); }); (t78135 + ((equal(get(e_39746, NM(1753), SITE(49446)), TX(3337)) || equal(get(e_39746, NM(1753), SITE(49447)), TX(3326))) ? 0.0 : 1.0)); }))); Value p_39753 = (truthy(({ const Value t78137 = get(e_39746, NM(2002), SITE(49450)); truthy(t78137) ? t78137 : get(e_39746, NM(2118), SITE(49451)); })) ? ({ const Value t78136 = element(get(e_39746, NM(2014), SITE(49449)), idx_39752); truthy(t78136) ? t78136 : Value(0.0); }) : Value(0.0));
if (truthy(p_39753)) {
(void)(got_39750 = f4980(s2_39745, p_39753, undefined, undefined));
}
if (truthy(get(e_39746, NM(2118), SITE(49452)))) {
{
(void)({ const Value t78138[] = {s2_39745, get(e_39746, NM(632), SITE(49453))}; call(G.known2_4680, undefined, t78138, uint32_t(2)); });
Value w_39754 = ({ const Value t78140 = ({ const Value t78139 = get(e_39746, NM(2053), SITE(49454)); truthy(t78139) ? t78139 : get(e_39746, NM(2088), SITE(49455)); }); truthy(t78140) ? t78140 : (truthy(get(e_39746, NM(1445), SITE(49457))) ? TX(2448) : get(e_39746, NM(56), SITE(49456))); });
if (truthy(({ Value t78142; t78142 = ({ const Value t78143 = get(e_39746, NM(1976), SITE(49458)); if (t78143.none()) goto L78141; get(t78143, NM(1305), SITE(49459)); }); L78141: t78142; }))) {
{
if (!truthy(({ const Value t78146 = ({ const Value t78144 = global(NM(50), SITE(49460)); ({ const Value t78145[] = {get(s2_39745, NM(2033), SITE(49461))}; invoke(t78144, NM(1294), SITE(49462), t78145, uint32_t(1)); }); }); ({ const Value t78147[] = {global(NM(501), SITE(49463))}; invoke(t78146, NM(55), SITE(49464), t78147, uint32_t(1)); }); }))) {
(void)({ const double t78148 = 1.0; set(get(s2_39745, NM(1920), SITE(49465)), NM(2141), Value(t78148), SITE(49466)); t78148; });
}
}
} else {
if (truthy(get(get(s2_39745, NM(1920), SITE(49467)), NM(2141), SITE(49468)))) {
(void)({ const double t78149 = 0.0; set(get(s2_39745, NM(1920), SITE(49469)), NM(2141), Value(t78149), SITE(49470)); t78149; });
}
}
(void)({ Value t78152 = get(s2_39745, NM(2033), SITE(49472)); ({ const Value t78151 = add(({ const Value t78150 = element(get(s2_39745, NM(2033), SITE(49471)), w_39754); truthy(t78150) ? t78150 : Value(0.0); }), Value(1.0)); put(t78152, w_39754, t78151); t78151; }); });
(void)f5058(s2_39745, TX(1403), undefined);
}
}
if (!truthy(get(e_39746, NM(1925), SITE(49473)))) {
(void)f5058(s2_39745, TX(3165), undefined);
}
if (truthy(({ const bool t78153 = equal(get(e_39746, NM(56), SITE(49474)), TX(528)); !t78153 ? Value(t78153) : get(e_39746, NM(2118), SITE(49475)); }))) {
(void)({ const Value t78154[] = {s2_39745, e_39746, TX(2873), Value(5.0)}; call(G.gain_4823, undefined, t78154, uint32_t(4)); });
} else {
if (truthy(({ const bool t78155 = equal(get(e_39746, NM(56), SITE(49476)), TX(528)); !t78155 ? Value(t78155) : get(e_39746, NM(2132), SITE(49477)); }))) {
(void)({ const Value t78156[] = {s2_39745, e_39746, TX(2873), Value(2.0)}; call(G.gain_4823, undefined, t78156, uint32_t(4)); });
}
}
(void)({ const Value t78157[] = {s2_39745, f5146(s2_39745, e_39746, car3_39747, got_39750), (truthy(get(e_39746, NM(2118), SITE(49478))) ? TX(2779) : TX(2))}; call(G.note_4676, undefined, t78157, uint32_t(3)); });
}
}
if (equal(get(e_39746, NM(56), SITE(49479)), TX(3222))) {
{
Value g_39755 = get(e_39746, NM(236), SITE(49480)); Value m3_39756 = ({ Value t78158 = get(s2_39745, NM(1945), SITE(49481)); element(t78158, get(g_39755, NM(1754), SITE(49482))); }); Value r_39757 = ({ Value t78159 = G.RIVALS_4663; element(t78159, get(g_39755, NM(1754), SITE(49483))); });
if (truthy(({ const Value t78160 = get(e_39746, NM(2142), SITE(49484)); !truthy(t78160) ? t78160 : Value(!truthy(get(e_39746, NM(1199), SITE(49485)))); }))) {
{
(void)({ const Value t78161[] = {s2_39745, Value((-3.0))}; call(G.known2_4680, undefined, t78161, uint32_t(2)); });
(void)({ const Value t78162[] = {s2_39745, glue({TX(3424), get(r_39757, NM(115), SITE(49486)), TX(3425)}), TX(2747)}; call(G.note_4676, undefined, t78162, uint32_t(3)); });
}
} else {
if (truthy(get(g_39755, NM(805), SITE(49487)))) {
{
(void)({ Value t78164 = get(s2_39745, NM(1920), SITE(49488)); ({ const double t78163 = 1.0; put(t78164, add(TX(2067), get(s2_39745, NM(395), SITE(49489))), Value(t78163)); t78163; }); });
if (truthy(get(e_39746, NM(2118), SITE(49490)))) {
{
Value n3_39758 = f4981(s2_39745, get(r_39757, NM(110), SITE(49491)), Value(0.35));
(void)({ const double t78165 = 0.0; set(n3_39758, NM(1928), Value(t78165), SITE(49492)); t78165; });
(void)({ const Value t78171 = ({ const Value t78167 = ({ Value t78166 = G.PAINTS_1255; element(t78166, get(r_39757, NM(110), SITE(49493))); }); ({ const Value t78168[] = {({ const Value t78169[] = {get(r_39757, NM(110), SITE(49494)), ({ const Value t78170[] = {get(r_39757, NM(115), SITE(49495))}; call(G.idOf_1267, undefined, t78170, uint32_t(1)); }), null}; call(G.other_1270, undefined, t78169, uint32_t(3)); })}; invoke(t78167, NM(357), SITE(49496), t78168, uint32_t(1)); }); }); set(n3_39758, NM(1019), t78171, SITE(49497)); t78171; });
(void)({ const Value t78172 = get(s2_39745, NM(1389), SITE(49498)); ({ const Value t78173[] = {n3_39758}; invoke(t78172, NM(2), SITE(49499), t78173, uint32_t(1)); }); });
(void)({ const Value t78175 = add(({ const Value t78174[] = {s2_39745}; call(G.stamp2_4713, undefined, t78174, uint32_t(1)); }), Value(8.0)); set(m3_39756, NM(922), t78175, SITE(49500)); t78175; });
(void)({ const double t78176 = 5.0; set(m3_39756, NM(2037), Value(t78176), SITE(49501)); t78176; });
(void)({ const Value t78177[] = {s2_39745, Value(8.0)}; call(G.known2_4680, undefined, t78177, uint32_t(2)); });
(void)({ const Value t78178[] = {s2_39745, glue({TX(3426), get(r_39757, NM(115), SITE(49502)), TX(3427), get(e_39746, NM(2128), SITE(49503)), TX(197), ({ const Value t78179[] = {({ const Value t78180[] = {r_39757}; call(G.he_4671, undefined, t78180, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78179, uint32_t(1)); }), TX(3428), ({ const Value t78181[] = {r_39757}; call(G.his_4672, undefined, t78181, uint32_t(1)); }), TX(197), ({ const Value t78182[] = {get(r_39757, NM(110), SITE(49504)), TX(3429), TX(3430)}; call(G.by2_4627, undefined, t78182, uint32_t(3)); }), TX(3431), ({ const Value t78183[] = {get(r_39757, NM(110), SITE(49505))}; call(G.a_4628, undefined, t78183, uint32_t(1)); }), TX(2794)}), TX(2779)}; call(G.note_4676, undefined, t78178, uint32_t(3)); });
}
} else {
{
(void)({ const Value t78186 = ({ const Value t78184 = get(s2_39745, NM(1389), SITE(49506)); ({ const Value t78185[] = {Value(function(w5135, "", 1, {car3_39747}, 2))}; invoke(t78184, NM(52), SITE(49507), t78185, uint32_t(1)); }); }); set(s2_39745, NM(1389), t78186, SITE(49508)); t78186; });
(void)({ const bool t78187 = true; set(e_39746, NM(926), Value(t78187), SITE(49509)); t78187; });
(void)({ const Value t78188[] = {s2_39745, Value(3.0)}; call(G.known2_4680, undefined, t78188, uint32_t(2)); });
(void)({ const Value t78189[] = {s2_39745, glue({TX(3426), get(r_39757, NM(115), SITE(49510)), TX(3427), get(e_39746, NM(2128), SITE(49511)), TX(3432), ({ const Value t78190[] = {get(car3_39747, NM(110), SITE(49512)), TX(3429), TX(3430)}; call(G.by2_4627, undefined, t78190, uint32_t(3)); }), TX(3433)}), TX(2747)}; call(G.note_4676, undefined, t78189, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_39746, NM(2118), SITE(49513)))) {
{
(void)(got_39750 = f4980(s2_39745, get(g_39755, NM(2062), SITE(49514)), TX(3434), Value(false)));
(void)({ const Value t78191 = m3_39756; const Value t78193 = get(t78191, NM(2014), SITE(49515)); const double t78194 = (num(t78193) - num(get(g_39755, NM(2062), SITE(49516)))); set(t78191, NM(2014), Value(t78194), SITE(49517)); t78194; });
(void)({ const Value t78196 = add(({ const Value t78195 = get(m3_39756, NM(2143), SITE(49518)); truthy(t78195) ? t78195 : Value(0.0); }), Value(1.0)); set(m3_39756, NM(2143), t78196, SITE(49519)); t78196; });
(void)({ Value t78200 = get(s2_39745, NM(1920), SITE(49522)); ({ const Value t78199 = ({ const Value t78197[] = {add(({ const Value t78198 = get(get(s2_39745, NM(1920), SITE(49520)), NM(1543), SITE(49521)); truthy(t78198) ? t78198 : Value(0.0); }), Value(1.0))}; call(G.r2_4596, undefined, t78197, uint32_t(1)); }); set(t78200, NM(1543), t78199, SITE(49523)); t78199; }); });
(void)({ const Value t78201[] = {s2_39745, Value(1.5)}; call(G.known2_4680, undefined, t78201, uint32_t(2)); });
(void)({ const Value t78204 = ({ Value t78203 = ({ const Value t78202[] = {s2_39745}; call(G.stamp2_4713, undefined, t78202, uint32_t(1)); }); add(t78203, Value((less(get(m3_39756, NM(2143), SITE(49524)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_39756, NM(2039), t78204, SITE(49525)); t78204; });
if (less(get(m3_39756, NM(2143), SITE(49526)), Value(3.0), 3)) {
(void)({ const double t78205 = 0.0; set(m3_39756, NM(2143), Value(t78205), SITE(49527)); t78205; });
}
(void)({ const Value t78206[] = {s2_39745, ({ Value t78218 = ({ const Value t78207[] = {s2_39745, TX(3435), listed({glue({TX(3141), ({ const Value t78208[] = {got_39750}; call(G.money_4599, undefined, t78208, uint32_t(1)); }), TX(3436), get(r_39757, NM(115), SITE(49528)), TX(3437), get(e_39746, NM(2128), SITE(49529))}), glue({get(r_39757, NM(115), SITE(49530)), TX(2673), ({ const Value t78209[] = {get(g_39755, NM(2062), SITE(49531))}; call(G.money_4599, undefined, t78209, uint32_t(1)); }), TX(3438), get(e_39746, NM(2128), SITE(49532)), TX(197), ({ const Value t78210[] = {({ const Value t78211[] = {r_39757}; call(G.he_4671, undefined, t78211, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78210, uint32_t(1)); }), TX(3439)}), glue({TX(3440), get(r_39757, NM(115), SITE(49533)), TX(2755), get(e_39746, NM(2128), SITE(49534)), TX(197), ({ const Value t78212[] = {got_39750}; call(G.money_4599, undefined, t78212, uint32_t(1)); }), TX(3441)})})}; call(G.say2_4608, undefined, t78207, uint32_t(3)); }); add(t78218, (({ Value t78217 = get(m3_39756, NM(2039), SITE(49535)); less(t78217, add(({ const Value t78216[] = {s2_39745}; call(G.stamp2_4713, undefined, t78216, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(197), ({ const Value t78213[] = {({ const Value t78214[] = {r_39757}; call(G.he_4671, undefined, t78214, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78213, uint32_t(1)); }), TX(3442), ({ const Value t78215[] = {r_39757}; call(G.he_4671, undefined, t78215, uint32_t(1)); }), TX(3443)}) : TX(2))); }), TX(2779)}; call(G.note_4676, undefined, t78206, uint32_t(3)); });
}
} else {
{
(void)f4979(s2_39745, Value((-num(get(g_39755, NM(2062), SITE(49536))))), TX(3434));
(void)({ const Value t78219 = m3_39756; const Value t78221 = get(t78219, NM(2014), SITE(49537)); const Value t78222 = add(t78221, get(g_39755, NM(2062), SITE(49538))); set(t78219, NM(2014), t78222, SITE(49539)); t78222; });
(void)({ const double t78223 = 0.0; set(m3_39756, NM(2143), Value(t78223), SITE(49540)); t78223; });
(void)({ const Value t78225 = add(({ const Value t78224[] = {s2_39745}; call(G.stamp2_4713, undefined, t78224, uint32_t(1)); }), Value(1.0)); set(m3_39756, NM(2039), t78225, SITE(49541)); t78225; });
(void)({ const Value t78226[] = {s2_39745, ({ const Value t78227[] = {s2_39745, TX(3444), listed({glue({TX(3445), ({ const Value t78228[] = {get(g_39755, NM(2062), SITE(49542))}; call(G.money_4599, undefined, t78228, uint32_t(1)); }), TX(2822), get(r_39757, NM(115), SITE(49543)), TX(2755), get(e_39746, NM(2128), SITE(49544))}), glue({get(r_39757, NM(115), SITE(49545)), TX(3446), ({ const Value t78229[] = {get(g_39755, NM(2083), SITE(49546))}; call(G.sec5_4601, undefined, t78229, uint32_t(1)); }), TX(2755), (less(get(r_39757, NM(2081), SITE(49548)), Value(0.05), 1) ? add(add(TX(3447), ({ const Value t78230[] = {get(g_39755, NM(2083), SITE(49547))}; call(G.sec5_4601, undefined, t78230, uint32_t(1)); })), TX(2755)) : TX(3448)), get(e_39746, NM(2128), SITE(49549)), TX(197), ({ const Value t78231[] = {get(g_39755, NM(2062), SITE(49550))}; call(G.money_4599, undefined, t78231, uint32_t(1)); }), TX(3449)}), glue({TX(3450), ({ const Value t78232[] = {get(g_39755, NM(2062), SITE(49551))}; call(G.money_4599, undefined, t78232, uint32_t(1)); }), TX(2755), get(e_39746, NM(2128), SITE(49552)), TX(197), ({ const Value t78233[] = {({ const Value t78234[] = {r_39757}; call(G.he_4671, undefined, t78234, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78233, uint32_t(1)); }), TX(3451)})})}; call(G.say2_4608, undefined, t78227, uint32_t(3)); }), TX(2747)}; call(G.note_4676, undefined, t78226, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_39746, NM(56), SITE(49553)), TX(3221))) {
{
Value l_39760 = ({ const Value t78237 = ({ const Value t78235 = get(e_39746, NM(1907), SITE(49554)); ({ const Value t78236[] = {Value(function(w5136, "", 1, {}, 2))}; invoke(t78235, NM(52), SITE(49555), t78236, uint32_t(1)); }); }); ({ const Value t78238[] = {Value(function(w5137, "", 1, {}, 2))}; invoke(t78237, NM(16), SITE(49556), t78238, uint32_t(1)); }); });
Value best0_39761 = ({ const Value t78239 = get(e_39746, NM(2094), SITE(49557)); !t78239.none() ? t78239 : Value(99.0); });
if (truthy(({ const Value t78248 = lengthOf(l_39760, SITE(49558)); !truthy(t78248) ? t78248 : Value((({ Value t78242 = ({ const Value t78240 = global(NM(14), SITE(49559)); ({ Arr* t78241 = array(1); spread(t78241, l_39760); const Value t78241r = invoke(t78240, NM(287), SITE(49560), t78241->a, uint32_t(t78241->n)); keep(t78241); t78241r; }); }); less(t78242, Value((num(best0_39761) - 0.03)), 0); }) || (({ Value t78247 = ({ const Value t78243 = global(NM(14), SITE(49561)); ({ Arr* t78244 = array(1); spread(t78244, l_39760); const Value t78244r = invoke(t78243, NM(288), SITE(49562), t78244->a, uint32_t(t78244->n)); keep(t78244); t78244r; }); }); (num(t78247) - num(({ const Value t78245 = global(NM(14), SITE(49563)); ({ Arr* t78246 = array(1); spread(t78246, l_39760); const Value t78246r = invoke(t78245, NM(287), SITE(49564), t78246->a, uint32_t(t78246->n)); keep(t78246); t78246r; }); }))); }) > 0.45))); }))) {
{
double best2_39764 = num(({ const Value t78249 = global(NM(14), SITE(49565)); ({ Arr* t78250 = array(1); spread(t78250, l_39760); const Value t78250r = invoke(t78249, NM(287), SITE(49566), t78250->a, uint32_t(t78250->n)); keep(t78250); t78250r; }); })); double sp_39765 = (num(({ const Value t78251 = global(NM(14), SITE(49567)); ({ Arr* t78252 = array(1); spread(t78252, l_39760); const Value t78252r = invoke(t78251, NM(288), SITE(49568), t78252->a, uint32_t(t78252->n)); keep(t78252); t78252r; }); })) - best2_39764);
(void)({ const Value t78253[] = {s2_39745, ({ const Value t78254[] = {s2_39745, TX(3221), listed({glue({TX(3452), lengthOf(l_39760, SITE(49569)), TX(3453), (less(lengthOf(l_39760, SITE(49570)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3454), name_39751, TX(3455), ({ const Value t78255[] = {Value(best2_39764)}; call(G.sec5_4601, undefined, t78255, uint32_t(1)); }), (less(lengthOf(l_39760, SITE(49571)), Value(2.0), 1) ? glue({TX(3456), ({ const Value t78256[] = {Value(sp_39765)}; call(G.sec5_4601, undefined, t78256, uint32_t(1)); })}) : TX(2)), TX(2794)}), glue({TX(3457), ({ const Value t78257[] = {Value(best2_39764)}; call(G.sec5_4601, undefined, t78257, uint32_t(1)); }), TX(3458), name_39751, TX(2755), (truthy(get(e_39746, NM(2098), SITE(49572))) ? TX(3459) : TX(3460))}), glue({lengthOf(l_39760, SITE(49573)), TX(3453), (less(lengthOf(l_39760, SITE(49574)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3461), ({ const Value t78258[] = {Value(best2_39764)}; call(G.sec5_4601, undefined, t78258, uint32_t(1)); }), TX(3462)})})}; call(G.say2_4608, undefined, t78254, uint32_t(3)); })}; call(G.note_4676, undefined, t78253, uint32_t(2)); });
}
}
if (truthy(({ const Value t78261 = get(e_39746, NM(1925), SITE(49575)); !truthy(t78261) ? t78261 : Value(!truthy(({ const Value t78259 = get(e_39746, NM(2034), SITE(49576)); ({ const Value t78260[] = {Value(function(w5138, "", 1, {}, 2))}; invoke(t78259, NM(55), SITE(49577), t78260, uint32_t(1)); }); }))); }))) {
(void)({ const Value t78262[] = {s2_39745, glue({TX(2928), name_39751, TX(3463), ({ const Value t78266 = ({ Value t78264; t78264 = ({ const Value t78265 = get(e_39746, NM(1724), SITE(49578)); if (t78265.none()) goto L78263; element(t78265, 0.0); }); L78263: t78264; }); truthy(t78266) ? t78266 : TX(2); })}), TX(2747)}; call(G.note_4676, undefined, t78262, uint32_t(3)); });
}
}
}
if (equal(get(e_39746, NM(56), SITE(49579)), TX(3219))) {
{
Value d_39767 = (equal(get(e_39746, NM(1335), SITE(49580)), Value(4.0)) ? TX(3464) : TX(3465));
if (truthy(get(e_39746, NM(2118), SITE(49581)))) {
{
(void)(got_39750 = f4980(s2_39745, Value((750.0 + (num(get(c2_39749, NM(2010), SITE(49582))) * 0.004))), undefined, undefined));
(void)({ const Value t78267[] = {s2_39745, Value(6.0)}; call(G.known2_4680, undefined, t78267, uint32_t(2)); });
(void)({ const Value t78268[] = {s2_39745, glue({TX(3466), d_39767, TX(3467), ({ const Value t78269[] = {get(car3_39747, NM(110), SITE(49583))}; call(G.a_4628, undefined, t78269, uint32_t(1)); }), TX(3468), ({ const Value t78270[] = {get(({ Value t78271 = get(s2_39745, NM(1010), SITE(49584)); element(t78271, glue({get(car3_39747, NM(110), SITE(49585)), TX(2794), get(e_39746, NM(1335), SITE(49586))})); }), NM(2047), SITE(49587)), Value(3.0)}; call(G.sec5_4601, undefined, t78270, uint32_t(2)); }), TX(2755), ({ const Value t78272[] = {got_39750}; call(G.money_4599, undefined, t78272, uint32_t(1)); }), TX(3469)}), TX(2779)}; call(G.note_4676, undefined, t78268, uint32_t(3)); });
}
} else {
(void)({ const Value t78273[] = {s2_39745, glue({TX(3470), d_39767, TX(2755), ({ const Value t78274 = get(e_39746, NM(2128), SITE(49588)); truthy(t78274) ? t78274 : TX(3471); })})}; call(G.note_4676, undefined, t78273, uint32_t(2)); });
}
}
}
if (equal(get(e_39746, NM(56), SITE(49589)), TX(3165))) {
{
Value bent2_39768 = ({ const Value t78275 = get(e_39746, NM(2034), SITE(49590)); ({ const Value t78276[] = {Value(function(w5139, "", 1, {}, 2))}; invoke(t78275, NM(55), SITE(49591), t78276, uint32_t(1)); }); });
if (truthy(({ const bool t78277 = !truthy(bent2_39768); !t78277 ? Value(t78277) : get(e_39746, NM(1199), SITE(49592)); }))) {
{
(void)(got_39750 = f4980(s2_39745, ({ Value t78278 = get(e_39746, NM(2014), SITE(49593)); element(t78278, (truthy(get(e_39746, NM(2118), SITE(49594))) ? 0.0 : 1.0)); }), TX(3014), Value(false)));
(void)({ const Value t78279[] = {s2_39745, Value((truthy(get(e_39746, NM(2118), SITE(49595))) ? 8.0 : 5.0))}; call(G.known2_4680, undefined, t78279, uint32_t(2)); });
(void)({ const Value t78280[] = {s2_39745, glue({TX(3472), name_39751, TX(2755), (truthy(get(({ const Value t78284 = get(e_39746, NM(1907), SITE(49599)); ({ const Value t78285[] = {Value((-1.0))}; invoke(t78284, NM(53), SITE(49600), t78285, uint32_t(1)); }); }), NM(2047), SITE(49601))) ? add(({ const Value t78281[] = {get(({ const Value t78282 = get(e_39746, NM(1907), SITE(49596)); ({ const Value t78283[] = {Value((-1.0))}; invoke(t78282, NM(53), SITE(49597), t78283, uint32_t(1)); }); }), NM(2047), SITE(49598))}; call(G.sec5_4601, undefined, t78281, uint32_t(1)); }), TX(3473)) : TX(2)), (truthy(get(e_39746, NM(2118), SITE(49602))) ? TX(3474) : TX(3475)), TX(3476), ({ const Value t78286[] = {get(e_39746, NM(2103), SITE(49603))}; call(G.carName_4616, undefined, t78286, uint32_t(1)); }), TX(2755), ({ const Value t78287[] = {s2_39745, TX(3165), listed({TX(3477), TX(3478), TX(3479)})}; call(G.say2_4608, undefined, t78287, uint32_t(3)); })}), TX(2779)}; call(G.note_4676, undefined, t78280, uint32_t(3)); });
}
} else {
(void)({ const Value t78288[] = {s2_39745, glue({TX(3480), name_39751, TX(3481)}), TX(2747)}; call(G.note_4676, undefined, t78288, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78293 = ({ const Value t78292 = ({ const Value t78291 = ({ const Value t78290 = ({ const Value t78289 = get(e_39746, NM(1925), SITE(49604)); !truthy(t78289) ? t78289 : Value(!truthy(get(e_39746, NM(926), SITE(49605)))); }); !truthy(t78290) ? t78290 : Value(!truthy(get(e_39746, NM(908), SITE(49606)))); }); !truthy(t78291) ? t78291 : c2_39749; }); !truthy(t78292) ? t78292 : Value(!equal(get(c2_39749, NM(56), SITE(49607)), TX(3018))); }); !truthy(t78293) ? t78293 : Value(!truthy(get(car3_39747, NM(1946), SITE(49608)))); }))) {
{
(void)f4979(s2_39745, Value((-G.TOW2_4659)), TX(3106));
(void)({ const Value t78294 = lines4_39748; ({ const Value t78295[] = {glue({TX(3482), ({ const Value t78296[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t78296, uint32_t(1)); }), TX(2794)})}; invoke(t78294, NM(2), SITE(49609), t78295, uint32_t(1)); }); });
if (!equal(get(e_39746, NM(56), SITE(49610)), TX(3221))) {
(void)({ const Value t78297[] = {s2_39745, ({ const Value t78304 = glue({TX(3483), ({ const Value t78298[] = {Value(G.TOW2_4659)}; call(G.money_4599, undefined, t78298, uint32_t(1)); }), TX(2755), ({ const Value t78303 = ({ Value t78300; t78300 = ({ const Value t78301 = get(e_39746, NM(1724), SITE(49611)); if (t78301.none()) goto L78299; ({ const Value t78302[] = {Value(function(w5140, "", 1, {}, 2))}; invoke(t78301, NM(355), SITE(49612), t78302, uint32_t(1)); }); }); L78299: t78300; }); truthy(t78303) ? t78303 : TX(2); })}); invoke(t78304, NM(1054), SITE(49613), nullptr, uint32_t(0)); }), TX(2747)}; call(G.note_4676, undefined, t78297, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78308 = ({ const Value t78305 = get(e_39746, NM(1925), SITE(49614)); !truthy(t78305) ? t78305 : get(car3_39747, NM(1946), SITE(49615)); }); !truthy(t78308) ? t78308 : Value(!truthy(({ const Value t78306 = get(e_39746, NM(2034), SITE(49616)); ({ const Value t78307[] = {Value(function(w5141, "", 1, {}, 2))}; invoke(t78306, NM(55), SITE(49617), t78307, uint32_t(1)); }); }))); }))) {
{
Value b_39772 = f5126(s2_39745, car3_39747, Value((num(({ const Value t78312 = ({ Value t78310; t78310 = ({ const Value t78311 = c2_39749; if (t78311.none()) goto L78309; get(t78311, NM(1910), SITE(49618)); }); L78309: t78310; }); truthy(t78312) ? t78312 : Value(0.0); })) * 0.25)));
(void)({ const Value t78313[] = {s2_39745, glue({TX(3484), (truthy(get(e_39746, NM(60), SITE(49619))) ? TX(3485) : TX(3363)), TX(197), name_39751, TX(2755), (truthy(b_39772) ? glue({({ const Value t78314[] = {b_39772}; call(G.money_4599, undefined, t78314, uint32_t(1)); }), TX(3486)}) : TX(3367))}), TX(2747)}; call(G.note_4676, undefined, t78313, uint32_t(3)); });
if (truthy(b_39772)) {
(void)({ const Value t78315 = lines4_39748; ({ const Value t78316[] = {glue({({ const Value t78317[] = {b_39772}; call(G.money_4599, undefined, t78317, uint32_t(1)); }), TX(3487)})}; invoke(t78315, NM(2), SITE(49620), t78316, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t78319 = ({ const Value t78318 = get(s2_39745, NM(1978), SITE(49621)); !truthy(t78318) ? t78318 : Value(equal(get(e_39746, NM(1445), SITE(49622)), TX(35))); }); !truthy(t78319) ? t78319 : Value(!truthy(get(e_39746, NM(1743), SITE(49623)))); }))) {
(void)({ Value t78321 = get(get(s2_39745, NM(1978), SITE(49625)), NM(181), SITE(49626)); ({ const Value t78320 = get(e_39746, NM(2002), SITE(49624)); set(t78321, NM(63), t78320, SITE(49627)); t78320; }); });
}
if (truthy(get(e_39746, NM(2130), SITE(49628)))) {
{
Value m3_39773 = get(get(s2_39745, NM(1945), SITE(49629)), NM(2144), SITE(49630));
(void)({ const double t78322 = 5.0; set(m3_39773, NM(2037), Value(t78322), SITE(49631)); t78322; });
(void)({ const Value t78323[] = {s2_39745, TX(3488)}; call(G.note_4676, undefined, t78323, uint32_t(2)); });
}
}
if (truthy(({ const Value t78326 = get(e_39746, NM(845), SITE(49632)); !truthy(t78326) ? t78326 : Value(!truthy(({ const Value t78324 = get(e_39746, NM(2034), SITE(49633)); ({ const Value t78325[] = {Value(function(w5142, "", 1, {}, 2))}; invoke(t78324, NM(55), SITE(49634), t78325, uint32_t(1)); }); }))); }))) {
{
({ const Value t78327 = s2_39745; const Value t78329 = get(t78327, NM(1797), SITE(49635)); const double t78330 = (num(t78329) + 1.0); set(t78327, NM(1797), Value(t78330), SITE(49636)); t78330; });
if (less(get(s2_39745, NM(1797), SITE(49637)), Value(8.0), 3)) {
{
(void)({ const double t78331 = 0.0; set(s2_39745, NM(1797), Value(t78331), SITE(49638)); t78331; });
(void)({ const double t78332 = Jmax(0.0, (num(get(s2_39745, NM(2023), SITE(49639))) - 1.0)); set(s2_39745, NM(2023), Value(t78332), SITE(49640)); t78332; });
}
}
}
}
if (truthy(({ const Value t78338 = ({ const Value t78336 = ({ const Value t78333 = get(s2_39745, NM(2022), SITE(49641)); !truthy(t78333) ? t78333 : Value(equal(get(e_39746, NM(2093), SITE(49642)), TX(3283))); }); !truthy(t78336) ? t78336 : ({ const Value t78334 = listed({TX(3221), TX(3222)}); ({ const Value t78335[] = {get(e_39746, NM(56), SITE(49643))}; invoke(t78334, NM(277), SITE(49644), t78335, uint32_t(1)); }); }); }); !truthy(t78338) ? t78338 : ({ const Value t78337 = get(e_39746, NM(1925), SITE(49645)); truthy(t78337) ? t78337 : get(e_39746, NM(1976), SITE(49646)); }); }))) {
(void)({ const Value t78339 = lines4_39748; ({ const Value t78340[] = {TX(3489)}; invoke(t78339, NM(2), SITE(49647), t78340, uint32_t(1)); }); });
}
(void)({ const Value t78354 = made(SHAPE(813), {({ const Value t78341 = get(e_39746, NM(1976), SITE(49648)); truthy(t78341) ? t78341 : null; }), (truthy(get(e_39746, NM(1437), SITE(49656))) ? (truthy(get(e_39746, NM(2118), SITE(49649))) ? TX(3490) : TX(3491)) : (truthy(({ const bool t78344 = equal(get(e_39746, NM(56), SITE(49653)), TX(3222)); !t78344 ? Value(t78344) : ({ const Value t78342 = get(e_39746, NM(1907), SITE(49654)); ({ const Value t78343[] = {Value(function(w5143, "", 1, {}, 2))}; invoke(t78342, NM(55), SITE(49655), t78343, uint32_t(1)); }); }); })) ? (truthy(get(e_39746, NM(2118), SITE(49652))) ? TX(3492) : (truthy(get(get(e_39746, NM(236), SITE(49650)), NM(805), SITE(49651))) ? TX(3493) : TX(3494))) : TX(2))), ({ const Value t78345[] = {get(e_39746, NM(2042), SITE(49657))}; call(G.added_4677, undefined, t78345, uint32_t(1)); }), get(e_39746, NM(64), SITE(49658)), Value(!!truthy(get(e_39746, NM(2118), SITE(49659)))), ({ const Value t78346 = get(e_39746, NM(2128), SITE(49660)); truthy(t78346) ? t78346 : TX(2); }), ({ Arr* t78347 = array(2); spread(t78347, ({ const Value t78348 = get(e_39746, NM(1724), SITE(49661)); truthy(t78348) ? t78348 : Value(array()); })); spread(t78347, lines4_39748); Value{t78347}; }), got_39750, get(e_39746, NM(2002), SITE(49662)), ({ const Value t78351 = ({ const Value t78349 = get(e_39746, NM(1907), SITE(49663)); ({ const Value t78350[] = {Value((-8.0))}; invoke(t78349, NM(211), SITE(49664), t78350, uint32_t(1)); }); }); ({ const Value t78352[] = {Value(function(w5144, "", 1, {e_39746}, 2))}; invoke(t78351, NM(16), SITE(49665), t78352, uint32_t(1)); }); }), ({ const Value t78353 = get(e_39746, NM(1711), SITE(49666)); truthy(t78353) ? t78353 : TX(2); })}); set(s2_39745, NM(1988), t78354, SITE(49667)); t78354; });
if (truthy(({ const Value t78360 = get(s2_39745, NM(2022), SITE(49668)); !truthy(t78360) ? t78360 : ({ const bool t78359 = !truthy(({ const Value t78355 = listed({TX(3221), TX(3222)}); ({ const Value t78356[] = {get(e_39746, NM(56), SITE(49669))}; invoke(t78355, NM(277), SITE(49670), t78356, uint32_t(1)); }); })); t78359 ? Value(t78359) : ({ const bool t78358 = equal(get(e_39746, NM(2093), SITE(49671)), TX(3283)); !t78358 ? Value(t78358) : ({ const Value t78357 = get(e_39746, NM(1925), SITE(49672)); truthy(t78357) ? t78357 : get(e_39746, NM(1976), SITE(49673)); }); }); }); }))) {
(void)({ const Value t78361 = null; set(s2_39745, NM(2022), t78361, SITE(49674)); t78361; });
}
(void)({ const Value t78362 = null; set(s2_39745, NM(2030), t78362, SITE(49675)); t78362; });
return undefined;
}
// function 155367
Value w5161(const Call& c) { Globals& G = *now_; (void)c;     Value c3_39841 = c[0]; 
return ({ const Value t78683[] = {c3_39841}; call(G.winterCar_4838, undefined, t78683, uint32_t(1)); });
}
// function 155484
Value w5174(const Call& c) { (void)c;   const Value car3_39867 = c.fn->held_()[0];  Value l_39870 = c[0]; 
return f5173(get(l_39870, NM(928), SITE(50084)));
}
// function 160205
Value w5559(const Call& c) { (void)c;     Value p2_41150 = c[0]; 
return f1767(p2_41150, Value(15.0), made(SHAPE(331), {Value(0.0), TX(4352)}));
}
// function 160713
Value w5568(const Call& c) { (void)c;   const Value X_41189 = c.fn->held_()[0];  Value p_41197 = c[0]; 
return ({ const Value t82364 = p_41197; ({ const Value t82365[] = {X_41189, Value(0.122), Value(function(w5569, "", 1, {}, 2))}; invoke(t82364, NM(431), SITE(52191), t82365, uint32_t(3)); }); });
}
// view 160764
Value w5590(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41231 = c.fn->held_()[0];  Value t_41234 = c[0]; 
return (less(t_41234, Value(7.2), 0) ? listed({Value((num(X_41231) - 0.1)), Value(1.0), ({ const Value t82521[] = {Value(1.5), Value(1.75), ({ const Value t82522[] = {t_41234, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82522, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82521, uint32_t(3)); })}) : (less(t_41234, Value(12.2), 0) ? listed({({ const Value t82523[] = {add(X_41231, Value(0.16)), add(X_41231, Value(0.34)), ({ const Value t82524[] = {t_41234, Value(9.6), Value(10.8)}; call(G.S19_5083, undefined, t82524, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82523, uint32_t(3)); }), ({ const Value t82525[] = {Value(1.02), Value(0.66), ({ const Value t82526[] = {t_41234, Value(9.6), Value(10.8)}; call(G.S19_5083, undefined, t82526, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82525, uint32_t(3)); }), ({ const Value t82527[] = {Value(5.4), Value(5.8), ({ const Value t82528[] = {t_41234, Value(9.6), Value(10.8)}; call(G.S19_5083, undefined, t82528, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82527, uint32_t(3)); })}) : listed({X_41231, Value(1.0), Value(1.7)})));
}
// function 160848
Value w5608(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41286 = c.fn->held_()[0]; const Value t0_41277 = c.fn->held_()[1]; const Value G16_41272 = c.fn->held_()[2]; const Value c3_41280 = c.fn->held_()[3]; const double hx7_41283 = num(c.fn->held_()[4]); const double hy2_41284 = num(c.fn->held_()[5]); const Value l_41282 = c.fn->held_()[6]; const Value c22_41279 = c.fn->held_()[7]; const Value d_41270 = c.fn->held_()[8];  Value p_41288 = c[0]; 
if (less(t_41286, add(t0_41277, Value(0.8)), 0)) {
(void)({ const Value t82647[] = {p_41288, G16_41272}; call(G.wiper_5102, undefined, t82647, uint32_t(2)); });
}
if (truthy(({ const Value t82648[] = {t_41286, add(t0_41277, Value(0.9)), c3_41280}; call(G.on6_5084, undefined, t82648, uint32_t(3)); }))) {
(void)({ const Value t82649 = p_41288; ({ const Value t82650[] = {Value(hx7_41283), Value(hy2_41284), Value(function(w5609, "", 1, {l_41282}, 2))}; invoke(t82649, NM(431), SITE(52351), t82650, uint32_t(3)); }); });
}
if (truthy(({ const Value t82652 = ({ const Value t82651[] = {t_41286, c22_41279, c3_41280}; call(G.on6_5084, undefined, t82651, uint32_t(3)); }); !truthy(t82652) ? t82652 : Value(!equal(get(d_41270, NM(135), SITE(52352)), TX(2578))); }))) {
if (equal(get(d_41270, NM(135), SITE(52353)), TX(1285))) { (void)({ const Value t82653[] = {p_41288, get(G16_41272, NM(128), SITE(52354)), Value(1.3)}; call(G.backseat_5113, undefined, t82653, uint32_t(3)); });
 } else { (void)({ const Value t82654[] = {p_41288, get(G16_41272, NM(128), SITE(52355)), Value(1.3), Value(equal(get(d_41270, NM(135), SITE(52356)), TX(4387)))}; call(G.onseat_5112, undefined, t82654, uint32_t(4)); });
 }
}
return undefined;
}
// fx 161083
Value w5677(const Call& c) { (void)c;   const double hit2_41488 = num(c.fn->held_()[0]); const Value t_41496 = c.fn->held_()[1]; const Value G16_41487 = c.fn->held_()[2]; const Value P14_41486 = c.fn->held_()[3];  Value x__41508 = c[0]; Value V3_41509 = c[1]; 
{ double n3_41510 = 0.0;
for (; (n3_41510 < 9.0); (n3_41510 = (n3_41510 + 1.0))) {
{
double s2_41511 = ((n3_41510 / 9.0) * hit2_41488); double u_41512 = ((num(t_41496) - s2_41511) / 1.8);
if (((u_41512 > 0.0) && (u_41512 < 1.0))) {
(void)({ Value t82972 = ({ const Value t82968 = V3_41509; ({ const Value t82969[] = {add(({ Value t82970 = get(G16_41487, NM(128), SITE(52596)); add(t82970, f5669(Value(s2_41511), hit2_41488)); }), Value(0.5))}; invoke(t82968, NM(83), SITE(52597), t82969, uint32_t(1)); }); }); double t82973 = ({ Value t82971 = get(V3_41509, NM(8), SITE(52598)); (num(t82971) - ((0.15 + (u_41512 * 0.7)) * num(get(V3_41509, NM(135), SITE(52599))))); }); double t82974 = ((0.2 + (u_41512 * 0.6)) * num(get(V3_41509, NM(135), SITE(52600)))); Value t82975 = listed({Value(196.0), Value(186.0), Value(164.0)}); f66(x__41508, t82972, Value(t82973), t82974, t82975, Value((0.55 * (1.0 - u_41512))), Value(n3_41510)); });
}
}
} }
if (less(t_41496, Value(hit2_41488), 1)) {
{ double n3_41513 = 0.0;
for (; (n3_41513 < 14.0); (n3_41513 = (n3_41513 + 1.0))) {
{
double u_41514 = ({ double t82977 = ((num(t_41496) - hit2_41488) * 1.4); (t82977 - (n3_41513 * 0.02)); });
if (((u_41514 < 0.0) || (u_41514 > 1.0))) {
continue;
}
(void)({ const Value t82978 = TX(4413); set(x__41508, NM(25), t82978, SITE(52601)); t82978; });
(void)({ const Value t82979 = x__41508; ({ const Value t82980[] = {({ const Value t82981 = V3_41509; ({ const Value t82982[] = {({ Value t82983 = add(get(P14_41486, NM(341), SITE(52602)), Value(0.6)); add(t82983, Value((((Jmod(n3_41513, 7.0) - 3.0) * 0.22) * u_41514))); })}; invoke(t82981, NM(83), SITE(52603), t82982, uint32_t(1)); }); }), Value(({ Value t82985 = get(V3_41509, NM(8), SITE(52604)); (num(t82985) - ({ double t82984 = ((((1.5 * u_41514) - ((1.6 * u_41514) * u_41514)) + 0.1) * (0.6 + (Jmod(n3_41513, 4.0) * 0.3))); (t82984 * num(get(V3_41509, NM(135), SITE(52605)))); })); })), Value(3.0), Value(3.0)}; invoke(t82979, NM(44), SITE(52606), t82980, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 161545
Value w5776(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41882 = num(c.fn->held_()[0]);  Value p2_41896 = c[0]; 
return ({ const Value t83709[] = {p2_41896, made(SHAPE(962), {Value(R3_41882), null, Value(1.0)})}; call(G.hub_1505, undefined, t83709, uint32_t(2)); });
}
// function 164098
Value w5879(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42302 = c.fn->held_()[0]; const double x12_42303 = num(c.fn->held_()[1]); const Value G16_42295 = c.fn->held_()[2]; const Value R3_42300 = c.fn->held_()[3];  Value a2_42307 = c[0]; Value r_42308 = c[1]; 
return listed({({ const Value t84394[] = {x02_42302, Value(x12_42303), Value(((num(a2_42307) - 0.3) / 2.4))}; call(G.mix30_5224, undefined, t84394, uint32_t(3)); }), Value((num(add(get(G16_42295, NM(528), SITE(53461)), r_42308)) - num(R3_42300)))});
}
// function 164823
Value w5973(const Call& c) { (void)c;   const Value f3_42677 = c.fn->held_()[0];  Value c3_42679 = c[0]; 
return Value(({ Value t85056 = get(c3_42679, NM(110), SITE(54023)); equal(t85056, get(get(f3_42677, NM(217), SITE(54024)), NM(110), SITE(54025))); }));
}
// hand4 168973
Value f5991(Value p_42798, Value kind3_42799, Value a2_42800, Value b_42801, Value rot_42802, double s2_42803, Value o_42804) { if (missing(o_42804)) o_42804 = Value(object()); 
Value k_42805 = ({ const Value t85384 = get(o_42804, NM(133), SITE(54292)); truthy(t85384) ? t85384 : TX(4135); }); Value dir_42806 = ({ const Value t85385 = get(o_42804, NM(114), SITE(54293)); truthy(t85385) ? t85385 : Value(1.0); }); double w_42807 = 0.0225;
(void)({ const Value t85386 = p_42798; ({ const Value t85387[] = {a2_42800, b_42801, Value(function(w5995, "", 1, {kind3_42799, k_42805, o_42804, Value(w_42807), p_42798}, 2)), rot_42802, Value((s2_42803 * num(dir_42806))), Value(s2_42803)}; invoke(t85386, NM(431), SITE(54294), t85387, uint32_t(6)); }); });
return undefined;
}
// function 688
Value w6195(const Call& c) { (void)c;     Value g_43408 = c[0]; 
return element(g_43408, 1.0);
}
// back 2582
Value w6378(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44569 = c[0]; Value S37_44570 = c[1]; Value D9_44571 = c[2]; 
Value W8_44572 = TX(5405); Value st4_44573 = made(SHAPE(1081), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t90824 = p_44569; ({ const Value t90825[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t90826 = p_44569; ({ const Value t90827[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5641), TX(5642), TX(5643)}; invoke(t90826, NM(1060), SITE(58937), t90827, uint32_t(7)); }); }), TX(5644), Value(1.4)}; invoke(t90824, NM(278), SITE(58938), t90825, uint32_t(5)); }); });
{ double i_44574 = 0.0;
for (; (i_44574 < 60.0); (i_44574 = (i_44574 + 1.0))) {
(void)({ const Value t90829 = p_44569; ({ const Value t90830[] = {TX(5645), Value(0.7), Value(((-180.0) + Jmod((i_44574 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_44574 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_44574 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_44574 * 37.0), 14.0)))}; invoke(t90829, NM(48), SITE(58939), t90830, uint32_t(6)); }); });
} }
(void)({ const Value t90831 = p_44569; ({ const Value t90832[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5178), TX(5646), Value(1.0)}; invoke(t90831, NM(278), SITE(58940), t90832, uint32_t(5)); }); });
for (Walk t90833(({ Arr* t90835 = array(3); t90835->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t90835->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t90835, ({ const Value t90836 = get(self, NM(1152), SITE(58941)); ({ const Value t90837[] = {Value(function(w6379, "", 1, {}, 2))}; invoke(t90836, NM(16), SITE(58942), t90837, uint32_t(1)); }); })); Value{t90835}; })); t90833.next();) { const Value t90834 = listOf(t90833.now()); Value x_44576 = element(t90834, 0.0); Value y_44577 = element(t90834, 1.0); Value r_44578 = element(t90834, 2.0);
{
(void)({ const Value t90838 = p_44569; ({ const Value t90839[] = {x_44576, y_44577, r_44578, Value(1.4), TX(5647)}; invoke(t90838, NM(47), SITE(58943), t90839, uint32_t(5)); }); });
(void)({ const Value t90840 = p_44569; ({ const Value t90841[] = {x_44576, y_44577, Value((num(r_44578) - 1.0)), TX(5318)}; invoke(t90840, NM(231), SITE(58944), t90841, uint32_t(4)); }); });
}
}
(void)({ const Value t90842 = p_44569; ({ const Value t90843[] = {S37_44570, get(S37_44570, NM(1095), SITE(58945)), get(S37_44570, NM(288), SITE(58946)), Value(52.4), Value(4.0), TX(5584)}; invoke(t90842, NM(899), SITE(58947), t90843, uint32_t(6)); }); });
(void)({ const Value t90844 = p_44569; ({ const Value t90845[] = {S37_44570, Value(55.0), made(SHAPE(1134), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44572, W8_44572, TX(5648)}), Value(5.0), TX(5428)})}; invoke(t90844, NM(2504), SITE(58948), t90845, uint32_t(3)); }); });
(void)({ const Value t90846 = p_44569; ({ const Value t90847[] = {S37_44570, Value(40.0), Value(10.6), W8_44572, made(SHAPE(1108), {st4_44573, TX(5428)})}; invoke(t90846, NM(2505), SITE(58949), t90847, uint32_t(5)); }); });
(void)({ const Value t90848 = p_44569; ({ const Value t90849[] = {add(add(TX(5168), get(S37_44570, NM(2506), SITE(58950))), TX(5586)), Value(58.0), Value(22.0), Value(6.0), TX(5583), made(SHAPE(1111), {Value(44.0)})}; invoke(t90848, NM(593), SITE(58951), t90849, uint32_t(6)); }); });
(void)({ const Value t90850[] = {p_44569, Value((-58.0)), Value(4.0), Value(55.0), f6255(D9_44571, TOP13_43704, bodyOf3_43694), made(SHAPE(1133), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_44573, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_43712, undefined, t90850, uint32_t(6)); });
(void)({ const Value t90851 = p_44569; ({ const Value t90852[] = {get(U2_43693, NM(115), SITE(58952)), Value((-58.0)), Value(22.0), Value(6.4), TX(5583)}; invoke(t90851, NM(593), SITE(58953), t90852, uint32_t(5)); }); });
for (Walk t90853(({ const Value t90856 = get(self, NM(1152), SITE(58954)); invoke(t90856, NM(51), SITE(58955), nullptr, uint32_t(0)); })); t90853.next();) { const Value t90854 = listOf(t90853.now()); Value i_44579 = element(t90854, 0.0); const Value t90855 = listOf(element(t90854, 1.0)); Value X_44580 = element(t90855, 0.0); Value y_44581 = element(t90855, 1.0); Value n3_44582 = element(t90855, 2.0); Value a2_44583 = element(t90855, 3.0); Value b_44584 = element(t90855, 4.0); Value r_44585 = element(t90855, 5.0);
{
double f3_44586 = (num(r_44585) / 26.0);
{ double k_44587 = 0.0;
for (; (k_44587 <= 8.0); (k_44587 = (k_44587 + 1.0))) {
{
Value w_44588 = ({ const Value t90858[] = {Value(((-120.0) + (30.0 * k_44587)))}; call(clk2_43682, undefined, t90858, uint32_t(1)); }); double c2_44589 = std::cos(num(w_44588)); double s2_44590 = std::sin(num(w_44588)); bool q2_44591 = (Jmod(k_44587, 4.0) == 0.0);
(void)({ const Value t90859 = p_44569; ({ const Value t90860[] = {((less(i_44579, Value(2.0), 0) ? (k_44587 == 8.0) : (equal(i_44579, Value(4.0)) && (k_44587 == 0.0))) ? TX(5587) : W8_44572), Value((q2_44591 ? 1.9 : 1.0)), add(X_44580, Value((c2_44589 * num(r_44585)))), add(y_44581, Value((s2_44590 * num(r_44585)))), add(X_44580, Value(((c2_44589 * (q2_44591 ? 20.0 : 22.6)) * f3_44586))), add(y_44581, Value(((s2_44590 * (q2_44591 ? 20.0 : 22.6)) * f3_44586)))}; invoke(t90859, NM(48), SITE(58956), t90860, uint32_t(6)); }); });
}
} }
if (truthy(n3_44582)) {
{
(void)({ const Value t90861 = p_44569; ({ const Value t90862[] = {a2_44583, Value((num(X_44580) - (14.0 * f3_44586))), add(y_44581, Value((14.0 * f3_44586))), Value(6.0), W8_44572, ({ Obj* t90863 = object(2); copyInto(t90863, st4_44573); t90863->put(NM(2458), Value((16.0 * f3_44586))); Value{t90863}; })}; invoke(t90861, NM(2503), SITE(58957), t90862, uint32_t(6)); }); });
(void)({ const Value t90864 = p_44569; ({ const Value t90865[] = {b_44584, add(X_44580, Value((14.0 * f3_44586))), add(y_44581, Value((14.0 * f3_44586))), Value(6.0), W8_44572, ({ Obj* t90866 = object(2); copyInto(t90866, st4_44573); t90866->put(NM(2458), Value((16.0 * f3_44586))); Value{t90866}; })}; invoke(t90864, NM(2503), SITE(58958), t90865, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t90867 = p_44569; ({ const Value t90868[] = {a2_44583, Value((num(X_44580) - 10.0)), add(y_44581, Value(8.0)), Value(6.4), W8_44572, made(SHAPE(108), {Value(5.0)})}; invoke(t90867, NM(593), SITE(58959), t90868, uint32_t(6)); }); });
(void)({ const Value t90869 = p_44569; ({ const Value t90870[] = {b_44584, add(X_44580, Value(10.0)), add(y_44581, Value(8.0)), Value(6.4), W8_44572, made(SHAPE(108), {Value(5.0)})}; invoke(t90869, NM(593), SITE(58960), t90870, uint32_t(6)); }); });
}
}
(void)({ const Value t90871 = p_44569; ({ const Value t90872[] = {({ const Value t90873 = n3_44582; truthy(t90873) ? t90873 : TX(5124); }), X_44580, add(y_44581, Value((21.5 * f3_44586))), Value(5.0), TX(5583), made(SHAPE(1124), {Value(22.0), Value(4.0)})}; invoke(t90871, NM(593), SITE(58961), t90872, uint32_t(6)); }); });
}
}
return undefined;
}
// back 2706
Value w6390(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43682 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1];  Value p_44653 = c[0]; Value S37_44654 = c[1]; Value D9_44655 = c[2]; 
Value Y_44656 = TX(5660); Value st4_44657 = made(SHAPE(1081), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t91017 = p_44653; ({ const Value t91018[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5173), TX(5661), Value(1.4)}; invoke(t91017, NM(82), SITE(59050), t91018, uint32_t(8)); }); });
(void)({ const Value t91019 = p_44653; ({ const Value t91020[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t91021 = p_44653; ({ const Value t91022[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5662), TX(5663), TX(5664)}; invoke(t91021, NM(1060), SITE(59051), t91022, uint32_t(7)); }); }), TX(5178), Value(1.6)}; invoke(t91019, NM(82), SITE(59052), t91020, uint32_t(8)); }); });
(void)({ const Value t91023 = p_44653; ({ const Value t91024[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t91025 = p_44653; ({ const Value t91026[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5662), TX(5663), TX(5664)}; invoke(t91025, NM(1060), SITE(59053), t91026, uint32_t(7)); }); }), TX(5178), Value(1.6)}; invoke(t91023, NM(82), SITE(59054), t91024, uint32_t(8)); }); });
for (Walk t91027(listed({Value((-1.0)), Value(1.0)})); t91027.next();) { Value k_44661 = t91027.now();
{
(void)({ const Value t91028 = p_44653; ({ const Value t91029[] = {Value((num(k_44661) * 74.0)), Value(8.0), Value(53.0), TX(5627)}; invoke(t91028, NM(231), SITE(59055), t91029, uint32_t(4)); }); });
(void)({ const Value t91030 = p_44653; ({ const Value t91031[] = {Value((num(k_44661) * 74.0)), Value(8.0), Value(51.4), TX(5665), TX(5666)}; invoke(t91030, NM(680), SITE(59056), t91031, uint32_t(5)); }); });
(void)({ const Value t91032 = p_44653; ({ const Value t91033[] = {Value((num(k_44661) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5667)}; invoke(t91032, NM(47), SITE(59057), t91033, uint32_t(5)); }); });
(void)({ const Value t91034 = p_44653; ({ const Value t91035[] = {Value((num(k_44661) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_44656}; invoke(t91034, NM(47), SITE(59058), t91035, uint32_t(5)); }); });
(void)({ const Value t91036 = p_44653; ({ const Value t91037[] = {Value((num(k_44661) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_44656}; invoke(t91036, NM(47), SITE(59059), t91037, uint32_t(5)); }); });
}
}
for (Walk t91038(listed({Value((-1.0)), Value(1.0)})); t91038.next();) { Value k_44662 = t91038.now();
{
(void)({ const Value t91039 = p_44653; ({ const Value t91040[] = {Y_44656, Value(0.8), Value(((num(k_44662) * 74.0) - 27.0)), Value(8.0), Value(((num(k_44662) * 74.0) + 27.0)), Value(8.0)}; invoke(t91039, NM(48), SITE(59060), t91040, uint32_t(6)); }); });
(void)({ const Value t91041 = p_44653; ({ const Value t91042[] = {Y_44656, Value(0.8), Value((num(k_44662) * 74.0)), Value((-19.0)), Value((num(k_44662) * 74.0)), Value(35.0)}; invoke(t91041, NM(48), SITE(59061), t91042, uint32_t(6)); }); });
}
}

{ double i_44671 = 0.0;
for (; (i_44671 <= 36.0); (i_44671 = (i_44671 + 1.0))) {
(void)({ double t91045 = (90.0 + ((270.0 * i_44671) / 36.0)); bool t91046 = ({ double t91044 = (i_44671 * 250.0); less(Value(t91044), get(S37_44654, NM(1095), SITE(59062)), 3); }); f6391(74.0, t91045, Value(t91046), (Jmod(i_44671, 12.0) == 0.0), clk2_43682, p_44653, Y_44656); });
} }
{ double i_44672 = 0.0;
for (; (i_44672 <= 9.0); (i_44672 = (i_44672 + 1.0))) {
{
Value g_44673 = ({ const Value t91048[] = {Value((90.0 + (i_44672 * 30.0)))}; call(clk2_43682, undefined, t91048, uint32_t(1)); });
(void)({ const Value t91049 = p_44653; ({ const Value t91050[] = {Value((i_44672 * 10.0)), Value((74.0 + (std::cos(num(g_44673)) * 35.4))), Value((8.0 + (std::sin(num(g_44673)) * 35.4))), Value((truthy(Jmod(i_44672, 3.0)) ? 7.0 : 8.6)), (({ double t91051 = (i_44672 * 1000.0); less(Value(t91051), get(S37_44654, NM(1095), SITE(59063)), 3); }) ? TX(5428) : Y_44656), ({ Obj* t91052 = object(2); copyInto(t91052, st4_44657); t91052->put(NM(2458), Value(15.0)); Value{t91052}; })}; invoke(t91049, NM(2503), SITE(59064), t91050, uint32_t(6)); }); });
}
} }
(void)({ const Value t91053 = p_44653; ({ const Value t91054[] = {TX(5668), Value(74.0), Value((-5.0)), Value(5.0), Y_44656, made(SHAPE(1111), {Value(34.0)})}; invoke(t91053, NM(593), SITE(59065), t91054, uint32_t(6)); }); });
Value top2_44659 = f6258(Value(240.0), U2_43693); double n3_44660 = (num(top2_44659) / 5.0);
{ double i_44674 = 0.0;
for (; (i_44674 <= n3_44660); (i_44674 = (i_44674 + 1.0))) {
(void)({ double t91056 = ((-90.0) + ((270.0 * i_44674) / n3_44660)); f6391((-74.0), t91056, Value(0.0), ((Jmod(i_44674, (n3_44660 / 3.0)) < 0.01) || (Jmod((i_44674 * 5.0), 40.0) == 0.0)), clk2_43682, p_44653, Y_44656); });
} }
{ double i_44675 = 0.0;
for (; ({ double t91058 = i_44675; (t91058 <= (num(top2_44659) / 40.0)); }); (i_44675 = (i_44675 + 1.0))) {
{
Value g_44676 = ({ const Value t91059[] = {Value(((-90.0) + (((270.0 * i_44675) * 40.0) / num(top2_44659))))}; call(clk2_43682, undefined, t91059, uint32_t(1)); });
(void)({ const Value t91060 = p_44653; ({ const Value t91061[] = {Value((i_44675 * 40.0)), Value(((-74.0) + (std::cos(num(g_44676)) * 34.6))), Value((8.0 + (std::sin(num(g_44676)) * 34.6))), Value(8.0), Y_44656, ({ Obj* t91062 = object(2); copyInto(t91062, st4_44657); t91062->put(NM(2458), Value(18.0)); Value{t91062}; })}; invoke(t91060, NM(2503), SITE(59066), t91061, uint32_t(6)); }); });
}
} }
(void)({ const Value t91063 = p_44653; ({ const Value t91064[] = {get(U2_43693, NM(115), SITE(59067)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_44656, made(SHAPE(1111), {Value(26.0)})}; invoke(t91063, NM(593), SITE(59068), t91064, uint32_t(6)); }); });
(void)({ const Value t91065 = get(self, NM(1152), SITE(59069)); ({ const Value t91066[] = {Value(function(w6392, "", 2, {p_44653, clk2_43682, Y_44656}, 2))}; invoke(t91065, NM(21), SITE(59070), t91066, uint32_t(1)); }); });
return undefined;
}
// function 2806
Value w6399(const Call& c) { (void)c;   const Value p_44720 = c.fn->held_()[0];  const Value t91196 = listOf(c[0]); Value c2_44731 = element(t91196, 0.0); Value on13_44732 = element(t91196, 1.0); Value i_44733 = c[1]; 
return ({ const Value t91197 = p_44720; ({ const Value t91198[] = {Value(((-20.0) + (num(i_44733) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44732) ? c2_44731 : TX(5173))}; invoke(t91197, NM(82), SITE(59140), t91198, uint32_t(6)); }); });
}
// rnd5 4220
double f6491(Box* s2_45321) { 
return (num((s2_45321->v = Value(Jmod((num(s2_45321->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 4386
Value w6506(const Call& c) { (void)c;   const Value m3_45436 = c.fn->held_()[0];  Value i_45441 = c[0]; 
return ({ const Value t92548[] = {element(m3_45436, i_45441), Value(16.0)}; call(global(NM(1104), SITE(60002)), undefined, t92548, uint32_t(2)); });
}
// k 4778
Value f6563(double cx_45651, double cy_45652, double r_45653, double a0_45654, double a1_45655, double n3_45656, Value red_45657, Value p_45648) { Globals& G = *now_; 
(void)({ const Value t93149 = p_45648; ({ const Value t93150[] = {Value(cx_45651), Value(cy_45652), Value(r_45653), TX(5151)}; invoke(t93149, NM(231), SITE(60389), t93150, uint32_t(4)); }); });
(void)({ const Value t93151 = p_45648; ({ const Value t93152[] = {Value(cx_45651), Value(cy_45652), Value((r_45653 - 0.8)), Value(1.2), TX(5516)}; invoke(t93151, NM(47), SITE(60390), t93152, uint32_t(5)); }); });
(void)({ const Value t93153 = p_45648; ({ const Value t93154[] = {Value(cx_45651), Value(cy_45652), Value((r_45653 - 3.4)), TX(5439), TX(5332)}; invoke(t93153, NM(680), SITE(60391), t93154, uint32_t(5)); }); });
{ double i_45658 = 0.0;
for (; (i_45658 <= n3_45656); (i_45658 = (i_45658 + 1.0))) {
{
Value a2_45659 = ({ const Value t93156[] = {({ const Value t93157[] = {Value(a0_45654), Value(a1_45655), Value((i_45658 / n3_45656))}; call(G.mix_98, undefined, t93157, uint32_t(3)); })}; call(G.clk_97, undefined, t93156, uint32_t(1)); }); double c2_45660 = std::cos(num(a2_45659)); double q2_45661 = std::sin(num(a2_45659)); double l_45662 = (truthy(Jmod(i_45658, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t93158 = p_45648; ({ const Value t93159[] = {(truthy(({ const Value t93160 = red_45657; !truthy(t93160) ? t93160 : Value((i_45658 >= (n3_45656 - 1.0))); })) ? TX(5279) : TX(5881)), Value((truthy(Jmod(i_45658, 2.0)) ? 1.3 : 2.4)), Value((cx_45651 + (c2_45660 * (r_45653 - 5.0)))), Value((cy_45652 + (q2_45661 * (r_45653 - 5.0)))), Value((cx_45651 + (c2_45660 * ((r_45653 - 5.0) - l_45662)))), Value((cy_45652 + (q2_45661 * ((r_45653 - 5.0) - l_45662))))}; invoke(t93158, NM(48), SITE(60392), t93159, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 5618
Value w6618(const Call& c) { (void)c; Value self = c.self;    Value p_46005 = c[0]; Value S37_46006 = c[1]; 
Value x_46007 = get(p_46005, NM(7), SITE(61155));
(void)({ const Value t94402 = p_46005; ({ const Value t94403[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t94402, NM(82), SITE(61156), t94403, uint32_t(6)); }); });
(void)({ const Value t94404 = p_46005; ({ const Value t94405[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t94404, NM(2534), SITE(61157), t94405, uint32_t(5)); }); });
(void)({ const Value t94406 = p_46005; ({ const Value t94407[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5907), Value(1.4)}; invoke(t94406, NM(82), SITE(61158), t94407, uint32_t(8)); }); });
for (Walk t94408(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t94408.next();) { const Value t94409 = listOf(t94408.now()); Value a2_46009 = element(t94409, 0.0); Value b_46010 = element(t94409, 1.0);
(void)({ const Value t94410 = p_46005; ({ const Value t94411[] = {a2_46009, b_46010, Value(4.4), Value((num(a2_46009) * num(b_46010)))}; invoke(t94410, NM(2519), SITE(61159), t94411, uint32_t(4)); }); });
}

(void)f6619(113.0, TX(5178), TX(6121), x_46007);
(void)({ const Value t94412 = x_46007; invoke(t94412, NM(31), SITE(61160), nullptr, uint32_t(0)); });
(void)({ const Value t94413 = x_46007; ({ const Value t94414[] = {Value(0.0), Value(2.0)}; invoke(t94413, NM(180), SITE(61161), t94414, uint32_t(2)); }); });
(void)({ const Value t94415 = x_46007; ({ const Value t94416[] = {Value(0.94), Value(0.94)}; invoke(t94415, NM(155), SITE(61162), t94416, uint32_t(2)); }); });
(void)f6619(113.0, ({ const Value t94417 = p_46005; ({ const Value t94418[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6122), TX(6123)}; invoke(t94417, NM(1060), SITE(61163), t94418, uint32_t(6)); }); }), undefined, x_46007);
(void)({ const Value t94419 = x_46007; invoke(t94419, NM(38), SITE(61164), nullptr, uint32_t(0)); });
(void)({ const Value t94420 = self; ({ const Value t94421[] = {p_46005, S37_46006, Value(function(w6620, "", 0, {}, 2))}; invoke(t94420, NM(175), SITE(61165), t94421, uint32_t(3)); }); });
(void)({ const Value t94422 = p_46005; ({ const Value t94423[] = {S37_46006, get(S37_46006, NM(1095), SITE(61166)), get(S37_46006, NM(288), SITE(61167)), Value(98.6), Value(2.0), TX(6124)}; invoke(t94422, NM(899), SITE(61168), t94423, uint32_t(6)); }); });
(void)({ const Value t94424 = p_46005; ({ const Value t94425[] = {S37_46006, Value(67.0), Value(14.0), TX(6124), made(SHAPE(1175), {made(SHAPE(1081), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t94426 = get(S37_46006, NM(288), SITE(61169)); (num(t94426) / num(get(S37_46006, NM(2530), SITE(61170)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t94424, NM(2505), SITE(61171), t94425, uint32_t(5)); }); });
for (Walk t94427(listed({Value((-1.0)), Value(1.0)})); t94427.next();) { Value m3_46014 = t94427.now();
(void)({ const Value t94428 = p_46005; ({ const Value t94429[] = {TX(6124), Value(1.2), Value((num(m3_46014) * 25.0)), Value(12.0), Value((num(m3_46014) * 25.0)), Value(47.0)}; invoke(t94428, NM(48), SITE(61172), t94429, uint32_t(6)); }); });
}
(void)({ const Value t94430 = p_46005; ({ const Value t94431[] = {TX(6124), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t94430, NM(48), SITE(61173), t94431, uint32_t(6)); }); });
(void)({ const Value t94432 = p_46005; ({ const Value t94433[] = {TX(6125), Value((-86.0)), Value(60.5), Value(8.0), TX(6124), made(SHAPE(1150), {TX(5611), Value(700.0)})}; invoke(t94432, NM(593), SITE(61174), t94433, uint32_t(6)); }); });
(void)({ const Value t94434 = p_46005; ({ const Value t94435[] = {TX(6126), Value(20.0), Value(60.5), Value(8.0), TX(6124), made(SHAPE(1150), {TX(5611), Value(700.0)})}; invoke(t94434, NM(593), SITE(61175), t94435, uint32_t(6)); }); });
for (Walk t94436(listed({listed({Value((-93.0)), TX(6127)}), listed({Value((-31.0)), TX(6128)}), listed({Value(31.0), TX(6129)}), listed({Value(93.0), TX(6130)})})); t94436.next();) { const Value t94437 = listOf(t94436.now()); Value px3_46015 = element(t94437, 0.0); Value s2_46016 = element(t94437, 1.0);
{
(void)({ const Value t94438 = p_46005; ({ const Value t94439[] = {Value((num(px3_46015) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6131)}; invoke(t94438, NM(82), SITE(61176), t94439, uint32_t(6)); }); });
(void)({ const double t94440 = 0.9; set(get(p_46005, NM(7), SITE(61177)), NM(45), Value(t94440), SITE(61178)); t94440; });
(void)({ const Value t94441 = p_46005; ({ const Value t94442[] = {s2_46016, px3_46015, Value(87.8), Value(8.0), TX(6132), made(SHAPE(1140), {TX(5611), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t94441, NM(593), SITE(61179), t94442, uint32_t(6)); }); });
(void)({ const double t94443 = 1.0; set(get(p_46005, NM(7), SITE(61180)), NM(45), Value(t94443), SITE(61181)); t94443; });
}
}
return undefined;
}
// D9 5624
Value f6619(double r_46011, Value c2_46012, Value e_46013, Value x_46007) { Globals& G = *now_; 
(void)({ const Value t94444 = x_46007; invoke(t94444, NM(159), SITE(61182), nullptr, uint32_t(0)); });
(void)({ const Value t94445 = x_46007; ({ const Value t94446[] = {Value(0.0), Value(22.0), Value(r_46011), Value((G.PI_94 * 1.02)), Value((G.PI_94 * 1.98))}; invoke(t94445, NM(175), SITE(61183), t94446, uint32_t(5)); }); });
(void)({ const Value t94447 = x_46007; ({ const Value t94448[] = {Value(r_46011), Value(74.0), Value((r_46011 - 20.0)), Value(74.0), Value(12.0)}; invoke(t94447, NM(2527), SITE(61184), t94448, uint32_t(5)); }); });
(void)({ const Value t94449 = x_46007; ({ const Value t94450[] = {Value(((-r_46011) + 20.0)), Value(74.0)}; invoke(t94449, NM(165), SITE(61185), t94450, uint32_t(2)); }); });
(void)({ const Value t94451 = x_46007; ({ const Value t94452[] = {Value((-r_46011)), Value(74.0), Value((-r_46011)), Value(30.0), Value(12.0)}; invoke(t94451, NM(2527), SITE(61186), t94452, uint32_t(5)); }); });
(void)({ const Value t94453 = x_46007; invoke(t94453, NM(164), SITE(61187), nullptr, uint32_t(0)); });
(void)({ const Value t94454 = c2_46012; set(x_46007, NM(25), t94454, SITE(61188)); t94454; });
(void)({ const Value t94455 = x_46007; invoke(t94455, NM(161), SITE(61189), nullptr, uint32_t(0)); });
if (truthy(e_46013)) {
{
(void)({ const Value t94456 = e_46013; set(x_46007, NM(158), t94456, SITE(61190)); t94456; });
(void)({ const double t94457 = 1.4; set(x_46007, NM(162), Value(t94457), SITE(61191)); t94457; });
(void)({ const Value t94458 = x_46007; invoke(t94458, NM(163), SITE(61192), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// parts 6890
Value w6757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46639 = c[0]; 
Value q2_46640 = ({ const Value t96157 = G.RGBA_154; ({ const Value t96158[] = {s2_46639}; invoke(t96157, NM(176), SITE(62610), t96158, uint32_t(1)); }); });
if (!truthy(q2_46640)) {
{
if (less(get(G.RGBA_154, NM(177), SITE(62611)), Value(4000.0), 1)) {
(void)({ const Value t96159 = G.RGBA_154; invoke(t96159, NM(178), SITE(62612), nullptr, uint32_t(0)); });
}
(void)({ const Value t96160 = G.RGBA_154; ({ const Value t96161[] = {s2_46639, (q2_46640 = (equal(element(s2_46639, 0.0), TX(1341)) ? ({ Arr* t96162 = array(2); spread(t96162, ({ const Value t96163[] = {s2_46639}; call(G.rgb_152, undefined, t96163, uint32_t(1)); })); t96162->push(Value(1.0)); Value{t96162}; }) : ({ const Value t96170 = ({ const Value t96168 = ({ const Value t96164 = s2_46639; ({ const Value t96165[] = {add(({ const Value t96166 = s2_46639; ({ const Value t96167[] = {TX(1394)}; invoke(t96166, NM(357), SITE(62613), t96167, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t96164, NM(211), SITE(62614), t96165, uint32_t(2)); }); }); ({ const Value t96169[] = {TX(1)}; invoke(t96168, NM(20), SITE(62615), t96169, uint32_t(1)); }); }); ({ const Value t96171[] = {global(NM(1041), SITE(62616))}; invoke(t96170, NM(16), SITE(62617), t96171, uint32_t(1)); }); })))}; invoke(t96160, NM(179), SITE(62618), t96161, uint32_t(2)); }); });
}
}
return q2_46640;
}
// v 6914
Value w6762(const Call& c) { (void)c;     Value t_46650 = c[0]; 
return ({ const Value t96188 = get(t_46650, NM(2318), SITE(62625)); !t96188.none() ? t96188 : Value(20.0); });
}
// wedge 6973
Value w6778(const Call& c) { (void)c;     Value p_46711 = c[0]; Value x_46712 = c[1]; Value y_46713 = c[2]; Value r0_46714 = c[3]; Value r12_46715 = c[4]; Value a2_46716 = c[5]; Value b_46717 = c[6]; Value c2_46718 = c[7]; 
Value q2_46719 = get(p_46711, NM(7), SITE(62671));
(void)({ const Value t96244 = c2_46718; set(q2_46719, NM(25), t96244, SITE(62672)); t96244; });
(void)({ const Value t96245 = q2_46719; invoke(t96245, NM(159), SITE(62673), nullptr, uint32_t(0)); });
(void)({ const Value t96246 = q2_46719; ({ const Value t96247[] = {x_46712, y_46713, r12_46715, a2_46716, b_46717}; invoke(t96246, NM(175), SITE(62674), t96247, uint32_t(5)); }); });
(void)({ const Value t96248 = q2_46719; ({ const Value t96249[] = {x_46712, y_46713, r0_46714, b_46717, a2_46716, Value(true)}; invoke(t96248, NM(175), SITE(62675), t96249, uint32_t(6)); }); });
(void)({ const Value t96250 = q2_46719; invoke(t96250, NM(164), SITE(62676), nullptr, uint32_t(0)); });
(void)({ const Value t96251 = q2_46719; invoke(t96251, NM(161), SITE(62677), nullptr, uint32_t(0)); });
return undefined;
}
// function 7445
Value w6830(const Call& c) { (void)c;     Value c3_46910 = c[0]; 
return Value((equal(get(c3_46910, NM(135), SITE(63018)), TX(5096)) && less(get(c3_46910, NM(126), SITE(63019)), Value(7.4), 3)));
}
// scale 7773
Value w6868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47119 = c[0]; Value c2_47120 = c[1]; Value ink_47121 = c[2]; 
const Value t97118 = c2_47120; needObject(t97118); Value r_47122 = get(t97118, NM(126), SITE(63477)); Value n3_47123 = get(t97118, NM(531), SITE(63478)); const Value t97119 = listOf(get(c2_47120, NM(77), SITE(63479))); Value lo_47124 = element(t97119, 0.0); Value hi_47125 = element(t97119, 1.0); Value kc_47126 = get(p_47119, NM(2547), SITE(63480)); Value X_47127 = ({ Value t97120 = get(c2_47120, NM(7), SITE(63481)); add(t97120, element(get(c2_47120, NM(852), SITE(63482)), 0.0)); }); Value Y_47128 = ({ Value t97121 = get(c2_47120, NM(241), SITE(63483)); add(t97121, element(get(c2_47120, NM(852), SITE(63484)), 1.0)); }); double ro_47129 = (num(r_47122) * ((less(get(c2_47120, NM(2564), SITE(63488)), Value(0.9), 1) && !truthy(get(c2_47120, NM(82), SITE(63489)))) ? 0.92 : (truthy(({ const Value t97122 = element(get(c2_47120, NM(852), SITE(63486)), 0.0); truthy(t97122) ? t97122 : element(get(c2_47120, NM(852), SITE(63487)), 1.0); })) ? (truthy(get(c2_47120, NM(82), SITE(63485))) ? 1.0 : 0.8) : 0.9))); Value I2_47130 = get(c2_47120, NM(2502), SITE(63490));
(void)({ const Value t97123 = lo_47124; set(c2_47120, NM(1052), t97123, SITE(63491)); t97123; });
(void)({ const Value t97124 = hi_47125; set(c2_47120, NM(621), t97124, SITE(63492)); t97124; });
if (truthy(get(c2_47120, NM(1164), SITE(63493)))) {
{
}
}
if (truthy(get(c2_47120, NM(1273), SITE(63494)))) {
{
Value a2_47134 = ({ const Value t97125 = self; ({ const Value t97126[] = {c2_47120, element(get(c2_47120, NM(1273), SITE(63495)), 0.0)}; invoke(t97125, NM(2559), SITE(63496), t97126, uint32_t(2)); }); }); Value b_47135 = ({ const Value t97127 = self; ({ const Value t97128[] = {c2_47120, element(get(c2_47120, NM(1273), SITE(63497)), 1.0)}; invoke(t97127, NM(2559), SITE(63498), t97128, uint32_t(2)); }); });
(void)({ const Value t97129 = p_47119; ({ const Value t97130[] = {X_47127, Y_47128, Value((ro_47129 - (num(r_47122) * 0.06))), Value(({ double t97131 = (num(r_47122) * 0.1); Jmax(t97131, (1.0 / num(kc_47126))); })), ({ const Value t97132[] = {TX(6410), TX(6411)}; call(ink_47121, undefined, t97132, uint32_t(2)); }), Value(Jmin(num(a2_47134), num(b_47135))), Value(Jmax(num(a2_47134), num(b_47135)))}; invoke(t97129, NM(47), SITE(63499), t97130, uint32_t(7)); }); });
}
}
double many4_47132 = ((({ double t97134 = ((((std::fabs(({ Value t97133 = element(get(c2_47120, NM(95), SITE(63500)), 1.0); (num(t97133) - num(element(get(c2_47120, NM(95), SITE(63501)), 0.0))); })) * M_PI) / 180.0) * ro_47129) * num(kc_47126)); (t97134 / (num(n3_47123) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_47136 = 0.0;
for (; ({ double t97136 = i_47136; (t97136 <= (num(n3_47123) * many4_47132)); }); (i_47136 = (i_47136 + 1.0))) {
{
Value a2_47137 = ({ const Value t97137 = self; ({ const Value t97138[] = {c2_47120, ({ const Value t97139[] = {lo_47124, hi_47125, Value(((i_47136 / num(n3_47123)) / many4_47132))}; call(G.mix2_149, undefined, t97139, uint32_t(3)); })}; invoke(t97137, NM(2559), SITE(63502), t97138, uint32_t(2)); }); }); double C5_47138 = std::cos(num(a2_47137)); double s2_47139 = std::sin(num(a2_47137)); double l_47140 = (num(r_47122) * (truthy(Jmod(i_47136, many4_47132)) ? 0.09 : 0.16));
(void)({ const Value t97140 = p_47119; ({ const Value t97141[] = {I2_47130, Value(f6869((truthy(Jmod(i_47136, many4_47132)) ? 0.025 : 0.045), r_47122, kc_47126)), add(X_47127, Value((C5_47138 * ro_47129))), add(Y_47128, Value((s2_47139 * ro_47129))), add(X_47127, Value((C5_47138 * (ro_47129 - l_47140)))), add(Y_47128, Value((s2_47139 * (ro_47129 - l_47140))))}; invoke(t97140, NM(48), SITE(63503), t97141, uint32_t(6)); }); });
}
} }
(void)({ const double t97142 = ro_47129; set(c2_47120, NM(2565), Value(t97142), SITE(63504)); t97142; });
return undefined;
}
// function 8050
Value w6902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97593 = self; invoke(t97593, NM(48), SITE(63966), nullptr, uint32_t(0)); });
(void)({ const Value t97594 = self; ({ const Value t97595[] = {Value(true)}; invoke(t97594, NM(2313), SITE(63967), t97595, uint32_t(1)); }); });
return undefined;
}
// function 8201
Value w6921(const Call& c) { (void)c;   const Value b_47328 = c.fn->held_()[0]; const Value a2_47330 = c.fn->held_()[1]; const Value i_47329 = c.fn->held_()[2];  Value v_47331 = c[0]; 
return Value((less(v_47331, b_47328, 2) && less(v_47331, ({ const Value t97815 = element(a2_47330, (num(i_47329) - 1.0)); truthy(t97815) ? t97815 : Value(0.0); }), 1)));
}
// whirlOf 8915
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_47669 = c[0]; Value r_47670 = c[1]; 
return (truthy(get(self, NM(1455), SITE(64813))) ? ({ const Value t98591[] = {Value(({ double t98595 = (std::fabs(num(v_47669)) / num(({ const Value t98592 = r_47670; truthy(t98592) ? t98592 : Value(0.33); }))); (t98595 * num(({ const Value t98593[] = {({ const Value t98594 = get(self, NM(956), SITE(64812)); truthy(t98594) ? t98594 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_220, undefined, t98593, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_223, undefined, t98591, uint32_t(3)); }) : Value(0.0));
}
// span7 8987
Value f7006(double z_47758, Value s2_47727, Value PX_47724, Value box10_47732, Value dz_47723, Value f3_47722, Value right_47733) { 
return listed({Value(((num(s2_47727) - (({ double t98800 = ({ Value t98799 = ({ const Value t98798[] = {s2_47727, Value(z_47758)}; call(PX_47724, undefined, t98798, uint32_t(2)); }); (num(t98799) - num(get(box10_47732, NM(7), SITE(64984)))); }); (t98800 * num(add(Value(z_47758), dz_47723))); }) / num(f3_47722))) - 2.0)), add(add(s2_47727, Value((({ double t98802 = (num(right_47733) - num(({ const Value t98801[] = {s2_47727, Value(z_47758)}; call(PX_47724, undefined, t98801, uint32_t(2)); }))); (t98802 * num(add(Value(z_47758), dz_47723))); }) / num(f3_47722)))), Value(2.0))});
}
// den 9142
Value w7015(const Call& c) { (void)c;     Value k_47884 = c[0]; Value v_47885 = c[1]; Value c2_47886 = c[2]; 
return (less(k_47884, Value(0.0), 1) ? ({ const Value t98926 = v_47885; ({ const Value t98927[] = {Value(function(w7016, "", 2, {c2_47886, k_47884}, 2))}; invoke(t98926, NM(16), SITE(65073), t98927, uint32_t(1)); }); }) : v_47885);
}
// clear 9245
Value w7026(const Call& c) { (void)c;     Value l_47923 = c[0]; Value X_47924 = c[1]; Value r_47925 = c[2]; 
return Value(!truthy(({ const Value t98972 = l_47923; ({ const Value t98973[] = {Value(function(w7027, "", 1, {X_47924, r_47925}, 2))}; invoke(t98972, NM(55), SITE(65143), t98973, uint32_t(1)); }); })));
}
// save 11032
Value w7107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99367 = G.stack_416; ({ const Value t99368[] = {G.kx_414, G.ky_415}; invoke(t99367, NM(2), SITE(65398), t99368, uint32_t(2)); }); });
(void)({ const Value t99369 = get(G.P2_404, NM(31), SITE(65399)); ({ const Value t99370[] = {self}; invoke(t99369, NM(226), SITE(65400), t99370, uint32_t(1)); }); });
return undefined;
}
// river 11914
Value w7165(const Call& c) { (void)c;     Value K_48569 = c[0]; 
return ({ const Value t100305 = get(({ Value t100303 = get(K_48569, NM(372), SITE(66093)); element(t100303, get(K_48569, NM(373), SITE(66094))); }), NM(421), SITE(66095)); truthy(t100305) ? t100305 : get(({ Value t100304 = get(K_48569, NM(372), SITE(66096)); element(t100304, get(K_48569, NM(375), SITE(66097))); }), NM(421), SITE(66098)); });
}
// function 11944
Value w7177(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_48611 = c.fn->held_()[0];  Value K_48612 = c[0]; Value n3_48613 = c[1]; Value z_48614 = c[2]; Value i0_48615 = c[3]; Value N8_48616 = c[4]; Value x02_48617 = c[5]; Value dx_48618 = c[6]; Value SP_48619 = c[7]; Value Y_48620 = c[8]; 
if (truthy(({ const bool t100352 = equal(z_48614, Value(150.0)); !t100352 ? Value(t100352) : ({ const Value t100351 = get(({ Value t100349 = get(K_48612, NM(372), SITE(66121)); element(t100349, get(K_48612, NM(373), SITE(66122))); }), NM(63), SITE(66123)); truthy(t100351) ? t100351 : get(({ Value t100350 = get(K_48612, NM(372), SITE(66124)); element(t100350, get(K_48612, NM(375), SITE(66125))); }), NM(63), SITE(66126)); }); }))) {
(void)f193(K_48612, i0_48615, N8_48616, x02_48617, dx_48618, SP_48619, Y_48620);
}
if (truthy(({ const bool t100356 = equal(z_48614, Value(95.0)); !t100356 ? Value(t100356) : ({ const Value t100355 = get(({ Value t100353 = get(K_48612, NM(372), SITE(66127)); element(t100353, get(K_48612, NM(373), SITE(66128))); }), NM(63), SITE(66129)); truthy(t100355) ? t100355 : get(({ Value t100354 = get(K_48612, NM(372), SITE(66130)); element(t100354, get(K_48612, NM(375), SITE(66131))); }), NM(63), SITE(66132)); }); }))) {
(void)f202(K_48612, i0_48615, N8_48616, x02_48617, dx_48618, SP_48619, Y_48620);
}
Value R3_48621 = ({ const Value t100357[] = {K_48612}; call(G.river_467, undefined, t100357, uint32_t(1)); });
if (!truthy(R3_48621)) {
return undefined;
}
if (equal(z_48614, Value(53.0))) {
{
double G16_48646 = 44.0; double m3_48647 = ({ Value t100358 = get(K_48612, NM(181), SITE(66133)); (num(t100358) / num(add(Value(54.0), get(K_48612, NM(285), SITE(66134))))); });
{ Box* i_48648 = box(Value(std::floor(((num(get(K_48612, NM(77), SITE(66135))) - 110.0) / G16_48646))));
for (bool t100359 = false;; t100359 = true) { if (t100359) { i_48648 = box(i_48648->v); (i_48648->v = Value((num(i_48648->v) + 1.0)));
 } if (!({ Value t100360 = i_48648->v; less(t100360, Value(std::ceil((num(add(get(K_48612, NM(77), SITE(66136)), Value(200.0))) / G16_48646))), 2); })) break;
{
double X_48649 = (num(add(i_48648->v, Value(0.5))) * G16_48646);
if ((({ Value t100362 = ({ const Value t100361[] = {K_48612, Value((X_48649 + 27.0))}; call(G.PX0_472, undefined, t100361, uint32_t(2)); }); less(t100362, Value((num(get(get(K_48612, NM(82), SITE(66137)), NM(7), SITE(66138))) - 20.0)), 0); }) || ({ Value t100364 = ({ const Value t100363[] = {K_48612, Value((X_48649 - 27.0))}; call(G.PX0_472, undefined, t100363, uint32_t(2)); }); less(t100364, add(get(K_48612, NM(300), SITE(66139)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t100373 = ({ const bool t100370 = (less(({ const Value t100365[] = {get(get(K_48612, NM(119), SITE(66140)), NM(106), SITE(66141)), Value(X_48649)}; call(terrace4_48611, undefined, t100365, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t100366 = get(K_48612, NM(119), SITE(66142)); ({ const Value t100367[] = {Value(X_48649), Value(function(w7178, "", 1, {}, 2))}; invoke(t100366, NM(302), SITE(66143), t100367, uint32_t(2)); }); }), Value(0.9), 0)); t100370 ? Value(t100370) : ({ const Value t100368 = get(K_48612, NM(197), SITE(66144)); ({ const Value t100369[] = {Value(function(w7179, "", 1, {Value(X_48649)}, 2))}; invoke(t100368, NM(55), SITE(66145), t100369, uint32_t(1)); }); }); }); truthy(t100373) ? t100373 : Value(!truthy(({ const Value t100371 = K_48612; ({ const Value t100372[] = {Value(X_48649), Value(45.0)}; invoke(t100371, NM(305), SITE(66146), t100372, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t100377 = made(SHAPE(1058), {i_48648->v}); f206(K_48612, t100377, made(SHAPE(1228), {Value(m3_48647), Value(X_48649), Value(54.0), Value(function(w7180, "r", 1, {K_48612, Value(reinterpret_cast<uint64_t>(i_48648), 0)}, 2)), ({ const Value t100374[] = {K_48612, Value(X_48649)}; call(G.ground2_473, undefined, t100374, uint32_t(2)); }), ({ const Value t100375 = K_48612; ({ const Value t100376[] = {get(K_48612, NM(48), SITE(66147)), Value(0.8)}; invoke(t100375, NM(233), SITE(66148), t100376, uint32_t(2)); }); }), Value(function(w7181, "fill", 1, {K_48612}, 2))})); });
}
} }
return undefined;
}
}
const Value t100378 = K_48612; needObject(t100378); Value c2_48622 = get(t100378, NM(128), SITE(66149)); Value L3_48623 = get(t100378, NM(171), SITE(66150)); Value world_48624 = get(t100378, NM(119), SITE(66151)); Value land_48625 = get(t100378, NM(78), SITE(66152)); Value PX_48626 = get(t100378, NM(296), SITE(66153)); Value PY_48627 = get(t100378, NM(297), SITE(66154)); Value css12_48628 = get(t100378, NM(233), SITE(66155)); Value mixc16_48629 = get(t100378, NM(234), SITE(66156)); Value tone3_48630 = get(t100378, NM(284), SITE(66157)); Value box10_48631 = get(t100378, NM(82), SITE(66158)); Value right_48632 = get(t100378, NM(300), SITE(66159)); Value f3_48633 = get(t100378, NM(181), SITE(66160)); Value dz_48634 = get(t100378, NM(285), SITE(66161)); double doy_48635 = Jmod(num(({ Value t100379 = get(world_48624, NM(351), SITE(66162)); add(t100379, Value((num(get(get(K_48612, NM(121), SITE(66163)), NM(122), SITE(66164))) / 24.0))); })), 365.0);
if (((equal(z_48614, Value(900.0)) || equal(z_48614, Value(1800.0))) || equal(z_48614, Value(480.0)))) {
{
double z2_48654 = (equal(z_48614, Value(1800.0)) ? 900.0 : (equal(z_48614, Value(900.0)) ? 480.0 : 260.0)); double W8_48655 = (equal(z_48614, Value(1800.0)) ? 300.0 : (equal(z_48614, Value(900.0)) ? 150.0 : 90.0)); double a2_48656 = (std::floor(((num(i0_48615) * num(dx_48618)) / W8_48655)) - 1.0); double b_48657 = (std::ceil(((num(add(i0_48615, N8_48616)) * num(dx_48618)) / W8_48655)) + 1.0); double dx2_48659 = ((num(get(K_48612, NM(1466), SITE(66165))) * z2_48654) / num(f3_48633)); Value vine2_48661 = ({ const Value t100380[] = {Value(doy_48635)}; call(G.VINES_471, undefined, t100380, uint32_t(1)); }); double wide4_48662 = (((equal(z_48614, Value(480.0)) && !truthy(get(({ Value t100381 = get(K_48612, NM(372), SITE(66166)); element(t100381, get(K_48612, NM(373), SITE(66167))); }), NM(1818), SITE(66168)))) && !truthy(get(({ Value t100382 = get(K_48612, NM(372), SITE(66169)); element(t100382, get(K_48612, NM(375), SITE(66170))); }), NM(1818), SITE(66171)))) ? 0.4 : 0.9);
{ Box* i_48667 = box(Value(a2_48656));
for (bool t100383 = false;; t100383 = true) { if (t100383) { i_48667 = box(i_48667->v); (i_48667->v = Value((num(i_48667->v) + 1.0)));
 } if (!less(i_48667->v, Value(b_48657), 2)) break;
{
double X_48668 = (num(i_48667->v) * W8_48655);
if ((less(f7184(0.0, world_48624, i_48667, n3_48613), Value(wide4_48662), 1) || !truthy(({ const Value t100384 = world_48624; ({ const Value t100385[] = {Value((X_48668 + (W8_48655 / 2.0))), Value(function(w7185, "", 1, {}, 2))}; invoke(t100384, NM(302), SITE(66172), t100385, uint32_t(2)); }); })))) {
continue;
}
double xb_48670 = (X_48668 + (W8_48655 * (0.82 + (0.18 * num(f7184(1.0, world_48624, i_48667, n3_48613)))))); double top3_48671 = (equal(z_48614, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7184(2.0, world_48624, i_48667, n3_48613))))); double low9_48672 = (equal(z_48614, Value(480.0)) ? 0.6 : 0.97); Value L1_48673 = ({ const Value t100386[] = {Value(X_48668), z_48614}; call(PX_48626, undefined, t100386, uint32_t(2)); }); Value R1_48674 = ({ const Value t100387[] = {Value(xb_48670), z_48614}; call(PX_48626, undefined, t100387, uint32_t(2)); }); Value l2_48675 = ({ const Value t100388[] = {Value(X_48668), Value(z2_48654)}; call(PX_48626, undefined, t100388, uint32_t(2)); }); Value r22_48676 = ({ const Value t100389[] = {Value(xb_48670), Value(z2_48654)}; call(PX_48626, undefined, t100389, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_48674), num(r22_48676))), get(box10_48631, NM(7), SITE(66173)), 0) || less(Value(Jmin(num(L1_48673), num(l2_48675))), right_48632, 1))) {
continue;
}
Value ya_48677 = f7182(X_48668, dx_48618, i0_48615, N8_48616, Y_48620); Value yb_48678 = f7182(xb_48670, dx_48618, i0_48615, N8_48616, Y_48620); Value yc_48679 = f7183(X_48668, PY_48627, land_48625, n3_48613, f3_48633, dx2_48659, z2_48654); Value yd_48680 = f7183(xb_48670, PY_48627, land_48625, n3_48613, f3_48633, dx2_48659, z2_48654);
if ((less(yc_48679, add(ya_48677, Value(5.0)), 0) || less(yd_48680, add(yb_48678, Value(5.0)), 0))) {
continue;
}
Value q2_48681 = ({ const Value t100390 = K_48612; ({ const Value t100391[] = {({ const Value t100392 = L3_48623; ({ const Value t100393[] = {({ const Value t100394[] = {Value(double(i32((num(f7184(3.0, world_48624, i_48667, n3_48613)) * 3.0)) | i32(0.0)))}; call(vine2_48661, undefined, t100394, uint32_t(1)); })}; invoke(t100392, NM(267), SITE(66174), t100393, uint32_t(1)); }); })}; invoke(t100390, NM(281), SITE(66175), t100391, uint32_t(1)); }); }); Value col_48682 = ({ const Value t100395[] = {z_48614, q2_48681}; call(tone3_48630, undefined, t100395, uint32_t(2)); });
(void)({ const Value t100396 = c2_48622; invoke(t100396, NM(159), SITE(66176), nullptr, uint32_t(0)); });
for (Walk t100397(listed({listed({Value(0.0), Value(top3_48671)}), listed({Value(0.5), Value((top3_48671 - 0.05))}), listed({Value(1.0), Value((top3_48671 + 0.05))}), listed({Value(1.0), Value(low9_48672)}), listed({Value(0.0), Value(low9_48672)})})); t100397.next();) { const Value t100398 = listOf(t100397.now()); Value u_48690 = element(t100398, 0.0); Value v_48691 = element(t100398, 1.0);
(void)({ const Value t100399 = c2_48622; ({ Arr* t100400 = array(1); spread(t100400, f7186(u_48690, v_48691, L1_48673, R1_48674, l2_48675, r22_48676, ya_48677, yb_48678, yc_48679, yd_48680)); const Value t100400r = invoke(t100399, NM(165), SITE(66177), t100400->a, uint32_t(t100400->n)); keep(t100400); t100400r; }); });
}
(void)({ const Value t100401 = c2_48622; invoke(t100401, NM(164), SITE(66178), nullptr, uint32_t(0)); });
(void)({ const Value t100403 = ({ const Value t100402[] = {col_48682, Value(0.95)}; call(css12_48628, undefined, t100402, uint32_t(2)); }); set(c2_48622, NM(25), t100403, SITE(66179)); t100403; });
(void)({ const Value t100404[] = {Value(function(w7187, "", 0, {c2_48622}, 2))}; call(G.plain_438, undefined, t100404, uint32_t(1)); });
double w_48684 = std::fabs((num(R1_48674) - num(L1_48673))); Value k_48685 = ({ const Value t100405[] = {Value(Jround((w_48684 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_220, undefined, t100405, uint32_t(3)); });
(void)({ const Value t100406 = c2_48622; invoke(t100406, NM(159), SITE(66180), nullptr, uint32_t(0)); });
{ double e_48692 = 1.0;
for (; less(Value(e_48692), k_48685, 0); (e_48692 = (e_48692 + 1.0))) {
{
double u_48693 = (e_48692 / num(k_48685));
(void)({ const Value t100408 = c2_48622; ({ Arr* t100409 = array(1); spread(t100409, f7186(Value(u_48693), Value(top3_48671), L1_48673, R1_48674, l2_48675, r22_48676, ya_48677, yb_48678, yc_48679, yd_48680)); const Value t100409r = invoke(t100408, NM(166), SITE(66181), t100409->a, uint32_t(t100409->n)); keep(t100409); t100409r; }); });
(void)({ const Value t100410 = c2_48622; ({ Arr* t100411 = array(1); spread(t100411, f7186(Value((u_48693 + (0.04 * (num(f7184(4.0, world_48624, i_48667, n3_48613)) - 0.5)))), Value(low9_48672), L1_48673, R1_48674, l2_48675, r22_48676, ya_48677, yb_48678, yc_48679, yd_48680)); const Value t100411r = invoke(t100410, NM(165), SITE(66182), t100411->a, uint32_t(t100411->n)); keep(t100411); t100411r; }); });
}
} }
(void)({ const Value t100414 = ({ const Value t100412[] = {({ const Value t100413[] = {col_48682, get(L3_48623, NM(78), SITE(66183)), Value(0.55)}; call(mixc16_48629, undefined, t100413, uint32_t(3)); }), Value(0.55)}; call(css12_48628, undefined, t100412, uint32_t(2)); }); set(c2_48622, NM(158), t100414, SITE(66184)); t100414; });
(void)({ const double t100415 = 0.8; set(c2_48622, NM(162), Value(t100415), SITE(66185)); t100415; });
(void)({ const Value t100416 = c2_48622; invoke(t100416, NM(163), SITE(66186), nullptr, uint32_t(0)); });
if ((equal(z_48614, Value(900.0)) && less(f7184(5.0, world_48624, i_48667, n3_48613), Value(0.75), 0))) {
{
(void)({ const Value t100417 = c2_48622; invoke(t100417, NM(159), SITE(66187), nullptr, uint32_t(0)); });
for (Walk t100418(listed({Value(0.42), Value(0.7)})); t100418.next();) { Value v_48694 = t100418.now();
{
(void)({ const Value t100419 = c2_48622; ({ Arr* t100420 = array(1); spread(t100420, f7186(Value(0.0), v_48694, L1_48673, R1_48674, l2_48675, r22_48676, ya_48677, yb_48678, yc_48679, yd_48680)); const Value t100420r = invoke(t100419, NM(166), SITE(66188), t100420->a, uint32_t(t100420->n)); keep(t100420); t100420r; }); });
(void)({ const Value t100421 = c2_48622; ({ Arr* t100422 = array(1); spread(t100422, f7186(Value(0.5), add(v_48694, Value((0.03 * num(f7184(6.0, world_48624, i_48667, n3_48613))))), L1_48673, R1_48674, l2_48675, r22_48676, ya_48677, yb_48678, yc_48679, yd_48680)); const Value t100422r = invoke(t100421, NM(165), SITE(66189), t100422->a, uint32_t(t100422->n)); keep(t100422); t100422r; }); });
(void)({ const Value t100423 = c2_48622; ({ Arr* t100424 = array(1); spread(t100424, f7186(Value(1.0), v_48694, L1_48673, R1_48674, l2_48675, r22_48676, ya_48677, yb_48678, yc_48679, yd_48680)); const Value t100424r = invoke(t100423, NM(165), SITE(66190), t100424->a, uint32_t(t100424->n)); keep(t100424); t100424r; }); });
}
}
(void)({ const Value t100429 = ({ const Value t100425[] = {({ const Value t100426[] = {z_48614, ({ const Value t100427 = L3_48623; ({ const Value t100428[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t100427, NM(267), SITE(66191), t100428, uint32_t(1)); }); })}; call(tone3_48630, undefined, t100426, uint32_t(2)); }), Value(0.8)}; call(css12_48628, undefined, t100425, uint32_t(2)); }); set(c2_48622, NM(158), t100429, SITE(66192)); t100429; });
(void)({ const double t100430 = 1.0; set(c2_48622, NM(162), Value(t100430), SITE(66193)); t100430; });
(void)({ const Value t100431 = c2_48622; invoke(t100431, NM(163), SITE(66194), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_48614, Value(260.0))) {
return undefined;
}
Value top2_48636 = Value(array()); double step4_48637 = 8.0;
bool any2_48638 = false;
{ double i_48695 = std::floor((num(({ Value t100436 = get(K_48612, NM(77), SITE(66195)); add(t100436, Value((({ double t100435 = ({ double t100434 = (num(get(box10_48631, NM(7), SITE(66196))) - 20.0); (t100434 - num(({ const Value t100433[] = {get(K_48612, NM(77), SITE(66197)), Value(300.0)}; call(PX_48626, undefined, t100433, uint32_t(2)); }))); }); (t100435 * num(add(Value(300.0), dz_48634))); }) / num(f3_48633)))); })) / step4_48637)); Value x_48696 = Value((-9000000000.0));
for (; ({ Value t100437 = x_48696; less(t100437, add(right_48632, Value(20.0)), 2); }); (i_48695 = (i_48695 + 1.0))) {
{
(void)(x_48696 = ({ const Value t100438[] = {Value((i_48695 * step4_48637)), Value(300.0)}; call(PX_48626, undefined, t100438, uint32_t(2)); }));
Value zf_48697 = Value(300.0);
{ double e_48700 = 0.0;
for (; (e_48700 < 2.0); (e_48700 = (e_48700 + 1.0))) {
{
Value X2_48701 = ({ Value t100443 = get(K_48612, NM(77), SITE(66198)); add(t100443, Value((({ double t100442 = ({ Value t100441 = x_48696; (num(t100441) - num(({ const Value t100440[] = {get(K_48612, NM(77), SITE(66199)), Value(30.0)}; call(PX_48626, undefined, t100440, uint32_t(2)); }))); }); (t100442 * num(add(zf_48697, dz_48634))); }) / num(f3_48633)))); });
(void)(zf_48697 = ({ const Value t100444[] = {world_48624, X2_48701}; call(G.far2_475, undefined, t100444, uint32_t(2)); }));
}
} }
Value X_48698 = ({ Value t100448 = get(K_48612, NM(77), SITE(66200)); add(t100448, Value((({ double t100447 = ({ Value t100446 = x_48696; (num(t100446) - num(({ const Value t100445[] = {get(K_48612, NM(77), SITE(66201)), Value(30.0)}; call(PX_48626, undefined, t100445, uint32_t(2)); }))); }); (t100447 * num(add(zf_48697, dz_48634))); }) / num(f3_48633)))); }); Value y_48699 = ({ const Value t100449[] = {get(R3_48621, NM(422), SITE(66202)), zf_48697}; call(PY_48627, undefined, t100449, uint32_t(2)); });
if (less(zf_48697, Value(84.0), 1)) {
(void)(any2_48638 = true);
}
(void)({ const Value t100450 = top2_48636; ({ const Value t100451[] = {listed({x_48696, y_48699, X_48698})}; invoke(t100450, NM(2), SITE(66203), t100451, uint32_t(1)); }); });
}
} }
if (!any2_48638) {
return undefined;
}
Value y12_48639 = ({ const Value t100452[] = {get(R3_48621, NM(422), SITE(66204)), Value(78.0)}; call(PY_48627, undefined, t100452, uint32_t(2)); }); double y02_48640 = num(({ const Value t100453 = global(NM(14), SITE(66205)); ({ Arr* t100454 = array(1); spread(t100454, ({ const Value t100455 = top2_48636; ({ const Value t100456[] = {Value(function(w7188, "", 1, {}, 2))}; invoke(t100455, NM(16), SITE(66206), t100456, uint32_t(1)); }); })); const Value t100454r = invoke(t100453, NM(287), SITE(66207), t100454->a, uint32_t(t100454->n)); keep(t100454); t100454r; }); })); Value g_48641 = ({ const Value t100457 = c2_48622; ({ const Value t100458[] = {Value(0.0), Value(y02_48640), Value(0.0), Value(Jmax(num(y12_48639), (y02_48640 + 4.0)))}; invoke(t100457, NM(265), SITE(66208), t100458, uint32_t(4)); }); }); Value slope2_48642 = ({ const Value t100459[] = {({ const Value t100460[] = {Value(500.0)}; call(tone3_48630, undefined, t100460, uint32_t(1)); }), get(L3_48623, NM(78), SITE(66209)), Value(0.35)}; call(mixc16_48629, undefined, t100459, uint32_t(3)); }); Value sky2_48643 = ({ const Value t100461[] = {get(L3_48623, NM(13), SITE(66210)), get(L3_48623, NM(274), SITE(66211)), Value(0.55)}; call(mixc16_48629, undefined, t100461, uint32_t(3)); }); Value body3_48644 = ({ const Value t100462 = get(R3_48621, NM(291), SITE(66212)); truthy(t100462) ? t100462 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_48645 = ({ const Value t100463[] = {sky2_48643, ({ const Value t100464 = L3_48623; ({ const Value t100465[] = {body3_48644}; invoke(t100464, NM(267), SITE(66213), t100465, uint32_t(1)); }); }), Value((truthy(get(R3_48621, NM(291), SITE(66214))) ? 0.62 : 0.45))}; call(mixc16_48629, undefined, t100463, uint32_t(3)); });
(void)({ const Value t100466 = g_48641; ({ const Value t100467[] = {Value(0.0), ({ const Value t100468[] = {({ const Value t100469[] = {slope2_48642, deep4_48645, Value((truthy(get(R3_48621, NM(291), SITE(66215))) ? 0.6 : 0.25))}; call(mixc16_48629, undefined, t100469, uint32_t(3)); })}; call(css12_48628, undefined, t100468, uint32_t(1)); })}; invoke(t100466, NM(43), SITE(66216), t100467, uint32_t(2)); }); });
(void)({ const Value t100470 = g_48641; ({ const Value t100471[] = {Value(0.3), ({ const Value t100472[] = {({ const Value t100473[] = {slope2_48642, deep4_48645, Value((truthy(get(R3_48621, NM(291), SITE(66217))) ? 0.88 : 0.72))}; call(mixc16_48629, undefined, t100473, uint32_t(3)); })}; call(css12_48628, undefined, t100472, uint32_t(1)); })}; invoke(t100470, NM(43), SITE(66218), t100471, uint32_t(2)); }); });
(void)({ const Value t100474 = g_48641; ({ const Value t100475[] = {Value(0.75), ({ const Value t100476[] = {deep4_48645}; call(css12_48628, undefined, t100476, uint32_t(1)); })}; invoke(t100474, NM(43), SITE(66219), t100475, uint32_t(2)); }); });
(void)({ const Value t100477 = g_48641; ({ const Value t100478[] = {Value(1.0), ({ const Value t100479[] = {({ const Value t100480[] = {deep4_48645, get(L3_48623, NM(78), SITE(66220)), Value(0.3)}; call(mixc16_48629, undefined, t100480, uint32_t(3)); })}; call(css12_48628, undefined, t100479, uint32_t(1)); })}; invoke(t100477, NM(43), SITE(66221), t100478, uint32_t(2)); }); });
(void)({ const Value t100481 = c2_48622; invoke(t100481, NM(159), SITE(66222), nullptr, uint32_t(0)); });
(void)({ const Value t100482 = c2_48622; ({ const Value t100483[] = {element(element(top2_48636, 0.0), 0.0), y12_48639}; invoke(t100482, NM(166), SITE(66223), t100483, uint32_t(2)); }); });
for (Walk t100484(top2_48636); t100484.next();) { const Value t100485 = listOf(t100484.now()); Value x_48703 = element(t100485, 0.0); Value y_48704 = element(t100485, 1.0);
(void)({ const Value t100486 = c2_48622; ({ const Value t100487[] = {x_48703, y_48704}; invoke(t100486, NM(165), SITE(66224), t100487, uint32_t(2)); }); });
}
(void)({ const Value t100488 = c2_48622; ({ const Value t100489[] = {element(({ const Value t100490 = top2_48636; ({ const Value t100491[] = {Value((-1.0))}; invoke(t100490, NM(53), SITE(66225), t100491, uint32_t(1)); }); }), 0.0), y12_48639}; invoke(t100488, NM(165), SITE(66226), t100489, uint32_t(2)); }); });
(void)({ const Value t100492 = c2_48622; invoke(t100492, NM(164), SITE(66227), nullptr, uint32_t(0)); });
(void)({ const Value t100493 = g_48641; set(c2_48622, NM(25), t100493, SITE(66228)); t100493; });
(void)({ const Value t100494 = c2_48622; invoke(t100494, NM(161), SITE(66229), nullptr, uint32_t(0)); });
(void)f178(K_48612, MISSING);
(void)({ const Value t100495 = c2_48622; invoke(t100495, NM(159), SITE(66230), nullptr, uint32_t(0)); });
(void)({ const Value t100496 = top2_48636; ({ const Value t100497[] = {Value(function(w7189, "", 2, {c2_48622}, 2))}; invoke(t100496, NM(21), SITE(66231), t100497, uint32_t(1)); }); });
(void)({ const Value t100500 = ({ const Value t100498[] = {({ const Value t100499[] = {get(K_48612, NM(48), SITE(66232)), slope2_48642, Value(0.3)}; call(mixc16_48629, undefined, t100499, uint32_t(3)); }), Value(0.6)}; call(css12_48628, undefined, t100498, uint32_t(2)); }); set(c2_48622, NM(158), t100500, SITE(66233)); t100500; });
(void)({ const double t100501 = 0.9; set(c2_48622, NM(162), Value(t100501), SITE(66234)); t100501; });
(void)({ const Value t100502 = c2_48622; invoke(t100502, NM(163), SITE(66235), nullptr, uint32_t(0)); });
(void)({ const Value t100503 = c2_48622; invoke(t100503, NM(31), SITE(66236), nullptr, uint32_t(0)); });
(void)({ const Value t100504 = c2_48622; invoke(t100504, NM(159), SITE(66237), nullptr, uint32_t(0)); });
(void)({ const Value t100505 = c2_48622; ({ const Value t100506[] = {element(element(top2_48636, 0.0), 0.0), y12_48639}; invoke(t100505, NM(166), SITE(66238), t100506, uint32_t(2)); }); });
for (Walk t100507(top2_48636); t100507.next();) { const Value t100508 = listOf(t100507.now()); Value x_48708 = element(t100508, 0.0); Value y_48709 = element(t100508, 1.0);
(void)({ const Value t100509 = c2_48622; ({ const Value t100510[] = {x_48708, y_48709}; invoke(t100509, NM(165), SITE(66239), t100510, uint32_t(2)); }); });
}
(void)({ const Value t100511 = c2_48622; ({ const Value t100512[] = {element(({ const Value t100513 = top2_48636; ({ const Value t100514[] = {Value((-1.0))}; invoke(t100513, NM(53), SITE(66240), t100514, uint32_t(1)); }); }), 0.0), y12_48639}; invoke(t100511, NM(165), SITE(66241), t100512, uint32_t(2)); }); });
(void)({ const Value t100515 = c2_48622; invoke(t100515, NM(290), SITE(66242), nullptr, uint32_t(0)); });
(void)({ const Value t100516[] = {K_48612, made(SHAPE(438), {get(R3_48621, NM(422), SITE(66243)), Value(80.0), Value(Jmax(120.0, num(({ const Value t100517 = global(NM(14), SITE(66244)); ({ Arr* t100518 = array(1); spread(t100518, ({ const Value t100519 = top2_48636; ({ const Value t100520[] = {Value(function(w7190, "", 1, {world_48624}, 2))}; invoke(t100519, NM(16), SITE(66245), t100520, uint32_t(1)); }); })); const Value t100518r = invoke(t100517, NM(288), SITE(66246), t100518->a, uint32_t(t100518->n)); keep(t100518); t100518r; }); })))), Value(91.0), body3_48644})}; call(G.waves_5944, undefined, t100516, uint32_t(2)); });
(void)({ const Value t100521 = c2_48622; invoke(t100521, NM(38), SITE(66247), nullptr, uint32_t(0)); });
return undefined;
}
// dogsled 14554
Value w7372(const Call& c) { Globals& G = *now_; (void)c;     Value K_49849 = c[0]; Value q2_49850 = c[1]; Value T4_49851 = c[2]; 
Value a2_49852 = ({ const Value t103693[] = {K_49849, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t103694 = T4_49851; ({ const Value t103695[] = {Value(1.0)}; invoke(t103694, NM(126), SITE(68409), t103695, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103693, uint32_t(5)); }); const Value t103696 = K_49849; needObject(t103696); Value c2_49853 = get(t103696, NM(128), SITE(68410)); const Value t103697 = T4_49851; needObject(t103697); Value m3_49854 = get(t103697, NM(235), SITE(68411)); Value d_49855 = get(a2_49852, NM(114), SITE(68412));
{ double j_49858 = 0.0;
for (; (j_49858 < 6.0); (j_49858 = (j_49858 + 1.0))) {
(void)({ const Value t103699 = K_49849; ({ const Value t103700[] = {TX(513), ({ Value t103703 = ({ Value t103701 = get(q2_49850, NM(77), SITE(68413)); add(t103701, get(a2_49852, NM(7), SITE(68414))); }); add(t103703, Value((num(d_49855) * ({ double t103702 = (2.4 + (double(i32(j_49858) >> (u32(1.0) & 31)) * 1.5)); (t103702 + (double(i32(j_49858) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t103704 = get(q2_49850, NM(108), SITE(68415)); (num(t103704) - (double(i32(j_49858) & i32(1.0)) * 0.5)); })), made(SHAPE(399), {d_49855, Value(({ double t103705 = (num(get(a2_49852, NM(80), SITE(68416))) * 4.0); (t103705 + j_49858); })), (truthy(double(i32(j_49858) & i32(1.0))) ? TX(6551) : TX(6552)), Value((num(get(K_49849, NM(123), SITE(68417))) * 6.0))})}; invoke(t103699, NM(944), SITE(68418), t103700, uint32_t(4)); }); });
} }
const Value t103709 = listOf(({ const Value t103706 = T4_49851; ({ const Value t103707[] = {({ Value t103708 = get(q2_49850, NM(77), SITE(68419)); add(t103708, get(a2_49852, NM(7), SITE(68420))); })}; invoke(t103706, NM(53), SITE(68421), t103707, uint32_t(1)); }); })); Value x_49856 = element(t103709, 0.0); Value y_49857 = element(t103709, 1.0);
(void)({ const Value t103712 = ({ const Value t103710 = T4_49851; ({ const Value t103711[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t103710, NM(161), SITE(68422), t103711, uint32_t(1)); }); }); set(c2_49853, NM(158), t103712, SITE(68423)); t103712; });
(void)({ const double t103713 = Jmax(1.2, (0.1 * num(m3_49854))); set(c2_49853, NM(162), Value(t103713), SITE(68424)); t103713; });
(void)({ const Value t103714 = c2_49853; invoke(t103714, NM(159), SITE(68425), nullptr, uint32_t(0)); });
(void)({ const Value t103715 = c2_49853; ({ const Value t103716[] = {Value((num(x_49856) - ((num(d_49855) * 1.4) * num(m3_49854)))), y_49857}; invoke(t103715, NM(166), SITE(68426), t103716, uint32_t(2)); }); });
(void)({ const Value t103717 = c2_49853; ({ const Value t103718[] = {add(x_49856, Value(((num(d_49855) * 1.0) * num(m3_49854)))), y_49857}; invoke(t103717, NM(165), SITE(68427), t103718, uint32_t(2)); }); });
(void)({ const Value t103719 = c2_49853; ({ const Value t103720[] = {add(x_49856, Value(((num(d_49855) * 1.5) * num(m3_49854)))), Value((num(y_49857) - (0.1 * num(m3_49854)))), add(x_49856, Value(((num(d_49855) * 1.3) * num(m3_49854)))), Value((num(y_49857) - (0.6 * num(m3_49854))))}; invoke(t103719, NM(212), SITE(68428), t103720, uint32_t(4)); }); });
(void)({ const Value t103721 = c2_49853; ({ const Value t103722[] = {Value((num(x_49856) - ((num(d_49855) * 1.0) * num(m3_49854)))), Value((num(y_49857) - (0.4 * num(m3_49854))))}; invoke(t103721, NM(165), SITE(68429), t103722, uint32_t(2)); }); });
(void)({ const Value t103723 = c2_49853; ({ const Value t103724[] = {Value((num(x_49856) - ((num(d_49855) * 1.0) * num(m3_49854)))), y_49857}; invoke(t103723, NM(166), SITE(68430), t103724, uint32_t(2)); }); });
(void)({ const Value t103725 = c2_49853; ({ const Value t103726[] = {Value((num(x_49856) - ((num(d_49855) * 1.2) * num(m3_49854)))), Value((num(y_49857) - (1.1 * num(m3_49854))))}; invoke(t103725, NM(165), SITE(68431), t103726, uint32_t(2)); }); });
(void)({ const Value t103727 = c2_49853; invoke(t103727, NM(163), SITE(68432), nullptr, uint32_t(0)); });
(void)({ const Value t103728 = K_49849; ({ const Value t103729[] = {Value(({ Value t103731 = ({ Value t103730 = get(q2_49850, NM(77), SITE(68433)); add(t103730, get(a2_49852, NM(7), SITE(68434))); }); (num(t103731) - (num(d_49855) * 1.4)); })), get(q2_49850, NM(108), SITE(68435)), ({ Obj* t103732 = object(4); copyInto(t103732, ({ const Value t103733 = K_49849; ({ const Value t103734[] = {get(q2_49850, NM(110), SITE(68436))}; invoke(t103733, NM(353), SITE(68437), t103734, uint32_t(1)); }); })); t103732->put(NM(114), d_49855); t103732->put(NM(143), Value(3.0)); t103732->put(NM(144), element(G.HATS_554, 0.0)); Value{t103732}; })}; invoke(t103728, NM(125), SITE(68438), t103729, uint32_t(3)); }); });
return undefined;
}
// church2 17123
Value w7546(const Call& c) { Globals& G = *now_; (void)c;     Value world_51176 = c[0]; Value t_51177 = c[1]; 
double G16_51178 = 60.0; double g_51179 = Jround(((num(({ Value t107454 = get(t_51177, NM(77), SITE(70774)); add(t107454, get(t_51177, NM(75), SITE(70775))); })) / 2.0) / G16_51178)); double A3_51180 = (g_51179 * G16_51178); Value look7_51181 = ({ const Value t107455[] = {world_51176, Value((A3_51180 + (G16_51178 / 2.0))), Value(g_51179)}; call(G.lookOf2_607, undefined, t107455, uint32_t(3)); });
if (truthy(({ const Value t107457 = ({ const Value t107456 = get(t_51177, NM(94), SITE(70776)); truthy(t107456) ? t107456 : Value(equal(look7_51181, TX(156))); }); truthy(t107457) ? t107457 : Value(equal(look7_51181, TX(116))); }))) {
return null;
}
const Value t107458 = listOf(f29(world_51176, t_51177)); Value a2_51182 = element(t107458, 0.0); Value b_51183 = element(t107458, 1.0);
if (((less(Value(A3_51180), a2_51182, 2) || less(Value((A3_51180 + G16_51178)), b_51183, 3)) || !truthy(({ const Value t107459[] = {({ const Value t107460 = world_51176; ({ const Value t107461[] = {Value((A3_51180 - 3000.0)), Value((A3_51180 + 3000.0))}; invoke(t107460, NM(74), SITE(70777), t107461, uint32_t(2)); }); }), Value((A3_51180 + (G16_51178 / 2.0))), Value(46.0)}; call(G.clear_311, undefined, t107459, uint32_t(3)); })))) {
return null;
}
Value kind3_51184 = ({ const Value t107462[] = {world_51176, Value(function(w7547, "", 1, {world_51176}, 2)), Value(A3_51180)}; call(G.heartOf_507, undefined, t107462, uint32_t(3)); });
return made(SHAPE(1281), {TX(6574), kind3_51184, Value(g_51179), Value((A3_51180 + 30.0)), Value((truthy(({ const Value t107463 = listed({TX(6575), TX(6576), TX(6577), TX(316), TX(6578)}); ({ const Value t107464[] = {kind3_51184}; invoke(t107463, NM(277), SITE(70778), t107464, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_51179) & i32(1023.0)))});
}
// snowless 17308
Value w7566(const Call& c) { (void)c;     Value e_51253 = c[0]; 
return Value(less(get(e_51253, NM(332), SITE(70923)), Value(0.3), 0));
}
// adcolumn 18211
Value w7631(const Call& c) { Globals& G = *now_; (void)c;     Value K_51557 = c[0]; Value q2_51558 = c[1]; Value T4_51559 = c[2]; 
Value P14_51560 = f126(K_51557, T4_51559, undefined);
(void)({ const Value t108367 = T4_51559; ({ const Value t108368[] = {get(T4_51559, NM(7), SITE(71366)), get(T4_51559, NM(8), SITE(71367)), Value(1.0)}; invoke(t108367, NM(315), SITE(71368), t108368, uint32_t(3)); }); });
(void)({ const Value t108369 = P14_51560; ({ const Value t108370[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t108369, NM(255), SITE(71369), t108370, uint32_t(5)); }); });
{ double e_51561 = 0.0;
for (; (e_51561 < 5.0); (e_51561 = (e_51561 + 1.0))) {
(void)({ const Value t108372 = P14_51560; ({ const Value t108373[] = {Value(((-0.62) + (Jmod(e_51561, 2.0) * 0.6))), Value((0.35 + (double(i32(e_51561) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t108375 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t108375, Jmod(double(i32(num(({ double t108374 = e_51561; add(Value(t108374), get(q2_51558, NM(110), SITE(71370))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t108372, NM(82), SITE(71371), t108373, uint32_t(6)); }); });
} }
(void)({ const Value t108376 = P14_51560; ({ const Value t108377[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t108376, NM(245), SITE(71372), t108377, uint32_t(2)); }); });
if (truthy(({ const Value t108378[] = {K_51557}; call(G.out_640, undefined, t108378, uint32_t(1)); }))) {
(void)({ const Value t108379 = K_51557; ({ const Value t108380[] = {({ Obj* t108381 = object(2); copyInto(t108381, q2_51558); t108381->put(NM(77), add(get(q2_51558, NM(77), SITE(71373)), Value(3.0))); Value{t108381}; }), Value(26.0), Value(1.2), ({ const Value t108382 = K_51557; ({ const Value t108383[] = {get(q2_51558, NM(110), SITE(71374))}; invoke(t108382, NM(353), SITE(71375), t108383, uint32_t(1)); }); }), TX(513), null}; invoke(t108379, NM(1475), SITE(71376), t108380, uint32_t(6)); }); });
}
return undefined;
}
// area2 18958
Value w7680(const Call& c) { (void)c;     Value t_51817 = c[0]; 
return Value(({ double t109082 = ((num(t_51817) * num(t_51817)) * num(t_51817)); (t109082 * (1.0 - (num(t_51817) / 2.0))); }));
}
// hashOf 20089
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51875 = c[0]; Value b_51876 = c[1]; 
return ({ const Value t109142[] = {Value(double(i32(num(a2_51875)) | i32(0.0))), Value(47.0), b_51876}; call(G.hash_224, undefined, t109142, uint32_t(3)); });
}
// box 20210
Value w7722(const Call& c) { (void)c;     Value c2_51910 = c[0]; Value a2_51911 = c[1]; Value b_51912 = c[2]; Value y_51913 = c[3]; 
(void)({ const Value t109218 = c2_51910; ({ const Value t109219[] = {a2_51911, add(y_51913, Value(0.1))}; invoke(t109218, NM(166), SITE(71870), t109219, uint32_t(2)); }); });
(void)({ const Value t109220 = c2_51910; ({ const Value t109221[] = {a2_51911, add(y_51913, Value(0.38)), add(a2_51911, Value(0.2)), add(y_51913, Value(0.4))}; invoke(t109220, NM(212), SITE(71871), t109221, uint32_t(4)); }); });
(void)({ const Value t109222 = c2_51910; ({ const Value t109223[] = {Value((num(b_51912) - 0.3)), add(y_51913, Value(0.4))}; invoke(t109222, NM(165), SITE(71872), t109223, uint32_t(2)); }); });
(void)({ const Value t109224 = c2_51910; ({ const Value t109225[] = {add(b_51912, Value(0.2)), add(y_51913, Value(0.34)), add(b_51912, Value(0.3)), add(y_51913, Value(0.1))}; invoke(t109224, NM(212), SITE(71873), t109225, uint32_t(4)); }); });
(void)({ const Value t109226 = c2_51910; invoke(t109226, NM(164), SITE(71874), nullptr, uint32_t(0)); });
return Value(true);
}
// drop3 21575
Value w7814(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_52276 = c.fn->held_()[0]; const Value t_52273 = c.fn->held_()[1];  Value o_52282 = c[0]; 
(void)({ const Value t110301 = get(self, NM(12), SITE(72953)); ({ const Value t110302[] = {made(SHAPE(1321), {({ const Value t110303 = M7_52276; ({ const Value t110304[] = {o_52282}; invoke(t110303, NM(176), SITE(72954), t110304, uint32_t(1)); }); }), t_52273, Value(3.0)})}; invoke(t110301, NM(2), SITE(72955), t110302, uint32_t(1)); }); });
(void)({ const Value t110305 = M7_52276; ({ const Value t110306[] = {o_52282}; invoke(t110305, NM(496), SITE(72956), t110306, uint32_t(1)); }); });
return undefined;
}
// fresh 22170
Value w7865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t110956 = null; set(self, NM(1700), t110956, SITE(73688)); t110956; });
(void)({ const double t110957 = 0.0; set(self, NM(2696), Value(t110957), SITE(73689)); t110957; });
(void)({ const double t110958 = 0.0; set(self, NM(869), Value(t110958), SITE(73690)); t110958; });
return undefined;
}
// pick 23460
Value w7979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53218 = c[0]; 
Value e_53219 = ({ const Value t112793 = self; ({ const Value t112794[] = {p_53218}; invoke(t112793, NM(2787), SITE(75586), t112794, uint32_t(1)); }); });
if (truthy(({ const bool t112795 = equal(element(e_53219, 0.0), TX(312)); !t112795 ? Value(t112795) : get(get(self, NM(828), SITE(75587)), NM(586), SITE(75588)); }))) {
(void)(e_53219 = ({ Arr* t112796 = array(2); t112796->push(element(({ const Value t112797[] = {({ const Value t112798 = get(get(get(self, NM(828), SITE(75589)), NM(586), SITE(75590)), NM(1389), SITE(75591)); ({ const Value t112799[] = {Value(function(w7980, "", 1, {self}, 2))}; invoke(t112798, NM(52), SITE(75592), t112799, uint32_t(1)); }); }), ({ const Value t112800 = self; invoke(t112800, NM(1267), SITE(75593), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t112797, uint32_t(2)); }), 0.0)); spread(t112796, ({ const Value t112801 = e_53219; ({ const Value t112802[] = {Value(1.0)}; invoke(t112801, NM(211), SITE(75594), t112802, uint32_t(1)); }); })); Value{t112796}; }));
}
return (truthy(({ const bool t112809 = equal(Value(kindOf(element(e_53219, 0.0))), TX(1754)); t112809 ? Value(t112809) : ({ const Value t112808[] = {element(e_53219, 0.0)}; call(G.isCar_727, undefined, t112808, uint32_t(1)); }); })) ? e_53219 : ({ Arr* t112803 = array(2); t112803->push(({ const Value t112805 = ({ Value t112804 = G.STAND_761; element(t112804, element(e_53219, 0.0)); }); truthy(t112805) ? t112805 : TX(1959); })); spread(t112803, ({ const Value t112806 = e_53219; ({ const Value t112807[] = {Value(1.0)}; invoke(t112806, NM(211), SITE(75595), t112807, uint32_t(1)); }); })); Value{t112803}; }));
}
// down 24387
Value w8023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53620 = c[0]; Value dt_53621 = c[1]; Value s2_53622 = c[2]; Value v_53623 = c[3]; const Value t114320 = c[4]; needObject(t114320); Value want_53624 = get(t114320, NM(2309), SITE(77452)); Value odd3_53625 = get(t114320, NM(2684), SITE(77453)); Value idler_53626 = get(t114320, NM(2685), SITE(77454)); Value inLane2_53627 = get(t114320, NM(2802), SITE(77455)); Value m3_53628 = get(t114320, NM(235), SITE(77456)); Value me_53629 = get(t114320, NM(844), SITE(77457)); Value q2_53630 = get(t114320, NM(551), SITE(77458)); 
if ((less(get(o_53620, NM(2799), SITE(77459)), Value(0.0), 1) && ({ Value t114322 = get(o_53620, NM(77), SITE(77460)); less(t114322, add(({ Value t114321 = add(s2_53622, me_53629); add(t114321, Value((num(get(o_53620, NM(58), SITE(77461))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t114326 = m3_53628; !truthy(t114326) ? t114326 : Value((std::fabs(({ Value t114325 = get(o_53620, NM(53), SITE(77462)); (num(t114325) - num(({ const Value t114323 = self; ({ const Value t114324[] = {o_53620, get(o_53620, NM(519), SITE(77463)), q2_53630}; invoke(t114323, NM(447), SITE(77464), t114324, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_53631 = less(get(o_53620, NM(114), SITE(77465)), Value(0.0), 1); Value B12_53632 = ({ const Value t114327 = self; ({ const Value t114328[] = {o_53620, (truthy(m3_53628) ? ({ const Value t114329 = self; ({ const Value t114330[] = {o_53620, Value((num(get(o_53620, NM(519), SITE(77466))) - 1.0)), q2_53630}; invoke(t114329, NM(447), SITE(77467), t114330, uint32_t(3)); }); }) : Value(0.0)), G.F2_827}; invoke(t114327, NM(91), SITE(77468), t114328, uint32_t(3)); }); });
bool clear2_53633 = (((({ Value t114333 = get(B12_53632, NM(359), SITE(77469)); less(t114333, Value(({ double t114332 = (9.0 + (0.35 * num(get(o_53620, NM(167), SITE(77470))))); (t114332 + (Jmax(0.0, ({ Value t114331 = get(o_53620, NM(167), SITE(77471)); (num(t114331) - num(get(B12_53632, NM(2791), SITE(77472)))); })) * 6.0)); })), 1); }) && ({ Value t114336 = get(B12_53632, NM(533), SITE(77473)); less(t114336, Value(({ double t114335 = (4.0 + (0.16 * num(get(o_53620, NM(167), SITE(77474))))); (t114335 + (Jmax(0.0, ({ Value t114334 = get(B12_53632, NM(2790), SITE(77475)); (num(t114334) - num(get(o_53620, NM(167), SITE(77476)))); })) * 3.0)); })), 1); })) && less(get(o_53620, NM(2298), SITE(77477)), Value(1.2), 1)) && ((!truthy(m3_53628) || less(want_53624, add(get(B12_53632, NM(2791), SITE(77478)), Value(1.5)), 0)) || ({ Value t114340 = get(B12_53632, NM(359), SITE(77479)); less(t114340, Value(({ double t114339 = (34.0 + (({ Value t114337 = get(o_53620, NM(167), SITE(77480)); (num(t114337) * num(get(o_53620, NM(303), SITE(77481)))); }) * 1.35)); (t114339 + (Jmax(0.0, ({ Value t114338 = get(o_53620, NM(167), SITE(77482)); (num(t114338) - num(get(B12_53632, NM(2791), SITE(77483)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t114343 = ({ const Value t114342 = ({ const bool t114341 = !clear2_53633; !t114341 ? Value(t114341) : m3_53628; }); !truthy(t114342) ? t114342 : Value(less(get(o_53620, NM(2298), SITE(77484)), Value(0.6), 1)); }); !truthy(t114343) ? t114343 : Value(!truthy(get(o_53620, NM(575), SITE(77485)))); }))) {
{
Value C5_53634 = ({ const Value t114344 = self; ({ const Value t114345[] = {o_53620, ({ const Value t114346 = self; ({ const Value t114347[] = {o_53620, get(o_53620, NM(519), SITE(77486)), q2_53630}; invoke(t114346, NM(447), SITE(77487), t114347, uint32_t(3)); }); }), G.F1_826}; invoke(t114344, NM(91), SITE(77488), t114345, uint32_t(3)); }); }); double behind6_53635 = (truthy(({ const Value t114351 = ({ const bool t114350 = ours3_53631; !t114350 ? Value(t114350) : inLane2_53627; }); !truthy(t114351) ? t114351 : Value(less(s2_53622, get(o_53620, NM(77), SITE(77492)), 0)); })) ? ({ double t114349 = ({ double t114348 = ((num(get(o_53620, NM(77), SITE(77489))) - num(s2_53622)) - num(me_53629)); (t114348 - (num(get(o_53620, NM(58), SITE(77490))) / 2.0)); }); (t114349 / Jmax(0.1, (num(v_53623) - num(get(o_53620, NM(167), SITE(77491)))))); }) : 99.0);
if (((((({ Value t114352 = get(C5_53634, NM(533), SITE(77493)); less(t114352, get(C5_53634, NM(844), SITE(77494)), 0); }) && (({ Value t114354 = get(C5_53634, NM(533), SITE(77495)); (num(t114354) / Jmax(0.1, ({ Value t114353 = get(C5_53634, NM(2790), SITE(77496)); (num(t114353) - num(get(o_53620, NM(167), SITE(77497)))); }))); }) < 6.0)) && ({ Value t114355 = get(C5_53634, NM(2790), SITE(77498)); less(t114355, add(get(o_53620, NM(167), SITE(77499)), Value(1.0)), 1); })) || ((behind6_53635 > 0.0) && less(Value(behind6_53635), (truthy(get(get(self, NM(549), SITE(77502)), NM(101), SITE(77503))) ? ({ const Value t114356 = get(self, NM(549), SITE(77500)); ({ const Value t114357[] = {o_53620}; invoke(t114356, NM(1642), SITE(77501), t114357, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_53620, NM(2696), SITE(77504)), Value(0.0), 1))) {
(void)(clear2_53633 = (({ Value t114360 = get(B12_53632, NM(359), SITE(77505)); less(t114360, Value(({ double t114359 = (6.0 + (0.22 * num(get(o_53620, NM(167), SITE(77506))))); (t114359 + (Jmax(0.0, ({ Value t114358 = get(o_53620, NM(167), SITE(77507)); (num(t114358) - num(get(B12_53632, NM(2791), SITE(77508)))); })) * 1.8)); })), 1); }) && ({ Value t114363 = get(B12_53632, NM(533), SITE(77509)); less(t114363, Value(({ double t114362 = (3.0 + (0.1 * num(get(o_53620, NM(167), SITE(77510))))); (t114362 + (Jmax(0.0, ({ Value t114361 = get(B12_53632, NM(2790), SITE(77511)); (num(t114361) - num(get(o_53620, NM(167), SITE(77512)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t114376 = ({ const Value t114371 = ({ const Value t114369 = ({ const Value t114368 = ({ const Value t114367 = ({ const Value t114366 = ({ const Value t114365 = ({ const bool t114364 = clear2_53633; !t114364 ? Value(t114364) : get(get(self, NM(549), SITE(77513)), NM(101), SITE(77514)); }); !truthy(t114365) ? t114365 : m3_53628; }); !truthy(t114366) ? t114366 : Value(ours3_53631); }); !truthy(t114367) ? t114367 : inLane2_53627; }); !truthy(t114368) ? t114368 : Value(less(s2_53622, get(o_53620, NM(77), SITE(77515)), 0)); }); !truthy(t114369) ? t114369 : Value(less(v_53623, get(o_53620, NM(167), SITE(77516)), 1)); }); !truthy(t114371) ? t114371 : Value((std::fabs(({ Value t114370 = get(get(self, NM(549), SITE(77517)), NM(519), SITE(77518)); (num(t114370) - num(get(o_53620, NM(519), SITE(77519)))); })) < 0.6)); }); !truthy(t114376) ? t114376 : ({ const Value t114372 = get(self, NM(549), SITE(77520)); ({ const Value t114373[] = {o_53620, Value(({ double t114375 = ({ double t114374 = ((num(get(o_53620, NM(77), SITE(77521))) - num(s2_53622)) - num(me_53629)); (t114374 - (num(get(o_53620, NM(58), SITE(77522))) / 2.0)); }); (t114375 / (num(v_53623) - num(get(o_53620, NM(167), SITE(77523))))); }))}; invoke(t114372, NM(1585), SITE(77524), t114373, uint32_t(2)); }); }); }))) {
(void)(clear2_53633 = false);
}
if (({ Value t114377 = get(B12_53632, NM(844), SITE(77525)); less(t114377, Value((3.0 + (Jmax(0.0, (num(v_53623) - num(get(o_53620, NM(167), SITE(77526))))) * 2.0))), 0); })) {
(void)(clear2_53633 = false);
}
if (truthy(({ const Value t114381 = ({ const Value t114380 = odd3_53625; !truthy(t114380) ? t114380 : Value(({ Value t114379 = get(o_53620, NM(77), SITE(77527)); less(t114379, ({ Value t114378 = add(s2_53622, Value(9.0)); add(t114378, Value((num(get(o_53620, NM(58), SITE(77528))) / 2.0))); }), 0); })); }); !truthy(t114381) ? t114381 : Value(((num(s2_53622) - num(get(o_53620, NM(77), SITE(77529)))) < 90.0)); }))) {
(void)(clear2_53633 = false);
}
if (truthy(({ const Value t114385 = ({ const Value t114383 = ({ const Value t114382 = idler_53626; !truthy(t114382) ? t114382 : Value(!truthy(odd3_53625)); }); !truthy(t114383) ? t114383 : Value(ours3_53631); }); !truthy(t114385) ? t114385 : Value(({ double t114384 = std::fabs((num(get(o_53620, NM(77), SITE(77530))) - num(s2_53622))); (t114384 < (14.0 + (num(get(o_53620, NM(58), SITE(77531))) / 2.0))); })); }))) {
(void)(clear2_53633 = false);
}
if (truthy(({ const Value t114386 = get(o_53620, NM(912), SITE(77532)); truthy(t114386) ? t114386 : Value(less(get(o_53620, NM(2697), SITE(77533)), Value(0.0), 1)); }))) {
(void)(clear2_53633 = false);
}
(void)({ const Value t114387 = o_53620; const Value t114389 = get(t114387, NM(2697), SITE(77534)); const double t114390 = (num(t114389) - num(dt_53621)); set(t114387, NM(2697), Value(t114390), SITE(77535)); t114390; });
if (clear2_53633) {
{
({ const Value t114391 = o_53620; const Value t114393 = get(t114391, NM(519), SITE(77536)); const double t114394 = (num(t114393) - 1.0); set(t114391, NM(519), Value(t114394), SITE(77537)); t114394; });
(void)({ const double t114395 = 0.0; set(o_53620, NM(2298), Value(t114395), SITE(77538)); t114395; });
}
}
}
return undefined;
}
// spines 28287
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value from3_54039 = c[0]; Value to_54040 = c[1]; Value n3_54041 = c[2]; Value h4_54042 = c[3]; Value y_54043 = c[4]; 
Value s2_54044 = TX(2);
{ double i_54045 = 0.0;
for (; less(Value(i_54045), n3_54041, 0); (i_54045 = (i_54045 + 1.0))) {
{
double u_54046 = ({ double t115052 = i_54045; (t115052 / (num(n3_54041) - 1.0)); }); Value X_54047 = ({ const Value t115053[] = {from3_54039, to_54040, Value(u_54046)}; call(G.mix3_221, undefined, t115053, uint32_t(3)); }); Value Y_54048 = ({ const Value t115054[] = {X_54047}; call(y_54043, undefined, t115054, uint32_t(1)); }); double H6_54049 = ({ Value t115057 = ({ const Value t115055[] = {Value(u_54046)}; call(h4_54042, undefined, t115055, uint32_t(1)); }); (num(t115057) * (0.8 + (0.4 * num(({ const Value t115056[] = {Value(i_54045), Value(77.0)}; call(G.hash_224, undefined, t115056, uint32_t(2)); }))))); }); double w_54050 = ((num(({ const Value t115058[] = {Value((num(to_54040) - num(from3_54039)))}; call(G.abs3_922, undefined, t115058, uint32_t(1)); })) / num(n3_54041)) * 0.62);
(void)(s2_54044 = ({ Value t115079 = s2_54044; add(t115079, glue({TX(1643), ({ const Value t115059 = add(X_54047, Value(w_54050)); ({ const Value t115060[] = {Value(4.0)}; invoke(t115059, NM(174), SITE(77780), t115060, uint32_t(1)); }); }), TX(197), ({ const Value t115061 = Value((num(Y_54048) - 0.008)); ({ const Value t115062[] = {Value(4.0)}; invoke(t115061, NM(174), SITE(77781), t115062, uint32_t(1)); }); }), TX(1525), ({ const Value t115063 = add(X_54047, Value(0.002)); ({ const Value t115064[] = {Value(4.0)}; invoke(t115063, NM(174), SITE(77782), t115064, uint32_t(1)); }); }), TX(197), ({ const Value t115065 = add(Y_54048, Value((H6_54049 * 0.6))); ({ const Value t115066[] = {Value(4.0)}; invoke(t115065, NM(174), SITE(77783), t115066, uint32_t(1)); }); }), TX(197), ({ const Value t115067 = Value((num(X_54047) - (H6_54049 * 0.62))); ({ const Value t115068[] = {Value(4.0)}; invoke(t115067, NM(174), SITE(77784), t115068, uint32_t(1)); }); }), TX(197), ({ const Value t115069 = add(Y_54048, Value(H6_54049)); ({ const Value t115070[] = {Value(4.0)}; invoke(t115069, NM(174), SITE(77785), t115070, uint32_t(1)); }); }), TX(1525), ({ const Value t115071 = Value((num(X_54047) - (w_54050 * 0.9))); ({ const Value t115072[] = {Value(4.0)}; invoke(t115071, NM(174), SITE(77786), t115072, uint32_t(1)); }); }), TX(197), ({ const Value t115073 = add(Y_54048, Value((H6_54049 * 0.3))); ({ const Value t115074[] = {Value(4.0)}; invoke(t115073, NM(174), SITE(77787), t115074, uint32_t(1)); }); }), TX(197), ({ const Value t115075 = Value((num(X_54047) - w_54050)); ({ const Value t115076[] = {Value(4.0)}; invoke(t115075, NM(174), SITE(77788), t115076, uint32_t(1)); }); }), TX(197), ({ const Value t115077 = Value((num(Y_54048) - 0.008)); ({ const Value t115078[] = {Value(4.0)}; invoke(t115077, NM(174), SITE(77789), t115078, uint32_t(1)); }); }), TX(3689)})); }));
}
} }
return s2_54044;
}
// monkeyWalk 28638
Value w8206(const Call& c) { (void)c;      
return Value(0.4);
}
// ridge 28705
Value w8217(const Call& c) { (void)c;     Value s2_54104 = c[0]; Value high4_54105 = c[1]; 
Value n3_54106 = ({ const Value t115167 = ({ const Value t115166 = ({ const Value t115164 = s2_54104; ({ const Value t115165[] = {regex(TX(6693), "g")}; invoke(t115164, NM(1043), SITE(77844), t115165, uint32_t(1)); }); }); truthy(t115166) ? t115166 : Value(array()); }); ({ const Value t115168[] = {global(NM(1041), SITE(77845))}; invoke(t115167, NM(16), SITE(77846), t115168, uint32_t(1)); }); });
double y_54107 = 0.0;
{ double i_54108 = 0.0;
for (; ({ double t115170 = (i_54108 + 1.0); less(Value(t115170), lengthOf(n3_54106, SITE(77847)), 0); }); (void)(i_54108 = (i_54108 + 2.0))) {
if ((({ Value t115171 = element(n3_54106, i_54108); less(t115171, Value(((-0.5) * num(high4_54105))), 1); }) && ({ Value t115172 = element(n3_54106, i_54108); less(t115172, Value((0.12 * num(high4_54105))), 0); }))) {
(void)(y_54107 = ({ double t115173 = y_54107; Jmax(t115173, num(element(n3_54106, (i_54108 + 1.0)))); }));
}
} }
return Value(y_54107);
}
// leads 29223
Value w8254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_54279 = c[0]; 
return ({ const Value t115493 = ({ const Value t115491 = G.TRACKS_987; ({ const Value t115492[] = {name_54279}; invoke(t115491, NM(57), SITE(78093), t115492, uint32_t(1)); }); }); !truthy(t115493) ? t115493 : Value(!(equal(name_54279, TX(6701)) && !equal(get(get(get(self, NM(4), SITE(78094)), NM(78), SITE(78095)), NM(49), SITE(78096)), TX(53)))); });
}
// function 29536
Value w8300(const Call& c) { (void)c;   const Value v_54425 = c.fn->held_()[0];  Value i_54426 = c[0]; 
return ({ const Value t115801[] = {({ const Value t115802 = v_54425; ({ const Value t115803[] = {i_54426, add(i_54426, Value(2.0))}; invoke(t115802, NM(211), SITE(78310), t115803, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(78309)), undefined, t115801, uint32_t(2)); });
}
// face 29537
Value w8302(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54427 = c.fn->held_()[0];  Value v_54430 = c[0]; 
return ({ const Value t115810 = K_54427; ({ const Value t115811[] = {({ const Value t115812 = K_54427; ({ const Value t115813[] = {({ const Value t115814 = K_54427; ({ const Value t115815[] = {({ const Value t115816 = get(K_54427, NM(171), SITE(78321)); ({ const Value t115817[] = {({ const Value t115818[] = {v_54430}; call(G.hx2_1037, undefined, t115818, uint32_t(1)); })}; invoke(t115816, NM(267), SITE(78322), t115817, uint32_t(1)); }); }), get(get(K_54427, NM(171), SITE(78323)), NM(78), SITE(78324)), Value(0.1)}; invoke(t115814, NM(234), SITE(78325), t115815, uint32_t(3)); }); }), ({ const Value t115819 = K_54427; ({ const Value t115820[] = {({ const Value t115821[] = {v_54430}; call(G.hx2_1037, undefined, t115821, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t115819, NM(234), SITE(78326), t115820, uint32_t(3)); }); }), get(get(K_54427, NM(171), SITE(78327)), NM(203), SITE(78328))}; invoke(t115812, NM(234), SITE(78329), t115813, uint32_t(3)); }); })}; invoke(t115810, NM(233), SITE(78330), t115811, uint32_t(1)); }); });
}
// group2 32569
Value w8452(const Call& c) { (void)c;     Value S37_54948 = c[0]; Value who4_54949 = c[1]; Value n3_54950 = c[2]; Value t117879 = c[3]; if (t117879.undef()) t117879 = TX(12); Value from3_54951 = t117879; Value t117880 = c[4]; if (t117880.undef()) t117880 = Value(0.9); Value gap3_54952 = t117880; 
return ({ const Value t117881 = global(NM(154), SITE(80105)); ({ const Value t117882[] = {made(SHAPE(11), {n3_54950}), Value(function(w8453, "", 2, {S37_54948, who4_54949, from3_54951, gap3_54952}, 2))}; invoke(t117881, NM(100), SITE(80106), t117882, uint32_t(2)); }); });
}
// bark 34998
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55007 = c[0]; Value d_55008 = c[1]; Value t118070 = c[2]; if (t118070.undef()) t118070 = Value((-16.0)); Value dB_55009 = t118070; 
return ({ const Value t118071 = S37_55007; ({ const Value t118072[] = {(truthy(({ const Value t118075 = G.SMALL2_1127; ({ const Value t118076[] = {get(d_55008, NM(944), SITE(80253))}; invoke(t118075, NM(57), SITE(80254), t118076, uint32_t(1)); }); })) ? TX(6720) : ({ const Value t118073 = S37_55007; ({ const Value t118074[] = {TX(6721), TX(4372), TX(6722)}; invoke(t118073, NM(917), SITE(80252), t118074, uint32_t(3)); }); })), dB_55009, d_55008}; invoke(t118071, NM(900), SITE(80255), t118072, uint32_t(3)); }); });
}
// function 35356
static Sleeper g8482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55023 = c[0]; 
Value a2_55024 = ({ const Value t118166 = S37_55023; ({ const Value t118167[] = {TX(907), TX(687)}; invoke(t118166, NM(918), SITE(80317), t118167, uint32_t(2)); }); });
(void)({ const Value t118168 = TX(626); set(a2_55024, NM(57), t118168, SITE(80318)); t118168; });
{ double i_55025 = 0.0;
for (; (i_55025 < 7.0); (i_55025 = (i_55025 + 1.0))) {
{
(void)(co_await Each{({ const Value t118170 = a2_55024; ({ const Value t118171[] = {({ Value t118174 = get(S37_55023, NM(7), SITE(80319)); add(t118174, ({ const Value t118172 = S37_55023; ({ const Value t118173[] = {Value((-3.0)), Value(3.0)}; invoke(t118172, NM(115), SITE(80320), t118173, uint32_t(2)); }); })); }), get(S37_55023, NM(108), SITE(80321)), made(SHAPE(181), {Value(0.7)})}; invoke(t118170, NM(916), SITE(80322), t118171, uint32_t(3)); }); })});
if (truthy(({ const Value t118175 = S37_55023; ({ const Value t118176[] = {Value(0.5)}; invoke(t118175, NM(221), SITE(80323), t118176, uint32_t(1)); }); }))) {
(void)({ const Value t118177 = S37_55023; ({ const Value t118178[] = {TX(627), Value((-26.0)), a2_55024}; invoke(t118177, NM(900), SITE(80324), t118178, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118179 = a2_55024; ({ const Value t118180[] = {TX(627), ({ const Value t118181 = S37_55023; ({ const Value t118182[] = {Value(3.0), Value(7.0)}; invoke(t118181, NM(115), SITE(80325), t118182, uint32_t(2)); }); })}; invoke(t118179, NM(920), SITE(80326), t118180, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t118183 = a2_55024; ({ const Value t118184[] = {TX(682), Value(3.0)}; invoke(t118183, NM(920), SITE(80327), t118184, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118185 = a2_55024; invoke(t118185, NM(447), SITE(80328), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35515
static Sleeper g8494(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55067 = c[0]; 
Value o_55068 = ({ const Value t118488 = S37_55067; ({ const Value t118489[] = {TX(684)}; invoke(t118488, NM(918), SITE(80557), t118489, uint32_t(1)); }); }); Value k_55069 = ({ const Value t118490[] = {S37_55067}; call(G.breed_1128, undefined, t118490, uint32_t(1)); }); Value d_55070 = ({ const Value t118491 = S37_55067; ({ const Value t118492[] = {k_55069, o_55068}; invoke(t118491, NM(919), SITE(80558), t118492, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118493 = o_55068; ({ const Value t118494[] = {get(S37_55067, NM(7), SITE(80559)), get(S37_55067, NM(108), SITE(80560))}; invoke(t118493, NM(916), SITE(80561), t118494, uint32_t(2)); }); })});
(void)({ const bool t118495 = true; set(d_55070, NM(921), Value(t118495), SITE(80562)); t118495; });
(void)(co_await Each{({ const Value t118496 = o_55068; ({ const Value t118497[] = {TX(789), Value(2.2)}; invoke(t118496, NM(920), SITE(80563), t118497, uint32_t(2)); }); })});
(void)({ const bool t118498 = true; set(d_55070, NM(470), Value(t118498), SITE(80564)); t118498; });
(void)({ const bool t118499 = false; set(d_55070, NM(924), Value(t118499), SITE(80565)); t118499; });
double t_55071 = 90.0;
Value buy2_55072 = ({ const Value t118500 = S37_55067; ({ const Value t118501[] = {({ const Value t118502 = o_55068; ({ const Value t118503[] = {({ const Value t118504 = S37_55067; ({ const Value t118505[] = {Value(16.0), Value(40.0)}; invoke(t118504, NM(115), SITE(80566), t118505, uint32_t(2)); }); })}; invoke(t118502, NM(360), SITE(80567), t118503, uint32_t(1)); }); })}; invoke(t118500, NM(317), SITE(80568), t118501, uint32_t(1)); }); });
while (((t_55071 > 0.0) && !truthy(get(buy2_55072, NM(858), SITE(80569))))) {
{
Value s2_55073 = ({ const Value t118506 = S37_55067; ({ const Value t118507[] = {Value(2.0), Value(6.0)}; invoke(t118506, NM(115), SITE(80570), t118507, uint32_t(2)); }); });
(void)(t_55071 = (t_55071 - num(s2_55073)));
Value m3_55074 = ({ const Value t118508 = S37_55067; ({ const Value t118509[] = {TX(178), TX(6724), TX(2717), TX(4402), TX(2748), (truthy(({ const Value t118510 = S37_55067; ({ const Value t118511[] = {Value(0.3)}; invoke(t118510, NM(221), SITE(80571), t118511, uint32_t(1)); }); })) ? TX(6725) : TX(178))}; invoke(t118508, NM(917), SITE(80572), t118509, uint32_t(6)); }); });
(void)({ const bool t118512 = equal(m3_55074, TX(2717)); set(d_55070, NM(761), Value(t118512), SITE(80573)); t118512; });
(void)({ const double t118513 = (equal(m3_55074, TX(4402)) ? 1.0 : 0.0); set(d_55070, NM(758), Value(t118513), SITE(80574)); t118513; });
if (equal(m3_55074, TX(6724))) {
(void)({ const Value t118514[] = {S37_55067, d_55070}; call(G.bark_1129, undefined, t118514, uint32_t(2)); });
}
if (equal(m3_55074, TX(2748))) {
(void)({ const Value t118515 = S37_55067; ({ const Value t118516[] = {TX(1146), Value((-24.0)), d_55070}; invoke(t118515, NM(900), SITE(80575), t118516, uint32_t(3)); }); });
}
if (equal(m3_55074, TX(6725))) {
(void)({ const Value t118517 = S37_55067; ({ const Value t118518[] = {TX(6725), Value((-18.0)), d_55070}; invoke(t118517, NM(900), SITE(80576), t118518, uint32_t(3)); }); });
}
if (truthy(({ const Value t118519 = S37_55067; ({ const Value t118520[] = {Value(0.4)}; invoke(t118519, NM(221), SITE(80577), t118520, uint32_t(1)); }); }))) {
(void)({ const double t118521 = (-num(get(d_55070, NM(114), SITE(80578)))); set(d_55070, NM(114), Value(t118521), SITE(80579)); t118521; });
}
(void)(co_await Each{({ const Value t118522 = S37_55067; ({ const Value t118523[] = {s2_55073}; invoke(t118522, NM(854), SITE(80580), t118523, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t118524 = S37_55067; ({ const Value t118525[] = {Value(function(w8495, "", 0, {buy2_55072}, 2)), Value(60.0)}; invoke(t118524, NM(933), SITE(80581), t118525, uint32_t(2)); }); })});
(void)({ const bool t118526 = false; set(d_55070, NM(761), Value(t118526), SITE(80582)); t118526; });
(void)({ const double t118527 = 0.0; set(d_55070, NM(758), Value(t118527), SITE(80583)); t118527; });
(void)({ const double t118528 = 14.0; set(d_55070, NM(751), Value(t118528), SITE(80584)); t118528; });
(void)({ const Value t118529[] = {S37_55067, d_55070, Value((-20.0))}; call(G.bark_1129, undefined, t118529, uint32_t(3)); });
(void)({ const Value t118530 = S37_55067; ({ const Value t118531[] = {TX(6726), Value((-28.0)), d_55070, Value(1.2)}; invoke(t118530, NM(900), SITE(80585), t118531, uint32_t(4)); }); });
(void)({ const double t118532 = 1.0; set(o_55068, NM(145), Value(t118532), SITE(80586)); t118532; });
(void)(co_await Each{({ const Value t118533 = o_55068; ({ const Value t118534[] = {get(S37_55067, NM(7), SITE(80587)), get(S37_55067, NM(108), SITE(80588))}; invoke(t118533, NM(916), SITE(80589), t118534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118535 = o_55068; ({ const Value t118536[] = {TX(789), Value(2.0)}; invoke(t118535, NM(920), SITE(80590), t118536, uint32_t(2)); }); })});
(void)({ const bool t118538 = ({ const bool t118537 = false; set(d_55070, NM(921), Value(t118537), SITE(80591)); t118537; }); set(d_55070, NM(470), Value(t118538), SITE(80592)); t118538; });
(void)({ const bool t118539 = true; set(d_55070, NM(924), Value(t118539), SITE(80593)); t118539; });
(void)(co_await Each{({ const Value t118540 = o_55068; invoke(t118540, NM(922), SITE(80594), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36014
static Sleeper g8536(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55184 = c.fn->held_()[0]; const Value i_55197 = c.fn->held_()[1]; const Value n3_55188 = c.fn->held_()[2]; const bool walks2_55187 = truthy(c.fn->held_()[3]); const Value b_55196 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119505 = S37_55184; ({ const Value t119506[] = {Value((num(i_55197) * 0.22))}; invoke(t119505, NM(854), SITE(81267), t119506, uint32_t(1)); }); })});
Value X_55198 = ({ Value t119510 = ({ Value t119507 = get(S37_55184, NM(7), SITE(81268)); add(t119507, Value(((num(i_55197) - ((num(n3_55188) - 1.0) / 2.0)) * 0.8))); }); add(t119510, ({ const Value t119508 = S37_55184; ({ const Value t119509[] = {Value((-0.15)), Value(0.15)}; invoke(t119508, NM(115), SITE(81269), t119509, uint32_t(2)); }); })); });
if (walks2_55187) {
(void)(co_await Each{({ const Value t119511 = b_55196; ({ const Value t119512[] = {X_55198, get(b_55196, NM(108), SITE(81270)), made(SHAPE(181), {Value(0.8)})}; invoke(t119511, NM(916), SITE(81271), t119512, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t119513 = b_55196; ({ const Value t119514[] = {X_55198, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t119513, NM(938), SITE(81272), t119514, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8536(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8536(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37841
Value w8695(const Call& c) { (void)c;     Value a2_55680 = c[0]; Value b_55681 = c[1]; 
return Value(({ Value t121449 = element(get(b_55681, NM(182), SITE(82918)), 1.0); (num(t121449) - num(element(get(a2_55680, NM(182), SITE(82919)), 1.0))); }));
}
// function 37977
Value w8720(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55778 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55777 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_55779 = c.fn->held_()[2];  const Value t121719 = listOf(c[0]); Value zb_55800 = element(t121719, 0.0); Value a3_55801 = element(t121719, 1.0); Value b_55802 = element(t121719, 2.0); 
return Value((less(({ const Value t121720[] = {Value((num(zb_55800) - num(z0_55778->v)))}; call(G.abs7_1162, undefined, t121720, uint32_t(1)); }), Value(0.85), 0) && (less(x02_55777->v, a3_55801, 2) ? (({ Value t121721 = x02_55777->v; less(t121721, Value((num(a3_55801) - 1.0)), 1); }) && less(x12_55779, a3_55801, 1)) : (({ Value t121722 = x02_55777->v; less(t121722, add(b_55802, Value(1.0)), 0); }) && less(x12_55779, b_55802, 0)))));
}
// poly 38112
Value w8749(const Call& c) { (void)c;   const Value c2_55865 = c.fn->held_()[0]; const Value X_55867 = c.fn->held_()[1]; const Value Y_55868 = c.fn->held_()[2]; const Value line8_55864 = c.fn->held_()[3]; const Value x_55861 = c.fn->held_()[4]; const Value m3_55863 = c.fn->held_()[5]; const Value d_55866 = c.fn->held_()[6]; const Value y_55862 = c.fn->held_()[7];  Value p_55877 = c[0]; Value col_55878 = c[1]; Value t121866 = c[2]; if (t121866.undef()) t121866 = Value(true); Value ink_55879 = t121866; 
(void)({ const Value t121867 = c2_55865; invoke(t121867, NM(159), SITE(83286), nullptr, uint32_t(0)); });
(void)({ const Value t121868 = p_55877; ({ const Value t121869[] = {Value(function(w8750, "", 2, {c2_55865, X_55867, Y_55868, x_55861, m3_55863, d_55866, y_55862}, 2))}; invoke(t121868, NM(21), SITE(83287), t121869, uint32_t(1)); }); });
(void)({ const Value t121870 = c2_55865; invoke(t121870, NM(164), SITE(83288), nullptr, uint32_t(0)); });
if (truthy(col_55878)) {
{
(void)({ const Value t121871 = col_55878; set(c2_55865, NM(25), t121871, SITE(83289)); t121871; });
(void)({ const Value t121872 = c2_55865; invoke(t121872, NM(161), SITE(83290), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_55879)) {
{
(void)({ const Value t121873 = line8_55864; set(c2_55865, NM(158), t121873, SITE(83291)); t121873; });
(void)({ const double t121874 = 0.8; set(c2_55865, NM(162), Value(t121874), SITE(83292)); t121874; });
(void)({ const Value t121875 = c2_55865; invoke(t121875, NM(163), SITE(83293), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44728
Value w8978(const Call& c) { (void)c;   const Value h4_57130 = c.fn->held_()[0];  Value n3_57131 = c[0]; 
return ({ const Value t124378[] = {({ const Value t124379 = h4_57130; ({ const Value t124380[] = {n3_57131, add(n3_57131, Value(2.0))}; invoke(t124379, NM(211), SITE(84927), t124380, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(84926)), undefined, t124378, uint32_t(2)); });
}
// function 46386
Value w9138(const Call& c) { (void)c;   const Value a2_57402 = c.fn->held_()[0]; const double m3_57404 = num(c.fn->held_()[1]); const Value b_57403 = c.fn->held_()[2];  Value i_57405 = c[0]; 
return Value((less(a2_57402, add(get(i_57405, NM(77), SITE(85273)), Value(m3_57404)), 0) && less(b_57403, Value((num(get(i_57405, NM(77), SITE(85274))) - m3_57404)), 1)));
}
// line 48677
Value w9308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t126918 = get(self, NM(2879), SITE(86179)); equal(t126918, Value(G.LIVE2_1441)); })) {
return (truthy(get(self, NM(787), SITE(86186))) ? glue({get(get(self, NM(927), SITE(86180)), NM(64), SITE(86181)), TX(6937), Value(Jround(num(get(get(self, NM(787), SITE(86182)), NM(104), SITE(86183))))), TX(6938), G.CREDIT_1451}) : glue({TX(6939), get(get(self, NM(927), SITE(86184)), NM(64), SITE(86185)), TX(6940), G.CREDIT_1451}));
}
Value n3_58520 = get(self, NM(937), SITE(86187)); Value T4_58521 = ({ const Value t126922 = ({ Value t126920; t126920 = ({ const Value t126921 = get(self, NM(1269), SITE(86188)); if (t126921.none()) goto L126919; get(t126921, NM(104), SITE(86189)); }); L126919: t126920; }); !t126922.none() ? t126922 : Value(10.0); });
if ((((equal(n3_58520, TX(6941)) || equal(n3_58520, TX(6932))) || equal(n3_58520, TX(6927))) && less(get(self, NM(508), SITE(86190)), Value(14.0), 1))) {
return TX(6942);
}
if ((equal(n3_58520, TX(6933)) && !truthy(get(self, NM(478), SITE(86191))))) {
return TX(6943);
}
return (({ Value t126923 = get(self, NM(2879), SITE(86193)); equal(t126923, Value(G.RANDOM_1442)); }) ? get(self, NM(64), SITE(86192)) : TX(2));
}
// when 49149
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58683 = c[0]; 
return ({ const Value t127635[] = {get(q2_58683, NM(121), SITE(86839)), Value(0.4), Value(0.8)}; call(G.ease_223, undefined, t127635, uint32_t(3)); });
}
// when 49152
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58686 = c[0]; 
return ({ const Value t127639[] = {get(q2_58686, NM(121), SITE(86843)), Value(0.6), Value(0.95)}; call(G.ease_223, undefined, t127639, uint32_t(3)); });
}
// at14 49553
Value w9372(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58861 = c.fn->held_()[0]; const Value y_58862 = c.fn->held_()[1];  Value X_58886 = c[0]; 
return add(({ const Value t128274 = K_58861; ({ const Value t128275[] = {({ const Value t128276 = self; ({ const Value t128277[] = {K_58861, add(get(y_58862, NM(83), SITE(87346)), X_58886), get(y_58862, NM(108), SITE(87347))}; invoke(t128276, NM(364), SITE(87348), t128277, uint32_t(3)); }); }), get(y_58862, NM(108), SITE(87349))}; invoke(t128274, NM(297), SITE(87350), t128275, uint32_t(2)); }); }), Value(1.0));
}
// function 49929
Value w9399(const Call& c) { (void)c;   const Value time_58996 = c.fn->held_()[0];  Value e_59002 = c[0]; 
return Value((({ double t128837 = (num(time_58996) - num(get(e_59002, NM(1136), SITE(87771)))); less(Value(t128837), get(e_59002, NM(828), SITE(87772)), 0); }) && less(time_58996, get(e_59002, NM(1136), SITE(87773)), 3)));
}
// yAt 50032
Value f9407(Value h4_59081, Value K_59048, Value G16_59059, Value z_59057) { 
return ({ const Value t129065 = K_59048; ({ const Value t129066[] = {add(G16_59059, h4_59081), z_59057}; invoke(t129065, NM(297), SITE(87965), t129066, uint32_t(2)); }); });
}
// drum 51608
Value w9545(const Call& c) { (void)c;     Value p_60241 = c[0]; Value t131225 = c[1]; if (t131225.undef()) t131225 = Value(object()); Value s2_60242 = t131225; 
(void)({ const Value t131226 = p_60241; ({ const Value t131227[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t131226, NM(315), SITE(89637), t131227, uint32_t(3)); }); });
Value C5_60243 = ({ const Value t131228 = get(s2_60242, NM(128), SITE(89638)); truthy(t131228) ? t131228 : TX(7028); });
(void)({ const Value t131229 = p_60241; ({ const Value t131230[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t131231 = p_60241; ({ const Value t131232[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7029)}), listed({Value(0.3), C5_60243}), listed({Value(0.42), TX(3848)}), listed({Value(1.0), TX(7030)})}; invoke(t131231, NM(236), SITE(89639), t131232, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t131229, NM(126), SITE(89640), t131230, uint32_t(7)); }); });
for (Walk t131233(listed({Value(0.29), Value(0.59)})); t131233.next();) { Value y_60244 = t131233.now();
{
(void)({ const Value t131234 = p_60241; ({ const Value t131235[] = {listed({listed({Value(0.0), y_60244}), listed({Value(0.585), y_60244})}), TX(7031), Value(0.022)}; invoke(t131234, NM(183), SITE(89641), t131235, uint32_t(3)); }); });
(void)({ const Value t131236 = p_60241; ({ const Value t131237[] = {listed({listed({Value(0.01), add(y_60244, Value(0.012))}), listed({Value(0.575), add(y_60244, Value(0.012))})}), TX(7032), Value(0.008)}; invoke(t131236, NM(183), SITE(89642), t131237, uint32_t(3)); }); });
}
}
if (truthy(get(s2_60242, NM(1184), SITE(89643)))) {
{
(void)({ const Value t131238 = p_60241; ({ const Value t131239[] = {TX(7033), Value(0.29), Value(0.5), Value(0.05), TX(7034), TX(11), Value(600.0)}; invoke(t131238, NM(122), SITE(89644), t131239, uint32_t(7)); }); });
double l_60245 = (less(lengthOf(get(s2_60242, NM(1184), SITE(89645)), SITE(89646)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t131240 = p_60241; ({ const Value t131241[] = {get(s2_60242, NM(1184), SITE(89647)), Value(0.29), Value(0.42), Value(l_60245), TX(7034)}; invoke(t131240, NM(122), SITE(89648), t131241, uint32_t(5)); }); });
}
}
(void)({ const Value t131242 = p_60241; ({ const Value t131243[] = {TX(7035), TX(7036), Value(0.0)}; invoke(t131242, NM(217), SITE(89649), t131243, uint32_t(3)); }); });
return undefined;
}
// rgb5 53508
Value w9689(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60799 = c[0]; Value a2_60800 = c[1]; Value b_60801 = c[2]; 
double l_60802 = Jpow(num(({ Value t132435 = add(L3_60799, Value((0.3963377774 * num(a2_60800)))); add(t132435, Value((0.2158037573 * num(b_60801)))); })), 3.0); double m3_60803 = Jpow(({ double t132436 = (num(L3_60799) - (0.1055613458 * num(a2_60800))); (t132436 - (0.0638541728 * num(b_60801))); }), 3.0); double s2_60804 = Jpow(({ double t132437 = (num(L3_60799) - (0.0894841775 * num(a2_60800))); (t132437 - (1.291485548 * num(b_60801))); }), 3.0);
return listed({({ const Value t132438[] = {Value((((4.0767416621 * l_60802) - (3.3077115913 * m3_60803)) + (0.2309699292 * s2_60804)))}; call(G.s8_1635, undefined, t132438, uint32_t(1)); }), ({ const Value t132439[] = {Value(((((-1.2684380046) * l_60802) + (2.6097574011 * m3_60803)) - (0.3413193965 * s2_60804)))}; call(G.s8_1635, undefined, t132439, uint32_t(1)); }), ({ const Value t132440[] = {Value(((((-0.0041960863) * l_60802) - (0.7034186147 * m3_60803)) + (1.707614701 * s2_60804)))}; call(G.s8_1635, undefined, t132440, uint32_t(1)); })});
}
// function 54725
Value w9762(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61183 = c.fn->held_()[0];  const Value t133275 = listOf(c[0]); Value x_61190 = element(t133275, 0.0); Value y_61191 = element(t133275, 1.0); Value i_61192 = c[1]; 
return listed({Value((num(x_61190) * 0.9)), Value(({ double t133277 = (num(y_61191) - 0.16); (t133277 - (0.1 * num(({ const Value t133276[] = {s2_61183, add(Value(30.0), i_61192)}; call(G.hash_224, undefined, t133276, uint32_t(2)); })))); }))});
}
// joshua 54772
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61227 = c[0]; 
Value m3_61228 = Value(array());
(void)f9770(0.0, 0.0, ((num(({ const Value t133315[] = {s2_61227, Value(1.0)}; call(G.hash_224, undefined, t133315, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_61228, s2_61227);
return ({ const Value t133316 = global(NM(50), SITE(90968)); ({ const Value t133317[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_61228})}; invoke(t133316, NM(427), SITE(90969), t133317, uint32_t(2)); }); });
}
// across 59252
Value w9800(const Call& c) { Globals& G = *now_; (void)c;     Value K_61353 = c[0]; Value i_61354 = c[1]; Value T4_61355 = c[2]; Value t133595 = c[3]; if (t133595.undef()) t133595 = Value(14.0); Value off3_61356 = t133595; 
Value R3_61357 = ({ const Value t133596[] = {K_61353}; call(G.river3_1760, undefined, t133596, uint32_t(1)); });
if (!truthy(R3_61357)) {
return null;
}
Value z_61358 = add(({ const Value t133597[] = {get(K_61353, NM(119), SITE(91110)), get(i_61354, NM(77), SITE(91111))}; call(G.far2_475, undefined, t133597, uint32_t(2)); }), off3_61356);
if (less(z_61358, Value(210.0), 0)) {
return null;
}
double m3_61359 = ({ Value t133598 = get(K_61353, NM(181), SITE(91112)); (num(t133598) / num(add(z_61358, get(K_61353, NM(285), SITE(91113))))); });
return made(SHAPE(1575), {R3_61357, z_61358, ({ Obj* t133599 = object(4); copyInto(t133599, T4_61355); t133599->put(NM(83), ({ const Value t133600 = K_61353; ({ const Value t133601[] = {get(i_61354, NM(77), SITE(91114)), z_61358}; invoke(t133600, NM(296), SITE(91115), t133601, uint32_t(2)); }); })); t133599->put(NM(8), ({ const Value t133602 = K_61353; ({ const Value t133603[] = {add(get(R3_61357, NM(422), SITE(91116)), Value(1.2)), z_61358}; invoke(t133602, NM(297), SITE(91117), t133603, uint32_t(2)); }); })); t133599->put(NM(235), Value(m3_61359)); Value{t133599}; })});
}
// function 59571
Value w9826(const Call& c) { (void)c;   const double l_61579 = num(c.fn->held_()[0]);  Value __61584 = c[0]; Value e_61585 = c[1]; 
return listed({listed({Value(((-l_61579) + (num(e_61585) * 4.0))), Value(3.6)}), listed({Value(((-l_61579) + (num(e_61585) * 4.0))), Value(5.4)})});
}
// engadinvillage 59804
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K_61746 = c[0]; Value i_61747 = c[1]; Value T4_61748 = c[2]; 
Value g_61749 = ({ const Value t134627 = K_61746; ({ const Value t134628[] = {Value(0.7), get(T4_61748, NM(235), SITE(91701))}; invoke(t134627, NM(30), SITE(91702), t134628, uint32_t(2)); }); }); Value P14_61750 = f126(K_61746, T4_61748, made(SHAPE(803), {g_61749})); double n3_61751 = (8.0 + double(i32((num(({ const Value t134629 = T4_61748; ({ const Value t134630[] = {Value(1.0)}; invoke(t134629, NM(126), SITE(91703), t134630, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61752 = 1.0;
for (; (q2_61752 >= 0.0); (q2_61752 = (q2_61752 - 1.0))) {
{
if (!truthy(q2_61752)) {
{
double a2_61753 = (10.0 * (num(({ const Value t134632 = T4_61748; ({ const Value t134633[] = {Value(6.0)}; invoke(t134632, NM(126), SITE(91704), t134633, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t134634 = P14_61750; ({ const Value t134635[] = {Value((a2_61753 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134634, NM(151), SITE(91705), t134635, uint32_t(8)); }); });
(void)({ const Value t134636 = P14_61750; ({ const Value t134637[] = {Value((a2_61753 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_61747, NM(106), SITE(91706)), Value(90.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134636, NM(254), SITE(91707), t134637, uint32_t(10)); }); });
(void)({ const Value t134638[] = {P14_61750, Value(a2_61753), Value(2.0), Value(24.0), Value(5.0), get(i_61747, NM(106), SITE(91708)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1773, undefined, t134638, uint32_t(8)); });
}
}
{ double e_61754 = 0.0;
for (; ({ double t134640 = e_61754; (t134640 < (n3_61751 - q2_61752)); }); (e_61754 = (e_61754 + 1.0))) {
{
double a2_61755 = ({ double t134645 = ({ double t134644 = ((e_61754 - (n3_61751 / 2.0)) * 17.0); (t134644 + (6.0 * num(({ const Value t134641 = T4_61748; ({ const Value t134642[] = {Value(2.0), Value(({ double t134643 = e_61754; (t134643 + (q2_61752 * 20.0)); }))}; invoke(t134641, NM(126), SITE(91709), t134642, uint32_t(2)); }); })))); }); (t134645 + (q2_61752 * 8.0)); }); double w_61756 = (13.0 + (4.0 * num(({ const Value t134646 = T4_61748; ({ const Value t134647[] = {Value(3.0), Value(({ double t134648 = e_61754; (t134648 + (q2_61752 * 9.0)); }))}; invoke(t134646, NM(126), SITE(91710), t134647, uint32_t(2)); }); })))); double h4_61757 = (8.0 + (2.6 * num(({ const Value t134649 = T4_61748; ({ const Value t134650[] = {Value(4.0), Value(({ double t134651 = e_61754; (t134651 + (q2_61752 * 7.0)); }))}; invoke(t134649, NM(126), SITE(91711), t134650, uint32_t(2)); }); })))); Value wall4_61758 = ({ Value t134655 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t134655, double(i32((num(({ const Value t134652 = T4_61748; ({ const Value t134653[] = {Value(5.0), Value(({ double t134654 = e_61754; (t134654 + (q2_61752 * 5.0)); }))}; invoke(t134652, NM(126), SITE(91712), t134653, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t134656 = P14_61750; ({ const Value t134657[] = {listed({listed({Value(a2_61755), Value(((q2_61752 * 4.0) - 1.0))}), listed({Value(a2_61755), Value(((q2_61752 * 4.0) + h4_61757))}), listed({Value((a2_61755 + (w_61756 / 2.0))), Value((((q2_61752 * 4.0) + h4_61757) + (w_61756 * 0.2)))}), listed({Value((a2_61755 + w_61756)), Value(((q2_61752 * 4.0) + h4_61757))}), listed({Value((a2_61755 + w_61756)), Value(((q2_61752 * 4.0) - 1.0))})}), wall4_61758}; invoke(t134656, NM(245), SITE(91713), t134657, uint32_t(2)); }); });
(void)({ const Value t134658 = P14_61750; ({ const Value t134659[] = {listed({listed({Value((a2_61755 - 0.8)), Value((((q2_61752 * 4.0) + h4_61757) - 0.4))}), listed({Value((a2_61755 + (w_61756 / 2.0))), Value(((((q2_61752 * 4.0) + h4_61757) + (w_61756 * 0.2)) + 0.4))}), listed({Value(((a2_61755 + w_61756) + 0.8)), Value((((q2_61752 * 4.0) + h4_61757) - 0.4))}), listed({Value((a2_61755 + (w_61756 / 2.0))), Value(((((q2_61752 * 4.0) + h4_61757) + (w_61756 * 0.2)) - 0.5))})}), ({ const Value t134660 = P14_61750; ({ const Value t134661[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t134660, NM(249), SITE(91714), t134661, uint32_t(1)); }); })}; invoke(t134658, NM(245), SITE(91715), t134659, uint32_t(2)); }); });
(void)({ const Value t134662 = P14_61750; ({ const Value t134663[] = {Value((a2_61755 + 2.0)), Value(((q2_61752 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_61756 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t134665 = ({ Value t134664 = get(i_61747, NM(106), SITE(91716)); add(t134664, Value(e_61754)); }); add(t134665, Value((q2_61752 * 30.0))); })}; invoke(t134662, NM(254), SITE(91717), t134663, uint32_t(9)); }); });
if (!truthy(q2_61752)) {
(void)({ const Value t134666 = P14_61750; ({ const Value t134667[] = {listed({listed({Value(((a2_61755 + (w_61756 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_61755 + (w_61756 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_61755 + (w_61756 * 0.33))), Value(2.4)}), listed({Value(((a2_61755 + (w_61756 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_61755 + (w_61756 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t134666, NM(245), SITE(91718), t134667, uint32_t(3)); }); });
}
if (less(get(P14_61750, NM(235), SITE(91719)), Value(1.4), 1)) {
(void)({ const Value t134668 = P14_61750; ({ const Value t134669[] = {listed({listed({listed({Value((a2_61755 + 0.5)), Value((q2_61752 * 4.0))}), listed({Value((a2_61755 + 0.5)), Value((((q2_61752 * 4.0) + h4_61757) - 0.4))})}), listed({listed({Value(((a2_61755 + w_61756) - 0.5)), Value((q2_61752 * 4.0))}), listed({Value(((a2_61755 + w_61756) - 0.5)), Value((((q2_61752 * 4.0) + h4_61757) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t134668, NM(246), SITE(91720), t134669, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// y 60148
Value w9886(const Call& c) { Globals& G = *now_; (void)c;   const Value l_61987 = c.fn->held_()[0];  Value z_61991 = c[0]; 
double e_61992 = 0.0;
while ((({ double t135248 = e_61992; (t135248 < (num(lengthOf(l_61987, SITE(92130))) - 2.0)); }) && less(z_61991, element(element(l_61987, (e_61992 + 1.0)), 0.0), 1))) {
(e_61992 = (e_61992 + 1.0));
}
const Value t135249 = listOf(element(l_61987, e_61992)); Value a2_61993 = element(t135249, 0.0); Value p_61994 = element(t135249, 1.0); const Value t135250 = listOf(element(l_61987, (e_61992 + 1.0))); Value b_61995 = element(t135250, 0.0); Value q2_61996 = element(t135250, 1.0); Value u_61997 = ({ const Value t135251[] = {Value(({ double t135252 = (num(z_61991) - num(a2_61993)); (t135252 / (num(b_61995) - num(a2_61993))); }))}; call(G.clamp4_220, undefined, t135251, uint32_t(1)); });
return Value(({ Value t135256 = ({ const Value t135253[] = {p_61994, q2_61996, u_61997}; call(G.mix3_221, undefined, t135253, uint32_t(3)); }); (num(t135256) - ({ double t135255 = ({ double t135254 = (4.0 * num(u_61997)); (t135254 * (1.0 - num(u_61997))); }); (t135255 * Jmin(7.0, ((num(b_61995) - num(a2_61993)) * 0.02))); })); }));
}
// near23 60536
Value w9931(const Call& c) { (void)c;     Value K_62215 = c[0]; Value z_62216 = c[1]; 
const Value t135851 = K_62215; needObject(t135851); Value css12_62217 = get(t135851, NM(233), SITE(92461)); Value mixc16_62218 = get(t135851, NM(234), SITE(92462)); Value L3_62219 = get(t135851, NM(171), SITE(92463)); double dark5_62220 = (0.5 * (1.0 - num(get(L3_62219, NM(263), SITE(92464))))); Value mat5_62221 = Value(function(w9932, "mat5", 1, {css12_62217, mixc16_62218, K_62215, z_62216, L3_62219, Value(dark5_62220)}, 2));
(void)({ const Value t135852 = Value(function(w9933, "", 1, {K_62215, mat5_62221, css12_62217, mixc16_62218, z_62216, L3_62219, Value(dark5_62220)}, 2)); set(mat5_62221, NM(262), t135852, SITE(92465)); t135852; });
return mat5_62221;
}
// warm5 60862
Value w9970(const Call& c) { (void)c;     Value e_62398 = c[0]; 
return Value(less(get(e_62398, NM(332), SITE(92712)), Value(0.25), 0));
}
// species 60917
Value w9984(const Call& c) { (void)c;     Value r_62428 = c[0]; 
return (less(r_62428, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62428, Value(0.85), 0) ? listed({TX(7347), Value(9.0), Value(16.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// function 61453
Value w10035(const Call& c) { (void)c;   const Value l_62641 = c.fn->held_()[0]; const Value c2_62642 = c.fn->held_()[1]; const Value T4_62638 = c.fn->held_()[2];  const Value t136685 = listOf(c[0]); Value x_62647 = element(t136685, 0.0); Value y_62648 = element(t136685, 1.0); Value e_62649 = c[1]; 
if (truthy(e_62649)) {
{
const Value t136686 = listOf(element(l_62641, (num(e_62649) - 1.0))); Value a2_62650 = element(t136686, 0.0); Value b_62651 = element(t136686, 1.0);
(void)({ const Value t136687 = c2_62642; ({ const Value t136688[] = {Value((num(add(a2_62650, x_62647)) / 2.0)), Value(({ double t136689 = (num(add(b_62651, y_62648)) / 2.0); (t136689 + (0.3 * num(get(T4_62638, NM(235), SITE(93017))))); })), x_62647, y_62648}; invoke(t136687, NM(212), SITE(93018), t136688, uint32_t(4)); }); });
}
} else {
(void)({ const Value t136690 = c2_62642; ({ const Value t136691[] = {x_62647, y_62648}; invoke(t136690, NM(166), SITE(93019), t136691, uint32_t(2)); }); });
}
return undefined;
}
// function 62049
Value w10088(const Call& c) { (void)c;   const Value K_62840 = c.fn->held_()[0];  Value q2_62841 = c[0]; 
return ({ const Value t137137 = K_62840; ({ const Value t137138[] = {({ const Value t137139 = K_62840; ({ const Value t137140[] = {({ const Value t137141 = get(K_62840, NM(171), SITE(93291)); ({ const Value t137142[] = {q2_62841}; invoke(t137141, NM(267), SITE(93292), t137142, uint32_t(1)); }); }), get(get(K_62840, NM(171), SITE(93293)), NM(78), SITE(93294)), Value(0.14)}; invoke(t137139, NM(234), SITE(93295), t137140, uint32_t(3)); }); })}; invoke(t137137, NM(233), SITE(93296), t137138, uint32_t(1)); }); });
}
// many 62140
Value w10104(const Call& c) { (void)c;     Value l_62919 = c[0]; 
return ({ const Value t137282 = global(NM(50), SITE(93389)); ({ const Value t137283[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_62919})}; invoke(t137282, NM(427), SITE(93390), t137283, uint32_t(2)); }); });
}
// cars 62627
Value w10133(const Call& c) { (void)c;     Value K_63040 = c[0]; Value i_63041 = c[1]; Value z_63042 = c[2]; Value list5_63043 = c[3]; 
for (Walk t137439(list5_63043); t137439.next();) { const Value t137440 = listOf(t137439.now()); Value x_63044 = element(t137440, 0.0); Value k_63045 = element(t137440, 1.0); Value col_63046 = element(t137440, 2.0); Value dir_63047 = element(t137440, 3.0);
(void)({ const Value t137441 = K_63040; ({ const Value t137442[] = {made(SHAPE(434), {k_63045, add(get(i_63041, NM(77), SITE(93429)), x_63044), ({ const Value t137443 = dir_63047; truthy(t137443) ? t137443 : Value(1.0); }), Value(0.0), Value(5.0), col_63046, Value(0.0), Value(1.0), Value(true)}), z_63042, Value(function(w10134, "", 1, {K_63040, z_63042}, 2))}; invoke(t137441, NM(1473), SITE(93430), t137442, uint32_t(3)); }); });
}
return undefined;
}
// mustangs 63314
Value w10192(const Call& c) { (void)c;     Value K_63457 = c[0]; Value q2_63458 = c[1]; Value T4_63459 = c[2]; 
(void)({ const Value t138980 = K_63457; ({ const Value t138981[] = {q2_63458, TX(977), made(SHAPE(1229), {Value(double(i32((3.0 + (num(({ const Value t138982 = T4_63459; ({ const Value t138983[] = {Value(1.0)}; invoke(t138982, NM(126), SITE(94426), t138983, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7412), TX(570)}), listed({TX(7414), TX(7445)}), listed({TX(7413), TX(448)}), listed({TX(7446), TX(7447)}), listed({TX(7448), TX(570)})})})}; invoke(t138980, NM(1444), SITE(94427), t138981, uint32_t(3)); }); });
return undefined;
}
// function 63330
Value w10198(const Call& c) { (void)c;   const Value K_63469 = c.fn->held_()[0]; const Value X_63478 = c.fn->held_()[1]; const Value q2_63470 = c.fn->held_()[2]; const double dir_63477 = num(c.fn->held_()[3]); const bool on13_63476 = truthy(c.fn->held_()[4]); const double go4_63475 = num(c.fn->held_()[5]); const double span7_63473 = num(c.fn->held_()[6]);   
return ({ const Value t139008 = K_63469; ({ const Value t139009[] = {TX(776), X_63478, get(q2_63470, NM(108), SITE(94440)), made(SHAPE(453), {Value(dir_63477), (on13_63476 ? Value((((go4_63475 * span7_63473) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_63476 ? 0.0 : (-0.25))), TX(7466), TX(7467), Value((num(get(K_63469, NM(123), SITE(94441))) * 2.0))})}; invoke(t139008, NM(944), SITE(94442), t139009, uint32_t(4)); }); });
}
// locals 63399
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value K_63535 = c[0]; Value q2_63536 = c[1]; Value T4_63537 = c[2]; 
bool talk3_63538 = less(({ const Value t139149 = T4_63537; ({ const Value t139150[] = {Value(1.0)}; invoke(t139149, NM(126), SITE(94554), t139150, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_63538) {
{
{ double j_63539 = 0.0;
for (; ({ double t139154 = j_63539; (t139154 < (2.0 + double(i32((num(({ const Value t139152 = T4_63537; ({ const Value t139153[] = {Value(2.0)}; invoke(t139152, NM(126), SITE(94555), t139153, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63539 = (j_63539 + 1.0))) {
(void)({ const Value t139155 = K_63535; ({ const Value t139156[] = {({ Value t139157 = get(q2_63536, NM(77), SITE(94556)); add(t139157, Value((j_63539 * 1.3))); }), get(q2_63536, NM(108), SITE(94557)), ({ Obj* t139158 = object(6); copyInto(t139158, ({ const Value t139159 = K_63535; ({ const Value t139160[] = {({ Value t139161 = get(q2_63536, NM(110), SITE(94558)); add(t139161, Value((j_63539 * 5.0))); })}; invoke(t139159, NM(353), SITE(94559), t139160, uint32_t(1)); }); })); t139158->put(NM(143), Value((less(({ const Value t139162 = T4_63537; ({ const Value t139163[] = {Value((10.0 + j_63539))}; invoke(t139162, NM(126), SITE(94560), t139163, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t139158->put(NM(144), ({ Value t139165 = G.HATS2_1927; element(t139165, Jmod(num(({ Value t139164 = get(q2_63536, NM(110), SITE(94561)); add(t139164, Value(j_63539)); })), 4.0)); })); t139158->put(NM(113), (((j_63539 == 1.0) && (std::sin((num(get(K_63535, NM(123), SITE(94562))) * 0.7)) > 0.7)) ? TX(959) : TX(61))); t139158->put(NM(57), ((j_63539 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t139158->put(NM(114), Value((truthy(j_63539) ? (-1.0) : 1.0))); Value{t139158}; })}; invoke(t139155, NM(125), SITE(94563), t139156, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t139166 = K_63535; ({ const Value t139167[] = {q2_63536, Value(26.0), Value(1.1), ({ const Value t139168[] = {K_63535, Value(Jmod(num(get(q2_63536, NM(110), SITE(94564))), 73.0))}; call(G.cowboy_1928, undefined, t139168, uint32_t(2)); }), (less(({ const Value t139169 = T4_63537; ({ const Value t139170[] = {Value(3.0)}; invoke(t139169, NM(126), SITE(94565), t139170, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t139174 = T4_63537; ({ const Value t139175[] = {Value(4.0)}; invoke(t139174, NM(126), SITE(94568), t139175, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t139171 = object(1); copyInto(t139171, ({ const Value t139172 = K_63535; ({ const Value t139173[] = {add(get(q2_63536, NM(110), SITE(94566)), Value(3.0))}; invoke(t139172, NM(353), SITE(94567), t139173, uint32_t(1)); }); })); Value{t139171}; }) : null)}; invoke(t139166, NM(1475), SITE(94569), t139167, uint32_t(6)); }); });
}
return undefined;
}
// wagons 63556
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_63667 = c[0]; Value q2_63668 = c[1]; Value T4_63669 = c[2]; 
{ double j_63670 = 0.0;
for (; (j_63670 < 3.0); (j_63670 = (j_63670 + 1.0))) {
{
Value X_63671 = ({ Value t139543 = ({ Value t139542 = get(q2_63668, NM(77), SITE(94807)); add(t139542, Value((j_63670 * 9.0))); }); add(t139543, Value((3.0 * std::sin((num(get(K_63667, NM(123), SITE(94808))) * 0.01))))); }); const Value t139546 = listOf(({ const Value t139544 = T4_63669; ({ const Value t139545[] = {X_63671}; invoke(t139544, NM(53), SITE(94809), t139545, uint32_t(1)); }); })); Value x_63672 = element(t139546, 0.0); Value y_63673 = element(t139546, 1.0); Value P14_63674 = ({ const Value t139547[] = {K_63667, x_63672, y_63673, get(T4_63669, NM(235), SITE(94810)), get(T4_63669, NM(239), SITE(94811))}; call(G.pen4_1889, undefined, t139547, uint32_t(5)); });
(void)({ const Value t139548 = P14_63674; ({ const Value t139549[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t139550 = T4_63669; ({ const Value t139551[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t139550, NM(161), SITE(94812), t139551, uint32_t(1)); }); })}; invoke(t139548, NM(245), SITE(94813), t139549, uint32_t(2)); }); });
(void)({ const Value t139552 = P14_63674; ({ const Value t139553[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t139554 = T4_63669; ({ const Value t139555[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t139554, NM(161), SITE(94814), t139555, uint32_t(1)); }); })}; invoke(t139552, NM(245), SITE(94815), t139553, uint32_t(2)); }); });
(void)({ const Value t139556 = P14_63674; ({ const Value t139557[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t139558 = K_63667; ({ const Value t139559[] = {G.BLACK8_1884, Value(0.25)}; invoke(t139558, NM(233), SITE(94816), t139559, uint32_t(2)); }); }), Value(0.8)}; invoke(t139556, NM(246), SITE(94817), t139557, uint32_t(3)); }); });
for (Walk t139560(listed({Value((-1.3)), Value(1.2)})); t139560.next();) { Value a2_63675 = t139560.now();
{
(void)({ const Value t139561 = P14_63674; ({ const Value t139562[] = {a2_63675, Value(0.6), Value(0.6), null, Value(true)}; invoke(t139561, NM(231), SITE(94818), t139562, uint32_t(5)); }); });
(void)({ const Value t139563 = P14_63674; ({ const Value t139564[] = {({ const Value t139565 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t139566[] = {Value(function(w10229, "", 1, {a2_63675}, 2))}; invoke(t139565, NM(16), SITE(94819), t139566, uint32_t(1)); }); }), get(T4_63669, NM(239), SITE(94820)), Value(0.7)}; invoke(t139563, NM(246), SITE(94821), t139564, uint32_t(3)); }); });
}
}
(void)({ const Value t139567 = K_63667; ({ const Value t139568[] = {TX(977), add(X_63671, Value(3.9)), get(q2_63668, NM(108), SITE(94822)), made(SHAPE(1617), {Value(1.0), Value((truthy(j_63670) ? 1.0 : 0.0)), TX(7434), TX(570), ({ Value t139569 = get(K_63667, NM(123), SITE(94823)); add(t139569, Value(j_63670)); })})}; invoke(t139567, NM(944), SITE(94824), t139568, uint32_t(4)); }); });
(void)({ const Value t139570 = P14_63674; ({ const Value t139571[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t139572 = T4_63669; ({ const Value t139573[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t139572, NM(161), SITE(94825), t139573, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_63669, NM(235), SITE(94826))))))}; invoke(t139570, NM(246), SITE(94827), t139571, uint32_t(3)); }); });
}
} }
(void)({ const Value t139574 = K_63667; ({ const Value t139575[] = {Value((num(get(q2_63668, NM(77), SITE(94828))) - 4.0)), Value((num(get(q2_63668, NM(108), SITE(94829))) - 1.0)), ({ Obj* t139576 = object(2); copyInto(t139576, ({ const Value t139577[] = {K_63667, Value(Jmod(num(get(q2_63668, NM(110), SITE(94830))), 50.0))}; call(G.cowboy_1928, undefined, t139577, uint32_t(2)); })); t139576->put(NM(113), TX(959)); Value{t139576}; })}; invoke(t139574, NM(125), SITE(94831), t139575, uint32_t(3)); }); });
return undefined;
}
// duel 63571
Value w10230(const Call& c) { Globals& G = *now_; (void)c;     Value K_63677 = c[0]; Value q2_63678 = c[1]; Value T4_63679 = c[2]; 
double t_63680 = Jmod(num(get(K_63677, NM(123), SITE(94832))), 24.0); bool down5_63681 = ((t_63680 > 15.0) && (t_63680 < 21.0)); bool shot2_63682 = ((t_63680 > 14.7) && (t_63680 < 15.0));
for (Walk t139578(listed({Value((-1.0)), Value(1.0)})); t139578.next();) { Value d_63683 = t139578.now();
{
Value X_63684 = ({ Value t139579 = get(q2_63678, NM(77), SITE(94833)); add(t139579, Value((num(d_63683) * 6.5))); }); bool fall3_63685 = (less(d_63683, Value(0.0), 1) && down5_63681);
if (!fall3_63685) {
(void)({ const Value t139580 = K_63677; ({ const Value t139581[] = {X_63684, get(q2_63678, NM(108), SITE(94834)), made(SHAPE(1624), {(less(d_63683, Value(0.0), 0) ? TX(7497) : TX(7498)), TX(7364), TX(7495), Value(2.0), (less(d_63683, Value(0.0), 0) ? TX(7499) : TX(7500)), (((t_63680 > 14.4) && (t_63680 < 21.0)) ? TX(657) : TX(61)), Value((-num(d_63683)))})}; invoke(t139580, NM(125), SITE(94835), t139581, uint32_t(3)); }); });
} else {
{
Value P14_63686 = ({ const Value t139582[] = {K_63677, ({ const Value t139583 = K_63677; ({ const Value t139584[] = {X_63684, get(q2_63678, NM(108), SITE(94836))}; invoke(t139583, NM(296), SITE(94837), t139584, uint32_t(2)); }); }), get(T4_63679, NM(8), SITE(94838)), get(T4_63679, NM(235), SITE(94839)), get(T4_63679, NM(239), SITE(94840))}; call(G.pen4_1889, undefined, t139582, uint32_t(5)); });
(void)({ const Value t139585 = P14_63686; ({ const Value t139586[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t139587 = T4_63679; ({ const Value t139588[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t139587, NM(161), SITE(94841), t139588, uint32_t(1)); }); })}; invoke(t139585, NM(245), SITE(94842), t139586, uint32_t(2)); }); });
(void)({ const Value t139589 = P14_63686; ({ const Value t139590[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t139591 = T4_63679; ({ const Value t139592[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t139591, NM(161), SITE(94843), t139592, uint32_t(1)); }); }), Value(true)}; invoke(t139589, NM(231), SITE(94844), t139590, uint32_t(5)); }); });
(void)({ const Value t139593 = P14_63686; ({ const Value t139594[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t139595 = T4_63679; ({ const Value t139596[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t139595, NM(161), SITE(94845), t139596, uint32_t(1)); }); })}; invoke(t139593, NM(245), SITE(94846), t139594, uint32_t(2)); }); });
}
}
if (shot2_63682) {
{
Value P14_63687 = ({ const Value t139597[] = {K_63677, ({ const Value t139598 = K_63677; ({ const Value t139599[] = {X_63684, get(q2_63678, NM(108), SITE(94847))}; invoke(t139598, NM(296), SITE(94848), t139599, uint32_t(2)); }); }), get(T4_63679, NM(8), SITE(94849)), get(T4_63679, NM(235), SITE(94850)), get(T4_63679, NM(239), SITE(94851)), Value((-num(d_63683)))}; call(G.pen4_1889, undefined, t139597, uint32_t(6)); });
(void)({ const Value t139600[] = {K_63677, ({ const Value t139601 = P14_63687; ({ const Value t139602[] = {Value(0.8)}; invoke(t139601, NM(83), SITE(94852), t139602, uint32_t(1)); }); }), ({ const Value t139603 = P14_63687; ({ const Value t139604[] = {Value(1.15)}; invoke(t139603, NM(241), SITE(94853), t139604, uint32_t(1)); }); }), Value((1.2 * num(get(T4_63679, NM(235), SITE(94854))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow_1890, undefined, t139600, uint32_t(6)); });
}
}
}
}
{ double j_63688 = 0.0;
for (; (j_63688 < 6.0); (j_63688 = (j_63688 + 1.0))) {
(void)({ const Value t139606 = K_63677; ({ const Value t139607[] = {Value(({ double t139608 = (num(get(q2_63678, NM(77), SITE(94855))) - 5.0); (t139608 + (j_63688 * 1.9)); })), add(get(q2_63678, NM(108), SITE(94856)), Value(2.4)), ({ Obj* t139609 = object(6); copyInto(t139609, ({ const Value t139610 = K_63677; ({ const Value t139611[] = {({ Value t139612 = get(q2_63678, NM(110), SITE(94857)); add(t139612, Value(j_63688)); })}; invoke(t139610, NM(353), SITE(94858), t139611, uint32_t(1)); }); })); t139609->put(NM(143), Value(double(i32(j_63688) & i32(1.0)))); t139609->put(NM(144), TX(7501)); t139609->put(NM(113), (truthy(({ const bool t139613 = down5_63681; !t139613 ? Value(t139613) : Value(Jmod(j_63688, 2.0)); })) ? TX(959) : TX(61))); t139609->put(NM(57), ((j_63688 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t139609->put(NM(114), Value(((j_63688 < 3.0) ? 1.0 : (-1.0)))); Value{t139609}; })}; invoke(t139606, NM(125), SITE(94859), t139607, uint32_t(3)); }); });
} }
return undefined;
}
// stem 63893
Value w10268(const Call& c) { (void)c;     Value x02_63849 = c[0]; Value y02_63850 = c[1]; Value x12_63851 = c[2]; Value y12_63852 = c[3]; Value w0_63853 = c[4]; Value w1_63854 = c[5]; 
return listed({listed({Value((num(x02_63849) - num(w0_63853))), y02_63850}), listed({Value((num(x12_63851) - num(w1_63854))), y12_63852}), listed({add(x12_63851, w1_63854), y12_63852}), listed({add(x02_63849, w0_63853), y02_63850})});
}
// share2 65284
Value w10352(const Call& c) { (void)c;     Value K_64120 = c[0]; Value k_64121 = c[1]; 
return Value(function(w10353, "", 1, {K_64120, k_64121}, 2));
}
// function 65284
Value w10354(const Call& c) { (void)c;   const Value k_64121 = c.fn->held_()[0];  Value R3_64123 = c[0]; 
return Value((truthy(element(R3_64123, k_64121)) ? 1.0 : 0.0));
}
// saltcamp 67309
Value w10547(const Call& c) { Globals& G = *now_; (void)c;     Value K_65259 = c[0]; Value q2_65260 = c[1]; Value T4_65261 = c[2]; 
Value P14_65262 = f126(K_65259, T4_65261, undefined);
(void)({ const Value t143258[] = {P14_65262, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2074, undefined, t143258, uint32_t(5)); });
(void)({ const Value t143259[] = {P14_65262, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2074, undefined, t143259, uint32_t(5)); });
(void)({ const Value t143260[] = {K_65259, q2_65260, Value(8.0), TX(312), Value(7.0), TX(7782), Value((-1.0))}; call(G.lying2_2070, undefined, t143260, uint32_t(7)); });
if (truthy(({ const Value t143261[] = {K_65259}; call(G.out5_2062, undefined, t143261, uint32_t(1)); }))) {
{
(void)({ const Value t143262[] = {K_65259, q2_65260, Value((-1.2)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2065, undefined, t143262, uint32_t(4)); });
(void)({ const Value t143263[] = {K_65259, q2_65260, Value(3.8), made(SHAPE(210), {TX(623), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143263, uint32_t(5)); });
}
}
if (less(get(get(K_65259, NM(171), SITE(97029)), NM(203), SITE(97030)), Value(0.3), 1)) {
(void)({ const Value t143264 = P14_65262; ({ const Value t143265[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_392, Value(0.5)}; invoke(t143264, NM(259), SITE(97031), t143265, uint32_t(5)); }); });
}
return undefined;
}
// yoga 67417
Value w10557(const Call& c) { Globals& G = *now_; (void)c;     Value K_65319 = c[0]; Value q2_65320 = c[1]; Value T4_65321 = c[2]; 
if ((less(get(get(K_65319, NM(120), SITE(97149)), NM(103), SITE(97150)), Value(0.1), 1) || !truthy(({ const Value t143421[] = {K_65319}; call(G.day7_2064, undefined, t143421, uint32_t(1)); })))) {
return undefined;
}
Value P14_65322 = f126(K_65319, T4_65321, undefined);
{ double e_65323 = 0.0;
for (; (e_65323 < 3.0); (e_65323 = (e_65323 + 1.0))) {
{
(void)({ const Value t143423 = P14_65322; ({ const Value t143424[] = {Value(((-3.6) + (e_65323 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t143425 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t143425, e_65323); }), Value(false)}; invoke(t143423, NM(82), SITE(97151), t143424, uint32_t(6)); }); });
(void)({ const Value t143426[] = {K_65319, q2_65320, Value(((-2.7) + (e_65323 * 2.6))), made(SHAPE(4), {({ Value t143428 = listed({TX(1035), TX(256), TX(7790)}); element(t143428, Jmod(({ double t143427 = e_65323; (t143427 + std::fabs(num(get(q2_65320, NM(110), SITE(97152))))); }), 3.0)); }), Value(1.0)}), Value(e_65323)}; call(G.doer_2067, undefined, t143426, uint32_t(5)); });
}
} }
return undefined;
}
// weaver 67452
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_65340 = c[0]; Value q2_65341 = c[1]; Value T4_65342 = c[2]; 
Value P14_65343 = f126(K_65340, T4_65342, undefined);
(void)({ const Value t143450 = P14_65343; ({ const Value t143451[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t143450, NM(246), SITE(97161), t143451, uint32_t(3)); }); });
(void)({ const Value t143452 = P14_65343; ({ const Value t143453[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t143452, NM(245), SITE(97162), t143453, uint32_t(2)); }); });
(void)({ const Value t143454 = P14_65343; ({ const Value t143455[] = {({ const Value t143456 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t143457[] = {Value(function(w10562, "", 1, {}, 2))}; invoke(t143456, NM(16), SITE(97163), t143457, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t143454, NM(246), SITE(97164), t143455, uint32_t(3)); }); });
(void)({ const Value t143458 = P14_65343; ({ const Value t143459[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t143458, NM(82), SITE(97165), t143459, uint32_t(5)); }); });
(void)({ const Value t143460 = P14_65343; ({ const Value t143461[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t143460, NM(245), SITE(97166), t143461, uint32_t(3)); }); });
(void)({ const Value t143462 = P14_65343; ({ const Value t143463[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t143462, NM(245), SITE(97167), t143463, uint32_t(3)); }); });
if (truthy(({ const Value t143464[] = {K_65340}; call(G.out5_2062, undefined, t143464, uint32_t(1)); }))) {
{
(void)({ const Value t143465[] = {K_65340, q2_65341, Value(1.9), made(SHAPE(1658), {TX(866), Value((-1.0)), TX(7792), TX(970), TX(7793)})}; call(G.one4_2065, undefined, t143465, uint32_t(4)); });
(void)({ const Value t143466[] = {K_65340, q2_65341, Value((-4.4)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143466, uint32_t(5)); });
(void)({ const Value t143467[] = {K_65340, q2_65341, Value((-5.4)), made(SHAPE(187), {Value(1.0), TX(624)}), Value(2.0)}; call(G.one4_2065, undefined, t143467, uint32_t(5)); });
}
}
return undefined;
}
// piles 70268
Value w10840(const Call& c) { Globals& G = *now_; (void)c;     Value T4_66793 = c[0]; Value P14_66794 = c[1]; Value x_66795 = c[2]; Value y_66796 = c[3]; Value w_66797 = c[4]; Value n3_66798 = c[5]; Value t146684 = c[6]; if (t146684.undef()) t146684 = Value(0.075); Value k_66799 = t146684; 
double s2_66800 = (num(w_66797) / num(n3_66798));
{ double e_66801 = 0.0;
for (; less(Value(e_66801), n3_66798, 0); (e_66801 = (e_66801 + 1.0))) {
{
Value col_66802 = ({ const Value t146686 = T4_66793; ({ const Value t146687[] = {({ Value t146690 = G.FRUIT2_2170; element(t146690, double(i32((num(({ const Value t146688 = T4_66793; ({ const Value t146689[] = {Value((70.0 + e_66801))}; invoke(t146688, NM(126), SITE(99009), t146689, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t146686, NM(161), SITE(99010), t146687, uint32_t(1)); }); }); Value a2_66803 = add(x_66795, Value((s2_66800 * (e_66801 + 0.5))));
for (Walk t146691(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t146691.next();) { const Value t146692 = listOf(t146691.now()); Value u_66804 = element(t146692, 0.0); Value v_66805 = element(t146692, 1.0);
(void)({ const Value t146693 = P14_66794; ({ const Value t146694[] = {add(a2_66803, Value(((num(u_66804) * num(k_66799)) * 1.7))), ({ Value t146695 = add(y_66796, k_66799); add(t146695, Value(((num(v_66805) * num(k_66799)) * 1.6))); }), k_66799, col_66802, Value(less(get(P14_66794, NM(235), SITE(99011)), Value(9.0), 1))}; invoke(t146693, NM(231), SITE(99012), t146694, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// each 70287
Value w10846(const Call& c) { (void)c;   const Value K_66815 = c.fn->held_()[0]; const Value l_66819 = c.fn->held_()[1]; const Value T4_66817 = c.fn->held_()[2];  Value j_66822 = c[0]; 
return made(SHAPE(1712), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66815, NM(123), SITE(99025))) * 0.7)), j_66822)))))), Value((equal(element(l_66819, j_66822), TX(1041)) ? (0.86 + (0.22 * num(({ const Value t146716 = T4_66817; ({ const Value t146717[] = {add(Value(20.0), j_66822)}; invoke(t146716, NM(126), SITE(99026), t146717, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t146718 = T4_66817; ({ const Value t146719[] = {add(Value(20.0), j_66822)}; invoke(t146718, NM(126), SITE(99027), t146719, uint32_t(1)); }); }))))))});
}
// r 70299
Value w10851(const Call& c) { (void)c;   const Value T4_66832 = c.fn->held_()[0];  Value n3_66834 = c[0]; 
return (equal(n3_66834, Value(33.0)) ? Value(0.0) : ({ const Value t146730 = T4_66832; ({ const Value t146731[] = {n3_66834}; invoke(t146730, NM(126), SITE(99033), t146731, uint32_t(1)); }); }));
}
// mokoro 71216
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value K_67500 = c[0]; Value i_67501 = c[1]; Value T4_67502 = c[2]; 
if (!truthy(({ const Value t148692[] = {K_67500, i_67501, Value((-160.0)), Value(160.0)}; call(G.wide2_2179, undefined, t148692, uint32_t(4)); }))) {
return undefined;
}
double u_67503 = Jmod(num(({ double t148695 = ((num(get(K_67500, NM(123), SITE(100312))) * 0.9) / 300.0); add(Value(t148695), ({ const Value t148693 = T4_67502; ({ const Value t148694[] = {Value(1.0)}; invoke(t148693, NM(126), SITE(100313), t148694, uint32_t(1)); }); })); })), 2.0); double a2_67504 = ((((u_67503 < 1.0) ? u_67503 : (2.0 - u_67503)) * 300.0) - 150.0); double d_67505 = ((u_67503 < 1.0) ? 1.0 : (-1.0)); Value x_67506 = ({ const Value t148696 = K_67500; ({ const Value t148697[] = {add(get(i_67501, NM(77), SITE(100314)), Value(a2_67504)), get(i_67501, NM(108), SITE(100315))}; invoke(t148696, NM(296), SITE(100316), t148697, uint32_t(2)); }); }); double y_67507 = ({ Value t148700 = ({ const Value t148698 = K_67500; ({ const Value t148699[] = {Value(G.RIVER2_2187), get(i_67501, NM(108), SITE(100317))}; invoke(t148698, NM(297), SITE(100318), t148699, uint32_t(2)); }); }); (num(t148700) - (0.3 * std::sin((num(get(K_67500, NM(123), SITE(100319))) * 1.4)))); }); Value P14_67508 = ({ const Value t148701[] = {K_67500, x_67506, Value(y_67507), get(T4_67502, NM(235), SITE(100320)), get(T4_67502, NM(48), SITE(100321)), Value(d_67505)}; call(G.pen4_1889, undefined, t148701, uint32_t(6)); });
(void)({ const Value t148702[] = {K_67500, x_67506, Value((y_67507 + 2.0)), Value((4.0 * num(get(T4_67502, NM(235), SITE(100322))))), Value(2.0)}; call(G.ripple_2185, undefined, t148702, uint32_t(5)); });
double sway2_67509 = (std::sin((num(get(K_67500, NM(123), SITE(100323))) * 0.9)) * 0.5);
Value Q2_67510 = ({ const Value t148703[] = {K_67500, Value((num(add(get(i_67501, NM(77), SITE(100324)), Value(a2_67504))) - (d_67505 * 2.0))), get(i_67501, NM(108), SITE(100325)), get(T4_67502, NM(48), SITE(100326)), Value(d_67505), Value((y_67507 - (0.2 * num(get(T4_67502, NM(235), SITE(100327))))))}; call(G.spot_2152, undefined, t148703, uint32_t(6)); });
(void)({ const Value t148704 = K_67500; ({ const Value t148705[] = {get(K_67500, NM(128), SITE(100328)), ({ const Value t148706 = Q2_67510; ({ const Value t148707[] = {Value(0.0)}; invoke(t148706, NM(83), SITE(100329), t148707, uint32_t(1)); }); }), ({ const Value t148708 = Q2_67510; ({ const Value t148709[] = {Value(0.0)}; invoke(t148708, NM(241), SITE(100330), t148709, uint32_t(1)); }); }), get(T4_67502, NM(235), SITE(100331)), ({ Obj* t148710 = object(5); copyInto(t148710, ({ const Value t148711 = K_67500; ({ const Value t148712[] = {Value(Jmod(num(get(i_67501, NM(106), SITE(100332))), 37.0))}; invoke(t148711, NM(353), SITE(100333), t148712, uint32_t(1)); }); })); t148710->put(NM(114), Value(d_67505)); t148710->put(NM(48), get(T4_67502, NM(48), SITE(100334))); t148710->put(NM(123), get(K_67500, NM(123), SITE(100335))); t148710->put(NM(113), TX(625)); Value{t148710}; })}; invoke(t148704, NM(1483), SITE(100336), t148705, uint32_t(5)); }); });
Value S37_67511 = ({ const Value t148713[] = {K_67500, add(add(get(i_67501, NM(77), SITE(100337)), Value(a2_67504)), Value((d_67505 * 0.8))), get(i_67501, NM(108), SITE(100338)), get(T4_67502, NM(48), SITE(100339)), Value(d_67505), Value((y_67507 - (0.12 * num(get(T4_67502, NM(235), SITE(100340))))))}; call(G.spot_2152, undefined, t148713, uint32_t(6)); });
(void)({ const Value t148714 = K_67500; ({ const Value t148715[] = {get(K_67500, NM(128), SITE(100341)), ({ const Value t148716 = S37_67511; ({ const Value t148717[] = {Value(0.0)}; invoke(t148716, NM(83), SITE(100342), t148717, uint32_t(1)); }); }), ({ const Value t148718 = S37_67511; ({ const Value t148719[] = {Value(0.0)}; invoke(t148718, NM(241), SITE(100343), t148719, uint32_t(1)); }); }), get(T4_67502, NM(235), SITE(100344)), ({ Obj* t148720 = object(5); copyInto(t148720, ({ const Value t148721 = K_67500; ({ const Value t148722[] = {Value(Jmod(num(get(i_67501, NM(106), SITE(100345))), 41.0))}; invoke(t148721, NM(353), SITE(100346), t148722, uint32_t(1)); }); })); t148720->put(NM(114), Value(d_67505)); t148720->put(NM(48), get(T4_67502, NM(48), SITE(100347))); t148720->put(NM(123), get(K_67500, NM(123), SITE(100348))); t148720->put(NM(113), TX(866)); Value{t148720}; })}; invoke(t148714, NM(1483), SITE(100349), t148715, uint32_t(5)); }); });
(void)({ const Value t148723 = P14_67508; ({ const Value t148724[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_67509)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_67509 * 0.4))), Value(0.0)})})}), get(T4_67502, NM(48), SITE(100350)), Value(Jmax(0.8, (0.07 * num(get(T4_67502, NM(235), SITE(100351))))))}; invoke(t148723, NM(246), SITE(100352), t148724, uint32_t(3)); }); });
(void)({ const Value t148725 = P14_67508; ({ const Value t148726[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t148727 = T4_67502; ({ const Value t148728[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t148727, NM(240), SITE(100353), t148728, uint32_t(1)); }); })}; invoke(t148725, NM(245), SITE(100354), t148726, uint32_t(2)); }); });
return undefined;
}
// function 72047
Value w11032(const Call& c) { (void)c;   const double y_67797 = num(c.fn->held_()[0]);  Value a2_67811 = c[0]; 
return listed({listed({Value((num(a2_67811) * 0.62)), Value((y_67797 + 2.7))}), listed({Value((num(a2_67811) * 1.08)), Value(y_67797)})});
}
// function 72520
Value w11105(const Call& c) { (void)c;   const Value P14_68041 = c.fn->held_()[0]; const Value mat5_68042 = c.fn->held_()[1]; const Value S37_68040 = c.fn->held_()[2];   
(void)({ const Value t150347 = P14_68041; ({ const Value t150348[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t150349[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_68042, undefined, t150349, uint32_t(1)); }), Value(false)}; invoke(t150347, NM(82), SITE(101402), t150348, uint32_t(6)); }); });
{ double e_68044 = 0.0;
for (; (e_68044 < 8.0); (e_68044 = (e_68044 + 1.0))) {
{
double x_68045 = ((-1.45) + (e_68044 * 0.41)); Value q2_68046 = ({ Value t150352 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t150352, Jmod(num(({ double t150351 = e_68044; add(Value(t150351), get(S37_68040, NM(110), SITE(101403))); })), 3.0)); });
(void)({ const Value t150353 = P14_68041; ({ const Value t150354[] = {listed({listed({Value((x_68045 - 0.19)), Value(0.82)}), listed({Value((x_68045 - 0.05)), Value(0.92)}), listed({Value((x_68045 + 0.12)), Value(0.84)}), listed({Value((x_68045 + 0.2)), Value(0.92)}), listed({Value((x_68045 + 0.2)), Value(0.76)}), listed({Value((x_68045 + 0.12)), Value(0.8)}), listed({Value((x_68045 - 0.05)), Value(0.75)})}), ({ const Value t150355[] = {q2_68046}; call(mat5_68042, undefined, t150355, uint32_t(1)); })}; invoke(t150353, NM(245), SITE(101404), t150354, uint32_t(2)); }); });
}
} }
(void)f2676(S37_68040, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// lines 72810
Value w11141(const Call& c) { (void)c;   const Value c2_68144 = c.fn->held_()[0]; const Value X_68145 = c.fn->held_()[1]; const Value Y_68146 = c.fn->held_()[2]; const Value ink_68142 = c.fn->held_()[3]; const Value x_68139 = c.fn->held_()[4]; const Value m3_68141 = c.fn->held_()[5]; const Value dir_68143 = c.fn->held_()[6]; const Value y_68140 = c.fn->held_()[7];  Value l_68153 = c[0]; Value col_68154 = c[1]; Value w_68155 = c[2]; 
(void)({ const Value t150684 = c2_68144; invoke(t150684, NM(159), SITE(101606), nullptr, uint32_t(0)); });
for (Walk t150685(l_68153); t150685.next();) { Value q2_68157 = t150685.now();
{ double i_68158 = 0.0;
for (; ({ double t150687 = i_68158; less(Value(t150687), lengthOf(q2_68157, SITE(101607)), 0); }); (i_68158 = (i_68158 + 1.0))) {
(void)({ const Value t150688 = c2_68144; const Value t150689 = element(t150688, (truthy(i_68158) ? TX(102) : TX(103))); ({ const Value t150690[] = {f11138(element(element(q2_68157, i_68158), 0.0), x_68139, m3_68141, dir_68143), Value(f11139(element(element(q2_68157, i_68158), 1.0), y_68140, m3_68141))}; call(t150689, t150688, t150690, uint32_t(2)); }); });
} }
}
(void)({ const Value t150692 = ({ const Value t150691 = col_68154; truthy(t150691) ? t150691 : ink_68142; }); set(c2_68144, NM(158), t150692, SITE(101608)); t150692; });
Value o_68156 = get(c2_68144, NM(162), SITE(101609));
(void)({ const Value t150694 = ({ const Value t150693 = w_68155; truthy(t150693) ? t150693 : o_68156; }); set(c2_68144, NM(162), t150694, SITE(101610)); t150694; });
(void)({ const Value t150695 = c2_68144; invoke(t150695, NM(163), SITE(101611), nullptr, uint32_t(0)); });
(void)({ const Value t150696 = o_68156; set(c2_68144, NM(162), t150696, SITE(101612)); t150696; });
return undefined;
}
// bank4 73729
Value w11189(const Call& c) { (void)c;     Value q2_68396 = c[0]; Value land_68397 = c[1]; 
return (less(get(q2_68396, NM(108), SITE(101832)), Value(60.0), 0) ? get(q2_68396, NM(108), SITE(101828)) : (less(({ const Value t151135 = land_68397; ({ const Value t151136[] = {get(q2_68396, NM(77), SITE(101830)), Value(95.0)}; invoke(t151135, NM(53), SITE(101831), t151136, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_68396, NM(108), SITE(101829))));
}
// function 74101
Value w11216(const Call& c) { (void)c;   Box* j_68668 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_68671 = c[0]; 
return Value(function(w11217, "", 2, {q2_68671, Value(reinterpret_cast<uint64_t>(j_68668), 0)}, 2));
}
// rear 74490
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68956 = c[0]; Value k_68957 = c[1]; Value f3_68958 = c[2]; 
Value h4_68959 = ({ Value t152847 = G.BIKES_2292; element(t152847, Jmod(num(k_68957), 7.0)); }); Value q2_68960 = ({ const Value t152848 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t152849[] = {Value(function(w11245, "", 1, {h4_68959}, 2))}; invoke(t152848, NM(16), SITE(102933), t152849, uint32_t(1)); }); }); double g_68961 = ((Jmod((num(k_68957) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t152850 = P14_68956; ({ const Value t152851[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t152852[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_68958, undefined, t152852, uint32_t(1)); })}; invoke(t152850, NM(82), SITE(102934), t152851, uint32_t(5)); }); });
(void)({ const Value t152853 = P14_68956; ({ const Value t152854[] = {listed({listed({listed({Value(((-0.3) + g_68961)), Value(1.03)}), listed({Value((0.32 + g_68961)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t152855[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_68958, undefined, t152855, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_68956, NM(235), SITE(102935))))))}; invoke(t152853, NM(246), SITE(102936), t152854, uint32_t(3)); }); });
for (Walk t152856(listed({Value((-1.0)), Value(1.0)})); t152856.next();) { Value d_68963 = t152856.now();
(void)({ const Value t152857 = P14_68956; ({ const Value t152858[] = {Value(((num(d_68963) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t152859[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_68958, undefined, t152859, uint32_t(1)); })}; invoke(t152857, NM(82), SITE(102937), t152858, uint32_t(5)); }); });
}
(void)({ const Value t152860 = P14_68956; ({ const Value t152861[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t152862[] = {q2_68960}; call(f3_68958, undefined, t152862, uint32_t(1)); })}; invoke(t152860, NM(245), SITE(102938), t152861, uint32_t(2)); }); });
(void)({ const Value t152863 = P14_68956; ({ const Value t152864[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t152865[] = {q2_68960}; call(f3_68958, undefined, t152865, uint32_t(1)); })}; invoke(t152863, NM(245), SITE(102939), t152864, uint32_t(2)); }); });
(void)({ const Value t152866 = P14_68956; ({ const Value t152867[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t152868[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_68958, undefined, t152868, uint32_t(1)); })}; invoke(t152866, NM(245), SITE(102940), t152867, uint32_t(2)); }); });
(void)({ const Value t152869 = P14_68956; ({ const Value t152870[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t152871[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_68958, undefined, t152871, uint32_t(1)); }), Value(false)}; invoke(t152869, NM(82), SITE(102941), t152870, uint32_t(6)); }); });
(void)({ const Value t152872 = P14_68956; ({ const Value t152873[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t152874[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_68958, undefined, t152874, uint32_t(1)); })}; invoke(t152872, NM(82), SITE(102942), t152873, uint32_t(5)); }); });
(void)({ const Value t152875 = P14_68956; ({ const Value t152876[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t152877[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_68958, undefined, t152877, uint32_t(1)); })}; invoke(t152875, NM(82), SITE(102943), t152876, uint32_t(5)); }); });
return undefined;
}
// room 75279
Value w11294(const Call& c) { (void)c;      
return made(SHAPE(1778), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(643)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// cones 75454
Value w11315(const Call& c) { (void)c;     Value sd_69470 = c[0]; Value X_69471 = c[1]; 
double i_69472 = std::floor((num(X_69471) / 19000.0));
return ({ const Value t154289 = listed({Value((i_69472 - 1.0)), Value(i_69472), Value((i_69472 + 1.0))}); ({ const Value t154290[] = {Value(function(w11316, "", 1, {sd_69470}, 2))}; invoke(t154289, NM(16), SITE(103965), t154290, uint32_t(1)); }); });
}
// atlas 77228
Value w11434(const Call& c) { Globals& G = *now_; (void)c;     Value X_70406 = c[0]; Value z_70407 = c[1]; Value base10_70408 = c[2]; Value k_70409 = c[3]; Value sd_70410 = c[4]; 
Value n3_70411 = ({ const Value t156929[] = {sd_70410, k_70409, X_70406, z_70407}; call(G.roll_2354, undefined, t156929, uint32_t(4)); }); double off3_70412 = Jmax(0.0, (num(z_70407) - 45.0)); double low9_70413 = (({ double t156935 = (num(base10_70408) - ({ double t156932 = (5.0 * num(({ const Value t156930[] = {z_70407, Value(60.0), Value(110.0)}; call(G.ease_223, undefined, t156930, uint32_t(3)); }))); (t156932 * (1.0 - num(({ const Value t156931[] = {z_70407, Value(260.0), Value(420.0)}; call(G.ease_223, undefined, t156931, uint32_t(3)); })))); })); (t156935 + ({ Value t156934 = ({ const Value t156933[] = {z_70407, Value(260.0), Value(900.0)}; call(G.ease_223, undefined, t156933, uint32_t(3)); }); (num(t156934) * (34.0 + (30.0 * num(n3_70411)))); })); }) + (Jmin(off3_70412, 4000.0) * 0.02));
if (less(z_70407, Value(3000.0), 0)) {
return Value((low9_70413 + (less(z_70407, Value(1000.0), 1) ? (60.0 * num(({ const Value t156936[] = {({ const Value t156937[] = {sd_70410, add(k_70409, Value(300.0)), Value((num(X_70406) / ((num(z_70407) * 0.1) + 200.0)))}; call(G.noise_225, undefined, t156937, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_223, undefined, t156936, uint32_t(3)); }))) : 0.0)));
}
Value a2_70414 = ({ const Value t156938[] = {sd_70410, k_70409, Value((num(X_70406) / ((num(z_70407) * 0.13) + 900.0)))}; call(G.ridge4_2355, undefined, t156938, uint32_t(3)); }); Value b_70415 = ({ const Value t156939[] = {sd_70410, add(k_70409, Value(40.0)), Value((num(X_70406) / ((num(z_70407) * 0.04) + 260.0)))}; call(G.ridge4_2355, undefined, t156939, uint32_t(3)); });
return Value((low9_70413 + ({ double t156941 = (less(z_70407, Value(7000.0), 0) ? 300.0 : (less(z_70407, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t156941 * ({ double t156940 = (0.3 + (0.55 * Jpow(num(a2_70414), 1.5))); (t156940 + ((0.2 * num(b_70415)) * num(b_70415))); })); })));
}
// citygate 78018
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value K_70713 = c[0]; Value i_70714 = c[1]; Value T4_70715 = c[2]; 
Value P14_70716 = ({ const Value t157806[] = {K_70713, i_70714, T4_70715}; call(G.PT2_2348, undefined, t157806, uint32_t(3)); }); Value q2_70717 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_70718 = ({ const Value t157807 = T4_70715; ({ const Value t157808[] = {q2_70717}; invoke(t157807, NM(240), SITE(106003), t157808, uint32_t(1)); }); }); Value pale2_70719 = ({ const Value t157809 = T4_70715; ({ const Value t157810[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t157809, NM(240), SITE(106004), t157810, uint32_t(1)); }); });
(void)({ const Value t157811 = P14_70716; ({ const Value t157812[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_70718}; invoke(t157811, NM(82), SITE(106005), t157812, uint32_t(5)); }); });
(void)({ const Value t157813 = P14_70716; ({ const Value t157814[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_70718}; invoke(t157813, NM(82), SITE(106006), t157814, uint32_t(5)); }); });

(void)f11477((-16.0), (-7.0), 7.0, P14_70716, col_70718);
(void)f11477(7.0, 16.0, 7.0, P14_70716, col_70718);
(void)f11477((-7.0), 7.0, 10.4, P14_70716, col_70718);
{ double e_70725 = 0.0;
for (; (e_70725 < 3.0); (e_70725 = (e_70725 + 1.0))) {
(void)({ const Value t157816 = P14_70716; ({ const Value t157817[] = {listed({listed({Value(((-3.4) - (e_70725 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_70725 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_70725 * 0.7))), Value((7.0 + (e_70725 * 0.6))), Value(0.0), Value((7.6 + (e_70725 * 0.6)))}), listed({Value((4.7 + (e_70725 * 0.7))), Value((7.0 + (e_70725 * 0.6))), Value((3.4 + (e_70725 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_70725 * 0.7))), Value(0.0)})}), (truthy(e_70725) ? null : ({ const Value t157818 = K_70713; ({ const Value t157819[] = {({ const Value t157820 = K_70713; ({ const Value t157821[] = {({ const Value t157822 = get(K_70713, NM(171), SITE(106007)); ({ const Value t157823[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t157822, NM(267), SITE(106008), t157823, uint32_t(1)); }); }), G.OIL_2346, Value((0.4 * num(get(get(K_70713, NM(171), SITE(106009)), NM(203), SITE(106010)))))}; invoke(t157820, NM(234), SITE(106011), t157821, uint32_t(3)); }); })}; invoke(t157818, NM(233), SITE(106012), t157819, uint32_t(1)); }); })), pale2_70719}; invoke(t157816, NM(481), SITE(106013), t157817, uint32_t(3)); }); });
} }
(void)({ const Value t157824 = P14_70716; ({ const Value t157825[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_70719, Value(1.0)}; invoke(t157824, NM(246), SITE(106014), t157825, uint32_t(3)); }); });
for (Walk t157826(listed({Value((-12.0)), Value(12.0)})); t157826.next();) { Value a2_70726 = t157826.now();
(void)({ Value t157829 = add(get(i_70714, NM(77), SITE(106015)), a2_70726); double t157830 = (num(get(i_70714, NM(108), SITE(106016))) - 0.4); double t157831 = double(i32(num(a2_70726)) & i32(7.0)); Value t157832 = get(T4_70715, NM(240), SITE(106017)); Value t157833 = ({ 0.0; undefined; }); f2606(K_70713, TX(8095), t157829, Value(t157830), Value(8.0), Value(t157831), t157832, t157833, ({ const Value t157827 = P14_70716; ({ const Value t157828[] = {Value(0.0)}; invoke(t157827, NM(241), SITE(106018), t157828, uint32_t(1)); }); })); });
}
if (less(get(get(K_70713, NM(171), SITE(106019)), NM(203), SITE(106020)), Value(0.01), 1)) {
(void)({ const Value t157834[] = {K_70713, P14_70716, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2346, Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t157834, uint32_t(6)); });
}
return undefined;
}
// dhowyard 78152
Value w11488(const Call& c) { Globals& G = *now_; (void)c;     Value K_70817 = c[0]; Value i_70818 = c[1]; Value T4_70819 = c[2]; 
Value P14_70820 = ({ const Value t158153[] = {K_70817, T4_70819, ({ const Value t158154[] = {T4_70819}; call(G.flip_2350, undefined, t158154, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t158153, uint32_t(4)); }); Value wood4_70821 = ({ const Value t158155 = T4_70819; ({ const Value t158156[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t158155, NM(240), SITE(106205), t158156, uint32_t(1)); }); }); Value rib_70822 = ({ const Value t158157 = T4_70819; ({ const Value t158158[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t158157, NM(240), SITE(106206), t158158, uint32_t(1)); }); });
(void)({ const Value t158159 = P14_70820; ({ const Value t158160[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_70821}; invoke(t158159, NM(481), SITE(106207), t158160, uint32_t(2)); }); });
(void)({ const Value t158161 = P14_70820; ({ const Value t158162[] = {({ const Value t158163 = global(NM(154), SITE(106208)); ({ const Value t158164[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11489, "", 2, {}, 2))}; invoke(t158163, NM(100), SITE(106209), t158164, uint32_t(2)); }); }), rib_70822, Value(Jmax(1.2, (0.2 * num(get(T4_70819, NM(235), SITE(106210))))))}; invoke(t158161, NM(246), SITE(106211), t158162, uint32_t(3)); }); });
(void)({ const Value t158165 = P14_70820; ({ const Value t158166[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t158167[] = {K_70817, Value(0.24)}; call(G.shade6_2349, undefined, t158167, uint32_t(2)); }), Value(0.8)}; invoke(t158165, NM(246), SITE(106212), t158166, uint32_t(3)); }); });
(void)({ const Value t158168 = P14_70820; ({ const Value t158169[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t158170 = T4_70819; ({ const Value t158171[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t158170, NM(240), SITE(106213), t158171, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70819, NM(235), SITE(106214))))))}; invoke(t158168, NM(246), SITE(106215), t158169, uint32_t(3)); }); });
(void)({ const Value t158172[] = {K_70817, ({ const Value t158173[] = {K_70817, get(i_70818, NM(106), SITE(106216))}; call(G.day10_2141, undefined, t158173, uint32_t(2)); }), Value(function(w11490, "", 0, {K_70817, i_70818}, 2))}; call(G.show_2143, undefined, t158172, uint32_t(3)); });
(void)({ Value t158174 = add(get(i_70818, NM(77), SITE(106217)), Value(17.0)); Value t158175 = add(get(i_70818, NM(108), SITE(106218)), Value(1.0)); f2606(K_70817, TX(2048), t158174, t158175, Value(11.0), Value(2.0), get(T4_70819, NM(240), SITE(106219)), undefined, undefined); });
(void)({ double t158176 = (num(get(i_70818, NM(77), SITE(106220))) - 15.0); Value t158177 = add(get(i_70818, NM(108), SITE(106221)), Value(1.0)); f2606(K_70817, TX(2048), Value(t158176), t158177, Value(9.0), Value(4.0), get(T4_70819, NM(240), SITE(106222)), undefined, undefined); });
(void)({ const Value t158178 = P14_70820; ({ const Value t158179[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_70822, Value(Jmax(1.4, (0.3 * num(get(T4_70819, NM(235), SITE(106223))))))}; invoke(t158178, NM(246), SITE(106224), t158179, uint32_t(3)); }); });
return undefined;
}
// strand 78686
Value w11559(const Call& c) { Globals& G = *now_; (void)c;     Value X_71256 = c[0]; Value z_71257 = c[1]; Value base10_71258 = c[2]; Value k_71259 = c[3]; Value sd_71260 = c[4]; 
return (less(z_71257, Value(45.0), 0) ? base10_71258 : ({ const Value t159292[] = {base10_71258, Value((1.4 + (0.8 * num(({ const Value t159293[] = {sd_71260, k_71259, X_71256, z_71257}; call(G.roll2_2390, undefined, t159293, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t159294[] = {z_71257, Value(45.0), Value(92.0)}; call(G.ease_223, undefined, t159294, uint32_t(3)); })), 0.6))}; call(G.mix3_221, undefined, t159292, uint32_t(3)); }));
}
// byNorth 78696
Value w11565(const Call& c) { (void)c;     Value a2_71280 = c[0]; Value b_71281 = c[1]; Value t159311 = c[2]; if (t159311.undef()) t159311 = Value(1.0); Value most_71282 = t159311; 
return Value(function(w11566, "", 1, {a2_71280, b_71281, most_71282}, 2));
}
// function 80246
Value w11652(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71460 = c.fn->held_()[0];  Value i_71462 = c[0]; Value X_71463 = c[1]; Value m3_71464 = c[2]; 

if (((!equal(({ const Value t159763[] = {K_71460, X_71463}; call(G.kind2_2423, undefined, t159763, uint32_t(2)); }), TX(1981)) || !truthy(({ const Value t159764[] = {K_71460, X_71463, Value(80.0)}; call(G.isTown_2422, undefined, t159764, uint32_t(3)); }))) || less(f11653(0.0, K_71460, i_71462), Value(0.8), 1))) {
return undefined;
}
Value P14_71466 = ({ const Value t159765[] = {K_71460, ({ const Value t159766 = K_71460; ({ const Value t159767[] = {X_71463, Value(84.0)}; invoke(t159766, NM(296), SITE(107183), t159767, uint32_t(2)); }); }), add(({ const Value t159768 = K_71460; ({ const Value t159769[] = {({ const Value t159770 = get(K_71460, NM(78), SITE(107184)); ({ const Value t159771[] = {X_71463, Value(84.0)}; invoke(t159770, NM(53), SITE(107185), t159771, uint32_t(2)); }); }), Value(84.0)}; invoke(t159768, NM(297), SITE(107186), t159769, uint32_t(2)); }); }), Value(1.0)), m3_71464, ({ const Value t159772 = K_71460; ({ const Value t159773[] = {({ const Value t159774 = K_71460; ({ const Value t159775[] = {get(K_71460, NM(48), SITE(107187)), get(get(K_71460, NM(171), SITE(107188)), NM(274), SITE(107189)), Value(0.15)}; invoke(t159774, NM(234), SITE(107190), t159775, uint32_t(3)); }); }), Value(0.6)}; invoke(t159772, NM(233), SITE(107191), t159773, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t159765, uint32_t(5)); }); double fl_71467 = (4.0 + double(i32((Jpow(num(f11653(1.0, K_71460, i_71462)), 1.6) * 7.0)) | i32(0.0))); double H6_71468 = ((fl_71467 * 3.1) + 1.0); double w_71469 = (4.4 + (1.8 * num(f11653(2.0, K_71460, i_71462)))); Value mat5_71470 = ({ const Value t159776[] = {K_71460}; call(G.near6_2235, undefined, t159776, uint32_t(1)); }); Value wall4_71471 = ({ const Value t159777[] = {({ Value t159778 = G.WASH_2278; element(t159778, double(i32((num(f11653(3.0, K_71460, i_71462)) * 8.0)) | i32(0.0))); })}; call(mat5_71470, undefined, t159777, uint32_t(1)); });
(void)({ const Value t159779 = P14_71466; ({ const Value t159780[] = {Value(0.0), Value(0.0), Value(w_71469), Value(H6_71468), wall4_71471}; invoke(t159779, NM(82), SITE(107192), t159780, uint32_t(5)); }); });
(void)({ const Value t159781 = P14_71466; ({ const Value t159782[] = {Value((-0.1)), Value((H6_71468 - 0.1)), Value((w_71469 + 0.2)), Value(0.5), ({ const Value t159783[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71470, undefined, t159783, uint32_t(1)); })}; invoke(t159781, NM(82), SITE(107193), t159782, uint32_t(5)); }); });
{ double f3_71473 = 3.0;
for (; (f3_71473 < fl_71467); (f3_71473 = (f3_71473 + 1.0))) {
{
double n3_71474 = ((w_71469 > 5.2) ? 3.0 : 2.0); double g_71475 = ((w_71469 - 1.0) / n3_71474);
{ double e_71476 = 0.0;
for (; (e_71476 < n3_71474); (e_71476 = (e_71476 + 1.0))) {
(void)({ const Value t159786 = P14_71466; ({ const Value t159787[] = {Value((0.6 + (e_71476 * g_71475))), Value(((f3_71473 * 3.1) + 0.5)), Value((g_71475 - 0.22)), Value(1.7), ({ const Value t159788[] = {K_71460, ({ const Value t159789[] = {i_71462, Value(({ double t159790 = (f3_71473 * 5.0); (t159790 + e_71476); })), Value(11.0)}; call(G.hash_224, undefined, t159789, uint32_t(3)); })}; call(G.pane3_2237, undefined, t159788, uint32_t(2)); }), Value(false)}; invoke(t159786, NM(82), SITE(107194), t159787, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t159791 = P14_71466; ({ const Value t159792[] = {({ const Value t159793 = global(NM(154), SITE(107195)); ({ const Value t159794[] = {made(SHAPE(11), {Value(Jmax(0.0, (fl_71467 - 3.0)))}), Value(function(w11654, "", 2, {Value(w_71469)}, 2))}; invoke(t159793, NM(100), SITE(107196), t159794, uint32_t(2)); }); }), ({ const Value t159795[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71470, undefined, t159795, uint32_t(1)); }), Value((0.22 * num(m3_71464)))}; invoke(t159791, NM(246), SITE(107197), t159792, uint32_t(3)); }); });
if (less(f11653(4.0, K_71460, i_71462), Value(0.6), 0)) {
{
(void)({ const Value t159796 = P14_71466; ({ const Value t159797[] = {Value((w_71469 * 0.5)), Value((H6_71468 + 0.4)), Value(1.6), Value(1.1), ({ const Value t159798[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71470, undefined, t159798, uint32_t(1)); })}; invoke(t159796, NM(82), SITE(107198), t159797, uint32_t(5)); }); });
}
} else {
(void)({ const Value t159799 = P14_71466; ({ const Value t159800[] = {listed({listed({listed({Value(1.0), Value(H6_71468)}), listed({Value(1.0), Value((H6_71468 + 3.6))})}), listed({listed({Value(0.4), Value((H6_71468 + 3.2))}), listed({Value(1.6), Value((H6_71468 + 3.2))})})}), get(P14_71466, NM(239), SITE(107199)), Value(1.0)}; invoke(t159799, NM(246), SITE(107200), t159800, uint32_t(3)); }); });
}
if (less(f11653(5.0, K_71460, i_71462), Value(0.3), 0)) {
{
(void)({ const Value t159801 = P14_71466; ({ const Value t159802[] = {listed({listed({Value(0.0), Value((H6_71468 + 0.4))}), listed({Value(0.0), Value((H6_71468 + 2.3))}), listed({Value(w_71469), Value((H6_71468 + 2.6))}), listed({Value(w_71469), Value((H6_71468 + 0.4))})}), ({ const Value t159803[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_71470, undefined, t159803, uint32_t(1)); })}; invoke(t159801, NM(245), SITE(107201), t159802, uint32_t(2)); }); });
(void)({ const Value t159804 = P14_71466; ({ const Value t159805[] = {listed({listed({Value((-0.3)), Value((H6_71468 + 2.2))}), listed({Value((-0.3)), Value((H6_71468 + 2.5))}), listed({Value((w_71469 + 0.3)), Value((H6_71468 + 2.9))}), listed({Value((w_71469 + 0.3)), Value((H6_71468 + 2.6))})}), ({ const Value t159806[] = {({ Value t159807 = G.TIN2_2276; element(t159807, double(i32((num(f11653(6.0, K_71460, i_71462)) * 5.0)) | i32(0.0))); })}; call(mat5_71470, undefined, t159806, uint32_t(1)); })}; invoke(t159804, NM(245), SITE(107202), t159805, uint32_t(2)); }); });
}
}
return undefined;
}
// palmetto 81480
Value w11758(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160491[] = {G.palmetto_2491}; call(G.soft4_2494, undefined, t160491, uint32_t(1)); });
}
// padrow 85341
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value K_73878 = c[0]; Value i_73879 = c[1]; Value T4_73880 = c[2]; 
Value P14_73881 = ({ const Value t166745[] = {K_73878, T4_73880}; call(G.P04_2540, undefined, t166745, uint32_t(2)); }); const Value t166746 = T4_73880; needObject(t166746); Value mat5_73882 = get(t166746, NM(240), SITE(111179)); Value m3_73883 = get(t166746, NM(235), SITE(111180)); Value r_73884 = get(t166746, NM(126), SITE(111181)); Value st4_73885 = ({ const Value t166747[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_73882, undefined, t166747, uint32_t(1)); }); Value con_73886 = ({ const Value t166748[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_73882, undefined, t166748, uint32_t(1)); });
for (Walk t166749(listed({Value((-150.0)), Value(60.0)})); t166749.next();) { Value x_73887 = t166749.now();
{
(void)({ const Value t166750 = P14_73881; ({ const Value t166751[] = {listed({listed({Value((num(x_73887) - 70.0)), Value(0.0)}), listed({Value((num(x_73887) - 30.0)), Value(11.0)}), listed({add(x_73887, Value(30.0)), Value(11.0)}), listed({add(x_73887, Value(56.0)), Value(0.0)})}), con_73886}; invoke(t166750, NM(245), SITE(111182), t166751, uint32_t(2)); }); });
(void)({ const Value t166752 = P14_73881; ({ const Value t166753[] = {listed({listed({listed({Value((num(x_73887) - 34.0)), Value(6.0)}), listed({Value((num(x_73887) - 34.0)), Value(150.0)})}), listed({listed({add(x_73887, Value(34.0)), Value(6.0)}), listed({add(x_73887, Value(34.0)), Value(150.0)})}), listed({listed({x_73887, Value((150.0 * 0.6))}), listed({x_73887, Value(11.0)})})}), st4_73885, Value(Jmax(1.1, (1.3 * num(m3_73883))))}; invoke(t166752, NM(246), SITE(111183), t166753, uint32_t(3)); }); });
(void)({ const Value t166754 = P14_73881; ({ const Value t166755[] = {listed({listed({listed({Value((num(x_73887) - 34.0)), Value(150.0)}), listed({x_73887, Value((160.0 * 0.75))}), listed({add(x_73887, Value(34.0)), Value(150.0)})})}), st4_73885, Value(0.7)}; invoke(t166754, NM(246), SITE(111184), t166755, uint32_t(3)); }); });
(void)({ const Value t166756 = P14_73881; ({ const Value t166757[] = {({ Arr* t166758 = array(3); t166758->push(listed({listed({Value((num(x_73887) - 12.0)), Value(11.0)}), listed({Value((num(x_73887) - 12.0)), Value(92.0)})})); t166758->push(listed({listed({Value((num(x_73887) - 4.0)), Value(11.0)}), listed({Value((num(x_73887) - 4.0)), Value(92.0)})})); spread(t166758, ({ const Value t166759 = global(NM(154), SITE(111185)); ({ const Value t166760[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12045, "", 2, {x_73887}, 2))}; invoke(t166759, NM(100), SITE(111186), t166760, uint32_t(2)); }); })); Value{t166758}; }), st4_73885, Value(Jmax(1.0, (0.9 * num(m3_73883))))}; invoke(t166756, NM(246), SITE(111187), t166757, uint32_t(3)); }); });
if (({ bool t166761 = less(x_73887, Value(0.0), 0); (t166761 == !!truthy(double(i32(num(get(i_73879, NM(106), SITE(111188)))) & i32(1.0)))); })) {
{
(void)({ const Value t166762 = P14_73881; ({ const Value t166763[] = {listed({listed({add(x_73887, Value(1.0)), Value(12.0)}), listed({add(x_73887, Value(1.0)), Value(66.0)}), listed({add(x_73887, Value(3.0)), Value(74.0)}), listed({add(x_73887, Value(5.0)), Value(66.0)}), listed({add(x_73887, Value(5.0)), Value(12.0)})}), ({ const Value t166764[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73882, undefined, t166764, uint32_t(1)); })}; invoke(t166762, NM(245), SITE(111189), t166763, uint32_t(2)); }); });
(void)({ const Value t166765 = P14_73881; ({ const Value t166766[] = {add(x_73887, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t166767[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_73882, undefined, t166767, uint32_t(1)); }), Value(false)}; invoke(t166765, NM(82), SITE(111190), t166766, uint32_t(6)); }); });
}
}
(void)({ const Value t166768 = P14_73881; ({ const Value t166769[] = {listed({listed({listed({add(x_73887, Value(62.0)), Value(0.0)}), listed({add(x_73887, Value(62.0)), Value(74.0)})}), listed({listed({add(x_73887, Value(74.0)), Value(0.0)}), listed({add(x_73887, Value(74.0)), Value(74.0)})})}), st4_73885, Value(Jmax(1.0, num(m3_73883)))}; invoke(t166768, NM(246), SITE(111191), t166769, uint32_t(3)); }); });
(void)({ const Value t166770 = P14_73881; ({ const Value t166771[] = {listed({listed({add(x_73887, Value(56.0)), Value(76.0)}), listed({add(x_73887, Value(58.0)), Value(92.0), add(x_73887, Value(68.0)), Value(92.0)}), listed({add(x_73887, Value(78.0)), Value(92.0), add(x_73887, Value(80.0)), Value(76.0)}), listed({add(x_73887, Value(68.0)), Value(70.0), add(x_73887, Value(56.0)), Value(76.0)})}), ({ const Value t166772[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_73882, undefined, t166772, uint32_t(1)); })}; invoke(t166770, NM(481), SITE(111192), t166771, uint32_t(2)); }); });
if (less(get(get(K_73878, NM(171), SITE(111193)), NM(203), SITE(111194)), Value(0.01), 1)) {
(void)({ const Value t166773[] = {K_73878, ({ const Value t166774 = P14_73881; ({ const Value t166775[] = {x_73887}; invoke(t166774, NM(83), SITE(111195), t166775, uint32_t(1)); }); }), ({ const Value t166776 = P14_73881; ({ const Value t166777[] = {Value(40.0)}; invoke(t166776, NM(241), SITE(111196), t166777, uint32_t(1)); }); }), Value((70.0 * num(m3_73883))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_73878, NM(171), SITE(111197)), NM(203), SITE(111198)))))}; call(G.glow2_2239, undefined, t166773, uint32_t(6)); });
}
(void)({ const Value t166778[] = {K_73878, P14_73881, listed({listed({Value((num(x_73887) - 34.0)), Value(150.0)}), listed({add(x_73887, Value(34.0)), Value(150.0)}), listed({add(x_73887, Value(68.0)), Value(92.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166778, uint32_t(4)); });
}
}
return undefined;
}
// function 85936
Value w12111(const Call& c) { Globals& G = *now_; (void)c;   const Value X_74282 = c.fn->held_()[0]; const Value w_74283 = c.fn->held_()[1];  Value q2_74284 = c[0]; 
return ({ const Value t167910 = ({ const bool t167907 = equal(get(q2_74284, NM(56), SITE(111844)), TX(172)); !t167907 ? Value(t167907) : ({ Value t167906 = G.ROOM8_2600; element(t167906, get(q2_74284, NM(85), SITE(111845))); }); }); !truthy(t167910) ? t167910 : Value(({ double t167909 = std::fabs((num(X_74282) - num(get(q2_74284, NM(77), SITE(111846))))); less(Value(t167909), add(({ Value t167908 = G.ROOM8_2600; element(t167908, get(q2_74284, NM(85), SITE(111847))); }), w_74283), 0); })); });
}
// snow 86253
Value w12150(const Call& c) { (void)c;      
return Value(9000.0);
}
// species 86456
Value w12160(const Call& c) { (void)c;     Value r_74438 = c[0]; 
return (less(r_74438, Value(0.4), 0) ? listed({TX(2050), Value(9.0), Value(15.0)}) : (less(r_74438, Value(0.62), 0) ? listed({TX(8393), Value(13.0), Value(22.0)}) : (less(r_74438, Value(0.9), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(8389), Value(1.0), Value(2.0)}))));
}
// species 86613
Value w12169(const Call& c) { (void)c;     Value r_74447 = c[0]; 
return (less(r_74447, Value(0.5), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74447, Value(0.8), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(10.0)})));
}
// species 86863
Value w12186(const Call& c) { (void)c;     Value r_74464 = c[0]; 
return (less(r_74464, Value(0.34), 0) ? listed({TX(2050), Value(11.0), Value(19.0)}) : (less(r_74464, Value(0.62), 0) ? listed({TX(2059), Value(8.0), Value(16.0)}) : (less(r_74464, Value(0.84), 0) ? listed({TX(8393), Value(16.0), Value(26.0)}) : listed({TX(8359), Value(13.0), Value(22.0)}))));
}
// landmark 88752
Value w12386(const Call& c) { Globals& G = *now_; (void)c;     Value sq_75376 = c[0]; Value seed2_75377 = c[1]; Value i_75378 = c[2]; 
double b_75379 = std::floor((num(i_75378) / 40.0)); double k_75380 = (num(i_75378) - (b_75379 * 40.0));
return ({ const Value t170132 = G.ONCE_2729; ({ const Value t170133[] = {Value(function(w12387, "", 2, {sq_75376, Value(k_75380), seed2_75377, Value(b_75379)}, 2))}; invoke(t170132, NM(355), SITE(113132), t170133, uint32_t(1)); }); });
}
// half5 88903
double f12411(Value z_75448, Value d_75446) { 
return std::sqrt(Jmax(0.0, ({ double t170210 = ({ Value t170209 = get(d_75446, NM(90), SITE(113187)); (num(t170209) * num(get(d_75446, NM(90), SITE(113188)))); }); (t170210 - Jpow((num(z_75448) - num(get(d_75446, NM(1619), SITE(113189)))), 2.0)); })));
}
// start 90798
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value w_75587 = c[0]; Value kind3_75588 = c[1]; Value n3_75589 = c[2]; Value view10_75590 = c[3]; 
Value m3_75591 = ({ const Value t170453 = G.kept6_2799; ({ const Value t170454[] = {w_75587}; invoke(t170453, NM(176), SITE(113383), t170454, uint32_t(1)); }); });
if (!truthy(m3_75591)) {
(void)({ const Value t170455 = G.kept6_2799; ({ const Value t170456[] = {w_75587, (m3_75591 = Value(object()))}; invoke(t170455, NM(179), SITE(113384), t170456, uint32_t(2)); }); });
}
Value q2_75592 = element(m3_75591, kind3_75588);
if ((!truthy(q2_75592) || !equal(get(q2_75592, NM(115), SITE(113385)), n3_75589))) {
(void)({ Value t170458 = m3_75591; ({ const Value t170457 = made(SHAPE(380), {n3_75589, view10_75590}); put(t170458, kind3_75588, t170457); t170457; }); });
}
return get(element(m3_75591, kind3_75588), NM(322), SITE(113386));
}
// bright2 92203
Value w12553(const Call& c) { (void)c;     Value L3_76023 = c[0]; Value k_76024 = c[1]; 
return (less(get(L3_76023, NM(203), SITE(114052)), k_76024, 3) ? L3_76023 : ({ const Value t171634 = global(NM(50), SITE(114050)); ({ const Value t171635[] = {L3_76023, made(SHAPE(1879), {made(SHAPE(1880), {k_76024})})}; invoke(t171634, NM(1485), SITE(114051), t171635, uint32_t(2)); }); }));
}
// samples 93474
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_76617 = c[0]; Value q2_76618 = c[1]; Value T4_76619 = c[2]; 
Value P14_76620 = ({ const Value t173261[] = {K_76617, T4_76619}; call(G.small8_2898, undefined, t173261, uint32_t(2)); }); Value f3_76621 = get(T4_76619, NM(161), SITE(115014));
(void)({ const Value t173262 = T4_76619; ({ const Value t173263[] = {get(T4_76619, NM(7), SITE(115015)), get(T4_76619, NM(8), SITE(115016)), Value(1.0)}; invoke(t173262, NM(315), SITE(115017), t173263, uint32_t(3)); }); });
(void)({ const Value t173264 = P14_76620; ({ const Value t173265[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t173266[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_76621, undefined, t173266, uint32_t(1)); })}; invoke(t173264, NM(82), SITE(115018), t173265, uint32_t(5)); }); });
(void)({ const Value t173267 = P14_76620; ({ const Value t173268[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t173267, NM(246), SITE(115019), t173268, uint32_t(1)); }); });
(void)({ const Value t173269 = P14_76620; ({ const Value t173270[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t173271[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_76621, undefined, t173271, uint32_t(1)); })}; invoke(t173269, NM(481), SITE(115020), t173270, uint32_t(2)); }); });
(void)({ const Value t173272[] = {K_76617, get(q2_76618, NM(77), SITE(115021)), get(q2_76618, NM(108), SITE(115022)), made(SHAPE(1891), {Value(1.0), TX(625), Value((-0.24)), ({ Value t173273 = G.HUE2_2906; element(t173273, double(i32(num(get(q2_76618, NM(110), SITE(115023)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t173272, uint32_t(4)); });
if (less(({ const Value t173274 = q2_76618; ({ const Value t173275[] = {Value(2.0)}; invoke(t173274, NM(126), SITE(115024), t173275, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t173276[] = {K_76617, add(get(q2_76618, NM(77), SITE(115025)), Value(5.0)), get(q2_76618, NM(108), SITE(115026)), made(SHAPE(1284), {Value((-1.0)), TX(959)})}; call(G.who_2907, undefined, t173276, uint32_t(4)); });
}
return undefined;
}
// function 93966
Value w12703(const Call& c) { Globals& G = *now_; (void)c;   const Value g_76781 = c.fn->held_()[0]; const Value w_76782 = c.fn->held_()[1];  Value d_76783 = c[0]; 
return ({ const Value t173545[] = {g_76781, w_76782, Value(({ Value t173548 = ({ const Value t173546[] = {d_76783, Value(312.0), Value(350.0)}; call(G.ease_223, undefined, t173546, uint32_t(3)); }); Jmax(num(t173548), (1.0 - num(({ const Value t173547[] = {d_76783, Value(78.0), Value(116.0)}; call(G.ease_223, undefined, t173547, uint32_t(3)); })))); }))}; call(G.rgb7_2957, undefined, t173545, uint32_t(3)); });
}
// plate3 94043
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value K_76832 = c[0]; Value P14_76833 = c[1]; Value a2_76834 = c[2]; Value b_76835 = c[3]; Value w_76836 = c[4]; Value h4_76837 = c[5]; Value t_76838 = c[6]; Value q2_76839 = c[7]; Value t173660 = c[8]; if (t173660.undef()) t173660 = Value(object()); Value o_76840 = t173660; 
Value ink_76841 = ({ const Value t173663 = get(o_76840, NM(239), SITE(115222)); truthy(t173663) ? t173663 : (less(({ Value t173662 = ({ Value t173661 = element(q2_76839, 0.0); add(t173661, element(q2_76839, 1.0)); }); add(t173662, element(q2_76839, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_76842 = ({ const Value t173664 = get(o_76840, NM(101), SITE(115223)); !t173664.none() ? t173664 : Value(1.0); });
if (!equal(get(o_76840, NM(1182), SITE(115224)), Value(0.0))) {
(void)({ const Value t173665[] = {K_76832, P14_76833, a2_76834, b_76835, w_76836, h4_76837, q2_76839, Value(((num(({ const Value t173666 = get(o_76840, NM(1182), SITE(115225)); !t173666.none() ? t173666 : Value(1.0); })) * 0.5) * num(on13_76842)))}; call(G.halo4_2967, undefined, t173665, uint32_t(8)); });
}
(void)({ const Value t173667[] = {Value(function(w12712, "", 0, {P14_76833, a2_76834, b_76835, w_76836, h4_76837, K_76832, q2_76839, on13_76842, o_76840}, 2))}; call(G.plain_438, undefined, t173667, uint32_t(1)); });
if (!truthy(t_76838)) {
return undefined;
}
Value col_76843 = ({ const Value t173668 = K_76832; ({ const Value t173669[] = {({ const Value t173670 = K_76832; ({ const Value t173671[] = {({ const Value t173672 = get(K_76832, NM(171), SITE(115226)); ({ const Value t173673[] = {ink_76841}; invoke(t173672, NM(267), SITE(115227), t173673, uint32_t(1)); }); }), ink_76841, Value((num(({ const Value t173674[] = {K_76832}; call(G.eve3_2962, undefined, t173674, uint32_t(1)); })) * num(on13_76842)))}; invoke(t173670, NM(234), SITE(115228), t173671, uint32_t(3)); }); }), Value(0.97)}; invoke(t173668, NM(233), SITE(115229), t173669, uint32_t(2)); }); });
if (truthy(get(o_76840, NM(761), SITE(115230)))) {
{
Value n3_76844 = lengthOf(({ Arr* t173675 = array(1); spread(t173675, t_76838); Value{t173675}; }), SITE(115231)); double e_76845 = ({ double t173676 = (num(w_76836) * 0.82); Jmin(t173676, ((num(h4_76837) / num(n3_76844)) / 1.1)); });
(void)({ const Value t173677[] = {K_76832, P14_76833, t_76838, add(a2_76834, Value((num(w_76836) / 2.0))), Value(({ Value t173678 = add(b_76835, h4_76837); (num(t173678) - ((num(h4_76837) - ((num(n3_76844) * e_76845) * 1.08)) / 2.0)); })), Value(e_76845), col_76843, get(o_76840, NM(4), SITE(115232))}; call(G.down2_2961, undefined, t173677, uint32_t(8)); });
}
} else {
{
Value n3_76846 = ({ const Value t173680 = ({ Arr* t173679 = array(1); spread(t173679, t_76838); Value{t173679}; }); ({ const Value t173681[] = {Value(function(w12713, "", 2, {}, 2)), Value(0.0)}; invoke(t173680, NM(498), SITE(115233), t173681, uint32_t(2)); }); }); double e_76847 = ({ double t173682 = (num(h4_76837) * 0.74); Jmin(t173682, ((num(w_76836) * 0.92) / num(n3_76846))); });
(void)({ const Value t173683 = P14_76833; ({ const Value t173684[] = {t_76838, add(a2_76834, Value((num(w_76836) / 2.0))), Value((num(add(b_76835, Value((num(h4_76837) / 2.0)))) - (e_76847 * 0.36))), Value(e_76847), col_76843, TX(11), ({ const Value t173685 = get(o_76840, NM(4), SITE(115234)); truthy(t173685) ? t173685 : Value(700.0); })}; invoke(t173683, NM(37), SITE(115235), t173684, uint32_t(7)); }); });
}
}
return undefined;
}
// curtain 94159
Value w12728(const Call& c) { Globals& G = *now_; (void)c;     Value K_76973 = c[0]; Value P14_76974 = c[1]; Value a2_76975 = c[2]; Value y_76976 = c[3]; Value w_76977 = c[4]; Value h4_76978 = c[5]; Value q2_76979 = c[6]; Value t_76980 = c[7]; 
Value f3_76981 = ({ const Value t173922[] = {K_76973}; call(G.near6_2235, undefined, t173922, uint32_t(1)); }); double n3_76982 = Jmax(2.0, Jround((num(w_76977) / 0.5)));
(void)({ const Value t173923 = P14_76974; ({ const Value t173924[] = {listed({listed({listed({Value((num(a2_76975) - 0.1)), y_76976}), listed({add(add(a2_76975, w_76977), Value(0.1)), y_76976})})}), ({ const Value t173925[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_76981, undefined, t173925, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_76974, NM(235), SITE(115351))))))}; invoke(t173923, NM(246), SITE(115352), t173924, uint32_t(3)); }); });
{ double i_76985 = 0.0;
for (; (i_76985 < n3_76982); (i_76985 = (i_76985 + 1.0))) {
(void)({ const Value t173927 = P14_76974; ({ const Value t173928[] = {listed({listed({add(add(a2_76975, Value(((num(w_76977) * i_76985) / n3_76982))), Value(0.02)), y_76976}), listed({Value((num(add(a2_76975, Value(((num(w_76977) * (i_76985 + 1.0)) / n3_76982)))) - 0.02)), y_76976}), listed({Value(({ double t173929 = (num(add(a2_76975, Value(((num(w_76977) * (i_76985 + 1.0)) / n3_76982)))) - 0.03); (t173929 + f12729(i_76985, K_76973, a2_76975)); })), Value((num(y_76976) - num(h4_76978)))}), listed({({ Value t173930 = add(add(a2_76975, Value(((num(w_76977) * i_76985) / n3_76982))), Value(0.03)); add(t173930, Value(f12729(i_76985, K_76973, a2_76975))); }), Value((num(y_76976) - num(h4_76978)))})}), ({ const Value t173931[] = {q2_76979}; call(f3_76981, undefined, t173931, uint32_t(1)); }), Value(false)}; invoke(t173927, NM(245), SITE(115353), t173928, uint32_t(3)); }); });
} }
if (truthy(({ const Value t173932 = t_76980; !truthy(t173932) ? t173932 : Value(((num(h4_76978) * num(get(P14_76974, NM(235), SITE(115354)))) > 5.0)); }))) {
(void)({ const Value t173933 = P14_76974; ({ const Value t173934[] = {t_76980, add(a2_76975, Value((num(w_76977) / 2.0))), Value((num(y_76976) - (num(h4_76978) * 0.82))), Value(({ double t173937 = (num(h4_76978) * 0.72); Jmin(t173937, ({ double t173936 = (num(w_76977) * 0.9); (t173936 / num(lengthOf(({ Arr* t173935 = array(1); spread(t173935, t_76980); Value{t173935}; }), SITE(115355)))); })); })), ({ const Value t173938 = K_76973; ({ const Value t173939[] = {({ const Value t173940 = get(K_76973, NM(171), SITE(115356)); ({ const Value t173941[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t173940, NM(267), SITE(115357), t173941, uint32_t(1)); }); })}; invoke(t173938, NM(233), SITE(115358), t173939, uint32_t(1)); }); })}; invoke(t173933, NM(37), SITE(115359), t173934, uint32_t(5)); }); });
}
return undefined;
}
// W8 94927
Value f12785(double a2_77329, double b_77330, Value K_77307) { Globals& G = *now_; 
return ({ const Value t174513[] = {K_77307, Value(a2_77329), Value(b_77330)}; call(G.windows2_2963, undefined, t174513, uint32_t(3)); });
}
// lantern 96032
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value K_77442 = c[0]; Value P14_77443 = c[1]; Value x_77444 = c[2]; Value t174634 = c[3]; if (t174634.undef()) t174634 = Value(1.9); Value h4_77445 = t174634; Value t174635 = c[4]; if (t174635.undef()) t174635 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_77446 = t174635; 
Value f3_77447 = ({ const Value t174637 = ({ const Value t174636[] = {K_77442}; call(G.near6_2235, undefined, t174636, uint32_t(1)); }); ({ const Value t174638[] = {q2_77446}; call(t174637, undefined, t174638, uint32_t(1)); }); }); double k_77448 = (num(h4_77445) / 1.9); Value n3_77449 = ({ const Value t174639[] = {K_77442}; call(G.eve3_2962, undefined, t174639, uint32_t(1)); });
(void)({ const Value t174640 = P14_77443; ({ const Value t174641[] = {Value((num(x_77444) - (0.34 * k_77448))), Value(0.0), Value((0.68 * k_77448)), Value((0.2 * k_77448)), f3_77447}; invoke(t174640, NM(82), SITE(115657), t174641, uint32_t(5)); }); });
(void)({ const Value t174642 = P14_77443; ({ const Value t174643[] = {Value((num(x_77444) - (0.11 * k_77448))), Value((0.2 * k_77448)), Value((0.22 * k_77448)), Value((0.8 * k_77448)), f3_77447}; invoke(t174642, NM(82), SITE(115658), t174643, uint32_t(5)); }); });
(void)({ const Value t174644 = P14_77443; ({ const Value t174645[] = {Value((num(x_77444) - (0.28 * k_77448))), Value((1.0 * k_77448)), Value((0.56 * k_77448)), Value((0.14 * k_77448)), f3_77447}; invoke(t174644, NM(82), SITE(115659), t174645, uint32_t(5)); }); });
(void)({ const Value t174646 = P14_77443; ({ const Value t174647[] = {Value((num(x_77444) - (0.2 * k_77448))), Value((1.14 * k_77448)), Value((0.4 * k_77448)), Value((0.34 * k_77448)), ({ const Value t174648 = K_77442; ({ const Value t174649[] = {({ const Value t174650 = K_77442; ({ const Value t174651[] = {({ const Value t174652 = get(K_77442, NM(171), SITE(115660)); ({ const Value t174653[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t174652, NM(267), SITE(115661), t174653, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_77449}; invoke(t174650, NM(234), SITE(115662), t174651, uint32_t(3)); }); })}; invoke(t174648, NM(233), SITE(115663), t174649, uint32_t(1)); }); })}; invoke(t174646, NM(82), SITE(115664), t174647, uint32_t(5)); }); });
(void)({ const Value t174654 = P14_77443; ({ const Value t174655[] = {listed({listed({Value((num(x_77444) - (0.46 * k_77448))), Value((1.5 * k_77448))}), listed({Value((num(x_77444) - (0.34 * k_77448))), Value((1.5 * k_77448))}), listed({Value((num(x_77444) - (0.08 * k_77448))), Value((1.74 * k_77448))}), listed({x_77444, Value((1.94 * k_77448))}), listed({add(x_77444, Value((0.08 * k_77448))), Value((1.74 * k_77448))}), listed({add(x_77444, Value((0.34 * k_77448))), Value((1.5 * k_77448))}), listed({add(x_77444, Value((0.46 * k_77448))), Value((1.5 * k_77448))}), listed({add(x_77444, Value((0.42 * k_77448))), Value((1.44 * k_77448))}), listed({Value((num(x_77444) - (0.42 * k_77448))), Value((1.44 * k_77448))})}), f3_77447}; invoke(t174654, NM(245), SITE(115665), t174655, uint32_t(2)); }); });
if (less(n3_77449, Value(0.04), 1)) {
(void)({ const Value t174656[] = {K_77442, ({ const Value t174657 = P14_77443; ({ const Value t174658[] = {x_77444}; invoke(t174657, NM(83), SITE(115666), t174658, uint32_t(1)); }); }), ({ const Value t174659 = P14_77443; ({ const Value t174660[] = {Value((1.3 * k_77448))}; invoke(t174659, NM(241), SITE(115667), t174660, uint32_t(1)); }); }), Value((1.6 * num(get(P14_77443, NM(235), SITE(115668))))), G.WARM22_2943, Value((0.4 * num(n3_77449)))}; call(G.glow2_2239, undefined, t174656, uint32_t(6)); });
}
return undefined;
}
// squiddry 98931
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value K_78935 = c[0]; Value q2_78936 = c[1]; Value T4_78937 = c[2]; 
Value P14_78938 = ({ const Value t178875[] = {K_78935, T4_78937}; call(G.at7_3108, undefined, t178875, uint32_t(2)); }); Value f3_78939 = ({ const Value t178876[] = {K_78935}; call(G.near6_2235, undefined, t178876, uint32_t(1)); });
for (Walk t178877(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t178877.next();) { Value a2_78940 = t178877.now();
(void)({ const Value t178878 = P14_78938; ({ const Value t178879[] = {listed({listed({listed({a2_78940, Value(0.0)}), listed({a2_78940, Value(1.9)})})}), ({ const Value t178880[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78939, undefined, t178880, uint32_t(1)); }), Value(1.4)}; invoke(t178878, NM(246), SITE(117981), t178879, uint32_t(3)); }); });
}
(void)({ const Value t178881 = P14_78938; ({ const Value t178882[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_78937, NM(239), SITE(117982)), Value(0.8)}; invoke(t178881, NM(246), SITE(117983), t178882, uint32_t(3)); }); });
{ double e_78941 = 0.0;
for (; (e_78941 < 26.0); (e_78941 = (e_78941 + 1.0))) {
{
double a2_78942 = ((-2.9) + (Jmod(e_78941, 13.0) * 0.47)); double y_78943 = ((e_78941 < 13.0) ? 1.8 : 1.1); double sw_78944 = (0.05 * std::sin(({ double t178884 = (num(get(K_78935, NM(123), SITE(117984))) * 2.2); (t178884 + e_78941); })));
(void)({ const Value t178885 = P14_78938; ({ const Value t178886[] = {listed({listed({Value((a2_78942 - 0.1)), Value(y_78943)}), listed({Value((a2_78942 + 0.1)), Value(y_78943)}), listed({Value(((a2_78942 + 0.16) + sw_78944)), Value((y_78943 - 0.14))}), listed({Value(((a2_78942 + 0.07) + sw_78944)), Value((y_78943 - 0.42))}), listed({Value(((a2_78942 - 0.05) + sw_78944)), Value((y_78943 - 0.42))}), listed({Value(((a2_78942 - 0.14) + sw_78944)), Value((y_78943 - 0.14))})}), ({ const Value t178887[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_78939, undefined, t178887, uint32_t(1)); }), Value(false)}; invoke(t178885, NM(245), SITE(117985), t178886, uint32_t(3)); }); });
}
} }
return undefined;
}
// atanh 100468
Value w13152(const Call& c) { (void)c;     Value x_79464 = c[0]; 
return Value((0.5 * std::log(({ Value t179991 = add(Value(1.0), x_79464); (num(t179991) / (1.0 - num(x_79464))); }))));
}
// function 101597
Value w13249(const Call& c) { (void)c;      
return Value(0.0);
}
// perch 103383
Value w13351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80613 = c[0]; Value w_80614 = c[1]; Value d_80615 = c[2]; Value rows3_80616 = c[3]; 
(void)({ const Value t181902 = self; ({ const Value t181903[] = {add(X_80613, Value((num(w_80614) / 2.0))), d_80615}; invoke(t181902, NM(53), SITE(119741), t181903, uint32_t(2)); }); });
Value bam_80617 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_80618 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_80621 = 0.0;
for (; less(Value(r_80621), rows3_80616, 0); (r_80621 = (r_80621 + 1.0))) {
{
double y2_80622 = (0.5 + (r_80621 * 0.44)); Value e2_80623 = add(d_80615, Value((r_80621 * 0.85)));
double n3_80624 = std::ceil((num(w_80614) / 2.4));
{ double i_80625 = 0.0;
for (; (i_80625 <= n3_80624); (i_80625 = (i_80625 + 1.0))) {
{
Value q2_80626 = add(X_80613, Value(((i_80625 * num(w_80614)) / n3_80624)));
if ((r_80621 < 2.0)) {
{ double j_80627 = 0.0;
for (; (j_80627 < Jround((y2_80622 / 0.11))); (j_80627 = (j_80627 + 1.0))) {
(void)({ const Value t181907 = self; ({ const Value t181908[] = {Value(({ double t181909 = (num(q2_80626) - 0.14); (t181909 + (0.02 * double(i32(j_80627) & i32(1.0)))); })), ({ Value t181910 = add(q2_80626, Value(0.14)); add(t181910, Value((0.02 * double(i32(j_80627) & i32(1.0))))); }), Value((j_80627 * 0.11)), Value(((j_80627 * 0.11) + 0.1)), add(e2_80623, Value(0.02)), ({ const Value t181911[] = {brick2_80618, Value((0.84 + (0.3 * num(({ const Value t181912 = self; invoke(t181912, NM(126), SITE(119742), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181911, uint32_t(2)); })}; invoke(t181907, NM(341), SITE(119743), t181908, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t181913 = self; ({ const Value t181914[] = {q2_80626, add(e2_80623, Value(0.1)), Value(0.0), Value((y2_80622 + 0.5)), Value(0.09), ({ const Value t181915[] = {bam_80617, Value((0.9 + (0.2 * num(({ const Value t181916 = self; invoke(t181916, NM(126), SITE(119744), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181915, uint32_t(2)); })}; invoke(t181913, NM(460), SITE(119745), t181914, uint32_t(6)); }); });
}
}
} }
{ double i_80628 = 0.0;
for (; (i_80628 < 3.0); (i_80628 = (i_80628 + 1.0))) {
{
Value a2_80629 = add(X_80613, Value(((num(w_80614) * i_80628) / 3.0))); Value b_80630 = ({ Value t181919 = add(X_80613, Value(((num(w_80614) * (i_80628 + 1.0)) / 3.0))); add(t181919, Value((0.25 * num(({ const Value t181918 = self; invoke(t181918, NM(126), SITE(119746), nullptr, uint32_t(0)); }))))); }); double g_80631 = (0.03 * (num(({ const Value t181920 = self; invoke(t181920, NM(126), SITE(119747), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t181921 = self; ({ const Value t181922[] = {listed({listed({a2_80629, Value((y2_80622 - 0.07)), e2_80623}), listed({b_80630, Value(((y2_80622 - 0.07) + g_80631)), e2_80623}), listed({b_80630, Value((y2_80622 + g_80631)), e2_80623}), listed({a2_80629, Value(y2_80622), e2_80623})}), ({ const Value t181923[] = {get(G.C2_3305, NM(618), SITE(119748)), Value((0.86 + (0.4 * num(({ const Value t181924 = self; invoke(t181924, NM(126), SITE(119749), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181923, uint32_t(2)); })}; invoke(t181921, NM(641), SITE(119750), t181922, uint32_t(2)); }); });
(void)({ const Value t181925 = self; ({ const Value t181926[] = {a2_80629, b_80630, e2_80623, add(e2_80623, Value(0.36)), Value(y2_80622), Value(y2_80622), ({ const Value t181927[] = {get(G.C2_3305, NM(618), SITE(119751)), Value((1.0 + (0.3 * num(({ const Value t181928 = self; invoke(t181928, NM(126), SITE(119752), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181927, uint32_t(2)); })}; invoke(t181925, NM(418), SITE(119753), t181926, uint32_t(7)); }); });
}
} }
(void)({ const Value t181929 = self; ({ const Value t181930[] = {add(X_80613, Value(0.2)), Value((num(add(X_80613, w_80614)) - 0.2)), add(e2_80623, Value(0.16)), Value(y2_80622)}; invoke(t181929, NM(3100), SITE(119754), t181930, uint32_t(4)); }); });
}
} }
double y_80619 = (0.5 + (num(rows3_80616) * 0.44)); Value e_80620 = add(d_80615, Value((num(rows3_80616) * 0.85)));
if (less(rows3_80616, Value(2.0), 1)) {
{
{ double i_80632 = 0.0;
for (; (i_80632 <= 3.0); (i_80632 = (i_80632 + 1.0))) {
(void)({ const Value t181932 = self; ({ const Value t181933[] = {add(X_80613, Value(((num(w_80614) * i_80632) / 3.0))), e_80620, Value(0.0), Value((y_80619 + 1.1)), Value(0.09), bam_80617}; invoke(t181932, NM(460), SITE(119755), t181933, uint32_t(6)); }); });
} }
(void)({ const Value t181934 = self; ({ const Value t181935[] = {X_80613, Value((y_80619 + 0.5)), e_80620, add(X_80613, w_80614), Value((y_80619 + 0.62)), e_80620, Value(0.07), bam_80617}; invoke(t181934, NM(573), SITE(119756), t181935, uint32_t(8)); }); });
(void)({ const Value t181936 = self; ({ const Value t181937[] = {X_80613, Value(0.4), e_80620, add(X_80613, Value((num(w_80614) * 0.33))), Value(y_80619), e_80620, Value(0.07), bam_80617}; invoke(t181936, NM(573), SITE(119757), t181937, uint32_t(8)); }); });
(void)({ const Value t181938 = self; ({ const Value t181939[] = {add(X_80613, Value((num(w_80614) * 0.66))), Value(y_80619), e_80620, add(X_80613, w_80614), Value(0.4), e_80620, Value(0.07), bam_80617}; invoke(t181938, NM(573), SITE(119758), t181939, uint32_t(8)); }); });
}
}
return undefined;
}
// function 103579
Value w13376(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80748 = c.fn->held_()[0];  Value X_80791 = c[0]; Value i_80792 = c[1]; Value h4_80793 = c[2]; 
double rows3_80794 = (less(({ const Value t182204[] = {Value(9.0)}; call(h4_80793, undefined, t182204, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t182203[] = {Value(9.0)}; call(h4_80793, undefined, t182203, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_80795 = 0.0;
for (; (y_80795 < rows3_80794); (y_80795 = (y_80795 + 1.0))) {
{
double e_80796 = (truthy(double(i32(y_80795) & i32(1.0))) ? 0.5 : 0.0); Value c2_80797 = ({ const Value t182206[] = {get(G.C2_3305, NM(3101), SITE(119875)), Value((0.82 + (0.3 * num(({ const Value t182207[] = {Value(y_80795)}; call(h4_80793, undefined, t182207, uint32_t(1)); })))))}; call(G.dim6_3304, undefined, t182206, uint32_t(2)); }); double k_80798 = (0.12 * (num(({ const Value t182208[] = {Value(y_80795), Value(1.0)}; call(h4_80793, undefined, t182208, uint32_t(2)); })) - 0.5));
(void)({ Value t182209 = add(X_80791, Value(e_80796)); Value t182210 = add(add(X_80791, Value(e_80796)), Value(1.05)); double t182211 = (y_80795 * 0.45); double t182212 = ((y_80795 * 0.45) + 0.43); f13372(t182209, t182210, (0.06 + k_80798), (0.54 + k_80798), t182211, t182212, c2_80797, Value((y_80795 == (rows3_80794 - 1.0))), K_80748); });
for (Walk t182213(listed({Value(0.12), Value(0.3)})); t182213.next();) { Value q2_80799 = t182213.now();
(void)({ const Value t182214 = K_80748; ({ const Value t182215[] = {add(X_80791, Value(e_80796)), add(add(X_80791, Value(e_80796)), Value(1.05)), add(Value((y_80795 * 0.45)), q2_80799), add(add(Value((y_80795 * 0.45)), q2_80799), Value(0.025)), Value((0.045 + k_80798)), ({ const Value t182216[] = {c2_80797, Value(0.66)}; call(G.dim6_3304, undefined, t182216, uint32_t(2)); })}; invoke(t182214, NM(341), SITE(119876), t182215, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 103595
Value w13380(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80752 = c.fn->held_()[0]; const Value K_80748 = c.fn->held_()[1]; const Value B12_80810 = c.fn->held_()[2]; const Value g_80751 = c.fn->held_()[3];  Value X_80811 = c[0]; Value i_80812 = c[1]; Value h4_80813 = c[2]; 
Value c2_80814 = ({ Value t182232 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3305, NM(2253), SITE(119882)), lime_80752, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t182232, double(i32((num(call(h4_80813, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_80815 = less(({ const Value t182233[] = {Value(4.0)}; call(h4_80813, undefined, t182233, uint32_t(1)); }), Value(0.14), 0); double k_80816 = (0.2 * num(({ const Value t182234[] = {Value(5.0)}; call(h4_80813, undefined, t182234, uint32_t(1)); })));
if (lies3_80815) {
{
(void)({ const Value t182235 = K_80748; ({ const Value t182236[] = {add(X_80811, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_80816)), c2_80814}; invoke(t182235, NM(231), SITE(119883), t182236, uint32_t(5)); }); });
(void)({ const Value t182237 = K_80748; ({ const Value t182238[] = {X_80811, add(X_80811, Value(0.6)), Value((0.05 + k_80816)), Value((0.95 + k_80816)), Value(0.58), Value(0.58), ({ const Value t182239[] = {c2_80814, Value(0.9)}; call(G.dim6_3304, undefined, t182239, uint32_t(2)); })}; invoke(t182237, NM(418), SITE(119884), t182238, uint32_t(7)); }); });
(void)({ const Value t182240 = K_80748; ({ const Value t182241[] = {X_80811, Value((0.05 + k_80816)), Value((0.95 + k_80816)), Value(0.0), Value(0.5), ({ const Value t182242[] = {c2_80814, Value(0.7)}; call(G.dim6_3304, undefined, t182242, uint32_t(2)); })}; invoke(t182240, NM(84), SITE(119885), t182241, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t182243(listed({listed({Value(0.0), Value(0.3), ({ const Value t182245[] = {c2_80814, Value(0.9)}; call(G.dim6_3304, undefined, t182245, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t182246[] = {Value(6.0)}; call(h4_80813, undefined, t182246, uint32_t(1)); }), Value(0.5), 0) ? lime_80752 : c2_80814)}), listed({Value(0.6), Value(0.88), ({ const Value t182247[] = {c2_80814, Value(0.96)}; call(G.dim6_3304, undefined, t182247, uint32_t(2)); })})})); t182243.next();) { const Value t182244 = listOf(t182243.now()); Value y02_80817 = element(t182244, 0.0); Value y12_80818 = element(t182244, 1.0); Value q2_80819 = element(t182244, 2.0);
(void)({ const Value t182248 = K_80748; ({ const Value t182249[] = {add(X_80811, Value(0.29)), Value((0.34 + k_80816)), y02_80817, y12_80818, Value(0.29), q2_80819, Value(less(y12_80818, Value(0.8), 1))}; invoke(t182248, NM(741), SITE(119886), t182249, uint32_t(7)); }); });
}
if ((((Jmod(num(i_80812), 3.0) == 0.0) && less(add(X_80811, Value(4.0)), B12_80810, 0)) && !truthy(({ const Value t182252 = ({ const Value t182251 = g_80751; !truthy(t182251) ? t182251 : Value(({ Value t182250 = add(X_80811, Value(4.0)); less(t182250, element(g_80751, 0.0), 1); })); }); !truthy(t182252) ? t182252 : Value(less(X_80811, element(g_80751, 1.0), 0)); })))) {
(void)({ const Value t182253 = K_80748; ({ const Value t182254[] = {add(X_80811, Value(0.2)), Value(0.89), Value(0.3), add(X_80811, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t182255[] = {get(G.C2_3305, NM(618), SITE(119887)), Value((0.9 + (0.3 * num(({ const Value t182256[] = {Value(7.0)}; call(h4_80813, undefined, t182256, uint32_t(1)); })))))}; call(G.dim6_3304, undefined, t182255, uint32_t(2)); })}; invoke(t182253, NM(573), SITE(119888), t182254, uint32_t(8)); }); });
}
return undefined;
}
// up 103883
Value w13407(const Call& c) { (void)c;     Value X_80974 = c[0]; 
return (less(X_80974, Value(60.0), 0) ? TX(8742) : TX(8743));
}
// function 105994
Value w13566(const Call& c) { (void)c;     Value f3_81757 = c[0]; 
return Value(((-num(get(f3_81757, NM(1662), SITE(121338)))) - 0.5));
}
// function 105998
Value w13577(const Call& c) { (void)c;   const Value fine_81725 = c.fn->held_()[0];  Value f3_81768 = c[0]; 
return f13561(f3_81768, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81725);
}
// function 106004
Value w13579(const Call& c) { (void)c;     Value f3_81770 = c[0]; 
return add(get(f3_81770, NM(1675), SITE(121348)), Value(1.36));
}
// pipe6 106005
Value f13580(double u_81771, double r_81772, Value q2_81773, Value l_81730, Value F6_81721, Value L3_81720, Value fine_81725, Value pt_81722, Value A3_81732) { Globals& G = *now_; 
{ double i_81774 = 0.0;
for (; ({ double t184650 = (i_81774 + 1.0); less(Value(t184650), lengthOf(l_81730, SITE(121349)), 0); }); (i_81774 = (i_81774 + 1.0))) {
{
Value f3_81775 = ({ const Value t184651[] = {element(l_81730, i_81774)}; call(F6_81721, undefined, t184651, uint32_t(1)); }); Value g_81776 = ({ const Value t184652[] = {element(l_81730, (i_81774 + 1.0))}; call(F6_81721, undefined, t184652, uint32_t(1)); }); double e_81777 = ((u_81771 < 0.5) ? (r_81772 / 11.0) : ((-r_81772) / 11.0));
for (Walk t184653(listed({listed({Value((u_81771 - e_81777)), Value(0.08), Value((u_81771 - e_81777)), Value((0.08 + r_81772)), Value(0.7)}), listed({Value((u_81771 - e_81777)), Value((0.08 + r_81772)), Value((u_81771 + e_81777)), Value((0.08 + r_81772)), Value(1.0)}), listed({Value((u_81771 + e_81777)), Value((0.08 + r_81772)), Value((u_81771 + e_81777)), Value(0.08), Value(0.55)})})); t184653.next();) { const Value t184654 = listOf(t184653.now()); Value u0_81778 = element(t184654, 0.0); Value d0_81779 = element(t184654, 1.0); Value u1_81780 = element(t184654, 2.0); Value d1_81781 = element(t184654, 3.0); Value h4_81782 = element(t184654, 4.0);
{
Value x_81783 = ({ const Value t184655[] = {f13561(f3_81775, q2_81773, fine_81725), h4_81782}; call(G.dim7_3381, undefined, t184655, uint32_t(2)); }); Value y_81784 = ({ const Value t184656[] = {f13561(g_81776, q2_81773, fine_81725), h4_81782}; call(G.dim7_3381, undefined, t184656, uint32_t(2)); }); Value A4_81785 = f13562(f3_81775, u0_81778, d0_81779, pt_81722, A3_81732); Value B12_81786 = f13562(g_81776, u0_81778, d0_81779, pt_81722, A3_81732); Value C5_81787 = f13562(g_81776, u1_81780, d1_81781, pt_81722, A3_81732); Value D9_81788 = f13562(f3_81775, u1_81780, d1_81781, pt_81722, A3_81732);
(void)({ const Value t184657 = L3_81720; ({ const Value t184658[] = {A4_81785, x_81783, Value(18.0)}; invoke(t184657, NM(448), SITE(121350), t184658, uint32_t(3)); }); });
(void)({ const Value t184659 = L3_81720; ({ const Value t184660[] = {B12_81786, y_81784, Value(18.0)}; invoke(t184659, NM(448), SITE(121351), t184660, uint32_t(3)); }); });
(void)({ const Value t184661 = L3_81720; ({ const Value t184662[] = {C5_81787, y_81784, Value(18.0)}; invoke(t184661, NM(448), SITE(121352), t184662, uint32_t(3)); }); });
(void)({ const Value t184663 = L3_81720; ({ const Value t184664[] = {A4_81785, x_81783, Value(18.0)}; invoke(t184663, NM(448), SITE(121353), t184664, uint32_t(3)); }); });
(void)({ const Value t184665 = L3_81720; ({ const Value t184666[] = {C5_81787, y_81784, Value(18.0)}; invoke(t184665, NM(448), SITE(121354), t184666, uint32_t(3)); }); });
(void)({ const Value t184667 = L3_81720; ({ const Value t184668[] = {D9_81788, x_81783, Value(18.0)}; invoke(t184667, NM(448), SITE(121355), t184668, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// sub2 106283
Value f13632(Value p_82152, Value q2_82153) { 
return listed({Value(({ Value t185234 = element(p_82152, 0.0); (num(t185234) - num(element(q2_82153, 0.0))); })), Value(({ Value t185235 = element(p_82152, 1.0); (num(t185235) - num(element(q2_82153, 1.0))); })), Value(({ Value t185236 = element(p_82152, 2.0); (num(t185236) - num(element(q2_82153, 2.0))); }))});
}
// function 106428
Value w13678(const Call& c) { (void)c;   const Value o_82355 = c.fn->held_()[0]; const double e_82359 = num(c.fn->held_()[1]);  Value f3_82369 = c[0]; 
return Value((num(({ const Value t185497[] = {f3_82369}; call(o_82355, undefined, t185497, uint32_t(1)); })) - e_82359));
}
// function 106876
Value w13765(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82772 = c.fn->held_()[0];  Value q2_82791 = c[0]; 
return Value(({ double t186123 = std::fabs((num(get(q2_82791, NM(77), SITE(122365))) - num(s2_82772))); less(Value(t186123), add(get(G.STOP_672, NM(100), SITE(122366)), Value(20.0)), 0); }));
}
// plate5 106913
Value f13774(double w_82828, double h4_82829, Value t_82830, Value k_82831) { 
return Value(function(w13775, "", 1, {Value(w_82828), Value(h4_82829), t_82830}, 2));
}
// tail 108676
Value w13879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83143 = c[0]; Value u_83144 = c[1]; Value kind3_83145 = c[2]; Value wb_83146 = c[3]; 
double up6_83147 = (num(get(c2_83143, NM(828), SITE(122759))) * 0.4); double fl_83148 = Jmax(0.12, (num(get(c2_83143, NM(78), SITE(122760))) - up6_83147)); double top2_83149 = ((equal(kind3_83145, TX(1285)) || equal(kind3_83145, TX(2970))) ? 0.4 : (equal(kind3_83145, TX(8788)) ? 3.2 : 1.0)); double q2_83150 = (num(u_83144) - up6_83147);
return Value((((q2_83150 > 0.0) && less(u_83144, get(c2_83143, NM(78), SITE(122762)), 0)) ? std::atan2(((({ double t186620 = (num(({ const Value t186619[] = {Value(((num(get(c2_83143, NM(1305), SITE(122761))) * 1.6) - 0.25))}; call(G.clamp13_3461, undefined, t186619, uint32_t(1)); })) * top2_83149); (t186620 * (G.G11_3460 / 2.0)); }) * q2_83150) * (fl_83148 - q2_83150)), num(wb_83146)) : 0.0));
}
// function 109626
Value w13905(const Call& c) { (void)c;   const Value m3_83282 = c.fn->held_()[0]; const Value a2_83283 = c.fn->held_()[1]; const Value b_83284 = c.fn->held_()[2];  Value q2_83288 = c[0]; 
return Value((less(({ Value t187123 = get(m3_83282, NM(77), SITE(123062)); add(t187123, element(q2_83288, 0.0)); }), a2_83283, 3) && less(({ Value t187124 = get(m3_83282, NM(77), SITE(123063)); add(t187124, element(q2_83288, 0.0)); }), b_83284, 0)));
}
// strip5 111074
Value f14071(Value oa_83996, Value ob_83997, double h0_83998, double h1_83999, Value col_84000, double k_84001, Value L3_83973, Value R02_83985, Value a2_83993, Value b_83994) { if (missing(k_84001)) k_84001 = 3.0; 
(void)({ const Value t188731 = L3_83973; ({ const Value t188732[] = {({ const Value t188733[] = {a2_83993, oa_83996, Value(h0_83998)}; call(R02_83985, undefined, t188733, uint32_t(3)); }), ({ const Value t188734[] = {b_83994, ob_83997, Value(h0_83998)}; call(R02_83985, undefined, t188734, uint32_t(3)); }), ({ const Value t188735[] = {b_83994, ob_83997, Value(h1_83999)}; call(R02_83985, undefined, t188735, uint32_t(3)); }), ({ const Value t188736[] = {a2_83993, oa_83996, Value(h1_83999)}; call(R02_83985, undefined, t188736, uint32_t(3)); }), col_84000, Value(k_84001)}; invoke(t188731, NM(1623), SITE(124531), t188732, uint32_t(6)); }); });
return undefined;
}
// function 111631
Value w14168(const Call& c) { (void)c;   const Value feet3_84561 = c.fn->held_()[0];  Value m4_84579 = c[0]; 
return element(feet3_84561, m4_84579);
}
// run9 111843
double f14184(double d_84760) { 
return (1.0 + (d_84760 * 1.5));
}
// pipe2 113991
Value w14325(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85483 = c[0]; Value x_85484 = c[1]; Value y_85485 = c[2]; Value t191715 = c[3]; if (t191715.undef()) t191715 = Value(2.6); Value r_85486 = t191715; 
(void)({ const Value t191716 = P14_85483; ({ const Value t191717[] = {({ const Value t191718[] = {x_85484, y_85485, r_85486}; call(G.ov_3626, undefined, t191718, uint32_t(3)); }), TX(2542)}; invoke(t191716, NM(181), SITE(127487), t191717, uint32_t(2)); }); });
(void)({ const Value t191719 = P14_85483; ({ const Value t191720[] = {({ const Value t191721[] = {x_85484, y_85485, Value((num(r_85486) * 0.74))}; call(G.ov_3626, undefined, t191721, uint32_t(3)); }), TX(1424)}; invoke(t191719, NM(181), SITE(127488), t191720, uint32_t(2)); }); });
(void)({ const Value t191722 = P14_85483; ({ const Value t191723[] = {({ const Value t191724[] = {x_85484, y_85485, r_85486}; call(G.ov_3626, undefined, t191724, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t191722, NM(183), SITE(127489), t191723, uint32_t(4)); }); });
return undefined;
}
// lamps 116537
Value w14512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85914 = c[0]; 
(void)({ Value t194212 = ({ const Value t194211[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3624, undefined, t194211, uint32_t(4)); }); f4563(P15_85914, t194212, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194213 = P15_85914; ({ const Value t194214[] = {TX(1857), ({ const Value t194215[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3624, undefined, t194215, uint32_t(4)); })}; invoke(t194213, NM(257), SITE(128185), t194214, uint32_t(2)); }); });
(void)({ const Value t194216 = P15_85914; ({ const Value t194217[] = {({ const Value t194218[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3626, undefined, t194218, uint32_t(3)); }), TX(1424)}; invoke(t194216, NM(96), SITE(128186), t194217, uint32_t(2)); }); });
(void)f4575(P15_85914, 76.0, 60.0, 4.0);
return undefined;
}
// nose 117996
Value w14613(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86215 = c[0]; 
Value c2_86216 = ({ const Value t196036[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3624, undefined, t196036, uint32_t(6)); });
(void)({ const Value t196037 = P14_86215; ({ const Value t196038[] = {({ const Value t196039[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3624, undefined, t196039, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196037, NM(181), SITE(128795), t196038, uint32_t(2)); }); });
(void)({ const Value t196040 = P14_86215; ({ const Value t196041[] = {c2_86216, TX(1446)}; invoke(t196040, NM(181), SITE(128796), t196041, uint32_t(2)); }); });
(void)({ const Value t196042 = P14_86215; ({ const Value t196043[] = {c2_86216, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t196042, NM(236), SITE(128797), t196043, uint32_t(4)); }); });
(void)({ const Value t196044 = P14_86215; ({ const Value t196045[] = {c2_86216, Value(0.6), TX(2498), Value(0.7)}; invoke(t196044, NM(183), SITE(128798), t196045, uint32_t(4)); }); });
(void)({ Value t196046 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4583(P14_86215, t196046, TX(9), made(SHAPE(2049), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_86217 = ({ const Value t196047[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t196047, uint32_t(7)); });
(void)({ const Value t196048 = P14_86215; ({ const Value t196049[] = {h4_86217, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.3), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t196048, NM(236), SITE(128799), t196049, uint32_t(4)); }); });
(void)({ const Value t196050 = P14_86215; ({ const Value t196051[] = {h4_86217, Value(0.5), TX(2498), Value(0.6)}; invoke(t196050, NM(183), SITE(128800), t196051, uint32_t(4)); }); });
(void)({ Value t196053 = ({ const Value t196052[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3624, undefined, t196052, uint32_t(4)); }); f4563(P14_86215, t196053, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t196054 = P14_86215; ({ const Value t196055[] = {TX(1857), ({ const Value t196056[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3624, undefined, t196056, uint32_t(4)); })}; invoke(t196054, NM(257), SITE(128801), t196055, uint32_t(2)); }); });
Value g_86218 = ({ const Value t196057[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_3627, undefined, t196057, uint32_t(5)); });
(void)({ const Value t196058[] = {P14_86215, g_86218, Value(63.0), Value(78.0)}; call(G.hole2_3650, undefined, t196058, uint32_t(4)); });
(void)({ const Value t196059[] = {P14_86215, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1423), Value(0.9), Value(1.8)}; call(G.slats_3649, undefined, t196059, uint32_t(9)); });
(void)({ const Value t196060 = P14_86215; ({ const Value t196061[] = {g_86218, Value(1.0), TX(1423), Value(0.9)}; invoke(t196060, NM(183), SITE(128802), t196061, uint32_t(4)); }); });
(void)({ const Value t196062[] = {P14_86215, Value(40.0), Value(56.0), TX(1423), Value(87.0), Value(82.0)}; call(G.bump2_6670, undefined, t196062, uint32_t(6)); });
(void)({ const Value t196063[] = {P14_86215, Value(48.0), TX(39)}; call(G.plate4_6671, undefined, t196063, uint32_t(3)); });
(void)({ const Value t196064 = P14_86215; ({ const Value t196065[] = {({ const Value t196066[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3625, undefined, t196066, uint32_t(5)); }), TX(2555)}; invoke(t196064, NM(181), SITE(128803), t196065, uint32_t(2)); }); });
(void)({ const Value t196067 = P14_86215; ({ const Value t196068[] = {({ const Value t196069[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3625, undefined, t196069, uint32_t(5)); }), TX(1446)}; invoke(t196067, NM(181), SITE(128804), t196068, uint32_t(2)); }); });
return undefined;
}
// back 118487
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86311 = c[0]; 
for (Walk t196526(listed({Value((-34.0)), Value(34.0)})); t196526.next();) { Value x_86313 = t196526.now();
{
(void)f4611(P14_86311, x_86313, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t196527 = P14_86311; ({ const Value t196528[] = {({ const Value t196529[] = {Value((num(x_86313) - 25.0)), Value(72.0), add(x_86313, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3625, undefined, t196529, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t196527, NM(181), SITE(128946), t196528, uint32_t(2)); }); });
{ double i_86314 = 0.0;
for (; (i_86314 < 5.0); (i_86314 = (i_86314 + 1.0))) {
(void)({ const Value t196531 = P14_86311; ({ const Value t196532[] = {glue({TX(1643), Value((num(x_86313) - 23.0)), TX(1), Value((80.0 + (i_86314 * 9.0))), TX(2495), add(x_86313, Value(23.0)), TX(1), Value((80.0 + (i_86314 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t196531, NM(183), SITE(128947), t196532, uint32_t(4)); }); });
} }
(void)({ const Value t196533 = P14_86311; ({ const Value t196534[] = {({ const Value t196535[] = {Value((num(x_86313) - 25.0)), Value(72.0), add(x_86313, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3625, undefined, t196535, uint32_t(5)); }), Value(2.2), TX(2542), Value(1.0)}; invoke(t196533, NM(183), SITE(128948), t196534, uint32_t(4)); }); });
}
}
Value t_86312 = ({ const Value t196536[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3625, undefined, t196536, uint32_t(5)); });
(void)({ const Value t196537 = P14_86311; ({ const Value t196538[] = {t_86312, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t196537, NM(181), SITE(128949), t196538, uint32_t(2)); }); });
(void)({ const Value t196539 = P14_86311; ({ const Value t196540[] = {t_86312, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196539, NM(236), SITE(128950), t196540, uint32_t(4)); }); });
for (Walk t196541(listed({Value((-20.0)), Value(18.0)})); t196541.next();) { Value x_86315 = t196541.now();
(void)({ const Value t196542 = P14_86311; ({ const Value t196543[] = {glue({TX(1643), x_86315, TX(9127), add(x_86315, Value(3.0)), TX(9128)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t196542, NM(183), SITE(128951), t196543, uint32_t(4)); }); });
}
(void)({ const Value t196544 = P14_86311; ({ const Value t196545[] = {t_86312, Value(0.6), TX(1424), Value(0.7)}; invoke(t196544, NM(183), SITE(128952), t196545, uint32_t(4)); }); });
(void)({ const Value t196546[] = {P14_86311, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9021), Value(false), Value(2.0)}; call(G.lam_6667, undefined, t196546, uint32_t(5)); });
(void)({ const Value t196547 = P14_86311; ({ const Value t196548[] = {({ const Value t196549[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3625, undefined, t196549, uint32_t(5)); }), TX(2555), Value(0.9)}; invoke(t196547, NM(181), SITE(128953), t196548, uint32_t(3)); }); });
return undefined;
}
// function 121141
Value w14795(const Call& c) { (void)c;   const Value b_87028 = c.fn->held_()[0]; const double t_87029 = num(c.fn->held_()[1]);  Value q2_87030 = c[0]; Value i_87031 = c[1]; 
return add(q2_87030, Value(((num(element(b_87028, i_87031)) - num(q2_87030)) * t_87029)));
}
// rear 121750
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87222 = c[0]; 
(void)({ const Value t202747 = P14_87222; ({ const Value t202748[] = {({ const Value t202749[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_3784, undefined, t202749, uint32_t(4)); }), TX(1424)}; invoke(t202747, NM(181), SITE(131060), t202748, uint32_t(2)); }); });
(void)({ const Value t202750 = P14_87222; ({ const Value t202751[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t202750, NM(539), SITE(131061), t202751, uint32_t(3)); }); });
(void)({ const Value t202752 = P14_87222; ({ const Value t202753[] = {({ const Value t202754[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_3784, undefined, t202754, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t202752, NM(236), SITE(131062), t202753, uint32_t(4)); }); });
(void)({ const Value t202755 = P14_87222; ({ const Value t202756[] = {({ const Value t202757[] = {G.E56r_3812}; call(G.half2_3779, undefined, t202757, uint32_t(1)); }), TX(2503)}; invoke(t202755, NM(181), SITE(131063), t202756, uint32_t(2)); }); });
(void)({ const Value t202758 = P14_87222; ({ const Value t202759[] = {({ const Value t202760[] = {TX(10262)}; call(G.half2_3779, undefined, t202760, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t202758, NM(236), SITE(131064), t202759, uint32_t(4)); }); });
(void)({ const Value t202761 = P14_87222; ({ const Value t202762[] = {({ const Value t202763[] = {TX(10263)}; call(G.arch2_3780, undefined, t202763, uint32_t(1)); }), Value(0.5), TX(2525), Value(0.5)}; invoke(t202761, NM(183), SITE(131065), t202762, uint32_t(4)); }); });
(void)({ const Value t202764 = P14_87222; ({ const Value t202765[] = {({ const Value t202766[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_3784, undefined, t202766, uint32_t(5)); }), TX(1424)}; invoke(t202764, NM(181), SITE(131066), t202765, uint32_t(2)); }); });
(void)({ const Value t202767 = P14_87222; ({ const Value t202768[] = {({ const Value t202769[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_3784, undefined, t202769, uint32_t(5)); }), TX(1424)}; invoke(t202767, NM(181), SITE(131067), t202768, uint32_t(2)); }); });
(void)({ const Value t202770 = P14_87222; ({ const Value t202771[] = {({ const Value t202772[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_3784, undefined, t202772, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t202770, NM(236), SITE(131068), t202771, uint32_t(4)); }); });
(void)({ const Value t202773 = P14_87222; ({ const Value t202774[] = {({ const Value t202775[] = {TX(10264)}; call(G.shut_3781, undefined, t202775, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t202773, NM(1800), SITE(131069), t202774, uint32_t(4)); }); });
(void)({ const Value t202776 = P14_87222; ({ const Value t202777[] = {({ const Value t202778[] = {TX(10265)}; call(G.run4_3782, undefined, t202778, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202776, NM(1799), SITE(131070), t202777, uint32_t(4)); }); });
(void)({ const Value t202779 = P14_87222; ({ const Value t202780[] = {({ const Value t202781[] = {TX(10266)}; call(G.half2_3779, undefined, t202781, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t202779, NM(236), SITE(131071), t202780, uint32_t(4)); }); });
Value b_87223 = ({ const Value t202782[] = {TX(10267)}; call(G.half2_3779, undefined, t202782, uint32_t(1)); });
(void)({ const Value t202783 = P14_87222; ({ const Value t202784[] = {b_87223}; invoke(t202783, NM(181), SITE(131072), t202784, uint32_t(1)); }); });
(void)({ const Value t202785 = P14_87222; ({ const Value t202786[] = {b_87223, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.2), TX(1766), Value(0.4)}), listed({Value(0.42), TX(1766), Value(0.05)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(0.82), TX(1355), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202785, NM(236), SITE(131073), t202786, uint32_t(4)); }); });
(void)({ const Value t202787 = P14_87222; ({ const Value t202788[] = {b_87223, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.08), TX(1766), Value(0.25)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.92), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t202787, NM(1798), SITE(131074), t202788, uint32_t(4)); }); });
(void)({ const Value t202789 = P14_87222; ({ const Value t202790[] = {({ const Value t202791[] = {TX(10268)}; call(G.half2_3779, undefined, t202791, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.75), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202789, NM(236), SITE(131075), t202790, uint32_t(4)); }); });
(void)({ const Value t202792 = P14_87222; ({ const Value t202793[] = {({ const Value t202794[] = {TX(10269)}; call(G.arch2_3780, undefined, t202794, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.28)}; invoke(t202792, NM(183), SITE(131076), t202793, uint32_t(4)); }); });
(void)({ const Value t202795 = P14_87222; ({ const Value t202796[] = {({ const Value t202797[] = {TX(10270)}; call(G.run4_3782, undefined, t202797, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t202795, NM(1799), SITE(131077), t202796, uint32_t(4)); }); });
(void)({ const Value t202798 = P14_87222; ({ const Value t202799[] = {({ const Value t202800[] = {TX(10271)}; call(G.run4_3782, undefined, t202800, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t202798, NM(1799), SITE(131078), t202799, uint32_t(4)); }); });
(void)({ const Value t202801 = P14_87222; ({ const Value t202802[] = {({ const Value t202803[] = {TX(10272)}; call(G.half2_3779, undefined, t202803, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202801, NM(236), SITE(131079), t202802, uint32_t(4)); }); });
(void)({ const Value t202804 = P14_87222; ({ const Value t202805[] = {({ const Value t202806[] = {TX(10273)}; call(G.arch2_3780, undefined, t202806, uint32_t(1)); }), Value(0.6), TX(2498), Value(0.85)}; invoke(t202804, NM(183), SITE(131080), t202805, uint32_t(4)); }); });
(void)({ const Value t202807 = P14_87222; ({ const Value t202808[] = {({ const Value t202809[] = {TX(10274)}; call(G.arch2_3780, undefined, t202809, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t202807, NM(183), SITE(131081), t202808, uint32_t(4)); }); });
(void)({ const Value t202810 = P14_87222; ({ const Value t202811[] = {({ const Value t202812[] = {TX(10275)}; call(G.arch2_3780, undefined, t202812, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.3)}; invoke(t202810, NM(183), SITE(131082), t202811, uint32_t(4)); }); });
(void)({ const Value t202813 = P14_87222; ({ const Value t202814[] = {({ const Value t202815[] = {TX(10276)}; call(G.half2_3779, undefined, t202815, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t202813, NM(236), SITE(131083), t202814, uint32_t(4)); }); });
(void)({ const Value t202816 = P14_87222; ({ const Value t202817[] = {({ const Value t202818[] = {TX(10277)}; call(G.half2_3779, undefined, t202818, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1766), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t202816, NM(236), SITE(131084), t202817, uint32_t(4)); }); });
(void)({ const Value t202819 = P14_87222; ({ const Value t202820[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t202819, NM(570), SITE(131085), t202820, uint32_t(4)); }); });
(void)({ const Value t202821 = P14_87222; ({ const Value t202822[] = {({ const Value t202823[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3783, undefined, t202823, uint32_t(3)); }), TX(2503)}; invoke(t202821, NM(181), SITE(131086), t202822, uint32_t(2)); }); });
(void)({ const Value t202824 = P14_87222; ({ const Value t202825[] = {({ const Value t202826[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_3784, undefined, t202826, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t202824, NM(181), SITE(131087), t202825, uint32_t(3)); }); });
(void)({ const Value t202827 = P14_87222; ({ const Value t202828[] = {TX(1421), ({ const Value t202829[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_3784, undefined, t202829, uint32_t(5)); }), TX(8806)}; invoke(t202827, NM(257), SITE(131088), t202828, uint32_t(3)); }); });
Value L3_87224 = TX(10278);
(void)({ const Value t202830 = P14_87222; ({ const Value t202831[] = {({ const Value t202832[] = {TX(10279)}; call(G.shut_3781, undefined, t202832, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202830, NM(96), SITE(131089), t202831, uint32_t(3)); }); });
(void)({ const Value t202833 = P14_87222; ({ const Value t202834[] = {TX(46), ({ const Value t202835[] = {L3_87224}; call(G.shut_3781, undefined, t202835, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t202833, NM(257), SITE(131090), t202834, uint32_t(3)); }); });
(void)({ const Value t202836 = P14_87222; ({ const Value t202837[] = {TX(1857), ({ const Value t202838[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3783, undefined, t202838, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202836, NM(257), SITE(131091), t202837, uint32_t(3)); }); });
(void)({ const Value t202839 = P14_87222; ({ const Value t202840[] = {TX(2517), ({ const Value t202841[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3783, undefined, t202841, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t202839, NM(257), SITE(131092), t202840, uint32_t(3)); }); });
(void)({ const Value t202842 = P14_87222; ({ const Value t202843[] = {({ const Value t202844[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3783, undefined, t202844, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t202842, NM(1799), SITE(131093), t202843, uint32_t(4)); }); });
(void)({ const Value t202845 = P14_87222; ({ const Value t202846[] = {({ const Value t202847[] = {L3_87224}; call(G.shut_3781, undefined, t202847, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202845, NM(1800), SITE(131094), t202846, uint32_t(4)); }); });
(void)({ const Value t202848 = P14_87222; ({ const Value t202849[] = {({ const Value t202850[] = {TX(10280)}; call(G.shut_3781, undefined, t202850, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202848, NM(96), SITE(131095), t202849, uint32_t(2)); }); });
(void)({ const Value t202851 = P14_87222; ({ const Value t202852[] = {({ const Value t202853[] = {TX(10281)}; call(G.shut_3781, undefined, t202853, uint32_t(1)); }), TX(1424)}; invoke(t202851, NM(181), SITE(131096), t202852, uint32_t(2)); }); });
(void)({ const Value t202854 = P14_87222; ({ const Value t202855[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t202854, NM(740), SITE(131097), t202855, uint32_t(5)); }); });
(void)({ const Value t202856 = P14_87222; ({ const Value t202857[] = {({ const Value t202858[] = {TX(10282)}; call(G.run4_3782, undefined, t202858, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.75)}; invoke(t202856, NM(1799), SITE(131098), t202857, uint32_t(4)); }); });
(void)({ const Value t202859 = P14_87222; ({ const Value t202860[] = {({ const Value t202861[] = {TX(10283)}; call(G.run4_3782, undefined, t202861, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t202859, NM(1799), SITE(131099), t202860, uint32_t(4)); }); });
return undefined;
}
// front 124731
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87801 = c[0]; 
Value D9_87802 = ({ const Value t208325[] = {G.F11_3855}; call(G.sym_3830, undefined, t208325, uint32_t(1)); }); Value up6_87803 = ({ const Value t208330 = ({ const Value t208326 = get(get(P14_87801, NM(112), SITE(133047)), NM(476), SITE(133048)); truthy(t208326) ? t208326 : Value(equal(get(get(P14_87801, NM(112), SITE(133049)), NM(204), SITE(133050)), TX(8809))); }); truthy(t208330) ? t208330 : Value(less(({ Value t208328; t208328 = ({ const Value t208329 = get(get(P14_87801, NM(112), SITE(133051)), NM(204), SITE(133052)); if (t208329.none()) goto L208327; get(t208329, NM(450), SITE(133053)); }); L208327: t208328; }), Value(0.0), 1)); });
(void)({ const Value t208331 = P14_87801; ({ const Value t208332[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t208331, NM(539), SITE(133054), t208332, uint32_t(3)); }); });
(void)({ const Value t208333 = P14_87801; ({ const Value t208334[] = {D9_87802}; invoke(t208333, NM(181), SITE(133055), t208334, uint32_t(1)); }); });
(void)({ const Value t208335[] = {P14_87801, D9_87802, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3834, undefined, t208335, uint32_t(5)); });
Value W8_87804 = TX(11393);
(void)({ const Value t208336[] = {P14_87801, W8_87804, TX(11394), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t208336, uint32_t(6)); });
(void)({ const Value t208337 = P14_87801; ({ const Value t208338[] = {({ const Value t208339[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box7_3833, undefined, t208339, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208337, NM(181), SITE(133056), t208338, uint32_t(3)); }); });
(void)({ const Value t208340 = P14_87801; ({ const Value t208341[] = {TX(11395), Value(0.9), TX(1424), Value(1.0)}; invoke(t208340, NM(183), SITE(133057), t208341, uint32_t(4)); }); });
(void)({ const Value t208342 = P14_87801; ({ const Value t208343[] = {TX(11396), Value(0.9), TX(1424), Value(1.0)}; invoke(t208342, NM(183), SITE(133058), t208343, uint32_t(4)); }); });
Value N8_87805 = TX(11397);
(void)({ const Value t208344 = P14_87801; ({ const Value t208345[] = {N8_87805, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t208344, NM(236), SITE(133059), t208345, uint32_t(4)); }); });
(void)({ const Value t208346 = P14_87801; ({ const Value t208347[] = {TX(11398), Value(0.5), TX(2498), Value(0.8)}; invoke(t208346, NM(1799), SITE(133060), t208347, uint32_t(4)); }); });
(void)({ const Value t208348 = P14_87801; ({ const Value t208349[] = {TX(11399), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t208348, NM(1800), SITE(133061), t208349, uint32_t(4)); }); });
(void)({ const Value t208350 = P14_87801; ({ const Value t208351[] = {TX(11400), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1446), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208350, NM(236), SITE(133062), t208351, uint32_t(4)); }); });
(void)({ const Value t208352 = P14_87801; ({ const Value t208353[] = {TX(11401), TX(1424)}; invoke(t208352, NM(181), SITE(133063), t208353, uint32_t(2)); }); });
(void)({ const Value t208354 = P14_87801; ({ const Value t208355[] = {TX(11402), Value(0.4), TX(2498), Value(0.6)}; invoke(t208354, NM(183), SITE(133064), t208355, uint32_t(4)); }); });
(void)({ const Value t208356 = P14_87801; ({ const Value t208357[] = {TX(11403), Value(0.55), TX(2498), Value(0.85)}; invoke(t208356, NM(183), SITE(133065), t208357, uint32_t(4)); }); });
(void)({ const Value t208358 = P14_87801; ({ const Value t208359[] = {TX(11404), Value(0.45), TX(2498), Value(0.8)}; invoke(t208358, NM(1799), SITE(133066), t208359, uint32_t(4)); }); });
if (truthy(up6_87803)) {
{
(void)({ const Value t208360 = P14_87801; ({ const Value t208361[] = {TX(11405), TX(1424)}; invoke(t208360, NM(96), SITE(133067), t208361, uint32_t(2)); }); });
(void)({ const Value t208362 = P14_87801; ({ const Value t208363[] = {TX(11406)}; invoke(t208362, NM(96), SITE(133068), t208363, uint32_t(1)); }); });
(void)({ const Value t208364 = P14_87801; ({ const Value t208365[] = {({ const Value t208366[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_3833, undefined, t208366, uint32_t(5)); }), TX(2542)}; invoke(t208364, NM(96), SITE(133069), t208365, uint32_t(2)); }); });
(void)({ const Value t208367 = P14_87801; ({ const Value t208368[] = {TX(180), ({ const Value t208369[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_3833, undefined, t208369, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t208367, NM(257), SITE(133070), t208368, uint32_t(3)); }); });
{ double x_87809 = 50.6;
for (; (x_87809 < 67.0); (void)(x_87809 = (x_87809 + 1.9))) {
(void)({ const Value t208371 = P14_87801; ({ const Value t208372[] = {glue({TX(1643), Value(x_87809), TX(11407)}), Value(0.22), TX(2525), Value(0.5)}; invoke(t208371, NM(1799), SITE(133071), t208372, uint32_t(4)); }); });
} }
}
}
Value L3_87806 = TX(11408);
(void)({ const Value t208373 = P14_87801; ({ const Value t208374[] = {L3_87806, TX(1424)}; invoke(t208373, NM(96), SITE(133072), t208374, uint32_t(2)); }); });
(void)({ const Value t208375 = P14_87801; ({ const Value t208376[] = {TX(8808), TX(11409), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t208375, NM(257), SITE(133073), t208376, uint32_t(3)); }); });
for (Walk t208377(listed({Value(52.8), Value(53.9)})); t208377.next();) { Value y_87810 = t208377.now();
(void)({ const Value t208378 = P14_87801; ({ const Value t208379[] = {glue({TX(11410), add(y_87810, Value(0.4)), TX(11411), Value((num(y_87810) - 0.1))}), Value(0.25), TX(2525), Value(0.7)}; invoke(t208378, NM(1799), SITE(133074), t208379, uint32_t(4)); }); });
}
Value S37_87807 = TX(11412);
(void)({ const Value t208380 = P14_87801; ({ const Value t208381[] = {S37_87807, TX(2503)}; invoke(t208380, NM(181), SITE(133075), t208381, uint32_t(2)); }); });
(void)({ const Value t208382 = P14_87801; ({ const Value t208383[] = {S37_87807, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t208382, NM(236), SITE(133076), t208383, uint32_t(4)); }); });
(void)({ const Value t208384 = P14_87801; ({ const Value t208385[] = {TX(11413), Value(0.5), TX(1424), Value(0.8)}; invoke(t208384, NM(183), SITE(133077), t208385, uint32_t(4)); }); });
(void)({ const Value t208386 = P14_87801; ({ const Value t208387[] = {TX(11414), Value(0.5), TX(1424), Value(0.8)}; invoke(t208386, NM(183), SITE(133078), t208387, uint32_t(4)); }); });
(void)({ const Value t208388 = P14_87801; ({ const Value t208389[] = {S37_87807, Value(0.4), TX(2498), Value(0.7)}; invoke(t208388, NM(183), SITE(133079), t208389, uint32_t(4)); }); });
(void)({ const Value t208390 = P14_87801; ({ const Value t208391[] = {TX(1857), ({ const Value t208392[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_3833, undefined, t208392, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t208390, NM(257), SITE(133080), t208391, uint32_t(3)); }); });
{ double x_87811 = 48.0;
for (; (x_87811 < 66.0); (void)(x_87811 = (x_87811 + 2.0))) {
(void)({ const Value t208394 = P14_87801; ({ const Value t208395[] = {glue({TX(1643), Value(x_87811), TX(11415)}), Value(0.22), TX(2498), Value(0.28)}; invoke(t208394, NM(1799), SITE(133081), t208395, uint32_t(4)); }); });
} }
(void)({ const Value t208396 = P14_87801; ({ const Value t208397[] = {TX(11416), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t208396, NM(1800), SITE(133082), t208397, uint32_t(4)); }); });
Value M7_87808 = TX(11417);
(void)({ const Value t208398 = P14_87801; ({ const Value t208399[] = {M7_87808, TX(1424)}; invoke(t208398, NM(181), SITE(133083), t208399, uint32_t(2)); }); });
for (Walk t208400(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t208400.next();) { Value x_87812 = t208400.now();
(void)({ const Value t208401 = P14_87801; ({ const Value t208402[] = {glue({TX(1643), x_87812, TX(11418)}), Value(0.8), TX(2503), Value(1.0)}; invoke(t208401, NM(183), SITE(133084), t208402, uint32_t(4)); }); });
}
(void)({ const Value t208403 = P14_87801; ({ const Value t208404[] = {TX(11419), TX(1446)}; invoke(t208403, NM(181), SITE(133085), t208404, uint32_t(2)); }); });
(void)({ const Value t208405 = P14_87801; ({ const Value t208406[] = {TX(11419), TX(1416), Value(0.55)}; invoke(t208405, NM(181), SITE(133086), t208406, uint32_t(3)); }); });
(void)({ const Value t208407 = P14_87801; ({ const Value t208408[] = {M7_87808, Value(0.45), TX(2498), Value(0.7)}; invoke(t208407, NM(183), SITE(133087), t208408, uint32_t(4)); }); });
(void)({ const Value t208409 = P14_87801; ({ const Value t208410[] = {TX(11420), TX(1424)}; invoke(t208409, NM(96), SITE(133088), t208410, uint32_t(2)); }); });
(void)({ const Value t208411 = P14_87801; ({ const Value t208412[] = {({ const Value t208413[] = {TX(11421)}; call(G.sym_3830, undefined, t208413, uint32_t(1)); }), TX(1424)}; invoke(t208411, NM(181), SITE(133089), t208412, uint32_t(2)); }); });
(void)({ const Value t208414 = P14_87801; ({ const Value t208415[] = {({ const Value t208416[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_3833, undefined, t208416, uint32_t(5)); }), TX(1424)}; invoke(t208414, NM(181), SITE(133090), t208415, uint32_t(2)); }); });
(void)({ const Value t208417 = P14_87801; ({ const Value t208418[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t208417, NM(570), SITE(133091), t208418, uint32_t(4)); }); });
return undefined;
}
// wheelM 125128
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88004 = c[0]; 
(void)({ const Value t209022[] = {P14_88004, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3875, undefined, t209022, uint32_t(4)); });
(void)({ const Value t209023 = P14_88004; ({ const Value t209024[] = {TX(11511), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209023, NM(96), SITE(133330), t209024, uint32_t(2)); }); });
(void)({ const Value t209025 = P14_88004; ({ const Value t209026[] = {TX(11512), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209025, NM(181), SITE(133331), t209026, uint32_t(2)); }); });
(void)({ const Value t209027 = P14_88004; ({ const Value t209028[] = {TX(11513), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t209027, NM(181), SITE(133332), t209028, uint32_t(2)); }); });
(void)({ const Value t209029 = P14_88004; ({ const Value t209030[] = {TX(11514), TX(45)}; invoke(t209029, NM(181), SITE(133333), t209030, uint32_t(2)); }); });
(void)({ const Value t209031 = P14_88004; ({ const Value t209032[] = {TX(11515), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t209031, NM(181), SITE(133334), t209032, uint32_t(2)); }); });
(void)({ const Value t209033 = P14_88004; ({ const Value t209034[] = {TX(11515), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(2525), Value(0.3)})})}; invoke(t209033, NM(236), SITE(133335), t209034, uint32_t(4)); }); });
(void)({ const Value t209035 = P14_88004; ({ const Value t209036[] = {({ const Value t209037[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3865, undefined, t209037, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t209035, NM(183), SITE(133336), t209036, uint32_t(4)); }); });
(void)({ const Value t209038 = P14_88004; ({ const Value t209039[] = {({ const Value t209040[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3864, undefined, t209040, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209038, NM(96), SITE(133337), t209039, uint32_t(2)); }); });
return undefined;
}
// bonnet 126379
Value w15018(const Call& c) { (void)c;     Value P14_88250 = c[0]; 
Value d_88251 = TX(11963);
(void)({ const Value t211206 = P14_88250; ({ const Value t211207[] = {d_88251, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211206, NM(236), SITE(134176), t211207, uint32_t(4)); }); });
(void)({ const Value t211208 = P14_88250; ({ const Value t211209[] = {TX(11964), Value(0.6), TX(1355), Value(0.5)}; invoke(t211208, NM(183), SITE(134177), t211209, uint32_t(4)); }); });
(void)({ const Value t211210 = P14_88250; ({ const Value t211211[] = {TX(11965), Value(0.6), TX(1355), Value(0.5)}; invoke(t211210, NM(183), SITE(134178), t211211, uint32_t(4)); }); });
(void)({ const Value t211212 = P14_88250; ({ const Value t211213[] = {TX(11966), Value(0.8), TX(1424), Value(0.9)}; invoke(t211212, NM(183), SITE(134179), t211213, uint32_t(4)); }); });
return undefined;
}
// draw 126608
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88310 = c[0]; 
Value s2_88311 = TX(12029);
(void)({ const Value t211607 = P14_88310; ({ const Value t211608[] = {s2_88311, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t211607, NM(96), SITE(134329), t211608, uint32_t(2)); }); });
(void)({ const Value t211609 = P14_88310; ({ const Value t211610[] = {s2_88311, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t211609, NM(1800), SITE(134330), t211610, uint32_t(4)); }); });
(void)({ const Value t211611 = P14_88310; ({ const Value t211612[] = {s2_88311, Value(0.35), TX(1424), Value(0.8)}; invoke(t211611, NM(1799), SITE(134331), t211612, uint32_t(4)); }); });
(void)({ const Value t211613 = P14_88310; ({ const Value t211614[] = {({ const Value t211615[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3864, undefined, t211615, uint32_t(5)); }), TX(1424)}; invoke(t211613, NM(96), SITE(134332), t211614, uint32_t(2)); }); });
(void)({ const Value t211616 = P14_88310; ({ const Value t211617[] = {({ const Value t211618[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3864, undefined, t211618, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t211616, NM(1799), SITE(134333), t211617, uint32_t(4)); }); });
(void)({ const Value t211619 = P14_88310; ({ const Value t211620[] = {TX(12030), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t211619, NM(181), SITE(134334), t211620, uint32_t(2)); }); });
(void)({ const Value t211621 = P14_88310; ({ const Value t211622[] = {TX(12031), TX(1424)}; invoke(t211621, NM(181), SITE(134335), t211622, uint32_t(2)); }); });
Value r_88312 = TX(12032);
(void)({ const Value t211623 = P14_88310; ({ const Value t211624[] = {r_88312, Value(3.5), TX(1424), Value(1.0)}; invoke(t211623, NM(183), SITE(134336), t211624, uint32_t(4)); }); });
(void)({ const Value t211625 = P14_88310; ({ const Value t211626[] = {r_88312, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t211625, NM(183), SITE(134337), t211626, uint32_t(4)); }); });
(void)({ const Value t211627 = P14_88310; ({ const Value t211628[] = {TX(12033), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t211627, NM(183), SITE(134338), t211628, uint32_t(4)); }); });
(void)({ const Value t211629 = P14_88310; ({ const Value t211630[] = {({ const Value t211631[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3865, undefined, t211631, uint32_t(3)); }), TX(1424)}; invoke(t211629, NM(181), SITE(134339), t211630, uint32_t(2)); }); });
(void)({ const Value t211632 = P14_88310; ({ const Value t211633[] = {({ const Value t211634[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3865, undefined, t211634, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211632, NM(181), SITE(134340), t211633, uint32_t(2)); }); });
(void)({ const Value t211635 = P14_88310; ({ const Value t211636[] = {({ const Value t211637[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3865, undefined, t211637, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t211635, NM(236), SITE(134341), t211636, uint32_t(4)); }); });
(void)({ const Value t211638 = P14_88310; ({ const Value t211639[] = {({ const Value t211640[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3865, undefined, t211640, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t211638, NM(181), SITE(134342), t211639, uint32_t(2)); }); });
(void)({ const Value t211641 = P14_88310; ({ const Value t211642[] = {({ const Value t211643[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3865, undefined, t211643, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211641, NM(183), SITE(134343), t211642, uint32_t(4)); }); });
return undefined;
}
// rear 128697
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88898 = c[0]; 
(void)({ const Value t215172 = P14_88898; ({ const Value t215173[] = {({ const Value t215174[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3784, undefined, t215174, uint32_t(4)); }), TX(1424)}; invoke(t215172, NM(181), SITE(135710), t215173, uint32_t(2)); }); });
(void)({ const Value t215175 = P14_88898; ({ const Value t215176[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t215175, NM(539), SITE(135711), t215176, uint32_t(3)); }); });
(void)({ const Value t215177 = P14_88898; ({ const Value t215178[] = {({ const Value t215179[] = {TX(12738)}; call(G.half2_3779, undefined, t215179, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2503)})})}; invoke(t215177, NM(236), SITE(135712), t215178, uint32_t(4)); }); });
(void)({ const Value t215180 = P14_88898; ({ const Value t215181[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t215180, NM(740), SITE(135713), t215181, uint32_t(5)); }); });
(void)({ const Value t215182[] = {P14_88898, ({ const Value t215183[] = {G.E47r_3919}; call(G.half2_3779, undefined, t215183, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_3786, undefined, t215182, uint32_t(6)); });
{
Value q2_88899 = ({ const Value t215184[] = {TX(12739)}; call(G.half2_3779, undefined, t215184, uint32_t(1)); });
(void)({ const Value t215185 = P14_88898; ({ const Value t215186[] = {q2_88899, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215185, NM(181), SITE(135714), t215186, uint32_t(2)); }); });
(void)({ const Value t215187 = P14_88898; ({ const Value t215188[] = {q2_88899, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t215187, NM(236), SITE(135715), t215188, uint32_t(4)); }); });
}
(void)({ const Value t215189 = P14_88898; ({ const Value t215190[] = {({ const Value t215191[] = {TX(12740)}; call(G.half2_3779, undefined, t215191, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t215189, NM(236), SITE(135716), t215190, uint32_t(4)); }); });
(void)({ const Value t215192 = P14_88898; ({ const Value t215193[] = {({ const Value t215194[] = {TX(12741)}; call(G.half2_3779, undefined, t215194, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t215192, NM(181), SITE(135717), t215193, uint32_t(2)); }); });
(void)({ const Value t215195 = P14_88898; ({ const Value t215196[] = {({ const Value t215197[] = {TX(12742)}; call(G.half2_3779, undefined, t215197, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t215195, NM(236), SITE(135718), t215196, uint32_t(4)); }); });
(void)({ const Value t215198 = P14_88898; ({ const Value t215199[] = {({ const Value t215200[] = {TX(12743)}; call(G.shut_3781, undefined, t215200, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t215198, NM(96), SITE(135719), t215199, uint32_t(3)); }); });
(void)({ const Value t215201 = P14_88898; ({ const Value t215202[] = {({ const Value t215203[] = {TX(12744)}; call(G.shut_3781, undefined, t215203, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t215201, NM(1800), SITE(135720), t215202, uint32_t(4)); }); });
(void)({ const Value t215204 = P14_88898; ({ const Value t215205[] = {({ const Value t215206[] = {TX(12745)}; call(G.run4_3782, undefined, t215206, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.85)}; invoke(t215204, NM(1799), SITE(135721), t215205, uint32_t(4)); }); });
(void)({ const Value t215207 = P14_88898; ({ const Value t215208[] = {({ const Value t215209[] = {TX(12746)}; call(G.half2_3779, undefined, t215209, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t215207, NM(236), SITE(135722), t215208, uint32_t(4)); }); });
for (Walk t215210(listed({Value(89.2), Value(90.6)})); t215210.next();) { Value y_88900 = t215210.now();
(void)({ const Value t215211 = P14_88898; ({ const Value t215212[] = {({ const Value t215213[] = {glue({TX(9419), add(y_88900, Value(0.3)), TX(12747), y_88900, TX(12748), Value((num(y_88900) - 0.3))})}; call(G.arch2_3780, undefined, t215213, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t215211, NM(183), SITE(135723), t215212, uint32_t(4)); }); });
}
(void)({ const Value t215214 = P14_88898; ({ const Value t215215[] = {({ const Value t215216[] = {TX(12749)}; call(G.half2_3779, undefined, t215216, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215214, NM(236), SITE(135724), t215215, uint32_t(4)); }); });
(void)({ const Value t215217 = P14_88898; ({ const Value t215218[] = {({ const Value t215219[] = {TX(12750)}; call(G.run4_3782, undefined, t215219, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.6)}; invoke(t215217, NM(183), SITE(135725), t215218, uint32_t(4)); }); });
(void)({ const Value t215220 = P14_88898; ({ const Value t215221[] = {({ const Value t215222[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_3784, undefined, t215222, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t215220, NM(96), SITE(135726), t215221, uint32_t(3)); }); });
(void)({ const Value t215223 = P14_88898; ({ const Value t215224[] = {TX(1857), ({ const Value t215225[] = {TX(12751)}; call(G.shut_3781, undefined, t215225, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t215223, NM(257), SITE(135727), t215224, uint32_t(3)); }); });
(void)({ const Value t215226 = P14_88898; ({ const Value t215227[] = {TX(46), ({ const Value t215228[] = {TX(12752)}; call(G.shut_3781, undefined, t215228, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t215226, NM(257), SITE(135728), t215227, uint32_t(3)); }); });
(void)({ const Value t215229 = P14_88898; ({ const Value t215230[] = {TX(2517), ({ const Value t215231[] = {TX(12753)}; call(G.shut_3781, undefined, t215231, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t215229, NM(257), SITE(135729), t215230, uint32_t(3)); }); });
(void)({ const Value t215232[] = {P14_88898, ({ const Value t215233[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_3784, undefined, t215233, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_3918, undefined, t215232, uint32_t(4)); });
for (Walk t215234(listed({Value(61.6), Value(64.6)})); t215234.next();) { Value y_88901 = t215234.now();
(void)({ const Value t215235 = P14_88898; ({ const Value t215236[] = {glue({TX(9398), y_88901, TX(12754)}), Value(0.25), TX(1424), Value(0.35)}; invoke(t215235, NM(1799), SITE(135730), t215236, uint32_t(4)); }); });
}
(void)({ const Value t215237 = P14_88898; ({ const Value t215238[] = {({ const Value t215239[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_3783, undefined, t215239, uint32_t(3)); }), TX(1423), Value(0.9)}; invoke(t215237, NM(181), SITE(135731), t215238, uint32_t(3)); }); });
(void)({ const Value t215240 = P14_88898; ({ const Value t215241[] = {({ const Value t215242[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_3783, undefined, t215242, uint32_t(3)); }), TX(1424)}; invoke(t215240, NM(181), SITE(135732), t215241, uint32_t(2)); }); });
(void)({ const Value t215243 = P14_88898; ({ const Value t215244[] = {({ const Value t215245[] = {TX(12755)}; call(G.half2_3779, undefined, t215245, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1423)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t215243, NM(236), SITE(135733), t215244, uint32_t(4)); }); });
(void)({ const Value t215246 = P14_88898; ({ const Value t215247[] = {({ const Value t215248[] = {TX(12756)}; call(G.half2_3779, undefined, t215248, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215246, NM(236), SITE(135734), t215247, uint32_t(4)); }); });
(void)({ const Value t215249 = P14_88898; ({ const Value t215250[] = {({ const Value t215251[] = {TX(12755)}; call(G.half2_3779, undefined, t215251, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t215249, NM(183), SITE(135735), t215250, uint32_t(4)); }); });
(void)({ const Value t215252 = P14_88898; ({ const Value t215253[] = {({ const Value t215254[] = {TX(12757)}; call(G.half2_3779, undefined, t215254, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215252, NM(181), SITE(135736), t215253, uint32_t(3)); }); });
(void)({ const Value t215255 = P14_88898; ({ const Value t215256[] = {({ const Value t215257[] = {TX(12758)}; call(G.half2_3779, undefined, t215257, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t215255, NM(236), SITE(135737), t215256, uint32_t(4)); }); });
(void)({ const Value t215258 = P14_88898; ({ const Value t215259[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t215258, NM(570), SITE(135738), t215259, uint32_t(4)); }); });
(void)({ const Value t215260 = P14_88898; ({ const Value t215261[] = {({ const Value t215262[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_3783, undefined, t215262, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t215260, NM(96), SITE(135739), t215261, uint32_t(3)); }); });
(void)({ const Value t215263 = P14_88898; ({ const Value t215264[] = {({ const Value t215265[] = {TX(12759)}; call(G.arch2_3780, undefined, t215265, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t215263, NM(183), SITE(135740), t215264, uint32_t(4)); }); });
(void)({ const Value t215266 = P14_88898; ({ const Value t215267[] = {({ const Value t215268[] = {TX(12760)}; call(G.run4_3782, undefined, t215268, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t215266, NM(1799), SITE(135741), t215267, uint32_t(4)); }); });
return undefined;
}
// front 128899
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88925 = c[0]; 
(void)({ const Value t215608 = P14_88925; ({ const Value t215609[] = {({ const Value t215610[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t215610, uint32_t(4)); }), TX(1424)}; invoke(t215608, NM(181), SITE(135857), t215609, uint32_t(2)); }); });
(void)({ const Value t215611 = P14_88925; ({ const Value t215612[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t215611, NM(539), SITE(135858), t215612, uint32_t(3)); }); });
(void)({ const Value t215613 = P14_88925; ({ const Value t215614[] = {({ const Value t215615[] = {G.E55f_3924}; call(G.half2_3779, undefined, t215615, uint32_t(1)); })}; invoke(t215613, NM(181), SITE(135859), t215614, uint32_t(1)); }); });
(void)({ const Value t215616 = P14_88925; ({ const Value t215617[] = {({ const Value t215618[] = {G.E55f_3924}; call(G.half2_3779, undefined, t215618, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.08)})})}; invoke(t215616, NM(236), SITE(135860), t215617, uint32_t(4)); }); });
(void)({ const Value t215619[] = {P14_88925, get(get(P14_88925, NM(112), SITE(135861)), NM(1054), SITE(135862)), Value(function(w15112, "", 0, {P14_88925}, 2))}; call(G.dress6_3789, undefined, t215619, uint32_t(3)); });
if (truthy(({ const Value t215620[] = {P14_88925}; call(G.LIT4_3794, undefined, t215620, uint32_t(1)); }))) {
{
(void)({ const Value t215621 = P14_88925; ({ const Value t215622[] = {({ const Value t215623[] = {TX(12827)}; call(G.shut_3781, undefined, t215623, uint32_t(1)); }), TX(1424)}; invoke(t215621, NM(96), SITE(135863), t215622, uint32_t(2)); }); });
(void)({ const Value t215624[] = {P14_88925, get(get(P14_88925, NM(112), SITE(135864)), NM(1054), SITE(135865)), Value(function(w15113, "", 0, {P14_88925}, 2))}; call(G.dress6_3789, undefined, t215624, uint32_t(3)); });
(void)({ const Value t215625 = P14_88925; ({ const Value t215626[] = {TX(180), ({ const Value t215627[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3784, undefined, t215627, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t215625, NM(257), SITE(135866), t215626, uint32_t(3)); }); });
(void)({ const Value t215628 = P14_88925; ({ const Value t215629[] = {({ const Value t215630[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3784, undefined, t215630, uint32_t(5)); }), Value(0.8), TX(2525), Value(0.9)}; invoke(t215628, NM(1799), SITE(135867), t215629, uint32_t(4)); }); });
}
} else {
(void)({ Value t215632; t215632 = ({ const Value t215633 = get(get(P14_88925, NM(112), SITE(135868)), NM(476), SITE(135869)); if (t215633.none()) goto L215631; ({ const Value t215634[] = {made(SHAPE(2047), {TX(180), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t215633, NM(2), SITE(135870), t215634, uint32_t(1)); }); }); L215631: t215632; });
}
(void)({ const Value t215635 = P14_88925; ({ const Value t215636[] = {({ const Value t215637[] = {TX(12828)}; call(G.half2_3779, undefined, t215637, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215635, NM(181), SITE(135871), t215636, uint32_t(2)); }); });
for (Walk t215638(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t215638.next();) { Value y_88926 = t215638.now();
(void)({ const Value t215639 = P14_88925; ({ const Value t215640[] = {glue({TX(12829), y_88926, TX(12830)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t215639, NM(183), SITE(135872), t215640, uint32_t(4)); }); });
}
(void)({ const Value t215641[] = {P14_88925, get(get(P14_88925, NM(112), SITE(135873)), NM(1054), SITE(135874)), Value(function(w15114, "", 0, {P14_88925}, 2))}; call(G.dress6_3789, undefined, t215641, uint32_t(3)); });
(void)({ const Value t215642 = P14_88925; ({ const Value t215643[] = {TX(1857), ({ const Value t215644[] = {TX(12831)}; call(G.shut_3781, undefined, t215644, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t215642, NM(257), SITE(135875), t215643, uint32_t(3)); }); });
(void)({ const Value t215645 = P14_88925; ({ const Value t215646[] = {({ const Value t215647[] = {TX(12831)}; call(G.shut_3781, undefined, t215647, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t215645, NM(1800), SITE(135876), t215646, uint32_t(4)); }); });
(void)({ const Value t215648 = P14_88925; ({ const Value t215649[] = {({ const Value t215650[] = {TX(12832)}; call(G.run4_3782, undefined, t215650, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t215648, NM(1799), SITE(135877), t215649, uint32_t(4)); }); });
(void)({ const Value t215651 = P14_88925; ({ const Value t215652[] = {({ const Value t215653[] = {TX(12833)}; call(G.half2_3779, undefined, t215653, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215651, NM(236), SITE(135878), t215652, uint32_t(4)); }); });
(void)({ const Value t215654[] = {P14_88925, get(get(P14_88925, NM(112), SITE(135879)), NM(1054), SITE(135880)), Value(function(w15115, "", 0, {P14_88925}, 2))}; call(G.dress6_3789, undefined, t215654, uint32_t(3)); });
(void)({ const Value t215655 = P14_88925; ({ const Value t215656[] = {({ const Value t215657[] = {TX(12834)}; call(G.half2_3779, undefined, t215657, uint32_t(1)); }), TX(1424)}; invoke(t215655, NM(181), SITE(135881), t215656, uint32_t(2)); }); });
for (Walk t215658(listed({Value(47.2), Value(49.8), Value(52.4)})); t215658.next();) { Value y_88929 = t215658.now();
(void)({ const Value t215659 = P14_88925; ({ const Value t215660[] = {glue({TX(11095), y_88929, TX(12835)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t215659, NM(183), SITE(135882), t215660, uint32_t(4)); }); });
}
(void)({ const Value t215661 = P14_88925; ({ const Value t215662[] = {TX(1857), ({ const Value t215663[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3784, undefined, t215663, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t215661, NM(257), SITE(135883), t215662, uint32_t(3)); }); });
(void)({ const Value t215664 = P14_88925; ({ const Value t215665[] = {({ const Value t215666[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3784, undefined, t215666, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t215664, NM(1800), SITE(135884), t215665, uint32_t(4)); }); });
(void)({ const Value t215667 = P14_88925; ({ const Value t215668[] = {({ const Value t215669[] = {TX(12834)}; call(G.half2_3779, undefined, t215669, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t215667, NM(183), SITE(135885), t215668, uint32_t(4)); }); });
(void)({ const Value t215670 = P14_88925; ({ const Value t215671[] = {({ const Value t215672[] = {TX(12836)}; call(G.half2_3779, undefined, t215672, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.7), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.24)})})}; invoke(t215670, NM(236), SITE(135886), t215671, uint32_t(4)); }); });
(void)({ const Value t215673 = P14_88925; ({ const Value t215674[] = {({ const Value t215675[] = {TX(12837)}; call(G.half2_3779, undefined, t215675, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215673, NM(181), SITE(135887), t215674, uint32_t(3)); }); });
for (Walk t215676(listed({Value((-43.0)), Value(43.0)})); t215676.next();) { Value x_88930 = t215676.now();
{
(void)({ const Value t215677 = P14_88925; ({ const Value t215678[] = {({ const Value t215679[] = {Value((num(x_88930) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3784, undefined, t215679, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t215677, NM(181), SITE(135888), t215678, uint32_t(2)); }); });
(void)({ const Value t215680 = P14_88925; ({ const Value t215681[] = {({ const Value t215682[] = {Value((num(x_88930) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3784, undefined, t215682, uint32_t(5)); }), Value(0.4), TX(2525), Value(0.5)}; invoke(t215680, NM(183), SITE(135889), t215681, uint32_t(4)); }); });
}
}
(void)({ const Value t215683 = P14_88925; ({ const Value t215684[] = {({ const Value t215685[] = {TX(12838)}; call(G.half2_3779, undefined, t215685, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215683, NM(236), SITE(135890), t215684, uint32_t(4)); }); });
(void)({ const Value t215686 = P14_88925; ({ const Value t215687[] = {({ const Value t215688[] = {TX(12839)}; call(G.arch2_3780, undefined, t215688, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t215686, NM(183), SITE(135891), t215687, uint32_t(4)); }); });
(void)({ const Value t215689 = P14_88925; ({ const Value t215690[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t215689, NM(570), SITE(135892), t215690, uint32_t(4)); }); });
(void)({ const Value t215691 = P14_88925; ({ const Value t215692[] = {({ const Value t215693[] = {TX(12840)}; call(G.run4_3782, undefined, t215693, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t215691, NM(1799), SITE(135893), t215692, uint32_t(4)); }); });
return undefined;
}
// rear 130204
Value w15162(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89234 = c[0]; 
Value B12_89235 = ({ const Value t218140[] = {G.E44_3942}; call(G.half2_3779, undefined, t218140, uint32_t(1)); });
(void)({ const Value t218141 = P14_89234; ({ const Value t218142[] = {B12_89235, TX(1446)}; invoke(t218141, NM(181), SITE(136738), t218142, uint32_t(2)); }); });
(void)({ const Value t218143 = P14_89234; ({ const Value t218144[] = {B12_89235, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218143, NM(236), SITE(136739), t218144, uint32_t(4)); }); });
(void)({ const Value t218145 = P14_89234; ({ const Value t218146[] = {({ const Value t218147[] = {TX(13300)}; call(G.run4_3782, undefined, t218147, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t218145, NM(1799), SITE(136740), t218146, uint32_t(4)); }); });
if (!truthy(get(get(P14_89234, NM(112), SITE(136741)), NM(540), SITE(136742)))) {
{
(void)({ const Value t218148 = P14_89234; ({ const Value t218149[] = {({ const Value t218150[] = {TX(13301)}; call(G.half2_3779, undefined, t218150, uint32_t(1)); }), ({ const Value t218151[] = {P14_89234}; call(G.CLOTH7_3947, undefined, t218151, uint32_t(1)); })}; invoke(t218148, NM(181), SITE(136743), t218149, uint32_t(2)); }); });
(void)({ const Value t218152 = P14_89234; ({ const Value t218153[] = {({ const Value t218154[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3783, undefined, t218154, uint32_t(4)); }), G.HELM3_3946}; invoke(t218152, NM(181), SITE(136744), t218153, uint32_t(2)); }); });
(void)({ const Value t218155 = P14_89234; ({ const Value t218156[] = {({ const Value t218157[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3783, undefined, t218157, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218155, NM(236), SITE(136745), t218156, uint32_t(4)); }); });
}
}
(void)({ const Value t218158 = P14_89234; ({ const Value t218159[] = {({ const Value t218160[] = {TX(13302)}; call(G.half2_3779, undefined, t218160, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t218158, NM(181), SITE(136746), t218159, uint32_t(2)); }); });
if (!truthy(get(get(P14_89234, NM(112), SITE(136747)), NM(976), SITE(136748)))) {
{
(void)({ const Value t218161 = P14_89234; ({ const Value t218162[] = {({ const Value t218163[] = {TX(13303)}; call(G.run4_3782, undefined, t218163, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218161, NM(183), SITE(136749), t218162, uint32_t(4)); }); });
(void)({ const Value t218164 = P14_89234; ({ const Value t218165[] = {({ const Value t218166[] = {TX(13304)}; call(G.run4_3782, undefined, t218166, uint32_t(1)); }), Value(0.9), TX(1575), Value(0.75)}; invoke(t218164, NM(183), SITE(136750), t218165, uint32_t(4)); }); });
}
}
(void)({ const Value t218167 = P14_89234; ({ const Value t218168[] = {({ const Value t218169[] = {TX(13305)}; call(G.half2_3779, undefined, t218169, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t218167, NM(181), SITE(136751), t218168, uint32_t(2)); }); });
for (Walk t218170(listed({Value(1.0), Value((-1.0))})); t218170.next();) { Value s2_89238 = t218170.now();
{
Value c2_89239 = ({ const Value t218171[] = {glue({Value((num(s2_89238) * 13.0)), TX(13306), Value((num(s2_89238) * 25.4)), TX(13307), Value((num(s2_89238) * 30.6)), TX(13306), Value((num(s2_89238) * 18.6)), TX(13308)})}; call(G.shut_3781, undefined, t218171, uint32_t(1)); });
(void)({ const Value t218172 = P14_89234; ({ const Value t218173[] = {c2_89239, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t218172, NM(181), SITE(136752), t218173, uint32_t(2)); }); });
(void)({ const Value t218174 = P14_89234; ({ const Value t218175[] = {c2_89239, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218174, NM(236), SITE(136753), t218175, uint32_t(4)); }); });
(void)({ const Value t218176 = P14_89234; ({ const Value t218177[] = {c2_89239, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t218176, NM(183), SITE(136754), t218177, uint32_t(4)); }); });
for (Walk t218178(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t218178.next();) { const Value t218179 = listOf(t218178.now()); Value x_89240 = element(t218179, 0.0); Value y_89241 = element(t218179, 1.0);
(void)({ const Value t218180 = P14_89234; ({ const Value t218181[] = {({ const Value t218182[] = {Value((num(s2_89238) * num(x_89240))), y_89241, Value(0.7)}; call(G.ov2_3783, undefined, t218182, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t218180, NM(181), SITE(136755), t218181, uint32_t(2)); }); });
}
(void)({ const Value t218183 = P14_89234; ({ const Value t218184[] = {({ const Value t218185[] = {Value((num(s2_89238) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3783, undefined, t218185, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t218183, NM(181), SITE(136756), t218184, uint32_t(2)); }); });
(void)({ const Value t218186 = P14_89234; ({ const Value t218187[] = {({ const Value t218188[] = {Value((num(s2_89238) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3783, undefined, t218188, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t218186, NM(181), SITE(136757), t218187, uint32_t(2)); }); });
(void)({ const Value t218189 = P14_89234; ({ const Value t218190[] = {({ const Value t218191[] = {Value((num(s2_89238) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3783, undefined, t218191, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t218189, NM(183), SITE(136758), t218190, uint32_t(4)); }); });
(void)({ const Value t218192 = P14_89234; ({ const Value t218193[] = {({ const Value t218194[] = {Value(((num(s2_89238) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_3784, undefined, t218194, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t218192, NM(236), SITE(136759), t218193, uint32_t(4)); }); });
}
}
for (Walk t218195(listed({Value(1.0), Value((-1.0))})); t218195.next();) { Value s2_89242 = t218195.now();
{
(void)({ const Value t218196 = P14_89234; ({ const Value t218197[] = {glue({TX(1643), Value((num(s2_89242) * 34.0)), TX(13309), Value((num(s2_89242) * 43.0)), TX(13310)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t218196, NM(1799), SITE(136760), t218197, uint32_t(4)); }); });
{ double i_89243 = 0.0;
for (; (i_89243 < 7.0); (i_89243 = (i_89243 + 1.0))) {
(void)({ const Value t218199 = P14_89234; ({ const Value t218200[] = {glue({TX(1643), Value((num(s2_89242) * (31.4 + (i_89243 * 1.35)))), TX(1), Value((47.4 - (i_89243 * 3.9))), TX(2495), Value((num(s2_89242) * (39.0 + (i_89243 * 1.35)))), TX(1), Value((49.0 - (i_89243 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t218199, NM(1799), SITE(136761), t218200, uint32_t(4)); }); });
} }
(void)({ const Value t218201[] = {P14_89234, Value((num(s2_89242) * 12.0)), Value(54.0), Value((num(s2_89242) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3944, undefined, t218201, uint32_t(6)); });
(void)({ const Value t218202[] = {P14_89234, Value((num(s2_89242) * 15.0)), Value(33.0), Value((num(s2_89242) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3944, undefined, t218202, uint32_t(6)); });
(void)({ const Value t218203 = P14_89234; ({ const Value t218204[] = {({ const Value t218205[] = {Value((num(s2_89242) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3783, undefined, t218205, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218203, NM(96), SITE(136762), t218204, uint32_t(2)); }); });
(void)({ const Value t218206 = P14_89234; ({ const Value t218207[] = {({ const Value t218208[] = {Value((num(s2_89242) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3783, undefined, t218208, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218206, NM(96), SITE(136763), t218207, uint32_t(2)); }); });
(void)({ const Value t218209[] = {P14_89234, Value((num(s2_89242) * 12.0)), Value(17.0), Value((num(s2_89242) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3944, undefined, t218209, uint32_t(6)); });
(void)({ const Value t218210[] = {P14_89234, Value((num(s2_89242) * 14.0)), Value(24.0), Value((num(s2_89242) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3944, undefined, t218210, uint32_t(6)); });
(void)({ const Value t218211[] = {P14_89234, Value((num(s2_89242) * 57.0)), Value(53.0), Value((num(s2_89242) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3944, undefined, t218211, uint32_t(6)); });
}
}
Value G16_89236 = ({ const Value t218212[] = {TX(13311)}; call(G.half2_3779, undefined, t218212, uint32_t(1)); });
(void)({ const Value t218213 = P14_89234; ({ const Value t218214[] = {G16_89236, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t218213, NM(181), SITE(136764), t218214, uint32_t(2)); }); });
(void)({ const Value t218215 = P14_89234; ({ const Value t218216[] = {G16_89236, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218215, NM(236), SITE(136765), t218216, uint32_t(4)); }); });
(void)({ const Value t218217 = P14_89234; ({ const Value t218218[] = {G16_89236, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218217, NM(1798), SITE(136766), t218218, uint32_t(4)); }); });
(void)({ const Value t218219 = P14_89234; ({ const Value t218220[] = {G16_89236, Value(0.5), TX(1424), Value(0.8)}; invoke(t218219, NM(183), SITE(136767), t218220, uint32_t(4)); }); });
for (Walk t218221(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t218221.next();) { Value x_89244 = t218221.now();
(void)({ const Value t218222 = P14_89234; ({ const Value t218223[] = {glue({TX(1643), x_89244, TX(13312)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t218222, NM(1799), SITE(136768), t218223, uint32_t(4)); }); });
}
for (Walk t218224(listed({Value(23.6), Value(31.0), Value(38.6)})); t218224.next();) { Value y_89245 = t218224.now();
(void)({ const Value t218225 = P14_89234; ({ const Value t218226[] = {glue({TX(13313), y_89245, TX(13314)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t218225, NM(1799), SITE(136769), t218226, uint32_t(4)); }); });
}
for (Walk t218227(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t218227.next();) { const Value t218228 = listOf(t218227.now()); Value x_89246 = element(t218228, 0.0); Value y_89247 = element(t218228, 1.0);
(void)({ const Value t218229 = P14_89234; ({ const Value t218230[] = {({ const Value t218231[] = {x_89246, y_89247, Value(0.9)}; call(G.ov2_3783, undefined, t218231, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218229, NM(181), SITE(136770), t218230, uint32_t(2)); }); });
}
Value C5_89237 = ({ const Value t218232[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_3784, undefined, t218232, uint32_t(5)); });
(void)({ const Value t218233 = P14_89234; ({ const Value t218234[] = {C5_89237, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t218233, NM(181), SITE(136771), t218234, uint32_t(2)); }); });
(void)({ const Value t218235 = P14_89234; ({ const Value t218236[] = {C5_89237, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)})})}; invoke(t218235, NM(236), SITE(136772), t218236, uint32_t(4)); }); });
(void)({ const Value t218237 = P14_89234; ({ const Value t218238[] = {C5_89237, Value(0.4), TX(1424), Value(0.6)}; invoke(t218237, NM(183), SITE(136773), t218238, uint32_t(4)); }); });
(void)({ const Value t218239 = P14_89234; ({ const Value t218240[] = {TX(13315), Value(1.0), TX(1424), Value(0.85)}; invoke(t218239, NM(1799), SITE(136774), t218240, uint32_t(4)); }); });
(void)({ const Value t218241 = P14_89234; ({ const Value t218242[] = {({ const Value t218243[] = {TX(13316)}; call(G.run4_3782, undefined, t218243, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218241, NM(183), SITE(136775), t218242, uint32_t(4)); }); });
(void)({ const Value t218244 = P14_89234; ({ const Value t218245[] = {({ const Value t218246[] = {TX(13317)}; call(G.run4_3782, undefined, t218246, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218244, NM(183), SITE(136776), t218245, uint32_t(4)); }); });
(void)({ const Value t218247 = P14_89234; ({ const Value t218248[] = {({ const Value t218249[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3783, undefined, t218249, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218247, NM(181), SITE(136777), t218248, uint32_t(2)); }); });
(void)({ const Value t218250 = P14_89234; ({ const Value t218251[] = {TX(1421), ({ const Value t218252[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3783, undefined, t218252, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t218250, NM(257), SITE(136778), t218251, uint32_t(3)); }); });
if (!truthy(get(get(P14_89234, NM(112), SITE(136779)), NM(976), SITE(136780)))) {
for (Walk t218253(listed({Value(1.0), Value((-1.0))})); t218253.next();) { Value s2_89248 = t218253.now();
{
(void)({ const Value t218254 = P14_89234; ({ const Value t218255[] = {glue({TX(1643), Value((num(s2_89248) * 14.0)), TX(13318), Value((num(s2_89248) * 24.0)), TX(13319)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218254, NM(1799), SITE(136781), t218255, uint32_t(4)); }); });
(void)({ const Value t218256 = P14_89234; ({ const Value t218257[] = {glue({TX(1643), Value((num(s2_89248) * 13.4)), TX(13320), Value((num(s2_89248) * 23.0)), TX(13319)}), Value(1.4), TX(1575), Value(0.5)}; invoke(t218256, NM(1799), SITE(136782), t218257, uint32_t(4)); }); });
}
}
}
(void)({ const Value t218258 = P14_89234; ({ const Value t218259[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t218258, NM(740), SITE(136783), t218259, uint32_t(3)); }); });
(void)({ const Value t218260 = P14_89234; ({ const Value t218261[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t218260, NM(539), SITE(136784), t218261, uint32_t(3)); }); });
(void)({ const Value t218262 = P14_89234; ({ const Value t218263[] = {({ const Value t218264[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_3784, undefined, t218264, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t218262, NM(1800), SITE(136785), t218263, uint32_t(4)); }); });
{ double y_89249 = 5.0;
for (; (y_89249 < 68.0); (void)(y_89249 = (y_89249 + 4.2))) {
for (Walk t218266(listed({Value(66.0), Value(74.4), Value(82.8)})); t218266.next();) { Value x_89250 = t218266.now();
(void)({ const Value t218267 = P14_89234; ({ const Value t218268[] = {glue({TX(1643), x_89250, TX(1), Value(y_89249), TX(13321)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t218267, NM(1799), SITE(136786), t218268, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 130515
Value w15191(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89427 = c[0]; Value L3_89428 = c[1]; Value X_89429 = c[2]; 
const Value t218762 = listOf(({ const Value t218761[] = {P14_89427, L3_89428, X_89429, made(SHAPE(2082), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3953, undefined, t218761, uint32_t(4)); })); Value x_89430 = element(t218762, 0.0); Value y_89431 = element(t218762, 1.0);
(void)({ const Value t218763[] = {P14_89427, ({ const Value t218764[] = {Value((num(x_89430) * 0.72)), Value(0.0), Value((num(x_89430) * 0.22)), y_89431}; call(G.between4_3964, undefined, t218764, uint32_t(4)); }), Value(0.0), y_89431, Value(0.04)}; call(G.raise_3956, undefined, t218763, uint32_t(5)); });
(void)({ const Value t218765[] = {P14_89427, glue({TX(1643), ({ const Value t218766[] = {Value((num(x_89430) * 0.72))}; call(G.N5_3949, undefined, t218766, uint32_t(1)); }), TX(8811), ({ const Value t218767[] = {Value((num(x_89430) * 0.52))}; call(G.N5_3949, undefined, t218767, uint32_t(1)); }), TX(1), ({ const Value t218768[] = {Value((num(y_89431) * 0.4))}; call(G.N5_3949, undefined, t218768, uint32_t(1)); }), TX(2495), ({ const Value t218769[] = {Value((num(x_89430) * 0.22))}; call(G.N5_3949, undefined, t218769, uint32_t(1)); }), TX(1), ({ const Value t218770[] = {y_89431}; call(G.N5_3949, undefined, t218770, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3955, undefined, t218765, uint32_t(4)); });
(void)({ const Value t218771[] = {P14_89427, Value((num(x_89430) * 1.95)), Value((num(x_89430) * 1.8)), Value(0.0), add(L3_89428, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2078), {Value(3.0)})}; call(G.wing2_3951, undefined, t218771, uint32_t(8)); });
(void)({ const Value t218772[] = {P14_89427, glue({TX(1643), ({ const Value t218773[] = {Value((num(x_89430) * 1.62))}; call(G.N5_3949, undefined, t218773, uint32_t(1)); }), TX(8811), ({ const Value t218774[] = {Value((num(x_89430) * 1.32))}; call(G.N5_3949, undefined, t218774, uint32_t(1)); }), TX(1), ({ const Value t218775[] = {y_89431}; call(G.N5_3949, undefined, t218775, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3955, undefined, t218772, uint32_t(4)); });
return undefined;
}
// step 131382
Value w15325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t219895 = c[0]; if (t219895.undef()) t219895 = Value(10.0); Value budget_90013 = t219895; Value t219896 = c[1]; if (t219896.undef()) t219896 = Value(3.0); Value most_90014 = t219896; 
if (truthy(get(self, NM(1909), SITE(137332)))) {
{
Value j_90025 = get(self, NM(1909), SITE(137333)); Value r_90026 = ({ const Value t219897 = get(j_90025, NM(3248), SITE(137334)); invoke(t219897, NM(494), SITE(137335), nullptr, uint32_t(0)); });
if (truthy(get(r_90026, NM(858), SITE(137336)))) {
{
(void)({ const Value t219898 = null; set(self, NM(1909), t219898, SITE(137337)); t219898; });
(void)({ const Value t219899 = self; ({ const Value t219900[] = {TX(1268), get(j_90025, NM(115), SITE(137338)), get(r_90026, NM(495), SITE(137339))}; invoke(t219899, NM(965), SITE(137340), t219900, uint32_t(3)); }); });
(void)({ const Value t219901 = get(self, NM(312), SITE(137341)); invoke(t219901, NM(540), SITE(137342), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_90026, NM(495), SITE(137343)))) {
(void)({ const Value t219902 = self; ({ const Value t219903[] = {TX(13376), get(j_90025, NM(115), SITE(137344)), get(r_90026, NM(495), SITE(137345))}; invoke(t219902, NM(965), SITE(137346), t219903, uint32_t(3)); }); });
}
}
}
}
Value l_90015 = ({ const Value t219904 = get(self, NM(1389), SITE(137347)); truthy(t219904) ? t219904 : Value(array()); }); Value own8_90016 = ({ const Value t219905 = l_90015; ({ const Value t219906[] = {Value(function(w15326, "", 1, {}, 2))}; invoke(t219905, NM(500), SITE(137348), t219906, uint32_t(1)); }); }); Value car3_90017 = Value(function(w15327, "car3", 1, {l_90015, self}, 2));
if (less(own8_90016, Value(0.0), 3)) {
return ({ const Value t219907[] = {own8_90016}; call(car3_90017, undefined, t219907, uint32_t(1)); });
}
if (truthy(({ const Value t219909 = lengthOf(l_90015, SITE(137349)); !truthy(t219909) ? t219909 : Value(({ const bool t219908 = !truthy(get(self, NM(363), SITE(137350))); set(self, NM(363), Value(t219908), SITE(137351)); t219908; })); }))) {
return ({ const Value t219910[] = {Value(0.0)}; call(car3_90017, undefined, t219910, uint32_t(1)); });
}
Value q2_90018 = get(self, NM(551), SITE(137352));
if ((!truthy(q2_90018) || !truthy(get(self, NM(2612), SITE(137353))))) {
return (truthy(lengthOf(l_90015, SITE(137355))) ? ({ const Value t219911[] = {Value(0.0)}; call(car3_90017, undefined, t219911, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1909), SITE(137354)))));
}
Value st4_90019 = get(self, NM(3247), SITE(137356));
(void)({ const Value t219912 = get(q2_90018, NM(122), SITE(137357)); set(st4_90019, NM(102), t219912, SITE(137358)); t219912; });
(void)({ const Value t219913 = get(q2_90018, NM(123), SITE(137359)); set(st4_90019, NM(123), t219913, SITE(137360)); t219913; });
(void)({ const Value t219914 = get(q2_90018, NM(77), SITE(137361)); set(st4_90019, NM(53), t219914, SITE(137362)); t219914; });
(void)({ const Value t219915 = get(q2_90018, NM(204), SITE(137363)); set(st4_90019, NM(204), t219915, SITE(137364)); t219915; });
if (!equal(get(self, NM(3249), SITE(137365)), q2_90018)) {
{
(void)({ const Value t219916 = q2_90018; set(self, NM(3249), t219916, SITE(137366)); t219916; });
(void)({ const Value t219917 = st4_90019; ({ const Value t219918[] = {get(q2_90018, NM(77), SITE(137367))}; invoke(t219917, NM(3250), SITE(137368), t219918, uint32_t(1)); }); });
}
}
Value sc_90020 = ({ const Value t219920 = self; Value t219919 = get(t219920, NM(1983), SITE(137369)); if (!truthy(t219919)) { t219919 = ({ const Value t219921[] = {get(self, NM(312), SITE(137371)), get(self, NM(4), SITE(137372)), get(self, NM(1430), SITE(137373)), st4_90019, get(q2_90018, NM(77), SITE(137374))}; construct(G.Scene2_3587, t219921, uint32_t(5)); }); set(t219920, NM(1983), t219919, SITE(137370)); } t219919; });
(void)({ const Value t219922 = get(q2_90018, NM(332), SITE(137375)); set(sc_90020, NM(332), t219922, SITE(137376)); t219922; });
(void)({ const Value t219923 = get(q2_90018, NM(333), SITE(137377)); set(sc_90020, NM(333), t219923, SITE(137378)); t219923; });
(void)({ const Value t219924 = get(q2_90018, NM(593), SITE(137379)); set(sc_90020, NM(593), t219924, SITE(137380)); t219924; });
double lead_90021 = (less(get(q2_90018, NM(167), SITE(137383)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_90018, NM(167), SITE(137381))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_90018, NM(167), SITE(137382)))) * 1.6)));
if (truthy(({ const Value t219931 = get(self, NM(3251), SITE(137384)); !truthy(t219931) ? t219931 : Value(((({ double t219929 = ({ double t219927 = std::fabs(({ Value t219925 = element(get(self, NM(3251), SITE(137385)), 0.0); (num(t219925) - num(element(get(q2_90018, NM(204), SITE(137386)), 0.0))); })); (t219927 + std::fabs(({ Value t219926 = element(get(self, NM(3251), SITE(137387)), 1.0); (num(t219926) - num(element(get(q2_90018, NM(204), SITE(137388)), 1.0))); }))); }); (t219929 + std::fabs(({ Value t219928 = element(get(self, NM(3251), SITE(137389)), 2.0); (num(t219928) - num(element(get(q2_90018, NM(204), SITE(137390)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t219930 = get(self, NM(3252), SITE(137391)); (num(t219930) - num(get(q2_90018, NM(203), SITE(137392)))); })) > 0.14))); }))) {
{
(void)({ const Value t219932 = sc_90020; invoke(t219932, NM(3206), SITE(137393), nullptr, uint32_t(0)); });
(void)({ const Value t219933 = null; set(self, NM(3251), t219933, SITE(137394)); t219933; });
}
}
if (!truthy(get(self, NM(3251), SITE(137395)))) {
{
(void)({ const Value t219934 = get(q2_90018, NM(204), SITE(137396)); set(self, NM(3251), t219934, SITE(137397)); t219934; });
(void)({ const Value t219935 = get(q2_90018, NM(203), SITE(137398)); set(self, NM(3252), t219935, SITE(137399)); t219935; });
}
}
Value t0_90022 = ({ const Value t219936 = global(NM(1026), SITE(137400)); invoke(t219936, NM(937), SITE(137401), nullptr, uint32_t(0)); });
Value n3_90023 = Value(0.0); Value m3_90024 = undefined;
do {
{
(void)(m3_90024 = (truthy(({ const Value t219939 = sc_90020; ({ const Value t219940[] = {get(q2_90018, NM(77), SITE(137404)), Value(lead_90021)}; invoke(t219939, NM(276), SITE(137405), t219940, uint32_t(2)); }); })) ? ({ const Value t219937 = sc_90020; ({ const Value t219938[] = {get(q2_90018, NM(77), SITE(137402)), Value(1.0), budget_90013, Value(lead_90021)}; invoke(t219937, NM(1187), SITE(137403), t219938, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t219941 = m3_90024; if (!truthy(t219941)) { t219941 = ({ const Value t219942 = sc_90020; ({ const Value t219943[] = {get(q2_90018, NM(77), SITE(137406)), Value(1.0), Value(lead_90021)}; invoke(t219942, NM(2309), SITE(137407), t219943, uint32_t(3)); }); }); m3_90024 = t219941; } t219941; });
if (!truthy(m3_90024)) {
(void)(m3_90024 = ({ Value t219946 = m3_90024; add(t219946, ({ const Value t219944 = sc_90020; ({ const Value t219945[] = {get(q2_90018, NM(77), SITE(137408)), Value(2.0), budget_90013, Value(lead_90021)}; invoke(t219944, NM(1187), SITE(137409), t219945, uint32_t(4)); }); })); }));
}
if (!truthy(m3_90024)) {
(void)(m3_90024 = ({ Value t219949 = m3_90024; add(t219949, ({ const Value t219947 = sc_90020; ({ const Value t219948[] = {get(q2_90018, NM(77), SITE(137410))}; invoke(t219947, NM(2985), SITE(137411), t219948, uint32_t(1)); }); })); }));
}
(void)(n3_90023 = ({ Value t219950 = n3_90023; add(t219950, m3_90024); }));
}
} while (truthy(({ const Value t219953 = ({ const Value t219952 = m3_90024; !truthy(t219952) ? t219952 : Value(less(Value((num(({ const Value t219951 = global(NM(1026), SITE(137412)); invoke(t219951, NM(937), SITE(137413), nullptr, uint32_t(0)); })) - num(t0_90022))), budget_90013, 0)); }); !truthy(t219953) ? t219953 : Value(less(n3_90023, most_90014, 0)); })));
(void)({ const Value t219954 = self; ({ const Value t219955[] = {sc_90020}; invoke(t219954, NM(2107), SITE(137414), t219955, uint32_t(1)); }); });
return Value(((less(n3_90023, Value(0.0), 1) || less(lengthOf(l_90015, SITE(137415)), Value(0.0), 1)) || !!truthy(get(self, NM(1909), SITE(137416)))));
}
// car 131592
Value w15348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_90072 = c[0]; Value spec_90073 = c[1]; 
Value q2_90074 = ({ const Value t220143 = get(self, NM(1389), SITE(137652)); ({ const Value t220144[] = {key7_90072}; invoke(t220143, NM(176), SITE(137653), t220144, uint32_t(1)); }); });
if (!truthy(q2_90074)) {
{
(void)({ const Value t220145 = get(self, NM(1389), SITE(137654)); ({ const Value t220146[] = {key7_90072, (q2_90074 = made(SHAPE(2124), {null}))}; invoke(t220145, NM(179), SITE(137655), t220146, uint32_t(2)); }); });
Value m3_90075 = ({ Obj* t220147 = object(2); t220147->put(NM(193), key7_90072); copyInto(t220147, spec_90073); Value{t220147}; });
if (truthy(get(self, NM(135), SITE(137656)))) {
(void)({ const Value t220148 = get(self, NM(135), SITE(137657)); ({ const Value t220149[] = {made(SHAPE(2125), {m3_90075})}; invoke(t220148, NM(2581), SITE(137658), t220149, uint32_t(1)); }); });
} else {
(void)({ const Value t220150 = get(self, NM(235), SITE(137659)); ({ const Value t220151[] = {m3_90075}; invoke(t220150, NM(928), SITE(137660), t220151, uint32_t(1)); }); });
}
}
}
(void)({ Value t220154 = q2_90074; ({ const Value t220153 = ({ const Value t220152 = global(NM(1026), SITE(137661)); invoke(t220152, NM(937), SITE(137662), nullptr, uint32_t(0)); }); set(t220154, NM(1123), t220153, SITE(137663)); t220153; }); });
return get(q2_90074, NM(531), SITE(137664));
}
// draw 133508
Value w15525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91209 = c[0]; 
Value g_91210 = get(gl_91209, NM(236), SITE(140107));
if (!truthy(get(self, NM(115), SITE(140108)))) {
return undefined;
}
(void)({ const Value t222961 = g_91210; ({ const Value t222962[] = {Value(false)}; invoke(t222961, NM(1672), SITE(140109), t222962, uint32_t(1)); }); });
(void)({ const Value t222963 = gl_91209; ({ const Value t222964[] = {TX(2379)}; invoke(t222963, NM(596), SITE(140110), t222964, uint32_t(1)); }); });
(void)({ const Value t222965 = g_91210; ({ const Value t222966[] = {element(get(get(get(get(gl_91209, NM(221), SITE(140111)), NM(855), SITE(140112)), NM(851), SITE(140113)), NM(53), SITE(140114)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t222965, NM(1673), SITE(140115), t222966, uint32_t(4)); }); });
(void)({ const Value t222967 = gl_91209; ({ const Value t222968[] = {TX(2379), get(self, NM(95), SITE(140116)), get(self, NM(115), SITE(140117))}; invoke(t222967, NM(787), SITE(140118), t222968, uint32_t(3)); }); });
(void)({ const Value t222969 = g_91210; ({ const Value t222970[] = {Value(true)}; invoke(t222969, NM(1672), SITE(140119), t222970, uint32_t(1)); }); });
return undefined;
}
// slim3 133530
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value o_91214 = c[0]; 
return Value(less(({ const Value t222987[] = {o_91214}; call(G.halfOf_798, undefined, t222987, uint32_t(1)); }), Value(0.5), 0));
}
// function 134262
Value w15585(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91454 = c.fn->held_()[0]; const Value s2_91457 = c.fn->held_()[1]; const Value time_91462 = c.fn->held_()[2];   
return ({ const Value t224198 = get(self, NM(325), SITE(141184)); ({ const Value t224199[] = {st4_91454, s2_91457, time_91462}; invoke(t224198, NM(2042), SITE(141185), t224199, uint32_t(3)); }); });
}
// function 134332
Value w15594(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_91458 = c.fn->held_()[0]; const Value sc_91496 = c.fn->held_()[1]; const Value s2_91457 = c.fn->held_()[2]; const Value eye4_91479 = c.fn->held_()[3]; const Value lit6_91497 = c.fn->held_()[4];  Value w2_91572 = c[0]; 
(void)({ const Value t224223 = gl_91458; ({ const Value t224224[] = {TX(13393), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_91572})}; invoke(t224223, NM(179), SITE(141202), t224224, uint32_t(2)); }); });
for (Walk t224225(({ const Value t224230 = ({ const Value t224228 = ({ Arr* t224226 = array(1); spread(t224226, ({ const Value t224227 = get(sc_91496, NM(337), SITE(141203)); invoke(t224227, NM(1294), SITE(141204), nullptr, uint32_t(0)); })); Value{t224226}; }); ({ const Value t224229[] = {Value(function(w15595, "", 1, {s2_91457}, 2))}; invoke(t224228, NM(52), SITE(141205), t224229, uint32_t(1)); }); }); ({ const Value t224231[] = {Value(function(w15596, "", 2, {}, 2))}; invoke(t224230, NM(67), SITE(141206), t224231, uint32_t(1)); }); })); t224225.next();) { Value q2_91576 = t224225.now();
{
(void)({ const Value t224232 = gl_91458; ({ const Value t224233[] = {get(q2_91576, NM(122), SITE(141207))}; invoke(t224232, NM(917), SITE(141208), t224233, uint32_t(1)); }); });
(void)f15591(q2_91576, gl_91458, lit6_91497);
Value e_91577 = ({ const Value t224234 = self; ({ const Value t224235[] = {q2_91576, eye4_91479}; invoke(t224234, NM(3349), SITE(141209), t224235, uint32_t(2)); }); }); double d_91578 = ({ const double t224237 = ({ Value t224236 = element(e_91577, 0.0); Jhypot(num(t224236), num(element(e_91577, 2.0))); }); truthy(t224237) ? t224237 : 1.0; });
(void)({ const Value t224238 = gl_91458; ({ const Value t224239[] = {TX(2491), e_91577}; invoke(t224238, NM(179), SITE(141210), t224239, uint32_t(2)); }); });
(void)({ const Value t224240 = gl_91458; ({ const Value t224241[] = {TX(508), (truthy(get(q2_91576, NM(976), SITE(141214))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_91576, NM(634), SITE(141213))) ? listed({Value(std::sin(num(get(q2_91576, NM(95), SITE(141211))))), Value((-std::cos(num(get(q2_91576, NM(95), SITE(141212))))))}) : listed({Value(((-num(element(e_91577, 2.0))) / d_91578)), Value((num(element(e_91577, 0.0)) / d_91578))})))}; invoke(t224240, NM(179), SITE(141215), t224241, uint32_t(2)); }); });
(void)({ const Value t224242 = gl_91458; ({ const Value t224243[] = {get(q2_91576, NM(235), SITE(141216))}; invoke(t224242, NM(307), SITE(141217), t224243, uint32_t(1)); }); });
}
}
return undefined;
}
// lamps_ 134713
Value w15631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91791 = c[0]; Value s2_91792 = c[1]; Value st4_91793 = c[2]; Value dt_91794 = c[3]; const Value t224757 = c[4]; needObject(t224757); Value me_91795 = get(t224757, NM(844), SITE(141693)); Value side7_91796 = get(t224757, NM(84), SITE(141694)); Value gr_91797 = get(t224757, NM(3324), SITE(141695)); 
Value e_91798 = get(self, NM(802), SITE(141696)); Value own8_91799 = get(get(self, NM(977), SITE(141697)), NM(844), SITE(141698)); Value all6_91800 = get(get(self, NM(977), SITE(141699)), NM(183), SITE(141700));
const Value t224765 = listOf((truthy(own8_91799) ? f15635(own8_91799, e_91798) : listed({listed({Value(({ Value t224760 = ({ Value t224759 = ({ Value t224758 = get(me_91795, NM(7), SITE(141701)); add(t224758, Value((std::sin(num(get(me_91795, NM(95), SITE(141702)))) * 2.1))); }); add(t224759, Value((std::cos(num(get(me_91795, NM(95), SITE(141703)))) * num(side7_91796)))); }); (num(t224760) - num(element(e_91798, 0.0))); })), Value(({ Value t224761 = add(get(me_91795, NM(8), SITE(141704)), Value(0.66)); (num(t224761) - num(element(e_91798, 1.0))); })), Value(({ double t224764 = ({ double t224763 = ({ Value t224762 = get(me_91795, NM(108), SITE(141705)); (num(t224762) - (std::cos(num(get(me_91795, NM(95), SITE(141706)))) * 2.1)); }); (t224763 + (std::sin(num(get(me_91795, NM(95), SITE(141707)))) * num(side7_91796))); }); (t224764 - num(element(e_91798, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_91795, NM(95), SITE(141708))))), gr_91797, Value((-std::cos(num(get(me_91795, NM(95), SITE(141709))))))})}))); Value at14_91803 = element(t224765, 0.0); Value to_91804 = element(t224765, 1.0); Value out10_91805 = made(SHAPE(2169), {({ const Value t224766 = at14_91803; ({ const Value t224767[] = {Value(0.0), Value(3.0)}; invoke(t224766, NM(211), SITE(141710), t224767, uint32_t(2)); }); }), to_91804, listed({get(K_91791, NM(1312), SITE(141711)), Value(({ Value t224770 = get(K_91791, NM(1371), SITE(141712)); Jmax(num(t224770), num(({ const Value t224768 = self; ({ const Value t224769[] = {K_91791, st4_91793, dt_91794, all6_91800}; invoke(t224768, NM(1777), SITE(141713), t224769, uint32_t(4)); }); }))); })), Value(({ double t224777 = (0.9 * num(get(K_91791, NM(1329), SITE(141714)))); (t224777 * ({ double t224776 = (truthy(({ Value t224772; t224772 = ({ const Value t224773 = get(get(self, NM(4), SITE(141715)), NM(1743), SITE(141716)); if (t224773.none()) goto L224771; get(t224773, NM(66), SITE(141717)); }); L224771: t224772; })) ? 0.5 : 1.0); Jmin(t224776, (1.0 - (0.5 * num(({ const Value t224774[] = {({ const Value t224775 = get(get(K_91791, NM(120), SITE(141718)), NM(845), SITE(141719)); truthy(t224775) ? t224775 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_223, undefined, t224774, uint32_t(3)); }))))); })); })), element(at14_91803, 3.0)}), Value(0.0), ({ const Value t224779 = self; Value t224778 = get(t224779, NM(3367), SITE(141720)); if (!truthy(t224778)) { t224778 = ({ const Value t224780[] = {Value(16.0)}; construct(global(NM(510), SITE(141722)), t224780, uint32_t(1)); }); set(t224779, NM(3367), t224778, SITE(141721)); } t224778; }), ({ const Value t224782 = self; Value t224781 = get(t224782, NM(2373), SITE(141723)); if (!truthy(t224781)) { t224781 = ({ const Value t224783[] = {Value(16.0)}; construct(global(NM(510), SITE(141725)), t224783, uint32_t(1)); }); set(t224782, NM(2373), t224781, SITE(141724)); } t224781; })});
Value near13_91806 = Value(array());
for (Walk t224784(all6_91800); t224784.next();) { Value q2_91817 = t224784.now();
if (truthy(({ const Value t224787 = ({ const Value t224786 = ({ const bool t224785 = equal(get(q2_91817, NM(115), SITE(141726)), Value(0.0)); !t224785 ? Value(t224785) : get(q2_91817, NM(112), SITE(141727)); }); !truthy(t224786) ? t224786 : Value(less(get(q2_91817, NM(217), SITE(141728)), Value(260.0), 0)); }); !truthy(t224787) ? t224787 : get(get(self, NM(977), SITE(141729)), NM(247), SITE(141730)); }))) {
{
Value lit6_91818 = ({ const Value t224788 = get(self, NM(977), SITE(141731)); ({ const Value t224789[] = {get(q2_91817, NM(112), SITE(141732)), self, K_91791, get(K_91791, NM(171), SITE(141733))}; invoke(t224788, NM(247), SITE(141734), t224789, uint32_t(4)); }); });
if ((less(lit6_91818, Value(0.05), 1) || less(get(get(q2_91817, NM(112), SITE(141735)), NM(3368), SITE(141736)), Value(0.02), 1))) {
(void)({ const Value t224790 = near13_91806; ({ const Value t224791[] = {listed({Value(({ double t224792 = std::fabs((num(get(q2_91817, NM(217), SITE(141737))) - 12.0)); (t224792 + (less(get(get(q2_91817, NM(112), SITE(141738)), NM(114), SITE(141739)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_91817, lit6_91818})}; invoke(t224790, NM(2), SITE(141740), t224791, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224793 = near13_91806; ({ const Value t224794[] = {Value(function(w15636, "", 2, {}, 2))}; invoke(t224793, NM(67), SITE(141741), t224794, uint32_t(1)); }); });
double n3_91807 = 0.0;
double go4_91808 = Jmin(1.0, (num(dt_91794) * 4.0));
(void)({ const Value t224795 = near13_91806; ({ const Value t224796[] = {Value(function(w15637, "", 2, {st4_91793, Value(go4_91808)}, 2))}; invoke(t224795, NM(21), SITE(141742), t224796, uint32_t(1)); }); });
(void)({ const Value t224797 = near13_91806; ({ const Value t224798[] = {Value(function(w15638, "", 2, {}, 2))}; invoke(t224797, NM(67), SITE(141743), t224798, uint32_t(1)); }); });
for (Walk t224799(({ const Value t224801 = near13_91806; ({ const Value t224802[] = {Value(0.0), Value(4.0)}; invoke(t224801, NM(211), SITE(141744), t224802, uint32_t(2)); }); })); t224799.next();) { const Value t224800 = listOf(t224799.now()); Value q2_91826 = element(t224800, 1.0);
{
if (less(get(get(q2_91826, NM(112), SITE(141745)), NM(3368), SITE(141746)), Value(0.02), 0)) {
continue;
}
const Value t224803 = listOf(f15635(q2_91826, e_91798)); Value a2_91827 = element(t224803, 0.0); Value t_91828 = element(t224803, 1.0);
(void)({ const Value t224804 = element(out10_91805, TX(13446)); ({ const Value t224805[] = {a2_91827, Value((n3_91807 * 4.0))}; invoke(t224804, NM(179), SITE(141747), t224805, uint32_t(2)); }); });
(void)({ const Value t224806 = element(out10_91805, TX(13447)); ({ const Value t224807[] = {({ Arr* t224808 = array(2); spread(t224808, t_91828); t224808->push(get(get(q2_91826, NM(112), SITE(141748)), NM(3368), SITE(141749))); Value{t224808}; }), Value((n3_91807 * 4.0))}; invoke(t224806, NM(179), SITE(141750), t224807, uint32_t(2)); }); });
(n3_91807 = (n3_91807 + 1.0));
}
}
(void)({ const double t224809 = n3_91807; set(out10_91805, NM(3364), Value(t224809), SITE(141751)); t224809; });
return out10_91805;
}
// function 134897
Value w15661(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_91957 = c.fn->held_()[0];  const Value t225082 = listOf(c[0]); Value b_91959 = element(t225082, 0.0); Value h4_91960 = element(t225082, 1.0); 
return element(({ const Value t225083 = self; ({ const Value t225084[] = {b_91959, h4_91960, o_91957}; invoke(t225083, NM(53), SITE(141918), t225084, uint32_t(3)); }); }), 1.0);
}
// door 135379
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92216 = c[0]; 
Value I2_92217 = TX(13498);
(void)({ const Value t225817 = D9_92216; ({ const Value t225818[] = {I2_92217, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t225817, NM(181), SITE(142309), t225818, uint32_t(2)); }); });
(void)({ const Value t225819 = D9_92216; ({ const Value t225820[] = {I2_92217, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225819, NM(236), SITE(142310), t225820, uint32_t(2)); }); });
(void)({ const Value t225821 = D9_92216; ({ const Value t225822[] = {I2_92217, Value(0.4), TX(1424), Value(0.8)}; invoke(t225821, NM(47), SITE(142311), t225822, uint32_t(4)); }); });
(void)({ const Value t225823 = D9_92216; ({ const Value t225824[] = {({ const Value t225825 = D9_92216; ({ const Value t225826[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225825, NM(82), SITE(142312), t225826, uint32_t(5)); }); }), TX(1424)}; invoke(t225823, NM(181), SITE(142313), t225824, uint32_t(2)); }); });
(void)({ const Value t225827 = D9_92216; ({ const Value t225828[] = {({ const Value t225829 = D9_92216; ({ const Value t225830[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t225829, NM(82), SITE(142314), t225830, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t225827, NM(47), SITE(142315), t225828, uint32_t(4)); }); });
(void)({ const Value t225831 = D9_92216; ({ const Value t225832[] = {({ const Value t225833 = D9_92216; ({ const Value t225834[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t225833, NM(82), SITE(142316), t225834, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t225831, NM(181), SITE(142317), t225832, uint32_t(4)); }); });
(void)({ const Value t225835 = D9_92216; ({ const Value t225836[] = {TX(13499), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t225835, NM(181), SITE(142318), t225836, uint32_t(4)); }); });
(void)({ const Value t225837 = D9_92216; ({ const Value t225838[] = {TX(13500), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t225837, NM(183), SITE(142319), t225838, uint32_t(5)); }); });
for (Walk t225839(listed({Value(14.0), Value(18.0), Value(22.0)})); t225839.next();) { Value b_92218 = t225839.now();
(void)({ const Value t225840 = D9_92216; ({ const Value t225841[] = {({ const Value t225842 = D9_92216; ({ const Value t225843[] = {b_92218, Value(17.3), add(b_92218, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t225842, NM(82), SITE(142320), t225843, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t225840, NM(181), SITE(142321), t225841, uint32_t(4)); }); });
}
(void)({ const Value t225844 = D9_92216; ({ const Value t225845[] = {TX(13501), Value(0.45), TX(1424), Value(0.7)}; invoke(t225844, NM(183), SITE(142322), t225845, uint32_t(4)); }); });
(void)({ const Value t225846[] = {D9_92216, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4131, undefined, t225846, uint32_t(4)); });
return undefined;
}
// door 135622
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92261 = c[0]; 
(void)({ const Value t226115 = D9_92261; ({ const Value t226116[] = {TX(13542), Value(0.3), G.STITCH_4134, Value(0.75)}; invoke(t226115, NM(183), SITE(142445), t226116, uint32_t(4)); }); });
(void)({ const Value t226117 = D9_92261; ({ const Value t226118[] = {TX(13543), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t226117, NM(181), SITE(142446), t226118, uint32_t(2)); }); });
(void)({ const Value t226119 = D9_92261; ({ const Value t226120[] = {TX(13543), Value(0.4), TX(1424), Value(0.7)}; invoke(t226119, NM(47), SITE(142447), t226120, uint32_t(4)); }); });
(void)({ const Value t226121 = D9_92261; ({ const Value t226122[] = {TX(13544), Value(0.3), G.STITCH_4134, Value(0.6)}; invoke(t226121, NM(183), SITE(142448), t226122, uint32_t(4)); }); });
(void)({ const Value t226123 = D9_92261; ({ const Value t226124[] = {({ const Value t226125 = D9_92261; ({ const Value t226126[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t226125, NM(82), SITE(142449), t226126, uint32_t(5)); }); }), TX(1424)}; invoke(t226123, NM(181), SITE(142450), t226124, uint32_t(2)); }); });
(void)({ const Value t226127 = D9_92261; ({ const Value t226128[] = {TX(13545), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226127, NM(236), SITE(142451), t226128, uint32_t(3)); }); });
(void)({ const Value t226129 = D9_92261; ({ const Value t226130[] = {TX(13546), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t226129, NM(181), SITE(142452), t226130, uint32_t(4)); }); });
(void)({ const Value t226131 = D9_92261; ({ const Value t226132[] = {TX(13547), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t226131, NM(183), SITE(142453), t226132, uint32_t(5)); }); });
return undefined;
}
// door 135644
Value w15730(const Call& c) { (void)c;     Value D9_92262 = c[0]; 
(void)({ const Value t226133 = D9_92262; ({ const Value t226134[] = {TX(13548), Value(0.4), TX(1424), Value(0.7)}; invoke(t226133, NM(183), SITE(142454), t226134, uint32_t(4)); }); });
(void)({ const Value t226135 = D9_92262; ({ const Value t226136[] = {TX(13549), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226135, NM(181), SITE(142455), t226136, uint32_t(2)); }); });
(void)({ const Value t226137 = D9_92262; ({ const Value t226138[] = {TX(13549), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t226137, NM(236), SITE(142456), t226138, uint32_t(2)); }); });
(void)({ const Value t226139 = D9_92262; ({ const Value t226140[] = {TX(13549), Value(0.4), TX(1424), Value(0.75)}; invoke(t226139, NM(47), SITE(142457), t226140, uint32_t(4)); }); });
(void)({ const Value t226141 = D9_92262; ({ const Value t226142[] = {TX(13550), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t226141, NM(181), SITE(142458), t226142, uint32_t(4)); }); });
(void)({ const Value t226143 = D9_92262; ({ const Value t226144[] = {TX(13551), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t226143, NM(181), SITE(142459), t226144, uint32_t(4)); }); });
(void)({ const Value t226145 = D9_92262; ({ const Value t226146[] = {TX(13552), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t226145, NM(183), SITE(142460), t226146, uint32_t(5)); }); });
(void)({ const Value t226147 = D9_92262; ({ const Value t226148[] = {TX(13553), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t226147, NM(183), SITE(142461), t226148, uint32_t(5)); }); });
(void)({ const Value t226149 = D9_92262; ({ const Value t226150[] = {({ const Value t226151 = D9_92262; ({ const Value t226152[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t226151, NM(15), SITE(142462), t226152, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t226149, NM(181), SITE(142463), t226150, uint32_t(2)); }); });
for (Walk t226153(listed({Value(2.0), Value(3.6)})); t226153.next();) { Value r_92263 = t226153.now();
(void)({ const Value t226154 = D9_92262; ({ const Value t226155[] = {({ const Value t226156 = D9_92262; ({ const Value t226157[] = {Value(15.0), Value(24.6), r_92263}; invoke(t226156, NM(15), SITE(142464), t226157, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t226154, NM(47), SITE(142465), t226155, uint32_t(4)); }); });
}
(void)({ const Value t226158 = D9_92262; ({ const Value t226159[] = {TX(13554), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t226158, NM(181), SITE(142466), t226159, uint32_t(2)); }); });
(void)({ const Value t226160 = D9_92262; ({ const Value t226161[] = {TX(13554), Value(0.35), TX(1424), Value(0.8)}; invoke(t226160, NM(47), SITE(142467), t226161, uint32_t(4)); }); });
return undefined;
}
// blank2 136570
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value el2_92438 = c[0]; 
Value c2_92439 = ({ const Value t227273 = el2_92438; ({ const Value t227274[] = {TX(19), G.LIVE4_4150}; invoke(t227273, NM(41), SITE(143011), t227274, uint32_t(2)); }); });
(void)({ const Value t227275 = c2_92439; invoke(t227275, NM(31), SITE(143012), nullptr, uint32_t(0)); });
(void)({ const Value t227276 = c2_92439; ({ const Value t227277[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t227276, NM(1037), SITE(143013), t227277, uint32_t(6)); }); });
(void)({ const Value t227278 = c2_92439; ({ const Value t227279[] = {Value(0.0), Value(0.0), get(el2_92438, NM(27), SITE(143014)), get(el2_92438, NM(40), SITE(143015))}; invoke(t227278, NM(1768), SITE(143016), t227279, uint32_t(4)); }); });
return c2_92439;
}
// blades 136999
Value w15841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_92677 = c[0]; 
return (equal(side7_92677, TX(1421)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_92677, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// mix13 137478
Value w15871(const Call& c) { (void)c;     Value a2_92865 = c[0]; Value b_92866 = c[1]; Value f3_92867 = c[2]; 
return add(a2_92865, Value(((num(b_92866) - num(a2_92865)) * num(f3_92867))));
}
// leafOf 137548
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value i_92879 = c[0]; 
if (({ Value t228269 = element(G.LEAF6_4208, i_92879); !equal(t228269, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_4208, i_92879);
}
Value d_92880 = element(G.DOORS_4187, i_92879);
if (!truthy(d_92880)) {
return ({ const Value t228270 = null; put(G.LEAF6_4208, i_92879, t228270); t228270; });
}
Value l_92882 = f15875(get(d_92880, NM(183), SITE(143941))); Value r_92883 = f15875(get(d_92880, NM(126), SITE(143942))); double belt2_92884 = (num(get(d_92880, NM(652), SITE(143943))) / 100.0); Value low9_92885 = ({ const Value t228271 = r_92883; ({ const Value t228272[] = {Value(function(w15878, "", 1, {Value(belt2_92884)}, 2))}; invoke(t228271, NM(52), SITE(143944), t228272, uint32_t(1)); }); });
return ({ Value t228291 = G.LEAF6_4208; ({ const Value t228290 = made(SHAPE(2180), {l_92882, r_92883, Value(belt2_92884), get(d_92880, NM(632), SITE(143945)), get(d_92880, NM(532), SITE(143946)), get(d_92880, NM(534), SITE(143947)), f15875(get(d_92880, NM(1277), SITE(143948))), f15875(get(d_92880, NM(773), SITE(143949))), Value(({ Value t228273 = element(element(l_92882, 0.0), 1.0); Jmin(num(t228273), num(element(element(r_92883, 0.0), 1.0))); })), Value(({ Value t228278 = element(({ const Value t228274 = l_92882; ({ const Value t228275[] = {Value((-1.0))}; invoke(t228274, NM(53), SITE(143950), t228275, uint32_t(1)); }); }), 1.0); Jmax(num(t228278), num(element(({ const Value t228276 = r_92883; ({ const Value t228277[] = {Value((-1.0))}; invoke(t228276, NM(53), SITE(143951), t228277, uint32_t(1)); }); }), 1.0))); })), ({ const Value t228279 = global(NM(14), SITE(143952)); ({ Arr* t228280 = array(1); spread(t228280, ({ const Value t228281 = l_92882; ({ const Value t228282[] = {Value(function(w15879, "", 1, {}, 2))}; invoke(t228281, NM(16), SITE(143953), t228282, uint32_t(1)); }); })); const Value t228280r = invoke(t228279, NM(287), SITE(143954), t228280->a, uint32_t(t228280->n)); keep(t228280); t228280r; }); }), ({ const Value t228283 = global(NM(14), SITE(143955)); ({ Arr* t228284 = array(1); spread(t228284, ({ const Value t228285 = r_92883; ({ const Value t228286[] = {Value(function(w15880, "", 1, {}, 2))}; invoke(t228285, NM(16), SITE(143956), t228286, uint32_t(1)); }); })); const Value t228284r = invoke(t228283, NM(288), SITE(143957), t228284->a, uint32_t(t228284->n)); keep(t228284); t228284r; }); }), Value(({ Value t228289 = ({ const Value t228287 = low9_92885; ({ const Value t228288[] = {Value(function(w15881, "", 2, {}, 2)), Value(0.0)}; invoke(t228287, NM(498), SITE(143958), t228288, uint32_t(2)); }); }); (num(t228289) / num(lengthOf(low9_92885, SITE(143959)))); }))}); put(t228291, i_92879, t228290); t228290; }); });
}
// function 137552
Value w15876(const Call& c) { (void)c;     Value p_92887 = c[0]; 
return ({ const Value t228298 = ({ const Value t228296 = p_92887; ({ const Value t228297[] = {TX(1)}; invoke(t228296, NM(20), SITE(143962), t228297, uint32_t(1)); }); }); ({ const Value t228299[] = {Value(function(w15877, "", 1, {}, 2))}; invoke(t228298, NM(16), SITE(143963), t228299, uint32_t(1)); }); });
}
// stroll 138301
Value w15933(const Call& c) { (void)c;     Value by3_93074 = c[0]; 
return made(SHAPE(2183), {TX(62), by3_93074});
}
// warm 139763
Value w16032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93797 = c[0]; Value ox_93798 = c[1]; Value y_93799 = c[2]; Value k_93800 = c[3]; Value from3_93801 = c[4]; 
Value S37_93802 = get(self, NM(56), SITE(146331)); double up6_93803 = ({ Value t231255 = get(get(self, NM(3154), SITE(146332)), NM(428), SITE(146333)); (num(t231255) * (equal(S37_93802, TX(1226)) ? 0.8 : (equal(S37_93802, TX(1285)) ? 0.72 : (equal(S37_93802, TX(8788)) ? 0.62 : 0.72)))); });
(void)({ const Value t231256 = get(self, NM(2314), SITE(146334)); ({ const Value t231257[] = {x_93797, add(ox_93798, Value((num(get(get(self, NM(128), SITE(146335)), NM(1910), SITE(146336))) * num(k_93800)))), Value((num(y_93799) - (up6_93803 * num(k_93800)))), k_93800, Value((equal(S37_93802, TX(1226)) ? 0.22 : 0.46)), from3_93801}; invoke(t231256, NM(307), SITE(146337), t231257, uint32_t(6)); }); });
return undefined;
}
// slide 140360
Value w16078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94048 = c[0]; Value L3_94049 = c[1]; Value k_94050 = c[2]; 
Value m3_94051 = get(self, NM(235), SITE(147067)); Value C5_94052 = get(self, NM(128), SITE(147068)); double mu_94053 = (0.72 * G.G14_4284); double ca_94054 = std::cos(num(get(m3_94051, NM(95), SITE(147069)))); double sa_94055 = std::sin(num(get(m3_94051, NM(95), SITE(147070)))); double I2_94056 = (({ double t232068 = Jpow(num(get(C5_94052, NM(58), SITE(147071))), 2.0); (t232068 + Jpow(num(get(C5_94052, NM(4), SITE(147072))), 2.0)); }) / 12.0); bool free4_94057 = ((((equal(k_94050, TX(1078)) && less(get(self, NM(897), SITE(147073)), Value(3.0), 1)) || equal(k_94050, TX(6738))) || equal(k_94050, TX(1110))) || equal(k_94050, TX(13760)));
double fx2_94058 = 0.0; double fz_94059 = 0.0; double tq_94060 = 0.0;
for (Walk t232069(listed({get(C5_94052, NM(359), SITE(147074)), get(C5_94052, NM(552), SITE(147075))})); t232069.next();) { Value d_94061 = t232069.now();
{
double rx_94062 = (num(d_94061) * ca_94054); double rz_94063 = (num(d_94061) * sa_94055); double vx_94064 = ({ Value t232070 = get(m3_94051, NM(2644), SITE(147076)); (num(t232070) - (num(get(m3_94051, NM(4), SITE(147077))) * rz_94063)); }); Value vz_94065 = ({ Value t232071 = get(m3_94051, NM(3486), SITE(147078)); add(t232071, Value((num(get(m3_94051, NM(4), SITE(147079))) * rx_94062))); }); double lon_94066 = ((vx_94064 * ca_94054) + (num(vz_94065) * sa_94055)); double lat2_94067 = (((-vx_94064) * sa_94055) + (num(vz_94065) * ca_94054)); double s2_94068 = ({ const double t232072 = Jhypot(lon_94066, lat2_94067); truthy(t232072) ? t232072 : 1.0; });
double a2_94069 = ((((-mu_94053) / 2.0) * lon_94066) / Jmax(s2_94068, 0.6)); Value b_94070 = Value(((((-mu_94053) / 2.0) * lat2_94067) / Jmax(s2_94068, 0.6)));
if (free4_94057) {
{
(void)(a2_94069 = (((-0.7) * Jsign(lon_94066)) * num(({ const Value t232073[] = {Value(std::fabs(lon_94066))}; call(G.clamp19_4279, undefined, t232073, uint32_t(1)); }))));
(void)(b_94070 = ({ const Value t232074[] = {Value(((-lat2_94067) * 14.0)), Value(((-mu_94053) / 2.0)), Value((mu_94053 / 2.0))}; call(G.clamp19_4279, undefined, t232074, uint32_t(3)); }));
}
}
double X_94071 = ({ double t232075 = (a2_94069 * ca_94054); (t232075 - (num(b_94070) * sa_94055)); }); double Z6_94072 = ({ double t232076 = (a2_94069 * sa_94055); (t232076 + (num(b_94070) * ca_94054)); });
(void)(fx2_94058 = (fx2_94058 + X_94071));
(void)(fz_94059 = (fz_94059 + Z6_94072));
(void)(tq_94060 = (tq_94060 + ((rx_94062 * Z6_94072) - (rz_94063 * X_94071))));
}
}
(void)({ const Value t232077 = m3_94051; const Value t232079 = get(t232077, NM(2644), SITE(147080)); const Value t232080 = add(t232079, Value((fx2_94058 * num(h4_94048)))); set(t232077, NM(2644), t232080, SITE(147081)); t232080; });
(void)({ const Value t232081 = m3_94051; const Value t232083 = get(t232081, NM(3486), SITE(147082)); const Value t232084 = add(t232083, Value((fz_94059 * num(h4_94048)))); set(t232081, NM(3486), t232084, SITE(147083)); t232084; });
(void)({ const Value t232085 = m3_94051; const Value t232087 = get(t232085, NM(4), SITE(147084)); const Value t232088 = add(t232087, Value(((tq_94060 / I2_94056) * num(h4_94048)))); set(t232085, NM(4), t232088, SITE(147085)); t232088; });
(void)({ const double t232090 = ({ double t232089 = ((-fx2_94058) * sa_94055); (t232089 + (fz_94059 * ca_94054)); }); set(self, NM(394), Value(t232090), SITE(147086)); t232090; });
(void)({ const Value t232091 = m3_94051; const Value t232093 = get(t232091, NM(7), SITE(147087)); const Value t232094 = add(t232093, Value((num(get(m3_94051, NM(2644), SITE(147088))) * num(h4_94048)))); set(t232091, NM(7), t232094, SITE(147089)); t232094; });
(void)({ const Value t232095 = m3_94051; const Value t232097 = get(t232095, NM(108), SITE(147090)); const Value t232098 = add(t232097, Value((num(get(m3_94051, NM(3486), SITE(147091))) * num(h4_94048)))); set(t232095, NM(108), t232098, SITE(147092)); t232098; });
(void)({ const Value t232099 = m3_94051; const Value t232101 = get(t232099, NM(95), SITE(147093)); const Value t232102 = add(t232101, Value((num(get(m3_94051, NM(4), SITE(147094))) * num(h4_94048)))); set(t232099, NM(95), t232102, SITE(147095)); t232102; });
(void)({ const double t232103 = 0.0; set(self, NM(3489), Value(t232103), SITE(147096)); t232103; });
for (Walk t232104(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t232104.next();) { const Value t232105 = listOf(t232104.now()); Value e_94073 = element(t232105, 0.0); Value s2_94074 = element(t232105, 1.0);
{
double X_94075 = ((num(e_94073) * num(get(C5_94052, NM(58), SITE(147097)))) / 2.0); double Z6_94076 = ((num(s2_94074) * num(get(C5_94052, NM(4), SITE(147098)))) / 2.0); double rx_94077 = ((X_94075 * ca_94054) - (Z6_94076 * sa_94055)); double rz_94078 = ((X_94075 * sa_94055) + (Z6_94076 * ca_94054)); Value z_94079 = add(get(m3_94051, NM(108), SITE(147099)), Value(rz_94078)); Value x_94080 = add(get(m3_94051, NM(7), SITE(147100)), Value(rx_94077)); Value q2_94081 = get(self, NM(551), SITE(147101));
for (Walk t232106(listed({listed({Value((num(z_94079) - num(get(q2_94081, NM(300), SITE(147102))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_94081, NM(12), SITE(147103)))) - num(z_94079))), Value(0.0), Value(1.0)}), listed({Value(({ double t232108 = (num(x_94080) - num(get(q2_94081, NM(398), SITE(147104)))); (t232108 - (num(get(C5_94052, NM(58), SITE(147105))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t232106.next();) { const Value t232107 = listOf(t232106.now()); Value deep4_94082 = element(t232107, 0.0); Value nx_94083 = element(t232107, 1.0); Value nz_94084 = element(t232107, 2.0);
{
if (less(deep4_94082, Value(0.0), 2)) {
continue;
}
double vx_94085 = ({ Value t232109 = get(m3_94051, NM(2644), SITE(147106)); (num(t232109) - (num(get(m3_94051, NM(4), SITE(147107))) * rz_94078)); }); Value vz_94086 = ({ Value t232110 = get(m3_94051, NM(3486), SITE(147108)); add(t232110, Value((num(get(m3_94051, NM(4), SITE(147109))) * rx_94077))); }); double vn_94087 = ({ double t232111 = (vx_94085 * num(nx_94083)); (t232111 + (num(vz_94086) * num(nz_94084))); });
(void)({ const Value t232112 = m3_94051; const Value t232114 = get(t232112, NM(7), SITE(147110)); const Value t232115 = add(t232114, Value((num(nx_94083) * num(deep4_94082)))); set(t232112, NM(7), t232115, SITE(147111)); t232115; });
(void)({ const Value t232116 = m3_94051; const Value t232118 = get(t232116, NM(108), SITE(147112)); const Value t232119 = add(t232118, Value((num(nz_94084) * num(deep4_94082)))); set(t232116, NM(108), t232119, SITE(147113)); t232119; });
if ((vn_94087 >= 0.0)) {
continue;
}
double tx_94088 = (-num(nz_94084)); Value tz_94089 = nx_94083; double vt_94090 = ((vx_94085 * tx_94088) + (num(vz_94086) * num(tz_94089))); double rn_94091 = ({ double t232120 = (rx_94077 * num(nz_94084)); (t232120 - (rz_94078 * num(nx_94083))); }); double rt_94092 = ((rx_94077 * num(tz_94089)) - (rz_94078 * tx_94088)); double J4_94093 = (((-(1.0 + 0.22)) * vn_94087) / (1.0 + ((rn_94091 * rn_94091) / I2_94056))); double F6_94094 = ((-num(({ const Value t232121[] = {Value(vt_94090), Value((-1.0)), Value(1.0)}; call(G.clamp19_4279, undefined, t232121, uint32_t(3)); }))) * Jmin((0.34 * J4_94093), (std::fabs(vt_94090) / (1.0 + ((rt_94092 * rt_94092) / I2_94056)))));
(void)({ const Value t232122 = m3_94051; const Value t232124 = get(t232122, NM(2644), SITE(147114)); const Value t232125 = add(t232124, Value(((J4_94093 * num(nx_94083)) + (F6_94094 * tx_94088)))); set(t232122, NM(2644), t232125, SITE(147115)); t232125; });
(void)({ const Value t232126 = m3_94051; const Value t232128 = get(t232126, NM(3486), SITE(147116)); const Value t232129 = add(t232128, Value(({ double t232130 = (J4_94093 * num(nz_94084)); (t232130 + (F6_94094 * num(tz_94089))); }))); set(t232126, NM(3486), t232129, SITE(147117)); t232129; });
(void)({ const Value t232131 = m3_94051; const Value t232133 = get(t232131, NM(4), SITE(147118)); const Value t232134 = add(t232133, Value((((rn_94091 * J4_94093) + (rt_94092 * F6_94094)) / I2_94056))); set(t232131, NM(4), t232134, SITE(147119)); t232134; });
if ((less(e_94073, Value(0.0), 1) && ((-vn_94087) > 1.5))) {
(void)({ const double t232135 = Jmin(0.55, num(add(get(m3_94051, NM(1823), SITE(147120)), Value((((-vn_94087) - 1.5) * 0.05))))); set(m3_94051, NM(1823), Value(t232135), SITE(147121)); t232135; });
}
(void)({ const Value t232136 = listed({x_94080, z_94079, Value((-vn_94087)), Value(vt_94090)}); set(self, NM(1324), t232136, SITE(147122)); t232136; });
(void)({ const double t232137 = 1.0; set(self, NM(3489), Value(t232137), SITE(147123)); t232137; });
if (((-vn_94087) > 1.2)) {
{ double i_94095 = 0.0;
for (; (i_94095 < Jmin(9.0, (3.0 - vn_94087))); (i_94095 = (i_94095 + 1.0))) {
{
(void)({ const Value t232139 = L3_94049; ({ const Value t232140[] = {x_94080, Value((0.2 + (0.5 * num(({ const Value t232141[] = {add(Value(i_94095), x_94080)}; call(G.rand_4285, undefined, t232141, uint32_t(1)); }))))), Value(({ Value t232143 = get(m3_94051, NM(2644), SITE(147124)); (num(t232143) * (0.4 + (0.5 * num(({ const Value t232142[] = {add(Value((i_94095 * 3.0)), x_94080)}; call(G.rand_4285, undefined, t232142, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t232144[] = {add(Value((i_94095 * 7.0)), x_94080)}; call(G.rand_4285, undefined, t232144, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t232145[] = {Value(i_94095)}; call(G.rand_4285, undefined, t232145, uint32_t(1)); })))))}; invoke(t232139, NM(3159), SITE(147125), t232140, uint32_t(5)); }); });
if (((i_94095 < 4.0) && ((-vn_94087) > 2.5))) {
{
double b_94096 = ((num(({ const Value t232146 = L3_94049; ({ const Value t232147[] = {get(G.BIT_3472, NM(3152), SITE(147126)), x_94080, Value((0.4 + (0.3 * num(({ const Value t232148[] = {Value(i_94095)}; call(G.rand_4285, undefined, t232148, uint32_t(1)); }))))), Value(({ Value t232150 = get(m3_94051, NM(2644), SITE(147127)); (num(t232150) * (0.3 + (0.4 * num(({ const Value t232149[] = {Value((i_94095 + 2.0))}; call(G.rand_4285, undefined, t232149, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t232151[] = {Value((i_94095 + 4.0))}; call(G.rand_4285, undefined, t232151, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t232152[] = {Value((i_94095 + 6.0))}; call(G.rand_4285, undefined, t232152, uint32_t(1)); }))))), Value(0.06)}; invoke(t232146, NM(3155), SITE(147128), t232147, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t232154 = get(L3_94049, NM(620), SITE(147129)); ({ const Value t232153 = add(z_94079, Value((num(nz_94084) * 0.1))); put(t232154, Value(b_94096), t232153); t232153; }); });
(void)({ Value t232157 = get(L3_94049, NM(620), SITE(147130)); ({ const double t232156 = (num(nz_94084) * (1.0 + (2.0 * num(({ const Value t232155[] = {Value((i_94095 + 8.0))}; call(G.rand_4285, undefined, t232155, uint32_t(1)); }))))); put(t232157, Value((b_94096 + 1.0)), Value(t232156)); t232156; }); });
}
}
if ((i_94095 < 5.0)) {
(void)({ const Value t232158 = L3_94049; ({ const Value t232159[] = {Value(5.0), x_94080, Value(0.4), Value((num(get(m3_94051, NM(2644), SITE(147131))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t232158, NM(792), SITE(147132), t232159, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// floor 141540
Value w16175(const Call& c) { (void)c;   const Value f3_94652 = c.fn->held_()[0];   
return Value((truthy(get(f3_94652, NM(1966), SITE(148966))) ? 0.797 : 0.715));
}
// map 141600
Value w16180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94776 = c[0]; Value w_94777 = c[1]; Value H6_94778 = c[2]; Value end_94779 = c[3]; Value FIN_94780 = c[4]; Value t_94781 = c[5]; Value rival_94782 = c[6]; Value air_94783 = c[7]; Value brief_94784 = c[8]; 
double P14_94785 = 6.0; double W8_94786 = ((num(w_94777) - (P14_94785 * 2.0)) - 4.0); Value ys_94788 = (truthy(air_94783) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_94778) * 0.42)), Value(({ double t234099 = (num(H6_94778) * 0.72); Jmin(t234099, (num(H6_94778) - 17.0)); }))}));
if (truthy(air_94783)) {
{
(void)({ const Value t234100 = TX(1871); set(x_94776, NM(33), t234100, SITE(149040)); t234100; });
(void)({ const double t234101 = 5.0; set(x_94776, NM(34), Value(t234101), SITE(149041)); t234101; });
}
}
(void)({ const Value t234103 = ({ const Value t234102[] = {Value(11.0)}; call(G.F_31, undefined, t234102, uint32_t(1)); }); set(x_94776, NM(24), t234103, SITE(149042)); t234103; });
double free4_94789 = 1000000000.0;
(void)({ const Value t234104 = TX(11); set(x_94776, NM(28), t234104, SITE(149043)); t234104; });
for (Walk t234105(({ const Value t234110 = ({ const Value t234108 = ({ Arr* t234107 = array(2); t234107->push(listed({TX(2), Value(0.0)})); spread(t234107, G.SPLITS_26); Value{t234107}; }); ({ const Value t234109[] = {Value(function(w16182, "", 1, {FIN_94780}, 2))}; invoke(t234108, NM(52), SITE(149044), t234109, uint32_t(1)); }); }); invoke(t234110, NM(201), SITE(149045), nullptr, uint32_t(0)); })); t234105.next();) { const Value t234106 = listOf(t234105.now()); Value n3_94794 = element(t234106, 0.0); Value m3_94795 = element(t234106, 1.0);
{
bool last4_94796 = (std::fabs((num(m3_94795) - num(FIN_94780))) < 3.0);
(void)({ const Value t234111 = (last4_94796 ? get(G.C_30, NM(37), SITE(149046)) : (truthy(air_94783) ? TX(13796) : get(G.C_30, NM(1499), SITE(149047)))); set(x_94776, NM(25), t234111, SITE(149048)); t234111; });
(void)({ const Value t234112 = x_94776; ({ const Value t234113[] = {Value(f16181(m3_94795, P14_94785, FIN_94780, end_94779, W8_94786)), Value(({ Value t234114 = element(ys_94788, 0.0); (num(t234114) - (truthy(air_94783) ? 4.0 : 7.0)); })), Value((last4_94796 ? 2.0 : 1.0)), Value(({ double t234116 = ({ Value t234115 = element(ys_94788, 1.0); (num(t234115) - num(element(ys_94788, 0.0))); }); (t234116 + (truthy(air_94783) ? 8.0 : 14.0)); }))}; invoke(t234112, NM(44), SITE(149049), t234113, uint32_t(4)); }); });
if (truthy(({ const bool t234118 = (({ double t234117 = f16181(m3_94795, P14_94785, FIN_94780, end_94779, W8_94786); (t234117 < free4_94789); }) && (f16181(m3_94795, P14_94785, FIN_94780, end_94779, W8_94786) > 22.0)); !t234118 ? Value(t234118) : n3_94794; }))) {
{
(void)({ const Value t234119 = (truthy(air_94783) ? get(G.C_30, NM(855), SITE(149050)) : get(G.C_30, NM(250), SITE(149051))); set(x_94776, NM(25), t234119, SITE(149052)); t234119; });
(void)({ const Value t234120 = x_94776; ({ const Value t234121[] = {n3_94794, Value(f16181(m3_94795, P14_94785, FIN_94780, end_94779, W8_94786)), Value((truthy(air_94783) ? 10.0 : 11.0))}; invoke(t234120, NM(29), SITE(149053), t234121, uint32_t(3)); }); });
(void)(free4_94789 = (f16181(m3_94795, P14_94785, FIN_94780, end_94779, W8_94786) - 58.0));
}
}
}
}
(void)({ const Value t234122 = TX(12); set(x_94776, NM(28), t234122, SITE(149054)); t234122; });
(void)({ const Value t234123 = ys_94788; ({ const Value t234124[] = {Value(function(w16183, "", 2, {air_94783, x_94776, FIN_94780, end_94779, Value(P14_94785), Value(W8_94786)}, 2))}; invoke(t234123, NM(21), SITE(149055), t234124, uint32_t(1)); }); });
(void)({ const Value t234125 = get(G.C_30, NM(1095), SITE(149056)); set(x_94776, NM(25), t234125, SITE(149057)); t234125; });
(void)({ const Value t234126 = x_94776; ({ const Value t234127[] = {Value(f16181(end_94779, P14_94785, FIN_94780, end_94779, W8_94786)), Value(({ Value t234128 = element(ys_94788, 0.0); (num(t234128) - (truthy(air_94783) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t234130 = ({ Value t234129 = element(ys_94788, 1.0); (num(t234129) - num(element(ys_94788, 0.0))); }); (t234130 + (truthy(air_94783) ? 8.0 : 14.0)); }))}; invoke(t234126, NM(44), SITE(149058), t234127, uint32_t(4)); }); });

if (truthy(rival_94782)) {
(void)({ Value t234131 = get(rival_94782, NM(1752), SITE(149059)); Value t234132 = element(ys_94788, 0.0); f16184(t234131, t234132, (truthy(air_94783) ? TX(13797) : TX(13798)), undefined, x_94776, P14_94785, FIN_94780, end_94779, W8_94786); });
}
(void)({ Value t234134 = ({ const Value t234133 = get(t_94781, NM(1752), SITE(149060)); truthy(t234133) ? t234133 : Value(0.0); }); Value t234135 = element(ys_94788, 1.0); f16184(t234134, t234135, get(G.C_30, NM(37), SITE(149061)), Value(true), x_94776, P14_94785, FIN_94780, end_94779, W8_94786); });
double left_94791 = (equal(get(t_94781, NM(1753), SITE(149064)), Value(3.0)) ? (num(end_94779) - num(get(t_94781, NM(1752), SITE(149062)))) : (num(FIN_94780) - num(get(t_94781, NM(1752), SITE(149063)))));
if ((!truthy(brief_94784) && (equal(get(t_94781, NM(1753), SITE(149065)), Value(2.0)) || equal(get(t_94781, NM(1753), SITE(149066)), Value(3.0))))) {
{
(void)({ const Value t234137 = ({ const Value t234136[] = {Value((truthy(air_94783) ? 13.0 : 12.0)), Value((truthy(air_94783) ? 600.0 : 500.0))}; call(G.F_31, undefined, t234136, uint32_t(2)); }); set(x_94776, NM(24), t234137, SITE(149067)); t234137; });
(void)({ const Value t234138 = ((equal(get(t_94781, NM(1753), SITE(149071)), Value(3.0)) && (left_94791 < 80.0)) ? get(G.C_30, NM(1095), SITE(149068)) : (truthy(air_94783) ? get(G.C_30, NM(37), SITE(149069)) : get(G.C_30, NM(250), SITE(149070)))); set(x_94776, NM(25), t234138, SITE(149072)); t234138; });
(void)({ const Value t234139 = TX(9); set(x_94776, NM(28), t234139, SITE(149073)); t234139; });
(void)({ const Value t234140 = x_94776; ({ const Value t234141[] = {glue({({ const Value t234142 = Value(Jmax(0.0, left_94791)); ({ const Value t234143[] = {Value(0.0)}; invoke(t234142, NM(174), SITE(149074), t234143, uint32_t(1)); }); }), TX(13799), (equal(get(t_94781, NM(1753), SITE(149075)), Value(3.0)) ? TX(13800) : TX(13801))}), Value(({ double t234144 = f16181((equal(get(t_94781, NM(1753), SITE(149076)), Value(3.0)) ? end_94779 : FIN_94780), P14_94785, FIN_94780, end_94779, W8_94786); (t234144 - (equal(get(t_94781, NM(1753), SITE(149077)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_94783) ? 43.0 : (num(H6_94778) - 1.0)))}; invoke(t234140, NM(29), SITE(149078), t234141, uint32_t(3)); }); });
(void)({ const Value t234145 = TX(12); set(x_94776, NM(28), t234145, SITE(149079)); t234145; });
}
}
(void)({ const Value t234146 = TX(101); set(x_94776, NM(33), t234146, SITE(149080)); t234146; });
(void)({ const double t234147 = 0.0; set(x_94776, NM(34), Value(t234147), SITE(149081)); t234147; });
return undefined;
}
// remove 141929
Value w16228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94899 = c[0]; 
if (less(lengthOf(get(G.D7_4335, NM(74), SITE(149269)), SITE(149270)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t234377(({ const Value t234378[] = {id_94899}; call(G.keys3_4333, undefined, t234378, uint32_t(1)); })); t234377.next();) { Value k_94900 = t234377.now();
(void)({ const Value t234379 = global(NM(3532), SITE(149271)); ({ const Value t234380[] = {k_94900}; invoke(t234379, NM(3538), SITE(149272), t234380, uint32_t(1)); }); });
}
(void)({ Value t234384 = G.D7_4335; ({ const Value t234383 = ({ const Value t234381 = get(G.D7_4335, NM(74), SITE(149273)); ({ const Value t234382[] = {Value(function(w16229, "", 1, {id_94899}, 2))}; invoke(t234381, NM(52), SITE(149274), t234382, uint32_t(1)); }); }); set(t234384, NM(74), t234383, SITE(149275)); t234383; }); });
if (equal(get(G.D7_4335, NM(937), SITE(149276)), id_94899)) {
(void)({ Value t234386 = G.D7_4335; ({ const Value t234385 = get(element(get(G.D7_4335, NM(74), SITE(149277)), 0.0), NM(49), SITE(149278)); set(t234386, NM(937), t234385, SITE(149279)); t234385; }); });
}
return ({ const Value t234387 = self; invoke(t234387, NM(31), SITE(149280), nullptr, uint32_t(0)); });
}
// function 143677
Value w16434(const Call& c) { Globals& G = *now_; (void)c;     Value e_95462 = c[0]; 
return Value(({ double t236716 = ({ double t236714 = ({ Value t236711 = ({ Value t236709 = ({ const Value t236706[] = {e_95462, TX(2022), TX(6566)}; call(G.at12_4388, undefined, t236706, uint32_t(3)); }); add(t236709, Value(({ double t236708 = (0.4 * num(({ const Value t236707[] = {e_95462, TX(6569), TX(6565)}; call(G.at12_4388, undefined, t236707, uint32_t(3)); }))); (t236708 * num(get(e_95462, NM(1617), SITE(151494)))); }))); }); (num(t236711) * num(({ Value t236710 = get(e_95462, NM(326), SITE(151495)); add(t236710, Value((0.7 * num(get(e_95462, NM(3658), SITE(151496)))))); }))); }); (t236714 * num(({ const Value t236712 = e_95462; ({ const Value t236713[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t236712, NM(395), SITE(151497), t236713, uint32_t(3)); }); }))); }); (t236716 * num(({ const Value t236715[] = {get(e_95462, NM(104), SITE(151498)), Value(9.0), Value(14.0)}; call(G.up3_4386, undefined, t236715, uint32_t(3)); }))); }));
}
// function 143684
Value w16441(const Call& c) { (void)c;     Value e_95469 = c[0]; 
return Value((({ double t236782 = ({ double t236779 = ({ Value t236776 = ({ const Value t236772 = e_95469; ({ const Value t236773[] = {TX(1799), TX(205), TX(13993)}; invoke(t236772, NM(53), SITE(151524), t236773, uint32_t(3)); }); }); (num(t236776) * (truthy(({ const Value t236774 = e_95469; ({ const Value t236775[] = {TX(155)}; invoke(t236774, NM(53), SITE(151525), t236775, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236779 * num(({ const Value t236777 = e_95469; ({ const Value t236778[] = {Value(6.0), Value(14.0)}; invoke(t236777, NM(377), SITE(151526), t236778, uint32_t(2)); }); }))); }); (t236782 * num(({ const Value t236780 = e_95469; ({ const Value t236781[] = {Value(55.0), Value(230.0)}; invoke(t236780, NM(395), SITE(151527), t236781, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143687
Value w16444(const Call& c) { Globals& G = *now_; (void)c;     Value e_95472 = c[0]; 
return Value((({ double t236806 = ({ double t236804 = ({ Value t236801 = ({ const Value t236799[] = {e_95472, TX(1875), TX(7274)}; call(G.at12_4388, undefined, t236799, uint32_t(3)); }); (num(t236801) * num(({ Value t236800 = get(e_95472, NM(326), SITE(151536)); add(t236800, Value((0.4 * num(get(e_95472, NM(3658), SITE(151537)))))); }))); }); (t236804 * num(({ const Value t236802 = e_95472; ({ const Value t236803[] = {Value(112.0), Value(240.0)}; invoke(t236802, NM(395), SITE(151538), t236803, uint32_t(2)); }); }))); }); (t236806 * num(({ const Value t236805[] = {get(e_95472, NM(104), SITE(151539)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t236805, uint32_t(3)); }))); }) * 1.3));
}
// function 143750
Value w16502(const Call& c) { Globals& G = *now_; (void)c;     Value e_95530 = c[0]; 
return Value(({ double t237198 = ({ double t237195 = ({ Value t237193 = ({ const Value t237191[] = {e_95530, TX(14015), TX(1903), TX(7981), TX(14016), TX(14022)}; call(G.at12_4388, undefined, t237191, uint32_t(6)); }); (num(t237193) * (truthy(({ const Value t237192 = get(e_95530, NM(1326), SITE(151726)); truthy(t237192) ? t237192 : Value(less(get(e_95530, NM(103), SITE(151727)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t237195 * num(({ Value t237194 = get(e_95530, NM(326), SITE(151728)); add(t237194, Value((0.9 * num(get(e_95530, NM(3658), SITE(151729)))))); }))); }); (t237198 * num((equal(get(e_95530, NM(376), SITE(151731)), TX(14016)) ? Value(1.0) : ({ const Value t237196 = e_95530; ({ const Value t237197[] = {Value(270.0), Value(95.0)}; invoke(t237196, NM(395), SITE(151730), t237197, uint32_t(2)); }); })))); }));
}
// function 143828
Value w16575(const Call& c) { Globals& G = *now_; (void)c;     Value e_95603 = c[0]; 
return Value((num(({ const Value t237771[] = {e_95603, TX(166), TX(14052), TX(2085)}; call(G.at12_4388, undefined, t237771, uint32_t(4)); })) * 0.7));
}
// function 143903
Value w16635(const Call& c) { Globals& G = *now_; (void)c;     Value e_95666 = c[0]; 
return ({ const Value t237994 = ({ const Value t237993[] = {Value(18.0), Value(22.5)}; call(G.run6_4405, undefined, t237993, uint32_t(2)); }); ({ const Value t237995[] = {e_95666}; call(t237994, undefined, t237995, uint32_t(1)); }); });
}
// function 143971
Value w16658(const Call& c) { (void)c;     Value e_95694 = c[0]; 
return Value((({ double t238162 = ({ Value t238159 = get(e_95694, NM(1617), SITE(152170)); (num(t238159) * num(({ Value t238158 = ({ Value t238157 = get(e_95694, NM(326), SITE(152171)); add(t238157, get(e_95694, NM(3658), SITE(152172))); }); add(t238158, Value((0.3 * num(get(e_95694, NM(263), SITE(152173)))))); }))); }); (t238162 * num(({ const Value t238160 = e_95694; ({ const Value t238161[] = {Value(120.0), Value(190.0)}; invoke(t238160, NM(395), SITE(152174), t238161, uint32_t(2)); }); }))); }) * 1.6));
}
// constructor 144093
Value w16783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_95820 = c[0]; Value t239024 = c[1]; if (t239024.undef()) t239024 = Value(object()); const Value t239025 = t239024; needObject(t239025); Value t239026 = get(t239025, NM(1268), SITE(152660)); if (t239026.undef()) t239026 = get(global(NM(14), SITE(152661)), NM(1268), SITE(152662)); Value random_95821 = t239026; Value t239027 = get(t239025, NM(1907), SITE(152663)); if (t239027.undef()) t239027 = null; Value log_95822 = t239027; 
(void)({ const Value t239028 = host4_95820; set(self, NM(112), t239028, SITE(152664)); t239028; });
(void)({ const Value t239029 = random_95821; set(self, NM(1267), t239029, SITE(152665)); t239029; });
(void)({ const Value t239030 = log_95822; set(self, NM(1907), t239030, SITE(152666)); t239030; });
(void)({ const Value t239031 = self; invoke(t239031, NM(178), SITE(152667), nullptr, uint32_t(0)); });
return self;
}
// function 146466
Value w17103(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_96977 = c.fn->held_()[0];  Value a2_96978 = c[0]; Value v_96979 = c[1]; 
return add(a2_96978, ({ const Value t243025 = ({ Value t243022; t243022 = lengthOf(({ const Value t243023 = element(v_96979, k2_96977); if (t243023.none()) goto L243021; ({ const Value t243024[] = {Value(function(w17104, "", 1, {self}, 2))}; invoke(t243023, NM(52), SITE(156312), t243024, uint32_t(1)); }); }), SITE(156313)); L243021: t243022; }); truthy(t243025) ? t243025 : Value(0.0); }));
}
// marta 146805
Value w17134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97091 = c[0]; 
const Value t243375 = get(self, NM(167), SITE(156718)); needObject(t243375); Value k_97092 = get(t243375, NM(135), SITE(156719)); Value X_97093 = get(t243375, NM(83), SITE(156720)); Value g_97094 = get(get(self, NM(167), SITE(156721)), NM(8), SITE(156722)); Value m3_97095 = get(self, NM(1656), SITE(156723)); bool home2_97096 = (!truthy(lengthOf(get(m3_97095, NM(551), SITE(156724)), SITE(156725))) && !truthy(get(m3_97095, NM(80), SITE(156726)))); Value a2_97097 = ({ const Value t243376[] = {get(m3_97095, NM(7), SITE(156727))}; call(X_97093, undefined, t243376, uint32_t(1)); }); double y_97098 = (num(g_97094) - (truthy(get(m3_97095, NM(2466), SITE(156728))) ? 0.0 : (0.03 * num(k_97092)))); bool pad3_97099 = (equal(get(m3_97095, NM(113), SITE(156729)), TX(93)) && home2_97096); bool on13_97100 = less(get(self, NM(3676), SITE(156730)), Value(0.0), 1);
(void)({ double t243377 = (0.3 * num(k_97092)); double t243378 = Jmax(2.0, (0.06 * num(k_97092))); f1760(x_97091, a2_97097, Value(y_97098), Value(t243377), Value(t243378), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t243381 = (num(k_97092) * 0.98); f523(x_97091, a2_97097, Value(y_97098), Value(t243381), ({ Obj* t243379 = object(8); t243379->put(NM(113), (pad3_97099 ? TX(61) : (equal(get(m3_97095, NM(113), SITE(156732)), TX(3899)) ? TX(470) : get(m3_97095, NM(113), SITE(156731))))); t243379->put(NM(114), (truthy(lengthOf(get(m3_97095, NM(551), SITE(156734)), SITE(156735))) ? ({ const Value t243380 = get(m3_97095, NM(114), SITE(156733)); truthy(t243380) ? t243380 : Value((-1.0)); }) : Value((-1.0)))); t243379->put(NM(123), get(self, NM(123), SITE(156736))); t243379->put(NM(122), get(self, NM(123), SITE(156737))); copyInto(t243379, G.MARTA_4474); t243379->put(NM(666), Value((on13_97100 ? 2.0 : 1.0))); copyInto(t243379, (truthy(get(m3_97095, NM(80), SITE(156739))) ? made(SHAPE(2371), {get(m3_97095, NM(397), SITE(156738))}) : Value(0.0))); copyInto(t243379, (truthy(get(m3_97095, NM(57), SITE(156744))) ? made(SHAPE(107), {get(m3_97095, NM(57), SITE(156740)), (equal(get(m3_97095, NM(57), SITE(156741)), TX(4308)) ? TX(420) : TX(366))}) : (pad3_97099 ? made(SHAPE(2372), {TX(4308), TX(420), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_97095, NM(113), SITE(156743)), TX(3899)) ? made(SHAPE(997), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_97095, NM(113), SITE(156742)), TX(621)) ? made(SHAPE(107), {TX(623), TX(2619)}) : Value(0.0)))))); Value{t243379}; })); });
return undefined;
}
// P14 147142
Value w17153(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_97244 = c.fn->held_()[0]; const Value w_97236 = c.fn->held_()[1]; const double max12_97242 = num(c.fn->held_()[2]); const double y12_97245 = num(c.fn->held_()[3]); const double H6_97246 = num(c.fn->held_()[4]); const Value tops2_97241 = c.fn->held_()[5];  Value r_97257 = c[0]; Value v_97258 = c[1]; Value n3_97259 = c[2]; 
return listed({add(x02_97244, Value(({ double t243897 = (num(w_97236) - 12.0); (t243897 * num(({ const Value t243896[] = {Value((num(r_97257) / max12_97242))}; call(G.clamp22_4463, undefined, t243896, uint32_t(1)); }))); }))), Value((y12_97245 - (H6_97246 * num(({ const Value t243898[] = {Value(({ Value t243901 = ({ const Value t243899 = G.U_21; ({ const Value t243900[] = {(truthy(n3_97259) ? TX(2665) : TX(2662)), v_97258}; invoke(t243899, NM(302), SITE(157081), t243900, uint32_t(2)); }); }); (num(t243901) / num(element(tops2_97241, n3_97259))); }))}; call(G.clamp22_4463, undefined, t243898, uint32_t(1)); })))))});
}
// roofed 147827
Value w17197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t244792; t244792 = ({ const Value t244793 = get(self, NM(3770), SITE(157815)); if (t244793.none()) goto L244791; get(t244793, NM(249), SITE(157816)); }); L244791: t244792; })));
}
// rest3 149480
Value w17382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_98448 = get(self, NM(1472), SITE(160135));
(void)({ const Value t247196 = null; set(self, NM(1472), t247196, SITE(160136)); t247196; });
(void)({ Value t247198; t247198 = ({ const Value t247199 = r_98448; if (t247199.none()) goto L247197; invoke(t247199, NM(75), SITE(160137), nullptr, uint32_t(0)); }); L247197: t247198; });
return undefined;
}
// resting 149518
Value w17389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t247232; t247232 = ({ const Value t247233 = get(self, NM(441), SITE(160184)); if (t247233.none()) goto L247231; get(t247233, NM(520), SITE(160185)); }); L247231: t247232; }), TX(41)));
}
// then 151931
Value w17696(const Call& c) { (void)c;     Value x_99169 = c[0]; Value k_99170 = c[1]; 
return (equal(k_99170, TX(2950)) ? listed({listed({TX(1392), TX(14933)}), listed({TX(2966), TX(14934), TX(14935)}), listed({TX(2966), TX(14936), TX(14937)}), listed({TX(2), TX(14938)}), listed({TX(2966), TX(14939), TX(14940)})}) : ({ Arr* t249241 = array(4); t249241->push(listed({TX(1392), TX(14933)})); spread(t249241, (equal(k_99170, TX(14928)) ? listed({listed({TX(2966), TX(14941), TX(4753)}), listed({TX(2), TX(14942)})}) : Value(array()))); t249241->push(listed({TX(2966), TX(14943), TX(14944)})); t249241->push(listed({TX(2), TX(14945)})); Value{t249241}; }));
}
// with 152159
Value w17749(const Call& c) { (void)c;     Value x_99235 = c[0]; 
return made(SHAPE(2446), {glue({TX(2451), (equal(get(get(get(x_99235, NM(77), SITE(162499)), NM(1978), SITE(162500)), NM(75), SITE(162501)), TX(2956)) ? TX(15169) : TX(2)), (equal(get(get(x_99235, NM(181), SITE(162502)), NM(1976), SITE(162503)), TX(2952)) ? TX(15170) : TX(2))})});
}
// function 152329
Value w17808(const Call& c) { (void)c;     Value x_99285 = c[0]; 
return Value(less(get(x_99285, NM(336), SITE(162620)), Value((-1.0)), 0));
}
// ride4 152679
Value w17849(const Call& c) { Globals& G = *now_; (void)c;     Value i_99361 = c[0]; 
return ({ const Value t249423 = ({ Value t249422 = made(SHAPE(770), {TX(1226), TX(1285)}); element(t249422, ({ const Value t249421[] = {i_99361}; call(G.kindOf6_4623, undefined, t249421, uint32_t(1)); })); }); truthy(t249423) ? t249423 : TX(2518); });
}
// ollieDoes 152737
Value w17863(const Call& c) { Globals& G = *now_; (void)c;     Value i_99383 = c[0]; Value part_99384 = c[1]; 
return Value(((equal(part_99384, TX(51)) || equal(part_99384, TX(2901))) || (less(get(element(G.CARS4_4610, i_99383), NM(395), SITE(162684)), Value(1996.0), 0) && !equal(part_99384, TX(2745)))));
}
// edgeOf3 152781
Value w17865(const Call& c) { Globals& G = *now_; (void)c;     Value id_99386 = c[0]; Value m3_99387 = c[1]; Value s2_99388 = c[2]; 
return Value(({ double t249476 = ({ double t249474 = (num(element(G.EDGE5_4664, id_99386)) - 0.08); (t249474 + (0.07 * num(({ const Value t249473 = get(m3_99387, NM(2143), SITE(162685)); truthy(t249473) ? t249473 : Value(0.0); })))); }); (t249476 + (0.02 * Jmin(6.0, num(({ const Value t249475 = get(get(s2_99388, NM(1920), SITE(162686)), NM(1543), SITE(162687)); truthy(t249475) ? t249475 : Value(0.0); }))))); }));
}
// total 153022
Value w17929(const Call& c) { Globals& G = *now_; (void)c;     Value l_99520 = c[0]; 
return ({ const Value t249700[] = {({ const Value t249706 = ({ const Value t249704 = ({ const Value t249702 = ({ Arr* t249701 = array(1); spread(t249701, l_99520); Value{t249701}; }); ({ const Value t249703[] = {Value(function(w17930, "", 1, {}, 2))}; invoke(t249702, NM(52), SITE(162854), t249703, uint32_t(1)); }); }); ({ const Value t249705[] = {Value(function(w17931, "", 2, {}, 2))}; invoke(t249704, NM(67), SITE(162855), t249705, uint32_t(1)); }); }); ({ const Value t249707[] = {Value(0.0), Value(8.0)}; invoke(t249706, NM(211), SITE(162856), t249707, uint32_t(2)); }); })}; call(G.sum3_4598, undefined, t249700, uint32_t(1)); });
}
// function 153346
Value w17988(const Call& c) { (void)c;     Value x_99606 = c[0]; 
return Value(!equal(x_99606, TX(55)));
}
// text 153508
Value w18032(const Call& c) { (void)c;      
return TX(15393);
}
// title 153513
Value w18050(const Call& c) { (void)c;      
return TX(15403);
}
// function 153517
Value w18071(const Call& c) { (void)c;     Value x_99677 = c[0]; 
return Value(!truthy(get(x_99677, NM(1871), SITE(163097))));
}
// finance 153755
Value w18114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99759 = c[0]; Value id_99760 = c[1]; 
(void)({ const Value t250256[] = {s2_99759}; call(G.free2_4787, undefined, t250256, uint32_t(1)); });
Value l_99761 = ({ const Value t250257 = get(s2_99759, NM(1727), SITE(163279)); ({ const Value t250258[] = {Value(function(w18115, "", 1, {id_99760}, 2))}; invoke(t250257, NM(355), SITE(163280), t250258, uint32_t(1)); }); });
(void)({ const Value t250259[] = {l_99761, TX(15421)}; call(G.need2_4786, undefined, t250259, uint32_t(2)); });
(void)({ const Value t250260[] = {Value((((less(get(l_99761, NM(517), SITE(163281)), Value(12000.0), 3) && less(get(s2_99759, NM(64), SITE(163282)), Value(40.0), 3)) && !truthy(get(s2_99759, NM(1954), SITE(163283)))) && !({ Value t250262 = get(get(s2_99759, NM(1920), SITE(163284)), NM(3886), SITE(163285)); less(t250262, ({ const Value t250261[] = {s2_99759}; call(G.stamp2_4713, undefined, t250261, uint32_t(1)); }), 1); }))), TX(15454)}; call(G.need2_4786, undefined, t250260, uint32_t(2)); });
(void)({ const Value t250263[] = {Value(less(lengthOf(get(s2_99759, NM(1389), SITE(163286)), SITE(163287)), Value(4.0), 0)), TX(15429)}; call(G.need2_4786, undefined, t250263, uint32_t(2)); });
Value down5_99762 = ({ const Value t250264[] = {Value((num(get(l_99761, NM(517), SITE(163288))) * 0.35))}; call(G.round52_4600, undefined, t250264, uint32_t(1)); }); double rest5_99763 = (num(get(l_99761, NM(517), SITE(163289))) - num(down5_99762));
(void)({ const Value t250265[] = {s2_99759, down5_99762}; call(G.cash_4789, undefined, t250265, uint32_t(2)); });
(void)({ const Value t250266 = made(SHAPE(2470), {Value(Jround((rest5_99763 * 1.12))), Value(rest5_99763), Value(Jround((rest5_99763 * 0.006))), get(get(l_99761, NM(928), SITE(163290)), NM(49), SITE(163291))}); set(s2_99759, NM(1954), t250266, SITE(163292)); t250266; });
(void)f4979(s2_99759, Value(rest5_99763), TX(3016));
(void)({ const Value t250267 = G.A2_4790; ({ const Value t250268[] = {s2_99759, id_99760}; invoke(t250267, NM(2087), SITE(163293), t250268, uint32_t(2)); }); });
(void)({ const Value t250269[] = {s2_99759, glue({({ const Value t250270[] = {Value(rest5_99763)}; call(G.money_4599, undefined, t250270, uint32_t(1)); }), TX(15455), ({ const Value t250271[] = {get(get(s2_99759, NM(1954), SITE(163294)), NM(1895), SITE(163295))}; call(G.money_4599, undefined, t250271, uint32_t(1)); }), TX(15456)})}; call(G.note_4676, undefined, t250269, uint32_t(2)); });
return undefined;
}
// buyback 154388
Value w18175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99964 = c[0]; 
Value e_99965 = get(s2_99964, NM(2030), SITE(163977));
(void)({ const Value t251189[] = {({ const bool t251193 = equal(({ Value t251191; t251191 = ({ const Value t251192 = e_99965; if (t251192.none()) goto L251190; get(t251192, NM(1753), SITE(163978)); }); L251190: t251191; }), TX(3335)); !t251193 ? Value(t251193) : get(e_99965, NM(2129), SITE(163979)); }), TX(15624)}; call(G.need2_4786, undefined, t251189, uint32_t(2)); });
(void)({ const Value t251194[] = {s2_99964, get(e_99965, NM(2087), SITE(163980))}; call(G.cash_4789, undefined, t251194, uint32_t(2)); });
(void)f4979(s2_99964, Value((-num(get(e_99965, NM(2087), SITE(163981))))), TX(3310));
(void)({ const bool t251195 = false; set(e_99965, NM(2129), Value(t251195), SITE(163982)); t251195; });
(void)({ const Value t251197 = ({ const Value t251196[] = {s2_99964, get(e_99965, NM(2095), SITE(163983))}; call(G.nameOf_4719, undefined, t251196, uint32_t(2)); }); set(e_99965, NM(2115), t251197, SITE(163984)); t251197; });
(void)({ const Value t251198 = get(e_99965, NM(1711), SITE(163985)); set(e_99965, NM(3887), t251198, SITE(163986)); t251198; });
(void)({ const Value t251200 = add(({ const Value t251199 = get(e_99965, NM(2079), SITE(163987)); truthy(t251199) ? t251199 : Value(0.0); }), Value(1.0)); set(e_99965, NM(2079), t251200, SITE(163988)); t251200; });
(void)({ const Value t251201 = get(e_99965, NM(2034), SITE(163989)); ({ const Value t251202[] = {TX(15625)}; invoke(t251201, NM(2), SITE(163990), t251202, uint32_t(1)); }); });
(void)({ const bool t251203 = true; set(e_99965, NM(2104), Value(t251203), SITE(163991)); t251203; });
(void)({ const Value t251204 = TX(3326); set(e_99965, NM(1753), t251204, SITE(163992)); t251204; });
(void)f5101(s2_99964);
return undefined;
}
// fits 154432
Value w18186(const Call& c) { Globals& G = *now_; (void)c;     Value i_99978 = c[0]; 
return Value(equal(get(element(G.CARS4_4610, i_99978), NM(56), SITE(164013)), TX(2518)));
}
// hopeless 154445
Value w18192(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99995 = c[0]; 
return Value((((!!truthy(get(s2_99995, NM(1954), SITE(164030))) && less(get(get(s2_99995, NM(1954), SITE(164031)), NM(12), SITE(164032)), Value(4000.0), 1)) && ({ Value t251254 = get(get(s2_99995, NM(1954), SITE(164033)), NM(12), SITE(164034)); less(t251254, Value((num(({ const Value t251251[] = {({ const Value t251252 = get(s2_99995, NM(1389), SITE(164035)); ({ const Value t251253[] = {G.worth_6764}; invoke(t251252, NM(16), SITE(164036), t251253, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t251251, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_99995, NM(883), SITE(164037)), Value(300.0), 0)));
}
// weekSum 154446
Value w18193(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99996 = c[0]; 
Value n3_99997 = get(f5060(s2_99996), NM(2019), SITE(164038));
return ({ const Value t251258 = listed({listed({TX(3596), Value((num(n3_99997) * num(({ const Value t251255[] = {s2_99996}; call(G.shiftPay_4712, undefined, t251255, uint32_t(1)); }))))}), listed({TX(3016), Value((truthy(get(s2_99996, NM(1954), SITE(164042))) ? (-Jround(({ Value t251257 = get(get(s2_99996, NM(1954), SITE(164039)), NM(12), SITE(164040)); Jmin(num(t251257), num(({ const Value t251256[] = {get(s2_99996, NM(1954), SITE(164041))}; call(G.weekly_4801, undefined, t251256, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3561), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_99996, NM(1389), SITE(164043)), SITE(164044))) - 1.0))))})}); ({ const Value t251259[] = {Value(function(w18194, "", 1, {}, 2))}; invoke(t251258, NM(52), SITE(164045), t251259, uint32_t(1)); }); });
}
// function 155597
Value w18281(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100171 = c[0]; 
return ({ const Value t251697[] = {glue({TX(15733), ({ const Value t251698[] = {get(c2_100171, NM(110), SITE(164505))}; call(G.the_4620, undefined, t251698, uint32_t(1)); })}), listed({TX(1110), Value(toStr(get(c2_100171, NM(49), SITE(164506))))}), made(SHAPE(706), {TX(15734)})}; call(G.go_4857, undefined, t251697, uint32_t(3)); });
}
// function 155597
Value w18283(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100173 = c[0]; 
return ({ const Value t251701[] = {glue({TX(15735), ({ const Value t251702[] = {get(c2_100173, NM(110), SITE(164508))}; call(G.the_4620, undefined, t251702, uint32_t(1)); })}), listed({TX(15736), get(c2_100173, NM(49), SITE(164509))}), made(SHAPE(2490), {Value(G.RUNIN_4662), glue({Value(Jround((800.0 - num(get(c2_100173, NM(1498), SITE(164510)))))), TX(15737)}), Value(1.0)})}; call(G.ch_4856, undefined, t251701, uint32_t(3)); });
}
// function 155746
Value w18370(const Call& c) { (void)c;   const Value c2_100346 = c.fn->held_()[0]; const Value now4_100347 = c.fn->held_()[1]; const Value s2_100344 = c.fn->held_()[2];  const Value t252649 = listOf(c[0]); Value k_100353 = element(t252649, 0.0); Value p_100354 = element(t252649, 1.0); 
return ({ Value t252650 = add(TX(4455), k_100353); f18368(t252650, get(p_100354, NM(115), SITE(165442)), c2_100346, now4_100347, s2_100344); });
}
// function 155749
Value w18375(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100356 = c.fn->held_()[0];  Value k_100362 = c[0]; 
return made(SHAPE(2538), {TX(2518), k_100362, Value(0.0), ({ const Value t252673[] = {k_100362}; call(G.carName_4616, undefined, t252673, uint32_t(1)); }), glue({({ const Value t252674[] = {({ const Value t252675[] = {s2_100356, k_100362}; call(G.newPrice_4691, undefined, t252675, uint32_t(2)); })}; call(G.money_4599, undefined, t252674, uint32_t(1)); }), TX(2755), (({ Value t252677 = ({ const Value t252676[] = {s2_100356, k_100362}; call(G.newPrice_4691, undefined, t252676, uint32_t(2)); }); less(t252677, get(s2_100356, NM(883), SITE(165457)), 1); }) ? TX(16042) : glue({lengthOf(element(G.PAINTS_1255, k_100362), SITE(165456)), TX(16043)}))}), listed({({ const Value t252678[] = {({ const Value t252679[] = {k_100362}; call(G.carName_4616, undefined, t252679, uint32_t(1)); }), listed({TX(16037), k_100362})}; call(G.go_4857, undefined, t252678, uint32_t(2)); })})});
}
// function 155774
Value w18400(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100394 = c.fn->held_()[0];  Value n3_100403 = c[0]; Value k_100404 = c[1]; 
return ({ const Value t252877[] = {n3_100403, listed({TX(2967), k_100404}), made(SHAPE(714), {glue({element(G.LEVELLINE_4653, k_100404), TX(16132), Value(Jround((num(element(G.LEVELPAY_4649, k_100404)) * 100.0))), TX(15764)}), (equal(k_100404, get(s2_100394, NM(422), SITE(165691))) ? TX(16133) : TX(2))})}; call(G.ch_4856, undefined, t252877, uint32_t(3)); });
}
// function 156707
Value w18500(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100626 = c[0]; 
Value on13_100627 = ({ const Value t253503[] = {get(c2_100626, NM(122), SITE(166486)), get(c2_100626, NM(77), SITE(166487))}; call(G.lampOf2_4894, undefined, t253503, uint32_t(2)); }); Value B12_100628 = get(get(c2_100626, NM(2201), SITE(166488)), NM(88), SITE(166489));
(void)({ const Value t253504 = get(get(c2_100626, NM(630), SITE(166490)), NM(258), SITE(166491)); ({ const Value t253505[] = {Value(function(w18501, "", 2, {c2_100626, B12_100628, on13_100627}, 2))}; invoke(t253504, NM(21), SITE(166492), t253505, uint32_t(1)); }); });
return undefined;
}
// function 157236
Value w18574(const Call& c) { (void)c;   const Value c2_100850 = c.fn->held_()[0];  Value p_100851 = c[0]; 
if (({ double t254101 = (3.5 * num(get(get(c2_100850, NM(2201), SITE(167086)), NM(135), SITE(167087)))); less(Value(t254101), get(get(c2_100850, NM(2201), SITE(167088)), NM(88), SITE(167089)), 1); })) {
return undefined;
}
(void)({ const Value t254102 = p_100851; ({ const Value t254103[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(335), Value(1.0), Value(0.03)}; invoke(t254102, NM(126), SITE(167090), t254103, uint32_t(7)); }); });
(void)({ const Value t254104 = p_100851; ({ const Value t254105[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1625), Value(0.012)}; invoke(t254104, NM(183), SITE(167091), t254105, uint32_t(3)); }); });
(void)({ const Value t254106 = p_100851; ({ const Value t254107[] = {Value(0.82), Value(0.2), Value(0.012), TX(7121), Value(0.0)}; invoke(t254106, NM(112), SITE(167092), t254107, uint32_t(5)); }); });
(void)({ const Value t254108 = get(p_100851, NM(7), SITE(167093)); invoke(t254108, NM(159), SITE(167094), nullptr, uint32_t(0)); });
(void)({ const Value t254109 = get(p_100851, NM(7), SITE(167095)); ({ const Value t254110[] = {Value(0.3), Value(0.02)}; invoke(t254109, NM(166), SITE(167096), t254110, uint32_t(2)); }); });
{ double n3_100852 = 1.0;
for (; (n3_100852 < 6.0); (n3_100852 = (n3_100852 + 1.0))) {
(void)({ const Value t254112 = get(p_100851, NM(7), SITE(167097)); ({ const Value t254113[] = {Value((0.3 + ({ double t254115 = (std::sin(({ double t254114 = (num(get(c2_100850, NM(122), SITE(167098))) * 6.0); (t254114 - n3_100852); })) * 0.012); (t254115 * n3_100852); }))), Value((0.02 - (n3_100852 * 0.045)))}; invoke(t254112, NM(165), SITE(167099), t254113, uint32_t(2)); }); });
} }
(void)({ const Value t254116 = p_100851; ({ const Value t254117[] = {TX(1735), Value(0.014)}; invoke(t254116, NM(239), SITE(167100), t254117, uint32_t(2)); }); });
return undefined;
}
// fits 157410
Value w18625(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4962;
}
// weeks 157426
Value w18641(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4990;
}
// function 158202
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101143 = c[0]; 
return ({ const Value t254835[] = {p2_101143, made(SHAPE(570), {TX(4066)})}; call(G.mug_1529, undefined, t254835, uint32_t(2)); });
}
// function 158495
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101294 = c[0]; 
const Value t255122 = c2_101294; needObject(t255122); Value P14_101295 = get(t255122, NM(630), SITE(167838)); Value w_101296 = ({ const Value t255123[] = {TX(2878), get(P14_101295, NM(447), SITE(167839))}; construct(G.Way2_4924, t255123, uint32_t(2)); });
(void)({ const Value t255146 = ({ const Value t255144 = ({ const Value t255142 = ({ const Value t255140 = ({ const Value t255138 = ({ const Value t255136 = ({ const Value t255134 = ({ const Value t255132 = ({ const Value t255130 = ({ const Value t255128 = ({ const Value t255126 = ({ const Value t255124 = w_101296; ({ const Value t255125[] = {Value((-1.0))}; invoke(t255124, NM(641), SITE(167840), t255125, uint32_t(1)); }); }); ({ const Value t255127[] = {TX(180), Value(1.6)}; invoke(t255126, NM(920), SITE(167841), t255127, uint32_t(2)); }); }); ({ const Value t255129[] = {Value(1.0)}; invoke(t255128, NM(641), SITE(167842), t255129, uint32_t(1)); }); }); ({ const Value t255131[] = {TX(988), Value(1.2)}; invoke(t255130, NM(920), SITE(167843), t255131, uint32_t(2)); }); }); ({ const Value t255133[] = {Value((num(get(P14_101295, NM(128), SITE(167844))) - 0.8)), Value(1.0)}; invoke(t255132, NM(916), SITE(167845), t255133, uint32_t(2)); }); }); ({ const Value t255135[] = {Value(1.0)}; invoke(t255134, NM(641), SITE(167846), t255135, uint32_t(1)); }); }); ({ const Value t255137[] = {TX(788), Value(1.8)}; invoke(t255136, NM(920), SITE(167847), t255137, uint32_t(2)); }); }); ({ const Value t255139[] = {TX(926), Value(1.4)}; invoke(t255138, NM(920), SITE(167848), t255139, uint32_t(2)); }); }); ({ const Value t255141[] = {TX(988), Value(1.2)}; invoke(t255140, NM(920), SITE(167849), t255141, uint32_t(2)); }); }); ({ const Value t255143[] = {TX(792), Value(1.6)}; invoke(t255142, NM(920), SITE(167850), t255143, uint32_t(2)); }); }); ({ const Value t255145[] = {get(P14_101295, NM(447), SITE(167851)), Value(1.0)}; invoke(t255144, NM(916), SITE(167852), t255145, uint32_t(2)); }); }); invoke(t255146, NM(75), SITE(167853), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101296, NM(122), SITE(167854)), listed({listed({Value((num(get(w_101296, NM(122), SITE(167855))) - 5.6)), TX(2878), TX(16363)})}), Value(array()), Value(function(w18767, "at", 1, {w_101296}, 2))});
}
// function 158500
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101298 = c[0]; 
const Value t255149 = c2_101298; needObject(t255149); Value P14_101299 = get(t255149, NM(630), SITE(167857)); Value w_101300 = ({ const Value t255150[] = {TX(2878), get(P14_101299, NM(447), SITE(167858))}; construct(G.Way2_4924, t255150, uint32_t(2)); });
(void)({ const Value t255153 = ({ const Value t255151 = w_101300; ({ const Value t255152[] = {Value((-1.0))}; invoke(t255151, NM(641), SITE(167859), t255152, uint32_t(1)); }); }); ({ const Value t255154[] = {TX(180), Value(4.6), made(SHAPE(879), {made(SHAPE(2580), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255153, NM(920), SITE(167860), t255154, uint32_t(3)); }); });
Value t0_101301 = get(w_101300, NM(122), SITE(167861));
(void)({ const Value t255161 = ({ const Value t255159 = ({ const Value t255157 = ({ const Value t255155 = w_101300; ({ const Value t255156[] = {TX(925), Value(2.6), made(SHAPE(879), {made(SHAPE(903), {Value(0.3)})})}; invoke(t255155, NM(920), SITE(167862), t255156, uint32_t(3)); }); }); ({ const Value t255158[] = {TX(180), Value(1.8), made(SHAPE(879), {made(SHAPE(2580), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255157, NM(920), SITE(167863), t255158, uint32_t(3)); }); }); ({ const Value t255160[] = {TX(816), Value(1.4)}; invoke(t255159, NM(920), SITE(167864), t255160, uint32_t(2)); }); }); invoke(t255161, NM(75), SITE(167865), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101300, NM(122), SITE(167866)), listed({listed({add(t0_101301, Value(0.7)), TX(2878), TX(16364)})}), listed({listed({Value(0.4), TX(3933), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_101301, Value(2.8)), TX(3933), Value(0.0), Value(0.1), add(t0_101301, Value(4.2))})}), Value(function(w18769, "at", 1, {w_101300, t0_101301, P14_101299}, 2))});
}
// things 158659
Value w18848(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5027;
}
// at 160124
Value w19016(const Call& c) { (void)c;   const Value w_101808 = c.fn->held_()[0];  Value t_101809 = c[0]; 
return made(SHAPE(2579), {({ const Value t256696 = w_101808; ({ const Value t256697[] = {t_101809}; invoke(t256696, NM(53), SITE(168999), t256697, uint32_t(1)); }); })});
}
// function 160441
Value w19063(const Call& c) { (void)c;   const Value c2_101908 = c.fn->held_()[0]; const double a2_101909 = num(c.fn->held_()[1]);  Value p_101910 = c[0]; 
return ({ const Value t257017 = p_101910; ({ const Value t257018[] = {Value(0.0), Value(0.0), Value(function(w19064, "", 1, {c2_101908}, 2)), Value(a2_101909)}; invoke(t257017, NM(431), SITE(169173), t257018, uint32_t(4)); }); });
}
// play 160695
Value w19123(const Call& c) { (void)c;   const Value d_102090 = c.fn->held_()[0];  Value c2_102093 = c[0]; 
return f5631(c2_102093, d_102090);
}
// mist4 161297
Value w19162(const Call& c) { (void)c;     Value q2_102187 = c[0]; Value col_102188 = c[1]; Value down5_102189 = c[2]; 
return Value(function(w19163, "", 3, {col_102188, q2_102187, down5_102189}, 2));
}
// standBack 161840
Value w19175(const Call& c) { (void)c;     Value t_102251 = c[0]; Value c2_102252 = c[1]; Value far7_102253 = c[2]; Value d_102254 = c[3]; 
Value from3_102255 = add(far7_102253, Value((num(d_102254) * 0.55))); Value to_102256 = add(far7_102253, Value((num(d_102254) * 1.35)));
return ({ Value t257712 = get(c2_102252, NM(907), SITE(169597)); Value t257713 = listed({listed({Value(8.7), from3_102255, TX(4075)}), listed({Value(9.0), from3_102255, TX(662), made(SHAPE(867), {Value(1.0)})}), listed({Value(9.7), to_102256, TX(662)}), listed({Value(10.7), to_102256, TX(662)}), listed({Value(11.4), to_102256, (equal(get(c2_102252, NM(907), SITE(169598)), TX(2877)) ? TX(791) : TX(941))})}); f5320(t_102251, t257712, t257713, made(SHAPE(183), {Value((-num(d_102254)))})); });
}
// at 162493
Value w19293(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102563 = c.fn->held_()[0]; const Value t0_102564 = c.fn->held_()[1]; const Value x_102562 = c.fn->held_()[2];  Value t_102565 = c[0]; 
Value m3_102566 = ({ const Value t258447 = w_102563; ({ const Value t258448[] = {t_102565}; invoke(t258447, NM(53), SITE(170185), t258448, uint32_t(1)); }); });
return made(SHAPE(2578), {m3_102566, (truthy(({ const Value t258449[] = {t_102565, t0_102564, add(t0_102564, Value(3.2))}; call(G.on9_5169, undefined, t258449, uint32_t(3)); })) ? listed({Value(function(w19294, "", 1, {x_102562, t_102565}, 2))}) : Value(array()))});
}
// function 163115
Value w19390(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_102802 = c[0]; 
return ({ const Value t259110 = get(self, NM(3959), SITE(170746)); ({ const Value t259111[] = {n4_102802}; invoke(t259110, NM(57), SITE(170747), t259111, uint32_t(1)); }); });
}
// fire4 163427
Value w19423(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_102892 = c[0]; Value a2_102893 = c[1]; Value b_102894 = c[2]; 
for (Walk t259633(get(o_102892, NM(246), SITE(171315))); t259633.next();) { Value l_102895 = t259633.now();
if ((less(element(l_102895, 0.0), a2_102893, 1) && less(element(l_102895, 0.0), b_102894, 2))) {
(void)({ const Value t259634 = self; ({ const Value t259635[] = {element(l_102895, 1.0), element(l_102895, 2.0)}; invoke(t259634, NM(48), SITE(171316), t259635, uint32_t(2)); }); });
}
}
return undefined;
}
// engine 164013
Value w19540(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103210 = c.fn->held_()[0]; const Value c2_103216 = c.fn->held_()[1];  Value on13_103226 = c[0]; 
return ({ Value t260744; t260744 = ({ const Value t260745 = get(self, NM(3520), SITE(172420)); const Value t260746 = get(t260745, NM(1963), SITE(172421)); if (t260746.none()) goto L260743; ({ const Value t260747[] = {(truthy(on13_103226) ? f5112(next3_103210, c2_103216) : null)}; call(t260746, t260745, t260747, uint32_t(1)); }); }); L260743: t260744; });
}
// function 164246
Value w19581(const Call& c) { (void)c;   const Value c2_103336 = c.fn->held_()[0]; const Value t_103337 = c.fn->held_()[1]; const Value kick_103338 = c.fn->held_()[2];  Value p_103340 = c[0]; 
return ({ const Value t261014 = p_103340; ({ const Value t261015[] = {Value((num(get(get(c2_103336, NM(630), SITE(172668)), NM(128), SITE(172669))) - 0.9)), Value(0.02), Value(function(w19582, "", 1, {t_103337, kick_103338}, 2))}; invoke(t261014, NM(431), SITE(172670), t261015, uint32_t(3)); }); });
}
// function 164601
Value w19628(const Call& c) { Globals& G = *now_; (void)c;   const Value play_103461 = c.fn->held_()[0]; const Value d_103460 = c.fn->held_()[1];  Value c2_103462 = c[0]; 
Value a2_103463 = ({ const Value t261216[] = {c2_103462, d_103460}; call(play_103461, undefined, t261216, uint32_t(2)); }); Value b_103464 = ({ const Value t261217[] = {get(d_103460, NM(110), SITE(172799))}; call(G.bodyOf_87, undefined, t261217, uint32_t(1)); }); Value q2_103465 = ({ const Value t261218[] = {b_103464, get(({ const Value t261219[] = {get(d_103460, NM(110), SITE(172800)), get(d_103460, NM(1019), SITE(172801))}; call(G.paintOf2_1261, undefined, t261219, uint32_t(2)); }), NM(128), SITE(172802))}; call(G.dress_1332, undefined, t261218, uint32_t(2)); }); Value own8_103466 = ({ Obj* t261220 = object(5); t261220->put(NM(130), get(q2_103465, NM(161), SITE(172803))); t261220->put(NM(131), get(q2_103465, NM(161), SITE(172804))); t261220->put(NM(134), TX(3772)); copyInto(t261220, (truthy(get(q2_103465, NM(48), SITE(172806))) ? made(SHAPE(1953), {get(q2_103465, NM(48), SITE(172805))}) : Value(0.0))); t261220->put(NM(667), ({ const Value t261221 = get(q2_103465, NM(143), SITE(172807)); truthy(t261221) ? t261221 : (truthy(get(element(G.ART_1313, b_103464), NM(371), SITE(172808))) ? TX(340) : TX(1565)); })); Value{t261220}; }); Value was_103467 = get(a2_103463, NM(53), SITE(172809));
return ({ Obj* t261222 = object(2); copyInto(t261222, a2_103463); t261222->put(NM(53), Value(function(w19629, "at", 1, {was_103467, own8_103466}, 2))); Value{t261222}; });
}
// show 164662
Value w19641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103488 = c[0]; Value t261250 = c[1]; if (t261250.undef()) t261250 = Value(object()); Value o_103489 = t261250; 
(void)({ const Value t261251 = global(NM(50), SITE(172835)); ({ const Value t261252[] = {self, made(SHAPE(2688), {q2_103488, get(q2_103488, NM(419), SITE(172836)), q2_103488, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t261251, NM(427), SITE(172837), t261252, uint32_t(2)); }); });
(void)({ const Value t261253 = get(self, NM(928), SITE(172838)); ({ const Value t261254[] = {get(q2_103488, NM(110), SITE(172839)), ({ const Value t261255 = get(q2_103488, NM(1019), SITE(172840)); truthy(t261255) ? t261255 : Value(0.0); }), get(q2_103488, NM(3414), SITE(172841))}; invoke(t261253, NM(179), SITE(172842), t261254, uint32_t(3)); }); });
(void)({ Value t261257 = get(self, NM(1581), SITE(172843)); ({ const Value t261256 = ({ 0.0; undefined; }); set(t261257, NM(110), t261256, SITE(172844)); t261256; }); });
(void)({ const Value t261258 = get(get(self, NM(928), SITE(172845)), NM(236), SITE(172846)); set(self, NM(425), t261258, SITE(172847)); t261258; });
(void)({ const double t261259 = 1.0; set(get(self, NM(1341), SITE(172848)), NM(108), Value(t261259), SITE(172849)); t261259; });
Value s2_103490 = ({ const Value t261261 = ({ const Value t261260 = get(q2_103488, NM(1340), SITE(172850)); truthy(t261260) ? t261260 : get(q2_103488, NM(1895), SITE(172851)); }); truthy(t261261) ? t261261 : Value(1.0); }); Value set7_103491 = ({ Value t261262 = G.SETS4_5123; element(t261262, get(q2_103488, NM(419), SITE(172852))); });
(void)({ const Value t261263 = (truthy(set7_103491) ? Value(object()) : f5863(get(q2_103488, NM(419), SITE(172853)), q2_103488)); set(self, NM(1062), t261263, SITE(172854)); t261263; });
(void)({ const Value t261265 = made(SHAPE(2689), {s2_103490, Value(array()), ({ Value t261264 = listed({TX(3308), TX(4422), TX(4417)}); element(t261264, Jmod(num(s2_103490), 3.0)); })}); set(self, NM(167), t261265, SITE(172855)); t261265; });
const Value t261266 = listOf(listed({get(self, NM(4), SITE(172856)), get(self, NM(182), SITE(172857))})); Value w_103492 = element(t261266, 0.0); Value h4_103493 = element(t261266, 1.0);
if (truthy(w_103492)) {
(void)({ const Value t261267 = self; ({ const Value t261268[] = {w_103492, h4_103493}; invoke(t261267, NM(3842), SITE(172858), t261268, uint32_t(2)); }); });
}
(void)({ const Value t261269 = o_103489; set(self, NM(3616), t261269, SITE(172859)); t261269; });
return self;
}
// begin 164677
Value w19642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t261271 = ({ const Value t261270 = get(self, NM(336), SITE(172860)); truthy(t261270) ? t261270 : Value(!truthy(get(self, NM(551), SITE(172861)))); }); truthy(t261271) ? t261271 : get(self, NM(858), SITE(172862)); }))) {
return Value(!!truthy(get(self, NM(336), SITE(172863))));
}
if (!truthy(get(self, NM(445), SITE(172864)))) {
{
if (!truthy(get(self, NM(4), SITE(172865)))) {
{
(void)({ Value t261273; t261273 = ({ const Value t261274 = get(self, NM(77), SITE(172866)); if (t261274.none()) goto L261272; invoke(t261274, NM(1186), SITE(172867), nullptr, uint32_t(0)); }); L261272: t261273; });
}
}
if (!truthy(get(self, NM(4), SITE(172868)))) {
return Value(false);
}
(void)({ const Value t261275 = self; ({ const Value t261276[] = {get(self, NM(4), SITE(172869)), get(self, NM(182), SITE(172870))}; invoke(t261275, NM(3842), SITE(172871), t261276, uint32_t(2)); }); });
}
}
Value a2_103494 = ({ const Value t261277 = get(self, NM(551), SITE(172872)); ({ const Value t261278[] = {({ Obj* t261279 = object(3); copyInto(t261279, ({ const Value t261280 = self; invoke(t261280, NM(1986), SITE(172873), nullptr, uint32_t(0)); })); t261279->put(NM(419), get(self, NM(419), SITE(172874))); t261279->put(NM(551), get(self, NM(551), SITE(172875))); Value{t261279}; })}; invoke(t261277, NM(888), SITE(172876), t261278, uint32_t(1)); }); });
(void)({ const Value t261282 = ({ Obj* t261281 = object(10); t261281->put(NM(30), Value(1.0)); t261281->put(NM(97), listed({Value(0.0), get(a2_103494, NM(58), SITE(172877))})); t261281->put(NM(246), Value(array())); t261281->put(NM(2184), Value(array())); copyInto(t261281, a2_103494); t261281->put(NM(100), Value(0.0)); t261281->put(NM(504), get(a2_103494, NM(58), SITE(172878))); t261281->put(NM(851), Value(0.0)); t261281->put(NM(112), made(SHAPE(797), {Value(function(w19643, "engine", 1, {self}, 2))})); t261281->put(NM(916), Value(function(w19644, "go", 0, {self}, 2))); Value{t261281}; }); set(self, NM(336), t261282, SITE(172879)); t261282; });
if (truthy(get(a2_103494, NM(322), SITE(172880)))) {
(void)({ const Value t261283 = global(NM(50), SITE(172881)); ({ const Value t261284[] = {get(self, NM(1341), SITE(172882)), ({ const Value t261285 = self; ({ const Value t261286[] = {get(self, NM(322), SITE(172883))}; invoke(t261285, NM(268), SITE(172884), t261286, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t261283, NM(427), SITE(172885), t261284, uint32_t(3)); }); });
}
return Value(true);
}
// box 165249
Value w19727(const Call& c) { Globals& G = *now_; (void)c;     Value v_103833 = c[0]; Value d_103834 = c[1]; 
Value l_103835 = ({ const Value t262093 = G.lot3_5320; ({ const Value t262094[] = {made(SHAPE(2342), {d_103834})}; invoke(t262093, NM(798), SITE(173340), t262094, uint32_t(1)); }); }); Value e_103836 = ({ const Value t262095 = G.lot3_5320; ({ const Value t262096[] = {l_103835}; invoke(t262095, NM(75), SITE(173341), t262096, uint32_t(1)); }); }); double m3_103837 = (num(e_103836) / 2.0);
return listed({Value(({ double t262098 = ((m3_103837 - (num(v_103833) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t262098), (({ Value t262097 = get(element(l_103835, 0.0), NM(235), SITE(173342)); (num(t262097) - (num(v_103833) / 2.0)); }) - 0.4)); })), Value(({ Value t262102 = add(e_103836, Value(2.4)); double t262103 = ((m3_103837 + (num(v_103833) / 2.0)) + 0.4); Jmax(Jmax(num(t262102), t262103), num(add(({ Value t262101 = get(({ const Value t262099 = l_103835; ({ const Value t262100[] = {Value((-1.0))}; invoke(t262099, NM(53), SITE(173343), t262100, uint32_t(1)); }); }), NM(235), SITE(173344)); add(t262101, Value((num(v_103833) / 2.0))); }), Value(0.4)))); }))});
}
// taken 165697
Value w19790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104050 = c[0]; 
(void)({ const Value t262770 = null; set(self, NM(1311), t262770, SITE(173789)); t262770; });
(void)({ const Value t262771 = self; invoke(t262771, NM(2098), SITE(173790), nullptr, uint32_t(0)); });
(void)({ Value t262773; t262773 = ({ const Value t262774 = self; const Value t262775 = get(t262774, NM(103), SITE(173791)); if (t262775.none()) goto L262772; call(t262775, t262774, nullptr, uint32_t(0)); }); L262772: t262773; });
(void)({ const Value t262776 = null; set(self, NM(103), t262776, SITE(173792)); t262776; });
(void)({ const Value t262777 = self; ({ const Value t262778[] = {id_104050}; invoke(t262777, NM(1040), SITE(173793), t262778, uint32_t(1)); }); });
return undefined;
}
// function 166462
Value w19879(const Call& c) { (void)c;   const double w_104499 = num(c.fn->held_()[0]); const double h4_104500 = num(c.fn->held_()[1]); const Value col_104529 = c.fn->held_()[2]; const Value more7_104531 = c.fn->held_()[3]; const Value r_104528 = c.fn->held_()[4];  Value p_104532 = c[0]; 
return ({ const Value t264013 = p_104532; ({ const Value t264014[] = {Value((-0.012)), Value(0.0), Value(function(w19880, "", 1, {Value(w_104499), Value(h4_104500), col_104529, more7_104531}, 2)), r_104528}; invoke(t264013, NM(431), SITE(174887), t264014, uint32_t(4)); }); });
}
// function 166830
Value w19928(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104659 = c.fn->held_()[0];  Value p2_104660 = c[0]; 
(void)({ const Value t264393 = p2_104660; ({ const Value t264394[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264393, NM(315), SITE(175189), t264394, uint32_t(4)); }); });
(void)({ const Value t264395 = p2_104660; ({ const Value t264396[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6192)}; invoke(t264395, NM(221), SITE(175190), t264396, uint32_t(2)); }); });
(void)({ const Value t264397 = p2_104660; ({ const Value t264398[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t264399 = p2_104660; ({ const Value t264400[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17180)}), listed({Value(0.5), TX(17181)}), listed({Value(1.0), TX(17182)})}; invoke(t264399, NM(236), SITE(175191), t264400, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t264397, NM(126), SITE(175192), t264398, uint32_t(7)); }); });
(void)({ const Value t264401 = p2_104660; ({ const Value t264402[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17183), G.INK18_5361, Value(0.0), Value(0.0016)}; invoke(t264401, NM(126), SITE(175193), t264402, uint32_t(8)); }); });
(void)({ const Value t264403 = p2_104660; ({ const Value t264404[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w19929, "", 1, {q2_104659}, 2))}; invoke(t264403, NM(290), SITE(175194), t264404, uint32_t(5)); }); });
(void)({ const Value t264405 = p2_104660; ({ const Value t264406[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1707), Value(0.003)}; invoke(t264405, NM(183), SITE(175195), t264406, uint32_t(3)); }); });
(void)({ const Value t264407 = p2_104660; ({ const Value t264408[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13732), Value(0.003)}; invoke(t264407, NM(183), SITE(175196), t264408, uint32_t(3)); }); });
return undefined;
}
// function 167407
Value w20006(const Call& c) { (void)c;   const Value n3_105013 = c.fn->held_()[0]; const Value t_105010 = c.fn->held_()[1]; const Value rate_105014 = c.fn->held_()[2]; const Value seed2_105020 = c.fn->held_()[3]; const Value way3_105018 = c.fn->held_()[4]; const Value up6_105019 = c.fn->held_()[5]; const Value size2_105015 = c.fn->held_()[6]; const Value col_105016 = c.fn->held_()[7]; const Value al_105017 = c.fn->held_()[8];  Value x_105021 = c[0]; Value k_105022 = c[1]; 
{ double i_105023 = 0.0;
for (; less(Value(i_105023), n3_105013, 0); (i_105023 = (i_105023 + 1.0))) {
{
const Value t265223 = listOf(f59(t_105010, rate_105014, Value(i_105023), seed2_105020)); Value u_105024 = element(t265223, 0.0); Value r_105025 = element(t265223, 1.0);
(void)({ double t265227 = (({ double t265225 = (num(way3_105018) * num(u_105024)); (t265225 + (0.12 * (num(({ const Value t265224[] = {Value(1.0)}; call(r_105025, undefined, t265224, uint32_t(1)); })) - 0.5))); }) * num(k_105022)); double t265228 = ((-(num(up6_105019) * num(u_105024))) * num(k_105022)); double t265229 = ((num(size2_105015) * num(add(Value(0.35), u_105024))) * num(k_105022)); double t265230 = ({ double t265226 = (num(al_105017) * Jmin(1.0, (num(u_105024) * 6.0))); (t265226 * (1.0 - num(u_105024))); }); f66(x_105021, Value(t265227), Value(t265228), t265229, col_105016, Value(t265230), Value(i_105023)); });
}
} }
return undefined;
}
// heardshop 167809
Value w20062(const Call& c) { (void)c;     Value q2_105230 = c[0]; 
return made(SHAPE(2732), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4401), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2858), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(693), Value((-3.0)), Value(0.3)})}), Value(function(w20063, "back", 3, {}, 2)), Value(function(w20066, "live", 2, {q2_105230}, 2))});
}
// back 167930
Value w20087(const Call& c) { Globals& G = *now_; (void)c;     Value p_105291 = c[0]; Value w_105292 = c[1]; Value h4_105293 = c[2]; 
return ({ const Value t265897[] = {p_105291, w_105292, Value(0.6), Value(2.1)}; call(G.counter_5436, undefined, t265897, uint32_t(4)); });
}
// function 168543
Value w20186(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105538 = c.fn->held_()[0]; const bool T4_105539 = truthy(c.fn->held_()[1]); const Value y02_105541 = c.fn->held_()[2]; const Value draw4_105540 = c.fn->held_()[3]; const Value big3_105542 = c.fn->held_()[4]; const Value t_105556 = c.fn->held_()[5]; const double foot8_105545 = num(c.fn->held_()[6]); const Value bw_105543 = c.fn->held_()[7]; const Value bh_105544 = c.fn->held_()[8];  Value p2_105557 = c[0]; 
(void)({ const Value t266727 = p2_105557; ({ const Value t266728[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t266727, NM(315), SITE(176300), t266728, uint32_t(3)); }); });
if (equal(get(q2_105538, NM(1923), SITE(176301)), TX(2578))) {
{
(void)({ const Value t266729 = p2_105557; ({ const Value t266730[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17451)}; invoke(t266729, NM(221), SITE(176302), t266730, uint32_t(2)); }); });
(void)({ const Value t266731 = p2_105557; ({ const Value t266732[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17451)}; invoke(t266731, NM(221), SITE(176303), t266732, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_105538, NM(1923), SITE(176304)), TX(4387))) {
for (Walk t266733(listed({Value((-0.42)), Value(0.42)})); t266733.next();) { Value a2_105558 = t266733.now();
{
(void)({ const Value t266734 = p2_105557; ({ const Value t266735[] = {Value((num(a2_105558) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4502), G.INK20_5408, Value(0.06)}; invoke(t266734, NM(126), SITE(176305), t266735, uint32_t(7)); }); });
{ double i_105559 = 0.0;
for (; (i_105559 < 9.0); (i_105559 = (i_105559 + 1.0))) {
(void)({ const Value t266737 = p2_105557; ({ const Value t266738[] = {Value(({ double t266739 = (num(a2_105558) - 0.28); (t266739 + (i_105559 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17475), Value(0.0)}; invoke(t266737, NM(126), SITE(176306), t266738, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t266740(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t266740.next();) { Value a2_105560 = t266740.now();
(void)({ const Value t266741 = p2_105557; ({ const Value t266742[] = {a2_105560, Value(0.0), Value(0.14), Value(0.09), TX(17451)}; invoke(t266741, NM(126), SITE(176307), t266742, uint32_t(5)); }); });
}
(void)({ const Value t266743 = p2_105557; ({ const Value t266744[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16589)}; invoke(t266743, NM(126), SITE(176308), t266744, uint32_t(5)); }); });
}
}
}
if (T4_105539) {
(void)({ const Value t266745 = p2_105557; ({ const Value t266746[] = {Value(0.0), Value(0.13), Value(function(w20187, "", 1, {}, 2))}; invoke(t266745, NM(431), SITE(176309), t266746, uint32_t(3)); }); });
} else {
{
(void)({ const Value t266747 = p2_105557; ({ const Value t266748[] = {Value(0.0), y02_105541, Value(function(w20188, "", 1, {draw4_105540}, 2)), Value(0.0), big3_105542}; invoke(t266747, NM(431), SITE(176310), t266748, uint32_t(5)); }); });
Value u_105562 = ({ const Value t266749[] = {Value(((num(t_105556) - 2.4) / 2.0))}; call(G.clamp50_5409, undefined, t266749, uint32_t(1)); });
if (less(u_105562, Value(1.0), 0)) {
(void)({ const Value t266750 = p2_105557; ({ const Value t266751[] = {Value(0.0), Value(foot8_105545), Value(function(w20189, "", 1, {bw_105543, bh_105544, u_105562, big3_105542, t_105556}, 2)), Value(0.0), big3_105542}; invoke(t266750, NM(431), SITE(176311), t266751, uint32_t(5)); }); });
} else {
(void)({ const Value t266752 = p2_105557; ({ const Value t266753[] = {Value(1.35), Value(0.0), Value(function(w20190, "", 1, {}, 2))}; invoke(t266752, NM(431), SITE(176312), t266753, uint32_t(3)); }); });
}
}
}
return undefined;
}
// chainlink 169108
Value w20246(const Call& c) { (void)c;     Value p_105765 = c[0]; Value a2_105766 = c[1]; Value b_105767 = c[2]; Value y_105768 = c[3]; Value t267159 = c[4]; if (t267159.undef()) t267159 = Value(1.7); Value h4_105769 = t267159; 
{ Value x_105770 = a2_105766;
for (; ({ Value t267161 = x_105770; less(t267161, add(b_105767, Value(0.01)), 2); }); (void)(x_105770 = add(x_105770, Value(1.6)))) {
(void)({ const Value t267162 = p_105765; ({ const Value t267163[] = {listed({listed({x_105770, y_105768}), listed({x_105770, add(y_105768, h4_105769)})}), TX(4156), Value(0.05)}; invoke(t267162, NM(255), SITE(176573), t267163, uint32_t(3)); }); });
} }
(void)({ const Value t267164 = p_105765; ({ const Value t267165[] = {a2_105766, y_105768, Value((num(b_105767) - num(a2_105766))), h4_105769, Value(function(w20247, "", 1, {a2_105766, h4_105769, b_105767, y_105768}, 2))}; invoke(t267164, NM(290), SITE(176574), t267165, uint32_t(5)); }); });
(void)({ const Value t267166 = p_105765; ({ const Value t267167[] = {listed({listed({a2_105766, add(y_105768, h4_105769)}), listed({b_105767, add(y_105768, h4_105769)})}), TX(4037), Value(0.035)}; invoke(t267166, NM(255), SITE(176575), t267167, uint32_t(3)); }); });
return undefined;
}
// over 169438
Value w20302(const Call& c) { (void)c;     Value p_105964 = c[0]; 
(void)({ const Value t267655 = p_105964; ({ const Value t267656[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4473), Value(0.02)}; invoke(t267655, NM(183), SITE(176830), t267656, uint32_t(3)); }); });
(void)({ const Value t267657 = p_105964; ({ const Value t267658[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17262)}; invoke(t267657, NM(221), SITE(176831), t267658, uint32_t(2)); }); });
(void)({ const Value t267659 = p_105964; ({ const Value t267660[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267659, NM(314), SITE(176832), t267660, uint32_t(5)); }); });
return undefined;
}
// fridge 169498
Value w20317(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267731[] = {Value(0.82), Value(0.04), Value(function(w20318, "", 4, {}, 2)), made(SHAPE(2774), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4401), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT2_5506, undefined, t267731, uint32_t(4)); });
}
// function 169566
Value w20329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106028 = c[0]; 
return ({ const Value t267870[] = {p2_106028, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5487, undefined, t267870, uint32_t(4)); });
}
// salt 170157
Value w20430(const Call& c) { (void)c;      
return made(SHAPE(2817), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4719), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20431, "back", 3, {}, 2)), Value(function(w20432, "live", 3, {}, 2))});
}
// live 170631
Value w20516(const Call& c) { (void)c;     Value p_106536 = c[0]; Value t_106537 = c[1]; Value q3_106538 = c[2]; 
double a2_106539 = (0.1 + (0.32 * Jmod((num(t_106537) * 0.03), 1.6)));
(void)({ const Value t269352 = p_106536; ({ const Value t269353[] = {listed({listed({Value(a2_106539), Value(0.0)}), listed({Value((a2_106539 + 0.05)), Value(0.0)}), listed({Value((a2_106539 + 0.16)), get(q3_106538, NM(200), SITE(177571))}), listed({Value((a2_106539 + 0.11)), get(q3_106538, NM(200), SITE(177572))})}), TX(5901), Value(0.0)}; invoke(t269352, NM(221), SITE(177573), t269353, uint32_t(3)); }); });
return undefined;
}
// function 170776
Value w20551(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106643 = c[0]; 
return ({ const Value t269577[] = {p2_106643, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(348), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5483, undefined, t269577, uint32_t(5)); });
}
// hang 171437
Value w20671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107016 = c[0]; 
Value d_107017 = ({ const Value t270553 = get(self, NM(324), SITE(178326)); ({ const Value t270554[] = {TX(18066)}; invoke(t270553, NM(2366), SITE(178327), t270554, uint32_t(1)); }); });
if (!truthy(d_107017)) {
return undefined;
}
(void)({ const Value t270555 = d_107017; ({ const Value t270556[] = {get(get(self, NM(3821), SITE(178328)), NM(82), SITE(178329))}; invoke(t270555, NM(2459), SITE(178330), t270556, uint32_t(1)); }); });
(void)({ Value t270558 = get(get(get(self, NM(3821), SITE(178332)), NM(82), SITE(178333)), NM(2359), SITE(178334)); ({ const Value t270557 = get(t_107016, NM(49), SITE(178331)); set(t270558, NM(2107), t270557, SITE(178335)); t270557; }); });
(void)({ const double t270559 = (-1.0); set(get(get(self, NM(3821), SITE(178336)), NM(82), SITE(178337)), NM(4017), Value(t270559), SITE(178338)); t270559; });
(void)({ const Value t270560 = self; ({ const Value t270561[] = {get(self, NM(3821), SITE(178339)), ({ const Value t270562 = get(self, NM(3520), SITE(178340)); ({ const Value t270563[] = {get(t_107016, NM(49), SITE(178341))}; invoke(t270562, NM(1983), SITE(178342), t270563, uint32_t(1)); }); })}; invoke(t270560, NM(448), SITE(178343), t270561, uint32_t(2)); }); });
return undefined;
}
// oldBest 172743
Value w20951(const Call& c) { Globals& G = *now_; (void)c;     Value i_107537 = c[0]; 
return ({ const Value t272644 = G.store4_4336; ({ const Value t272645[] = {({ const Value t272646[] = {i_107537, TX(18396)}; call(G.bestKey_5585, undefined, t272646, uint32_t(2)); }), null}; invoke(t272644, NM(176), SITE(180547), t272645, uint32_t(2)); }); });
}
// function 173625
Value w21032(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273335[] = {Value(false)}; call(G.power_5713, undefined, t273335, uint32_t(1)); });
return undefined;
}
// function 173774
Value w21067(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
return undefined;
}
// main 174105
Value w21127(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_5579, NM(1781), SITE(181545))) ? TX(2) : glue({(truthy(({ const Value t273685 = ({ Value t273683; t273683 = get(({ const Value t273684 = get(G.tour_5823, NM(119), SITE(181537)); if (t273684.none()) goto L273682; get(t273684, NM(78), SITE(181538)); }), NM(846), SITE(181539)); L273682: t273683; }); !truthy(t273685) ? t273685 : Value(equal(get(G.S36_5579, NM(1017), SITE(181540)), TX(2780))); })) ? TX(18533) : TX(2)), ({ const Value t273686[] = {TX(18534), TX(18535), G.SKIES2_4527, get(get(G.tour_5823, NM(179), SITE(181541)), NM(410), SITE(181542)), TX(18536)}; call(G.ask_5786, undefined, t273686, uint32_t(5)); }), ({ const Value t273687[] = {TX(18537), TX(18538), G.HOURS2_4525, get(get(G.tour_5823, NM(179), SITE(181543)), NM(102), SITE(181544))}; call(G.ask_5786, undefined, t273687, uint32_t(4)); })})), ({ const Value t273688[] = {TX(2967), TX(16123), ({ const Value t273689 = G.LEVELS3_4006; ({ const Value t273690[] = {Value(function(w21128, "", 1, {}, 2))}; invoke(t273689, NM(16), SITE(181546), t273690, uint32_t(1)); }); }), get(G.S36_5579, NM(422), SITE(181547)), get(({ Value t273691 = G.LEVELS3_4006; element(t273691, get(G.S36_5579, NM(422), SITE(181548))); }), NM(48), SITE(181549))}; call(G.ask_5786, undefined, t273688, uint32_t(5)); }), ({ const Value t273692[] = {TX(18539), TX(18540), (equal(get(G.S36_5579, NM(1017), SITE(181550)), TX(38)) ? listed({listed({Value(1.0), TX(4839)}), listed({Value(2.0), TX(4840)})}) : listed({TX(4842), TX(4839), TX(4840)})), call(G.boxNow_5651, undefined, nullptr, uint32_t(0))}; call(G.ask_5786, undefined, t273692, uint32_t(4)); }), (truthy(call(G.boxNow_5651, undefined, nullptr, uint32_t(0))) ? TX(2) : ({ const Value t273693[] = {TX(18541), TX(18542), listed({TX(18543), TX(18544), TX(18545)}), get(get(G.S36_5579, NM(2323), SITE(181551)), NM(1370), SITE(181552))}; call(G.ask_5786, undefined, t273693, uint32_t(4)); })), ({ const Value t273694[] = {TX(994), TX(18480), call(G.ears3_5745, undefined, nullptr, uint32_t(0)), get(G.S36_5579, NM(723), SITE(181553))}; call(G.ask_5786, undefined, t273694, uint32_t(4)); }), ({ const Value t273695[] = {TX(4981), TX(18546), get(G.S36_5579, NM(2326), SITE(181554)), Value(1.4)}; call(G.slide3_5790, undefined, t273695, uint32_t(4)); }), (truthy(get(G.S36_5579, NM(1781), SITE(181559))) ? TX(2) : ({ Value t273698 = ({ const Value t273696[] = {TX(18547), TX(18548), G.DENSITY_5811, get(get(G.tour_5823, NM(179), SITE(181555)), NM(583), SITE(181556))}; call(G.ask_5786, undefined, t273696, uint32_t(4)); }); add(t273698, ({ const Value t273697[] = {TX(18549), TX(18550), G.LANDS5_4522, get(get(G.tour_5823, NM(179), SITE(181557)), NM(78), SITE(181558))}; call(G.ask_5786, undefined, t273697, uint32_t(4)); })); })), ({ const Value t273699[] = {TX(18551)}; call(G.distance_5787, undefined, t273699, uint32_t(1)); }), ({ const Value t273700[] = {TX(18552), TX(18553), listed({TX(18554), TX(18555), TX(18556)}), get(get(G.S36_5579, NM(1032), SITE(181560)), NM(863), SITE(181561))}; call(G.ask_5786, undefined, t273700, uint32_t(4)); }), call(G.onScreen_5802, undefined, nullptr, uint32_t(0))});
}
// chips 175616
Value w21358(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2907), {get(G.CHIP_43, NM(283), SITE(182565)), (equal(get(G.S36_5579, NM(1017), SITE(182568)), TX(38)) ? get(G.strip4_5571, NM(1472), SITE(182566)) : get(G.tour_5823, NM(1472), SITE(182567))), ({ Value t274805; t274805 = ({ const Value t274806 = (equal(get(G.S36_5579, NM(1017), SITE(182571)), TX(38)) ? get(G.strip4_5571, NM(1472), SITE(182569)) : get(G.tour_5823, NM(1472), SITE(182570))); if (t274806.none()) goto L274804; get(t274806, NM(1383), SITE(182572)); }); L274804: t274805; }), ({ const Value t274807 = Value(function(w21359, "", 1, {}, 2)); ({ const Value t274808[] = {(equal(get(G.S36_5579, NM(1017), SITE(182573)), TX(38)) ? G.strip4_5571 : G.tour_5823)}; call(t274807, undefined, t274808, uint32_t(1)); }); })});
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f75, "shadows.js:24 lie"},
{(const void*)f77, "shadows.js:28 h4"},
{(const void*)w123, "mould.js:32 function"},
{(const void*)f203, "germanyview.js:113 has9"},
{(const void*)w342, "road.js:138 function"},
{(const void*)w354, "road.js:155 function"},
{(const void*)f457, "roadfine.js:19 disc"},
{(const void*)f518, "massif.js:33 at14"},
{(const void*)w571, "figure.js:207 banana"},
{(const void*)w618, "figure.js:212 ticket"},
{(const void*)f740, "roadbeasts.js:62 person"}, {(const void*)w740, "roadbeasts.js:62 person"},
{(const void*)w884, "restplace.js:73 function"},
{(const void*)w949, "stationlocal.js:80 function"},
{(const void*)w950, "stationlocal.js:80 function"},
{(const void*)g981, "stationlocal.js:102 function"}, {(const void*)w981, "stationlocal.js:102 function"},
{(const void*)g1041, "stationlocal.js:132 function"}, {(const void*)w1041, "stationlocal.js:132 function"},
{(const void*)w1049, "stationlocal.js:137 function"},
{(const void*)w1254, "stationrest.js:48 when"},
{(const void*)g1259, "stationrest.js:51 function"}, {(const void*)w1259, "stationrest.js:51 function"},
{(const void*)w1279, "stationrest.js:58 function"},
{(const void*)w1344, "stationmoonrest.js:32 function"},
{(const void*)w1521, "carlines.js:78 function"},
{(const void*)w1538, "bodylight.js:19 function"},
{(const void*)f1662, "carart.js:1398 kits"},
{(const void*)f1738, "clouds.js:227 halo"},
{(const void*)f1926, "roadpaint.js:97 one8"},
{(const void*)w1930, "roadpaint.js:106 function"},
{(const void*)f1945, "light.js:119 share6"},
{(const void*)f2024, "roadview.js:373 footOf2"},
{(const void*)w2139, "roadview.js:602 function"},
{(const void*)f2186, "roadview.js:682 shines"},
{(const void*)w2188, "roadview.js:683 tone"},
{(const void*)f2191, "roadview.js:685 headlamp"}, {(const void*)w2191, "roadview.js:685 headlamp"},
{(const void*)f2212, "roadview.js:742 course"},
{(const void*)f2290, "roadview.js:294 own9"},
{(const void*)f2475, "nevadaland.js:67 groves"},
{(const void*)f2535, "nevadaland.js:181 suburbWall"},
{(const void*)f2571, "nevadacity.js:152 skyrow"},
{(const void*)w2740, "asiaview.js:137 function"},
{(const void*)f2772, "asiaview.js:387 at14"},
{(const void*)f2799, "asiaplaces.js:71 r"},
{(const void*)f2850, "africaplaces.js:61 over12"}, {(const void*)w2850, "africaplaces.js:61 over12"},
{(const void*)f2916, "floridaview.js:305 at14"},
{(const void*)w3118, "mooncity.js:115 function"},
{(const void*)f3173, "mooncity.js:181 ripples"},
{(const void*)f3201, "mooncity.js:212 Y"},
{(const void*)f3336, "dreamview.js:47 tar3"}, {(const void*)w3336, "dreamview.js:47 tar3"},
{(const void*)w3358, "dreamview.js:131 function"},
{(const void*)f3365, "dreamview.js:173 house5"},
{(const void*)f3388, "japankit.js:144 path4"},
{(const void*)w3418, "japantokyo.js:15 function"},
{(const void*)f3428, "japantokyo.js:56 skyline4"},
{(const void*)f3500, "japantokyo.js:176 back5"}, {(const void*)w3500, "japantokyo.js:176 back5"},
{(const void*)w3555, "japantowns.js:30 function"},
{(const void*)w3603, "japansights.js:86 function"},
{(const void*)f3658, "coarse.js:27 slopes"},
{(const void*)f3714, "portal.js:33 F6"},
{(const void*)f3784, "bridges.js:37 bend3"},
{(const void*)f3888, "mend.js:24 join2"},
{(const void*)w3921, "form3.js:21 function"},
{(const void*)f4111, "houses.js:54 e"},
{(const void*)w4354, "skin.js:39 function"},
{(const void*)w4506, "solid.js:113 function"},
{(const void*)w4532, "solid.js:138 function"},
{(const void*)w4593, "traffic.js:350 function"},
{(const void*)f4633, "fleet.js:8 add10"},
{(const void*)w4688, "sides.js:11 clip"},
{(const void*)w4745, "order.js:10 function"},
{(const void*)w4887, "builder.js:45 function"},
{(const void*)w4965, "story.js:588 level"},
{(const void*)w4970, "career.js:73 function"},
{(const void*)w5070, "career.js:534 function"},
{(const void*)w5085, "career.js:696 function"},
{(const void*)f5121, "career.js:761 nextRun"},
{(const void*)f5134, "career.js:825 close"},
{(const void*)w5161, "career.js:886 function"},
{(const void*)w5174, "career.js:905 function"},
{(const void*)w5559, "shopshed.js:23 function"},
{(const void*)w5568, "shopshed.js:123 function"},
{(const void*)w5590, "shopshed.js:143 view"},
{(const void*)w5608, "shopshed.js:173 function"},
{(const void*)w5677, "shopshed.js:254 fx"},
{(const void*)w5776, "shopacts.js:39 function"},
{(const void*)w5879, "shopdeal.js:9 function"},
{(const void*)w5973, "shopfilm.js:52 function"},
{(const void*)f5991, "storynear.js:88 hand4"},
{(const void*)w6195, "draw.js:183 function"},
{(const void*)w6378, "dials2.js:321 back"},
{(const void*)w6390, "dials2.js:345 back"},
{(const void*)w6399, "dials2.js:365 function"},
{(const void*)f6491, "dials.js:95 rnd5"},
{(const void*)w6506, "dials.js:128 function"},
{(const void*)f6563, "dials.js:217 k"},
{(const void*)w6618, "dials.js:363 back"},
{(const void*)f6619, "dials.js:365 D9"},
{(const void*)w6757, "clocks.js:8 parts"},
{(const void*)w6762, "clocks.js:18 v"},
{(const void*)w6778, "clocks.js:41 wedge"},
{(const void*)w6830, "clocks.js:220 function"},
{(const void*)w6868, "clocks.js:294 scale"},
{(const void*)w6902, "report.js:18 function"},
{(const void*)w6921, "report.js:42 function"},
{(const void*)w6999, "motion.js:102 whirlOf"},
{(const void*)f7006, "motion.js:121 span7"},
{(const void*)w7015, "shelter.js:18 den"},
{(const void*)w7026, "built.js:32 clear"},
{(const void*)w7107, "form.js:45 save"},
{(const void*)w7165, "germanyview.js:81 river"},
{(const void*)w7177, "germanyview.js:88 function"},
{(const void*)w7372, "alpsview.js:145 dogsled"},
{(const void*)w7546, "germanyland.js:139 church2"},
{(const void*)w7566, "germanyregions.js:7 snowless"},
{(const void*)w7631, "germanylittles.js:78 adcolumn"},
{(const void*)w7680, "road.js:5 area2"},
{(const void*)w7704, "roadcars.js:5 hashOf"},
{(const void*)w7722, "roadcars.js:81 box"},
{(const void*)w7814, "roadfast.js:81 drop3"},
{(const void*)w7865, "roadsolid.js:35 fresh"},
{(const void*)w7979, "traffic.js:25 pick"},
{(const void*)w8023, "traffic.js:199 down"},
{(const void*)w8198, "wildkin.js:90 spines"},
{(const void*)w8206, "wildkin.js:139 monkeyWalk"},
{(const void*)w8217, "roadbeasts.js:34 ridge"},
{(const void*)w8254, "roadside.js:75 leads"},
{(const void*)w8300, "moonsuit.js:18 function"},
{(const void*)w8302, "moonsuit.js:20 face"},
{(const void*)w8452, "stationwild.js:5 group2"},
{(const void*)w8476, "stationplays.js:14 bark"},
{(const void*)g8482, "stationplays.js:72 function"}, {(const void*)w8482, "stationplays.js:72 function"},
{(const void*)g8494, "stationplays.js:81 function"}, {(const void*)w8494, "stationplays.js:81 function"},
{(const void*)g8536, "stationplays.js:106 function"}, {(const void*)w8536, "stationplays.js:106 function"},
{(const void*)w8695, "stationlife.js:177 function"},
{(const void*)w8720, "stationlife.js:209 function"},
{(const void*)w8749, "stationlife.js:246 poly"},
{(const void*)w8978, "carart.js:1330 function"},
{(const void*)w9138, "roadage.js:90 function"},
{(const void*)w9308, "weather.js:90 line"},
{(const void*)w9332, "wild.js:14 when"},
{(const void*)w9335, "wild.js:17 when"},
{(const void*)w9372, "wild.js:83 at14"},
{(const void*)w9399, "wild.js:135 function"},
{(const void*)f9407, "wild.js:145 yAt"},
{(const void*)w9545, "shopthings.js:107 drum"},
{(const void*)w9689, "light.js:18 rgb5"},
{(const void*)w9762, "roadview.js:105 function"},
{(const void*)w9769, "roadview.js:115 joshua"},
{(const void*)w9800, "alpssights.js:6 across"},
{(const void*)w9826, "alpssights.js:44 function"},
{(const void*)w9844, "alpssights.js:74 engadinvillage"},
{(const void*)w9886, "alpsvillage.js:18 y"},
{(const void*)w9931, "alpsland.js:17 near23"},
{(const void*)w9970, "alpsregions.js:5 warm5"},
{(const void*)w9984, "alpsregions.js:16 species"},
{(const void*)w10035, "alpslittles.js:58 function"},
{(const void*)w10088, "nevadaview.js:8 function"},
{(const void*)w10104, "nevadaview.js:24 many"},
{(const void*)w10133, "nevadaview.js:139 cars"},
{(const void*)w10192, "nevadaview.js:264 mustangs"},
{(const void*)w10198, "nevadaview.js:268 function"},
{(const void*)w10210, "nevadaview.js:277 locals"},
{(const void*)w10228, "nevadaview.js:297 wagons"},
{(const void*)w10230, "nevadaview.js:298 duel"},
{(const void*)w10268, "nevadaland.js:26 stem"},
{(const void*)w10352, "nevadacanyon.js:29 share2"},
{(const void*)w10354, "nevadacanyon.js:29 function"},
{(const void*)w10547, "nevadalittles.js:36 saltcamp"},
{(const void*)w10557, "nevadalittles.js:53 yoga"},
{(const void*)w10561, "nevadalittles.js:62 weaver"},
{(const void*)w10840, "africalittles.js:26 piles"},
{(const void*)w10846, "africalittles.js:33 each"},
{(const void*)w10851, "africalittles.js:36 r"},
{(const void*)w10983, "africaview.js:51 mokoro"},
{(const void*)w11032, "africaview.js:165 function"},
{(const void*)w11105, "africamarket.js:37 function"},
{(const void*)w11141, "asiaview.js:13 lines"},
{(const void*)w11189, "asiaview.js:186 bank4"},
{(const void*)w11216, "asiaview.js:252 function"},
{(const void*)w11244, "asiaview.js:302 rear"},
{(const void*)w11294, "asiaview.js:419 room"},
{(const void*)w11315, "asiaplaces.js:23 cones"},
{(const void*)w11434, "africaplaces.js:27 atlas"},
{(const void*)w11476, "africaplaces.js:158 citygate"},
{(const void*)w11488, "africaplaces.js:172 dhowyard"},
{(const void*)w11559, "africa.js:27 strand"},
{(const void*)w11565, "africa.js:32 byNorth"},
{(const void*)w11652, "asiabazaar.js:52 function"},
{(const void*)w11758, "floridaview.js:31 palmetto"},
{(const void*)w12044, "floridaplaces.js:233 padrow"},
{(const void*)w12111, "floridacity.js:9 function"},
{(const void*)w12150, "florida.js:26 snow"},
{(const void*)w12160, "florida.js:50 species"},
{(const void*)w12169, "florida.js:67 species"},
{(const void*)w12186, "florida.js:93 species"},
{(const void*)w12386, "moontown.js:133 landmark"},
{(const void*)f12411, "mooncity.js:16 half5"},
{(const void*)w12471, "moonsky.js:61 start"},
{(const void*)w12553, "moonstation.js:5 bright2"},
{(const void*)w12648, "dreamview.js:157 samples"},
{(const void*)w12703, "japankit.js:21 function"},
{(const void*)w12711, "japankit.js:50 plate3"},
{(const void*)w12728, "japankit.js:85 curtain"},
{(const void*)f12785, "japantokyo.js:35 W8"},
{(const void*)w12820, "japantowns.js:8 lantern"},
{(const void*)w13033, "japanlittles.js:120 squiddry"},
{(const void*)w13152, "track.js:39 atanh"},
{(const void*)w13249, "rails.js:70 function"},
{(const void*)w13351, "sites.js:111 perch"},
{(const void*)w13376, "sites.js:140 function"},
{(const void*)w13380, "sites.js:142 function"},
{(const void*)w13407, "sites.js:189 up"},
{(const void*)w13566, "moon.js:74 function"},
{(const void*)w13577, "moon.js:74 function"},
{(const void*)w13579, "moon.js:76 function"},
{(const void*)f13580, "moon.js:78 pipe6"},
{(const void*)f13632, "moon.js:130 sub2"},
{(const void*)w13678, "moon.js:155 function"},
{(const void*)w13765, "moon.js:222 function"},
{(const void*)f13774, "moon.js:235 plate5"},
{(const void*)w13879, "loose.js:29 tail"},
{(const void*)w13905, "meet.js:76 function"},
{(const void*)f14071, "scene.js:155 strip5"},
{(const void*)w14168, "scene.js:256 function"},
{(const void*)f14184, "scene.js:294 run9"},
{(const void*)w14325, "traffic.js:38 pipe2"},
{(const void*)w14512, "traffic.js:406 lamps"},
{(const void*)w14613, "traffic.js:581 nose"},
{(const void*)w14654, "traffic.js:644 back"},
{(const void*)w14795, "young.js:22 function"},
{(const void*)w14823, "young.js:215 rear"},
{(const void*)w14940, "street.js:445 front"},
{(const void*)w14975, "icons.js:34 wheelM"},
{(const void*)w15018, "icons.js:564 bonnet"},
{(const void*)w15027, "icons.js:652 draw"},
{(const void*)w15103, "cars2.js:86 rear"},
{(const void*)w15111, "cars2.js:168 front"},
{(const void*)w15162, "groupc.js:150 rear"},
{(const void*)w15191, "hoods.js:39 draw"},
{(const void*)w15325, "maker.js:22 step"},
{(const void*)w15348, "mirror.js:19 car"},
{(const void*)w15525, "fall.js:38 draw"},
{(const void*)w15528, "rear.js:6 slim3"},
{(const void*)w15585, "view.js:56 function"},
{(const void*)w15594, "view.js:70 function"},
{(const void*)w15631, "view.js:135 lamps_"},
{(const void*)w15661, "room.js:27 function"},
{(const void*)w15715, "street.js:17 door"},
{(const void*)w15729, "eight.js:20 door"},
{(const void*)w15730, "eight.js:30 door"},
{(const void*)w15785, "cab.js:6 blank2"},
{(const void*)w15841, "glass.js:7 blades"},
{(const void*)w15871, "scene.js:15 mix13"},
{(const void*)w15874, "scene.js:87 leafOf"},
{(const void*)w15876, "scene.js:87 function"},
{(const void*)w15933, "scene.js:252 stroll"},
{(const void*)w16032, "scene.js:606 warm"},
{(const void*)w16078, "crash.js:52 slide"},
{(const void*)w16175, "strip.js:70 floor"},
{(const void*)w16180, "strip.js:83 map"},
{(const void*)w16228, "profile.js:17 remove"},
{(const void*)w16434, "surroundlife.js:30 function"},
{(const void*)w16441, "surroundlife.js:37 function"},
{(const void*)w16444, "surroundlife.js:40 function"},
{(const void*)w16502, "surroundlife.js:101 function"},
{(const void*)w16575, "surroundlife.js:178 function"},
{(const void*)w16635, "surroundlife.js:212 function"},
{(const void*)w16658, "surround.js:55 function"},
{(const void*)w16783, "surround.js:176 constructor"},
{(const void*)w17103, "announcer.js:117 function"},
{(const void*)w17134, "stage.js:68 marta"},
{(const void*)w17153, "stage.js:117 P14"},
{(const void*)w17197, "venue.js:36 roofed"},
{(const void*)w17382, "tour.js:63 rest3"},
{(const void*)w17389, "tour.js:73 resting"},
{(const void*)w17696, "story.js:305 then"},
{(const void*)w17749, "story.js:391 with"},
{(const void*)w17808, "story.js:507 function"},
{(const void*)w17849, "career.js:81 ride4"},
{(const void*)w17863, "career.js:128 ollieDoes"},
{(const void*)w17865, "career.js:166 edgeOf3"},
{(const void*)w17929, "career.js:287 total"},
{(const void*)w17988, "career.js:416 function"},
{(const void*)w18032, "career.js:492 text"},
{(const void*)w18050, "career.js:497 title"},
{(const void*)w18071, "career.js:501 function"},
{(const void*)w18114, "career.js:561 finance"},
{(const void*)w18175, "career.js:631 buyback"},
{(const void*)w18186, "career.js:638 fits"},
{(const void*)w18192, "career.js:645 hopeless"},
{(const void*)w18193, "career.js:647 weekSum"},
{(const void*)w18281, "career.js:967 function"},
{(const void*)w18283, "career.js:967 function"},
{(const void*)w18370, "career.js:1036 function"},
{(const void*)w18375, "career.js:1039 function"},
{(const void*)w18400, "career.js:1048 function"},
{(const void*)w18500, "shoprudy.js:63 function"},
{(const void*)w18574, "shopmarta.js:38 function"},
{(const void*)w18625, "shopollie.js:1 fits"},
{(const void*)w18641, "shopollie.js:1 weeks"},
{(const void*)w18717, "shopollie.js:107 function"},
{(const void*)w18766, "shopollie.js:179 function"},
{(const void*)w18768, "shopollie.js:180 function"},
{(const void*)w18848, "shopdrive.js:1 things"},
{(const void*)w19016, "shophome.js:141 at"},
{(const void*)w19063, "shopshed.js:57 function"},
{(const void*)w19123, "shopshed.js:114 play"},
{(const void*)w19162, "shoppaint.js:22 mist4"},
{(const void*)w19175, "shopacts.js:166 standBack"},
{(const void*)w19293, "shoplife.js:46 at"},
{(const void*)w19390, "shopsound.js:46 function"},
{(const void*)w19423, "shop.js:38 fire4"},
{(const void*)w19540, "shopview.js:38 engine"},
{(const void*)w19581, "shopdeal.js:54 function"},
{(const void*)w19628, "shopbig.js:60 function"},
{(const void*)w19641, "shopfilm.js:21 show"},
{(const void*)w19642, "shopfilm.js:26 begin"},
{(const void*)w19727, "firstplaces.js:104 box"},
{(const void*)w19790, "firstevening.js:46 taken"},
{(const void*)w19879, "firstevening.js:186 function"},
{(const void*)w19928, "tin.js:86 function"},
{(const void*)w20006, "weekcard.js:30 function"},
{(const void*)w20062, "weekcard.js:100 heardshop"},
{(const void*)w20087, "weekcard.js:115 back"},
{(const void*)w20186, "weekcard.js:182 function"},
{(const void*)w20246, "storyart.js:30 chainlink"},
{(const void*)w20302, "storyart.js:79 over"},
{(const void*)w20317, "storyart.js:91 fridge"},
{(const void*)w20329, "storyart.js:94 function"},
{(const void*)w20430, "storyart.js:142 salt"},
{(const void*)w20516, "storyart.js:189 live"},
{(const void*)w20551, "storyart.js:202 function"},
{(const void*)w20671, "storyview.js:39 hang"},
{(const void*)w20951, "main.js:109 oldBest"},
{(const void*)w21032, "main.js:280 function"},
{(const void*)w21067, "main.js:299 function"},
{(const void*)w21127, "main.js:359 main"},
{(const void*)w21358, "main.js:653 chips"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
